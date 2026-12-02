#ifndef __Intent__recognizer__
#define __Intent__recognizer__

#include <algorithm>
#include <regex>
#include <string>

#include "message.h"
enum class Intent
{
Greeting,
Goodbye,
AskWeather,
AskTheTime,
Unknown
};


class IntentRecognizer
{
public:
  Intent recognize(const Message& message);
};







#endif /* defined(__Intent__recognizer__) */