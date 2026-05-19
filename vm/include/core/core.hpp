#pragma once

#include <regs/regs.hpp>
#include <ram/ram.hpp>

class K1Core {
    private:
        K1Register      regs[15];
        K1RAM           ram;

    public:
        K1Core() {}
        ~K1Core() {}
    
};