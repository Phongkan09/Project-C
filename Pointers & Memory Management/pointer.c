#include <stdio.h>

int main() {
    int power = 9000;         // สร้างกล่องปกติ เก็บค่า 9000
    int *radar = &power;      // สร้าง Pointer ชื่อ radar ให้ชี้ไปที่ "ที่อยู่" ของ power

    printf("--- THE RAM SCANNER ---\n");
    
    // 1. ดูค่าปกติ
    printf("1. Normal Value     : %d\n", power);
    
    // 2. ดูที่อยู่ของตัวแปร (ใช้ %p สำหรับพิมพ์ Address)
    printf("2. RAM Address      : %p\n", &power);
    
    // 3. ดูว่า Pointer เก็บค่าอะไรไว้
    printf("3. Radar is pointing: %p\n", radar);
    
    // 4. สั่ง Pointer ให้ "ทะลวง" (Dereference) ไปดึงของในพิกัดนั้นมาโชว์
    printf("4. Target Value     : %d\n", *radar);

    return 0;
}
