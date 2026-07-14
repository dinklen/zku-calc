#pragma once

#include <string>
#include <string_view>
#include <format>

namespace zku::err {

enum class Errors {
    Ok,
    FileReadError,
    FileWriteError,
    InitializationError
};

[[nodiscard]] constexpr std::string to_string(Errors e) {
    switch (e) {
        case Errors::Ok:
            return "Success";
        case Errors::FileReadError:
            return "File read error";
        case Errors::FileWriteError:
            return "File write error";
        case Errors::InitializationError:
            return "Initialization error";
        default: // attribute!
            return "Unknown error";
    }
}

[[nodiscard]] inline std::string format_error(Errors e, std::string_view msg) {
    return std::format("{}: {}", to_string(e), msg);
}

} // namespace zku::err
