// SPDX-License-Identifier: MIT
// Native Apple-host fallbacks for hooks implemented by the PE build.

#include <cstdint>

#ifdef FEX_IOS_HOST

extern "C" {

uint64_t IosJitReverseTranslate(uint64_t Address) {
  return Address;
}

uint64_t IosFfsBypassLog[4] = {};

uint64_t IosMonoResolveRW(uint64_t /*GuestAddr*/, uint64_t /*Size*/) {
  return 0;
}

int ios_fex_mono_take_pending(uint64_t* /*BlockBegin*/, uint64_t* /*HostPC*/, uint64_t* /*FaultAddr*/) {
  return 0;
}

void ios_fex_mono_count_activated() {}

uint64_t ios_fex_mono_captured_count() {
  return 0;
}

int ios_fex_mono_bridge_armed() {
  return 0;
}

void ios_fex_mono_count_helper(int /*Miss*/) {}

int rpm_cas_snapshot_take(void* /*Out*/) {
  return 0;
}

} // extern "C"

#endif // FEX_IOS_HOST
