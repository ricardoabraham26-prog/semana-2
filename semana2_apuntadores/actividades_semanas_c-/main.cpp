#include <iostream>
using namespace std;

int main(){
   
    const int tamanio=5;
    int numeros[tamanio]={10,25,35,40,65};

    // apuntador
   
    int* ptr = numeros; // apuntara al primer elemento del arreglo numeros
    int suma = 0;

    cout << "Elementos del arreglo usando punteros:" << endl;

    for (int i = 0; i < tamanio; i++)
    {
      
        cout << "Elemento " << i << ": " << *(ptr + i) << endl;
        suma += *(ptr + i);
    }
    // fin de for

    cout << "\nLa suma de los elementos es: " << suma << endl;

    return 0;

} // fin main