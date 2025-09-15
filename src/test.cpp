#include "buffer.h"
#include <iostream>
#include <iomanip>

using std::size_t;
using std::cout;
using std::endl;

int main(int argc, char **argv)
{
    Buffer<float> mem(8, 5, 0);
    View<float> buf{mem};

    mem.view() = 2;
    std::cout << buf << std::endl;

    mem.view(2, -1, 1, -1) = 5;
    std::cout << buf << std::endl;

    mem.view(2, -1, 1, -1).view(0,1,0,2) = 6;
    std::cout << buf << std::endl;

    mem.view(0, -2, 0, -2).view(-2, -1, -2, -1) = 99;
    std::cout << buf << std::endl;

    auto a = mem.view(0, 2, 0, 2) + mem.view(1,3,1,3);

    std::cout << a.view() + (float)1 << std::endl;
    

}