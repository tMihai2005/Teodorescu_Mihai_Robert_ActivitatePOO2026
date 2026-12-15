//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//#include <fstream>
//
//using namespace std;
//
//class Angajat {
//	char* nume;
//	int nrLuni;
//	int* oreLucrate;
//	int nrMinimOreLucrate;
//	double tarifOraSuplimentara;
//	double coeficientPerformanta;
//public:
//	//CONSTRUCTOR CU PARAMETRI
//	Angajat(const char* nume, int nrLuni, const int* oreLucrate,
//		int nrMinimOreLucrate, double tarifOraSuplimentara, double coeficientPerformanta) {
//		this->nume = new char[strlen(nume) + 1];
//		strcpy(this->nume, nume);
//		this->nrLuni = nrLuni;
//		this->oreLucrate = new int[nrLuni];
//		for (int i = 0; i < nrLuni; i++)
//			this->oreLucrate[i] = oreLucrate[i];
//		this->nrMinimOreLucrate = nrMinimOreLucrate;
//		this->tarifOraSuplimentara = tarifOraSuplimentara;
//		this->coeficientPerformanta = coeficientPerformanta;
//	}
//
//	//CONSTRUCTOR FARA PARAMETRI
//	Angajat() {
//		this->nume = new char[strlen("Iancu") + 1];
//		strcpy(this->nume, "Iancu");
//		this->nrLuni = 4;
//		this->oreLucrate = new int[this->nrLuni];
//		this->oreLucrate[0] = 40;
//		this->oreLucrate[1] = 36;
//		this->oreLucrate[2] = 28;
//		this->oreLucrate[3] = 16;
//		this->nrMinimOreLucrate = 30;
//		this->tarifOraSuplimentara = 53.5;
//		this->coeficientPerformanta = 9.11;
//	}
//
//	//CONSTRUCTOR DE COPIERE
//	Angajat(const Angajat& a) {
//		this->nume = new char[strlen(a.nume) + 1];
//		strcpy(this->nume, a.nume);
//		this->nrLuni = a.nrLuni;
//		this->oreLucrate = new int[nrLuni];
//		for (int i = 0; i < nrLuni; i++)
//			this->oreLucrate[i] = a.oreLucrate[i];
//		this->nrMinimOreLucrate = a.nrMinimOreLucrate;
//		this->tarifOraSuplimentara = a.tarifOraSuplimentara;
//		this->coeficientPerformanta = a.coeficientPerformanta;
//	}
//
//	//OPERATOR=
//	Angajat& operator=(const Angajat& a) {
//		if (this != &a) {
//			delete[] this->nume;
//			delete[] this->oreLucrate;
//
//			this->nume = new char[strlen(a.nume) + 1];
//			strcpy(this->nume, a.nume);
//			this->nrLuni = a.nrLuni;
//			this->oreLucrate = new int[this->nrLuni];
//			for (int i = 0; i < this->nrLuni; i++)
//				this->oreLucrate[i] = a.oreLucrate[i];
//			this->nrMinimOreLucrate = a.nrMinimOreLucrate;
//			this->tarifOraSuplimentara = a.tarifOraSuplimentara;
//			this->coeficientPerformanta = a.coeficientPerformanta;
//		}
//		return *this;
//	}
//
//	//DESTRUCTOR
//	~Angajat() {
//		delete[] this->nume;
//		delete[] this->oreLucrate;
//	}
//
//	//OPERATOR << si >> la ANGAJAT
//	friend ostream& operator<<(ostream& out, const Angajat& a) {
//		out << "Nume: " << a.nume <<endl;
//		out << "Luni de activitate: " << a.nrLuni << endl;
//		out << "Ore lucrate: ";
//		if (a.nrLuni > 0) {
//			out << a.oreLucrate[0];
//			for (int i = 1; i < a.nrLuni; i++)
//				out << " " << a.oreLucrate[i];
//		}
//		out << endl;
//		out << "Numarul minim de ore lucrate: " << a.nrMinimOreLucrate << endl;
//		out << "Tariful per ora suplimentara: " << a.tarifOraSuplimentara << endl;
//		out << "Coeficient de performanta: " << a.coeficientPerformanta << endl;
//		return out;
//	}
//	friend istream& operator>>(istream& in, Angajat& a) {
//		char buffer[100];
//		cout << "Nume: ";
//		in >> buffer;
//
//		if (a.nume) delete[] a.nume;
//		a.nume = new char[strlen(buffer) + 1];
//		strcpy(a.nume, buffer);
//		cout << "Numar luni: ";	in >> a.nrLuni;
//		if (a.nrLuni < 0) a.nrLuni = 0;
//
//		if(a.oreLucrate) delete[] a.oreLucrate;
//		if (a.nrLuni > 0)
//			a.oreLucrate = new int[a.nrLuni];
//		else a.oreLucrate = 0;
//		for (int i = 0; i < a.nrLuni; i++) {
//			cout << "Ore luna " << (i + 1) << ": ";
//			in >> a.oreLucrate[i];
//		}
//		cout << "Numar minim de ore lucrate: ";	in >> a.nrMinimOreLucrate;
//		cout << "Tarif ora suplimentara: ";	in >> a.tarifOraSuplimentara;
//		cout << "Coeficient performanta: ";	in >> a.coeficientPerformanta;
//		return in;
//	}
//
//	//OPERATOR << si >> la FISIERE (ANGAJAT)
//	friend ofstream& operator<<(ofstream& out, const Angajat& a) {
//		out << a.nume << endl;
//		out << a.nrLuni << endl;
//		for (int i = 0; i < a.nrLuni; i++) {
//			out << a.oreLucrate[i];
//			if (i < a.nrLuni - 1) out << " ";
//		}
//		out << endl;
//		out << a.nrMinimOreLucrate << endl;
//		out << a.tarifOraSuplimentara << endl;
//		out << a.coeficientPerformanta << endl;
//		return out;
//	}
//	friend ifstream& operator>>(ifstream& in, Angajat& a) {
//		char buffer[100];
//		if (!(in >> buffer)) return in;
//
//		if (a.nume) delete[] a.nume;
//		a.nume = new char[strlen(buffer) + 1];
//		strcpy(a.nume, buffer);
//		in >> a.nrLuni;
//		if (a.nrLuni < 0) a.nrLuni = 0;
//		if (a.oreLucrate) delete[] a.oreLucrate;
//		if (a.nrLuni > 0) {
//			a.oreLucrate = new int[a.nrLuni];
//			for (int i = 0; i < a.nrLuni; i++) {
//				in >> a.oreLucrate[i];
//			}
//		}
//		else {
//			a.oreLucrate = NULL;
//		}
//		in >> a.nrMinimOreLucrate;
//		in >> a.tarifOraSuplimentara;
//		in >> a.coeficientPerformanta;
//		return in;
//	}
//};
//
//class Manager : public Angajat {
//	float bugetAlocat;
//	int nrSubordonati;
//public:
//	Manager() : Angajat() {
//		this->bugetAlocat = 20000.0;
//		this->nrSubordonati = 4;
//	}
//	Manager(const char* nume, int nrLuni, const int* oreLucrate,
//		int nrMinimOreLucrate, double tarifOraSuplimentara,
//		double coeficientPerformanta, double bugetAlocat, int nrSubordonati)
//		: Angajat(nume, nrLuni, oreLucrate, nrMinimOreLucrate, tarifOraSuplimentara,
//			coeficientPerformanta) {
//		this->bugetAlocat = bugetAlocat;
//		this->nrSubordonati = nrSubordonati;
//	}
//	Manager(const Manager& m) : Angajat(m) {
//		this->bugetAlocat = m.bugetAlocat;
//		this->nrSubordonati = m.nrSubordonati;
//	}
//	Manager& operator=(const Manager& m) {
//		if (this != &m) {
//			Angajat::operator=(m);
//			this->bugetAlocat = m.bugetAlocat;
//			this->nrSubordonati = m.nrSubordonati;
//		}
//		return *this;
//	}
//	~Manager() {} //DESTRUCTOR MANAGER
//
//	//OPERATORII << si >> la MANAGER
//	friend ostream& operator<<(ostream& out, const Manager& m) {
//		out << (Angajat)m;
//		out << "Buget alocat: " << m.bugetAlocat << endl;
//		out << "Subordonati: " << m.nrSubordonati;
//		return out;
//	}
//	friend istream& operator>>(istream& in, Manager& m) {
//		cout << "Angajat: ";	in >> (Angajat&)m;
//		cout << "Buget alocat: ";	in >> m.bugetAlocat;
//		cout << "Subordonati: ";	in >> m.nrSubordonati;
//		return in;
//	}
//
//	//OPERATORII << si >> la FISIERE (MANAGER)
//	friend ofstream& operator<<(ofstream& out, const Manager& m) {
//		out << (const Angajat&)m;
//		out << m.bugetAlocat << endl;
//		out << m.nrSubordonati;
//		return out;
//	}
//	friend ifstream& operator>>(ifstream& in, Manager& m) {
//		in >> (Angajat&)m;
//		in >> m.bugetAlocat;
//		in >> m.nrSubordonati;
//		return in;
//	}
//};
//
//void main() {
//		int ore[] = { 40, 35, 42 };
//		Angajat a1("Sorău", 3, ore, 30, 50.0, 8.5);
//		Manager m1("Rasta", 3, ore, 30, 60.0, 9.5, 25000.0, 5);
//
//		// 1. Citire din fisier text
//		ifstream fin("date_firma.txt", ios::in);
//		Angajat aCitit;
//		Manager mCitit;
//		fin >> aCitit >> mCitit;
//		fin.close();
//
//		// 2. Scriere in fisier text
//		ofstream fout("date_firma.txt", ios::ate);
//		fout << a1 << m1;
//		fout.close();
//
//		// 3. Verificare la consola
//		cout << "=== Angajat citit din fisier ===" << endl;
//		cout << aCitit << endl;
//		cout << "=== Manager citit din fisier ===" << endl;
//		cout << mCitit << endl;
//}