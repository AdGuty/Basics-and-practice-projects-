// Pines conectados a los LEDs
const int pinesLED[] = {2, 3, 4, 5};
const int numLEDs = sizeof(pinesLED) / sizeof(pinesLED[0]);

// Pines conectados a los sensores ópticos
const int pinesSensor[] = {6, 7, 8, 9};

// Pin conectado al interruptor
const int pinInterruptor = 10;

bool activado = false;

void setup() {
  // Inicializar los pines de los LEDs como salidas
  for (int i = 0; i < numLEDs; i++) {
    pinMode(pinesLED[i], OUTPUT);
  }

  // Inicializar el pin del interruptor como entrada con resistencia pull-up
  pinMode(pinInterruptor, INPUT_PULLUP);
}

void loop() {
  // Verificar el estado del interruptor
  if (digitalRead(pinInterruptor) == LOW) {
    activado = true;
  } else {
    activado = false;
  }

  // Si el interruptor está activado, encender los LEDs basándose en los estados de los sensores
  if (activado) {
    for (int i = 0; i < numLEDs; i++) {
      int estadoSensor = digitalRead(pinesSensor[i]);
      digitalWrite(pinesLED[i], estadoSensor);
    }
  } else {
    // Apagar todos los LEDs si el interruptor no está activado
    for (int i = 0; i < numLEDs; i++) {
      digitalWrite(pinesLED[i], LOW);
    }
  }
}
