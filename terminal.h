#pragma once

#include "dependencies.h"

#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define BOLD_CYAN "\033[1;96m"

#define enter_alt_screen "\033[?1049h"
#define exit_alt_screen  "\033[?1049l"

#define HIDE_CURSOR     "\033[?25l"
#define SHOW_CURSOR     "\033[?25h"
#define CURSOR_HOME     "\033[H"

#define CLEAR_LINE      "\033[K"
#define CLEAR_LINE_LEFT "\033[K"
#define CLEAR_SCREEN    "\033[2J"

#define BOLD            "\033[1m"
#define DIM             "\033[2m"
#define INVERT          "\033[7m"


inline std::string move_cursor_to(int x, int y) {
    return "\033[" + std::to_string(y) + ";" + std::to_string(x) + "H";
}

void get_col_row(int &cols, int &rows);

void enable_raw_mode(termios &old);

void set_poll_fd(pollfd pfd[]);