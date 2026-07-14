include(FetchContent)
FetchContent_Declare(
    googletest
    GIT_REPOSITORY https://github.com/google/googletest
    GIT_TAG v1.17.0
)

FetchContent_MakeAvailable(googletest)

add_executable(run_tests err/test_err.cpp)

target_link_libraries(run_tests
    err
    gtest_main
)

include(GoogleTest)
gtest_discover_tests(run_tests)
