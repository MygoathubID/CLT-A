/*
 * =========================================================================
 *  games.h — CLT/A (16x2 LCD + 4x4 Keypad) 4-in-1 Retro Game Pack
 *  Includes: DINO · RACE · REACT · GUESS (SRAM-optimized with PROGMEM)
 * =========================================================================
 *  Interface only: guard, shared enum/state (extern) and prototypes.
 *  Every definition lives in games.cpp so clta.ino + games.h + games.cpp
 *  link without multiple-definition errors.
 *
 *  LCD / clock helpers provided by clta.ino:
 *    lcdCommand, lcdChar, lcdSetCursor, lcdShowLines, lcdShowLinesP,
 *    lcdShowLinesPP, updateIdleClock, idleClockMode, cltaRandomSeed
 * =========================================================================
 */

#ifndef CLTA_GAMES_H
#define CLTA_GAMES_H

#include <Arduino.h>
#include <avr/pgmspace.h>

// ---- Helpers implemented in clta.ino (extern linkage) ----
extern void lcdCommand(uint8_t cmd);
extern void lcdChar(uint8_t ch);
extern void lcdSetCursor(uint8_t col, uint8_t row);
extern void lcdShowLines(const char *top, const char *bot);
extern void lcdShowLinesP(const __FlashStringHelper *top, const char *bot);
extern void lcdShowLinesPP(const __FlashStringHelper *top, const __FlashStringHelper *bot);
extern void updateIdleClock();
extern bool idleClockMode;
// Mixed seed: analogRead(A0) + millis() + micros() + RTC fields (rtcSec/rtcMin/...)
extern uint32_t cltaRandomSeed();

// ---- Game IDs ----
enum GameId : uint8_t {
  GAME_NONE  = 0,
  GAME_DINO  = 1,
  GAME_RACE  = 2,
  GAME_REACT = 3,
  GAME_GUESS = 4
};

// ---- Shared game state (defined once in games.cpp) ----
extern uint8_t activeGame;
extern unsigned long gameTickMs;
extern uint16_t gameScore;
extern uint16_t dinoBest;
extern uint16_t raceBest;
extern bool gameOver;

// ---- Entry points (implemented in games.cpp) ----
void startDino();
void startRace();
void startReact();
void startGuess();
void gameTick();
bool gameHandleKey(char k);
void exitGame();

#endif // CLTA_GAMES_H
