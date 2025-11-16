#include <iostream>
using namespace std;

double promedio(double notas[], int tamanio){
	int suma=0;
	float prom=0;
	for(int i=0;i<tamanio;i++){
		suma+=notas[i];
	}
	prom=static_cast<double>(suma) / tamanio;
	return prom;
}

int main(){
	int sice=4;
	double notas[4];
	double prom;
	for(int i=0;i<4;i++){
		cout<<"Ingrese una nota: ";
		cin>>notas[i];
	}
	prom=promedio(notas, sice);
	cout<<"El promedio de las notas es de: "<<prom;

}
