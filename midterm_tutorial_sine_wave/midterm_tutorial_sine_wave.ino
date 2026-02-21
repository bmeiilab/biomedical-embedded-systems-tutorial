// This program creates a Sine Wave breathing effect on an LED
// completing one full cycle every second.

float angle = 0.0; // Variable to store the current angle in radians

void setup()
{
    Serial.begin(9600); // Initialize Serial Monitor at 9600 bps
    pinMode(9, OUTPUT); // Set Pin 9 (PWM capable) as an output
}

void loop()
{
    // 1. Calculate the Sine value for brightness
    // sin(angle) oscillates between -1.0 and 1.0
    // (1 + sin(angle)) shifts the range to 0.0 through 2.0
    // Multiplying by 127.5 scales the range to 0 - 255 (the PWM range)
    int brightness = 127.5 * (1 + sin(angle));

    // 2. Output the signal to Pin 9
    analogWrite(9, brightness);

    // Print brightness value to use with the Serial Plotter
    Serial.println(brightness);

    // 3. Calculate the angle increment
    // A full circle is 2 * PI (approx. 6.28 radians).
    // To complete one cycle in 1000ms (1 second) with a 10ms delay:
    // Total steps = 1000 / 10 = 100 steps.
    // Increment per step = (2 * PI) / 100
    angle += (2 * PI) / 100.0;

    // 4. Control the sampling rate (10ms = 100Hz)
    // This ensures a smooth transition that is pleasing to the eye.
    delay(10);
}
