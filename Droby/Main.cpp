#include "Header.hpp"
/*
long double one, two, three, first_numerator, first_dominatory, second_numerator, second_dominator, theird_numerator, theird_dominator, decimal_first_fraction, decima_second_fraction, decima_theird_fraction;

void Get_Fraction()
{
	std::cout << "¬ведите числитель первой дроби\n¬вод: ";
	std::cin >> first_numerator;
	
	while (true) 
	{
		std::cout << "¬ведите знаменатель первой дроби\n¬вод: ";
		std::cin >> first_dominatory;
		if (first_dominatory == 0)
		{
			std::cout << "ќшибка знаменатель не может быть равен нулю\n";
		}
		else
		{
			break;
		}
		
	}
	decimal_first_fraction = first_numerator / first_dominatory;
	std::cout << "ƒес€тична€ дробь: ";
	std::cout << decimal_first_fraction << "\n";
	std::cout << "¬ведите числитель второй дроби\n¬вод: ";
	std::cin >> second_numerator;
	std::cout << "¬ведите знаменатель второй дроби\n¬вод: ";
	std::cin >> second_dominator;



	std::cout << "¬ведите числитель второй дроби\n¬вод: ";
	std::cin >> first_numerator;

	while (true)
	{
		std::cout << "¬ведите знаменатель второй дроби\n¬вод: ";
		std::cin >> first_dominatory;
		if (first_dominatory == 0)
		{
			std::cout << "ќшибка знаменатель не может быть равен нулю\n";
		}
		else
		{
			break;
		}

	}
	decima_second_fraction = second_numerator / second_dominator;
	std::cout << "ƒес€тична€ дробь: ";
	std::cout << decima_second_fraction << "\n";
	std::cout << "¬аши дроби: " << 1 << ") " << first_numerator << "/" << first_dominatory << " или " << decimal_first_fraction << ", " << 2 << ") " << second_numerator << "/" << second_dominator << " или " << decima_second_fraction;

}
void Sum_raction()
{
	
}


int main()
{

	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

		
	Get_Fraction();

	return 0;
}
*/

class Fraction
{
public:
	long double numerator = 0;
	long double denominator = 1;

	Fraction() : numerator(0), denominator(1) {}

	Fraction(long double numerator, long double denominator) : numerator(numerator), denominator(denominator) {}

	void SetNumerator(long double numerator)
	{
		this->numerator = numerator;
	}
	long double GetNumerator()
	{
		return numerator;
	}
	void SetDenominator(long double denominator)
	{
		this->denominator = denominator;
	}
	long double GetDenominator()
	{
		return denominator;
	}
	void PrintFraction()
	{
		std::cout << numerator << "/" << denominator;
	}
	Fraction& Sum(Fraction fraction)
	{
		Fraction newF;
		newF.SetDenominator(this->denominator * fraction.GetDenominator());
		newF.SetNumerator(this->numerator * fraction.denominator + fraction.numerator * this->denominator);
		return newF;
	}
	Fraction& Multiplication(Fraction fraction)
	{
		Fraction newF;
		newF.SetDenominator(this->denominator * fraction.GetDenominator());
		newF.SetNumerator(this->numerator * fraction.GetNumerator());
		return newF;
	}
	Fraction& Delenie(Fraction fraction)
	{
		Fraction newF;
		newF.SetDenominator(this->numerator * fraction.GetDenominator());
		newF.SetNumerator(this->denominator * fraction.GetNumerator());
	}
	Fraction& Substract(Fraction fraction)
	{
		Fraction newF;
		newF.SetDenominator(this->denominator * fraction.GetDenominator());
		newF.SetNumerator(this->numerator * fraction.denominator - fraction.numerator * this->denominator);
		return newF;
	}
};



int main()
{
	void PrintSum();

	Fraction one(0, 1), two(10, 5), three;
	three = one.Sum(two);

	return 0;
}