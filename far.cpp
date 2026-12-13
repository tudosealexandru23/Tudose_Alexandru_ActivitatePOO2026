#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

class Far {
private:
	char* nume;
	int inaltime;
	float razaLumina;

public:
	Far() : nume(nullptr), inaltime(0), razaLumina(0) {
		nume = new char[strlen("Fara nume") + 1];
		strcpy(nume, "Fara nume");
		cout << "Far creat implicit\n";
	}

	Far(const char* nume, int inaltime, float razaLumina) {
		if (nume != nullptr && strlen(nume) > 0 && strlen(nume) < 30) {
			this->nume = new char[strlen(nume) + 1];
			strcpy(this->nume, nume);
		}
		else {
			this->nume = nullptr;
		}
		if (inaltime > 0) {
			this->inaltime = inaltime;
		}
		else {
			this->inaltime = 0;
		}
		if (razaLumina > 0) {
			this->razaLumina = razaLumina;
		}
		else {
			this->razaLumina = 0;
		}
		cout << "Far creat cu parametri\n";
	}

	Far(const Far& f) {
		if (f.nume != nullptr) {
			nume = new char[strlen(f.nume) + 1];
			strcpy(nume, f.nume);
		}
		else {
			nume = nullptr;
		}
		inaltime = f.inaltime;
		razaLumina = f.razaLumina;
		cout << "Far copiat\n";
	}

	~Far() {
		cout << "Se demoleaza farul " << (nume ? nume : "necunoscut") << "\n";
		delete[] nume;
		nume = nullptr;
	}

	const char* getNume() const {
		return nume;
	}

	void setNume(const char* nume) {
		if (nume != nullptr && strlen(nume) > 0 && strlen(nume) < 30) {
			delete[] this->nume;
			this->nume = new char[strlen(nume) + 1];
			strcpy(this->nume, nume);
		}
	}

	int getInaltime() const {
		return inaltime;
	}

	void setInaltime(int inaltime) {
		if (inaltime > 0) {
			this->inaltime = inaltime;
		}
	}

	float getRazaLumina() const {
		return razaLumina;
	}

	void setRazaLumina(float razaLumina) {
		if (razaLumina > 0) {
			this->razaLumina = razaLumina;
		}
	}

	Far& operator=(const Far& f) {
		if (this != &f) {
			delete[] nume;
			if (f.nume != nullptr) {
				nume = new char[strlen(f.nume) + 1];
				strcpy(nume, f.nume);
			}
			else {
				nume = nullptr;
			}
			inaltime = f.inaltime;
			razaLumina = f.razaLumina;
		}
		cout << "Far atribuit\n";
		return *this;
	}

	void afisare() const {
		cout << "Far: " << (nume ? nume : "necunoscut") << " | inaltime: " << inaltime
			<< " m | raza luminii: " << razaLumina << " km" << endl;
	}
};

int main() {
	Far f1("Capul Midia", 30, 22.5f);
	f1.afisare();

	Far f2 = f1;
	f2.afisare();

	Far f3;
	f3 = f1;
	f3.afisare();

	f3.setNume("Sulina");
	f3.setInaltime(50);
	f3.setRazaLumina(31.2f);
	cout << "Dupa modificari:\n";
	f3.afisare();

	cout << f3.getNume() << " are " << f3.getInaltime() << " m\n";

	return 0;
}
