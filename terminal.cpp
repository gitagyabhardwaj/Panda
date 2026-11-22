#include "dependencies.h"



void set_poll_fd(pollfd pfd[]){
    pfd[0].fd = STDIN_FILENO; pfd[0].events = POLLIN; 

}

void get_col_row(int &cols, int &rows){
    winsize size;
    ioctl(1, TIOCGWINSZ, &size);
    cols = size.ws_col;
    rows = size.ws_row;
} 


void enable_raw_mode(termios &old){
    termios terminal_new;
    tcgetattr(STDOUT_FILENO, &old);
    terminal_new = old;
    terminal_new.c_cc[VMIN] = 0;
    terminal_new.c_cc[VTIME] = 1;
    terminal_new.c_lflag &= ~ECHO;
    terminal_new.c_lflag &= ~ICANON;
    tcsetattr(STDIN_FILENO, TCSAFLUSH  , &terminal_new);    
}



