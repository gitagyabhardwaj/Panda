#include "dependencies.h"

#pragma message("building Panda for gitagya bhardwaj")




int main(){



    std::string filename;
    std::cout<<CLEAR_SCREEN;
    move_cursor_to(30,3);
    std::cout<<"enter filename: ";
    std::cin>>filename;
    std::string main_content;

    std::cout<<enter_alt_screen;

    std::vector<std::string_view> data = file_reader(filename, main_content);
    draw(data);

    std::cin;



    return 0;
}