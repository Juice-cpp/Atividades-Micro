#include <avr/io.h>
#include <util/delay.h>

int main(void) {
    DDRD |= (1 << PD3);
    DDRB |= (1 << PB4);

    while (1) {
        PORTD ^= (1 << PD3);
        PORTB ^= (1 << PB4);
        _delay_ms(500);
    }

    return 0;
}