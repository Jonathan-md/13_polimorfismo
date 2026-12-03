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


Rombo::Rombo(double mayor,double menor): Figura("Rombo"){
    D=mayor;
    d=menor;
}

double Rombo::calcularArea(){
    return (D*d)/2;
}

void Rombo::mostrarDatos(){
    cout<<"Figura: "<<nombre<<endl;
    cout<<"Diagonal mayor: "<<D<<endl;
    cout<<"Diagonal menor: "<<d<<endl;
    cout<<"Area: "<<calcularArea()<<endl;
}

void Rombo::dibujar(){
    int n=d/2;

    if(n>5){
    	n=5;
	}

    for(int i=1;i<=n;i++) {
        for(int j=1;j<=n-i; j++){
            cout<<" ";
        }
        for(int j=1;j<=2*i-1;j++){
            cout<<"*";
        }
        cout<<endl;
    }

    for(int i= n-1; i>=1;i--){
        for(int j =1;j<=n-i;j++){
            cout<<" ";
        }
        for(int j=1;j<=2*i-1;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}



int main() {
    float base,altura;
    float D,d;

    cout<<"\nTRIANGULO 1"<<endl;
    cout<<"Ingrese la base: ";
    cin>>base;
    cout<<"Ingrese la altura: ";
    cin>>altura;
    Triangulo t1(base,altura);

    cout<<"\nTRIANGULO 2"<<endl;
    cout<<"Ingrese la base: ";
    cin>>base;
    cout<<"Ingrese la altura: ";
    cin>>altura;
    Triangulo t2(base,altura);

    cout<<"\nRECTANGULO 1"<<endl;
    cout<<"Ingrese la base: ";
    cin>>base;
    cout<<"Ingrese la altura: ";
    cin>>altura;
    Rectangulo r1(base,altura);

    cout<<"\nRECTANGULO 2"<<endl;
    cout<<"Ingrese la base: ";
    cin>>base;
    cout<<"Ingrese la altura: ";
    cin>>altura;
    Rectangulo r2(base,altura);

    cout<<"\nROMBO 1"<<endl;
    cout<<"Ingrese la diagonal mayor: ";
    cin>>D;
    cout<<"Ingrese la diagonal menor: ";
    cin>>d;
    Rombo ro1(D,d);

    cout<<"\nROMBO 2"<<endl;
    cout<<"Ingrese la diagonal mayor: ";
    cin>>D;
    cout<<"Ingrese la diagonal menor: ";
    cin>>d;
    Rombo ro2(D,d);
    
    Figura *figuras[6];
    figuras[0]=&t1;
    figuras[1]=&t2;
    figuras[2]=&r1;
    figuras[3]=&r2;
    figuras[4]=&ro1;
    figuras[5]=&ro2;

    float suma=0;
    float mayor=figuras[0]->calcularArea();

    Figura *figuraMayor=figuras[0];
    for(int i=0;i<6;i++){
        cout<<"\n========================"<<endl;
        figuras[i]->mostrarDatos();
        cout<<"\nDibujo:"<<endl;
        figuras[i]->dibujar();
        suma=suma+figuras[i]->calcularArea();
        if(figuras[i]->calcularArea()>mayor){
            mayor=figuras[i]->calcularArea();
            figuraMayor=figuras[i];
        }
    }
    cout<<"\n========================"<<endl;
    cout<<"RESULTADOS GENERALES"<<endl;
    cout<<"Suma de todas las areas: "<<suma<<endl;
    cout<<"Figura con mayor area: "<<figuraMayor->getNombre()<<endl;
    cout<<"Area mayor: "<<mayor<<endl;
    cout<<"========================"<<endl;

    return 0;
}
