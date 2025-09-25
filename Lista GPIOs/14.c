#include <avr/io.h>
#include <util/delay.h>

#define B1 PB1
#define B2 PB2
#define B3 PB3
#define B4 PB4
#define TRAVA PD3
#define MASCARA_BOTOES ((1<<B1)|(1<<B2)|(1<<B3)|(1<<B4))

uint8_t pressionado(uint8_t pino) {
    return !(PINB & (1 << pino));
}

int main(void) {
    DDRB &= ~MASCARA_BOTOES;
    PORTB |= MASCARA_BOTOES;

    DDRD |= (1 << TRAVA);

    uint8_t estado_sequencia = 0;

    while (1) {
        switch (estado_sequencia) {
            case 0:
                if (pressionado(B2) && !pressionado(B1) && !pressionado(B3) && !pressionado(B4)) {
                    estado_sequencia = 1;
                }
                break;
            case 1:
                if (pressionado(B3) && pressionado(B2)) {
                    estado_sequencia = 2;
                }
                break;
            case 2:
                if (pressionado(B4) && pressionado(B2) && pressionado(B3)) {
                    estado_sequencia = 3;
                }
                break;
            case 3:
                if (pressionado(B1) && pressionado(B2) && pressionado(B3) && pressionado(B4)) {
                    estado_sequencia = 4;
                }
                break;
        }

        if ((PINB & MASCARA_BOTOES) == MASCARA_BOTOES) {
            estado_sequencia = 0;
        }

        if (estado_sequencia == 4) {
            PORTD |= (1 << TRAVA);
        } else {
            PORTD &= ~(1 << TRAVA);
        }

        _delay_ms(50);
    }

    return 0;
}