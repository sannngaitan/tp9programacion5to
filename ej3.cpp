#include <iostream>
#include <string>
using namespace std;

class Operaciones {
	private:
		int num1;
		int num2;
	public:
		Operaciones(int a, int b);
		int suma();
		int resta();
		int multiplicacion();
		float division();
		void imprimir(); 
};

Operaciones::Operaciones(int a, int b) {
	num1 = a;
	num2 = b;
}

int Operaciones::suma(){
	return num1+num2;
}

int Operaciones::resta(){
	return num1-num2;
}

int Operaciones::multiplicacion(){
	return num1*num2;
}

float Operaciones::division(){
	return num1/num2;
}

void Operaciones::imprimir(){
	cout<<"Suma: "<<suma()<<endl;
	cout<<"Resta: "<<resta()<<endl;
	cout<<"Multiplicacion: "<<multiplicacion()<<endl;
	cout<<"Division: "<<division()<<endl;
}

int main() {
	int n1;
	int n2;
	
	cout<<"Ingrese el primer numero: ";
	cin>>n1;
	
	cout<<"Ingrese el segundo numero: ";
	cin>>n2;
	
	Operaciones operaciones(n1, n2);
	operaciones.imprimir();
}
