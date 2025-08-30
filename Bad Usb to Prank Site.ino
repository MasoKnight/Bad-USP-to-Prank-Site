#include <Keyboard.h>

void press_enter()
{
  Keyboard.press(KEY_RETURN); //Press Enter key
  Keyboard.release(KEY_RETURN); //Release Enter key
  delay(500);
}

void setup()
{
  //Nothing...
}

void loop()
{
  Keyboard.press(KEY_LEFT_GUI); //Press windows key
  delay(500);
  Keyboard.press('d'); //Press 'd' key
  Keyboard.releaseAll(); // Release to execute "wins + d", which is desktop.
  Keyboard.press(KEY_LEFT_GUI); //Press windows key
  delay(500);
  Keyboard.press('r'); //press 'r' key
  Keyboard.releaseAll(); // Release to execute "wins + r", which is run.
  delay(500);
  Keyboard.print("cmd"); //Type 'cmd'
  press_enter();
  delay(1500);
  Keyboard.print("explorer https://pranx.com/hacker/"); // Take to fake hacker website
  press_enter();
    delay(500);
  Keyboard.print(" "); // remove overlay
  press_enter();
      delay(500);
  Keyboard.print(KEY_F11); // Full Screen
  press_enter();
  while(1); // Important! It stops loop execution. Don't forget this again!!
}