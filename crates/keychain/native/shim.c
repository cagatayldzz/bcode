// Generic password items of the Keychain. Every text arrives as a pointer and its length, and the
// lengths are limited here.

#include <CoreFoundation/CoreFoundation.h>
#include <Security/Security.h>

#include <stddef.h>
#include <stdint.h>
#include <string.h>

// The longest service or account name and the largest secret.
#define MAX_NAME_BYTES 1024u
#define MAX_SECRET_BYTES 65536u

// The query that names one item, or NULL when a name is refused.
static CFMutableDictionaryRef ws_keychain_query(const uint8_t *service, size_t service_len,
                                                const uint8_t *account, size_t account_len) {
    if (service_len == 0 || service_len > MAX_NAME_BYTES || account_len == 0 || account_len > MAX_NAME_BYTES) return NULL;
    CFStringRef service_name = CFStringCreateWithBytes(NULL, service, (CFIndex)service_len, kCFStringEncodingUTF8, false);
    CFStringRef account_name = CFStringCreateWithBytes(NULL, account, (CFIndex)account_len, kCFStringEncodingUTF8, false);
    CFMutableDictionaryRef query = NULL;
    if (service_name != NULL && account_name != NULL) {
        query = CFDictionaryCreateMutable(NULL, 0, &kCFTypeDictionaryKeyCallBacks, &kCFTypeDictionaryValueCallBacks);
        if (query != NULL) {
            CFDictionarySetValue(query, kSecClass, kSecClassGenericPassword);
            CFDictionarySetValue(query, kSecAttrService, service_name);
            CFDictionarySetValue(query, kSecAttrAccount, account_name);
        }
    }
    if (service_name != NULL) CFRelease(service_name);
    if (account_name != NULL) CFRelease(account_name);
    return query;
}

// Copies the secret into `out` and returns its length, or -1 when there is none or it does not fit.
int64_t ws_keychain_get(const uint8_t *service, size_t service_len, const uint8_t *account, size_t account_len,
                        uint8_t *out, size_t out_len) {
    CFMutableDictionaryRef query = ws_keychain_query(service, service_len, account, account_len);
    if (query == NULL) return -1;
    CFDictionarySetValue(query, kSecReturnData, kCFBooleanTrue);
    CFDictionarySetValue(query, kSecMatchLimit, kSecMatchLimitOne);
    CFTypeRef found = NULL;
    OSStatus status = SecItemCopyMatching(query, &found);
    CFRelease(query);
    int64_t length = -1;
    if (status == errSecSuccess && found != NULL && CFGetTypeID(found) == CFDataGetTypeID()) {
        CFIndex size = CFDataGetLength((CFDataRef)found);
        if (size >= 0 && (size_t)size <= out_len) {
            memcpy(out, CFDataGetBytePtr((CFDataRef)found), (size_t)size);
            length = size;
        }
    }
    if (found != NULL) CFRelease(found);
    return length;
}

// Creates or replaces the item. Returns 0, or the Security status.
int32_t ws_keychain_set(const uint8_t *service, size_t service_len, const uint8_t *account, size_t account_len,
                        const uint8_t *secret, size_t secret_len) {
    if (secret_len > MAX_SECRET_BYTES) return errSecParam;
    CFMutableDictionaryRef query = ws_keychain_query(service, service_len, account, account_len);
    if (query == NULL) return errSecParam;
    CFDataRef data = CFDataCreate(NULL, secret, (CFIndex)secret_len);
    if (data == NULL) {
        CFRelease(query);
        return errSecAllocate;
    }
    const void *keys[] = {kSecValueData};
    const void *values[] = {data};
    CFDictionaryRef change = CFDictionaryCreate(NULL, keys, values, 1, &kCFTypeDictionaryKeyCallBacks,
                                                &kCFTypeDictionaryValueCallBacks);
    OSStatus status = change == NULL ? errSecAllocate : SecItemUpdate(query, change);
    if (status == errSecItemNotFound) {
        CFDictionarySetValue(query, kSecValueData, data);
        status = SecItemAdd(query, NULL);
    }
    if (change != NULL) CFRelease(change);
    CFRelease(data);
    CFRelease(query);
    return status;
}

// Removes the item. An item that is not there counts as removed.
int32_t ws_keychain_delete(const uint8_t *service, size_t service_len, const uint8_t *account, size_t account_len) {
    CFMutableDictionaryRef query = ws_keychain_query(service, service_len, account, account_len);
    if (query == NULL) return errSecParam;
    OSStatus status = SecItemDelete(query);
    CFRelease(query);
    return status == errSecItemNotFound ? errSecSuccess : status;
}

// Writes the system's sentence for a status into `out` and returns its length, 0 when there is none.
int64_t ws_keychain_message(int32_t status, uint8_t *out, size_t out_len) {
    CFStringRef message = SecCopyErrorMessageString(status, NULL);
    if (message == NULL) return 0;
    CFIndex used = 0;
    CFStringGetBytes(message, CFRangeMake(0, CFStringGetLength(message)), kCFStringEncodingUTF8, '?', false, out,
                     (CFIndex)out_len, &used);
    CFRelease(message);
    return used;
}
