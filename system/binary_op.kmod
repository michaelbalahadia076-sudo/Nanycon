// .KMOD files are not to be rewritten by a student, the student will destroy the school computer, if the kernel(system) is used on a school computer OS.
#ifdef alientoshell()
if 0/1 {
#include <zip.h>
zip_open(*.bin)
system("./"*.bin)
}
#endif
#ifdef boot_iso()
  #include <stdint.h>

void main(void) {
    uint8_t buf[80];
    for (int i = 0; i < 80; i++) buf[i] = 'H';
    __asm__ __volatile__("mov $0x1000, %%ax; mov %%ax, %%ds; mov $0x0000, %%ax; mov %%ax, %%es; mov $0x1000, %%ax; mov $0x0000, %%bp; mov $0x0000, %%si; mov $0x0000, %%di; mov $0x0001, %%cx; mov $0x0000, %%dx; mov $0x0E, %%ah; mov $'H', %%al; int $0x10");
}
#endif
