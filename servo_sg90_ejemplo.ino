// Ejemplo de código para controlar un motor servo SG90
// Este código hará girar el servo a 90 grados y luego a 0 grados

#include <Servo.h>

Servo miServo; // Crear un objeto servo

void setup() {
  miServo.attach(9); // Conectar el servo al pin 9
}

void loop() {
  miServo.write(90); // Girar el servo a 90 grados
  delay(1000); // Esperar 1 segundo
  miServo.write(0); // Regresar el servo a 0 grados
  delay(1000); // Esperar 1 segundo
}