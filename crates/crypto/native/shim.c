// Narrow C entry points over Monocypher. Every buffer arrives as a pointer and its length, and a
// length the algorithm cannot take is refused here, so the Blood side needs no unsafe code.

#include <CommonCrypto/CommonDigest.h>
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>

#include "monocypher-ed25519.h"
#include "monocypher.h"

// The most memory one key derivation may take, in KiB: the limit gcode applies to files it reads.
#define MAX_MEMORY_KIB (256u * 1024u)

// The length of the authentication tag that follows the cipher text.
#define TAG_BYTES 16u

// Argon2id version 0x13. Returns 0, or -1 for parameters it refuses or when memory runs out.
int32_t ws_crypto_argon2id(const uint8_t *password, size_t password_len, const uint8_t *salt,
                           size_t salt_len, uint32_t memory_kib, uint32_t passes, uint32_t lanes,
                           uint8_t *out, size_t out_len) {
    if (salt_len < 8 || salt_len > UINT32_MAX || password_len > UINT32_MAX) return -1;
    if (lanes == 0 || lanes > 64 || passes == 0) return -1;
    if (memory_kib < 8 * lanes || memory_kib > MAX_MEMORY_KIB) return -1;
    if (out_len < 4 || out_len > 1024) return -1;
    size_t work_len = (size_t)memory_kib * 1024;
    void *work = malloc(work_len);
    if (work == NULL) return -1;
    crypto_argon2_config config = {CRYPTO_ARGON2_ID, memory_kib, passes, lanes};
    crypto_argon2_inputs inputs = {password, salt, (uint32_t)password_len, (uint32_t)salt_len};
    crypto_argon2(out, (uint32_t)out_len, work, config, inputs, crypto_argon2_no_extras);
    // Monocypher wipes the work area itself before returning.
    free(work);
    return 0;
}

// XChaCha20-Poly1305 (RFC 8439 construction). `sealed` is the cipher text followed by the tag and
// `out` is exactly the cipher text's length. Returns -1, leaving `out` untouched, when the tag is wrong.
int32_t ws_crypto_xchacha20poly1305_open(const uint8_t *key, size_t key_len, const uint8_t *nonce,
                                         size_t nonce_len, const uint8_t *ad, size_t ad_len,
                                         const uint8_t *sealed, size_t sealed_len, uint8_t *out,
                                         size_t out_len) {
    if (key_len != 32 || nonce_len != 24 || sealed_len < TAG_BYTES) return -1;
    if (out_len != sealed_len - TAG_BYTES) return -1;
    const uint8_t *tag = sealed + out_len;
    return crypto_aead_unlock(out, tag, key, nonce, ad, ad_len, sealed, out_len);
}

// Ed25519 (RFC 8032, SHA-512). Returns 0 only for a valid signature.
int32_t ws_crypto_ed25519_verify(const uint8_t *public_key, size_t public_key_len,
                                 const uint8_t *signature, size_t signature_len,
                                 const uint8_t *message, size_t message_len) {
    if (public_key_len != 32 || signature_len != 64) return -1;
    return crypto_ed25519_check(signature, public_key, message, message_len);
}

// SHA-256 through CommonCrypto. `out` is exactly the digest's length. Returns 0, or -1 for a wrong length.
int32_t ws_crypto_sha256(const uint8_t *data, size_t data_len, uint8_t *out, size_t out_len) {
    if (out_len != CC_SHA256_DIGEST_LENGTH) return -1;
    CC_SHA256_CTX context;
    CC_SHA256_Init(&context);
    // CommonCrypto counts in 32 bits, so longer data goes in pieces.
    while (data_len > 0) {
        CC_LONG step = data_len > (1u << 30) ? (1u << 30) : (CC_LONG)data_len;
        CC_SHA256_Update(&context, data, step);
        data += step;
        data_len -= step;
    }
    CC_SHA256_Final(out, &context);
    return 0;
}
