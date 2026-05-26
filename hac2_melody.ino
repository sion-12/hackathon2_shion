int BPM = 120;

int quarterNote;

int melody[][2] = {
  {1, 4},
  {2, 8},
  {3, 2}
};

void setup() {

  Serial.begin(9600);

  quarterNote = 60000 / BPM;

  for(int i=0; i<3; i++) {

    int note = melody[i][0];
    int noteType = melody[i][1];

    int duration = (4.0 / noteType) * quarterNote;

    Serial.print(note);
    Serial.print(",");
    Serial.println(duration);

    delay(duration);
  }
}

void loop() {
}
