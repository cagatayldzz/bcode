// A narrow C entry point over NSURLSession: one request, one answer. It uses the system trust store
// and proxy settings, keeps no cookies or cache, and never follows a redirect; the Blood side decides
// that. Every buffer arrives as a pointer and its length.

#import <Foundation/Foundation.h>

#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

// The largest request body and the largest answer that are accepted.
#define MAX_REQUEST_BYTES (8u * 1024u * 1024u)
#define MAX_ANSWER_BYTES (16u * 1024u * 1024u)

// The parts of an answer `ws_http_size` and `ws_http_copy` read.
#define PART_HEADERS 0
#define PART_BODY 1
#define PART_ERROR 2

// The answer of one request, kept until the Blood side frees it.
typedef struct {
    int32_t status;
    void *headers;
    void *body;
    void *error;
} ws_http_answer;

// Collects one answer: refuses redirects, stops an answer that grows too large and signals the end.
@interface WSHTTPCollector : NSObject <NSURLSessionDataDelegate>
@property(nonatomic, strong) NSMutableData *body;
@property(nonatomic, strong) NSHTTPURLResponse *response;
@property(nonatomic, strong) NSString *failure;
@property(nonatomic, strong) dispatch_semaphore_t done;
@end

@implementation WSHTTPCollector

- (void)URLSession:(NSURLSession *)session
                          task:(NSURLSessionTask *)task
    willPerformHTTPRedirection:(NSHTTPURLResponse *)response
                    newRequest:(NSURLRequest *)request
             completionHandler:(void (^)(NSURLRequest *))completionHandler {
    // The redirect itself becomes the answer.
    completionHandler(nil);
}

- (void)URLSession:(NSURLSession *)session
          dataTask:(NSURLSessionDataTask *)task
    didReceiveData:(NSData *)data {
    if (self.body.length + data.length > MAX_ANSWER_BYTES) {
        self.failure = @"The answer is too large.";
        [task cancel];
        return;
    }
    [self.body appendData:data];
}

- (void)URLSession:(NSURLSession *)session task:(NSURLSessionTask *)task didCompleteWithError:(NSError *)error {
    if (error != nil && self.failure == nil) self.failure = error.localizedDescription;
    if ([task.response isKindOfClass:[NSHTTPURLResponse class]]) self.response = (NSHTTPURLResponse *)task.response;
    dispatch_semaphore_signal(self.done);
}

@end

// The text of a buffer, or nil when it is not UTF-8.
static NSString *ws_http_string(const uint8_t *bytes, size_t len) {
    if (len == 0) return @"";
    return [[NSString alloc] initWithBytes:bytes length:len encoding:NSUTF8StringEncoding];
}

// Sends one request and waits for its end. `headers` holds `Name: value` lines. Returns a handle for
// the functions below, or 0 when the arguments are refused or memory runs out.
uint64_t ws_http_send(const uint8_t *method, size_t method_len, const uint8_t *url, size_t url_len,
                      const uint8_t *headers, size_t headers_len, const uint8_t *body, size_t body_len,
                      int32_t has_body, uint64_t timeout_ms) {
    if (method_len == 0 || method_len > 16 || url_len == 0 || url_len > 65536) return 0;
    if (headers_len > 65536 || body_len > MAX_REQUEST_BYTES || timeout_ms == 0 || timeout_ms > 3600000) return 0;
    ws_http_answer *answer = calloc(1, sizeof(ws_http_answer));
    if (answer == NULL) return 0;
    answer->status = -1;
    @autoreleasepool {
        NSString *verb = ws_http_string(method, method_len);
        NSString *address = ws_http_string(url, url_len);
        NSString *lines = ws_http_string(headers, headers_len);
        NSURL *target = address == nil ? nil : [NSURL URLWithString:address];
        if (verb == nil || lines == nil || target == nil) {
            answer->error = (__bridge_retained void *)@"The request could not be built.";
            return (uint64_t)(uintptr_t)answer;
        }
        NSTimeInterval limit = (NSTimeInterval)timeout_ms / 1000.0;
        NSMutableURLRequest *request = [NSMutableURLRequest requestWithURL:target];
        request.HTTPMethod = verb;
        request.timeoutInterval = limit;
        for (NSString *line in [lines componentsSeparatedByString:@"\n"]) {
            NSRange colon = [line rangeOfString:@": "];
            if (colon.location == NSNotFound) continue;
            [request setValue:[line substringFromIndex:NSMaxRange(colon)]
                forHTTPHeaderField:[line substringToIndex:colon.location]];
        }
        if (has_body != 0) request.HTTPBody = [NSData dataWithBytes:body length:body_len];

        WSHTTPCollector *collector = [[WSHTTPCollector alloc] init];
        collector.body = [NSMutableData data];
        collector.done = dispatch_semaphore_create(0);
        NSURLSessionConfiguration *configuration = [NSURLSessionConfiguration ephemeralSessionConfiguration];
        configuration.timeoutIntervalForResource = limit;
        configuration.HTTPCookieStorage = nil;
        configuration.URLCredentialStorage = nil;
        NSURLSession *session = [NSURLSession sessionWithConfiguration:configuration
                                                              delegate:collector
                                                         delegateQueue:nil];
        [[session dataTaskWithRequest:request] resume];
        dispatch_semaphore_wait(collector.done, DISPATCH_TIME_FOREVER);
        [session finishTasksAndInvalidate];

        if (collector.failure != nil || collector.response == nil) {
            NSString *reason = collector.failure != nil ? collector.failure : @"There was no answer.";
            answer->error = (__bridge_retained void *)[reason dataUsingEncoding:NSUTF8StringEncoding];
            return (uint64_t)(uintptr_t)answer;
        }
        NSMutableString *names = [NSMutableString string];
        [collector.response.allHeaderFields enumerateKeysAndObjectsUsingBlock:^(id key, id value, BOOL *stop) {
          [names appendFormat:@"%@: %@\n", key, value];
        }];
        answer->status = (int32_t)collector.response.statusCode;
        answer->headers = (__bridge_retained void *)[names dataUsingEncoding:NSUTF8StringEncoding];
        answer->body = (__bridge_retained void *)[collector.body copy];
    }
    return (uint64_t)(uintptr_t)answer;
}

// The data of one part of an answer, or nil.
static NSData *ws_http_part(uint64_t handle, int32_t part) {
    ws_http_answer *answer = (ws_http_answer *)(uintptr_t)handle;
    if (answer == NULL) return nil;
    void *held = part == PART_HEADERS ? answer->headers : part == PART_BODY ? answer->body : part == PART_ERROR ? answer->error : NULL;
    if (held == NULL) return nil;
    id value = (__bridge id)held;
    // The one error made before a request exists is kept as text.
    if ([value isKindOfClass:[NSString class]]) return [(NSString *)value dataUsingEncoding:NSUTF8StringEncoding];
    return (NSData *)value;
}

// The status of the answer, or -1 when there is none.
int32_t ws_http_status(uint64_t handle) {
    ws_http_answer *answer = (ws_http_answer *)(uintptr_t)handle;
    return answer == NULL ? -1 : answer->status;
}

// The length of a part in bytes.
uint64_t ws_http_size(uint64_t handle, int32_t part) {
    @autoreleasepool {
        return ws_http_part(handle, part).length;
    }
}

// Copies a part into `out`, which must be exactly its length. Returns 0, or -1 for a wrong length.
int32_t ws_http_copy(uint64_t handle, int32_t part, uint8_t *out, size_t out_len) {
    @autoreleasepool {
        NSData *data = ws_http_part(handle, part);
        if (data.length != out_len) return -1;
        if (out_len > 0) memcpy(out, data.bytes, out_len);
        return 0;
    }
}

// Releases an answer.
void ws_http_free(uint64_t handle) {
    ws_http_answer *answer = (ws_http_answer *)(uintptr_t)handle;
    if (answer == NULL) return;
    @autoreleasepool {
        if (answer->headers != NULL) (void)(__bridge_transfer id)answer->headers;
        if (answer->body != NULL) (void)(__bridge_transfer id)answer->body;
        if (answer->error != NULL) (void)(__bridge_transfer id)answer->error;
    }
    free(answer);
}
