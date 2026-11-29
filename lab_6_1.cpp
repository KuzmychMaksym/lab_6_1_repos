// lab_6_1_r.cpp 
// Лабораторна робота № 6_1
// Ітераційний спосіб
// Кузьмич Максим 
// Варіант 27

#include <iostream>
#include <iomanip>
#include <time.h>

using namespace std;

void Create(int* a, const int size, const int Low, const int High)
{
	for (int i = 0; i < size; i++)
		a[i] = Low + rand() % (High - Low + 1);
}
void Print(int* a, const int size)
{
	for (int i = 0; i < size; i++)
		cout << setw(4) << a[i];
	cout << endl;
}
void Obrahynok (int* a, const int size, int& sum, int& count) {
	for (int i = 0; i < size; i++) {
		if (a[i] > 0 || a[i] % 3 != 0) {
			count++;
			sum += a[i];
			a[i] = 0;
		}
	}
}
int main()
{
	srand((unsigned)time(NULL));

	const int size = 22;
	int a[size];
	int Low = -10;
	int High = 35;

	Create(a, size, Low, High);
	Print(a, size);

	int count = 0;
	int sum = 0;

	Obrahynok(a, size, sum, count);
	cout << "count = " << count << endl;
	cout << "sum = " << sum << endl;
	Print(a, size);
	
}
