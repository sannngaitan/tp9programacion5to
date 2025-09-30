#include <iostream>
#include <string>
using namespace std;

class Alumno {
	private:
		string nombre;
		int edad;
	public:
		Alumno();
		void imprimir();
		void esMayor();
};

Alumno::Alumno() {
	cout<<"Ingrese el nombre del alumno: ";
	cin>>nombre;
	
	cout<<"Ingrese la edad del alumno: ";
	cin>>edad;
	
	return;
}

void Alumno::imprimir() {
	cout<<"El nombre del alumno es: "<<nombre<<endl;
	cout<<"La edad del alumno es: "<<edad<<endl;
	
	return;
}

void Alumno::esMayor(){
	if(edad>=18){
		cout<<"El alumno es mayor de edad";
	} else {
		cout<<"El alumno es menor de edad";
	}
}

int main() {
	Alumno alumno;
	alumno.imprimir();
	alumno.esMayor();
}
