#include <iostream>
using namespace std;

double TARIFA_PASO = 0.45;

void recargar(double &saldo, double monto) {
    if (monto > 0) {
        saldo += monto;
        cout << "\nRecarga exitosa. ";
    } else {
        cout << "\nMonto no valido. ";
    }
}

bool pagar(double &saldo, double tarifa) {
    cout << "\nPagando pasaje de $" << tarifa << " ... ";
    if (saldo >= tarifa) {
        saldo -= tarifa;
        return true;
    } else {
        return false;
    }
}

void mostrarEstado(double saldo, int pasadas) {
    cout << "\n===================================" << endl;
    cout << "Pasadas realizadas: " << pasadas << endl;
    cout << "Saldo final: $" << saldo << endl;
    cout << "===================================" << endl;
}

int main() {
    double saldoTarjeta = 0.0;
    int contadorPasadas = 0;
    double montoRecarga;
    char continuar = 's'; 
    cout << "===== TARJETA METRO/BUS QUITO =====" << endl;
    cout << "Saldo inicial: $" << saldoTarjeta << endl;
    cout << "\nIngrese monto a recargar (Ej. 5.00): $";
    if (!(cin >> montoRecarga)) {
        cerr << "Error: Entrada no valida." << endl;
        return 1;
    }
    recargar(saldoTarjeta, montoRecarga);
    cout << "Saldo actual: $" << saldoTarjeta << endl;
    cout << "\n--- Simulación de Pagos ---" << endl;
    while (continuar == 's' || continuar == 'S') {
        if (pagar(saldoTarjeta, TARIFA_PASO)) {
            contadorPasadas++;
            cout << "Pago exitoso. Saldo actual: $" << saldoTarjeta << endl;
        } else {
            cout << "SALDO INSUFICIENTE. Se necesitan $" << TARIFA_PASO - saldoTarjeta << " mas para el pasaje." << endl;
            break;
        }
        cout << "\n¿Desea pagar otro pasaje? (s/n): ";
        cin >> continuar;
    }
    mostrarEstado(saldoTarjeta, contadorPasadas);
    return 0;
}
