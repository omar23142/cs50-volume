# Volume

A simple C program that modifies the volume of a `.wav` audio file by applying a user-provided scaling factor.

## 📘 Overview

This project reads a WAV file, copies its 44-byte header, then adjusts the amplitude of each audio sample by multiplying it with a scaling factor. The modified samples are written into a new output file.

This was implemented as part of the CS50 course problem set.

## 🛠 How It Works

1. **Read the Input WAV File**  
   The program opens the input file and ensures it exists.

2. **Copy the WAV Header (44 bytes)**  
   WAV headers contain important file metadata (format, sample rate, bit depth).  
   These bytes must be copied exactly without modification.

3. **Modify Audio Samples**  
   Each audio sample is a 16-bit signed integer (`int16_t`).  
   The program reads the samples one by one and applies:

sample = sample * factor;

markdown
Copy code

4. **Write the Modified Samples**  
The updated samples are written to the output file.

5. **Save and Close Files**  
Both input and output files are safely closed.

## 🧩 Usage

Compile the program:

```bash
make volume
Run:

bash
Copy code
./volume input.wav output.wav factor
Example
Increase volume by 50%:

bash
Copy code
./volume input.wav louder.wav 1.5
Reduce volume to half:

bash
Copy code
./volume input.wav quiet.wav 0.5
📁 File Structure
Copy code
volume.c
README.md
🚀 Requirements
A C compiler (e.g., clang or gcc)

Makefile (from CS50 IDE or your own)

A valid .wav audio file (16-bit)

🙌 Credits
Part of Harvard CS50 course assignments.
Implemented by Omar Almughawish.
