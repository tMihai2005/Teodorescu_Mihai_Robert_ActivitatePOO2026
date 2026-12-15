//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//
//using namespace std;
//
//class Fractie {
//	int numarator;
//	int numitor;
//
//public:
//	Fractie(int numarator, int numitor) {
//		this->numarator = numarator;
//		this->numitor = numitor;
//	}
//
//	//Operatori aritmetici
//	Fractie operator+(const Fractie& f) {
//		int numaratorNou = this->numarator * f.numitor + f.numarator * this->numitor;
//		int numitorNou = this->numitor * f.numitor;
//		return Fractie(numaratorNou, numitorNou);
//	}
//	Fractie operator-(const Fractie& f) {
//		int numaratorNou = this->numarator * f.numitor - f.numarator * this->numitor;
//		int numitorNou = this->numitor * f.numitor;
//		return Fractie(numaratorNou, numitorNou);
//	}
//	Fractie operator*(const Fractie& f) {
//		int numaratorNou = this->numarator * f.numarator;
//		int numitorNou = this->numitor * f.numitor;
//		return Fractie(numaratorNou, numitorNou);
//	}
//	Fractie operator/(const Fractie& f) {
//		if (f.numarator != 0) {
//			int numaratorNou = this->numarator * f.numitor;
//			int numitorNou = this->numitor * f.numarator;
//			return Fractie(numaratorNou, numitorNou);
//		}
//		else {
//			cout << "Imposibil, din cauza impartirii la 0!";
//			return Fractie(0, 1);
//		}
//	}
//
//	//Operatori relationali
//	bool operator<(const Fractie& f) {
//		return (this->numarator * f.numitor < f.numarator * this->numitor);
//	}
//	bool operator>(const Fractie& f) {
//		return (this->numarator * f.numitor > f.numarator * this->numitor);
//	}
//	bool operator==(const Fractie& f) {
//		return (this->numarator * f.numitor == f.numarator * this->numitor);
//	}
//
//	//Operator de atribuire
//	Fractie& operator=(const Fractie& f) {
//		this->numarator = f.numarator;
//		this->numitor = f.numitor;
//		return *this;
//	}
//
//	void afisare() {
//		cout << numarator << "/" << numitor;
//	}
//};
//
//int main() {
//	Fractie f1(2, 3);
//	Fractie f2(5, 8);
//
//	Fractie suma = f1 + f2;
//	Fractie diferenta = f1 - f2;
//	Fractie produs = f1 * f2;
//	Fractie impartire = f1 / f2;
//
//	suma.afisare(); cout << endl;
//	diferenta.afisare(); cout << endl;
//	produs.afisare(); cout << endl;
//	impartire.afisare(); cout << endl;
//
//	cout << "\nf1 < f2: " << (f1 < f2);
//	cout << "\nf1 > f2: " << (f1 > f2);
//	cout << "\nf1 == f2: " << (f1 == f2);
//
//	Fractie f3(5, 6);
//	f3 = f1;
//	cout << "\n\nDupa atribuire, f3 = ";
//	f3.afisare();
//	return 0;
//}