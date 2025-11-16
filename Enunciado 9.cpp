#include <iostream>
using namespace std;

void datos(string &nombre, double &preciou, int &cantidad) {
	cout<<"Ingrese el nombre del producto: ";
	cin.ignore(); 
	getline(cin, nombre);
	cout<<"Ingrese el precio unitario del producto: $";
	cin>>preciou;
	cout<<"Ingrese la cantidad del producto: ";
	cin>>cantidad;
}

double subtotal(int cantidad, double preciou) {
	double subt;
	subt = static_cast<double>(cantidad) * preciou;
	return subt;
}

double descuento1(int cantidad, double subt) {
	double desc1 = 0.0; 
	if(cantidad == 2) {
		desc1 = subt * 0.10;
	}
	return desc1;
}

double descuento2(int cantidad, double subt) {
	double desc2 = 0.0; 
	if(cantidad >= 3) {
		desc2 = subt * 0.15;
	}
	return desc2;
}

double descuento3(double subt) {
	double desc3 = 0.0;
	if(subt > 200) {
		desc3 = subt * 0.05;
	}
	return desc3;
}

double precioFinal(double subt, double desc1, double desc2, double desc3) {
	double descuentoTotal = desc1 + desc2 + desc3;
	double preciototal = subt - descuentoTotal;
	return preciototal;
}

void factura(double subt, double desc1, double desc2, double desc3, int cantidad, string nombre, double preciou, double preciototal) {
	cout << "==========FACTURA==========" << endl;
	cout << "NOMBRE     CANTIDAD     PRECIO UNITARIO" << endl;
	cout << nombre << "     " << cantidad << "     $" << preciou << endl;
	cout << endl << endl;
	double descuentoTotal = desc1 + desc2 + desc3;
	cout << "             subtotal: $" << subt << endl;
	cout << "           descuentos: $" << descuentoTotal << " ($" << desc1 << ", $" << desc2 << ", $" << desc3 << ")" << endl;
	cout << "          total final: $" << preciototal << endl;
}

int main(){
	string nombre;
	int cantidad = 0;
	double desc1, desc2, desc3, preciototal, subt, preciou;
	datos(nombre, preciou, cantidad);
	subt = subtotal(cantidad, preciou);
	desc1 = descuento1(cantidad, subt);
	desc2 = descuento2(cantidad, subt);
	desc3 = descuento3(subt);
	preciototal = precioFinal(subt, desc1, desc2, desc3);
	factura(subt, desc1, desc2, desc3, cantidad, nombre, preciou, preciototal);
	return 0;
}
