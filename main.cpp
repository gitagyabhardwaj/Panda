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


    std::string main_content;
    std::vector<std::string_view> data = file_reader(filename, main_content);



    while(true){
        draw(data, cursor.x, cursor.y);
        int input = read_input(pfd);
        while(input>=500 || input == 0){
            move_cursor(cursor.x, cursor.y, input, w);
            input = read_input(pfd);
        }
    
        if(input == 81 || input == 113)
            break;
    }
    


    std::cout<<exit_alt_screen;


    tcsetattr(STDIN_FILENO, TCSAFLUSH, &terminal_old);
    return 0;
}