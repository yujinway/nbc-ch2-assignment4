#pragma once
#include <string>
#include <vector>
#include "RecipeManager.h"
#include "StockManager.h"

class AlchemyWorkshop
{
public:
	// 레시피 추가 + 자동 재고 3개 생성
	// (중복 이름 처리 방식은 구현 자유: 덮어쓰기/거부/중복허용 등)
	void AddRecipe(const std::string& potionName, const std::vector<std::string>& ingredients);

	// 레시피/재고 출력(형식은 자유)
	void DisplayAllRecipes() const;

	// 재고 조회 (이름)
	int GetStockByName(const std::string& potionName) const;

	// potionName으로 검색하여 재고 있으면 지급처리하고 true, 재고 없으면 false
	bool DispensePotionByName(const std::string& potionName);

	// 해당 재료를 포함하는 레시피들 중, 재고 있는 것들을 지급처리
	// 반환: 실제로 지급된 물약 이름 목록(없으면 빈 벡터)
	std::vector<std::string> DispensePotionsByIngredient(const std::string& ingredient);

	// potionName에 공병을 반환 처리(최대 3개 제한)
	void ReturnPotionByName(const std::string& potionName);

private:
	RecipeManager recipeManager_;
	StockManager stockManager_;
};