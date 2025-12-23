#include "AlchemyWorkshop.h"
#include "PotionRecipe.h"
#include <iostream>

using namespace std;

void AlchemyWorkshop::AddRecipe(const string& potionName, const vector<string>& ingredients)
{
	PotionRecipe* recipe = recipeManager_.AddRecipe(potionName, ingredients);

	if (recipe != nullptr)
	{
		stockManager_.InitializeStock(potionName);
		cout << ">> 새로운 레시피 '" << potionName << "'이(가) 추가되었습니다." << endl;
	}
	else
	{
		cout << ">> 이미 존재하는 레시피입니다." << endl;
	}
}

void AlchemyWorkshop::DisplayAllRecipes() const
{
	const auto& recipes = recipeManager_.GetAllRecipes();

	if (recipes.empty())
	{
		cout << "아직 등록된 레시피가 없습니다." << endl;
		return;
	}

	cout << "\n--- [ 전체 레시피 목록 ] ---" << endl;
	for (const auto& recipe : recipes)
	{
		cout << "- 물약 이름: " << recipe.GetName() << endl
			<< "  > 재고: " << stockManager_.GetStock(recipe.GetName()) << "개" << endl
			<< "  > 필요 재료: ";

		const auto& ingredients = recipe.GetIngredients();
		for (size_t i = 0; i < ingredients.size(); ++i)
		{
			cout << ingredients[i];
			if (i < ingredients.size() - 1)
			{
				cout << ", ";
			}
		}
		cout << endl;
	}
	cout << "---------------------------\n";
}

int AlchemyWorkshop::GetStockByName(const string& potionName) const
{
	return stockManager_.GetStock(potionName);
}

bool AlchemyWorkshop::DispensePotionByName(const string& potionName)
{
	return stockManager_.DispensePotion(potionName);
}

vector<string> AlchemyWorkshop::DispensePotionsByIngredient(const string& ingredient)
{
	vector<string> dispensedPotions;
	auto recipes = recipeManager_.FindRecipesByIngredient(ingredient);

	for (const auto& recipe : recipes)
	{
		if (stockManager_.DispensePotion(recipe.GetName()))
		{
			dispensedPotions.push_back(recipe.GetName());
		}
	}
	return dispensedPotions;
}

void AlchemyWorkshop::ReturnPotionByName(const std::string& potionName)
{
	stockManager_.ReturnPotion(potionName);
}
