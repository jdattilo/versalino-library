/*####################################################################
 FILE: VersalinoExplicitTemplate.ino 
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

//Designate pins

byte myAN0 = AN0;
byte myAN1 = AN1;
byte myAN2 = AN2;
byte myD1 = D1;
byte myP1 = P1;
byte myD2 = D2;
byte myP2 = P2;
byte myD3 = D3;
byte myP3 = P3;

//Assign pin roles BUSA
pinMode(BUSA.PINS[myAN0], OUTPUT);
pinMode(BUSA.PINS[myAN1], OUTPUT);
pinMode(BUSA.PINS[myAN2], OUTPUT);
pinMode(BUSA.PINS[myD1], OUTPUT);
pinMode(BUSA.PINS[myP1], OUTPUT);
pinMode(BUSA.PINS[myD2], OUTPUT);
pinMode(BUSA.PINS[myP2], OUTPUT);
pinMode(BUSA.PINS[myD3], OUTPUT);
pinMode(BUSA.PINS[myP3], OUTPUT);

//Assign pin roles BUSB
pinMode(BUSB.PINS[myAN0], INPUT);
pinMode(BUSB.PINS[myAN1], INPUT);
pinMode(BUSB.PINS[myAN2], INPUT);
pinMode(BUSB.PINS[myD1], INPUT);
pinMode(BUSB.PINS[myP1], INPUT);
pinMode(BUSB.PINS[myD2], INPUT);
pinMode(BUSB.PINS[myP2], INPUT);
pinMode(BUSB.PINS[myD3], INPUT);
pinMode(BUSB.PINS[myP3], INPUT);
}

void loop()
{
  
  //actual code goes here

}
