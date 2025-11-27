
#include "StockItems.h"
#include "Stock.h"

#include <iostream>
#include <string>



std::string getUserInput(); 

int main()
{
    std::cout << "Hey welcome to my small WMS Project if u need any Help  look in the readme \n"; 

    Stock mainStock; 



    //while (true) {

    //    std::cout << "1. To set new stock items \n"; 

    //    int action = std::stoi(getUserInput()); 

    //    switch (action)
    //    {

    //    case 1: 
    //        mainStock.createNewStockItem(); 
    //        break; 

    //    default:
    //        break;
    //    }
    //}    
}

std::string getUserInput() {

    std::string userInput = " ";
    
    std::cin >> userInput; 

    return userInput; 
}

