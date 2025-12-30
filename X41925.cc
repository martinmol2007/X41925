#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Persona {
    int identificador;
    string name;
};



// Repeticions: nombre de parelles de persones amb el mateix identificador i el mateix nom.
// Conflictes: nombre de parelles de persones amb el mateix identificador i diferent nom.
// Coincidències: nombre de parelles de persones amb diferent identificador i el mateix nom.

int main () {
    int n;
    while (cin >> n) {
        // LEER EL VECTOR
        vector<Persona> v(n);
        for (int i = 0; i < n; i++) {
            cin >> v[i].identificador >> v[i].name;
        }
        int repeticions = 0;
        int conflictes = 0;
        int coincidencies = 0;
        // COMPROBAR TODAS LAS PAREJAS
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (v[i].identificador == v[j].identificador && v[i].name == v[j].name) repeticions++;
                if (v[i].identificador == v[j].identificador && v[i].name != v[j].name) conflictes++;
                if (v[i].identificador != v[j].identificador && v[i].name == v[j].name) coincidencies++;
            }
        }
        cout << repeticions << " " << conflictes << " " << coincidencies << endl;
    }
}