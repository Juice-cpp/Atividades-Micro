#include <avr/io.h>
#include <util/delay.h>

#define BOTAO PD2
#define LED1  PD3
#define LED2  PD4

int main(void) {
    DDRD &= ~(1 << BOTAO);
    PORTD |= (1 << BOTAO);

    DDRD |= (1 << LED1) | (1 << LED2);

    PORTD |= (1 << LED1);
    PORTD &= ~(1 << LED2);

    uint8_t estado_anterior_botao = 1;

    while (1) {
        uint8_t estado_atual_botao = PIND & (1 << BOTAO);

        if (estado_anterior_botao && !estado_atual_botao) {
            PORTD ^= (1 << LED1) | (1 << LED2);
            _delay_ms(50);
        }

        estado_anterior_botao = estado_atual_botao;
    }

    return 0;
}