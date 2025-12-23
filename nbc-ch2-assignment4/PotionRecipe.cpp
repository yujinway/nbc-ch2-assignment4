#include "PotionRecipe.h"

using namespace std;

PotionRecipe::PotionRecipe(const string& name, const vector<string>& ingredients)
	: name_(name), ingredients_(ingredients)
{
}

const string& PotionRecipe::GetName() const
{
	return name_;
}

const vector<string>& PotionRecipe::GetIngredients() const
{
	return ingredients_;
}
