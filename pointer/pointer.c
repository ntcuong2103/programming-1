#include <stdio.h>

typedef struct Point {
    int x;
    int y;
} Point;

void modify_var1(int var) { // pass by value
    var = 10; 
}

void modify_var2(int *var) { // pass by reference
    *var = 10; 
}

void modify_a_pointer(int **src_ptr, int *dst_ptr) { // pass by reference to a pointer
    *(src_ptr) = dst_ptr; // modify the pointer to point to dst_ptr 
}

void modify_a_pointer_generic(void *src_ptr, void *dst_ptr) { // pass by reference to a pointer
    *((int **)src_ptr) = (int*)dst_ptr; // modify the pointer to point to dst_ptr 
}


int main() {

    Point p = {100, 50};
    Point *ptr_struct = &p;

    (*ptr_struct).x = 200; // modify the x value of the struct using pointer dereference
    (*ptr_struct).y = 100; // modify the y value of the struct using pointer dereference
    ptr_struct->x = 300; // modify the x value of the struct using pointer dereference
    ptr_struct->y = 150; // modify the y value of the struct using pointer

    // int a;
    // int *ptr = &a; // pointer to a
    // printf("Address of a: %p\n", ptr);
    // int b = 0;
    // modify_a_pointer_generic(&ptr, &b); // pass the address of ptr and the pointer to b
    // *ptr = 20; 
    // printf ("value of b: %d\n", b); // print the value of b, which is now 20


    
    // modify_var1(b);
    // printf("Value of b by f1: %d\n", b);

    // modify_var2(&b);
    // printf("Value of b by f2: %d\n", b);

    // Point p = {100, 50};
    // // pointer to struct Point
    // Point *ptr_struct = &p;

    // int a = 10;
    // int *ptr = &a; // pointer to a

    // // dereference -> get variable a
    // // (*ptr) -> int
    // printf("Dereference pointer to a: %d\n", (*ptr));
    // (*ptr) = 6;
    // printf ("Value of a: %d\n", a);

    // // pointer to a pointer
    // int **ptr2 = &ptr; // pointer to ptr

    // int arr[5] = {1, 2, 3, 4, 5}; 

    // // pointer to an array
    // int *arr_ptr = arr; // pointer to the first element of the array
    // printf("Pointer to array: %p\n", arr_ptr);
    // arr_ptr = &(arr[0]);
    // printf("Pointer to array: %p\n", arr_ptr);

    // /// dereference array -> first element of array
    // (*arr_ptr) = 10;

    // *(arr_ptr+1) = 20; // set second element of array to 20
    // *(arr_ptr+2) = 30; // set third element of array to



    return 0;
}