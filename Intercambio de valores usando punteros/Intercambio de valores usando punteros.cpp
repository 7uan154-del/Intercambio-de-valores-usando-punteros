// Intercambio de valores usando punteros

#include <iostream> // Incluye la librería estándar para la entrada y salida de datos en la consola.

using namespace std; // Permite usar elementos del espacio de nombres estándar

void intercambiar(int* a, int* b) { // Define una función que no retorna valor (void) y recibe como parámetros dos punteros a enteros ('a' y 'b').
    int temp = *a; // Declara una variable entera temporal ('temp') y guarda en ella el valor al que apunta el puntero 'a'.
    *a = *b; // Modifica el valor en la dirección de memoria apuntada por 'a', asignándole el valor actual al que apunta 'b'.
    *b = temp; // Modifica el valor en la dirección de memoria apuntada por 'b', asignándole el valor que guardamos en 'temp'.
} // Cierra el bloque de instrucciones de la función 'intercambiar'.

int main() {
    int num1 = 10; // Declara una variable de tipo entero llamada 'num1' y le asigna el valor inicial de 10.
    int num2 = 20; // Declara una variable de tipo entero llamada 'num2' y le asigna el valor inicial de 20.

    cout << "Antes del intercambio: num1 = " << num1 << ", num2 = " << num2 << endl; // Imprime en consola los valores originales de las variables.

    intercambiar(&num1, &num2); // Llama a la función 'intercambiar', enviándole las direcciones de memoria de 'num1' y 'num2' (usando el operador &).

    cout << "Despues del intercambio: num1 = " << num1 << ", num2 = " << num2 << endl; // Imprime en consola los nuevos valores para comprobar que se intercambiaron con éxito.

    return 0; // Finaliza la función principal devolviendo un 0, lo que indica que el programa terminó sin errores.
} // Cierra el bloque de código de la función principal main.