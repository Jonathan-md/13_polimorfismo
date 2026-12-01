#include<iostream>
#include<string>
using namespace std;

class Cadena{
	private:
		string texto;
	public:
		Cadena(string texto = "");
		int longitud();
		Cadena operator+(Cadena& c);
		bool operator==(Cadena& c);
		bool operator!=(Cadena& c);
        bool operator<(Cadena& c);
        bool operator>(Cadena& c);
        bool operator<=(Cadena& c);
        bool operator>=(Cadena& c);
		bool operator !();
		char operator[](int i);
		friend ostream& operator<<(ostream& os, Cadena c);
		friend istream& operator>>(istream& is, Cadena& c);
};

Cadena::Cadena(string texto){
	this->texto=texto;
}

int Cadena::longitud(){
	return this->texto.length();
}

Cadena Cadena::operator+(Cadena& c){
	Cadena resul(this->texto+c.texto);
	return resul;
}

bool Cadena::operator==(Cadena& c){
	return this->texto==c.texto;
}

bool Cadena::operator!=(Cadena& c){
	return this->texto!=c.texto;
}

bool Cadena::operator<(Cadena& c){
	return this->texto<c.texto;
}

bool Cadena::operator>(Cadena& c){
	return this->texto >c.texto;
} 

bool Cadena::operator<=(Cadena& c){
	return this->texto <=c.texto;
}

bool Cadena::operator>=(Cadena& c){
	return this->texto >=c.texto;
} 

bool Cadena::operator!(){
	return this->texto.empty();
}

char Cadena::operator[](int i){
	return this->texto[i];
}

ostream& operator<<(ostream& os,Cadena c){
	os<<c.texto;
	return os;
}

istream& operator>>(istream& is,Cadena& c){
	getline(is, c.texto);
	return is;
}

int main(){
	Cadena cad1,cad2,resul;
	int opc,Sopc,indi;
	
	do{
		cout<<"1. Añadir cadenas"<<endl;
		cout<<"2. Concatenar cadenas"<<endl;
		cout<<"3. Comparar cadenas"<<endl;
		cout<<"4. Verificar si una cadena esta vacia"<<endl;
		cout<<"5. Acceder un caracter individual"<<endl;
		cout<<"6. Determinar la longitud"<<endl;
		cout<<"7. Salir"<<endl<<endl;
		
		cout<<"Selecciona una opcion: ";
		cin>>opc;
		cin.ignore();
		
		switch(opc){
			case 1:
				break;
			case 2:
				break;
			case 3:
				break;
			case 4:
				break;
			case 5:
				break;
			case 6:
				break;
			case 7:
				break;
			default:
				break;
		}
	}while(opc !=7);
	
	return 0;
}
