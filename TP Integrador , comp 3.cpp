#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;


bool esEscalera(vector<int> dados) {
    bool tiene1 = false, tiene2 = false, tiene3 = false;
    bool tiene4 = false, tiene5 = false, tiene6 = false;


    for (int i = 0; i < dados.size(); i++) {
        if (dados[i] == 1) tiene1 = true;
        if (dados[i] == 2) tiene2 = true;
        if (dados[i] == 3) tiene3 = true;
        if (dados[i] == 4) tiene4 = true;
        if (dados[i] == 5) tiene5 = true;
        if (dados[i] == 6) tiene6 = true;
    }


    if (tiene1 && tiene2 && tiene3) return true; // baja
    if (tiene4 && tiene5 && tiene6) return true; // alta
    if (tiene2 && tiene4 && tiene6) return true; // par
    if (tiene1 && tiene3 && tiene5) return true; // impar

    return false;
}

int main() {
    srand(time(0));

    string jugador1, jugador2;
    int oro1 = 150, oro2 = 150;
    vector<int> dados1(3), dados2(3);

    cout << "========================================"<< endl;
    cout << "     COMPETENCIA #3 - ESCALERAS "<< endl;
    cout << "========================================\n";
    cout << "Escaleras validas: {1,2,3} {4,5,6} {2,4,6} {1,3,5}"<< endl;

    // Nombres de jugadores
    cout << "Ingrese nombre del Jugador 1: ";
    getline(cin, jugador1);
    cout << "Ingrese nombre del Jugador 2: ";
    getline(cin, jugador2);

    cout << "Cada jugador comenzara con 150 monedas de oro."<< endl;
    cout << "Presione ENTER para comenzar..."<< endl;
    cin.ignore();

    // --- TIRADA JUGADOR 1 ---
    cout << "Turno de " << jugador1 << ". Presione ENTER para tirar los dados..."<< endl;
    cin.ignore();

    cout << jugador1 << " tira: [ ";
    for (int i = 0; i < 3; i++) {
        dados1[i] = rand() % 6 + 1;
        cout << dados1[i] << " ";
    }
    cout << "] ";
    bool esc1 = esEscalera(dados1);
    cout << (esc1 ? "-> Escalera " : "-> No es escalera ") << endl;

    // --- TIRADA JUGADOR 2 ---
    cout << "Turno de " << jugador2 << ". Presione ENTER para tirar los dados..."<< endl;
    cin.ignore();

    cout << jugador2 << " tira: [ ";
    for (int i = 0; i < 3; i++) {
        dados2[i] = rand() % 6 + 1;
        cout << dados2[i] << " ";
    }
    cout << "] ";
    bool esc2 = esEscalera(dados2);
    cout << (esc2 ? "-> Escalera " : "-> No es escalera ") << endl<< endl;

    // --- RESULTADOS ---
    cout << "RESULTADO DE LA COMPETENCIA #3:"<< endl;
    if (esc1 && !esc2) {
        oro1 += 50;
        cout << jugador1 << " gana +50 monedas de oro."<< endl;
    } else if (!esc1 && esc2) {
        oro2 += 50;
        cout << jugador2 << " gana +50 monedas de oro."<< endl;
    } else if (esc1 && esc2) {
        oro1 += 25;
        oro2 += 25;
        cout << "Ambos jugadores obtienen escalera, +25 monedas cada uno."<< endl;
    } else {
        cout << "Ninguno obtuvo escalera. Nadie gana monedas."<< endl;
    }

    cout << "----------------------------------------"<< endl;
    cout << "Oro total: " << jugador1 << " = " << oro1
         << " | " << jugador2 << " = " << oro2 << endl;
    cout << "========================================"<< endl;

    return 0;
}
