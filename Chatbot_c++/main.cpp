#include <iostream>
#include <memory>
#include <string>

#include "chatbot.h"
#include "message.h"
#include "user.h"

int main()
{
  auto user = std::make_shared<User>("guest", "Guest", "User", "guest@example.com", 0);
  ChatBot bot;

  std::cout << "Chatbot. Say hello, ask for the weather or the time.\n";
  std::cout << "Type bye to leave.\n\n";

  std::string line;

  while (true)
  {
    std::cout << user->getUsername() << "> ";

    if (!std::getline(std::cin, line))
    {
      std::cout << '\n';
      break;
    }

    if (line.empty())
    {
      continue;
    }

    Message message(user, line);

    if (bot.receive(message) == Intent::Goodbye)
    {
      break;
    }
  }

  return 0;
}
