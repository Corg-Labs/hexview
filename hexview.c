/* hexview.c - A hexdump clone: 16 bytes per row, hex + ASCII gutter.
 * Usage: ./hexview file   (or pipe data on stdin)
 * Build: gcc hexview.c -o hexview */
#include <stdio.h>

int main(int argc,char**argv){
    FILE *f=(argc>1)?fopen(argv[1],"rb"):stdin;
    if(!f){ perror("open"); return 1; }
    unsigned char buf[16];
    long off=0; size_t r;
    while((r=fread(buf,1,16,f))>0){
        printf("%08lx  ", off);
        for(size_t i=0;i<16;i++){
            if(i<r) printf("%02x ", buf[i]); else printf("   ");
            if(i==7) putchar(' ');
        }
        printf(" |");
        for(size_t i=0;i<r;i++) putchar((buf[i]>=32&&buf[i]<127)?buf[i]:'.');
        printf("|\n");
        off+=r;
    }
    if(argc>1) fclose(f);
    return 0;
}
