/*------------------------------------------------
 *Dato de Entrada:  n (int)
 *                  datoABuscar
 *Dato de Salida:   arreglo, arregloConPosiciones
 *------------------------------------------------*/

#include <iostream>
#include <iomanip>
using namespace std;

void imprimirArreglo(int  *pA, int tam);
int contar(int dato, int *pA, int tam);
void llenarPosiciones(int *pA, int tam, int *pO, int dato);



int main()
{ int n, datoABuscar, numeroDeOcurrencias;

    srand(time(nullptr));
    cout << "Numero de elementos del arreglo : ";
    cin >> n;
    int *pArreglo = new int[n];
    //---- generamos los valores al  azar
    for (int contador =0; contador <n; contador++)
        pArreglo[contador] = rand() % 30 + 1;
    imprimirArreglo(pArreglo,n);
    cout << "\nIngrese el valor del dato a buscar: ";
    cin >> datoABuscar;
    numeroDeOcurrencias = contar(datoABuscar, pArreglo, n);
    int    *pAOcurrencias = new int[numeroDeOcurrencias];
    //---- llenar el arreglo pAOcurrencias con las posiciones
    llenarPosiciones(pArreglo, n, pAOcurrencias, datoABuscar);
    imprimirArreglo(pAOcurrencias, numeroDeOcurrencias);
    delete [] pArreglo;
    pArreglo = nullptr;
    delete [] pAOcurrencias;
    pAOcurrencias = nullptr;
    return 0;
}
void llenarPosiciones(int *pA, int tam, int *pO, int dato) {
    int ip=0;
    for (int indice=0; indice <tam; indice++)
        if (dato ==pA[indice]) {
            pO[ip] = indice;
            ip++;
        }

}


int contar(int dato, int *pA, int tam) {
  int contador = 0;
    for (int indice=0; indice < tam; indice++)
        if (dato== pA[indice])
            contador++;
    return contador;
}


void imprimirArreglo(int  *pA, int tam) {
    cout << "\n";
    for (int i=0; i<tam; i++)
      cout << setw(5) << pA[i];
}