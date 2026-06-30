

#include <msp430.h>

#define SW   BIT3
#define RED  BIT7
#define GREEN BIT0

volatile unsigned char event = 0;

typedef enum {
    ARMED,
    DISARMED,
    ALERT
} state_t;

volatile state_t state = ARMED;

void setLED()
{
    if(state == ARMED)
    {
        P1OUT |= GREEN;
        P1OUT &= ~RED;
    }
    else if(state == DISARMED)
    {
        P1OUT &= ~(GREEN | RED);
    }
    else if(state == ALERT)
    {
        P1OUT ^= RED;
    }
}

void main(void)
{
    WDTCTL = WDTPW | WDTHOLD;

    P1DIR |= RED | GREEN;
    P1OUT &= ~(RED | GREEN);

    P1DIR &= ~SW;
    P1REN |= SW;
    P1OUT |= SW;

    P1IES &= ~SW;
    P1IFG &= ~SW;
    P1IE  |= SW;

    TA0CCTL0 = CCIE;
    TA0CCR0  = 50000;
    TA0CTL   = TASSEL_2 | MC_1;

    __bis_SR_register(GIE);

    while(1)
    {
        __bis_SR_register(LPM0_bits + GIE);
    }
}

#pragma vector = PORT1_VECTOR
__interrupt void Port_1(void)
{
    if(state == ARMED)
        state = DISARMED;
    else if(state == DISARMED)
        state = ALERT;
    else
        state = ARMED;

    P1IFG &= ~SW;
    __bic_SR_register_on_exit(LPM0_bits);
}

#pragma vector = TIMER0_A0_VECTOR
__interrupt void Timer_A(void)
{
    setLED();
}