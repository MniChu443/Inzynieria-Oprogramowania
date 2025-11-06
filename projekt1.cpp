#include <iostream>

using namespace std;

long long silnia_iteracyjnie(int n) {
    long long wynik = 1;
    for (int i = 1; i <= n; i++) {
        wynik *= i;
    }
    return wynik;
}

int main() {
    int a, b;
    cout << "Podaj liczbe calkowita ";
    cin >> a >> b;
    int wyjscie;
    do {
        cout << endl;
        cout << endl;
        cout << "MENU" << endl;
        cout << "Podaj numer czynnosci, ktora chcesz wykonac" << endl;
        cout << "0. Wyjscie" << endl;
        cin >> wyjscie;
	if (wyjscie == 1){
		int n;
		cout<<"Podaj liczbe dla ktorej chcesz policzyc silnie"<<endl;
		cin >> n;
		silnia_iteracyjnie(a);
	}


    } while(wyjscie != 0);
    return 0;
}
