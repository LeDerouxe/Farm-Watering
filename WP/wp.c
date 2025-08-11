#include <mega32.h>
#include <delay.h>
#include <alcd.h> 

#define RELAY PORTC.0

void main(void) {
    DDRC |= 0xF0;
    DDRD |= 0x07;

    DDRC.0 = 1;
    RELAY = 0;                          

    lcd_init(16);
    lcd_clear();
    lcd_gotoxy(0, 0);
    lcd_puts("System Ready");
    delay_ms(400);

    while (1) {
        lcd_clear();
        lcd_gotoxy(0, 0);
        lcd_puts("Watering ON");
        RELAY = 1;
        delay_ms(600);

        lcd_clear();
        lcd_gotoxy(0, 0);
        lcd_puts("Watering OFF");
        RELAY = 0;
        delay_ms(400);
    }
}
