#pragma once

#include <iostream>
#include <fstream>
#include <string>
#include <string_view>
#include <algorithm>
#include <vector>

enum class TokenType {
    LBrace, RBrace, LBracket, RBracket, Colon, Comma, 
    String, Number, True, False, Null, End 
};

struct Token {
    TokenType   type;   // token type
    std::string value;  // string value
    size_t      line;   // line number
    size_t      column; // column number
};

class Json {
    public:
        /**
         * define class behavior
        */
        explicit Json(const std::string& data) : str(data) {}
        Json() = delete;                    // remove no-argument constructor
        Json(Json& ) = delete;              // remove copy constructor
        Json(Json&& ) = delete;             // remove move constructor
        Json& operator=(Json& ) = delete;   // remove assigment operator
        ~Json() = default;                  // use the dafault behavior of the destructor

        std::vector<Token> tokenizer(void);
        
    private:
        std::string_view str;
        size_t line {0};
        size_t column {0};
        size_t index {0};

        std::string getTokenType(const TokenType& type);
};