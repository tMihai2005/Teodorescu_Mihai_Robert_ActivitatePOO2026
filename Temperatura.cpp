//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//
//using namespace std;
//
//class TemperaturaFahrenheit;
//class TemperaturaCelsius {
//	int grade;
//	char* unitate;
//public:
//	TemperaturaCelsius(int grade, const char* unitate) {
//		this->grade = grade;
//		this->unitate = new char[strlen(unitate) + 1];
//		strcpy(this->unitate, unitate);
//	}
//	~TemperaturaCelsius() {
//		delete[] this->unitate;
//	}
//
//	//Constructor de conversie
//	TemperaturaCelsius(int grade) {
//		this->grade = grade;
//		this->unitate = new char[8];
//		strcpy(this->unitate, "Celsius");
//	}
//
//	int getGrade()const {
//		return this->grade;
//	}
//
//	//Operatori de cast
//	operator int() const {
//		return this->grade;
//	}
//	operator float() const {
//		return (float)this->grade;
//	}
//
//	operator TemperaturaFahrenheit() const;
//};
//
//class TemperaturaFahrenheit {
//	int grade;
//public:
//	TemperaturaFahrenheit(int grade) {
//		this->grade = grade;
//	}
//	int getGrade()const {
//		return this->grade;
//	}
//};
//
////Operator de conversie
//TemperaturaCelsius::operator TemperaturaFahrenheit() const {
//	int fahrenheit = this->grade * 9 / 5 + 32;
//	return TemperaturaFahrenheit(fahrenheit);
//}
//
//void main() {
//	TemperaturaCelsius t1 = 30; //apelare constructor de conversie
//	int grade = (int)t1; //apelare operator de cast
//	TemperaturaFahrenheit t2 = t1; //conversie intre obiecte
//	cout << "Temperatura in grade Celsius este: " << grade << endl;
//	cout << "Temperatura in grade Fahrenheit este: " << t2.getGrade() << endl;
//}