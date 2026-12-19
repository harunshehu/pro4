#include <iostream>
using namespace std;







int Food()
{
    int zgjedhja1 = 0;
    cout << "Zgjedh ushqimin: " << endl;
    cout << "1 - Pizza:  5�" << endl;
    cout << "2 - Burger: 3.5�" << endl;
    cout << "3 - Doner:  4�" << endl;
    cout << "4 - Pasta:  6.5�" << endl;
    if (zgjedhja1 > 4 || zgjedhja1 < 1) {
        while (zgjedhja1 > 4 || zgjedhja1 < 1)
        {
            cout << "Zgjedh nje numer nga 1-4." << endl;
            cin >> zgjedhja1;
        }
    }
    return zgjedhja1;

}
float Parate(int ushqimi)
{
	float cmimi = 0;
	float pagesa = 0;
	if (ushqimi == 1)
	{
		cmimi = 5;
	}
	else if (ushqimi == 2)
	{
		cmimi = 3.5;
	}
	else if (ushqimi == 3)
	{
		cmimi = 4;
	}
	else if (ushqimi == 4)
	{
		cmimi = 6.5;
	}
	cout << "Vendosni pagesen: ";
	cin >> pagesa;
	if (pagesa < cmimi)
	{
		while (pagesa < cmimi)
		{
			cout << "Pagesa eshte e pamjaftueshme. Vendosni nje shume me te madhe: ";
			cin >> pagesa;
		}
	}
	return pagesa - cmimi;

}
void Adresa()
{
	string adresa;
	cout << "Vendosni adresen tuaj: ";
	cin >> adresa;
}

int Vleresimi() {
    int vleresimi;

    cout << "Shkruani vleresimin: ";
    cin >> vleresimi;

    return vleresimi;
}

int main()
{
    int zgjedhja = Food();
	float kusuri = Parate(zgjedhja);
    cout <<"Kusuri juaj eshte: "<< kusuri<<endl;
	Adresa();
	int rezultati = Vleresimi();

    cout << "Vleresimi juaj eshte: " << rezultati << endl;
	cout << "Ju faleminderit per porosine tuaj!" << endl;

	return 0;

}
