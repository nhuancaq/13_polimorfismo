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