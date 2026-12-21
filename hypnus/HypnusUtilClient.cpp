/*
 * Copyright (C) 2026 The LineageOS Project
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include "HypnusUtilClient.h"

namespace android {

HypnusUtilClient::HypnusUtilClient() = default;

HypnusUtilClient::~HypnusUtilClient() = default;

int HypnusUtilClient::setSceneInsideApp(int /* scene */) {
    return 0;
}

int HypnusUtilClient::setAction(int /* action */, int /* timeout */) {
    return 0;
}

void HypnusUtilClient::serviceDied() {}

}  // namespace android
