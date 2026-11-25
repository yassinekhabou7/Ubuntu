#include <stdio.h>
#include "passenger.h"
void main(){
	supprpassenger("passenger.txt",1001);
	supprpassenger("passenger.txt",1002);
	passenger p = {
    1001,               // id
    "BenAli",           // nom
    "Ahmed",            // pnom
    1,                  // sexe
    {15, 6, 2005},      // birth : date de naissance
    "Tunisienne",       // nation
    "Tunisie",          // pays
    "RueHabibBourguiba",// rue
    "1000",             // cpost
    "Tunis",            // ville
    {15, 6, 2030},      // expass : expiration du passeport
    "TN123456",         // passcode
    "ahmed@example.com",// mail
    "Pass1234"          // password
	};
	ajoutpassenger("passenger.txt",p);
	passenger p2 = {
    1002,                   // id
    "Trabelsi",             // nom
    "Sami",                 // pnom
    0,                      // sexe
    {22, 11, 2004},         // birth : date de naissance
    "Tunisienne",            // nation
    "Tunisie",               // pays
    "RueIbnKhaldoun",        // rue
    "2080",                  // cpost
    "Ariana",                // ville
    {22, 11, 2030},         // expass : date d'expiration
    "TN987654",              // passcode
    "sami@example.com",      // mail
    "Sami2026"               // password
};
	ajoutpassenger("passenger.txt",p2);
	
}
