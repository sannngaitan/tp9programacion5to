#include <iostream>
#include <string>
using namespace std;

class Estudiante{
	private:
		string nombre;
		int edad;
		float calificacion;
	public:
		void setNombre(string n);
		void setEdad(int e);
		void setCalificacion(float c);
		
		string getNombre();
		int getEdad();
		float getCalificacion();
};

void Estudiante::setNombre(string n){
	nombre = n;
}

void Estudiante::setEdad(int e){
	edad = e;
}

void Estudiante::setCalificacion(float c){
	calificacion = c;
}

string Estudiante::getNombre(){
	return nombre;
}

int Estudiante::getEdad(){
	return edad;
}

float Estudiante::getCalificacion(){
	return calificacion;
}

int main(){
	string nombre;
	int edad;
	float calificacion;
	Estudiante e;
	
	cout<<"Ingrese el nombre del alumno: ";
	cin>>nombre;
	
	cout<<"Ingrese la edad del alumno: ";
	cin>>edad;
	
	cout<<"Ingrese la calificacion del alumno: ";
	cin>>calificacion;
	
	e.setNombre(nombre);
	e.setEdad(edad);
	e.setCalificacion(calificacion);
	string nombreFinal = e.getNombre();
	int edadFinal = e.getEdad();
	float calificacionFinal = e.getCalificacion();
	
	cout<<"Tu nombre es "<<nombreFinal<<" y tu edad es "<<edadFinal<<" y tenes de calificacion un "<<calificacionFinal;
}
