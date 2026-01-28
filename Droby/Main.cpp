#include<iostream>
#include<windows.h>
#include<string>
#include<cmath>


long double one, two, three, one_numerator, one_dominatory, two_numerator, two_dominator, three_numerator, three_dominator;

void Get_Fraction()
{
	std::cout << "¬ведите числитель первой дроби\n¬вод: ";
	std::cin >> one_numerator;
	std::cout << "¬ведите знаменатель первой дроби\n¬вод: ";
	std::cin >> one_dominatory;
	while (true) 
	{
		if (one_dominatory == 0)
		{
			std::cout << "ќшибка знаменатель не может быть равен нулю";
		}
		
	}
	std::cout << "¬ведите числитель второй дроби\n¬вод: ";
	std::cin >> two_numerator;
	std::cout << "¬ведите знаменатель второй дроби\n¬вод: ";
	std::cin >> two_dominator;

	
		std::cout << "¬аши дроби: " << 1 << ") " << one_numerator << "/" << one_dominatory << ", " << 2 << ") " << two_numerator << "/" << two_dominator;

}

int main()
{

	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

		
	Get_Fraction();

	return 0;
}