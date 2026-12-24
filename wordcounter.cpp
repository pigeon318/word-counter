#include <fstream>
#include <iostream>
#include <string>
#include <map>
#include <cctype>

int main() {
    std::string file;
    std::cout << "what file do you want to count the word frequency in?\n";
    std::cin >> file;
    std::ifstream f(file);
    if (!f) {
        while(!f) {
            std::cout << "there was an error please try again\n";
            std::cout << "what file do you want to count the word frequency in?\n";
            std::cin >> file;
            f.open(file);
        }
    }
    std::cout << "file " << file << " opened successfully\n";
    std::string word;
    std::map<std::string, int> words;
    while (f >> word){
        std::string cleaned_word;
        for ( char &c : word){
            std::tolower(c);
            static_cast<char>(c);
            std::isalpha(c);
            cleaned_word += c;  
        }
        words[cleaned_word]++;
    }
    for (const auto &entry : words){ 
        std::cout << entry.first << " ";
        std::cout << entry.second << "\n";
    }
    
}