
#include <iostream>
#include <string> // dla getline()
using namespace std;

int silnia(int s);

void wysokosc(int n, int l);

int sumarek(int z);
int sumaite(int z);

void odwracanie(char tabela[], char tabela2[], int i, int z);
void sprpalindrom(char palindrom[], char palindrom2[], int ii, int x);

void najwiekszyelement(int tab[], int r, int wieksza);
void najwiekszyelementrek(int tab[], int r, int wieksza);

int ciagFibo(int n);
int ciagFiborek(int n);

int potegowanie(int podst, int wykl);
int potegowanierek(int podst, int wykl);

int silniaite(int n);
int silniarek(int n);

int sumando1(int nn);
int sumando1rek(int nn);

int nwd(int a, int b);
int nwdrek(int a, int b);

int nww(int a, int b);
int nwwrek(int a, int b);


int main()
{
    /*
    int s;
    //silnia
    cout << "Podaj liczbę do obliczenia silni: ";
    cin >> s;

    int sil;
    sil = silnia(s);
    cout << sil << endl;
    */

    
    //zadanie 1
    double czas;
    clock_t start, koniec;

    start = clock();   // rozpoczęcie pomiaru

    int n, l = 1;
    cout << "Podaj wysokosc choinki: ";
    cin >> n;

    wysokosc(n, l);
    cout << endl;

    koniec = clock();  // zakończenie pomiaru

    czas = (double)(koniec - start) / CLOCKS_PER_SEC;
    cout << "\n\nCzas działania = " << czas << " s\n";

    return 0;

    

    /*
    //zadanie 2
    int z;
    cout << "Podaj liczbe naturalna: ";
    cin >> z;

    cout << "Suma cyfr rekurencyjnie: " << sumarek(z) << endl;
    cout << "Suma cyfr iteracyjnie: " << sumaite(z) << endl;
  

    //zadanie 3
    char tabela[100];
    char tabela2[100];
    int i = 0;

    cout << "Podaj wyrazenie: ";

    char c;
    while ((c = getchar()) != '\n' && c != EOF && i < 100) {
        tabela[i] = c;
        i++;
    }
    odwracanie(tabela,tabela2, i-1, 0);
    

    //zadanie 4
    char palindrom[100];
    char palindrom2[100];
    int ii = 0;
    int x = 0;

    cout << "Wpisz wyrazenie: ";

    char d;
    while ((d = getchar()) != '\n' && d != EOF && ii < 100) {
        palindrom[ii] = d;
        ii++;
    }

    sprpalindrom(palindrom, palindrom2, ii-1, x);
    

    //zadanie 5
    int r;
    int* tab;

    cout << "Podaj rozmiar tablicy: ";
    cin >> r;

    tab = new int [r];

    for (int i = 0; i < r; i++) {
        cout << "Podaj wartosc dla komorki nr." << i << "  ";
        cin >> tab[i];
    }
    int wieksza = 0;
    najwiekszyelement(tab, r, wieksza);
    najwiekszyelementrek(tab, r, wieksza);
    
    //zadanie 6
    int n;
    cout << "Podaj ktory wyraz ciagu Fibonnaciego chcesz obliczyc: ";
    cin >> n;

    int naj = ciagFibo(n);
    cout << "n-ty wyraz ciagu Fibonacciego to " << naj << endl;
    int naj2 = ciagFiborek(n);
    cout << "n-ty wyraz ciagu Fibonacciego to " << naj2 << endl;
   
    //zadanie 7
    int podst, wykl;
    cout << "Podaj podstawe potegi: ";
    cin >> podst;
    cout << "Podaj wykladnik potegi: ";
    cin >> wykl;

    cout << potegowanie(podst, wykl) << endl;
    cout << potegowanierek(podst, wykl) << endl;
    
    //zadnie 8
    int n;
    cout << "Podaj liczbe naturalna: ";
    cin >> n;

    cout << silniaite(n) << endl;
    cout << silniarek(n) << endl;

    //zadanie 9
    int nn;
    cout << "Podak liczbe naturalna n: ";
    cin >> nn;

    cout << sumando1(nn)<< endl;
    cout << sumando1rek(nn)<< endl;
    
    //zadanie 10
    int a, b;
    cout << "Podaj pierwsza liczbe: ";
    cin >> a;
    cout << "Podaj druga liczbe: ";
    cin >> b;

    if (a >=b ) {
        cout << nwd(a, b) << endl;
        cout << nwdrek(a, b) << endl;
    }
    else {
        int wieksza = a;
        a = b;
        b = wieksza;
        cout << nwd(a, b) << endl;
        cout << nwdrek(a, b) << endl;
    }

    // zadanie 11
    int a, b;
    cout << "Podaj pierwsza liczbe: ";
    cin >> a;
    cout << "Podaj druga liczbe: ";
    cin >> b;


        if (a >= b) {
            cout << nww(a, b) << endl;
            cout << nwwrek(a, b) << endl;
        }
        else {
            int wieksza = a;
            a = b;
            b = wieksza;
            cout << nww(a, b) << endl;
            cout << nwwrek(a, b) << endl;
        }

    */

}
int nww(int a, int b) {
    int c = a;
    int d = b;
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return ((c * d)/a);
}
int nwwrek(int a, int b) {
    return ((a * b) / nwdrek(a, b));
}
int nwd(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b=r;
    }
    return a;
}
int nwdrek(int a, int b) {
    if (b != 0) {
        return nwdrek(b, a%b);
    }
    else if (b == 0) {
        return a;
    }
}
int sumando1(int nn) {
    int max = nn;
    for (int i = max-1; i >= 1; i--) {
        nn = nn + i;
    }
    return nn;
}
int sumando1rek(int nn) {
    if (nn > 1) {
        return nn + sumando1rek(nn - 1);
    }
    if (nn = 1) {
        return 1;
    }
}
int silniaite(int n) {
    int max = n;
    for (int i = 1; i < max;i++) {
        n=n*i;
    }
    return n;
}
int silniarek(int n) {
    if (n > 1) {
        return n* silniarek(n - 1);
    }
    else if (n == 1) {
        return 1;
    }
}
int potegowanierek(int podst, int wykl) {
    if (wykl == 0) {
        return 1;
    }
    else if (wykl == 1) {
        return podst;
    }
    else {
        return potegowanierek(podst, wykl-1)*potegowanie(podst, 1);
    }
}
int potegowanie(int podst, int wykl) {
    if (wykl == 0) {
        return 1;
    }
    else if (wykl == 1) {
        return podst;
    }
    else {
        int wynik = podst;
        for (int i = 2; i <= wykl; i++) {
             podst = podst*wynik;
        }
        return podst;
    }
}
int ciagFiborek(int n) {
    
    if (n == 1) {
        return 0;
    }
    else if (n == 2) {
        return 1;
    }
    else{
        return ciagFiborek(n-2) + ciagFiborek(n-1);
    }
}
int ciagFibo(int n) {
    int suma = 0;
    int tab[100];
    tab[1] = 0;
    tab[2] = 1;
    for (int i = 3; i <= n; i++) {
        tab[i] = tab[i - 1] + tab[i-2];
    }
    return tab[n];
}

void najwiekszyelement(int tab[], int r, int wieksza) {
    for (int i = 0; i < r; i++) {
        if (tab[i] > tab[i + 1]) {
            wieksza = tab[i];
        }
    }
    cout << "Najwiekszy elemet z tablicy: " << wieksza;
    cout << endl;
}
void najwiekszyelementrek(int tab[], int r, int wieksza) {
    if (r > 0) {
        if (tab[r-1] > tab[r]) {
            wieksza = tab[r-1];
        }
        najwiekszyelementrek(tab, r - 1, wieksza);
    }
    else {
        cout << "Najwiekszy element z tablicy: "<<wieksza;
    }
}
void sprpalindrom(char palindrom[], char palindrom2[], int ii, int x) {
    if (ii >= 0) {
        if (palindrom[ii] == palindrom[x]) {
            sprpalindrom(palindrom, palindrom2, ii - 1, x + 1);
            if (ii==0) {
                cout << "To jest palindrom. ";
                return;
            }
        }
        else {
            cout << "To nie jest palindrom. ";
        }
    }
}
void odwracanie(char tabela[], char tabela2[], int i, int z) {

    if (i >= 0) {
        tabela2[z] = tabela[i];
        z++;
        odwracanie( tabela,tabela2, i - 1, z);
    }
    if (i == 0) {
        cout << "Twoje wyrazenie od tylu: ";
        for (int x = 0; x < z; x++) {
            cout << tabela2[x];
        }
        cout << endl;
    }
}
int silnia(int s)
{
    if (s == 1) {
        return 1;
    }
    else
        return s * silnia(s - 1);
}
void wysokosc(int n, int l) {
    if (l<=n) {
            for (int i = 1; i <= (n - l); i++) {
                cout << " ";
            }
            for (int x = 1; x <= ((l * 2) - 1); x++) {
                cout << "*";
            }
            cout << endl;
            l++;
            wysokosc(n, l);
    }
}

int sumarek(int z) { //rekurencyjnie bo funkcj wywołuje samą siebie
    if (z == 0) {
        return 0;
    }
    else {
        return (z % 10) + sumarek(z / 10); //reszta z dzielenia daje nam ostatnią cyfrę liczby podanej przez użytkownia. Przechodzimy do nastpenej petli w ktorej argumentem jest ta liczba pomniejszona o jedną cyfrę, aż w końcu dojdziemy do momentu gdzie argument tej funkcji będzie równy zero
    }
}
int sumaite(int z) { // iteracyjnie bo w returnie mamy już ostateczny wynik
    int suma = 0;
    while (z > 0) {
        suma = suma + (z % 10); // do sumy będziemy dodawać kolejne reszty z dzielenia liczb z które z każdym przebiegiem są skracane o ostatnią cyfrę
        z = z / 10;
    }
    return suma;
}
