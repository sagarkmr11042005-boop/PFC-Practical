// #include <stdio.h>

// int square(int num) {
//     return num * num;
// }

// int main() {
//     int n;
//     printf("Enter a number: ");
//     scanf("%d", &n);

//     int result = square(n);
//     printf("Square = %d\n", result);

//     return 0;
// }


// #include <stdio.h>
// void dosomething(int a, int b){
//     return;
// }
// void something(int a, int b){
//     printf("the value is: %d", a * b);
// }

// int main(){

//     int a, b;
//     scanf("%d %d", &a, &b);
//     dosomething(a,b);
    
//     return 0;
// }



// #include <stdio.h>

// int prime(int num) {
//     if (num <= 1)
//         return 0;

//     for (int i = 2; i * i <= num; i++) {
//         if (num % i == 0)
//             return 0;
//     }
//     return 1;
// }

// int main() {
//     int n;
//     printf("Enter a number: ");
//     scanf("%d", &n);

//     if (prime(n)) {
//         printf("%d is a prime number\n", n);
//     } else {
//         printf("%d is not a prime number\n", n);
//     }

//     return 0;
// }



#include <stdio.h>

void swap(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    printf("Before swapping:\n");
    printf("x = %d, y = %d\n", x, y);

    swap(&x, &y);   // pass addresses

    printf("After swapping:\n");
    printf("x = %d, y = %d\n", x, y);

    return 0;
}
