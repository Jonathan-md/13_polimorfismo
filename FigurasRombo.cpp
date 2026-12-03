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


Triangulo::Triangulo(double b, double h) :Figura("Triangulo"){
    base=b;
    altura=h;
}
double Triangulo::calcularArea(){
    return (base*altura)/2;
}
void Triangulo::mostrarDatos(){
    cout<<"Figura: "<<nombre<<endl;
    cout<<"Base: "<<base<<endl;
    cout<<"Altura: "<<altura<<endl;
    cout<<"Area: "<<calcularArea()<<endl;
}
void Triangulo::dibujar(){
    int h=altura;
    if(h>8){
		h=8;
	}
    for(int i=1; i<=h;i++){
        for(int j=1;j<=h-i;j++){
            cout<<" ";
        }
        for(int j=1;j<=2*i-1;j++) {
            cout<<"*";
        }
        cout<<endl;
    }
}


Rectangulo::Rectangulo(double b, double h) :Figura("Rectangulo"){
    base=b;
    altura=h;
}

double Rectangulo::calcularArea(){
    return base*altura;
}

void Rectangulo::mostrarDatos(){
    cout<<"Figura: "<<nombre<<endl;
    cout<<"Base: "<<base<<endl;
    cout<<"Altura: "<<altura<<endl;
    cout<<"Area: "<<calcularArea()<<endl;
}

void Rectangulo::dibujar(){
    int b=base;
    int h=altura;

    if(b>12){
    	b=12;
	}
    if(h > 6){
    	h=6;
	}

    for(int i=1;i<=h;i++) {
        for(int j=1;j<=b;j++) {
            cout<<"* ";
        }
        cout<<endl;
    }
}

int main(){
	
	return 0;
}
