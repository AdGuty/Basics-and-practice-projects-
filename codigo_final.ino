uint8_t estado; // Variable para guardar el estado como byte

void setup() {
  DDRB &= B11110000; // Configurar pines 8, 9, 10, 11 como entradas para los sensores
  DDRD |= B11110000; // Configurar pines 4, 5, 6, 7 como salidas para los LEDs
  Serial.begin(9600); // Iniciar comunicación serial 
}

void loop() {
  estado = digitalRead(11) << 3 | digitalRead(10) << 2 | digitalRead(9) << 1 | digitalRead(8);
  // Leer los valores de los pines 8, 9, 10, 11 y guardarlos en la variable 'estado' como un byte
  
  PORTD = ~estado << 4;  // Establecer los pines 4, 5, 6, 7 según el estado invertido y desplazado a la izquierda 4 bits
  
  if (estado == 0) {    // Si el estado es igual a cero (ningún sensor detectado)
    PORTD = B10000000;    // Encender el LED 1
    delay(100);
    PORTD = B01000000;    // Encender el LED 2
    delay(100);
    PORTD = B00100000;    // Encender el LED 3
    delay(100);
    PORTD = B00010000;    // Encender el LED 4
    delay(100);
    PORTD = B00010000;    // Apagar el LED 4
    delay(100);
    PORTD = B00100000;    // Apagar el LED 3
    delay(100);
    PORTD = B01000000;    // Apagar el LED 2
    delay(100);
    PORTD = B10000000;    // Apagar el LED 1
    delay(100);
    PORTD = B00000000;    // Apagar todos los LEDs
    delay(100);
    PORTD = B11110000;    // Encender todos los LEDs
    delay(400);
    PORTD = B00000000;    // Apagar todos los LEDs
    delay(200);
  }
  
  Serial.println(estado);   // Imprimir el valor de 'estado' en el monitor serial
}