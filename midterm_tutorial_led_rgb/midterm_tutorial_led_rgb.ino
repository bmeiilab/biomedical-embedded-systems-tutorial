// Turns on the built-in RGB LED in sequence: red, green, blue, and then off.

#define LED_RED LEDR
#define LED_GREEN LEDB
#define LED_BLUE LEDG

void setup()
{
    // set LED's pin to output mode
    pinMode(LED_RED, OUTPUT);
    pinMode(LED_GREEN, OUTPUT);
    pinMode(LED_BLUE, OUTPUT);

    digitalWrite(LED_RED, HIGH);   // will turn the LED off
    digitalWrite(LED_GREEN, HIGH); // will turn the LED off
    digitalWrite(LED_BLUE, HIGH);  // will turn the LED off
}

void loop()
{
    // Red LED on
    digitalWrite(LED_RED, LOW);    // will turn the LED on
    digitalWrite(LED_GREEN, HIGH); // will turn the LED off
    digitalWrite(LED_BLUE, HIGH);  // will turn the LED off
    delay(3000);

    // Green LED on
    digitalWrite(LED_RED, HIGH);  // will turn the LED off
    digitalWrite(LED_GREEN, LOW); // will turn the LED on
    digitalWrite(LED_BLUE, HIGH); // will turn the LED off
    delay(3000);

    // Blue LED on
    digitalWrite(LED_RED, HIGH);   // will turn the LED off
    digitalWrite(LED_GREEN, HIGH); // will turn the LED off
    digitalWrite(LED_BLUE, LOW);   // will turn the LED on
    delay(3000);

    // LEDs off
    digitalWrite(LED_RED, HIGH);   // will turn the LED off
    digitalWrite(LED_GREEN, HIGH); // will turn the LED off
    digitalWrite(LED_BLUE, HIGH);  // will turn the LED off
    delay(3000);
}