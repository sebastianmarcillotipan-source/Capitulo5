#include "cap5.h"
#include <stdio.h>	//VOLVER A INCLUIR LA BIBLIOTECA
#include <stdlib.h>	//Por el arrglo dinámico de mergeSort

int sumaArreglo(int arr[], int n){	//n es la longitud del arreglo
	
	int suma = 0;
	
	for(int i = 0; i < n; i++){
		suma += arr[i];
	}
	return suma;
}

/*	Esto está comentado debido al tema de def, ifndef, debug
=================================================================
int maximo(int arr[], int n){	//Esta es la funcion siguiente pero sin el DEBUG
	
	int max = arr[0];
	
	for(int i = 1; i < n; i++){
		
		if(arr[i] > max){
			
			max = arr[i];
			
		}
	}
	return max;
}


int maximo(int arr[], int n){
	
	int max = arr[0];
	
	for(int i = 1; i < n; i++){
		
		if(arr[i] > max){
			
			max = arr[i];
			
		}
		#ifdef DEBUG
			printf ("Máximo: %d\n", max);	//Lo que hace esto es comprobar si DEBUG está comprobado
		#endif
	}
	return max;
}


void cuadradoArreglo(int arr[], int n){	//Ejemplo con Macros
	
	for(int i = 0; i < n; i++){
		
		arr[i] = CUADRADO(arr[i]);
	}
}
======================================================================
*/

void imprimirArreglo (int arr[], int n){	//Solo para imprimir
	
	for(int i = 0; i < n; i++){
		
		printf("%d, ", arr[i]);	//Acá hay una falla del inge en esa ultima coma, pero funciona el codigo XD
	}
	
	printf("\n");
}

int busquedaLineal(int arr[], int n, int objetivo){
	
	for(int i = 0; i < n; i++){
		
		if (arr[i] == objetivo) return i;
		
	}
	return -1;
}

int busquedaBinariaIterativa(int arr[], int n, int objetivo){
	
	int inicio = 0, fin = n - 1, mit;
	
	while (inicio <= fin){
		mit = (inicio + fin) / 2;	//Constantemente calculamos la mitad por "intervalos"
		if (arr[mit] == objetivo){	
			return mit;
		}
		if (arr[mit] < objetivo){
			inicio = mit + 1;
		} else {
			fin = mit - 1; 
		}
	}
	
	return -1;
}

int busquedaBinariaRecursiva(int arr[], int n, int objetivo, int inicio, int fin){
	
	if (inicio > fin) return -1;
	
	int mit = (inicio + fin) / 2;
	if (arr[mit]==objetivo) return mit;
	if (arr[mit] < objetivo) inicio = mit + 1;
	else fin = mit -1;
	
	return busquedaBinariaRecursiva (arr, n, objetivo, inicio, fin);
}

//(Esto se comenta porque: linea 134)
void bubbleSort (int arr[], int n){	//ORDENAMIENTO DE BURBUJA
	
	int aux;	//Variable auxiliar para no "perder" arr[j] desde la linea 121
	
	for (int i = 0; i < n-1; i++){ //n-1 ya que, por ejemplo, en un arreglo de 5 posiciones, ...
	//la posicion 4...dentro del cogido es la posicion 3
		
		for (int j = 0; j < n - i - 1; j++){	//Burbujas (b en la FOTO3 160626)
			
			if (arr[j]>arr[j+1]){
				
				aux = arr[j+1];
				arr[j+1] = arr[j];
				arr[j] = aux;
			}	
		}
	}
}
	/* No hace falta retornar nada, primero porque no se puede retornar al ser void, pero tambien
	porque los arreglos SI modifican el arreglo original y no son exclusivos de la funcion,
	osea PASO POR REFERENCIA
}


/* OJO: Como el ejercicio de arriba MODIFICA EL ARREGLO ORIGINAL, es importante comentar uno 
u otro para que, o el bubble o el selection funcionen, sin que el primero en ejecutarse
cambie (y dañe) el arreglo, por referencia */

void selectionSort (int arr[], int n){	//FOTO4 160626
	
	int min;	//Valor del mínimo
	int minIdx;	//POSICION del mínimo
	
	for (int i = 0; i < n - 1; i++){
		
		min = arr[i];	//Defino constantemente las 2 variables "auxiliares"...
		minIdx = i;	//...dependiendo de i
		
		for (int j = i + 1; j < n; j++){	//j = i + 1 debido al posicionamiento que nos interesa del arreglo
			
			if (arr[j] < min){	//Bucle para recorrer, encontrar, y declarar el mínimo
				
				min = arr[j];	//Guardo el mínimo
				minIdx = j;	//Guardo la posición del mínimo
			}
		}
		arr[minIdx] = arr[i];	//Reposiciono
		arr[i] = min;
	}
	
}

void insertionSort (int arr[], int n){	//FOTO1 17062026
	
	int aux;
	
	for (int i = 1; i < n; i++){
		int j = i - 1;	// i - 1 por el poscicionamiento FOTO2 17062026
		aux = arr[i];	//Con esto guardamos el número
		
		while (j >= 0 && arr[j] > aux){	//Con esa j limitamos el bucle
			//Caso: si el elemento en j no es menor que i (creo)
			arr[j + 1] = arr[j];
			//Y NECESITAMOS guardar el siguiente número, resuelto en la linea 168 y 170
			j--;	//Nos falta reducir j, con esta linea lo solucionamos, aunque igual hay como poner... 
			// ...en la linea 172: ...= arr[j--]	
			
			imprimirArreglo(arr, n);	//Imprimirmos
			
		}	//FOTO3 17062026
		arr[j + 1] = aux;	//Recuperamos la variable
		imprimirArreglo(arr, n);	//Imprimimos
	}
	
	
}

void merge(int arr[], int inicio, int mit, int fin){	//Parte del mergeSort
	int i, j = 0, k = inicio;	//Ojo con esta definicion
	
	//Longitudes de arreglos
	int n1 = mit - inicio + 1;	//Primer arreglo MITAD IZQUIERDA
	int n2 = fin - mit;	//Segundo arreglo MITAD DERECHA	
	
	//Arreglos
	int *arrIzq = (int * ) malloc(n1 * 4);	//Dinamismo y como...
	//...malloc nos entrega un puntero void, lo transformamos a int
	int *arrDer = (int * ) malloc(n2 * 4);
	
	/*	Con esto se hace el traspaso de los arreglos pequeños
	a los dos arreglos grandes IZQ y DER	*/
	for(i = 0; i < n1; i++){
		arrIzq[i] = arr[inicio + i];
	}
	
	for(i = 0; i < n2; i++){
		arrDer[i] = arr[mit + i + 1];	//No olvidar ese "+ 1"
	}
	
	i = 0;	//Reiniciamos i para poder combinar
	
	while(i < n1 && j < n2){
		if (arrIzq[i] <= arrDer[j]){	//Aqui ya se hace la comparacion entre arreglos
			arr[k] = arrIzq[i];	//Vamos asignando al arreglo macro arr[K]
			i++;
		} else {	//Basicamente, si el elemento de la izquierda no es mayor, imprimimos el de la derecha
			arr[k] = arrDer[j];
			j++;
		}
		k++;
	}
	
	//Los while que van recorriendo elementos restantes o sobrantes gracias a j
	while(i < n1){	//Por la izquierda	
		arr[k++] = arrIzq[i++];	
	}	
	
	while(j < n2){	//Por la derecha
		arr[k++] = arrDer[j++];
	}
	
	free(arrIzq);	//Como usamos arreglo dinamico, liberamos...
	free(arrDer);	//...la memoria.
	
}

void mergeSort (int arr[], int inicio, int fin){
	int mit = (inicio + fin)/2;
	
	if (inicio >= fin) return;
	
	mergeSort (arr, inicio, mit);
	mergeSort (arr, mit + 1, fin);
	
	merge (arr, inicio, mit, fin);
	
	
} 

void intercambiar (int &a, int &b){	//Parte del quickSort
	//HACER PASO POR REFERENCIA
	int aux = a;
	a = b;
	b = aux;
}

int particionar (int arr[], int inicio, int fin){	//Parte del quickSort
	
	int pivote = arr[fin];
	int i = inicio - 1;
	
	for (int j = inicio; j < fin; j++){
		if (arr[j] <= pivote){
			intercambiar (arr[++i], arr[j]);	//Ojo con el PREaumento
		}	
	}
	
	intercambiar(arr[++i], arr[fin]);
	imprimirArreglo(arr + inicio, fin - inicio + 1);	//Solo para poder observar...
	//...lo que pasa
	
	return i;
}

void quickSort (int arr[], int inicio, int fin){
	
	int posPivote;
	if(inicio >= fin) return;
	
	posPivote = particionar(arr, inicio, fin);
	
	quickSort (arr, inicio, posPivote - 1);
	quickSort (arr, posPivote + 1, fin);
}


