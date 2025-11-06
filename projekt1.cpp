#include <iostream>
using namespace std;

long long silnia_iteracyjnie(int n) {
    long long wynik = 1;
    for (int i = 1; i <= n; i++) {
        wynik *= i;
    }
    return wynik;
}

bool czyPierwsza(int n) {
    if (n < 2)
        return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return false;
    }
    return true;
}

int main() {
    int wyjscie;
    do {
        cout << endl;
        cout << "MENU" << endl;
        cout << "Podaj numer czynnosci, ktora chcesz wykonac:" << endl;
        cout << "1. Oblicz silnie" << endl;
        cout << "2. Sprawdz czy liczba jest pierwsza" << endl;
        cout << "0. Wyjscie" << endl;
        cin >> wyjscie;

        if (wyjscie == 1) {
            int n;
            cout << "Podaj liczbe dla ktorej chcesz policzyc silnie: ";
            cin >> n;
            cout << "Silnia z " << n << " wynosi " << silnia_iteracyjnie(n) << endl;
        } else if (wyjscie == 2) {
            int n;
            cout << "Podaj liczbe do sprawdzenia czy jest pierwsza: ";
            cin >> n;
            if (czyPierwsza(n))
                cout << n << " jest liczba pierwsza" << endl;
            else
                cout << n << " nie jest liczba pierwsza" << endl;
        }
    } while (wyjscie != 0);

    return 0;
}

