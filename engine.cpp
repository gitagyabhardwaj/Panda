
#include "dependencies.h"



std::string file_reader(const std::string &filename){

    std::string stream;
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
    int start = 0;

    return stream;
}


//piece_tree function definitions

piece_tree::piece_tree(std::string orig){
    original.data = std::move(orig);
    size_ = original.data.size();
    original.linestarts.push_back(-1);
    for(int i = 0; i<original.data.size(); i++){
        if(original.data[i]=='\n')original.linestarts.push_back(i);
    }
    line_count_ = original.linestarts.size();

    root_ = new node(0, original.data.size());

}

void piece_tree::node::display_node(std::string& output, const piece_tree& p_tree)const{
    if(type==buffer_type::original){
        for(int i = 0; i<length; i++){
            output.push_back(p_tree.original.data[start+i]);
        }
    }
    else{
        for(int i = 0; i<length; i++){
            output.push_back(p_tree.input.data[start+i]);
        }
    }
}




void piece_tree::dfs(std::string& output, const node* root)const{
        if(root==nullptr)return;
        if(root->left!= nullptr){ 
            dfs(output, root->left);
        }
        root->display_node(output, *this);
        if(root->right!=nullptr){
            dfs(output, root->right);
        }


        }