#include <iostream>
#include "ob/types.hpp"
#include "ob/order_book.hpp"

int main(){
    std::cout << sizeof(ob::Order) << " \n";
    std::cout << alignof(ob::Order) << " \n";
    ob::OrderBook book;

    std::optional<ob::Price> bid = book.best_bid();
    std::optional<ob::Price> ask = book.best_ask();

    if(bid.has_value()){
        std::cout << *bid;
    } else {
        std::cout << "none \n";
    }

    if(ask.has_value()){
        std::cout << *ask;
    } else {
        std::cout << "none \n";
    }
}