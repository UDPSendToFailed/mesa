/*
 * Copyright © 2018 Rob Clark <robclark@freedesktop.org>
 * SPDX-License-Identifier: MIT
 *
 * Authors:
 *    Rob Clark <robclark@freedesktop.org>
 */

#ifndef FD5_RESOURCE_H_
#define FD5_RESOURCE_H_

#include "freedreno_resource.h"

uint32_t fd5_layout_resource(struct fd_resource *rsc, enum fd_layout_type type);
bool fd5_layout_resource_for_handle(struct fd_resource *rsc,
                                    struct winsys_handle *handle);
bool fd5_is_format_supported(struct pipe_screen *pscreen,
                             enum pipe_format fmt, uint64_t modifier);
bool fd5_ok_ubwc_format(enum pipe_format fmt);

#endif /* FD5_RESOURCE_H_ */
