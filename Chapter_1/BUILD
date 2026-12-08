load("@rules_cc//cc:defs.bzl", "cc_binary", "cc_library")

cc_library(
    name = "lib_1",
    srcs = ["lib_1.cpp"],
)

cc_binary(
    name = "lib_1_bin",
    deps = [":lib_1"],
)
