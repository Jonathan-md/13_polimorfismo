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
}

istream& operator>>(istream& is,Cadena& c){
	getline(is, c.texto);
	return is;
}

int main(){
	
	
	return 0;
}
