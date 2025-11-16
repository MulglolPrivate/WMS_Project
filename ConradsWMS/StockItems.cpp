

#include "StockItems.h"

//New StockItem 
StockItem::StockItem(std::string name, float price, int stockLevel) {
	_itemName = name; 
	_itemPrice = price; 
	_itemStockLevel = stockLevel;
	setItemCode(); 
};

StockItem::StockItem(std::string name, float price, int stockLevel, int itemcode) {
	_itemName = name; 
	_itemPrice = price; 
	_itemStockLevel = stockLevel; 
	_itemCode = itemcode; 
}

bool StockItem::decreaseStockLevel(int decreaseLevelBy) {
	
	if (_itemStockLevel - decreaseLevelBy < 0)
		return false; 

	_itemStockLevel = _itemStockLevel - decreaseLevelBy;

	return true; 

}

bool StockItem::increaseStockLevel(int increaseLevelBy) {

	if (increaseLevelBy + _itemStockLevel > 9999)
		return false; 

	_itemStockLevel = _itemStockLevel + increaseLevelBy; 

	return true; 

}

#pragma region getMethods

int StockItem::getItemCode() { return _itemCode; }

std::string StockItem::getName() { return _itemName; }

float StockItem::getPrice() { return _itemPrice; }

int StockItem::getStockLevel() { return _itemStockLevel; }

#pragma endregion

#pragma region SetMethods

bool StockItem::setItemCode() {

	try
	{
		srand(time(0));
		_itemCode = rand() % 100000;
	}
	catch (const std::exception&)
	{
		return false;
	}

	return true;
}

bool StockItem::setNewPrice(float newPrice) {

	if (newPrice < 0)
		return false;

	_itemPrice = newPrice;

	return true;

}

#pragma endregion

