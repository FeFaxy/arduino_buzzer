/*
  ===============================
   Twinkle Twinkle Little Star
   Teaching Version AAAAAAAAAAAAAAAAAAAAAAAAAAAA
   Demonstrates how tone() creates
   sound using frequency and time
  ===============================
*/

// --- Setup constants ---
const int BUZZER = 8;   // digital pin connected to the buzzer

// Notes as frequencies in Hertz (A4=440)
// "NOTE_" prefix avoids conflict with Arduino's analog pin names (A0–A5)
const int NOTE_C4 = 262;
const int NOTE_D4 = 294;
const int NOTE_E4 = 330;
const int NOTE_F4 = 349;
const int NOTE_G4 = 392;
const int NOTE_A4 = 440;
const int NOTE_B4 = 494;
const int NOTE_C5 = 523;
const int REST    = 0;   // silence

// --- Timing control ---
const int BPM = 120;               // beats per minute
const int QUARTER = 60000 / BPM;   // 1 beat = 60000ms / BPM
const int HALF = QUARTER * 2;      // half note lasts 2 beats

// --- Helper function to play a note ---
void playTone(int frequency, int duration) {
  if (frequency == REST) {
    delay(duration); // silence
  } else {
    // tone() rapidly switches the pin between HIGH and LOW at 'frequency' Hz
    tone(BUZZER, frequency, duration);
    delay(duration * 1.3); // short gap between notes
  }
}

void setup() {
  // Phrase 1: C C G G A A G
  playTone(NOTE_C4, QUARTER);
  playTone(NOTE_C4, QUARTER);
  playTone(NOTE_G4, QUARTER);
  playTone(NOTE_G4, QUARTER);
  playTone(NOTE_A4, QUARTER);
  playTone(NOTE_A4, QUARTER);
  playTone(NOTE_G4, HALF);

  // Phrase 2: F F E E D D C
  playTone(NOTE_F4, QUARTER);
  playTone(NOTE_F4, QUARTER);
  playTone(NOTE_E4, QUARTER);
  playTone(NOTE_E4, QUARTER);
  playTone(NOTE_D4, QUARTER);
  playTone(NOTE_D4, QUARTER);
  playTone(NOTE_C4, HALF);

  // Phrase 3: G G F F E E D
  playTone(NOTE_G4, QUARTER);
  playTone(NOTE_G4, QUARTER);
  playTone(NOTE_F4, QUARTER);
  playTone(NOTE_F4, QUARTER);
  playTone(NOTE_E4, QUARTER);
  playTone(NOTE_E4, QUARTER);
  playTone(NOTE_D4, HALF);

  // Phrase 4: G G F F E E D
  playTone(NOTE_G4, QUARTER);
  playTone(NOTE_G4, QUARTER);
  playTone(NOTE_F4, QUARTER);
  playTone(NOTE_F4, QUARTER);
  playTone(NOTE_E4, QUARTER);
  playTone(NOTE_E4, QUARTER);
  playTone(NOTE_D4, HALF);

  // Phrase 5: C C G G A A G
  playTone(NOTE_C4, QUARTER);
  playTone(NOTE_C4, QUARTER);
  playTone(NOTE_G4, QUARTER);
  playTone(NOTE_G4, QUARTER);
  playTone(NOTE_A4, QUARTER);
  playTone(NOTE_A4, QUARTER);
  playTone(NOTE_G4, HALF);

  // Phrase 6: F F E E D D C
  playTone(NOTE_F4, QUARTER);
  playTone(NOTE_F4, QUARTER);
  playTone(NOTE_E4, QUARTER);
  playTone(NOTE_E4, QUARTER);
  playTone(NOTE_D4, QUARTER);
  playTone(NOTE_D4, QUARTER);
  playTone(NOTE_C4, HALF);
}

void loop() { }
