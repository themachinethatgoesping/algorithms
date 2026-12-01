//sourcehash: 88f7ac9f9c1fc0b44fda9eb87ae34633a299e497e58226afc66ca1e5285d3686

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


static const char *mkd_doc_themachinethatgoesping_algorithms_geoprocessing_datastructures_RaytraceResults =
R"doc(A structure to store a georeferenced sample location. It is used as
output for the raytracers functions. This object stores local x
(forward coordinate), y (starboard coordinate) depth and true range.
These coordinates can be converted to UTM or Lat/Lon if a reference
position (for coordinate 0) is known.)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_geoprocessing_datastructures_RaytraceResults_RaytraceResults = R"doc(Construct a new sample location object (all values set to 0))doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_geoprocessing_datastructures_RaytraceResults_RaytraceResults_2 =
R"doc(Construct a new sample location object (initialize all tensors using
the specified shape (empty))

Args:
    shape: shape of the internal tensors

)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_geoprocessing_datastructures_RaytraceResults_RaytraceResults_3 =
R"doc(Construct a new RaytraceResults object

Args:
    x: in m, positive forward
    y: in m, positive starboard
    z: in m, positive downwards
    true_range: in m, accumulated ray path length

)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_geoprocessing_datastructures_RaytraceResults_RaytraceResults_4 =
R"doc(Construct a new RaytraceResults object

Args:
    xyz: XYZ object
    true_range: in m, accumulated ray path length

)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_geoprocessing_datastructures_RaytraceResults_RaytraceResults_5 =
R"doc(Construct a new Raytrace Results object with an uninitialized
true_range tensor This is private and only used for the from_stream
function

Args:
    xyz:

)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_geoprocessing_datastructures_RaytraceResults_binary_hash =
R"doc(compute a 64 bit hash of the object using xxhash and the       \
to_binary function. This  function is called binary because the
\ to_binary  function of the object is used

)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_geoprocessing_datastructures_RaytraceResults_check_shape = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_geoprocessing_datastructures_RaytraceResults_concat =
R"doc(Concatenate multiple RaytraceResults objects
Note: the dimensionality of the RaytraceResults objects will be lost
      (transformed
RaytraceResults XYZ<1>)

Args:
    vector: of RaytraceResults objects

Returns:
    RaytraceResults<1>

)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_geoprocessing_datastructures_RaytraceResults_from_binary =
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

static const char *mkd_doc_themachinethatgoesping_algorithms_geoprocessing_datastructures_RaytraceResults_from_stream = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_geoprocessing_datastructures_RaytraceResults_info_string =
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

static const char *mkd_doc_themachinethatgoesping_algorithms_geoprocessing_datastructures_RaytraceResults_operator_eq = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_geoprocessing_datastructures_RaytraceResults_print =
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

static const char *mkd_doc_themachinethatgoesping_algorithms_geoprocessing_datastructures_RaytraceResults_printer = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_geoprocessing_datastructures_RaytraceResults_to_binary =
R"doc(convert object to vector of bytes
\ \

Args:
    resize_buffer: variable for interface compatibility, does not do
                   anything             \ \

Returns:
    vector of bytes
    \

)doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_geoprocessing_datastructures_RaytraceResults_to_stream = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_algorithms_geoprocessing_datastructures_RaytraceResults_true_range = R"doc(in m, accumulated ray path length)doc";

#if defined(__GNUG__)
#pragma GCC diagnostic pop
#endif


