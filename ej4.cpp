#include <iostream>
using namespace std;

class Sumatoria {
	private:
		int suma;
	public:
		Sumatoria();
		~Sumatoria();
};

Sumatoria::Sumatoria() {
	int num;
	do {
		cout<<"Ingrese un numero (cero para finalizar): ";
		cin>>num;
		
		suma += num;
	} while(num != 0);
	
	return;
}

Sumatoria::~Sumatoria(){
	cout<<"La sumatoria de los numeros es: "<<suma;
	return;
}

int main(){
	Sumatoria sum;
	return 0;
}
