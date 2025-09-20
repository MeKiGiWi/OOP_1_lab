add_executable(utils_test main.cpp utils_test.cpp)

target_link_libraries(utils_test gtest gtest_main utils)

include(GoogleTest)
gtest_discover_tests(utils_test)