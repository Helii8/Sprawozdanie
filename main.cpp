#include <iostream>
#include <string>

using namespace std;

class Zwierzak {
public:
    string imie;
    int wiek;

    
    void dajGlos() {
        cout << imie << " mowi: Hau hau!" << endl;
    }

    void podajWiek() {
        if (wiek < 0) {
            cout << "Blad: Wiek nie moze byc ujemny!" << endl;
        } else {
        cout << "Mam " << wiek << " lat." << endl;
        }
    }
};

int main() {
    Zwierzak mojPies;
    mojPies.imie = "Burek";
    mojPies.wiek = -5;
    
    mojPies.dajGlos();
    mojPies.podajWiek();

    return 0;
}
//powiazanie z issue