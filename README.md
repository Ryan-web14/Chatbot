# C++ Rule-Based Chatbot

A small console chatbot written in C++17 from scratch, with no NLP library and no machine learning. The user types a line, the program decides which of five intents it belongs to, and answers accordingly.

This is a learning exercise. The point was to build the whole loop by hand rather than wrap an existing engine.

## How it works

```
user input
    │
    ▼
Message            text, timestamp and the User who sent it
    │
    ▼
IntentRecognizer   lowercases the text, then matches it against
    │              one regular expression per intent
    ▼
Intent             Greeting | Goodbye | AskWeather | AskTheTime | Unknown
    │
    ▼
ChatBot::receive   switches on the intent and prints the reply
```

`IntentRecognizer` is the only place that inspects text. Replacing the regular expressions with a trained classifier would mean changing that one class and nothing else.

## Classes

| Class | Responsibility |
|---|---|
| `User` | Identity and preferences. Validates email addresses with a regular expression and refuses an invalid one. |
| `Message` | One utterance: its text, the user who sent it, and the time it arrived. `FormatText` renders it as `[date] username: text`. |
| `IntentRecognizer` | Maps a message to an `Intent`. |
| `ChatBot` | Holds the recognizer and produces the reply. |

## Build

```bash
cmake -S . -B build
cmake --build build
./build/chatbot
```

Requires CMake 3.16 and a C++17 compiler. No external dependencies.

Without CMake:

```bash
g++ -std=c++17 -O2 -I Chatbot_c++ Chatbot_c++/*.cpp -o chatbot
```

The repository also carries a Visual Studio solution, `Chatbot_c++.sln`.

## Usage

```
$ ./build/chatbot
Chatbot. Say hello, ask for the weather or the time.
Type bye to leave.

guest> hello
Hello, what can I do for you ?
guest> what is the weather
It is sunny today.
guest> what time is it
It is 14:34.
guest> blah blah
I did not understand that.
guest> bye
Goodbye, I hope I was useful.
```

## Recognised intents

| Intent | Triggered by | Reply |
|---|---|---|
| `Greeting` | hello, hi | a greeting |
| `Goodbye` | bye, goodbye, quit | a farewell, then the program exits |
| `AskWeather` | weather, temperature, forecast | a fixed sentence |
| `AskTheTime` | time, clock, hour | the system clock, to the minute |
| `Unknown` | anything else | a fallback line |

The weather answer is hard-coded. Nothing is queried.

## Project layout

```
Chatbot_c++/
  chatbot.{h,cpp}             reply dispatch
  intent_recognizer.{h,cpp}   text to intent
  message.{h,cpp}             one utterance
  user.{h,cpp}                identity and preferences
  main.cpp                    read-eval-print loop
```

## Limitations

Inherent to the approach rather than bugs:

- No understanding of word order, negation, or context beyond the current line
- Synonyms must be written into the regular expressions by hand
- A typo defeats the matcher entirely
- `AskWeather` returns a constant, since there is no weather source
- Conversation history is not kept; each line is handled in isolation
- There is no test suite

## Possible extensions

Each can be added without touching the others:

- Fuzzy matching, so a typo no longer defeats the matcher
- Conversation state carried across turns
- Scoring every match and picking the best, rather than the first that fires
- A real weather source behind `AskWeather`
- Replacing the regular expressions with a trained classifier, keeping the `IntentRecognizer` interface

## License

MIT. See `LICENSE`.
