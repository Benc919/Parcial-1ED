#include <iostream>
#include <vector>
#include <list>
#include <algorithm>
#include <string>
#include <iomanip>

using namespace std;

int main() {
    cout << " SISTEMA DE REGISTRO DE TEMPERATURAS DE EQUIPOS " << endl;

    int numDias;
    cout << "¿Cantidad de días a registrar?: ";
    cin >> numDias; //  Declaración de Vector Dinamico de Temperaturas
    
    vector<float> temperaturas(numDias);
    
    cout << "\nIngrese la temperatura para cada día:" << endl; 
    for (int i = 0; i < numDias; i++) {
        cout << "Día " << (i + 1) << ": ";
        cin >> temperaturas[i];
    } //Se solicita la temperatura
    
    // Usando puntero
    cout << "\n TEMPERATURAS REGISTRADAS " << endl;
    float *ptr = temperaturas.data(); // Puntero al inicio del vector
    float suma = 0.0f;
    for (int i = 0; i < numDias; i++) {
        cout << "Día " << (i + 1) << ": " << fixed << setprecision(2) 
             << *(ptr + i) << "°C" << endl;
        suma += *(ptr + i);
    }
    
    float promedio = suma / numDias;
    cout << "\nPromedio: " << fixed << setprecision(2) 
         << promedio << "°C" << endl;
    float tempBuscada;
    cout << "\nBusqueda de Temperatura" << endl;
    cout << "Ingrese la temperatura que desea buscar: ";
    cin >> tempBuscada;
    
    bool encontrada = false;
    int posicion = -1;
    for (int i = 0; i < numDias; i++) {
        if (temperaturas[i] == tempBuscada) {
            encontrada = true;
            posicion = i;
            break;
        }
    }
    if (encontrada) {
        cout << "Temperatura " << tempBuscada << " °C encontrada en el día " 
             << (posicion + 1) << " (posición " << posicion << ")" << endl;
    } else {
        cout << "La temperatura " << tempBuscada 
             << "°C no existe en el registro." << endl;
    }
    
    cout << "\n Ordenadas " << endl;
    vector<float> temperaturasOrdenadas = temperaturas; // Copia para mantener original
    sort(temperaturasOrdenadas.begin(), temperaturasOrdenadas.end());
    
    cout << "Ordenadas de menor a mayor:" << endl;
    for (int i = 0; i < numDias; i++) {
        cout << "Posición " << (i + 1) << ": " << fixed << setprecision(2) 
             << temperaturasOrdenadas[i] << "°C" << endl;
    }
    
    cout << "\n Gestión de Equipos " << endl;
    list<string> equipos;
    
    cout << "Agregando equipos al sistema..." << endl;
    equipos.push_back("Termómetro");
    equipos.push_back("Termopar");
    equipos.push_back("SmartTv");
    equipos.push_back("Freezer");
    equipos.push_back("Microondas");
    equipos.push_back("Pirómetro");//usando el push_back
    
    cout << "\nLista de equipos registrados:" << endl;
    int contador = 1;
    for (list<string>::iterator it = equipos.begin(); 
    it != equipos.end(); ++it) {
        cout << contador << ". " << *it << endl;
        contador++;  // Mostrar lista usando iterador
    }
    
    string equipoBuscado;
    cout << "\nIngrese el nombre del equipo que desea buscar: ";
    cin.ignore(); 
    getline(cin, equipoBuscado);  // Buscador específico usando std::find()
    
    list<string>::iterator encontrado = find(equipos.begin(), 
    equipos.end(), equipoBuscado);
    
    if (encontrado != equipos.end()) {
        cout << "Equipo '" << equipoBuscado 
        << "' encontrado en la lista." << endl;
    } else {
        cout << "Equipo '" << equipoBuscado
         << "' no encontrado en la lista." << endl;
    }
    
    cout << "\nEn Orden ALfavetico " << endl;
    equipos.sort();   // Ordenando con list::sort()
    
    cout << "Lista ordenada:" << endl;
    contador = 1;
    for (list<string>::iterator it = equipos.begin();
     it != equipos.end(); ++it) {
        cout << contador << ". " << *it << endl;
        contador++;
    }
    
    string equipoEliminar;
    cout << "\nIngrese el nombre del equipo que desea eliminar: ";
    getline(cin, equipoEliminar);
    
    size_t tamanoAntes = equipos.size();
    equipos.remove(equipoEliminar);
    size_t tamanoDespues = equipos.size();
    
    if (tamanoAntes > tamanoDespues) {
        cout << "Equipo '" << equipoEliminar << "' eliminado exitosamente." << endl;
    } else {
        cout << "Equipo '" << equipoEliminar << "' no encontrado para eliminar." << endl;
    } //list::remove()
    
    cout << "\nLista final de equipos:" << endl;
    if (equipos.empty()) {
        cout << "No hay equipos en la lista." << endl;
    } else {
        contador = 1;
        for (list<string>::iterator it = equipos.begin(); it != equipos.end(); ++it) {
            cout << contador << ". " << *it << endl;
            contador++;
        }// Lista final.
    }
    
    cout << "¡Finalizado con Exito! " << endl;
    return 0;
}
//U20240015
//Nestor Benjamin Ventura Sánchez
//Autoevaluación:8