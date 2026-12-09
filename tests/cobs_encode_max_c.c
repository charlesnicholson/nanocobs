#include "cobs_encode_max_c.h"

#include "../cobs.h"

enum { WORKS_AT_COMPILE_TIME = COBS_ENCODE_MAX(123) };

#if COBS_ENCODE_MAX(254) != 256
#error "COBS_ENCODE_MAX must stay usable in #if"
#endif

size_t cobs_encode_max_c(size_t decoded_len) {
  return COBS_ENCODE_MAX(decoded_len);
}

// Deliberately a signed length, the case -Wsign-conversion exists to flag.
#if defined(__GNUC__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wsign-conversion"
#endif
size_t cobs_encode_max_c_int(int decoded_len) {
  return COBS_ENCODE_MAX(decoded_len);
}
#if defined(__GNUC__)
#pragma GCC diagnostic pop
#endif
