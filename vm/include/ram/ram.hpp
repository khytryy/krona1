#pragma once

#include <iostream>
#include <vector>

#ifndef K1_RAM_SIZE
#define K1_RAM_SIZE 16384
#endif

class K1RAM {
    private:
        u_int32_t*  ram;
        u_int32_t   stack_pointer;
    public:
        K1RAM() {
            this->ram = (u_int32_t* )malloc(sizeof(u_int32_t) * K1_RAM_SIZE);

            this->stack_pointer = 0;
        }

        ~K1RAM() {
            free(this->ram);
        }

        void write(u_int32_t val, u_int32_t addr) {
            if (!this->ram) {
                std::cout << "ERROR: RAM was not allocated\n";
                exit(1);
            }

            if (addr > K1_RAM_SIZE) {
                return;
            }

            this->ram[addr] = val;
        }

        u_int32_t read(u_int32_t addr) {
            if (!this->ram) {
                std::cout << "ERROR: RAM was not allocated\n";
                return;
            }

            if (addr > K1_RAM_SIZE) {
                // Silently fail for now
                return;
            }

            return this->ram[addr];
        }

        void setSP(u_int32_t addr) {
            this->stack_pointer = addr;
        }

        void push(u_int32_t val) {
            this->write(val, ++this->stack_pointer);
        }

        u_int32_t pop() {
            u_int32_t t = this->read(this->stack_pointer);
            this->stack_pointer--;

            return t;
        }
};