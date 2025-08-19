#include <DHT.h>
#define DHTPIN 2 	// Pino onde o DHT11 está conectado
#define DHTTYPE DHT11	// Tipo do sensor DHT

DHT dht(DHTPIN, DHTTYPE);

void setup() {
    Serial.begin(9600); // Inicializa a comunicação serial
    dht.begin();
}

void loop() {
    delay(2000);	// Aguarda 2 segundos entre cada leitura
    float h = dht.readHumidity();
    float t = dht.readTemperature();

    if (isnan(h) || isnan(t)) {
        Serial.println("Falha ao ler DHT11!");
        return;
    }
    
    Serial.print("Umidade: ");
    Serial.print(h);
    Serial.print("%, Temperatuda: ");
    Serial.print(t);
    Serial.println("°C");
}
