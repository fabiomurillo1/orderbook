#include <iostream>
#include "ob/types.hpp"
#include "ob/order_book.hpp"

int main(){
    std::cout << sizeof(ob::Order) << " \n";
    std::cout << alignof(ob::Order) << " \n";
    
    {
        std::cout << "TEST 1 "<<"\n";
        ob::OrderBook book;
        
        ob::Order order1{.side = ob::Side::Sell, .price = 100, .qty = 10, .id = 1};
        ob::Order order2{.side = ob::Side::Buy, .price = 100, .qty = 10, .id = 2};

        book.add_order(order1);
        auto trades = book.add_order(order2);

        std::cout << "TRADES  :"<<"\n";
        for(const auto& t : trades){
            std::cout << "------" << "\n";
            std::cout << t.resting_id << "\n";
            std::cout << t.incoming_id << "\n";
            std::cout << t.quantity << "\n";
            std::cout << t.price << "\n";
        }

        auto bid = book.best_bid();
        auto ask = book.best_ask();

        if(!bid.has_value()){
            std::cout << "Empty bids map" << "\n";
        }else{
            std::cout << *bid << "\n";
        }      
        
        if(!ask.has_value()){
            std::cout << "Empty asks map" << "\n";
        }else{
            std::cout << *ask << "\n"; 
        }

    }


}