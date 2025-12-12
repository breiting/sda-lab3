add_library(ex3_unique_ptr
	src/DataBuffer.cpp
)

target_include_directories(ex3_unique_ptr PUBLIC inc)
target_compile_features(ex3_unique_ptr PUBLIC cxx_std_17)

add_executable(test_ex3_unique_ptr
	tests/TestDataBuffer.cpp
)

target_link_libraries(test_ex3_unique_ptr
	ex3_unique_ptr
	GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(test_ex3_unique_ptr)
