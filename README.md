# **Welcome to My Blockchain**

## **Task**
The goal of this project is to create a simple blockchain management program in C.
The program allows users to create and manage nodes and blocks through a command-line interface.
The main challenge is to manage dynamic data structures using linked lists, handle memory allocation and deallocation, and implement a backup and restoration system to preserve the blockchain between executions.

## **Description**
This project implements a blockchain system using linked lists.

Each node has:
- A unique integer identifier (`NID`).
- A linked list of blocks associated with it.

Each block has:
- A string identifier (`BID`).
- A pointer to the next block.

The program provides several commands to manage the blockchain:
| Command | Description |
|---|---|
| `add node nid` | Adds a new node to the blockchain. |
| `add block bid nid...` | Adds a block to specified nodes. |
| `add block bid *` | Adds a block to all nodes. |
| `rm node nid...` | Removes one or more nodes. |
| `rm node *` | Removes all nodes. |
| `rm block bid nid...` | Removes a block from specified nodes. |
| `ls` | Displays all node identifiers. |
| `ls -l` | Displays nodes and their associated blocks. |
| `sync` | Synchronizes all nodes by giving them the same blocks. |
| `quit` | Saves the blockchain and exits the program. |

The program also includes:
- **Synchronization management:** The prompt displays `s` when all nodes contain the same blocks, or `-` when they differ.
- **Automatic backup:** The blockchain is saved in `.my_blockchain_backup` when the user enters `quit`.
- **Restoration:** When the program starts, it attempts to restore the previous blockchain from the backup file.
- **Memory management:** Dynamically allocated nodes, blocks and strings are freed when they are no longer needed.

### **Error Handling**
When an error occurs, the program displays an error message and continues running, allowing the user to enter another command.
The only exception is error 1, which corresponds to insufficient resources (for example, a memory allocation failure). In this case, the program displays an error message and terminates.

Possible error messages include:
- `nok: no more resources available on the computer.`
- `nok: this node already exists.`
- `nok: this block already exists.`
- `nok: node doesn't exist.`
- `nok: block doesn't exist.`
- `nok: command not found.`

## **Installation**
Compile the project using the Makefile:
```bash
make
```

To clean the object files:
```bash
make clean
```

To remove all generated files, including the executable:
```bash
make fclean
```

To clean and recompile the entire project:
```bash
make re
```

The executable generated is `my_blockchain`.

## **Usage**
Run the program:
```bash
./my_blockchain
```
The prompt displays the synchronization status and the number of nodes.

Example:
```text
No Backup Found: Starting New Blockchain
[s0]> add node 12
OK
[s1]> add block 21 *
OK
[s1]> add node 13
OK
[-2]> sync
OK
[s2]> ls -l
12: 21
13: 21
OK
[s2]> ls
12
13
OK
[s2]> quit
Backing up blockchain...
```

### **Backup and Restoration**
The blockchain is automatically saved in a file named `.my_blockchain_backup` when the `quit` command is executed.
When the program is launched again, it attempts to restore the saved blockchain, including its nodes, blocks and synchronization state.

## **The Core Team**
<span><i>Made at <a href="https://qwasar.io">Qwasar SV -- Software Engineering School</a></i></span>
<span><img alt="Qwasar SV -- Software Engineering School's Logo" src="https://storage.googleapis.com/qwasar-public/qwasar-logo_50x50.png" width="20px" /></span>