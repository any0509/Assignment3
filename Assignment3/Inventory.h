#pragma once

template <typename T>
class Inventory
{
public:
	Inventory(int capacity = 10);
	~Inventory();
	void AddItem(const T& item);
	void RemoveLastItem();
	int const GetSize();
	int const GetCapacity();
	void const PrintAllItems();

private:
	T* pItems_; // 아이템 객체 저장
	int capacity_; // 인벤토리 최대 공간
	int size_; // 저장된 아이템 개수
};

template <typename T>
Inventory<T>::Inventory(int capacity)
{
	capacity_ = (capacity < 0) ? 1 : capacity;
	pItems_ = new T[capacity_];
	size_ = 0;
}

template <typename T>
Inventory<T>::~Inventory() {
	delete[] pItems_;
	pItems_ = nullptr;
}


template <typename T>
void Inventory<T>::AddItem(const T& item) {
	if ((capacity_ - size_) > 0) {
		pItems_[(size_)] = item;
		++size_;
	}
	else {
		std::cout << "인벤토리가 꽉 찼습니다!" << "\n";
	}
}

template <typename T>
void Inventory<T>::RemoveLastItem() {
	if (size_ == 0) {
		std::cout << "인벤토리가 비어있습니다." << "\n";
	}
	else {
		--size_;
	}
}

template <typename T>
int const Inventory<T>::GetSize() { return size_; }

template <typename T>
int const Inventory<T>::GetCapacity() { return capacity_; }

template <typename T>
void const Inventory<T>::PrintAllItems() {
	for (int i = 0; i < size_; ++i) {
		pItems_[i].PrintInfo();
	}
}