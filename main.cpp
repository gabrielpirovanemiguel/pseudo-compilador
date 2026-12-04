#include <iostream>
#include <fstream>
#include <print>
#include "lexer.h"

using namespace std;

int main() {
    enum Tokens {PUTOUT};
    //Armazena a única linha de execução do programa;
    string line;
    ifstream file("teste.gcc");
    if (!file) {
        print("Erro ao abrir o arquivo.\n");
        return -1;
    }
    Token *tokens[20];
    getline(file, line);
    lexer(line, tokens);
    // int size_line = line.length();
    // int i_start = 0, size = 0;
    // for (int i = 0; i < size_line; i++) {
    //     if(line.at(i) == '(') {
    //         // +2 considerando as aspas
    //         i_start = i + 2;
    //         size = size_line - (i+2);
    //         if (!i_start)
    //             return -1;
    //     }
    // }
    // if (i_start == 0)
    //     return -1;
    // string content;
    // int i_end;
    // for (int i = i_start; i < size_line; i++) {
    //     if (line.at(i) != ')')
    //         continue;
    //     else
    //         i_end = i-1;
    // }
    // size = i_end - i_start;
    // content.append(line, i_start, size);
    // ofstream output("final.c");
    // if (output.is_open()) {
    //     output << "#include <stdio.h>" << endl;
    //     output << "" << endl;
    //     output << "void main() {" << endl;
    //     output << "   printf(\"" << content << "\");" << endl;
    //     output << "}";
    //     output.close();
    // } else {
    //     return -1;
    // }
    return 0;
}
