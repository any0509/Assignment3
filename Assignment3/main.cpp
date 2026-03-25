#include <iostream>
#include "Inventory.h"
#include "item.h"
using namespace std;

int main() {

	// 인벤토리 생성
	Inventory<Item> inventory(3);


	// 예제 아이템 추가
	inventory.AddItem({ "Gem", 1000 });
	inventory.AddItem({ "Sword", 700});
	inventory.AddItem({ "HPpotion", 100 });
	inventory.AddItem({ "Gun" , 2000 }); // "인벤토리가 꽉 찼습니다!" 출력
	
	cout << "\n아이템 제거 전: \n";
	inventory.PrintAllItems();

	// 아이템 제거
	inventory.RemoveLastItem();
	
	cout << "\n아이템 제거 후: \n";
	inventory.PrintAllItems();

	cout << "\n인벤토리 크기: " << inventory.GetCapacity() << "\n";
	cout << "보관 중인 아이템 개수: " << inventory.GetSize() << "\n";

	
}