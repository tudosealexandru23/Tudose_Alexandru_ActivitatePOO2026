#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
#include <stdexcept>
using namespace std;

class Carte {
private:
	char* titlu;
	int nrPagini;
	float pret;

public:
	Carte() {
		titlu = new char[strlen("Necunoscut") + 1];
		strcpy(titlu, "Necunoscut");
		nrPagini = 0;
		pret = 0;
	}

	Carte(const char* titlu, int nrPagini, float pret) {
		if (titlu == nullptr || strlen(titlu) == 0) {
			throw invalid_argument("Titlu invalid");
		}
		if (nrPagini <= 0) {
			throw invalid_argument("Numar de pagini invalid");
		}
		if (pret < 0) {
			throw invalid_argument("Pret invalid");
		}
		this->titlu = new char[strlen(titlu) + 1];
		strcpy(this->titlu, titlu);
		this->nrPagini = nrPagini;
		this->pret = pret;
	}

	Carte(const Carte& c) {
		titlu = new char[strlen(c.titlu) + 1];
		strcpy(titlu, c.titlu);
		nrPagini = c.nrPagini;
		pret = c.pret;
	}

	~Carte() {
		delete[] titlu;
	}

	Carte& operator=(const Carte& c) {
		if (this != &c) {
			delete[] titlu;
			titlu = new char[strlen(c.titlu) + 1];
			strcpy(titlu, c.titlu);
			nrPagini = c.nrPagini;
			pret = c.pret;
		}
		return *this;
	}

	const char* getTitlu() const {
		return titlu;
	}

	int getNrPagini() const {
		return nrPagini;
	}

	float getPret() const {
		return pret;
	}

	void setTitlu(const char* titluNou) {
		if (titluNou == nullptr || strlen(titluNou) == 0) {
			throw invalid_argument("Titlu invalid");
		}
		delete[] titlu;
		titlu = new char[strlen(titluNou) + 1];
		strcpy(titlu, titluNou);
	}

	void setNrPagini(int n) {
		if (n <= 0) {
			throw invalid_argument("Numar de pagini invalid");
		}
		nrPagini = n;
	}

	void setPret(float p) {
		if (p < 0) {
			throw invalid_argument("Pret invalid");
		}
		pret = p;
	}

	friend ostream& operator<<(ostream& out, const Carte& c) {
		out << c.titlu << ", " << c.nrPagini << " pagini, " << c.pret << " lei";
		return out;
	}
};

int main() {
	Carte c1("Ion", 350, 39.9f);
	cout << c1 << endl;

	Carte c2 = c1;
	c2.setTitlu("Enigma Otiliei");
	cout << c2 << endl;

	Carte c3;
	c3 = c2;
	cout << c3 << endl;

	try {
		c3.setNrPagini(420);
		c3.setPret(-10);
		cout << c3 << endl;
	}
	catch (const invalid_argument& e) {
		cout << "Eroare: " << e.what() << endl;
	}

	try {
		Carte c4("", 100, 20);
		cout << c4 << endl;
	}
	catch (const exception& e) {
		cout << "Eroare: " << e.what() << endl;
	}

	cout << c3.getTitlu() << " costa " << c3.getPret() << " lei" << endl;

	return 0;
}
