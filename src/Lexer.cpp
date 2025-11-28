#include "../include/Lexer.hpp"

#include <iostream>
#include <fstream>
#include <sstream>

std::string Lexer::readFile(std::string file)
{
    std::string file_contents;
    {
        std::stringstream file_buffer;
        std::fstream input_file(file, std::ios::in);
        file_buffer << input_file.rdbuf();
        file_contents = file_buffer.str();
    }

    return file_contents;
}

std::vector<Token> Lexer::tokenizeFileContents(std::string file_contents)
{
    for (int i = 0; i < file_contents.length(); i++)
    {
        std::cout << file_contents.at(i) << std::endl;
    }

    return std::vector<Token>();
}