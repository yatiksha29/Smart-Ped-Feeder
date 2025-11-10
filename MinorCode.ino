#define BLYNK_TEMPLATE_ID "TMPL3q1OEozkK"
#define BLYNK_TEMPLATE_NAME "Try"
#define BLYNK_AUTH_TOKEN "Nog2wJ3HvGHpuR7mM-Id5aP4idoyhnOw"

#include <Servo.h>
#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>

// ----- BLYNK CREDENTIALS -----
char auth[] = "Nog2wJ3HvGHpuR7mM-Id5aP4idoyhnOw";
char ssid[] = "iPhone";
char pass[] = "1234567890";

Servo servo1;
Servo servo2;
Servo servo3;

void setup() {
  Serial.begin(115200);
  delay(1000);

  Serial.println("\n🚀 Starting Smart Pet Feeder...");

  // Connect to WiFi & Blynk Cloud
  Blynk.begin(auth, ssid, pass, "blynk.cloud", 80);

  // Attach Servos
  servo1.attach(D1);
  servo2.attach(D2);
  servo3.attach(D3);

  // Initial Positions
  servo1.write(0);
  servo2.write(0);
  servo3.write(0);

  Serial.println("✅ Servos Attached and Initialized");
}

void loop() {
  Blynk.run();
}

// ======== SERVO 1 (V0) ========
BLYNK_WRITE(V0) {
  int value = param.asInt(); // 1 = ON, 0 = OFF
  Serial.print("🎯 Blynk Switch V0: ");
  Serial.println(value);

  if (value == 1) {
    Serial.println("🍗 Servo 1 Opening Lid");
    servo1.write(180);
  } else {
    Serial.println("🔁 Servo 1 Returning");
    servo1.write(0);
  }
}

// ======== SERVO 2 (V1) ========
BLYNK_WRITE(V1) {
  int value1 = param.asInt(); // 1 = ON, 0 = OFF
  Serial.print("🎯 Blynk Switch V1: ");
  Serial.println(value1);

  if (value1 == 1) {
    Serial.println("🍗 Servo 2 Opening Lid");
    servo2.write(180);
  } else {
    Serial.println("🔁 Servo 2 Returning");
    servo2.write(0);
  }
}

// ======== SERVO 3 (V2) ========
BLYNK_WRITE(V2) {
  int value2 = param.asInt(); // 1 = ON, 0 = OFF
  Serial.print("🎯 Blynk Switch V2: ");
  Serial.println(value2);

  if (value2 == 1) {
    Serial.println("🍗 Servo 3 Opening Lid");
    servo3.write(180);
  } else {
    Serial.println("🔁 Servo 3 Returning");
    servo3.write(0);
  }
}

// ----- Optional: Confirm when NodeMCU connects -----
BLYNK_CONNECTED() {
  Serial.println("🎉 Blynk Connected Successfully!");
}
