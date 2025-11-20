#include <iostream>
#include <string>
using namespace std;

int main() {
    int opcion;
    do {
        cout << "\n========= MENU PRINCIPAL =========\n";
        cout << "1. Factura con IVA, descuento y conversiones\n";
        cout << "2. Costo llamadas + tiempo de espera\n";
        cout << "3. Calificaciones con switch\n";
        cout << "4. Conversion velocidad (mph a km/h y m/s)\n";
        cout << "5. Compra de tiquetes con descuentos\n";
        cout << "6. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
        case 1: {
            double valorVenta, euro, dolar, iva, total, descuento = 0, finalPagar;

            char otra;
            do {
                cout << "\nIngrese el valor de la compra: ";
                cin >> valorVenta;

                iva = valorVenta * 0.19;
                total = valorVenta + iva;

                if (total > 100000) {
                    descuento = total * 0.07;
                } else {
                    descuento = 0;
                }

                finalPagar = total - descuento;

                cout << "Ingrese valor del Euro: ";
                cin >> euro;
                cout << "Ingrese valor del Dolar: ";
                cin >> dolar;

                cout << "\n----- FACTURA -----\n";
                cout << "Valor venta: " << valorVenta << endl;
                cout << "IVA (19%): " << iva << endl;
                cout << "Total con IVA: " << total << endl;
                cout << "Descuento aplicado: " << descuento << endl;
                cout << "Valor final a pagar: " << finalPagar << endl;
                cout << "En Euros: " << finalPagar / euro << endl;
                cout << "En Dolares: " << finalPagar / dolar << endl;

                cout << "\n¿Desea hacer otra compra? (s/n): ";
                cin >> otra;

            } while (otra == 's' || otra == 'S');

            break;
        }

        case 2: {
            int duracion, costoTotal = 0, esperaTotal = 0;

            cout << "\n--- Llamadas de 5 personas ---\n";
            for (int i = 1; i <= 5; i++) {
                cout << "Duracion de la llamada de la persona " << i << " (min): ";
                cin >> duracion;

                if (duracion <= 3) {
                    costoTotal += 100;
                } else {
                    costoTotal += 100 + (duracion - 3) * 120;
                }

                if (i < 5) {
                    esperaTotal += duracion;
                }
            }

            cout << "\nCosto total de llamadas: $" << costoTotal << endl;
            cout << "Tiempo que espera la ultima persona: " << esperaTotal << " minutos\n";
            break;
        }

           case 3: {
        cout << "\n--- Calificaciones en letras (1 a 5) ---\n";

        for (int i = 1; i <= 10; i++) {
          int nota;
          cout << "Ingrese la nota del estudiante " << i << " (1-5): ";
          cin >> nota;

           if (nota < 1 || nota > 5) {
              cout << "Nota invalida, intente de nuevo.\n";
               i--;
                continue;
            }

           cout << "Nota en letra: ";
          switch (nota) {
              case 1: cout << "uno"; break;
              case 2: cout << "dos"; break;
              case 3: cout << "tres"; break;
              case 4: cout << "cuatro"; break;
             case 5: cout << "cinco"; break;
            }
         cout << endl;
        }
        break;
}

        case 4: {
            double mph, kmh, ms;
            char repetir;
            do {
                cout << "\nIngrese velocidad en millas por hora: ";
                cin >> mph;

                kmh = mph * 1.60934;
                ms = kmh / 3.6;

                cout << "En km/h: " << kmh << endl;
                cout << "En m/s: " << ms << endl;

                cout << "\n¿Desea convertir otra velocidad? (s/n): ";
                cin >> repetir;

            } while (repetir == 's' || repetir == 'S');

            break;
        }

        case 5: {
            int personas = 5;
            int entradas;
            double precio = 15000; 
            double total = 0;

            for (int i = 1; i <= personas; i++) {
                cout << "\nPersona " << i << ": ¿Cuántas entradas desea (1-4)? ";
                cin >> entradas;

                if (entradas < 1 || entradas > 4) {
                    cout << "Cantidad invalida.\n";
                    i--;
                    continue;
                }

                double subtotal = entradas * precio;
                double descuento = 0;

                if (entradas == 2) descuento = subtotal * 0.10;
                else if (entradas == 3) descuento = subtotal * 0.15;
                else if (entradas == 4) descuento = subtotal * 0.20;

                total += subtotal - descuento;
            }

            cout << "\nTotal a pagar por las 5 personas: $" << total << endl;
            break;
        }

        case 6:
            cout << "\nSaliendo del programa...\n";
            break;

        default:
            cout << "Opcion invalida. Intente nuevamente.\n";
        }

    } while (opcion != 6);

    return 0;
}
