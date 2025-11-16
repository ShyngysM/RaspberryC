#include <pigpio.h>
#include <stdio.h>

#define ACT_LED 26 

int main() {
    if (gpioInitialise() < 0) {
        printf("Pigpio init failed\n");
        return 1;
    }

    gpioSetMode(ACT_LED, PI_OUTPUT);

    while (1) {
        gpioWrite(ACT_LED, 1); 
	printf("Suppose to be on \n");
        gpioSleep(PI_TIME_RELATIVE, 0, 500000);  // 0.5 sec
        gpioWrite(ACT_LED, 0);
	printf("Suppose to be off \n");
        gpioSleep(PI_TIME_RELATIVE, 0, 500000);
    }

    gpioTerminate();
}

/* 
 * Compile:
 * gcc blink.c -o blink -lpigpio -lrt
 * Run:
 * sudo ./blink
 */
