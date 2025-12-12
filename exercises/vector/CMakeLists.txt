add_library(ex2_vector
	src/VectorUtils.cpp
)

target_include_directories(ex2_vector PUBLIC inc)
target_compile_features(ex2_vector PUBLIC cxx_std_17)

add_executable(test_ex2_vector
	tests/TestVectorUtils.cpp
)

target_link_libraries(test_ex2_vector
	ex2_vector
	GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(test_ex2_vector)
