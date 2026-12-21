/*
 * Copyright (C) 2026 The LineageOS Project
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#pragma once

#include <utils/RefBase.h>

namespace android {

/*
 * Stub of the OPPO hypnus client, for blobs that link it on builds without
 * hypnus. Every request is accepted and ignored.
 *
 * The blobs import only the constructor: they allocate the object themselves
 * and call it through the vtable. To stay compatible with them:
 *  - keep the order of the virtual methods
 *  - add no members, the smallest allocation seen is 16 bytes (32-bit)
 */
class HypnusUtilClient : public virtual RefBase {
  public:
    HypnusUtilClient();
    virtual ~HypnusUtilClient();

    // Return 0 on success
    virtual int setSceneInsideApp(int scene);
    virtual int setAction(int action, int timeout);

    virtual void serviceDied();
};

}  // namespace android
