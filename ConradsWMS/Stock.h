#pragma once
#ifndef STOCK_H
#define STOCK_H

#include <iostream>
#include <string>
#include <fstream>
#include <map>

class Stock
{


private: 
	std::map<int, StockItem> _itemMap;
	const std::string _seperatingSymbol = "|"; 
	const std::string _fileStorageSpace = "D:\\Projekts\\WMS_Projekt\\ConradsWMS\\ConradsWMS\\DataItemFile.txt"; 
	std::ofstream _outputStream;
	std::ifstream _inputStream;

public:
	bool showAllStockItems(); 
	bool createNewStockItem();
	Stock();

private:
	bool setStockUp(); 
	bool saveStockItem();
	bool loadStockItem(std::string); 
};

#endif // !STOCK_H
