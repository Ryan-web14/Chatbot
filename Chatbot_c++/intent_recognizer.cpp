#include "intent_recognizer.h"

Intent IntentRecognizer::recognize(const Message& message)
{
  std::string text = message.getText();
  std::transform(std::begin(text), std::end(text), std::begin(text),
                 [](unsigned char c) { return std::tolower(c); });
  
  if (std::regex_search(text, std::regex("(hello|hi)")))
  {
   return Intent::Greeting;
  }
  else if (std::regex_search(text, std::regex("(bye|quit|goodbye)")))
  {
    return Intent::Goodbye;
  }
  else if (std::regex_search(text, std::regex("(weather|temperature|forecast)")))
  {
    return Intent::AskWeather;
  }
  else if (std::regex_search(text, std::regex("(time|clock|hour)"))) {
    return Intent::AskTheTime;
  }
  else
  {
    return Intent::Unknown;
  }
}