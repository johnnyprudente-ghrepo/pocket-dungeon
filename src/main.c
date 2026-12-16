#include <gb/gb.h>
#include <stdio.h>

void main(void) {
    DISPLAY_ON;
    SHOW_BKG;

    printf("POCKET DUNGEON\n\n");
    printf("ROM TEST 003\n\n");
    printf("PRESS A BUTTON");

    while (1) {
        if (joypad() & J_A) {
            printf("\nA BUTTON OK");
            waitpadup();
        }
        wait_vbl_done();
    }
}
