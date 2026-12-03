#include <iostream>
#include <string>
using namespace std;

class Figura {
protected:
    string nombre;

public:
    Figura(string);
    virtual double calcularArea() = 0;
    virtual void mostrarDatos() = 0;
    virtual void dibujar() = 0;
    string getNombre();
    virtual ~Figura();
};

int main(){
	
	return 0;
}
