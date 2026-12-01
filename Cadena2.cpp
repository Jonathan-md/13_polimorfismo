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
		cout<<"1. Anadir cadenas"<<endl;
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
				cout<<"Ingresa la primera cadena: ";
				cin>>cad1;
				cout<<"Ingresa la segunda cadena: ";
				cin>>cad2;
				break;
			case 2:
				resul= cad1+cad2;
				cout<<"Concatenacion: "<<resul<<endl;
				break;
			case 3:
				cout<<"C1 == C2: "<<boolalpha<<(cad1==cad2)<<endl;
				cout<<"C1 != C2: "<<(cad1!=cad2)<<endl;
				cout<<"C1 < C2: "<<(cad1<cad2)<<endl;
				cout<<"C1 > C2: "<<(cad1>cad2)<<endl;
				cout<<"C1 <= C2: "<<(cad1<=cad2)<<endl;
				cout<<"C1 >= C2: "<<(cad1>=cad2)<<endl;
				break;
			case 4:
				cout<<"C1 esta vacia: "<<boolalpha<< !cad1<<endl;
				cout<<"C2 esta vacia: "<<!cad2<<endl;
				break;
			case 5:
				cout<<"Ingrese la cadena que desea ver el caracter(1 o 2): ";
				cin>>Sopc;
				cout<<"Ingrese el indice: ";
				cin>>indi;
				
				if(Sopc==1){
					if(indi>=0 && indi<cad1.longitud()){
						cout<<"'"<<cad1[indi]<<"'"<<endl;
					}
					else{
						cout<<"Indice no valido"<<endl;
					}
				}
				else if(Sopc==2){
					if(indi>=0 && indi<cad2.longitud()){
						cout<<"'"<<cad2[indi]<<"'"<<endl;
					}
					else{
						cout<<"Indice no valido"<<endl;
					}
				}
				else{
					cout<<"Cadena no valida"<<endl;
				}
				break;
			case 6:
				cout<<"Longitud de C1: "<<cad1.longitud()<<endl;
				cout<<"Longitud de C2: "<<cad2.longitud()<<endl;
				break;
			case 7:
				cout<<"Saliendo..."<<endl;
				break;
			default:
				cout<<"Esta opcion no es valida"<<endl;
				break;
		}
	}while(opc !=7);
	
	return 0;
}
