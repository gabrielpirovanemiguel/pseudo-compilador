#include <iostream>
#include <stdlib.h>

enum class TokenType {PUTOUT, STRING};

typedef struct Token {
    TokenType type;
    size_t length;
    int start_pos;
    std::string *ptr_str;
} Token;

Token **lexer(const std::string& source, Token *tokens[20]) {
    const size_t source_length = source.length();
    int aux = 0, index = 0, i = 0;
    char next_char = source.at(0);
    while(next_char != '\n') {
        if (source.at(index) != '(' && source.at(index) != ')' && source.at(index) != '"') {
            index++;
            next_char = source.at(index);
            continue;
        } else {
            std::string token_string = source.substr(aux, index-aux);
            if (token_string == "putout") {
                Token *t = (Token*) malloc(sizeof(Token));
                t->type = TokenType::PUTOUT;
                t->length = index - aux;
                t->start_pos = aux;
                tokens[i] = t;
                i++;
            } else {
                int i_start_string = index;
                while (!is_quote) {

                }
            }
            aux = index;
            index++;
            next_char = source.at(index);
        }
    }
    return tokens;
}
