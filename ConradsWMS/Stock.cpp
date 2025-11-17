
#include "Stock.h"
#include "StockItems.h"


std::map<int, StockItem> itemMap; 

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

		std::getline(_inputStream, line); 

		std::cout << line << "\n"; 

		loadStockItem(line); 



		//_inputStream.getline(line, 20);

		//while (_inputStream.getline(line, 20)) {
		//	std::cout << line << std::endl;
	}
	else
	{
		_inputStream.close();
		return false; 
	}

	_inputStream.close(); 
	return true; 
}




bool Stock :: loadStockItem(std::string stringItemData){

	if (stringItemData.empty())
		return false; 


}