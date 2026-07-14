#include <gtest/gtest.h>
#include "../../src/core/err/err.hpp"

using namespace zku::err;

TEST(ErrorMessagesTest, ReturnsCorrectString) {
    EXPECT_EQ(to_string(Errors::Ok), "Success");
    EXPECT_EQ(to_string(Errors::FileReadError), "File read error");
    EXPECT_EQ(to_string(Errors::FileWriteError), "File write error");
    EXPECT_EQ(to_string(Errors::InitializationError), "Initialization error");
}

TEST(FormatErrorMessagesTest, ReturnsCorrectFormat) {
    EXPECT_EQ(format_error(Errors::FileReadError, "config.json not found"), "File read error: config.json not found");
    EXPECT_EQ(format_error(Errors::FileWriteError, "config.json not found"), "File write error: config.json not found");
    EXPECT_EQ(format_error(Errors::InitializationError, "memory is gone"), "Initialization error: memory is gone");
}
