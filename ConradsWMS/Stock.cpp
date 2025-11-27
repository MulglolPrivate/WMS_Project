
#include "Stock.h"
#include "StockItems.h"


Stock::Stock() {
	setStockUp(); 
}


bool Stock::createNewStockItem() {

	std::string itemName = " ";
	std::cout << "Wie soll das neue Produkt heißen ? \n"; 
	std::cin >> itemName; 

	float itemPrice = 0.00; 
	std::cout << "Wie viel ist das Product wert ? \n"; 
	std::cin >> itemPrice; 

	int itemStockLevel = 0; 
	std::cout << "Wie viele sind im Lager ? \n"; 
	std::cin >> itemStockLevel; 

	StockItem stnew(itemName, itemPrice, itemStockLevel);

	return true; 
}

bool Stock::setStockUp() {

	_inputStream = std::ifstream(_fileStorageSpace); 

	if (_inputStream.is_open()) {


		std::string line = " ";

		while (_inputStream >> line) {

			std::string number = line.substr(0, line.find(_seperatingSymbol));
			std::string name = line.substr(1, line.find(_seperatingSymbol));
			std::string price = line.substr(2, line.find(_seperatingSymbol));
			std::string stockLevel = line.substr(3, line.find(_seperatingSymbol));

			StockItem st(name, std::stof(price), std::stoi(stockLevel));

			_itemMap.emplace(number, st); 
		}
	}
	else
	{
		_inputStream.close();
		return false; 
	}

	_inputStream.close(); 
	return true; 
}

bool Stock::showAllStockItems() {

	for (int i = 0; _itemMap.size() < i; i++) {
		
		StockItem StIt_cout = _itemMap.at(i); 
	
	}

}