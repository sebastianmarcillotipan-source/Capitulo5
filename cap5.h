#ifndef ARREGLOS_H	//Con esto nos aseguramos que el ARREGLOS_H si no esta definido se defina y ejecute...
#define ARREGLOS_H	//... y si se vuelve a definir, como YA ESTABA definido, ya no se (-No encuentro la...
//... palabra apropiada, pero algo se corta XD-)


//Ejemplos de Macro ´s
//#define CUADRADO(x) x*x	//esta forma en particular es una mala práctica
//#define CUADRADO(x) ((x)*(x))

#define PI 3.1416	//VARIABLE DEFINIDA EN .h (La otra está en main)
//Ojo: Sin el igual
// #define DEBUG	//Si no defino esto (-INVESTIGAR-)

int sumaArreglo(int arr[], int n);
int maximo(int arr[], int n);

void cuadradoArreglo(int arr[], int n);
void imprimirArreglo (int arr[], int n);
int busquedaLineal(int arr[], int n, int objetivo);
int busquedaBinariaIterativa(int arr[], int n, int objetivo);
int busquedaBinariaRecursiva(int arr[], int n, int objetivo, int inicio, int fin);
void merge(int arr[], int inicio, int mit, int fin);	//Del mergeSort
void intercambiar (int &a, int &b);	//Del quickSort
int particionar (int arr[], int inicio, int fin);	//Del quickSort


void bubbleSort (int arr[], int n);
void selectionSort (int arr[], int n);
void insertionSort (int arr[], int n);
void mergeSort (int arr[], int inicio, int fin);
void quickSort (int arr[], int inicio, int fin);


#endif	//Terminamos con el #ifndef


