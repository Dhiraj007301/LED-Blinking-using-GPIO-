#include <stdio.h>  // For simulation; replace with MCU-specific headers like <avr/io.h> 
#define LED_PIN 0   // Example GPIO pin (e.g., PB0 in AVR) 
// Simulated delay (in real systems, use timer interrupts or _delay_ms from <util/delay.h>) 
void delay_1sec(void) { 
volatile unsigned long i; 
for (i = 0; i < 1000000UL; i++);  // Approximate 1s on typical MCU clock 
} 
int main(void) { 
// Initialize GPIO (simulated output) 
// In real: DDRB |= (1 << LED_PIN);  // Set as output 
printf("LED toggle started on pin %d.\n", LED_PIN); 
while (1) { 
// Turn LED ON (simulated) 
// In real: PORTB |= (1 << LED_PIN); 
printf("LED ON\n"); 
delay_1sec(); 
// Turn LED OFF (simulated) 
// In real: PORTB &= ~(1 << LED_PIN); 
printf("LED OFF\n"); 
delay_1sec(); 
} 
return 0;  // Never reached 
} 