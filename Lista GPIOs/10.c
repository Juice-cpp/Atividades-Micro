#include <avr/io.h>

#define LED_TESTE PB0

int main(void) {
    uint8_t mascara = (1 << PD0) | (1 << PD1) | (1 << PD2);

    DDRD &= ~mascara;

    DDRB |= (1 << LED_TESTE);

    if ((DDRD & mascara) == 0) {
        PORTB |= (1 << LED_TESTE);
    }

    while (1) {
    }

    return 0;
}