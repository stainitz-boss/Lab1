#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


double* full_elements(double* ptr_array, int size) {
    printf("Введите %d вещественных чисел:\n", size);
    for (int i = 0; i < size; i++) {
        printf("a[%d] = ", i);
        scanf("%lf", &ptr_array[i]);
    }
    return ptr_array;
}

double* calc_elements(double* ptr_array, int size) {
    double* arr = (double*)malloc(size * sizeof(double));

    if (arr == NULL) return NULL;
    for (int i = 0; i < size; i++) arr[i] = ptr_array[i] * -1;

    return arr;
}

int put_elements(double* ptr_array, int size) {
    for (int i = 0; i < size; i++)
        printf("a[%d] = %.2lf\n", i, ptr_array[i]);
    return 0;
}

int delete_k(double* ptr_arr, int size, int k) {
    int n = size - 1;
    for (int i = k; i < (size - 1); i++) {
        ptr_arr[i] = ptr_arr[i + 1];
    }
    return n;
}





#define _CRT_SECURE_NO_WARNINGS
#include <locale.h>
#include <stdio.h>
#include <stdlib.h>
#include "Header.h"

int main2() {
    setlocale(LC_ALL, "RUS");

    double* ptr_array;
    int size;

    printf("Введите размер массива: ");
    scanf("%d", &size);

    ptr_array = (double*)malloc(size * sizeof(double));
    if (ptr_array == NULL) {
        puts("error");
        return -1;
    }

    full_elements(ptr_array, size);
    printf("\nИсходный массив:\n");
    put_elements(ptr_array, size);

    for (int i = 0; i < size; i++) {
        if (ptr_array[i] < 0) {
            size = delete_k(ptr_array, size, i);
            i--;
        }
    }

    printf("\nПреобразованный массив:\n");
    if (size == 0) printf("Все элементы были удалены.\n");
    else put_elements(ptr_array, size);
    free(ptr_array);

    return 0;
}






#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include "Header.h"

int main() {
    setlocale(LC_ALL, "RUS");

    double* ptr_array;
    double* new_array;
    int size;

    printf("Введите размер массива: ");
    scanf("%d", &size);

    ptr_array = (double*)malloc(size * sizeof(double));
    if (ptr_array == NULL) {
        puts("error");
        return -1;
    }

    full_elements(ptr_array, size);
    printf("\nИсходный массив:\n");
    put_elements(ptr_array, size);

    new_array = calc_elements(ptr_array, size);
    if (new_array == NULL) {
        free(ptr_array);
        puts("error");
        return -1;
    }

    printf("\nПреобразованный массив:\n");
    put_elements(new_array, size);

    free(ptr_array);
    free(new_array);

    return 0;
}




#define _CRT_SECURE_NO_WARNINGS
#define N 100
#define _USE_MATH_DEFINES
#include <locale.h>
#include <stdio.h>
#include <math.h>

int main0() {
	setlocale(LC_ALL, "RUS");
	int A[N];
	int x, i, h;

	printf("Введите шаг:");
	scanf(" %d", &h);

	for (x = 0; x < N; x = x + h) {
		A[x] = pow(x, 2) - pow(cos(M_PI * x), 2);
	}
	puts("Массив: ");
	for (i = 0;i < N;i++) {
		printf(" %d", A[i]);
	}
}	




double* full_elements(double* ptr_array, int size);
double* calc_elements(double* ptr_array, int size);
int put_elements(double* ptr_array, int size);
int delete_k(double* ptr_arr, int size, int k);
