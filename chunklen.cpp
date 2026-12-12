#include <fstream>
#include <iostream>
#include <string>

int count_chunks(const char *path) {
    std::ifstream input(path, std::ios::binary);
    if (!input) return 2;
    std::string line; std::size_t number = 0;
    while (std::getline(input, line)) std::cout << "chunk " << ++number << ": " << line.size() << '\n';
    return 0;
}

#ifndef TOOL_NO_MAIN
int main(int argc, char** argv) { return argc == 2 ? count_chunks(argv[1]) : 2; }
#endif
