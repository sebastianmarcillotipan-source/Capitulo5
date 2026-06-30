#include <stdio.h>
#include <stdlib.h>
#include "cap5.h"

void claseBubbleSort();
void claseSelectionSort();
void claseInsertionSort();
void claseMergeSort();
void claseQuickSort();

int main(){
	
	int numeros[]={4, 5, 6, 7, 8, 20};
	const double euler = 2.7182;	//VARIEBLE DEFINIDA EN MAIN (la otra está en .h)
	/*
	printf("Suma del arreglo: %d\n", sumaArreglo(numeros, 5));
	
	printf("Numero maximo del arreglo: %d\n", maximo(numeros, 5));
	
	printf("Valor de la variable que defini en .h: %.4f \n", PI);
	
	printf("Valor de la variable que defini aqui mismo en main: %.4f \n", euler);
	
	cuadradoArreglo(numeros, 5);	//Este proceso es por referencia, por lo cual OJO,...
	//... si afecta al arreglo original
	imprimirArreglo(numeros, 5);
	*/
	
	/*	ejemplo de busqueda
	printf ("Elemento encontrado en la posicion: %d\n", busquedaBinariaIterativa (numeros, 6, 20));
	printf ("Elemento encontrado en la posicion: %d\n\n", busquedaBinariaRecursiva (numeros, 6, 20, 0, 5));
	*/
	
	//==========================CLASE DE SORT´S======================
	
	//claseBubbleSort();
	//claseSelectionSort();
	//claseInsertionSort();
	//claseMergeSort();
	//claseQuickSort();
	
	return 0;
}



/*

=================================LUNES=================================

Vimos: 
bibliotecas:
Archivos  principales, contenido, beneficios y aplicaciones

Para iniciar le dí click derecho en la carpeta "Bibliotecas15062026" y añadí las dos
carpetas.

en la misma biblioteca, click derecho y añadir la main
en "header" solo archivos .h,	y en "source" los archivos cpp

para abrir un .cpp´s click derecho en source, y lo mismo en header para .h´s
(No olvidar guardar en la carpeta que sale al querer guardar en el lugar apropiado y con ".")

para esos archivos cpp en h, se usa comillas, igual que los h en main

Tambien vimos preprocesadores:
Ahora vamos a introducir en archivos .h el "#define", aunque tambien se pueden definir en los 
archivos .cpp, aunque solo serian variables locales

La principal diferencia entre las dos definiciones en este cógigo es que:
	-Si defino con #define esta misma se guarda en la memoria del programa
	-Si defino como en main estoy guardando en la memoria de datos (RAM)

MACROS
Vimos MACROS y NO hay que confundirlas con funciones aunque tengan parámetros y sean similares
Esto se ve aplicado en arreglos.h y .cpp

DEBUG
Vimos un ejemplo de DEBUG en la funcion de maximo (.cpp)

#IFNDEF (If not defined)
Vimos esto primero en arreglos.h

=================================MARTES==================================

BUSQUEDA BINARIA ITERATIVA

ORDENAMIENTO BURBUJA (Bubble Sort)

ORDENAMIENTO SELECCION (Selection Sort)

ORDENAMIENTO POR INSERCIÓN (Insertion Sort)

================================LUNES22=================================

ORDENAMIENTO POR MEZCLA (Merge Sort)

ORDENAMIENTO RÁPIDO (Quick Sort)

EFICIENCIA DE ALGORITMOS
	Notación Big O (Complejidad algorítmica)
	
================================MARTES23================================

EFICIENCIA DE ALGORITMOS
	Notación Big O (Complejidad algorítmica)
		-Constante: While(creo), busqueda secuencial
		-Logaritmica: Division de problemas en 2 partes (log [base 2] n)
		-lineal:
		-lineal logarítmica: Merge Sort, Insertion Sort
		-Cuadrática: Selection Sort, Insertion Sort
		-Exponencial:
		-Factorial:
	
	TABLA en la diapositiva de COMPARACION DE COMPLEJIDAD TEMPORAL
	DE ALGORÍTMOS

*/

void claseBubbleSort(){
	
	int arreglo[]={4, 8, 6, 7, 6};
	
	printf ("Bubble Sort\n");
	printf ("Arreglo desordenado: \n");
	imprimirArreglo(arreglo, 5);
	
	bubbleSort(arreglo, 5);
	
	printf ("Arreglo ordenado: \n");
	imprimirArreglo(arreglo, 5);
	
}

void claseSelectionSort(){
	
	int arreglo[]={4, 8, 6, 7, 6};
	
	printf ("Selection Sort\n");
	printf ("Arreglo desordenado: \n");
	imprimirArreglo(arreglo, 5);
	
	selectionSort(arreglo, 5);
	
	printf ("Arreglo ordenado: \n");
	imprimirArreglo(arreglo, 5);	//ALGO PASA AQUI (-INVESIGAR-)
	
}

void claseInsertionSort(){
	
	int arreglo[]={4, 8, 6, 7, 6};
	
	printf ("Insertion Sort\n");
	printf ("Arreglo desordenado(Proceso que insertion hace): \n");
	imprimirArreglo(arreglo, 5);
	
	insertionSort(arreglo, 5);
	
	printf ("\n"),
	
	printf ("Arreglo ordenado: \n");
	imprimirArreglo(arreglo, 5);

}

void claseMergeSort(){
	
	int arreglo[]={4, 8, 6, 7, 6};
	
	printf ("Merge Sort\n\n");
	printf ("Arreglo desordenado: \n");
	imprimirArreglo(arreglo, 5);
	
	mergeSort(arreglo, 0, 4);	//Aca ya no enviamos la...
	//...cantidad de elementos, sino el inicio y el fin.
	
	printf ("\n"),
	
	printf ("Arreglo ordenado: \n");
	imprimirArreglo(arreglo, 5);
	
}

void claseQuickSort(){
	
	int arreglo[]={4, 8, 6, 7, 6};
	
	printf ("Quick Sort\n\n");
	printf ("Arreglo desordenado: \n");
	imprimirArreglo(arreglo, 5);
	
	printf("\nProceso interno de quickSort:\n");
	
	quickSort(arreglo, 0, 4);	//Aca ya no enviamos la...
	//...cantidad de elementos, sino el inicio y el fin.
	
	printf ("\n"),
	
	printf ("Arreglo ordenado: \n");
	imprimirArreglo(arreglo, 5);
	
}


