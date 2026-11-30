#pragma once

#include "dependencies.h"

enum keys{
    up = 500,
    down,
    left,
    right
};

enum class buffer_type{
    original,
    input
};

inline std::unordered_map<std::string, int> keymap{
    {"\033[A", up},
    {"\033[B", down},
    {"\033[C", right},
    {"\033[D", left},
};





std::string file_reader(const std::string &filename);


//the main piece tree (core engine)

class piece_tree{

    //our red_black tree (just a BST rn)
    struct node{
        buffer_type type;
        node* left;
        node* right;
        node* parent;

        std::size_t start;
        std::size_t length;


        std::size_t l_size;
        std::size_t l_lines;

        node() = default;
        node(std::size_t s, std::size_t l){
            start = s;
            length = l;
            left = nullptr;
            right = nullptr;
            parent = nullptr;
            type = buffer_type::original;
            l_size = l_lines = 0;
        }

        void display_node(std::string& output, const piece_tree& p_tree)const;
        
    };

    struct buffer{
        std::string data;
        std::vector<int> linestarts;

        buffer(std::string str):data{str}{}
        buffer() = default;
    };



    buffer original;
    buffer input;
    node* root_;
    std::size_t size_;
    std::size_t line_count_;

    public:
    piece_tree(std::string orig);
    
    node* root(){return root_;}

    std::size_t size(){return size_;}
    std::size_t line_count(){return line_count_;}
    buffer& original_buffer(){return original;}
    buffer& input_buffer(){return input;}

    void dfs(std::string& output, const node* root)const;



};
