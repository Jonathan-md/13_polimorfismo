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

class Triangulo : public Figura {
private:
    double base, altura;

public:
    Triangulo(double, double);
    double calcularArea();
    void mostrarDatos();
    void dibujar();
};

class Rectangulo : public Figura {
private:
    double base, altura;

public:
    Rectangulo(double, double);
    double calcularArea();
    void mostrarDatos();
    void dibujar();
};

class Rombo : public Figura {
private:
    double D, d;

public:
    Rombo(double, double);
    double calcularArea();
    void mostrarDatos();
    void dibujar();
};

Figura::Figura(string n){
    nombre = n;
}
Figura::~Figura(){
}
string Figura::getNombre(){
    return nombre;
}

int main(){
	
	return 0;
}
