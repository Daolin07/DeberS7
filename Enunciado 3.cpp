#include <iostream>
using namespace std;


//funcion para mostrar las notas
void mostrarNotas(float notas[]){
	cout<<"Las notas registradas son: ";
	for(int i=0; i<4; i++){
		cout<<notas[i]<<" "; //permite mostrar las notas del indice que va en aumento
	}
}

//funcion para ingresar las 4 notas
int main(){
	float notas[4];
	for(int i=0;i<4;i++){
		cout<<"Ingrese una nota: ";
		cin>>notas[i]; //permite guardar las notas ingresadas en el arreglo cada que i aumente
	}
	mostrarNotas(notas);
}
