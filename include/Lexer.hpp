#pragma once

#ifndef ATOM_LEXER_H
#define ATOM_LEXER_H

#include <optional>
#include <string>
#include <vector>
#include <iostream>
#include <fstream>
#include <sstream>

enum class TokenType
{
    _return,
    int_literal,
    semicolon
};

struct Token
{
    TokenType type;
    std::optional<std::string> value;
};

class Lexer
{
    public:
        std::string readFile(std::string file);
        std::vector<Token> tokenizeFileContents(std::string file_contents);


    private:
        const std::string input_;
        size_t index_;
};


#endif //ATOM_LEXER_H