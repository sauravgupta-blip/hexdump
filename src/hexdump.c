#include <stdio.h>
#include <ctype.h>
#include <stdint.h>
int main(int argc, char *argv[]){
    if (argc<2) {
     printf("Usage:./hexdump <filename>\n.");
     return 1;
}
    
     FILE *f = fopen(argv[1], "rb");
     if (f == NULL) {
         printf("Error: cannot open file\n");
         return 1;
}

     uint8_t buffer[16];
     int offset = 0;
     int n;

  while ((n = fread(buffer , 1, 16, f)) >0) {
     printf("%08x: ", offset);
     
     for (int i = 0; i < n; i++){
     printf("%02x", buffer[i]);
     
     if (i % 2 == 1)

     printf("  ");
}
   for (int i=0 ; i<n ;i++)
    printf("%c", isprint(buffer[i]) ? buffer[i]:'.');


    printf("\n");
    offset += n;
}

fclose(f);
   return 0;
}



