#include "dependencies.h"

#pragma message("building Panda for gitagya bhardwaj")




int main(){

    std::string filename;
    std::cout<<"enter filename: ";
    std::cin>>filename;

    std::cout<<enter_alt_screen;

//setting terminal rules
    termios terminal_old;
    enable_raw_mode(terminal_old);
    pollfd pfd[1];
    set_poll_fd(pfd);

    Cursor cursor{1,2}; 
    winsize w;
    ioctl(STDOUT_FILENO, TIOCGWINSZ, &w);

//our main piece tree object
    piece_tree stream(file_reader(filename));

    std::string output;
    stream.dfs(output, stream.root());
    draw(output, cursor.x, cursor.y, w);

    while(true){
        
        int input = read_input(pfd);
        if(input>=500 || input == 0){
            move_cursor(cursor.x, cursor.y, input, w, stream);
        } 
        else if(input == 81 || input == 113)
            break;
        else{

        }


    }
    


    std::cout<<exit_alt_screen;


    tcsetattr(STDIN_FILENO, TCSAFLUSH, &terminal_old);
    return 0;
}