//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//#include <cstring>
//
//using namespace std;
//
//class Ghiozdan {
//	char* marca;
//	int capacitate;
//	float greutate;
//	int nrBuzunare;
//public:
//	Ghiozdan() {
//		marca = new char[strlen("Necunoscuta") + 1];
//		strcpy(marca, "Necunoscuta");
//
//		capacitate = 0;
//		greutate = 0;
//		nrBuzunare = 0;
//	}
//	Ghiozdan(const char* marca, int capacitate,
//		float greutate, int nrBuzunare) {
//
//		this->marca = new char[strlen(marca) + 1];
//		strcpy(this->marca, marca);
//
//		this->capacitate = capacitate;
//		this->greutate = greutate;
//		this->nrBuzunare = nrBuzunare;
//	}
//	Ghiozdan(const Ghiozdan& g) {
//		marca = new char[strlen(g.marca) + 1];
//		strcpy(marca, g.marca);
//
//		capacitate = g.capacitate;
//		greutate = g.greutate;
//		nrBuzunare = g.nrBuzunare;
//	}
//
//	~Ghiozdan() {
//		delete[] marca;
//	}
//
//	//GETTERI
//	const char* getMarca() const {
//		return marca;
//	}
//	int getCapacitate() const {
//		return capacitate;
//	}
//	float getGreutate() const {
//		return greutate;
//	}
//	int getNumarBuzunare() const {
//		return nrBuzunare;
//	}
//
//	//SETTERI
//	void setMarca(const char* marca) {
//		if (this->marca != nullptr) {
//			delete[] this->marca;
//		}
//		this->marca = new char[strlen(marca) + 1];
//		strcpy(this->marca, marca);
//	}
//	void setCapacitate(int capacitate) {
//		this->capacitate = capacitate;
//	}
//	void setGreutate(float greutate) {
//		this->greutate = greutate;
//	}
//	void setNumarBuzunare(int nrBuzunare) {
//		this->nrBuzunare = nrBuzunare;
//	}
//
//	//OPERATOR =
//	// // Operator =
//	Ghiozdan& operator=(const Ghiozdan& g) {
//		if (this != &g) {
//			delete[] marca;
//
//			marca = new char[strlen(g.marca) + 1];
//			strcpy(marca, g.marca);
//
//			capacitate = g.capacitate;
//			greutate = g.greutate;
//			nrBuzunare = g.nrBuzunare;
//		}
//
//		return *this;
//	}
//	// OPERATOR <<
//	friend ostream& operator<<(ostream& out, const Ghiozdan& g) {
//		out << "Marca: " << g.marca << endl;
//		out << "Capacitate: " << g.capacitate << " litri" << endl;
//		out << "Greutate: " << g.greutate << " kg" << endl;
//		out << "Numar buzunare: " << g.nrBuzunare << endl;
//
//		return out;
//	}
//};
//
//class GhiozdanExtensibil :public Ghiozdan {
//private:
//	bool esteExtensibil;
//	int capacitateSuplimentara;
//public:
//	GhiozdanExtensibil() :Ghiozdan() {
//		this->esteExtensibil = true;
//		this->capacitateSuplimentara = 1;
//	}
//	GhiozdanExtensibil(const char* marca, int nrBuzunare, float greutate, int capacitate, bool esteExtensibil, int capSuplimentara) : Ghiozdan(marca, capacitate, greutate, nrBuzunare){
//		this->esteExtensibil = esteExtensibil;
//		this->capacitateSuplimentara = capSuplimentara;
//	}
//	GhiozdanExtensibil(bool esteExtensibil, int capSuplimentara):Ghiozdan("Marca", 20, 10, 3) {
//		this->esteExtensibil = esteExtensibil;
//		this->capacitateSuplimentara = capSuplimentara;
//	}
//
//	~GhiozdanExtensibil() {
//	}
//
//	GhiozdanExtensibil& operator=(const GhiozdanExtensibil& g) {
//		if (this != &g){
//			(Ghiozdan)*this = (Ghiozdan)g;
//			this->capacitateSuplimentara = g.capacitateSuplimentara;
//			this->esteExtensibil = g.esteExtensibil;
// }
//		return *this;
//	}
//
//	GhiozdanExtensibil& operator=(const Ghiozdan& g) {
//		(Ghiozdan)*this = (Ghiozdan)g;
//		this->capacitateSuplimentara = 10;
//		this->esteExtensibil = true;
//		return *this;
//	}
//};
//
//void main() {
//	Ghiozdan g("Adidas", 20, 1.2f, 6);
//	GhiozdanExtensibil ge1(true,4);
//	cout << "Capacitate initiala ge1: " << ge1.getCapacitate() << endl;
//
//	ge1 = g;
//	cout << "Capacitate ge1 dupa ge1 = g: " << ge1.getCapacitate() << endl;
//
//	GhiozdanExtensibil ge2("Adidas", 3, 0.9f, 18, true, 4);
//	ge1 = ge2;
//	cout << "Capacitate ge1 dupa ge1 = ge2: " << ge1.getCapacitate() << endl;
//}