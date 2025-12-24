#include "JSON.hpp"

/**
 * will return the corresponding string value for a TokenType 
*/
std::string Json::getTokenType(const TokenType& type) {
    std::string str;
    switch (type)
    {
        case(TokenType::Colon):     str = "Colon";      break;
        case(TokenType::Comma):     str = "Comma";      break;
        case(TokenType::End):       str = "End";        break;
        case(TokenType::False):     str = "False";      break;
        case(TokenType::LBrace):    str = "LBrace";     break;
        case(TokenType::LBracket):  str = "LBracket";   break;
        case(TokenType::Null):      str = "Null";       break;
        case(TokenType::Number):    str = "Number";     break;
        case(TokenType::RBrace):    str = "RBrace";     break;
        case(TokenType::RBracket):  str = "RBracket";   break;
        case(TokenType::String):    str = "String";     break;
        case(TokenType::True):      str = "True";       break;
        default:                    str = "Unknown";    break;
    }
    return (str);
}

std::vector<Token> Json::tokenizer(void) {
    std::vector<Token> out;
    std::string s(str.begin(), str.end());
    std::transform(s.begin(), s.end(), s.begin(), [](unsigned char c) {
        return std::toupper(c);
    });
    std::cout << s;
    return (out);
}