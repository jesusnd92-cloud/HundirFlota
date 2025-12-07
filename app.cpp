#include <iostream>
using namespace std;


const int TAM = 12;
char tablero[TAM][TAM]; 

// Funciones del menú
void mostrarTablero(char tablero[TAM][TAM]) {
    cout << "\n   ";
    for (int i = 0; i < TAM; i++) cout << i << " ";
    cout << "\n";

    for (int i = 0; i < TAM; i++) {
        cout << (i < 10 ? " " : "") << i << " ";
        for (int j = 0; j < TAM; j++) {
            cout << tablero[i][j] << " ";
        }
        cout << "\n";
    }
}

void inicializarTablero(char tablero[TAM][TAM]) {
    for (int i = 0; i < TAM; i++)
        for (int j = 0; j < TAM; j++)
            tablero[i][j] = '~';
}

void colocarBarcos(char tablero[TAM][TAM]) {

    // Portaaviones 4 casillas (posición fija)
    // Filas 2 a 5, columna 3 (vertical)
    for (int i = 2; i < 6; i++)
        tablero[i][3] = 'P';

    // 2 Cruceros (3 casillas)
    // Crucero 1: horizontal fila 8, col 1 a 3
    for (int j = 1; j <= 3; j++)
        tablero[8][j] = 'C';

    // Crucero 2: vertical col 10, filas 4 a 6
    for (int i = 4; i <= 6; i++)
        tablero[i][10] = 'C';

    // 3 Patrulleros (2 casillas)
    // Patrullero 1: fila 0 col 0-1
    tablero[0][0] = 'T';
    tablero[0][1] = 'T';

    // Patrullero 2: fila 10 col 5-6
    tablero[10][5] = 'T';
    tablero[10][6] = 'T';

    // Patrullero 3: vertical fila 6-7 col 8
    tablero[6][8] = 'T';
    tablero[7][8] = 'T';
}

void jugar() {
    cout << "\n>> Iniciando partida...\n\n";

    inicializarTablero(tablero);
    colocarBarcos(tablero);
    mostrarTablero(tablero);
}

void mejoresPuntuaciones() {
    cout << "\n=== MEJORES PUNTUACIONES ===\n";
    cout << "1. Ana - 1500\n";
    cout << "2. Luis - 1200\n";
    cout << "3. Marta - 900\n\n";
}

int main() {
    int opcion = 0;

    do {
        cout << "===== MENU PRINCIPAL =====\n";
        cout << "1. Mostrar tablero\n";
        cout << "2. Jugar\n";
        cout << "3. Mejores puntuaciones\n";
        cout << "4. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                mostrarTablero(tablero);
                break;
            case 2:
                jugar();
                break;
            case 3:
                mejoresPuntuaciones();
                break;
            case 4:
                cout << "\nSaliendo del programa...\n";
                break;
            default:
                cout << "\nOpcion no valida, intente de nuevo.\n\n";
        }

    } while (opcion != 4);

    return 0;
}