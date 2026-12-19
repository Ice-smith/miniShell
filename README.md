# miniShell
# miniShell

# A simple unix shell developed to improve fluency and explore ideas related to C programming, system calls, process management, unix pipes etc.

## Development Roadmap

### Phase 1: Basic Shell Functionality

- [x] Implement command prompt and input storage
- [x] Tokenise command input into an argument array
- [x] Execute tokenised commands using `fork()`, `execvp()` and `waitpid()`
- [x] Implement a continuous shell loop to accept multiple commands
- [x] Implement built-in commands (`exit`, `cd`, `pwd`)
- [ ] Implement basic error handling

### Phase 2: Input and Output

- [ ] Implement input redirection (`<`)
- [ ] Implement output redirection (`>`)
- [ ] Implement output appending (`>>`)
- [ ] Implement pipes (`|`)

### Phase 3: Advanced Functionality

- [ ] Support multiple pipes
- [ ] Implement background process execution (`&`)
- [ ] Implement signal handling (`Ctrl+C`, `Ctrl+Z`)
- [ ] Support quoted arguments and escaped characters
- [ ] Implement environment variable expansion

## Learning Objectives

- Understand Unix process creation and management.
- Work with file descriptors and system calls.
- Understand inter-process communication.
- Practise memory management and string manipulation in C.
- Build a practical understanding of how Unix shells work.

