#include <stdio.h>

int main() {
    int numbers[3] = {10, 20, 30};
    int *ptr = numbers; // ptr ชี้ไปที่ช่องแรกสุด (เก็บค่า 10)

    // พิมพ์ค่า 10
    printf("Value 1: %d\n", ptr[0]);       
    
    // พิมพ์ค่า 20 (กระโดดข้ามไป 1 บล็อก int แล้วแง้มประตูดู)
    printf("Value 2: %d\n", ptr[1]); 
    
    // พิมพ์ค่า 30 (วิธีนี้มีค่าเท่ากับ ptr[2] หรือ numbers[2] เป๊ะๆ)
    printf("Value 3: %d\n", ptr[2]); 

    return 0;
}
