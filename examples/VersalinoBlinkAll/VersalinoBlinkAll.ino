/*####################################################################
 FILE: VersalinoBlinkAll.ino 
 VERSION: 1S0B
 PURPOSE: Library for the ATMEGA328 based Versalino.
 LICENSE: GPL v3 (http://www.gnu.org/licenses/gpl.html)

 DATASHEET: https://www.virtuabotix.com/resources.php?product=versalino
 GET UPDATES: https://www.virtuabotix.com/resources.php?product=versalino
                                                                                                                                                                                                                       
 HISTORY:
 Structure Improvements Joseph Dattilo (Virtuabotix LLC) - Version 1S0B (04/10/12)
 Joseph Dattilo (Virtuabotix LLC) - Version 1S0A (04/01/12)
#######################################################################*/

#include "Versalino.h"

void setup()
{
  Serial.begin(9600);
  Serial.println("Performing a blink of each BUS pin.");

  //setup all of the pins on BUSA and BUSB as outputs
  for(int i = 0; i<9; i++)
  {
    pinMode(BUSA.PINS[i], OUTPUT);
    pinMode(BUSB.PINS[i], OUTPUT);
  }

}

void loop()
{
  Serial.println("Blinking all pins");
  //cycles through all of the pins on BUSA and BUSB
  
      //blink each pin the number of times that corresponds to
      //its position on the bus.
      
      for(int x = 0; x<9;x++)
      {
        
        
      for(int i = 0; i<9; i++)
      {
      if(i >= x)
      {
      digitalWrite(BUSA.PINS[i], HIGH);
      digitalWrite(BUSB.PINS[i], HIGH);
      }
      }
         delay(500);
      for(int i = 0; i<9; i++)
      {
   
      digitalWrite(BUSA.PINS[i], LOW);
      digitalWrite(BUSB.PINS[i], LOW);
      }
      delay(300);
    
 }
 
 delay(1000);
 
 

}