#include "AlchemyWorkshop.h"
#include <iostream>
#include <string>
#include <vector>

using namespace std;

void main()
{
	AlchemyWorkshop workshop;

	workshop.AddRecipe("Healing Potion", { "Herb", "Water" });
	workshop.AddRecipe("Mana Potion", { "Magic Water", "Crystal" });
	workshop.AddRecipe("Stamina Potion", { "Herb", "Berry" });
	workshop.AddRecipe("Fire Resistance Potion", { "Fire Flower", "Ash" });

	cout << "=== 초기 상태 (레시피 추가 + 재고 자동 3개) ===\n";
	workshop.DisplayAllRecipes();

	cout << "\n[재고 확인] Healing Potion 재고: "
		<< workshop.GetStockByName("Healing Potion") << "\n";

	cout << "\n=== 이름으로 지급 테스트 (Healing Potion 3회 지급) ===\n";
	cout << "1회 지급: " << (workshop.DispensePotionByName("Healing Potion") ? "성공" : "실패") << "\n";
	cout << "2회 지급: " << (workshop.DispensePotionByName("Healing Potion") ? "성공" : "실패") << "\n";
	cout << "3회 지급: " << (workshop.DispensePotionByName("Healing Potion") ? "성공" : "실패") << "\n";

	cout << "현재 재고: " << workshop.GetStockByName("Healing Potion") << "\n";

	cout << "4회 지급(재고 없으면 실패): "
		<< (workshop.DispensePotionByName("Healing Potion") ? "성공" : "실패") << "\n";

	cout << "\n=== 재료로 지급 테스트 (ingredient = Herb) ===\n";
	vector<string> dispensed = workshop.DispensePotionsByIngredient("Herb");

	cout << "지급된 물약 수: " << dispensed.size() << "\n";
	for (const string& name : dispensed)
		cout << "- " << name << "\n";

	cout << "\n=== 공병 반환 테스트 (Healing Potion) ===\n";
	workshop.ReturnPotionByName("Healing Potion");
	workshop.ReturnPotionByName("Healing Potion");
	workshop.ReturnPotionByName("Healing Potion"); // 이미 3이면 더 올라가면 안 됨

	cout << "반환 후 재고(최대 3 유지): "
		<< workshop.GetStockByName("Healing Potion") << "\n";

	cout << "\n=== 최종 상태 ===\n";
	workshop.DisplayAllRecipes();
}
