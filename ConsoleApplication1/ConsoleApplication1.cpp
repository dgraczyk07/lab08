#include <iostream>

using namespace std;


/*struct trojkat {         //do zad.3. z trojkatami
    int a;
    int b;
    int c;

};
void przepisz(trojkat t1, trojkat* t2); */

/*struct Ksiazka {         //do zad.4. z ksiazkami
    string tytul;
    string autor;
    int rok;
    int strony;
}; */

/*struct Produkt {         //do zad.5. z produktami
    string nazwa;
    double cena;
    int ilosc;
};
*/

/*struct Student {          //do zad.6.
    string imie;
    string nazwisko;
    double ocena;
};
*/

/*struct DataUrodzenia {    //do zad.7
    int dzien;
    string miesiac;
    int rok;
};

struct Osoba {             //do zad.7.
    string imie;
    string nazwisko;
    DataUrodzenia data;
};*/

/*struct Punkt {                   // do zad.8
    int x;
    int y;
};

Punkt utworzPunkt(int x, int y) {
    Punkt p;   //obiekt Punkt
    p.x = x;
    p.y = y;
    return p;
}
void Zadanie8() {
    int x1, y1, x2, y2;

    cout << "Podaj wspolrzedne pierwszego punktu: " << endl;
    cin >> x1 >> y1;

    cout << "Podaj wspolrzedne drugiego punktu: " << endl;
    cin >> x2 >> y2;

    Punkt p1 = utworzPunkt(x1, y1);
    Punkt p2 = utworzPunkt(x2, y2);

    cout << "Pierwszy punkt: (" << p1.x << ", " << p1.y << ")" << endl;
    cout << "Drugi punkt: (" << p2.x << ", " << p2.y << ")" << endl;
    
}*/

/*struct Pracownik {                           //do zad.9.
    string imie;
    string nazwisko;
    double wynagrodzenie;
};

void podwyzka(Pracownik* osoba, double procent) {
    osoba->wynagrodzenie = osoba->wynagrodzenie + (osoba->wynagrodzenie * (procent / 100.0));
}*/

struct Samochod {
    string marka;
    string model;
    int rok;
    double przebieg;
}



int main()
{
    /*zad.1.
    struct Struktura punkt;
        punkt.x = 2;
        punkt.y = 4;

    

     cout << "X wynosi: " << punkt.x << endl;
     cout << "Y wynosi: " << punkt.y << endl;
     */

    /*zad.2.
        struct Struktura prostokat; //x i y zamiast a i b;
            prostokat.x = 3;
            prostokat.y = 5;

            cout << "Pole prostokata wynosi: " << prostokat.x * prostokat.y << endl;
            */
    /*zad.3.
         //zmiana przed mainem z int x,y na trojkaty
        trojkat trojkat_1 = { 1,2,3 };
        trojkat trojkat_2;

        przepisz(trojkat_1, &trojkat_2); 

        cout << trojkat_2.a << endl << trojkat_2.b << endl << trojkat_2.c << endl;
        */

    /*zad.4.
        struct Ksiazka k_1;
             k_1.tytul = "W pustyni i w puszczy";
             k_1.autor = "Henryk Sienkiewicz";
             k_1.rok = 1911;
             k_1.strony = 300;

        struct Ksiazka k_2;
            k_2.tytul = "Pan Tadeusz";
            k_2.autor = "Adam Mickiewicz";
            k_2.rok = 1834;
            k_2.strony = 350;

            cout << "Tytul ksiazki: " << k_1.tytul << endl << "Autor: " << k_1.autor << endl << "Rok wydania: " << k_1.rok << endl
                << "liczba stron: " << k_1.strony << endl;

            cout << endl << "Tytul ksiazki: " << k_2.tytul << endl << "Autor: " << k_2.autor << endl << "Rok wydania: " << k_2.rok << endl
                << "liczba stron: " << k_2.strony << endl;
            */

    /*zad.5.
    int const tab_size = 5;
    Produkt produkty[5];

    for (int i = 0; i < 5; i++) {
        cout << "Podaj nazwe "<< i+1 << " produktu: " << endl;
        cin >> produkty[i].nazwa;
        cout << "Podaj cene: " << endl;
        cin >> produkty[i].cena;
        cout << "Podaj ilosc sztuk w magazynie: " << endl;
        cin >> produkty[i].ilosc;
        cout << endl;

    }

            double laczna_wartosc = 0;

        cout << "Nazwa\t\tCena\t\tIlosc" << endl;
        cout << "----------------------------------------" << endl;

        for (int i = 0; i < 5; i++) {
            cout << produkty[i].nazwa << "\t\t"
                << produkty[i].cena << "\t\t"
                << produkty[i].ilosc << endl;

            laczna_wartosc += produkty[i].cena * produkty[i].ilosc;
        }

        cout << "----------------------------------------" << endl;
        cout << "Laczna wartosc wszystkich produktow w magazynie: " << laczna_wartosc << endl;

        return 0;
        */  


    /*zad.6.
        int const tab_size = 5;
        Student studenci[5];

        for (int i = 0; i < 5; i++) {
            cout << "Podaj imie " << i + 1 << " studenta:" << endl;
            cin >> studenci[i].imie;
            cout << "Podaj nazwisko " << i + 1 << " studenta: " << endl;
            cin >> studenci[i].nazwisko;
            cout << "Podaj ocene koncowa " << i + 1 << " studenta:" << endl;
            cin >> studenci[i].ocena;
            cout << endl;
        }


        double suma = 0;
        for (int i = 0; i < 5; i++) {
            suma += studenci[i].ocena;
        }
        double srednia = suma/5;
        cout << "Srednia ocen w grupie wynosi: " << srednia << endl;

        int indeks_max = 0;
        for (int i = 1; i < 5; i++) {
            if (studenci[i].ocena > studenci[indeks_max].ocena){
                indeks_max = i;
            }
        }

        cout << "Student z najwyzsza ocena: " << studenci[indeks_max].imie << " " << studenci[indeks_max].nazwisko
             << " (" << studenci[indeks_max].ocena << ")" << endl;

        cout << "Studenci z ocena wyzsza od sredniej:" << endl;
        for (int i = 0; i < 5; i++) {
            if (studenci[i].ocena > srednia) {
                cout << studenci[i].imie << " " << studenci[i].nazwisko << endl;
            }
        }
        */


    /*zad.7.
        Osoba osoba;
        cout << "Podaj imie: " << endl;
        cin >> osoba.imie;
        cout << "Podaj nazwisko: " << endl;
        cin >> osoba.nazwisko;
        cout << "Podaj dzien urodzenia: " << endl;
        cin >> osoba.data.dzien;
        cout << "Podaj miesiac urodzenia: " << endl;
        cin >> osoba.data.miesiac;
        cout << "Podaj rok urodzenia: " << endl;\
        cin >> osoba.data.rok;
        cout << endl;

        cout << "Imie i nazwisko: " << osoba.imie << " " << osoba.nazwisko << endl;
        cout << "Data urodzenia: " << osoba.data.dzien << " " << osoba.data.miesiac << " " << osoba.data.rok << endl;
        return 0;
        */


    /*zad.8.
        Zadanie8(); //przed mainem
        */

    /*zad.9.
        Pracownik pracownik;
        pracownik.imie = "Jan";
        pracownik.nazwisko = "Kowalski";
        pracownik.wynagrodzenie = 3500.0;

        cout << "Pracownik: " << pracownik.imie << " " << pracownik.nazwisko << endl;
        cout << "Wynagrodzenie przed podwyzka: " << pracownik.wynagrodzenie << "zl" << endl;

        podwyzka(&pracownik, 30.0);

        cout << "Wynagrodzenie po podwyzce: " << pracownik.wynagrodzenie << " zl" << endl;

        return 0;
        */

    //zad.10.
        

}

/*void przepisz(trojkat t1, trojkat* t2) {
    t2->a = t1.a;
    t2->b = t1.b;
    t2->c = t1.c;
} */