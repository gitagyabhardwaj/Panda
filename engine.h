#pragma once

#include "dependencies.h"

enum keys{
    up = 500,
    down,
    left,
    right
};

inline std::unordered_map<std::string, int> keymap{
    {"\033[A", up},
    {"\033[B", down},
    {"\033[C", right},
    {"\033[D", left},
};

std::vector<std::string_view> file_reader(const std::string &filename, std::string &stream);
