#ifndef __Chatbot__
#define __Chatbot__

#include "message.h"
#include "intent_recognizer.h"
#include "user.h"
#include <iostream>


class ChatBot
{
public:
  // Repond au message et renvoie l'intention reconnue, pour que
  // l'appelant sache quand la conversation se termine.
  Intent receive(const Message& message);

private:
  IntentRecognizer intentRecognizer;
};






#endif /* defined(__Chatbot__) */