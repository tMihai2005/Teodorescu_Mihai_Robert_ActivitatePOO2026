//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//#include <fstream>
//
//using namespace std;
//
//class Concert {
//protected:
//	string artist;
//	int nrBilete;
//	float pretBilet;
//public:
//	//CONSTRUCTOR FARA PARAMETRI
//	Concert() {
//		this->artist = "Coldplay";
//		this->nrBilete = 50000;
//		this->pretBilet = 233.8f;
//	}
//	//CONSTRUCTOR CU PARAMETRI
//	Concert(string artist, int nrBilete, float pretBilet) {
//		this->artist = artist;
//		this->nrBilete = nrBilete;
//		this->pretBilet = pretBilet;
//	}
//	//OPERATOR<<
//	friend ostream& operator<<(ostream& out, const Concert& c) {
//		out << "Artistul care va canta este: " << c.artist << endl;
//		out << "Numarul de bilete vandute este: " << c.nrBilete << endl;
//		out << "Pretul unui bilet este de: " << c.pretBilet << endl;
//		out << endl;
//		return out;
//	}
//	//OPERATOR+=
//	Concert& operator+=(int adaos) {
//		this->nrBilete += adaos;
//		return *this;
//	}
//	//OPERATOR DE CAST EXPLICIT
//	explicit operator float() const {
//		return this->nrBilete * this->pretBilet;
//	}
//	//OPERATOR<< FISIERE
//	friend ofstream& operator<<(ofstream& out, const Concert& c) {
//		out << c.artist << endl;
//		out << c.nrBilete << endl;
//		out << c.pretBilet << endl;
//		out << endl;
//		return out;
//	}
//};
//
//class ConcertCaritabil : protected Concert {
//private:
//	float procentDonat;
//public:
//	ConcertCaritabil(string artist, int nrBilete, float pretBilet,
//		float procentDonat) : Concert(artist, nrBilete, pretBilet) {
//		this->procentDonat = procentDonat;
//	}
//	float sumaDonata() const {
//		float incasariTotale = (float)*this;
//		return incasariTotale * (this->procentDonat / 100.0f);
//	}
//	friend ostream& operator<<(ostream& out, const ConcertCaritabil& cc) {
//		out << (const Concert&)cc;
//		out << "Procentul donat este: " << cc.procentDonat << "%" << endl;
//		return out;
//	}
//};
//
//void main() {
//	Concert c1; //creare constructor fara parametri
//	Concert c2("Puya", 7000, 78.9f); //creare constructor cu parametri
//
//	c2 += 50; //apel operator+=
//	cout << c1; //apel constructor fara parametri
//	cout << c2; //apel constructor cu parametri
//	cout << "Incasari totale concert 2: " << (float)c2 << endl;
//	cout << endl;
//	//apel operator de cast explicit
//
//	//scriere din fisier text
//	ofstream fout("concert.txt", ios::ate);
//	fout << c1;
//	fout.close();
//
//	ConcertCaritabil cc1("Inna", 95000, 134.7f, 25.0f);
//	//creare constructor clasa mostenita
//	cout << (const Concert&)cc1; //apel constructor clasa mostenita
//	cout << "Suma donata: " << cc1.sumaDonata() << endl;
//	//apel metoda
//}