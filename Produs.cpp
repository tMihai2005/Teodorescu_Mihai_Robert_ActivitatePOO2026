//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//
//using namespace std;
//
//class Produs {
//private:
//	char* denumire;
//	const int id; //atribut constant
//	static int cantitate; //atribut static
//	float pret;
//public:
//	Produs(const char* denumire, int id, float pret) : id(id) {
//		this->denumire = new char[strlen(denumire) + 1];
//		strcpy(this->denumire, denumire);
//		this->pret = pret;
//		Produs::cantitate++;
//	}
//
//#pragma region metoda statica
//	static void afisareCantitate() {
//		cout << "Cantitate: " << Produs::cantitate << endl;
//	}
//#pragma endregion
//
//#pragma region metoda constanta
//void afisare() const {
//	cout << "Denumire: " << denumire << endl;
//	cout << "ID: " << id << endl;
//	cout << "Pret: " << pret << endl;
//	}
//#pragma endregion
//
//~Produs() {
//	delete[] denumire;
//}
//
//};//sfarsit clasa
//	int Produs::cantitate = 0; //initializare atribut static
//
//	void main() {
//		Produs p1("Telefon", 1, 2000);
//		Produs p2("Laptop", 2, 3000);
//		Produs p3("Televizor", 3, 1500);
//		Produs::afisareCantitate();
//
//		//Obiect constant
//		const Produs p4("Tableta", 4, 750);
//
//		//Pointer la obiect constant
//		const Produs* ptr1 = &p1;
//		ptr1->afisare();
//		ptr1 = &p2;
//		
//		//Pointer constant la obiect
//		Produs* const ptr2 = &p1;
//		ptr2->afisare();
//
//		//Apel metoda constanta si metoda statica
//		p4.afisare();
//		Produs::afisareCantitate();
//	}