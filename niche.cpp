#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

class Parfum
{
private:

	int id;
	char* numeEsenta;
	double costBaza;
	int nrNoteOptionale;
	double* costNota;

public:

	Parfum(int id)
	{
		this->numeEsenta = nullptr;
		this->costBaza = 0;
		this->nrNoteOptionale = 0;
		this->costNota = nullptr;

		if (id > 0)
		{
			this->id = id;
		}
		else
		{
			this->id = 0;
		}
	}

	Parfum(int id, const char* numeEsenta, double costBaza, int nrNoteOptionale, double* costNota)
	{
		if (id > 0)
		{
			this->id = id;
		}
		else
		{
			this->id = 0;
		}

		if (numeEsenta != nullptr)
		{
			this->numeEsenta = new char[strlen(numeEsenta) + 1];
			strcpy(this->numeEsenta, numeEsenta);
		}
		else
		{
			this->numeEsenta = nullptr;
		}

		if (costBaza > 0)
		{
			this->costBaza = costBaza;
		}
		else
		{
			this->costBaza = 0;
		}

		if (nrNoteOptionale > 0 && costNota != nullptr)
		{
			this->nrNoteOptionale = nrNoteOptionale;
			this->costNota = new double[nrNoteOptionale];
			for (int i = 0; i < nrNoteOptionale; i++)
			{
				this->costNota[i] = costNota[i];
			}
		}
		else
		{
			this->nrNoteOptionale = 0;
			this->costNota = nullptr;
		}
	}

	Parfum(const Parfum& p)
	{
		this->id = p.id;
		this->costBaza = p.costBaza;
		this->nrNoteOptionale = p.nrNoteOptionale;

		if (p.numeEsenta != nullptr)
		{
			this->numeEsenta = new char[strlen(p.numeEsenta) + 1];
			strcpy(this->numeEsenta, p.numeEsenta);
		}
		else
		{
			this->numeEsenta = nullptr;
		}

		if (p.costNota != nullptr)
		{
			this->costNota = new double[p.nrNoteOptionale];
			for (int i = 0; i < p.nrNoteOptionale; i++)
			{
				this->costNota[i] = p.costNota[i];
			}
		}
		else
		{
			this->costNota = nullptr;
		}
	}

	Parfum& operator=(const Parfum& p)
	{
		if (this != &p)
		{
			delete[] this->numeEsenta;
			delete[] this->costNota;

			this->id = p.id;
			this->costBaza = p.costBaza;
			this->nrNoteOptionale = p.nrNoteOptionale;

			if (p.numeEsenta != nullptr)
			{
				this->numeEsenta = new char[strlen(p.numeEsenta) + 1];
				strcpy(this->numeEsenta, p.numeEsenta);
			}
			else
			{
				this->numeEsenta = nullptr;
			}

			if (p.costNota != nullptr)
			{
				this->costNota = new double[p.nrNoteOptionale];
				for (int i = 0; i < p.nrNoteOptionale; i++)
				{
					this->costNota[i] = p.costNota[i];
				}
			}
			else
			{
				this->costNota = nullptr;
			}
		}
		return *this;
	}

	~Parfum()
	{
		delete[] this->numeEsenta;
		delete[] this->costNota;
	}

	int getid() const
	{
		return id;
	}

	void setid(int id)
	{
		if (id > 0)
		{
			this->id = id;
		}
		else
		{
			this->id = 0;
		}
	}

	const char* getnumeEsenta() const
	{
		return numeEsenta;
	}

	void setnumeEsenta(const char* numeEsenta)
	{
		if (numeEsenta != nullptr)
		{
			delete[] this->numeEsenta;
			this->numeEsenta = new char[strlen(numeEsenta) + 1];
			strcpy(this->numeEsenta, numeEsenta);
		}
	}

	double getcostBaza() const
	{
		return costBaza;
	}

	void setcostBaza(double costBaza)
	{
		if (costBaza > 0)
		{
			this->costBaza = costBaza;
		}
		else
		{
			this->costBaza = 0;
		}
	}

	int getnrNoteOptionale() const
	{
		return nrNoteOptionale;
	}

	double* getcostNota() const
	{
		return costNota;
	}

	void setcostNota(double* costNota, int nrNoteOptionale)
	{
		if (costNota != nullptr && nrNoteOptionale > 0)
		{
			delete[] this->costNota;
			this->nrNoteOptionale = nrNoteOptionale;
			this->costNota = new double[nrNoteOptionale];
			for (int i = 0; i < nrNoteOptionale; i++)
			{
				this->costNota[i] = costNota[i];
			}
		}
	}
};

int main()
{
	double note[] = { 35.5, 80, 120 };

	Parfum p1(1, "Iasomie", 450, 3, note);
	Parfum p2(p1);
	Parfum p3(7);

	p3 = p1;
	p2.setnumeEsenta("Santal");
	p2.setcostBaza(620);

	cout << p1.getid() << " " << p1.getnumeEsenta() << " " << p1.getcostBaza() << endl;
	cout << p2.getid() << " " << p2.getnumeEsenta() << " " << p2.getcostBaza() << endl;
	cout << p3.getid() << " " << p3.getnumeEsenta() << " " << p3.getnrNoteOptionale() << endl;

	cin.get();
	return 0;
}