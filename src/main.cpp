#include <iostream>
#include "ob/types.hpp"
#include "ob/order_book.hpp"

int main(){
    std::cout << sizeof(ob::Order) << " \n";
    std::cout << alignof(ob::Order) << " \n";
    
    ob::OrderBook book;

    ob::Order order1{.side = ob::Side::Buy, .price = 99, .qty = 10, .id = 1};
    ob::Order order2{.side = ob::Side::Sell, .price = 110, .qty = 15, .id = 2};
    ob::Order order3{.side = ob::Side::Buy, .price = 100, .qty = 18, .id = 3};
    ob::Order order4{.side = ob::Side::Sell, .price = 95, .qty = 11, .id = 4};


    book.add_order(order1);
    book.add_order(order2);
    book.add_order(order3);
    book.add_order(order4);


    std::optional<ob::Price> bid = book.best_bid();
    std::optional<ob::Price> ask = book.best_ask();

    if(bid.has_value()){
        std::cout << *bid << "\n";
    } else {
        std::cout << "none \n";
    }

    if(ask.has_value()){
        std::cout << *ask << "\n";
    } else {
        std::cout << "none \n";
    }

    bool cancel = book.cancel_order(1);
    if(cancel){
        std::cout << "Ahi hay algo" << '\n';
    } else {
        std::cout << "Ahi no hay algo" << '\n';
    }
    
}