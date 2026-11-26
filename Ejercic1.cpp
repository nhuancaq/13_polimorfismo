#include <iostream>
using namespace std;

class cadena {

    private:
        string texto;
    public:
        cadena(string texto = "");
        int longitud();
        cadena operator+(cadena& c);

        bool operator==(cadena& c);
        bool operator!=(cadena& c);
        bool operator<(cadena& c);
        bool operator>(cadena& c);
        bool operator<=(cadena& c);
        bool operator>=(cadena& c);
        
        bool operator!();

        char operator[](int i);

        friend ostream& operator<<(ostream& os, cadena c);
        friend istream& operator>>(istream& is, cadena& c);
};

Cadena::Cadena(string texto) : texto(texto) {}

int Cadena::longitud() {
    return texto.length();
}

Cadena Cadena::operator+(Cadena& c) {
    return Cadena(texto + c.texto);
}

bool Cadena::operator==(Cadena& c) {
    return texto == c.texto;
}

bool Cadena::operator!=(Cadena& c) {
    return texto != c.texto;
}

bool Cadena::operator<(Cadena& c) {
    return texto < c.texto;
}

bool Cadena::operator>(Cadena& c) {
    return texto > c.texto;
}

bool Cadena::operator<=(Cadena& c) {
    return texto <= c.texto;
}

bool Cadena::operator>=(Cadena& c) {
    return texto >= c.texto;
}

bool Cadena::operator!() {
    return texto.empty();
}

char Cadena::operator[](int i) {
    return texto[i];
}

ostream& operator<<(ostream& os, Cadena c) {
    os << c.texto;
    return os;
}

istream& operator>>(istream& is, Cadena& c) {
    getline(is, c.texto);
    return is;
}

int main() {
    Cadena c1, c2, c3;
    int opcion;

    do {
        cout << "\n--- MENU MANIPULACION DE CADENAS ---\n";
        cout << "1. Ingresar cadenas\n";
        cout << "2. Concatenar cadenas\n";
        cout << "3. Comparar cadenas\n";
        cout << "4. Determinar si una cadena esta vacia\n";
        cout << "5. Acceder a un caracter individual\n";
        cout << "6. Determinar la longitud\n";
        cout << "7. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;
        cin.ignore(); // Descarta el salto de línea pendiente antes de usar getline()

        switch (opcion) {
            case 1:
                cout << "Ingrese la primera cadena (c1): ";
                cin >> c1;
                cout << "Ingrese la segunda cadena (c2): ";
                cin >> c2;
                break;

            case 2:
                c3 = c1 + c2;
                cout << "Concatenacion (c1 + c2): \"" << c3 << "\"" << endl;
                break;

            case 3:
                cout << boolalpha; // Imprime true/false en lugar de 1/0
                cout << "c1 == c2 : " << (c1 == c2) << endl;
                cout << "c1 != c2 : " << (c1 != c2) << endl;
                cout << "c1 <  c2 : " << (c1 < c2)  << endl;
                cout << "c1 >  c2 : " << (c1 > c2)  << endl;
                cout << "c1 <= c2 : " << (c1 <= c2) << endl;
                cout << "c1 >= c2 : " << (c1 >= c2) << endl;
                break;

            case 4:
                cout << boolalpha;
                cout << "¿c1 esta vacia? (!c1): " << (!c1) << endl;
                cout << "¿c2 esta vacia? (!c2): " << (!c2) << endl;
                break;

            case 5: {
                int sel, idx;
                cout << "¿Que cadena desea consultar? (1 para c1, 2 para c2): ";
                cin >> sel;
                cout << "Ingrese el indice (comenzando desde 0): ";
                cin >> idx;

                if (sel == 1) {
                    if (idx >= 0 && idx < c1.longitud()) {
                        cout << "Caracter en c1[" << idx << "]: '" << c1[idx] << "'" << endl;
                    } else {
                        cout << "Indice no valido" << endl;
                    }
                } else if (sel == 2) {
                    if (idx >= 0 && idx < c2.longitud()) {
                        cout << "Caracter en c2[" << idx << "]: '" << c2[idx] << "'" << endl;
                    } else {
                        cout << "Indice no valido" << endl;
                    }
                } else {
                    cout << "Seleccion de cadena no valida." << endl;
                }
                break;
            }

            case 6:
                cout << "Longitud de c1: " << c1.longitud() << endl;
                cout << "Longitud de c2: " << c2.longitud() << endl;
                break;

            case 7:
                cout << "Saliendo del programa..." << endl;
                break;

            default:
                cout << "Opcion no valida. Intente de nuevo." << endl;
        }
    } while (opcion != 7);

    return 0;
}