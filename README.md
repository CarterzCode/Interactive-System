
# Interactive System

## 1. System purpose

- **Problem and real-world context:** People need a way to listen to music, and several songs
- **Target audience:** People who want to listen to music
- **What will the user do to interact with your system?** They will press buttons to select the song they want to play
- **How will the system respond, and why is that response useful or engaging?** It will respond by playing or stopping the song if they press a button

## 2. System design

### System diagram

```text
User presses a button → Arduino checks if a song is already playing and which button was pressed → if a song is playing, it will stop, if a song isn't playing, the song correspoding to the pressed button will play
```

### Inputs and outputs

| Device | Input or output | Arduino pin(s) | Analog or digital? |
| --- | --- | --- | --- |
| Buttons | User input | 8-10 | Digital |
| Buzzers | Output / feedback | 3 & 5 | Digital |

### Decision table



| Current state / mode | User input or condition | Next state / behavior | Output / user feedback |
| --- | --- | --- | --- |
| Not Playing | Button Press | Playing | Song isn't playing |
| Playing | Button Press | Not Playing | Song is playing |

### Libraries


| Library | What it does in your program |
| --- | --- |
| Pitches | List of notes assigned to integers |
| Tone | Allows for multiple tones to be played |

## 3. Circuit design

![Circuit diagram](circuit.png)

## 4. Testing and revision

| Test | User action or condition | Expected response | Actual response |
| --- | --- | --- | --- |
| Normal operation | Button Press | Song Plays | Song Plays |
| Input or state change | Button Press or song plays fully | Song Stops | Song Stops |
| Another input or condition | Multiple Buttons Pressed | Picks One Song | Picks A Song Favoring Order |

### Revisions made to the system based on testing

- **Revision and reason:** None, the system functions as wanted
- **Result after testing the revision:** N/A

## 5. Video demonstration

[Video demo](https://youtu.be/8vJWeHVNNZs)    
