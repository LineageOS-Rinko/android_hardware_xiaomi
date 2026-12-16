/*
 * SPDX-FileCopyrightText: 2025 The LineageOS Project
 * SPDX-License-Identifier: Apache-2.0
 */

#pragma once

#include <aidl/vendor/rinko/touch/BnKeySwapper.h>

namespace aidl {
namespace vendor {
namespace rinko {
namespace touch {

class KeySwapper : public BnKeySwapper {
  public:
    ndk::ScopedAStatus getEnabled(bool* _aidl_return) override;
    ndk::ScopedAStatus setEnabled(bool enabled) override;
};

}  // namespace touch
}  // namespace rinko
}  // namespace vendor
}  // namespace aidl
