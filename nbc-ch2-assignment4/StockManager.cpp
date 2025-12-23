#include "StockManager.h"

using namespace std;

void StockManager::InitializeStock(const string& potionName)
{
	potionStock_[potionName] = MAX_STOCK;
}

bool StockManager::DispensePotion(const string& potionName)
{
	auto it = potionStock_.find(potionName);

	if (it == potionStock_.end() || it->second <= 0)
	{
		return false;
	}

	it->second--;
	return true;
}

void StockManager::ReturnPotion(const string& potionName)
{
	auto it = potionStock_.find(potionName);

	if (it != potionStock_.end() && it->second < MAX_STOCK)
	{
		it->second++;
	}
}

int StockManager::GetStock(const string& potionName) const
{
	auto it = potionStock_.find(potionName);

	if (it == potionStock_.end())
	{
		return 0;
	}
	return it->second;
}
