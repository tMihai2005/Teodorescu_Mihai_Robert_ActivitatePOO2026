//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//
//using namespace std;
//
//class Biblioteca {
//public:
//	class Carte {
//	private:
//		char* titlu;
//		char* autor;
//		int nrPagini;
//		float pret;
//
//	public:
//		//Functii prietene
//		friend void afisareCarte(Carte c);
//		friend void modificaPret(Carte& c, float pretNou);
//
//		// Constructor implicit
//		Carte() {
//			titlu = new char[1]; titlu[0] = '\0';
//			autor = new char[1]; autor[0] = '\0';
//			nrPagini = 0;
//			pret = 0;
//		}
//
//		//Constructor cu parametri
//		Carte(const char* titlu, const char* autor, int nrPagini, float pret){
//			this->titlu = new char[strlen(titlu) + 1];
//			strcpy(this->titlu, titlu);
//			this->autor = new char[strlen(autor) + 1];
//			strcpy(this->autor, autor);
//			this->nrPagini = nrPagini;
//			this->pret = pret;}
//
//		//Constructor de copiere
//		Carte(const Carte& c) {
//			this->titlu = new char[strlen(c.titlu) + 1];
//			strcpy(this->titlu, c.titlu);
//			this->autor = new char[strlen(c.autor) + 1];
//			strcpy(this->autor, c.autor);
//			this->nrPagini = c.nrPagini;
//			this->pret = c.pret;
//		}
//
//		//Destructor
//		~Carte() {
//			delete[] this->titlu;
//			delete[] this->autor;
//		}
//
//		//Operator==
//		bool operator==(const Carte& c) const {
//			return strcmp(titlu, c.titlu) == 0 && strcmp(autor, c.autor) == 0 &&
//				nrPagini == c.nrPagini && pret == c.pret;
//		}
//	};
//private:
//	char* denumire;
//	Carte* carti;
//	int nrCarti;
//public:
//	Biblioteca(const char* denumire, int nrCarti) {
//		this->denumire = new char[strlen(denumire) + 1];
//		strcpy(this->denumire, denumire);
//		this->nrCarti = nrCarti;
//		carti = new Carte[nrCarti];
//	}
//
//	Biblioteca(const Biblioteca& b) {
//		denumire = new char[strlen(b.denumire) + 1];
//		strcpy(this->denumire, b.denumire);
//		nrCarti = b.nrCarti;
//		carti = new Carte[b.nrCarti];
//		for (int i = 0; i < b.nrCarti; i++)
//			carti[i] = b.carti[i];
//	}
//
//	~Biblioteca() {
//		delete[] denumire;
//		delete[] carti;
//	}
//
//	//Operator=
//	Biblioteca& operator=(const Biblioteca& b) {
//		if (this != &b) {
//			delete[] denumire;
//			denumire = new char[strlen(b.denumire) + 1];
//			strcpy(denumire, b.denumire);
//			nrCarti = b.nrCarti;
//			carti = new Carte[b.nrCarti];
//			for (int i = 0; i < b.nrCarti; i++)
//				this->carti[i] = b.carti[i];
//		}
//		return *this;
//	}
//
//	//Setarea unei carti
//	void setCarte(int id, const Carte& c) {
//		if (id >= 0 && id < nrCarti) {
//			carti[id] = c;
//		}
//	}
//
//	//Afisarea bibliotecii
//	void afisareBiblioteca() {
//		cout << "\nBiblioteca: " << denumire << endl;
//		cout << "Numar carti: " << nrCarti << endl;
//		for (int i = 0; i < nrCarti; i++) {
//			cout << "Carte " << i + 1 << ": " << endl;
//			afisareCarte(carti[i]);
//		}
//	}
//};
//
////Functie prietena pentru afisare
//void afisareCarte(Biblioteca::Carte c) {
//	cout << "\nTitlu: " << c.titlu;
//	cout << "\nAutor: " << c.autor;
//	cout << "\nNumar pagini: " << c.nrPagini;
//	cout << "\nPret: " << c.pret << " lei\n";
//}
//
//void modificaPret(Biblioteca::Carte& c, float pretNou) {
//	c.pret = pretNou;
//}
//
//void main() {
//	Biblioteca::Carte c1("Ion", "Liviu Rebreanu", 300, 25.5);
//	Biblioteca::Carte c2("Morometii", "Marin Preda", 400, 30.0);
//	Biblioteca::Carte c3("Baltagul", "Mihail Sadoveanu", 250, 20.0);
//	Biblioteca b1("Biblioteca Centrala", 3);
//	b1.setCarte(0, c1);
//	b1.setCarte(1, c2);
//	b1.setCarte(2, c3);
//	b1.afisareBiblioteca(); //modificarea pretului
//	modificaPret(c2, 35.0); //actualizarea cartii
//
//	Biblioteca::Carte c4(c1); //testarea constructorului de copiere Carte
//	cout << "\nCarte copiata!!!\n";
//	afisareCarte(c4);
//
//	if (c1 == c4) //testarea operatorului ==
//		cout << "\nCartile sunt identice!\n";
//	else cout << "\nCartile sunt diferite!\n";
//
//	Biblioteca b2(b1); //testarea constructorului de copiere Biblioteca
//	cout << "\n--- Biblioteca copiata ---\n";
//	b2.afisareBiblioteca();
//
//	Biblioteca b3("Biblioteca noua", 1); //testarea operatorului =
//	b3 = b1;
//	cout << "\n--- Biblioteca atribuita ---\n";
//	b3.afisareBiblioteca();
//}