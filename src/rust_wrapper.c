// Rust FFI wrapper for epdiy functions
// This provides pointer-based alternatives to functions that return structs by value

#include "epdiy.h"
#include "epd_highlevel.h"

// Wrapper for epd_hl_init that uses a pointer instead of returning by value
// This avoids ABI issues with struct returns between C and Rust
void epd_hl_init_ptr(const EpdWaveform* waveform, EpdiyHighlevelState* out_state) {
    *out_state = epd_hl_init(waveform);
}
