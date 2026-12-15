//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//
//using namespace std;
//
//class Produs {
//	char* denumire;
//	float pret;
//	int nrAprovizionari;
//	int* cantitate;
//	const int id;
//	static int contor;
//public:
//	Produs(const char* denumire, float pret, int nrAprovizionari, const int* cantitate) :id(contor++) {
//		this->denumire = new char[strlen(denumire) + 1];
//		strcpy(this->denumire, denumire);
//		this->pret = pret;
//		this->nrAprovizionari = nrAprovizionari;
//		this->cantitate = new int[this->nrAprovizionari];
//		for (int i = 0; i < this->nrAprovizionari; i++)
//			this->cantitate[i] = cantitate[i];
//	}
//	Produs() :id(contor++) {
//		this->denumire = new char[strlen("Lapte") + 1];
//		strcpy(this->denumire, "Lapte");
//		this->pret = 5.4;
//		this->nrAprovizionari = 3;
//		this->cantitate = new int[this->nrAprovizionari];
//		this->cantitate[0] = 5;
//		this->cantitate[1] = 6;
//		this->cantitate[2] = 7;
//	}
//	Produs(const Produs& p) :id(contor++) {
//		this->denumire = new char[strlen(p.denumire) + 1];
//		strcpy(this->denumire, p.denumire);
//		this->pret = p.pret;
//		this->nrAprovizionari = p.nrAprovizionari;
//		this->cantitate = new int[this->nrAprovizionari];
//		for (int i = 0; i < this->nrAprovizionari; i++)
//			this->cantitate[i] = p.cantitate[i];
//	}
//	~Produs() {
//		delete[] this->denumire;
//		delete[] this->cantitate;
//	}
//	Produs& operator=(const Produs& p) {
//		if (this != &p) {
//			delete[] this->denumire;
//			delete[] this->cantitate;
//			this->denumire = new char[strlen(p.denumire) + 1];
//			strcpy(this->denumire, p.denumire);
//			this->pret = p.pret;
//			this->nrAprovizionari = p.nrAprovizionari;
//			this->cantitate = new int[this->nrAprovizionari];
//			for (int i = 0; i < this->nrAprovizionari; i++)
//				this->cantitate[i] = p.cantitate[i];
//		}
//		return *this;
//	}
//	friend ostream& operator<<(ostream& out, const Produs& p) {
//		out << "Denumire: " << p.denumire << endl;
//		out << "Pret: " << p.pret << endl;
//		out << "ID: " << p.id << endl;
//		out << "Numar aprovizionari: " << p.nrAprovizionari << endl;
//		out << "Cantitati: ";
//		for (int i = 0; i < p.nrAprovizionari; i++)
//			out << p.cantitate[i] << " ";
//		out << endl;
//		return out;
//	}
//	friend istream& operator>>(istream& in, Produs& p) {
//		char buffer[100];
//		cout << "Denumire: ";
//		in >> buffer;
//		delete[] p.denumire;
//		p.denumire = new char[strlen(buffer) + 1];
//		strcpy(p.denumire, buffer);
//
//		cout << "Pret: ";
//		in >> p.pret;
//
//		cout << "Numar aprovizionari: ";
//		in >> p.nrAprovizionari;
//
//		delete[] p.cantitate;
//		if (p.nrAprovizionari > 0) {
//			p.cantitate = new int[p.nrAprovizionari];
//			for (int i = 0; i < p.nrAprovizionari; i++) {
//				cout << "Cantitate[" << i << "]: ";
//				in >> p.cantitate[i];
//			}
//		}
//		else {
//			p.nrAprovizionari = 0;
//			p.cantitate = NULL;
//		}
//		return in;
//	}
//};
//
//int Produs::contor = 0;
//
//class ProdusPromotional : public Produs {
//	float reducere;
//	char* dataExpirare;
//public:
//ProdusPromotional() : Produs() {
//		this->reducere = 15;
//		this->dataExpirare = new char[strlen("31.12.2026") + 1];
//		strcpy(this->dataExpirare, "31.12.2026");
//	}
//	ProdusPromotional(float reducere, const char* dataExpirare)
//		: Produs("Paine", 4.5f, 2, new int[2] { 10, 12 }) {
//		this->reducere = reducere;
//		this->dataExpirare = new char[strlen(dataExpirare) + 1];
//		strcpy(this->dataExpirare, dataExpirare);
//	}
//	ProdusPromotional(float reducere, const char* dataExpirare,
//					const char* denumire, float pret, int nrAprovizionari,
//					const int* cantitate) : Produs(denumire, pret, nrAprovizionari, cantitate){
//		this->reducere = reducere;
//		this->dataExpirare = new char[strlen(dataExpirare) + 1];
//		strcpy(this->dataExpirare, dataExpirare);
//	}
//	ProdusPromotional(const ProdusPromotional& pp) :Produs(pp) {
//		this->reducere = pp.reducere;
//		this->dataExpirare = new char[strlen(pp.dataExpirare) + 1];
//		strcpy(this->dataExpirare, pp.dataExpirare);
//	}
//	~ProdusPromotional() {
//		delete[] this->dataExpirare;
//	}
//	ProdusPromotional& operator=(const ProdusPromotional& pp) {
//		if (this != &pp) {
//			Produs::operator=(pp);
//			delete[] this->dataExpirare;
//			this->reducere = pp.reducere;
//			this->dataExpirare = new char[strlen(pp.dataExpirare) + 1];
//			strcpy(this->dataExpirare, pp.dataExpirare);
//		}
//		return *this;
//	}
//	friend ostream& operator<<(ostream& out, const ProdusPromotional& pp) {
//		out << (const Produs&)pp;
//		out << "Reducere: " << pp.reducere << endl;
//		out << "Data expirare: " << pp.dataExpirare;
//		out << endl;
//		return out;
//	}
//	friend istream& operator>>(istream& in, ProdusPromotional& pp) {
//		in >> (Produs&)pp;
//		cout << "Reducere: ";
//		in >> pp.reducere;
//		char buffer[100];
//		cout << "Data expirare: ";
//		in >> buffer;
//		delete[] pp.dataExpirare;
//		pp.dataExpirare = new char[strlen(buffer) + 1];
//		strcpy(pp.dataExpirare, buffer);
//		return in;
//	}
//};
//void main() {
//	int cantitati[] = { 7,8,9 };
//	Produs p1("Faina", 2.3f, 3, cantitati);
//	Produs p2;
//	Produs p3 = p1;
//	cout << p1 << endl;
//	cout << p2 << endl;
//	cout << p3 << endl;
//
//	cout << "PRODUSE PROMOTIONALE" << endl;
//	ProdusPromotional pp1;
//	ProdusPromotional pp2(33.3f, "24.12.2026");
//	int cantitatiMalai[] = { 16, 24, 32 };
//	ProdusPromotional pp3(11.5f, "19.12.2026", "Malai", 6.7f, 3, cantitatiMalai);
//	ProdusPromotional pp4 = pp2;
//	cout << pp1 << endl;
//	cout << pp2 << endl;
//	cout << pp3 << endl;
//	cout << pp4 << endl;
//}