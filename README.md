*This project has been created as part of the 42 curriculum by gcerrete*

# Get Next Line

## Description
The goal of this project is to create a function that reads lines from a text file using a file descriptor. The function returns one line per call. To achieve this, I use `read` to process the file byte-by-byte or a number of byte equal to the buffer.

## Instructions
This function return a single line from a file descriptor for each call. Each line ends with '\n' and is null terminated, except the last one that is null terminated without the '\n' at the endline.

## Resources
I did not search online for the logic behind the solution; I implemented it entirely on my own. I received help from other students regarding technical issues related to `read`, `open` and `malloc`.

I used Gemini AI with the following custom instruction: "Quando chiedo delucidazioni in ambito programmazione software, non darmi direttamente la soluzione." (Translated: "When I ask for clarification regarding software programming, do not give me the solution directly.")

I also used Gemini AI to debug errors, typically when I was stuck for too long.