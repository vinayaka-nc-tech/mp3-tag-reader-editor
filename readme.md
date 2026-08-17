# MP3 Tag Reader and Editor

A command-line based **MP3 ID3 tag reader and editor** written in C.

This project allows users to read and modify metadata information stored in MP3 files, such as **Title, Artist, Album, Year, Comment, and Genre**.

## Features

- Read MP3 ID3 metadata.
- Modify Title, Artist, Album, Year, Comment, and Genre tags.
- Display help information.
- Display program version.
- Create a new output MP3 file while preserving the original file.
- Uses command-line arguments for different operations.
- Uses standard C file I/O and binary file handling.

## Supported Operations

| Option | Operation                |
| ------ | ------------------------ |
| `-t`   | Modify Title tag         |
| `-a`   | Modify Artist tag        |
| `-A`   | Modify Album tag         |
| `-y`   | Modify Year tag          |
| `-c`   | Modify Comment tag       |
| `-g`   | Modify Genre tag         |
| `-h`   | Display help information |
| `-v`   | Display program version  |

## Usage

```text
./mp3tag original_audiofile.mp3 -[operation] output_audiofilename value
```

The **output audio filename should be provided without an extension**. The program generates the output file with the required extension.

### Modify Title

```bash
./mp3tag audio.mp3 -t output "New Song Title"
```

### Modify Artist

```bash
./mp3tag audio.mp3 -a output "New Artist"
```

### Modify Album

```bash
./mp3tag audio.mp3 -A output "New Album"
```

### Modify Year

```bash
./mp3tag audio.mp3 -y output "2026"
```

### Modify Comment

```bash
./mp3tag audio.mp3 -c output "My Comment"
```

### Modify Genre

```bash
./mp3tag audio.mp3 -g output "Rock"
```

## Help

```bash
./mp3tag -h
```

Output:

```text
usage : mp3tag original_audiofile.mp3 -[operation] output_audiofilename value

mp3tag -v
    -t Modifies a Track tag
    -a Modifies an Artist tag
    -A Modifies an Album tag
    -y Modifies a Year tag
    -c Modifies a Comment tag
    -g Modifies a Genre tag
    -h Displays this help info
    -v Prints version info
```

## Compilation

Compile the project using GCC:

```bash
gcc *.c -o mp3tag
```

Run the program:

```bash
./mp3tag -h
```

## Project Structure

```text
MP3-Tag-Reader-Editor/
│
├── main.c          # Main function and command-line argument handling
├── read.c          # Reading MP3 tag information
├── edit.c          # Editing MP3 tag information
├── my_header.h     # Function declarations and common definitions
├── README.md       # Project documentation
└── mp3tag          # Compiled executable
```

## ID3 Tag Structure

The project works with ID3 metadata stored in an MP3 file.

For an ID3v2 tag, the file begins with a **10-byte header** containing:

```text
+------------------+
| Identifier (3B)  |  "ID3"
+------------------+
| Version (2B)     |
+------------------+
| Flags (1B)       |
+------------------+
| Tag Size (4B)    |
+------------------+
```

The header is followed by individual frames containing metadata.

Common frames include:

```text
TIT2      -> Title
TPE1      -> Artist
TALB      -> Album
TYER/TDRC -> Year
COMM      -> Comment
TCON      -> Genre
APIC      -> Attached Picture
```

The program locates the required frame, modifies its value, and writes the result to a new output audio file.

## Concepts Used

- C Programming
- Command-line arguments (`argc`, `argv`)
- File handling
- Binary file operations
- `fread()` and `fwrite()`
- `fseek()` and `ftell()`
- Structures
- Pointers
- Dynamic memory allocation
- String handling
- ID3v2 metadata
- MP3 file structure
- Bit-level data handling
- Error handling

## Example

```bash
./mp3tag audio.mp3 -t modified_song "My New Song"
```

This reads `audio.mp3`, modifies its **Title** tag, and creates a new output file using `modified_song` as the output filename.

The original audio file remains unchanged.

## Future Improvements

- Support for additional ID3v2 frames.
- Display all available metadata in a formatted manner.
- Support for album-art (`APIC`) editing.
- Support for ID3v1 tags.
- Better MP3 file validation.
- Improved error handling.
- Support for modifying multiple tags in a single command.
- Backup and restore functionality.

## Author

**Vinayak**

Embedded Systems / C Programming Project
