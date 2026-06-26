#include <stdio.h>

int main() {
    int age = 25;      // ตัวแปร int ปกติ เก็บค่า 25
    int *p;            // ประกาศ p ให้เป็น Pointer ที่จะชี้ไปยังข้อมูลชนิด int

    p = &age;          // นำ "เลขที่ห้อง" (Address) ของ age ไปฝากไว้ที่ p

    printf("Value of age: %d\n", age);   // พิมพ์ค่าของ age ออกมา -> 25
    printf("Address of age: %p\n", &age); // พิมพ์เลขที่ห้องของ age -> (เช่น 0x7ffee3b...)
    
    printf("Value inside p: %p\n", p);   // ค่าที่เก็บใน p ก็คือเลขที่ห้องของ age นั่นเอง!
    printf("Value p points to: %d\n", *p); // ใส่ * ข้างหน้า p เพื่อแง้มประตูเข้าไปดูค่าปลายทาง -> 25

    return 0;
}
