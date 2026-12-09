#pragma once
#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

size_t cobs_encode_max_c(size_t decoded_len);

// The C macro with an int argument, which used to overflow as signed near INT_MAX.
size_t cobs_encode_max_c_int(int decoded_len);

#ifdef __cplusplus
}
#endif
