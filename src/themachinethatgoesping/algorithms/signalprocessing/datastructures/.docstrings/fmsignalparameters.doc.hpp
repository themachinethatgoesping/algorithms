//sourcehash: 8dc3df168625acbcd9a215e92b0eaa923849bdcc3cbf7d82e55cf0da60e0ff60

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


static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters =
R"doc(Class representing information about a frequency modulated wave signal
(chirp).)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_FMSignalParameters = R"doc(Default constructor.)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_FMSignalParameters_2 =
R"doc(Constructor.

Args:
    center_frequency: The center frequency of the signal in Hz.
    bandwidth: The bandwidth of the signal in Hz.
    effective_pulse_duration: The effective pulse duration of the
                              signal in seconds.

)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_FMSignalParameters_3 =
R"doc(Constructor.

Args:
    center_frequency: The center frequency of the signal in Hz.
    bandwidth: The bandwidth of the signal in Hz.
    effective_pulse_duration: The effective pulse duration of the
                              signal in seconds.

)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_bandwidth = R"doc(Bandwidth of the signal in Hz.)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_binary_hash =
R"doc(compute a 64 bit hash of the object using xxhash and the       \
to_binary function. This  function is called binary because the
\ to_binary  function of the object is used

)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_binary_size = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_center_frequency = R"doc(Center frequency of the signal in Hz.)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_effective_pulse_duration = R"doc(Effective pulse duration of the signal in seconds.)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_from_binary =
R"doc(convert object to vector of bytes
\ \

Args:
    check_buffer_is_read_completely: variable for interface
                                     compatibility, does not do    \
                                     anything
                                     \ \

Returns:
    vector of bytes
    \

)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_from_stream =
R"doc(Read FMSignalParameters from a stream.

Args:
    is: The input stream.

Returns:
    The read FMSignalParameters object.

)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_get_bandwidth = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_get_center_frequency = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_get_effective_pulse_duration = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_get_tx_signal_type = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_get_up_sweep = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_info_string =
R"doc(                                                                                           \
return an info string using the class __printer__ object
\

Args:
    float_precision: number of digits for floating point values
                     \
    superscript_exponents: print exponents in superscript
                           \

Returns:
    std::string
    \

)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_operator_eq =
R"doc(Equality operator.

Args:
    rhs: The right-hand side of the operator.

Returns:
    True if the objects are equal, false otherwise.

)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_print =
R"doc(                                                                                           \
print the object information to the given outpustream
\ \

Args:
    os: output stream, e.g. file stream or std::out or std::cerr
        \
    float_precision: number of digits for floating point values
                     \
    superscript_exponents: print exponents in superscript
                           \

)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_printer =
R"doc(Get the ObjectPrinter for FMSignalParameters.

Args:
    float_precision: The precision for floating-point values.

Returns:
    The ObjectPrinter.

)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_set_bandwidth = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_set_center_frequency = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_set_effective_pulse_duration = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_set_up_sweep = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_to_binary =
R"doc(convert object to vector of bytes
\ \

Args:
    resize_buffer: variable for interface compatibility, does not do
                   anything             \ \

Returns:
    vector of bytes
    \

)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_to_stream =
R"doc(Write FMSignalParameters to a stream.

Args:
    os: The output stream.

)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_signalprocessing_datastructures_FMSignalParameters_up_sweep = R"doc(True if the signal is an up sweep, false otherwise.)doc";


#if defined(__GNUG__)
#pragma GCC diagnostic pop
#endif


