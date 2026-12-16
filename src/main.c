#include <gb/gb.h>
#include <gb/cgb.h>
#include <stdint.h>

const uint16_t palette[] = {
    RGB(31, 31, 31),
    RGB(0, 24, 8),
    RGB(0, 12, 4),
    RGB(0, 0, 0)
};

const unsigned char tile[] = {
    0xFF, 0x00,
    0x81, 0x7E,
    0x81, 0x7E,
    0x81, 0x7E,
    0x81, 0x7E,
    0x81, 0x7E,
    0x81, 0x7E,
    0xFF, 0x00
};

void main(void) {
    uint8_t x, y;

    DISPLAY_OFF;

    VBK_REG = 0;
    set_bkg_palette(0, 1, palette);
    set_bkg_data(0, 1, tile);

    for (y = 0; y < 18; y++) {
        for (x = 0; x < 20; x++) {
            set_bkg_tile_xy(x, y, 0);
        }
    }

    VBK_REG = 1;
    for (y = 0; y < 18; y++) {
        for (x = 0; x < 20; x++) {
            set_bkg_tile_xy(x, y, 0);
        }
    }
    VBK_REG = 0;

    SHOW_BKG;
    DISPLAY_ON;

    while (1) {
        wait_vbl_done();
    }
}
