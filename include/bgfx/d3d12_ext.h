#pragma once
#include <stdint.h>

// Optimized clear hint for a depth texture. The actual clear is still set per view.
#define BGFX_TEXTURE_RT_CLEAR_DEPTH_ZERO UINT64_C(0x0000020000000000)
