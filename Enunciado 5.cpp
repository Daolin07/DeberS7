#include <iostream>
using namespace std;

//funcion para realizar el proceso de valor mayor
void valorMayor(int numeros[], int &mayor){
	mayor=numeros[0]; //definimos el mayor en el primer numero de la lista
	for(int i=0;i<=4;i++){  
		if(numeros[i]>mayor){ //aqui creamos un bucle donde preguntamos si el numero de la lista siguiente es mayor al primer numero
			mayor=numeros[i];   //si es asi, redefinimos el mayor
		}
	}
}

int main(){
	int numeros[4];
	int mayor=0;
	for(int i=0;i<4;i++){
		cout<<"Ingrese un numero: ";
		cin>>numeros[i];
	}
	valorMayor(numeros, mayor);
	cout<<"El valor mayor es: "<<mayor;
}
