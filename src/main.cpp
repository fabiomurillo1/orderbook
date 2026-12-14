#include <iostream>
#include <ob/types.hpp>

int main(){
    std::cout << sizeof(ob::Order) << " ";
    std::cout << alignof(ob::Order) << " ";
}