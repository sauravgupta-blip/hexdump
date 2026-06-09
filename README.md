# 🔍 Hexdump

> A lightweight command-line hex dump utility written in C — mimics `xxd` output, built from scratch.

![Language](https://img.shields.io/badge/Language-C-blue?style=flat-square)
![Platform](https://img.shields.io/badge/Platform-Linux%20%7C%20macOS-lightgrey?style=flat-square)
![Status](https://img.shields.io/badge/Status-Complete-brightgreen?style=flat-square)

## 📌 About
Reads any binary or text file and prints its contents in classic hex + ASCII format — verified against `xxd`.

## ✨ Features
- 📂 Reads any file (binary or text)
- 🔢 Displays offset | hex bytes | ASCII representation
- ✅ Output matches `xxd` — verified with `diff`
- ⚡ Written in pure C with no external dependencies

## 🛠️ Build
gcc -o hexdump src/hexdump.c

## 🚀 Usage
./hexdump <filename>

## 🧪 Verification
xxd testfile > expected.txt
./hexdump testfile > actual.txt
diff expected.txt actual.txt

## 📁 Project Structure
hexdump/
├── src/
│   └── hexdump.c
└── README.md

> Built as part of a self-driven systems programming journey | ECE Undergrad 🎓
