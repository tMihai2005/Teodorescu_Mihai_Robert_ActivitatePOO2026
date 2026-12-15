//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//#include <fstream>
//
//using namespace std;
//
////CLASA CONTBANCAR
//class ContBancar {
//	static int nrConturi;
//	const int idCont;
//	string titularCont;
//	int nrTranzactii;
//	double* istoricTranzactii;
//	//CONSTRUCTOR FARA PARAMETRI
//public:
//	ContBancar() :idCont(nrConturi++) {
//		this->titularCont = "Iancu Lopiră";
//		this->nrTranzactii = 3;
//		this->istoricTranzactii = new double[this->nrTranzactii];
//		this->istoricTranzactii[0] = 12.8;
//		this->istoricTranzactii[1] = 67.67;
//		this->istoricTranzactii[2] = 911.07;
//	}
//	//CONSTRUCTOR CU PARAMETRI
//	ContBancar(const string& titularCont, const double* istoricTranzactii, int nrTranzactii) : idCont(nrConturi++) {
//		this->titularCont = titularCont;
//		if (nrTranzactii > 0 && istoricTranzactii != 0) {
//			this->nrTranzactii = nrTranzactii;
//			this->istoricTranzactii = new double[this->nrTranzactii];
//			for (int i = 0; i < this->nrTranzactii; i++)
//				this->istoricTranzactii[i] = istoricTranzactii[i];
//		}
//		else {
//			this->nrTranzactii = 0;
//			this->istoricTranzactii = new double[1];
//		}
//	}
//	//CONSTRUCTOR DE COPIERE
//	ContBancar(const ContBancar& c) :idCont(nrConturi++) {
//		this->titularCont = c.titularCont;
//		this->nrTranzactii = c.nrTranzactii;
//		this->istoricTranzactii = new double[this->nrTranzactii];
//		for (int i = 0; i < this->nrTranzactii; i++)
//			this->istoricTranzactii[i] = c.istoricTranzactii[i];
//	}
//
//	//GETTERI
//	int getNrConturi() const {
//		return this->nrConturi;
//	}
//	int getNrTranzactii() const {
//		return this->nrTranzactii;
//	}
//	const double* getIstoricTranzactii() const {
//		return this->istoricTranzactii;
//	}
//
//	//DESTRUCTOR
//	~ContBancar() {
//		delete[] this->istoricTranzactii;
//	}
//
//	void scrieInFisierBinar(fstream& fis) const {
//		int n = this->titularCont.size();
//		fis.write((char*)&n, sizeof(n));
//		for (int i = 0; i < n; i++) {
//			fis.write((char*)&this->titularCont[i], sizeof(char));
//		}
//
//		fis.write((char*)&this->nrTranzactii, sizeof(this->nrTranzactii));
//		for (int i = 0; i < this->nrTranzactii; i++) {
//			fis.write((char*)&this->istoricTranzactii[i], sizeof(double));
//		}
//	}
//
//	void citireDinFisierBinar(fstream& fis) {
//		int n = 0;
//		fis.read((char*)&n, sizeof(n));
//		string aux(n, ' ');
//		for (int i = 0; i < n; i++) {
//			fis.read((char*)&aux[i], sizeof(char));
//		}
//		this->titularCont = aux;
//
//		fis.read((char*)&this->nrTranzactii, sizeof(this->nrTranzactii));
//		if (this->istoricTranzactii != nullptr) {
//			delete[] this->istoricTranzactii;
//			this->istoricTranzactii = nullptr;
//		}
//
//		if (this->nrTranzactii > 0) {
//			this->istoricTranzactii = new double[this->nrTranzactii];
//			for (int i = 0; i < this->nrTranzactii; i++) {
//				fis.read((char*)&this->istoricTranzactii[i], sizeof(double));
//			}
//		}
//		else {
//			this->nrTranzactii = 0;
//			this->istoricTranzactii = new double[1];
//		}
//	}
//
//	//OPERATOR << SI >>
//	friend ostream& operator<<(ostream& out, const ContBancar& c) {
//		out << "ID cont: " << c.idCont << endl;
//		out << "Titular cont: " << c.titularCont << endl;
//		out << "Numar tranzactii: " << c.nrTranzactii << endl;
//		out << "Istoric tranzactii: ";
//		for (int i = 0; i < c.nrTranzactii; i++)
//			out << c.istoricTranzactii[i] << " ";
//		out << endl;
//		return out;
//	}
//	friend istream& operator>>(istream& in, ContBancar& c) {
//		cout << "Titularul contului bancar este: ";
//		char buffer[100]; in >> buffer;
//		cout << "Numarul de tranzactii efectuate este: "; in >> c.nrTranzactii;
//		if (c.istoricTranzactii) delete[] c.istoricTranzactii;
//		if (c.nrTranzactii > 0) {
//			c.istoricTranzactii = new double[c.nrTranzactii];
//			for (int i = 0; i < c.nrTranzactii; i++) {
//				cout << "IstoricTranzactii[" << i << "]: ";
//				in >> c.istoricTranzactii[i];
//			}
//		}
//		else {
//			c.nrTranzactii = 0;
//			c.istoricTranzactii = new double[1];
//		}
//		return in;
//	}
//
//	//OPERATOR << SI >> IN FISIERE (CONTBANCAR)
//	friend ofstream& operator<<(ofstream& out, const ContBancar& c) {
//		out << c.idCont << endl;
//		out << c.titularCont << endl;
//		out << c.nrTranzactii << endl;
//		for (int i = 0; i < c.nrTranzactii; i++)
//			out << c.istoricTranzactii[i] << " ";
//		out << endl;
//		return out;
//	}
//	friend ifstream& operator>>(ifstream& in, ContBancar& c) {
//		char buffer[100]; in >> buffer;
//		in >> c.nrTranzactii;
//		if (c.istoricTranzactii) delete[] c.istoricTranzactii;
//		if (c.nrTranzactii > 0) {
//			c.istoricTranzactii = new double[c.nrTranzactii];
//			for (int i = 0; i < c.nrTranzactii; i++)
//				in >> c.istoricTranzactii[i];
//		}
//		else {
//			c.nrTranzactii = 0;
//			c.istoricTranzactii = new double[1];
//		}
//		return in;
//	}
//
//	//OPERATOR=
//	ContBancar& operator=(const ContBancar& c) {
//		if (this != &c) {
//			this->titularCont = c.titularCont;
//			delete[] this->istoricTranzactii;
//			if (c.nrTranzactii > 0 && c.istoricTranzactii != 0) {
//				this->nrTranzactii = c.nrTranzactii;
//				this->istoricTranzactii = new double[this->nrTranzactii];
//				for (int i = 0; i < this->nrTranzactii; i++)
//					this->istoricTranzactii[i] = c.istoricTranzactii[i];
//			}
//			else {
//				this->nrTranzactii = 0;
//				this->istoricTranzactii = new double[1];
//			}
//		}
//		return *this;
//	}
//};
//
//int ContBancar::nrConturi = 0; //initializarea atributului static
//
//class ContEconomii : public ContBancar {
//private:
//	float rataDobanda; // ex: 0.05 pentru 5%
//public:
//	ContEconomii() : ContBancar() {
//		this->rataDobanda = 0.04f;
//	}
//	ContEconomii(const string& titularCont, const double* istoricTranzactii, int nrTranzactii, float rataDobanda)
//		: ContBancar(titularCont, istoricTranzactii, nrTranzactii) {
//		this->rataDobanda = 0.0;
//		if (rataDobanda >= 0) this->rataDobanda = rataDobanda;
//	}
//	ContEconomii(const ContEconomii& ce) : ContBancar(ce) {
//		this->rataDobanda = ce.rataDobanda;
//	}
//	ContEconomii& operator=(const ContEconomii& ce) {
//		if (this != &ce) {
//			ContBancar::operator=(ce);
//			this->rataDobanda = ce.rataDobanda;
//		}
//		return *this;
//	}
//	float calculeazaSold() const {
//		float sold = 0.0f;
//		for (int i = 0; i < getNrTranzactii(); i++)
//			sold += getIstoricTranzactii()[i];
//		return sold;
//	}
//	friend ostream& operator<<(ostream& out, const ContEconomii& ce) {
//		out << (const ContBancar &)ce;
//		out << "Rata dobanda: " << (ce.rataDobanda * 100) << "%" << endl;
//		out << "Sold curent: " << ce.calculeazaSold() << endl;
//		return out;
//	}
//	friend ofstream& operator<<(ofstream& out, const ContEconomii& ce) {
//		out << (const ContBancar&)ce;
//		out << (ce.rataDobanda * 100) << endl;
//		out << ce.calculeazaSold() << endl;
//		return out;
//	}
//};
//void main() {
//	ContBancar c1; //apel constructor fara parametri
//	double tranzactii[] = { 400, -50, 175, -20 };
//	ContBancar c2("Marian Fasole", tranzactii, 3); //apel constructor cu parametri
//
//	ContBancar c3(c2); //apel constructor de copiere
//
//	//apel operator=
//	double tranzactiiNoi[] = { 1500, -300, -400 };
//	ContBancar c4("Amalia Tomis", tranzactiiNoi, 2);
//	c4 = c2;
//
//	//apel operator<<
//	cout << "\n--- CONTUL 1 ---" << endl;
//	cout << c1;
//	cout << "\n--- CONTUL 2 ---" << endl;
//	cout << c2;
//	cout << "\n--- CONTUL 3 ---" << endl;
//	cout << c3;
//	cout << "\n--- CONTUL 4 ---" << endl;
//	cout << c4;
//
//	fstream fisierb("fisierb.txt", ios::out | ios::binary);
//	c1.scrieInFisierBinar(fisierb);
//	fisierb.close();
//
//	fstream fisierc("fisierb.txt", ios::in | ios::binary);
//	ContBancar cCitit;
//	c1.citireDinFisierBinar(fisierc);
//	fisierc.close();
//	cout << "\n--- CONT CITIT DIN FISIER BINAR ---" << endl;
//	cout << cCitit;
//}