/* SPDX-License-Identifier: MIT
 * Copyright (c) 2026 retrodiv <retrodiv@proton.me>
 */
#ifndef GML_VIDEO_FFMPEG_VERSION_H
#define GML_VIDEO_FFMPEG_VERSION_H

#include <libavcodec/version.h>
#include <libavformat/version.h>
#include <libavutil/version.h>
#include <libswresample/version.h>
#include <libswscale/version.h>

/* The public library versions shipped by upstream FFmpeg 7.1. */
#if LIBAVCODEC_VERSION_INT < AV_VERSION_INT(61,19,100) || \
    LIBAVFORMAT_VERSION_INT < AV_VERSION_INT(61,7,100) || \
    LIBAVUTIL_VERSION_INT < AV_VERSION_INT(59,39,100) || \
    LIBSWRESAMPLE_VERSION_INT < AV_VERSION_INT(5,3,100) || \
    LIBSWSCALE_VERSION_INT < AV_VERSION_INT(8,3,100)
#error Video playback requires FFmpeg 7.1 or later development headers.
#endif

#endif
