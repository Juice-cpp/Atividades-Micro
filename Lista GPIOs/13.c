#include <avr/io.h>

#define MASCARA_ENTRADAS 0b00011111
#define LED1 PD0
#define LED2 PC0

int main(void) {
    DDRB &= ~MASCARA_ENTRADAS;
    PORTB |= MASCARA_ENTRADAS;

    DDRD |= (1 << LED1);
    DDRC |= (1 << LED2);

    while (1) {
        uint8_t entradas = PINB & MASCARA_ENTRADAS;

        if (entradas == 0b00010101 || entradas == 0b00001010) {
            PORTD |= (1 << LED1);
            PORTC &= ~(1 << LED2);
        } else if (entradas == 0b00011111 || entradas == 0b00000000) {
            PORTD &= ~(1 << LED1);
            PORTC |= (1 << LED2);
        } else {
            PORTD &= ~(1 << LED1);
            PORTC &= ~(1 << LED2);
        }
    }

    return 0;
}