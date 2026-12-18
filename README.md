# 🎯 Number Guessing Game (C)

A simple, interactive command-line Number Guessing Game built in C. The program generates a random number between 1 and 100 and challenges the player to guess it in as few attempts as possible.

## ✨ Features
- **Random Number Generation:** Uses `srand(time(0))` so every game has a new secret number.
- **Helpful Hints:** Tells the player whether to guess higher or lower after each attempt.
- **Input Validation:** Safely handles non-numeric inputs without crashing or entering an infinite loop.
- **Range Checking:** Ensures guesses stay within `1–100` without penalizing the player's attempt count.
- **Attempt Counter:** Tracks and displays the total number of guesses taken to win.
