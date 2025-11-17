#include "stdio.h"

void print_arr(int *arr, int len){
    printf("[");
    for(int i = 0; i < len; i++){
        printf("%d, ", arr[i]);
    }
    printf("]\n");
}
void print_arr_mem(int *arr, int len){
    printf("[");
    for(int i = 0; i < len; i++){
        printf("%p, ", &arr[i]);
    }
    printf("]\n");
}

int *binary_search(int element, int *arr, int len){
    int mid = len / 2;
    //printf("e: %d\n", arr[mid]);

    print_arr(arr, len);
    printf("Mid: %d e: %d len: %d\n", mid, arr[mid], len);

    if(element == arr[mid]){
        return &arr[mid];
    }
    else if(len <= 1){
        return NULL;
    }
    else if(element > arr[mid]){
        //print_arr(arr, len);
        return binary_search(element, &arr[mid], mid + len % 2);
    }
    else {
        return binary_search(element, arr, mid + len % 2);
    }
}

int main(){

    int arr[] = {0, 2, 4, 6, 8, 10, 12, 14};
    int len = sizeof(arr) / sizeof(arr[0]);

    print_arr(arr, len);
    int *ptr_busca = binary_search(0, arr, len);
    if(ptr_busca != NULL)
        printf("%p %d\n", ptr_busca, *ptr_busca);
    else
        printf("ptr is NULL\n");

    printf("Index: %ld", ptr_busca - arr);
    print_arr_mem(arr, len);
    return 0;

}