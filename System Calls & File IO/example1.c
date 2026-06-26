#include <stdio.h>
#include <unistd.h> // ไลบรารีสำคัญสำหรับใช้คำสั่งระบบของ POSIX เช่น fork()

int main() {
    pid_t pid; // ตัวแปรพิเศษสำหรับเก็บ ID ของ Process (คล้ายๆ int)

    printf("Before forking...\n"); // บรรทัดนี้จะทำงานแค่ 1 ครั้ง (เพราะยังไม่แยก)

    pid = fork(); // ⚡ เริ่มการแยกร่าง ณ บรรทัดนี้!

    if (pid < 0) {
        // ถ้าติดลบ แปลว่าแยกร่างล้มเหลว (เช่น RAM เต็ม)
        printf("Fork Failed!\n");
        return 1;
    } 
    else if (pid == 0) {
        // บล็อกนี้จะมีแค่น้อง "ร่างโคลน (Child)" เท่านั้นที่เข้ามาทำ!
        printf("Hello, I am the Child Process! (PID return: %d)\n", pid);
    } 
    else {
        // บล็อกนี้จะมีแค่พี่ "ร่างต้น (Parent)" เท่านั้นที่เข้ามาทำ!
        printf("Hello, I am the Parent Process! (I created a child with PID: %d)\n", pid);
    }

    // หลังจากหลุด if-else ทั้งสองร่างจะพิมพ์บรรทัดนี้ออกมาทั้งคู่
    printf("Goodbye from Process!\n"); 

    return 0;
}
