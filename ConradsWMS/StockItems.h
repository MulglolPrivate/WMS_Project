#pragma once
#ifndef STOCKITEMS_H
#define STOCKITEMS_H

#include<iostream>

class StockItem {


private:
	
	bool setItemCode();
	
	#pragma region Variables
	std::string _itemName = " ";
	float _itemPrice = 0.00;
	int _itemStockLevel = 0;
	int _itemCode = 12345;
#pragma endregion

public:

	StockItem(std::string , float , int );
	StockItem(std::string, float, int, int);

	//Name
	std::string getName();

	//ItemCode
	int getItemCode();

	//StockLevel
	int getStockLevel();
	bool increaseStockLevel(int );
	bool decreaseStockLevel(int );

	//Price
	bool setNewPrice(float );
	float getPrice();
};


#endif // !STOCKITEMS_H