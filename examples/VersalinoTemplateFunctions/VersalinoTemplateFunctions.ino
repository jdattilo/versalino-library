/*####################################################################
 FILE: VersalinoTemplateFunctions.ino 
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
}

void loop()
{
  Serial.println("Use these templates to write your own custom functions!");
  
  pinBased_BUS_Specific(D1, BUSA);
  
  pinBased_BUS_Specific(D1, BUSB);
  
  pinBased_BUS_Parralel(D1);
  
  BUS_Driven( BUSA);
  
  BUS_Driven( BUSB);
  
  

}

//this function assumes operation on both BUSA and BUSB and thus performs the operation in parralel on the pin you designate
void pinBased_BUS_Parralel(byte myPin)
{
pinMode(BUSA.PINS[myPin], OUTPUT);
pinMode(BUSB.PINS[myPin], OUTPUT);

digitalWrite(BUSA.PINS[myPin], HIGH);
digitalWrite(BUSB.PINS[myPin], HIGH);
delay(500);
digitalWrite(BUSA.PINS[myPin], LOW);
digitalWrite(BUSB.PINS[myPin], LOW);
delay(500);
}


//This is a function that requires a PIN and a VersalinoBUS to perform its function
void pinBased_BUS_Specific(byte myPin, VersalinoBUS myBUS)
{
pinMode(myBUS.PINS[myPin], OUTPUT);

digitalWrite(myBUS.PINS[myPin], HIGH);
delay(500);
digitalWrite(myBUS.PINS[myPin], LOW);
delay(500);
}

//This is a function that knows what to do, you just tell it what BUS to use.
void BUS_Driven( VersalinoBUS myBUS)
{
  //in this case it will blink each pin on the BUS you pass it
  for(int i = 0; i<9;i++)
  {
  pinBased_BUS_Specific(i, myBUS);
  }
}

