#include <avr/io.h>

int main(void) {
    DDRD |= (1 << PD2);

    PORTD |= (1 << PD2);

    while (1) {
    }

    return 0;
}