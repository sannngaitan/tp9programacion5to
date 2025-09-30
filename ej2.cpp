#include <iostream>
#include <string>
using namespace std;

class Empleado {
	private:
		string nombre;
		int sueldo;
	public:
		Empleado();
		void imprimir();
		void impuestos();
};

Empleado::Empleado() {
	cout<<"Ingrese su nombre: ";
	cin>>nombre;
	
	cout<<"Ingrese su sueldo: ";
	cin>>sueldo;
}

void Empleado::imprimir(){
	cout<<"El nombre del Empleado es: "<<nombre<<endl;
	cout<<"El sueldo del Empleado es: "<<sueldo<<endl;
}

void Empleado::impuestos(){
	if(sueldo>3000){
		cout<<"Debe pagar impuestos.";
	} else {
		cout<<"No debe pagar impuestos.";
	}
}

int main(){
	Empleado empleado;
	empleado.imprimir();
	empleado.impuestos();
}
