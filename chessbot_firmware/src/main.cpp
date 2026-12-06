#include <Arduino.h>
#include <Angles.h>

// put function declarations here:


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);

  using namespace Angles;

  Vect2d vect = Vect2d(0,1);
  Armangles output = calculate(vect);
  Serial.println("Hello World!! :)");
  Serial.println("blah)");
  Serial.println(UPPER_ARM);
  Serial.println(FOREARM);
  Serial.println(output.shoulder * 180 / 3.1415926);
  Serial.println(output.elbow * 180 / 3.1415926);
}

void loop() {
  // put your main code here, to run repeatedly:
}

// put function definitions here:
