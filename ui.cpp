#include "dependencies.h"

void draw(std::vector<std::string_view> &data, int& x, int &y){
    std::string output;
    winsize w;
    ioctl(STDOUT_FILENO, TIOCGWINSZ, &w);
    

    output += HIDE_CURSOR + move_cursor_to(w.ws_col/2-5, 1) + YELLOW + "PANDA" + RESET +"\r\n" + move_cursor_to(0, 2);

    for(int i = 0; i<data.size(); i++){
        output += data[i];
        output +=CLEAR_LINE_LEFT;
        output+= "\r\n";

    }

    output += move_cursor_to(data.back().size(),data.size()+1) + SHOW_CURSOR;
    x = data.back().size(); y = data.size()+1;

    std::cout<<output<<std::flush;

}

int read_input(pollfd pfd[]){
    int ret = poll(pfd, 1, 100);
    char seq[9];
    
    if(ret>0){
        if(pfd[0].revents&POLLIN){
            int n = read(STDIN_FILENO, &seq, sizeof(seq)-1);
            if(n>1){
               seq[n] = '\0';
                auto it = keymap.find(seq);
                if(it!=keymap.end()) return it->second;
            }
            else if(n==1) return seq[0];
        }
    }
    else if(ret==0){

    }
    else if(ret<0){

    }
    return 0;
}

void move_cursor(int &x, int &y, int &code, winsize &w){
    switch(code){
        case 500:
            if(y-1<1) return;
            else move_cursor_to(x,--y);
            break;
        case 501:if(y+1>w.ws_row) return;
                 else move_cursor_to(x, ++y);
                 break;
        case 502:if(x-1<0) return;
                 else move_cursor_to(--x, y);
                 break;
        case 503:if(x+1>w.ws_col) return;
                 else move_cursor_to(++x, y);
        default: return;
    }
}