#include <stdio.h>
#include <unistd.h>
#include <time.h>


int main() {
   // printf("BOom Exploded!\n\n"); 
    int countdown = 10;
    while (countdown > 0) {
        sleep(1);
        printf("\r%2.d", countdown);
        fflush(stdout); // ensure countdown updates immediately
        countdown--;
    }
    printf("\nBOOM!\n");
    return 0;
}
