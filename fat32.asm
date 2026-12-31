section .text
global fat32_open, fat32_read, fat32_write, fat32_close

fat32_open:
    ; load FAT32 BPB, parse root directory
    ; set current directory
    ; return file handle

fat32_read:
    ; read file data into buffer
    ; return bytes read

fat32_write:
    ; write buffer to file
    ; return bytes written

fat32_close:
    ; release file handle
