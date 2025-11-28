#include <iostream>

// Custom libs
#include "../include/main.hpp"
#include "../include/Lexer.hpp"


int main(int argc, char* argv[])
{
    if (argc != 2)
    {
        std::cerr << "Usage: " << argv[0] << " <filename>" << std::endl;
        exit(EXIT_FAILURE);
    }

    Lexer lexer;
    std::string file_contents = lexer.readFile(argv[1]);
    lexer.tokenizeFileContents(std::move(file_contents));


    return EXIT_SUCCESS;
}