//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//
//using namespace std;
//
//enum TipEmail{NORMAL, IMPORTANT, EVENIMENT};
//
//class Email {
//	const int idEmail; //obligatoriu
//	char subiect[50]; //obligatoriu
//	string deLa; //obligatoriu
//	string* catre = NULL;
//	int nrAdreseDestinatie = 0;
//	char* continut = NULL;
//	TipEmail tip; //obligatoriu
//
//	int zi; //obligatoriu
//	int luna; //obligatoriu
//	int an; //obligatoriu
//
//public:
//	Email(int id, const char* subiect, string deLa, TipEmail tip, int zi, int luna, int an):idEmail(id) {
//		strcpy(this->subiect, subiect);
//		this->deLa = deLa;
//		this->tip = tip;
//		this->zi = zi;
//		this->luna = luna;
//		this->an = an;
//		
//		this->catre = NULL;
//		this->continut = NULL;
//		this->nrAdreseDestinatie = 0;
//	}
//
//	friend void operator<<(ostream& consola, Email& email);
//	friend void operator>>(istream& in, Email& email);
//
//	//supraincarcare operatori in clasa
//	Email operator+(const char* adresa) {
//
//		//facem o copie pentru this prin constructorul cu parametri
//		Email rezultat(this->idEmail, this->subiect, this->deLa, this->tip, this->zi, this->luna, this->an);
//
//		//daca avem constructorul de copiere
//		//Email copie = *this;
//
//		string adresaNoua = string(adresa);
//		string* destinatari = new string[this->nrAdreseDestinatie + 1];
//		for (int i = 0; i < this->nrAdreseDestinatie; i++)
//			destinatari[i] = this->catre[i];
//		destinatari[this->nrAdreseDestinatie] = adresaNoua;
//		strcpy(rezultat.subiect, this->subiect);
//		rezultat.nrAdreseDestinatie = this->nrAdreseDestinatie + 1;
//		rezultat.catre = destinatari;
//		return rezultat;
//	}
//
//	//operator=
//	void operator=(const Email& email) {
//		//este constant
//		//this->idEmail = email.idEmail;
//		strcpy(this->subiect, email.subiect);
//		this->deLa = email.deLa;
//		this->zi = email.zi;
//		this->luna = email.luna;
//		this->an = email.an;
//
//		delete[] this->continut;
//		if (email.continut != NULL) {
//			this->continut = new char[strlen(email.continut) + 1];
//			strcpy(this->continut, email.continut);
//		}
//		else this->continut = NULL;
//
//		delete[] this->catre;
//		if (email.nrAdreseDestinatie != 0) {
//			this->catre = new string[email.nrAdreseDestinatie];
//			for (int i = 0; i < email.nrAdreseDestinatie; i++)
//				this->catre[i] = email.catre[i];
//			this->nrAdreseDestinatie = email.nrAdreseDestinatie;
//		}
//		else {
//			this->nrAdreseDestinatie = 0;
//			this->catre = NULL;
//		}
//		this->tip = email.tip;
//	}
//
//	//constructor de copiere
//	Email(const Email& email):idEmail(email.idEmail) {
//		strcpy(this->subiect, email.subiect);
//		this->deLa = email.deLa;
//		this->zi = email.zi;
//		this->luna = email.luna;
//		this->an = email.an;
//
//		if (email.continut != NULL) {
//			this->continut = new char[strlen(email.continut) + 1];
//			strcpy(this->continut, email.continut);
//		}
//		else this->continut = NULL;
//
//		if (email.nrAdreseDestinatie != 0) {
//			this->catre = new string[email.nrAdreseDestinatie];
//			for (int i = 0; i < email.nrAdreseDestinatie; i++)
//				this->catre[i] = email.catre[i];
//			this->nrAdreseDestinatie = email.nrAdreseDestinatie;
//		}
//		else {
//			this->nrAdreseDestinatie = 0;
//			this->catre = NULL;
//		}
//		this->tip = email.tip;
//	}
//
//	void oFunctie() {
//		int an = this->an;
//	}
//
//	int getId() {
//		return this->idEmail;
//	}
//
//	~Email() {
//		if (this->continut != NULL)
//			delete[] this->continut;
//		delete[] this->catre;
//	}
//};
//
////supraincarcare operatori in zona globala
//void operator<<(ostream& consola, Email& email) {
//	consola << std::endl << " -----------------";
//	consola << endl << email.getId();
//	consola << endl << "Subiect: " << email.subiect;
//	consola << endl << "De la: " << email.deLa;
//	consola << endl << "Data: " << email.zi<< "."<<email.luna<<"."<<email.an;
//	consola << endl << "Tip (0=NORMAL, 1=IMPORTANT, 2=EVENIMENT): "<< email.tip;
//	if (email.continut == NULL)
//		consola << endl << "Fara continut";
//	else 
//		consola << endl << email.continut;
//	if (email.nrAdreseDestinatie == 0)
//		consola << endl << "Catre: -";
//	else {
//		consola << endl << "Catre: ";
//		for (int i = 0; i < email.nrAdreseDestinatie; i++)
//			consola << email.catre[i] << "; ";
//	}
//}
//
//void operator>>(istream& in, Email& email) {
//	cout << endl << "Date email";
//	//este constant - NU se mai poate modifica
//	//cout << endl << "Noul ID: ";
//	//in >> email.idEmail;
//	cout << endl << "Subiect: ";
//	in >> email.subiect;
//	cout << endl << "De la: ";
//	in >> email.deLa;
//	cout << endl << "Continut: ";
//	char buffer[10000];
//	in>>buffer;
//
//	if (email.continut != NULL)
//		delete[] email.continut;
//	email.continut = new char[strlen(buffer) + 1];
//	strcpy(email.continut, buffer);
//
//	cout << endl << "Numar destinatari: ";
//	in >> email.nrAdreseDestinatie;
//
//	if (email.catre != NULL)
//		delete[] email.catre;
//	email.catre = new string[email.nrAdreseDestinatie];
//	for (int i = 0; i < email.nrAdreseDestinatie; i++) {
//		cout << endl << "Catre: ";
//		in >> email.catre[i];
//	}
//	cout << endl << "Tip email (1=IMPORTANT, 2=NORMAL, 3=EVENIMENT): ";
//	int tipCitit;
//	in >> tipCitit;
//	switch (tipCitit) {
//	case 1:
//		email.tip = TipEmail::IMPORTANT;
//		break;
//	case 2:
//		email.tip = TipEmail::NORMAL;
//		break;
//	case 3:
//		email.tip = TipEmail::EVENIMENT;
//		break;
//	default:
//		email.tip = TipEmail::NORMAL;
//	}
//	cout << endl << "Zi: ";
//	in >> email.zi;
//	cout << endl << "Luna: ";
//	in >> email.luna;
//	cout << endl << "An: ";
//	in >> email.an;
//}
//
////supraincarcare string + email
//Email operator+(const char* adresa, Email email) {
//	return email + adresa;
//}
//
//void main() {
//	Email email(1, "Tutoring C++", "eu@stud.ase.ro", TipEmail::IMPORTANT, 10, 11, 2026);
//	Email* pEmail = new Email(2, "Tutoring C++", "eu@stud.ase.ro", TipEmail::IMPORTANT, 10, 11, 2026);
//
//	cout << email;
//	cout << *pEmail;
//
//	//cin >> email;
//	//cout << email;
//
//	//int vb1 = 10;
//	//int vb2 = vb1 + 10;
//
//	email = email + "test@ase.ro";
//
//	Email email2 = email;
//
//	email2 = email2 + "zoom@ase.ro";
//
//	cout << email2;
//
//	email2 = "test2@ase.ro" + email2;
//
//	//delete pEmail;
//}