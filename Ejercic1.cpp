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