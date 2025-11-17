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

	const std::string _fileStorageSpace = "DataItemFile.txt"; 
	std::ofstream _outputStream;
	std::ifstream _inputStream;

public:
	bool createNewStockItem();
	Stock();

private:
	bool setStockUp(); 
	bool saveStockItem();
	bool loadStockItem(std::string); 
};

#endif // !STOCK_H
