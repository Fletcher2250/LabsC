#include <iostream>
#include "func.h"
#include <windows.h>

int main()
{
	using namespace std;
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int n;
	cout << "Выберите задачу из списка: " << endl;
	cout << "1) String53" << endl;
	cout << "2) Str16" << endl;
	cout << "3) Str23" << endl;
	cout << "4) Str36" << endl;
	cout << "5) Str28" << endl;
	cout << "6) 1" << endl;
	cout << "7) Five3" << endl;
	cout << endl;
	cout << "Ваш выбор: ";
	cin >> n;

	switch (n) {
	case 1:
		String53();
		break;
	case 2:
		Str16();
		break;
	case 3:
		Str23();
		break;
	case 4:
		Str36();
		break;
	case 5:
		Str28();
		break;
	case 6:
		One();
		break;
	case 7:
		Five3();
		break;
	default:
		cout << "Такой задачи нет!!! Выберите другую задачу из списка." << endl;
		break;
	}
}

