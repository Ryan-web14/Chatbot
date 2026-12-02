#include "chatbot.h"

#include <ctime>
#include <iomanip>

Intent ChatBot::receive(const Message& message)
{
  Intent intent = intentRecognizer.recognize(message);

  switch (intent)
  {
    case Intent::Greeting:
      std::cout << "Hello, what can I do for you ?\n";
      break;

    case Intent::Goodbye:
      std::cout << "Goodbye, I hope I was useful.\n";
      break;

    case Intent::AskWeather:
      std::cout << "It is sunny today.\n";
      break;

    case Intent::AskTheTime:
    {
      std::time_t now = std::time(nullptr);
      std::cout << "It is " << std::put_time(std::localtime(&now), "%H:%M") << ".\n";
      break;
    }

    case Intent::Unknown:
    default:
      std::cout << "I did not understand that.\n";
      break;
  }

  return intent;
}
