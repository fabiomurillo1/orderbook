#include <iostream>
#include "ob/types.hpp"
#include "ob/order_book.hpp"

int main(){
    std::cout << sizeof(ob::Order) << " \n";
    std::cout << alignof(ob::Order) << " \n";
    
    {
        std::cout << "      " <<"\n";
        std::cout << "TEST 1 "<<"\n";
        ob::OrderBook book;
        
        ob::Order order1{.side = ob::Side::Sell, .price = 100, .qty = 10, .id = 1};
        ob::Order order2{.side = ob::Side::Buy, .price = 100, .qty = 10, .id = 2};

        book.add_order(order1);
        auto trades = book.add_order(order2);

        std::cout << "TRADES  :"<<"\n";
        for(const auto& t : trades){
            std::cout << "------" << "\n";
            std::cout <<"Resting id: " << t.resting_id << "\n";
            std::cout <<"Incoming id: " << t.incoming_id << "\n";
            std::cout <<"Quantity : " <<  t.quantity << "\n";
            std::cout <<"Price : " << t.price << "\n";
        }
        auto bid = book.best_bid();
        auto ask = book.best_ask();

        if(!bid.has_value()){
            std::cout << "Empty bids map" << "\n";
        }else{
            std::cout << "Resting bid(s) at level: " << *bid << "\n";
        }      
        
        if(!ask.has_value()){
            std::cout << "Empty asks map" << "\n";
        }else{
            std::cout << "Resting ask(s) at level: " << *ask << "\n";
        }
        
    }

    { 
        std::cout << "      " <<"\n";
        std::cout << "TEST 2 "<<"\n";
        ob::OrderBook book;
        
        ob::Order order1{.side = ob::Side::Buy, .price = 100, .qty = 10, .id = 3};
        ob::Order order2{.side = ob::Side::Sell, .price = 100, .qty = 4, .id = 4};

        book.add_order(order1);
        auto trades = book.add_order(order2);

        std::cout << "TRADES  :"<<"\n";
        for(const auto& t : trades){
            std::cout << "------" << "\n";
            std::cout <<"Resting id: " << t.resting_id << "\n";
            std::cout <<"Incoming id: " << t.incoming_id << "\n";
            std::cout <<"Quantity : " <<  t.quantity << "\n";
            std::cout <<"Price : " << t.price << "\n";
        }

        auto bid = book.best_bid();
        auto ask = book.best_ask();

        if(!bid.has_value()){
            std::cout << "Empty bids map" << "\n";
        }else{
            std::cout << "Resting bid(s) at level: " << *bid << "\n";
        }      
        
        if(!ask.has_value()){
            std::cout << "Empty asks map" << "\n";
        }else{
            std::cout << "Resting ask(s) at level: " << *ask << "\n"; 
        }

    }
        
    { 
        std::cout << "      " <<"\n";
        std::cout << "TEST 3 "<<"\n";
        ob::OrderBook book;
        
        ob::Order order1{.side = ob::Side::Sell, .price = 100, .qty = 10, .id = 5};
        ob::Order order2{.side = ob::Side::Sell, .price = 101, .qty = 10, .id = 6};
        ob::Order order3{.side = ob::Side::Buy, .price = 101, .qty = 15, .id = 7};

        book.add_order(order1);
        book.add_order(order2);
        auto trades = book.add_order(order3);

        std::cout << "TRADES  :"<<"\n";
        for(const auto& t : trades){
            std::cout << "------" << "\n";
            std::cout <<"Resting id: " << t.resting_id << "\n";
            std::cout <<"Incoming id: " << t.incoming_id << "\n";
            std::cout <<"Quantity : " <<  t.quantity << "\n";
            std::cout <<"Price : " << t.price << "\n";
        }

        auto bid = book.best_bid();
        auto ask = book.best_ask();

        if(!bid.has_value()){
            std::cout << "Empty bids map" << "\n";
        }else{
            std::cout << "Resting bid(s) at level: " << *bid << "\n";
        }      
        
        if(!ask.has_value()){
            std::cout << "Empty asks map" << "\n";
        }else{
            std::cout << "Resting ask(s) at level: " << *ask << "\n"; 
        }

    }

    {
        std::cout << "      " <<"\n";
        std::cout << "TEST 4 "<<"\n";
        ob::OrderBook book;
        
        ob::Order order1{.side = ob::Side::Buy, .price = 99, .qty = 10, .id = 8};
        ob::Order order2{.side = ob::Side::Sell, .price = 100, .qty = 10, .id = 9};

        book.add_order(order1);
        auto trades = book.add_order(order2);

        std::cout << "TRADES  :"<<"\n";
        for(const auto& t : trades){
            std::cout << "------" << "\n";
            std::cout <<"Resting id: " << t.resting_id << "\n";
            std::cout <<"Incoming id: " << t.incoming_id << "\n";
            std::cout <<"Quantity : " <<  t.quantity << "\n";
            std::cout <<"Price : " << t.price << "\n";
        }
        auto bid = book.best_bid();
        auto ask = book.best_ask();

        if(!bid.has_value()){
            std::cout << "Empty bids map" << "\n";
        }else{
            std::cout << "Resting bid(s) at level: " << *bid << "\n";
        }      
        
        if(!ask.has_value()){
            std::cout << "Empty asks map" << "\n";
        }else{
            std::cout << "Resting ask(s) at level: " << *ask << "\n";
        }
        
    }

    {
        std::cout << "      " <<"\n";
        std::cout << "TEST 5 "<<"\n";
        ob::OrderBook book;
        
        ob::Order order1{.side = ob::Side::Buy, .price = 100, .qty = 20, .id = 10};
        ob::Order order2{.side = ob::Side::Sell, .price = 100, .qty = 5, .id = 11};

        book.add_order(order1);
        auto trades = book.add_order(order2);

        std::cout << "TRADES  :"<<"\n";
        for(const auto& t : trades){
            std::cout << "------" << "\n";
            std::cout <<"Resting id: " << t.resting_id << "\n";
            std::cout <<"Incoming id: " << t.incoming_id << "\n";
            std::cout <<"Quantity : " <<  t.quantity << "\n";
            std::cout <<"Price : " << t.price << "\n";
        }
        auto bid = book.best_bid();
        auto ask = book.best_ask();

        if(!bid.has_value()){
            std::cout << "Empty bids map" << "\n";
        }else{
            std::cout << "Resting bid(s) at level: " << *bid << "\n";
        }      
        
        if(!ask.has_value()){
            std::cout << "Empty asks map" << "\n";
        }else{
            std::cout << "Resting ask(s) at level: " << *ask << "\n";
        }
        
    }

}

