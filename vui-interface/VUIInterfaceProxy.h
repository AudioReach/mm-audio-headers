/*
 * Copyright (c) Qualcomm Technologies, Inc. and/or its subsidiaries.
 * SPDX-License-Identifier: BSD-3-Clause
 */

#include "VoiceUIInterface.h"

typedef int32_t (*get_vui_intf_f)(struct vui_intf_t *intf_handle,
    vui_intf_param_t *model);

typedef int32_t (*release_vui_intf_f)(struct vui_intf_t *intf_handle);

int32_t GetVUIInterface(struct vui_intf_t *intf, vui_intf_param_t *model);

int32_t ReleaseVUIInterface(struct vui_intf_t *intf);

int32_t VUISetParameters(uint32_t param_id, void *param_payload, size_t payload_size);

int32_t VUIGetParameters(uint32_t param_id, void **param_payload, size_t *payload_size);

