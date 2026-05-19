#pragma once

#include <iostream>

class K1Register {
    private:
        u_int32_t val;
    public:
        K1Register() {
            this->val = 0;
        }

        void load(u_int32_t num) {
            this->val = num;
        }

        u_int32_t read() {
            return this->val;
        }
};