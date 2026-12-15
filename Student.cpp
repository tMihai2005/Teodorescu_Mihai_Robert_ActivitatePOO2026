//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//
//using namespace std;
//
////clasa
//class Student {
//private:
//	char* nume;
//	char serie;
//	int grupa;
//	int varsta;
//	float medie;
//	bool integralist;
//	string* note;
//	int nrNote;
//public:
//
//#pragma region constructor implicit
//	Student() {
//		this->nume = new char[strlen("Balan Antonio Marcel") + 1];
//		strcpy(this->nume, "Balan Antonio Marcel");
//		this->serie = 'A';
//		this->grupa = 1043;
//		this->varsta = 21;
//		this->medie = 7.93;
//		this->integralist = true;
//
//		this->nrNote = 5;
//		this->note = new string[this->nrNote];
//		this->note[0] = "10";
//		this->note[1] = "9";
//		this->note[2] = "8";
//		this->note[3] = "10";
//		this->note[4] = "9";
//	}
//#pragma endregion
//
//#pragma region constructor cu parametri
//	Student(const char* nume, float medie, string* note, int nrNote, bool integralist) {
//		this->nume = new char[strlen(nume) + 1];
//		strcpy(this->nume, nume);
//		this->serie = 'A';
//		this->grupa = 1043;
//		this->varsta = 21;
//		this->medie = medie;
//		this->integralist = integralist;
//
//		this->nrNote = nrNote;
//		this->note = new string[this->nrNote];
//		for (int i = 0; i < nrNote; i++)
//			this->note[i] = note[i];
//	}
//#pragma endregion
//
//#pragma region destructor
//	~Student() {
//		delete[] this->nume;
//		delete[] this->note;
//	}
//#pragma endregion
//
//#pragma region getteri si setteri
//	char* getNume() {
//		return this->nume;
//	}
//	float getMedie() {
//		return this->medie;
//	}
//	void setMedie(float medie) {
//		this->medie = medie;
//	}
//	void setGrupa(int grupa) {
//		this->grupa = grupa;
//	}
//#pragma endregion
//
//	//afisare
//	void afisare() {
//		cout << "Numele studentului este: " << this->nume << endl;
//		cout << "Seria unde este repartizat studentul este: " << this->serie << endl;
//		cout << "Grupa unde se afla studentul este: " << this->grupa << endl;
//		cout << "Varsta studentului este: " << this->varsta << endl;
//		cout << "Media din anul trecut este: " << this->medie << endl;
//		cout << "Studentul este integralist (0=NU, 1=DA)? " << this->integralist << endl;
//		cout << "Numarul de note este: " << this->nrNote << endl;
//		cout << "Notele acestuia sunt: " << endl;
//		for (int i = 0; i < this->nrNote; i++)
//			cout << this->note[i] << " ";
//		cout << endl;
//	}
//	};
//
//	void main() {
//		Student s1;
//		string note[] = { "10", "9", "8", "10", "9" };
//		Student s2("Balon Virgil Alexandru", 8.07, note, 5, false);
//		s1.afisare();
//		cout << endl;
//		s2.afisare();
//
//		//Apel getter
//		cout << endl;
//		cout << "Numele studentului este: " << s1.getNume() << endl;
//		cout << "Media studentului este: " << s1.getMedie() << endl;
//
//		//Apel setter
//		s1.setMedie(9.5);
//		s1.setGrupa(1044);
//		cout << endl;
//
//		//Afisam modificarile
//		cout << "Dupa modificari: \n";
//		cout << "Numele studentului este: " << s1.getNume() << endl;
//		cout << "Media studentului este: " << s1.getMedie() << endl;
//	}