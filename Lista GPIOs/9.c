#include <avr/io.h>

int main(void) {
    uint8_t mascara = (1 << PD4) | (1 << PD5) | (1 << PD6);

    DDRD |= mascara;

    PORTD |= mascara;

    while (1) {
    }

    return 0;
}