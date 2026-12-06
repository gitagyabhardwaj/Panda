#include "dependencies.h"

void draw(std::string_view stream, int col, int row, winsize& w){
    std::string output;
    int x=2,y=1;

    output += HIDE_CURSOR + move_cursor_to(w.ws_col/2-5, 1) + YELLOW + "PANDA" + RESET +"\r\n" + move_cursor_to(1, 2);

    for(int i = 0; i<stream.size(); i++){

        
        output+= stream[i];
        y++;

        if(stream[i]=='\n'){
            y=1; x++;
        }
        else if(y==w.ws_col){
            output+= "\r\n";
            while(stream[i]!='\n'&&i<stream.size()){
                i++;
            }
            y=1; x++;

        }
    }

    output += move_cursor_to(col,row) + SHOW_CURSOR;
    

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

void move_cursor(int &x, int &y, int &code, winsize &w, piece_tree& p_tree){
    switch(code){
        case up:
                    if(y-1<2) return;
                    else std::cout<<move_cursor_to(x,--y)<<std::flush;
                    break;
        case down:if(y>w.ws_row||y>p_tree.line_count()) return;
                 else std::cout<<move_cursor_to(x, ++y)<<std::flush;
                 break;
        case left:if(x-1<1) return;
                 else std::cout<<move_cursor_to(--x, y)<<std::flush;
                 break;
        case right:if(x+1>w.ws_col) return;
                 else std::cout<<move_cursor_to(++x, y)<<std::flush;
                 break;
        default: return;
    }
}