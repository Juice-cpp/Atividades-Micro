#include <avr/io.h>

#define LED_PIN PB0

int main(void) {
    DDRD &= ~(1 << PD5);

    PORTD |= (1 << PD5);

    DDRB |= (1 << LED_PIN);

    while (1) {
        if (PIND & (1 << PD5)) {
            PORTB &= ~(1 << LED_PIN);
        } else {
            PORTB |= (1 << LED_PIN);
        }
    }

    return 0;
}