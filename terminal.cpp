#include "dependencies.h"

void get_col_row(int &cols, int &rows){
    winsize size;
    ioctl(1, TIOCGWINSZ, &size);
    cols = size.ws_col;
    rows = size.ws_row;
} 