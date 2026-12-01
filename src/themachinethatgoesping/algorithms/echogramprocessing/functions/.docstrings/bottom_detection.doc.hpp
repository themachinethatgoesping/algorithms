//sourcehash: f509ed05745e3c11235ac8ad49eb1bf38ae670676ffdd0e9d25c6cab57579f70

/*
  This file contains docstrings for use in the Python bindings.
  Do not edit! They were automatically extracted by pybind11_mkdoc.

  This is a modified version which allows for more than 8 arguments and includes def-guard
 */

#pragma once

#ifndef __DOCSTRINGS_HPP__
#define __DOCSTRINGS_HPP__

#define MKD_EXPAND(x)                                      x
#define MKD_COUNT(_1, _2, _3, _4, _5, _6, _7, _8, _9, _10, COUNT, ...)  COUNT
#define MKD_VA_SIZE(...)                                   MKD_EXPAND(MKD_COUNT(__VA_ARGS__, 10, 9, 8, 7, 6, 5, 4, 3, 2, 1, 0))
#define MKD_CAT1(a, b)                                     a ## b
#define MKD_CAT2(a, b)                                     MKD_CAT1(a, b)
#define MKD_DOC1(n1)                                       mkd_doc_##n1
#define MKD_DOC2(n1, n2)                                   mkd_doc_##n1##_##n2
#define MKD_DOC3(n1, n2, n3)                               mkd_doc_##n1##_##n2##_##n3
#define MKD_DOC4(n1, n2, n3, n4)                           mkd_doc_##n1##_##n2##_##n3##_##n4
#define MKD_DOC5(n1, n2, n3, n4, n5)                       mkd_doc_##n1##_##n2##_##n3##_##n4##_##n5
#define MKD_DOC6(n1, n2, n3, n4, n5, n6)                   mkd_doc_##n1##_##n2##_##n3##_##n4##_##n5##_##n6
#define MKD_DOC7(n1, n2, n3, n4, n5, n6, n7)               mkd_doc_##n1##_##n2##_##n3##_##n4##_##n5##_##n6##_##n7
#define MKD_DOC8(n1, n2, n3, n4, n5, n6, n7, n8)           mkd_doc_##n1##_##n2##_##n3##_##n4##_##n5##_##n6##_##n7##_##n8
#define MKD_DOC9(n1, n2, n3, n4, n5, n6, n7, n8, n9)       mkd_doc_##n1##_##n2##_##n3##_##n4##_##n5##_##n6##_##n7##_##n8##_##n9
#define MKD_DOC10(n1, n2, n3, n4, n5, n6, n7, n8, n9, n10) mkd_doc_##n1##_##n2##_##n3##_##n4##_##n5##_##n6##_##n7##_##n8##_##n9##_##n10
#define DOC(...)                                           MKD_EXPAND(MKD_EXPAND(MKD_CAT2(MKD_DOC, MKD_VA_SIZE(__VA_ARGS__)))(__VA_ARGS__))

#if defined(__GNUG__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wunused-variable"
#endif

#endif // __DOCSTRINGS_HPP__
#if defined(__GNUG__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wunused-variable"
#endif


static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_BottomDetectorConfig = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_BottomDetectorConfig_denoised = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_BottomDetectorConfig_incidence_angle_deg = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_BottomDetectorConfig_interpolate_gaps = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_BottomDetectorConfig_mask_fill_fraction = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_BottomDetectorConfig_max_interpolation_gap = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_BottomDetectorConfig_mp_cores = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_BottomDetectorConfig_n_ping_smoothing = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_BottomDetectorConfig_outlier_threshold = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_BottomDetectorConfig_outlier_window = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_BottomDetectorConfig_r_max = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_BottomDetectorConfig_r_min = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_BottomDetectorConfig_remove_outliers = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_BottomDetectorConfig_shift_bot_m = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_BottomDetectorConfig_thr_backstep = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_BottomDetectorConfig_thr_bottom = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_BottomDetectorConfig_thr_cum_percent = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_BottomDetectorConfig_thr_echo = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_PingContext = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_PingContext_max_bs = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_PingContext_s_max = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_PingContext_s_min = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_PingContext_usable = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_PingRecord = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_PingRecord_beamwidth_deg = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_PingRecord_bs = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_PingRecord_pulse_nsamples = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_PingRecord_range_offset = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_PingRecord_range_resolution = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_analyze_ping = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_cross_ping_mask = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_detect = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_echo_length =
R"doc(Theoretical length (m) of the bottom echo along range.

Port of ESP3's ``echo_length.m``.

Args:
    r_p: pulse range ``c*tau/2`` in m.
    theta_b: beam aperture in degrees.
    beta: incidence angle at the bottom in degrees (seafloor slope
          plus transducer tilt).
    r: range of the start of the echo (bottom range) in m.

Returns:
    echo length in m (``inf`` for grazing incidence).

)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_majority_filter =
R"doc(1D majority filter on a binary mask (range or ping direction).

A sample becomes set when at least ``fraction`` of a centered window
of width ``window`` is set. This removes isolated detections and fills
small holes (the separable equivalent of ESP3's ``filter2(ones(win,
k), ...)``). Implemented with a prefix sum, O(n).

Args:
    mask: Input binary mask (non-zero = set).
    window: Window width (clamped to >= 1).
    fraction: Required fraction of set samples in the window (0..1).

Template Args:
    t_xtensor_1d_in: 1D integer tensor type of the input mask.

Returns:
    ``xt::xtensor<uint8_t, 1>`` of the same length (1 = set).

)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_majority_filter_2 =
R"doc(1D majority filter on a binary mask (range or ping direction).

A sample becomes set when at least ``fraction`` of a centered window
of width ``window`` is set. This removes isolated detections and fills
small holes (the separable equivalent of ESP3's ``filter2(ones(win,
k), ...)``). Implemented with a prefix sum, O(n).

Args:
    mask: Input binary mask (non-zero = set).
    window: Window width (clamped to >= 1).
    fraction: Required fraction of set samples in the window (0..1).

Template Args:
    t_xtensor_1d_in: 1D integer tensor type of the input mask.

Returns:
    ``xt::xtensor<uint8_t, 1>`` of the same length (1 = set).

)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_echogramprocessing_functions_range_mask = R"doc()doc";

#if defined(__GNUG__)
#pragma GCC diagnostic pop
#endif


