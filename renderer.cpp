#include "dependencies.h"

void draw(std::vector<std::string_view> &data){
    std::string output;
    winsize w;
    ioctl(STDOUT_FILENO, TIOCGWINSZ, &w);

    output += HIDE_CURSOR + move_cursor_to(w.ws_col/2, 0) + YELLOW + "PANDA" + RESET +"\r\n";

    for(int i = 0; i<data.size(); i++){
        output += data[i];
        output +="\r\n";
    }

    output += move_cursor_to(1,0) + SHOW_CURSOR;

    std::cout<<output<<std::flush;

}