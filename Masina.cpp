//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//
//using namespace std;
//
//class Masina {
//private:
//	char* marca;
//	char* model;
//	int anFabricatie;
//	float pret;
//
//	friend class ServiceAuto; //clasa prietena cu Masina
//public:
//	Masina(const char* marca, const char* model, int anFabricatie, float pret) {
//		this->marca = new char[strlen(marca) + 1];
//		strcpy(this->marca, marca);
//		this->model = new char[strlen(model) + 1];
//		strcpy(this->model, model);
//		this->anFabricatie = anFabricatie;
//		this->pret = pret;
//		}
//	~Masina() {
//		delete[] marca;
//		delete[] model;
//	}
//
//	friend istream& operator>>(istream& in, Masina& m); //operator>>
//	friend ostream& operator<<(ostream& out, const Masina& m); //operator<<
//	};
//
//class ServiceAuto{
//public:
//	void modificaPret(Masina& m, float pretNou) {
//		m.pret = pretNou;
//	}
//};
//
//#pragma region Supraincarcarea operatorilor
//istream& operator>>(istream& in, Masina& m) {
//	char marcaNoua[50];
//	char modelNou[150];
//	cout << "Introduceti marca masinii: ";
//	in >> marcaNoua;
//	cout << "Introduceti modelul autoturismului: ";
//	in >> modelNou;
//	cout << "Introduceti anul de fabricatie: ";
//	in >> m.anFabricatie;
//	cout << "Introduceti pretul: ";
//	in >> m.pret;
//	delete[] m.marca;
//	m.marca = new char[strlen(marcaNoua) + 1];
//	strcpy(m.marca, marcaNoua);
//	delete[] m.model;
//	m.model = new char[strlen(modelNou) + 1];
//	strcpy(m.model, modelNou);
//	return in;
//}
//
//ostream& operator<<(ostream& out, const Masina& m) {
//	out << "Marca: " << m.marca << endl;
//	out << "Model: " << m.model << endl;
//	out << "An fabricatie: " << m.anFabricatie << endl;
//	out << "Pret: " << m.pret << endl;
//	return out;
//}
//#pragma endregion
//
//void main() {
//	Masina m1("Dacia", "Sandero", 2022, 11000.0f);
//	cout << m1;
//
//	ServiceAuto s1;
//		s1.modificaPret(m1, 10500.0f);
//
//	cout << "\n\nDupa modificarea pretului:\n" << m1;
//}