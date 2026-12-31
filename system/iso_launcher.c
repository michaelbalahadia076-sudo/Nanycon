//Click del and boot ISO.
#include <system/binary_op.kmod>
#include <stdint.h>
#include <efi.h>
int main() {
  sefiint_i()
  if _asm_ _voatile_ ("
.stack 100h

.data
msg DB "F2 key pressed!, booting *.iso", 0

.code
main PROC
    mov ax, 0
    mov bx, 0
    mov cx, 0
    mov dx, 0
    mov ah, 10h
    int 16h
    cmp al, 3Ch
    je f2_pressed

f2_pressed:
    mov dx, offset msg
    mov ah, 0Eh
    int 10h
    jmp main
main:
    jmp main
main ENDP
end main
") {
    boot_iso(*.iso)
    }
}
