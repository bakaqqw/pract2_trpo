#include <iostream>
#include <cmath>

using namespace std;

//zad3
//struct Movie
//{
//	string title;
//	string director;
//	float year;
//};
//bool Classic(const Movie& movie) {
//	const int Current_year = 2025;
//	const int Classic_year = 25;
//
//	return (Current_year - movie.year) >= Classic_year;
//}
//
//void Movies(Movie& movie) {
//	cout << "Введите название фильма: ";
//	cin >> movie.title;
//
//	cout << "Введите режиссёра: ";
//	cin >> movie.director;
//
//	cout << "Введите год выпуска: ";
//	cin >> movie.year;
//}
//void InfoMovie(const Movie& movie) {
//	cout << "Фильм: " << movie.title << endl;
//	cout << "Режиссер: " << movie.director << endl;
//	cout << "Возраст фильма: " << movie.year << endl;
//}


//zad4
//class ComplexNumber {
//private:
//	double real;
//	double imaginary;
//
//	/*void GetInfo() {
//		cout << "1: " << real << " 2." << imaginary << endl;
//	}*/
//public: 
//	ComplexNumber(double r, double i) : real(r), imaginary(i) {
//
//	}
//
//	//Сложение
//	ComplexNumber add(const ComplexNumber& b) const {
//		return ComplexNumber(real + b.real, imaginary + b.imaginary);
//	}
//	// Вычитание
//	ComplexNumber subtract(const ComplexNumber& b) const {
//		return ComplexNumber(real - b.real, imaginary - b.imaginary);
//	}
//	// Умножение
//	ComplexNumber multiply(const ComplexNumber& b) const {
//		return ComplexNumber(
//			real * b.real - imaginary * b.imaginary,
//			real * b.imaginary + imaginary * b.real
//		);
//	}
//	void print() const {
//		if (imaginary >= 0) {
//			cout << real << " + " << imaginary << "i";
//		}
//		else {
//			cout << real << " - " << -imaginary << "i";
//		}
//	}
//};

int main() {
	setlocale(LC_ALL, "RU");
	//zad1(14var)
	/*int mass [] = {1,2,3,6,2,3,4,5,3};
	int n = sizeof(mass) / sizeof(mass[0]);
	int t = 3;
	cout << "Элемент " << t << " появлялся по индексам: ";
	for (int i = 0; i < n; i++)
	{
		if (mass[i] == t) {
			cout << i << " ";
		}
	}*/
	

	//zad2(14var)
	 
	


	//zad3(14var)
	//Фильм считается классикой когда ему больше или равно 25 лет
	/*Movie film;

	Movies(film);

	cout << "О фильме:" << endl;
	InfoMovie(film);

	cout << "Проверка на классику!" << endl;
	if (Classic(film)) {
		cout << "Этот фильм - Классика!" << endl;
		cout << "Ему уже " << (2025 - film.year) << " лет" << endl;
	}
	else {
		cout << "Этот фильм не считается классикой" << endl;
		cout << "Ему всего " << (2025 - film.year) << " лет" << endl;
	}*/



	//zad4
	//ComplexNumber num1(3, 4);
	//ComplexNumber num2(1, -2);

	//cout << "num1= ";num1.print(); cout << endl;
	//cout << "num2= ";num2.print(); cout << endl;

	//ComplexNumber sum = num1.add(num2); //сумма
	//cout << "num1 + num2 = "; sum.print(); cout << endl;

	//ComplexNumber razn = num1.subtract(num2); //вычитание
	//cout << "num1 - num2 = "; razn.print(); cout << endl;

	//ComplexNumber umnoz = num1.multiply(num2);
	//cout << "num1 * num2 = "; umnoz.print(); cout << endl;

	return 0;
}