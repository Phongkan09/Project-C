#include <stdio.h>
#include <stdlib.h> // ต้องมีไลบรารีนี้

int main() {
    // 1. ขอพื้นที่ Heap สำหรับเก็บเลข int จำนวน 3 ตัว (เหมือนทำอาร์เรย์ขนาด 3)
    int *arr = (int *)malloc(3 * sizeof(int));

    // 2. ใช้งาน (อ้างอิงตำแหน่งด้วย Pointer Arithmetic หรือ ก้ามปู ก็ได้)
    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;

    printf("ข้อมูล: %d, %d, %d\n", arr[0], arr[1], arr[2]);

    // 3. ใช้งานเสร็จ "ต้อง" คืนพื้นที่
    free(arr);

    return 0;
}
