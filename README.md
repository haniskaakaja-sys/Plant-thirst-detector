# Plant Thirst Detector 🌱

This is a small project that tells you when a plant needs water.

A sensor sits in the soil and checks how wet it is. If the soil
is too dry, a little light turns on. If the soil is wet enough,
the light stays off.

## What I used
- An Arduino Uno 
- A soil moisture sensor 
- A small LED
- A 1 kΩ resistor
- A few wires

## How it's connected
![Wiring diagram](wiring-diagram.png)

- Sensor power pin → 5V on the board
- Sensor ground pin → GND on the board
- Sensor signal pin → A0 on the board
- The bent leg of the light → the small protecting part → pin 8
- The straight leg of the light → GND

Tip: the light only works one way round. The bent leg is the
"plus" side and goes toward pin 8.

## How it works
1. Every second, the board checks how wet the soil is.
2. It turns that into a number from 0 to 100.
3. If the number is below 30, the soil is dry, so the light turns on.
4. If it is 30 or more, the soil is fine, so the light stays off.

It also prints the numbers on the computer screen, so you can
watch what's happening.

## Choices I made
- **Checking once a second:** Soil changes slowly, so there's no
  need to check more often. Once a second is plenty.
- **30 as the "dry" line:** I picked 30 out of 100 as the point
  where the soil counts as dry. You can change this number in the
  code if your plant likes it wetter or drier.
- **Why 876 in the code:** In the simulator, the sensor's highest
  reading is 876, so I divide by 876 to get a number from 0 to 100.
  A real sensor may give different numbers, so this value may need
  changing on real hardware.
- **Why a light:** The brief asked for one simple output, so I used
  one LED. It's easy to see and easy to test.
- **The resistor:** The 1 kΩ resistor stops too much power from
  reaching the light, so the light doesn't burn out.

## How to try it
- **Online:** paste the code into a Tinkercad circuit and press
  Start Simulation. Drag the sensor's slider towards dry and the
  light should come on.
- **For real:** open `moisture_led.ino` in the Arduino program
  and upload it to your board.

## Next
I could add a buzzer or a small pump later.