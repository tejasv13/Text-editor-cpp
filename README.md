# Text-editor-cpp
# Terminal Text Editor (C++)

A lightweight command-line text editor written in C++ that supports cursor navigation, text insertion, scrolling, and saving edited files. The project demonstrates object-oriented programming concepts, file handling, string manipulation, and interactive terminal applications.

## Features

- Open text files from the command line
- Display text inside a fixed editing window
- Cursor movement
  - Up
  - Down
  - Left
  - Right
- Multiple-step cursor movement
- Insert text at cursor position
- Save edited text to a new file
- Automatic scrolling for larger files
- Input validation for file size and line length

## Technologies

- C++
- Standard Template Library (STL)
- File I/O
- Vectors
- Strings
- Command Line Interface (CLI)

## Compilation

```bash
g++ text_editor.cpp -o editor
```

## Run

```bash
./editor input.txt
```

## Commands

| Command | Description |
|----------|-------------|
| w | Move cursor up |
| s | Move cursor down |
| a | Move cursor left |
| d | Move cursor right |
| w n | Move up n lines |
| s n | Move down n lines |
| a n | Move left n positions |
| d n | Move right n positions |
| i text | Insert text |
| save filename.txt | Save file |
| q | Quit |

## Skills Demonstrated

- Interactive terminal programming
- File handling
- String manipulation
- Vector data structures
- Command parsing
- Cursor management
- Input validation
- Software design

## Future Improvements

- Delete and backspace support
- Undo/Redo
- Syntax highlighting
- Search functionality
- Copy/Paste
- Dynamic editor window
