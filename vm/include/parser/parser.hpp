#pragma once

#include <iostream>
#include <fstream>

class KronaParser {
    private:
        std::ifstream       stream;
        char*               mem;

        size_t              size;
    public:
        KronaParser(std::string path) {
            this->stream    = std::ifstream(path, std::ios::binary);

            if (!this->stream.is_open()) {
                std::cout << "ERROR: Failed to open " << path << "\n";
                exit(1);
            }

            this->stream.seekg(std::ios::beg);

            this->size  = this->stream.tellg();
            this->mem   = new char [this->size];

            this->stream.read(this->mem, this->size);
        }

        ~KronaParser() {
            this->stream.close();
            delete[] this->mem;
        }

        u_int8_t read(size_t index) {
            if (index > this->size) {
                std::cout << "ERROR: index is out of bounds\n";
                exit(1);
            }
            return this->mem[index];
        }

        size_t getSize() {
            return this->size;
        }
};