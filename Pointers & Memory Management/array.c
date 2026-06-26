#include <stdio.h>

int main() {
    int damage[3] = {10, 50, 100};

    // พิสูจน์ที่อยู่ (Address) ใน RAM
    printf("Address of damage[0]: %p\n", &damage[0]);
    printf("Address of damage   : %p\n", damage); 

    // พิสูจน์การดึงค่า (Value)
    printf("Value of damage[1]  : %d\n", damage[1]);
    printf("Value using Pointer : %d\n", *(damage + 1)); 
    
    return 0;
}
