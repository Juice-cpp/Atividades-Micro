#include <avr/io.h>
#include <util/delay.h>

int main(void) {
    DDRD |= (1 << PD6) | (1 << PD7);
    PORTD |= (1 << PD6) | (1 << PD7);
    _delay_ms(2000);

    DDRD &= ~(1 << PD6);

    while (1) {
    }

    return 0;
}