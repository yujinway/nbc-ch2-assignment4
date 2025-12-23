#include "RecipeManager.h"
#include <algorithm>

using namespace std;

PotionRecipe* RecipeManager::AddRecipe(const string& name, const vector<string>& ingredients)
{
	for (auto& recipe : recipes_)
	{
		if (recipe.GetName() == name)
		{
			return nullptr;
		}
	}

	recipes_.push_back(PotionRecipe(name, ingredients));
	return &recipes_.back();
}

PotionRecipe* RecipeManager::FindRecipeByName(const string& name)
{
	for (auto& recipe : recipes_)
	{
		if (recipe.GetName() == name)
		{
			return &recipe;
		}
	}
	return nullptr;
}

vector<PotionRecipe> RecipeManager::FindRecipesByIngredient(const string& ingredient) const
{
	vector<PotionRecipe> results;

	for (const auto& recipe : recipes_)
	{
		const auto& ingredients = recipe.GetIngredients();

		if (find(ingredients.begin(), ingredients.end(), ingredient) != ingredients.end())
		{
			results.push_back(recipe);
		}
	}
	return results;
}

const std::vector<PotionRecipe>& RecipeManager::GetAllRecipes() const
{
	return recipes_;
}
