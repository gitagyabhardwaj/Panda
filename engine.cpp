
#include "dependencies.h"



std::vector<std::string_view> file_reader(const std::string &filename, std::string &stream){

    std::vector<std::string_view> data;
    std::fstream file;
    file.open(filename, std::ios::ate | std::ios::binary | std::ios::in);

    if(!file.is_open()){
        file.open(filename, std::ios::out);
        file.close();
        file.open(filename, std::ios::ate | std::ios::in | std::ios::binary);
    }



    std::streamsize size = file.tellg();
    stream.resize(size);
    file.seekg(0, std::ios::beg);
    file.read(stream.data(), size);
    std::string_view master_view {stream};
    int start = 0;

    for(int i = 0; i<size; i++){
        if(stream[i]=='\n'){
            data.push_back(master_view.substr(start, i-start));
            start = i+1;
        }
        else{
            continue;
        }
    }
    data.push_back(master_view.substr(start));

    return data;
    
}