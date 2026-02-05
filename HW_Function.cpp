
#include <iostream>
#include <windows.h>
#include <fcntl.h>
#include <io.h>
using namespace std;

//Завдання 1
//	Написати функцію, яка приймає два параметри : основу степеня та показник степеня і обчислює ступінь числа на основі отриманих даних.
//int power(int a, int n) {
//	int result = 1;
//	for (int i = 0; i < n; i++)
//		{
//		result *= a;
//	}
//	return result;
//}
//int main()
//{
//	SetConsoleCP(1251);
//	SetConsoleOutputCP(1251);
//	
//	int a, n;
//	cout << "Введіть основу степеня: ";
//	cin >> a;
//	cout << "Введіть показник степеня: ";
//	cin >> n;
//	if (n < 0) {
//		cout << "Від'ємні показники не підтримаються" << endl;
//      return 1;
//	}
//	int result = power(a, n);
//	cout << a << " у степені " << n << " = " << result << endl;
//}
//Завдання 2
//Написати функцію, яка отримує як параметри 2 цілих числа і повертає суму чисел з діапазону між ними.
//int sum(int num1, int num2) {
//	int sumnumbers= 0;
//	for (int i = num1; i <= num2; i++) {
//		sumnumbers += i;
//	}
//	return sumnumbers;
//}
//int main()
//{
//	SetConsoleCP(1251);
//	SetConsoleOutputCP(1251);
//	int num1, num2;
//	cout << "Введіть перше число: ";
//	cin >> num1;
//	cout << "Введіть друге число: ";
//	cin >> num2;
//	if (num2 < num1)
//	{
//		int a = num1;
//		num1 = num2;
//		num2 = a;
//	}
//	int sumnumbers = sum(num1, num2);
//	cout << "Сумма чисел від початку діапозону " << num1 << " до " << num2 << " : " << sumnumbers << endl;
//}
//Завдання 3
//Число називається досконалим, якщо сума всіх його дільників дорівнює йому самому.Напишіть функцію пошуку таких чисел у введеному інтервалі.
//int perfectnumber(int num) {
//	if (num <= 1) return 0;
//	int sum = 1;
//	for (int i = 2; i * i <= num; i++) {
//		if (num % i == 0)
//		{
//			sum += i;
//			if (i != num / i) {
//				sum += num / i;
//			}
//		}
//	}
//	return sum;
//}
//int main()
//{
//	SetConsoleCP(1251);
//	SetConsoleOutputCP(1251);
//	int num;
//	cout << "Введіть число для перевірки чи є воно досконалим: ";
//	cin >> num;
//	int sum = perfectnumber(num);
//	cout << "Сума власних дільників числа " << num << " = " << sum << endl;
//	if (sum == num)
//	{
//		cout << "Це досконале число";
//	}
//	else if (sum < num)
//	{ 
//		cout << "Це недостатнє число" << endl;
//	}
//	else
//	{
//		cout << "Це надлишкове число" << endl;
//	}
//}
//Завдання 4
//Напишіть функцію, що виводить на екран передану їй гральну карту.
//wchar_t card(int choice)
//{
//
//    switch (choice)
//    {
//    case 1: return L'\u2665';
//    case 2: return L'\u2666';
//    case 3: return L'\u2660';
//    case 4: return L'\u2663';
//    default: return L'?';
//    }
//}
//
//int main()
//{
//    _setmode(_fileno(stdout), _O_U16TEXT);
//    int choice;
//    wcout << L"Выберите масть:" << endl;;
//    wcout << L"1 - Черви"<<endl;
//    wcout << L"2 - Бубны"<<endl;
//    wcout << L"3 - Пики"<<endl;
//    wcout << L"4 - Крести"<<endl;
//    cin >> choice;
//    wcout << L": " << card(choice) << endl;
//}
//Завдання 5
//Напишіть функцію, яка визначає, чи є "щасливим" шестизначне число.
int sumfunc(int num) {
	int sum = 0;
	while (num > 0) {
		int digit = num % 10;
		sum += digit * digit;
		num /= 10;
	}
	return sum;
}
bool happy(int num) {
	if (num <= 0) return false;
	while (num != 1 && num != 4) {
		num = sumfunc(num);
	}
	return num == 1;
}
int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int num;
	cout << "Введіть число для перевірки, чи є воно ЩАСЛИВИМ";
	cin >> num;
	if (happy(num)) {
		cout << num << " - є щасливим числом";
	}
	else {
		cout << num << " - не є щасливим числом";
	}

}