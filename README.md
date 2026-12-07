# networking
networking
I’ll inspect `networking.c` from the repository and draft the README based exactly on that file.# Networking Practical File – README

## 1. Introduction

This file contains multiple networking practicals:

- **Experiment 2:** Basic networking commands
- **Experiment 3:** Data framing
- **Experiment 4:** Hamming distance
- **Experiment 5:** Bit stuffing
- **Experiment 6:** Even and odd parity
- **Experiment 7:** Stop-and-Wait ARQ simulation
- **Experiment 8:** Go-Back-N and Selective Repeat ARQ concepts

This README explains the programs in beginner-friendly detail.

---

## 2. Basic Networking Concepts

### What is a Network?

A **computer network** is a group of computers and devices connected to exchange data.

Examples:

- Home Wi-Fi
- College campus network
- Internet
- Bluetooth network
- Local Area Network (LAN)

### What is Data Transmission?

Data transmission means sending information from a sender to a receiver.

It requires:

- A sender
- A receiver
- A transmission medium
- A protocol
- Addressing

### What is a Protocol?

A protocol is a set of rules that determines:

- How data is transmitted
- How it is formatted
- How errors are detected
- How receivers confirm successful delivery

Examples include **TCP, UDP, ARP, HTTP, DNS and ICMP**.

---

# Experiment 2: Study of Basic Networking Commands

## 2.1 `hostname`

### Purpose

Displays the name of the current computer.

### Command

```cmd
hostname
```

### Example

```text
DESKTOP-123ABC
```

### Viva Explanation

The hostname is a unique name used to identify a device on a network. It is mainly used for network administration and local device identification.

---

## 2.2 `ipconfig`

### Purpose

Displays basic information about the network adapters of the Windows computer.

### Command

```cmd
ipconfig
```

### Information Displayed

- IPv4 address
- Subnet mask
- Default gateway

### Example

```text
IPv4 Address. . . . . . . . . . : 192.168.1.10
Subnet Mask . . . . . . . . . . : 255.255.255.0
Default Gateway . . . . . . . : 192.168.1.1
```

### Viva Explanation

The IPv4 address identifies the device on a network. The subnet mask determines the network portion of the address. The default gateway is the router used to communicate outside the local network.

---

## 2.3 `ipconfig /all`

### Purpose

Displays detailed information about all network configurations.

### Command

```cmd
ipconfig /all
```

### Information Displayed

- Hostname
- Physical MAC address
- DHCP status
- DNS servers
- IPv4 address
- IPv6 address
- Network adapter details
- DHCP server
- Lease information

### Viva Explanation

`/all` provides more detailed information than the normal `ipconfig` command.

---

## 2.4 `getmac`

### Purpose

Displays the MAC address of the network adapter.

### Command

```cmd
getmac
```

### What is a MAC Address?

MAC means **Media Access Control**.

A MAC address is a hardware address assigned to a network interface card.

Example:

```text
A8-5E-45-12-34-56
```

### Viva Explanation

The MAC address is normally 48 bits long and operates at the data link layer. It is used for communication inside a local network.

---

## 2.5 `ping`

### Purpose

Checks whether another host is reachable.

### Command

```cmd
ping google.com
```

or:

```cmd
ping 8.8.8.8
```

### What Happens?

The computer sends ICMP Echo Request messages.

The destination responds with ICMP Echo Reply messages.

### Output Information

- Round-trip time
- Packet loss
- Minimum, maximum and average time
- Whether the destination is reachable

### Example

```text
Reply from 142.250.182.78: bytes=32 time=24ms TTL=117
```

### Viva Explanation

Ping verifies network connectivity, host availability and approximate network delay.

---

## 2.6 `tracert`

The file contains `Tracer`, but the Windows command is normally:

```cmd
tracert google.com
```

### Purpose

Displays the path taken by packets to reach a destination.

### Viva Explanation

It shows the intermediate routers or hops between the local computer and the destination.

For example:

```text
1 192.168.1.1
2 10.10.10.1
3 142.250.182.78
```

### Information Gained

- Number of hops
- IP address of each router
- Response time
- Routing problems

---

## 2.7 `pathping`

### Purpose

Combines the features of `ping` and `tracert`.

### Command

```cmd
pathping google.com
```

### Viva Explanation

It identifies packet loss and network delay for each router along the route.

It usually takes longer to execute because it sends packets over a period of time.

---

## 2.8 `nslookup`

The file spells it as `nsloolup`, but the correct command is:

```cmd
nslookup google.com
```

### Purpose

Finds DNS information for a domain name.

### What is DNS?

DNS means **Domain Name System**.

It converts domain names into IP addresses.

Example:

```text
google.com -> 142.250.182.78
```

### Viva Explanation

Computers communicate using IP addresses, but humans prefer domain names. DNS acts as an address directory and converts names into IP addresses.

---

## 2.9 `netstat`

### Purpose

Displays active network connections and listening ports.

### Command

```cmd
netstat
```

### Common Commands

```cmd
netstat -a
netstat -n
netstat -an
netstat -b
```

### Information Displayed

- Active connections
- Protocol
- Local address
- Foreign address
- Connection state
- Listening ports
- Process information

### Viva Explanation

`netstat` helps diagnose network connections, open ports and active communication.

---

## 2.10 `arp`

### Purpose

Displays the ARP cache.

### Command

```cmd
arp -a
```

### What is ARP?

ARP means **Address Resolution Protocol**.

It converts an IPv4 address into a MAC address.

Example:

```text
IP Address: 192.168.1.1
MAC Address: 00-11-22-33-44-55
```

### Viva Explanation

When a device knows a destination IPv4 address but needs the MAC address for local delivery, it uses ARP.

---

## 2.11 `systeminfo`

### Purpose

Displays detailed information about the Windows system.

### Command

```cmd
systeminfo
```

### Information Displayed

- Operating system name
- OS version
- System manufacturer
- Processor
- Physical memory
- Network card information
- System installation date
- System boot time
- Domain or workgroup

### Viva Explanation

This command provides a complete system configuration report useful for administration and troubleshooting.

---

# Experiment 3: Frame Division

## 3.1 Objective

To divide a string into parts called frames according to frame sizes entered by the user.

Example:

```text
String: COMPUTER
Frame sizes: 3, 2, 3
Frames:
COM
PU
TER
```

## 3.2 Complete Program

```c
#include <stdio.h>
#include <string.h>

void main()
{
    char str[100];
    int n, i, j, c = 0, count = 0;

    printf("Enter the string: ");
    scanf("%s", str);

    printf("Enter the number of frames: ");
    scanf("%d", &n);

    int frame[n];

    printf("Enter the size of frame:");

    for (i = 0; i < n; i++)
    {
        printf("\nFrame %d size: ", i + 1);
        scanf("%d", &frame[i]);
    }

    printf("\nNumber of frames: %d\n", n);

    for (i = 0; i < n; i++)
    {
        printf("\nContent of frame %d: ", i + 1);

        j = 0;
        count = 0;

        while (c < strlen(str) && j < frame[i])
        {
            printf("%c", str[c]);

            if (str[c] != '\0')
            {
                count++;
                c++;
                j++;
            }
        }

        printf("\nSize of frame %d: %d\n", i + 1, count);
    }
}
```

## 3.3 Header Files

### `#include <stdio.h>`

Provides input and output functions:

- `printf()`
- `scanf()`

### `#include <string.h>`

Provides string functions:

- `strlen()`

## 3.4 Variable Explanation

| Variable | Purpose |
|---|---|
| `str` | Stores the input string |
| `n` | Stores the number of frames |
| `frame[n]` | Stores each frame size |
| `i` | Outer-loop counter |
| `j` | Current characters printed in a frame |
| `c` | Global index in the original string |
| `count` | Number of characters in the current frame |

## 3.5 Execution Flow

1. Read the input string.
2. Read the number of frames.
3. Create an integer array for frame sizes.
4. Read one size for each frame.
5. Process each frame.
6. Print characters from the string.
7. Move to the next frame.
8. Continue until all frames are printed or the string ends.

## 3.6 Example Explanation

Input:

```text
COMPUTER
3
3 2 3
```

`c` starts at `0`.

Frame 1:

- `j < 3`
- Prints indexes `0`, `1`, `2`
- Output: `COM`

Frame 2:

- `j < 2`
- Prints indexes `3`, `4`
- Output: `PU`

Frame 3:

- `j < 3`
- Prints indexes `5`, `6`, `7`
- Output: `TER`

## 3.7 Important Limitation

The frame sizes must not exceed the total characters remaining.

For example, if the string contains 5 characters and frame sizes are `4` and `3`, the output may not completely match the requested frames.

The sum of frame sizes should therefore be equal to or greater than needed, while the program should ideally stop when the string ends.

---

# Experiment 4: Hamming Distance

## 4.1 Objective

To find the number of positions at which two strings differ.

## 4.2 Definition

Hamming distance is the number of character positions where two strings of equal length have different values.

Example:

```text
1011101
1001001
```

Compare position by position:

```text
Position: 1 2 3 4 5 6 7
String 1: 1 0 1 1 1 0 1
String 2: 1 0 0 1 0 0 1
Difference:       *
          * 
```

Differences occur at positions 3 and 5.

Therefore:

```text
Hamming Distance = 2
```

## 4.3 Complete Program

```c
#include <stdio.h>
#include <string.h>

void main()
{
    char str1[20], str2[20];
    int distance = 0, c = 0, i;

    printf("Enter 1st string: ");
    scanf("%s", str1);

    printf("\nEnter 2nd string of same size: ");
    scanf("%s", str2);

    if (strlen(str1) != strlen(str2))
    {
        printf("Invalid: Strings must be of same length");
    }
    else
    {
        c = strlen(str1);

        for (i = 0; i < c; i++)
        {
            if (str1[i] != str2[i])
            {
                distance = distance + 1;
            }
        }

        printf("\nHamming Distance = %d", distance);
    }
}
```

## 4.4 Variable Explanation

| Variable | Purpose |
|---|---|
| `str1` | Stores the first string |
| `str2` | Stores the second string |
| `distance` | Stores the number of mismatches |
| `c` | Stores the length of the string |
| `i` | Loop counter |

## 4.5 Execution Flow

1. Read the first string.
2. Read the second string.
3. Compare their lengths.
4. If lengths are different, print an invalid message.
5. If lengths are equal:
   - Start from index `0`
   - Compare characters at the same index
   - Increment distance if they differ
6. Print the final distance.

## 4.6 Example Output

```text
Enter 1st string: 1011101
Enter 2nd string of same size: 1001001

Hamming Distance = 2
```

## 4.7 Viva Questions

### What is Hamming distance?

It is the number of positions at which two strings of equal length differ.

### Which networking concept uses Hamming distance?

It is used in coding theory and error detection/correction.

### Can Hamming distance be found for strings of different lengths?

No. The strings must have equal lengths.

### What is the minimum Hamming distance of identical strings?

The distance is `0`.

---

# Experiment 5: Bit Stuffing

## 5.1 Objective

To insert an extra `0` after every sequence of five consecutive `1` bits.

## 5.2 Why is Bit Stuffing Used?

Bit stuffing prevents special flag patterns from appearing inside the data.

For example, if `01111110` is used as a flag, a data sequence containing five consecutive `1` bits could be confused with that flag.

Bit stuffing solves this by inserting a `0` after five consecutive `1` bits.

## 5.3 Complete Program

```c
#include <stdio.h>
#include <string.h>

int main()
{
    char data[25];
    int i, count = 0;
    char stuffedData[50] = "";

    printf("Enter the binary string: ");
    scanf("%s", data);

    for (i = 0; i < strlen(data); i++)
    {
        if (data[i] == '1')
        {
            count++;
            strncat(stuffedData, "1", 1);

            if (count == 5)
            {
                strncat(stuffedData, "0", 1);
                count = 0;
            }
        }
        else
        {
            count = 0;
            strncat(stuffedData, "0", 1);
        }
    }

    printf("Bit stuffed data is: %s\n", stuffedData);
    printf("Bit stuffing is SUCCESSFULLY RUN!");

    return 0;
}
```

## 5.4 Variable Explanation

| Variable | Purpose |
|---|---|
| `data` | Stores the original binary string |
| `stuffedData` | Stores the output after stuffing |
| `count` | Counts consecutive `1` bits |
| `i` | Loop counter |

## 5.5 Algorithm

1. Read the binary input.
2. Initialize the consecutive-one counter to `0`.
3. For every character:
   - If it is `1`, append `1` and increment the counter.
   - If the counter becomes `5`, append `0` and reset it.
   - If it is `0`, append `0` and reset the counter.
4. Print the stuffed data.

## 5.6 Example Execution

Input:

```text
1111101111110
```

The first five `1`s become:

```text
11111
```

The program inserts `0`:

```text
111110
```

Then it processes:

```text
11111
```

and inserts another `0`.

The final output is:

```text
111110011111010
```

## 5.7 Logic of Consecutive Ones

```text
Input: 1111101111110
       ───── 1  ─────
             0

Final:
111110011111010
```

## 5.8 Viva Questions

### What is bit stuffing?

It is the process of inserting an extra bit into data to prevent confusion with control patterns.

### Why is `0` inserted?

It breaks every sequence of five consecutive `1` bits.

### At what layer is bit stuffing used?

It is commonly associated with data link layer framing.

### What is the stuffed bit?

The inserted extra `0` is called the stuffed bit.

### When is bit stuffing performed?

At the sender before transmission.

### How is stuffed data restored?

The receiver removes the extra `0` after five consecutive `1` bits.

---

# Experiment 6: Even and Odd Parity

## 6.1 Objective

To count the number of `1` bits in a binary string and determine whether they form even or odd parity.

## 6.2 Complete Program

```c
#include <stdio.h>
#include <string.h>

void main()
{
    char data[20];
    int len, i, count = 0;

    printf("Enter Binary Input: ");
    scanf("%s", data);

    len = strlen(data);

    for (i = 0; i < len; i++)
    {
        if (data[i] == '1')
        {
            count = count + 1;
        }
    }

    if (count % 2 == 0)
    {
        printf("Input string has Even parity");
    }
    else
    {
        printf("Input string has odd parity");
    }
}
```

## 6.3 What is Parity?

Parity is a simple method for detecting errors during transmission.

It checks whether the number of `1` bits is even or odd.

## 6.4 Even Parity

An even number of `1` bits means even parity.

Example:

```text
101100
```

Number of `1` bits:

```text
1 + 1 + 1 = 3
```

Wait, `101100` contains:

- `1` at positions 1
- `0` at position 2
- `1` at position 3
- `1` at position 4
- `0` at position 5
- `0` at position 6

The count is `3`, so it has **odd parity**.

Example with even parity:

```text
101101
```

Number of `1` bits = `4`

Therefore, it has even parity.

## 6.5 Odd Parity

An odd number of `1` bits means odd parity.

Example:

```text
11101
```

Number of `1` bits = `4` because there are four ones, so this is even parity.

Example with odd parity:

```text
1111
```

Count = `4`, which is even.

```text
111
```

Count = `3`, which is odd.

## 6.6 Program Logic

```c
if (count % 2 == 0)
```

The `%` operator gives the remainder after division.

- If the remainder is `0`, the count is even.
- If the remainder is `1`, the count is odd.

## 6.7 Viva Questions

### What is parity?

Parity is a method of checking whether the number of `1` bits is even or odd.

### What is even parity?

The total number of `1` bits is even.

### What is odd parity?

The total number of `1` bits is odd.

### How does parity detect errors?

If a single bit changes:

- Even parity may become odd
- Odd parity may become even

The receiver can detect this mismatch.

### Can parity detect every error?

No.

It cannot reliably detect:

- Two-bit errors
- An even number of bit changes
- Certain combinations of multiple errors

---

# Experiment 7: Stop-and-Wait ARQ

## 7.1 Objective

To simulate Stop-and-Wait Automatic Repeat Request transmission.

## 7.2 What is ARQ?

ARQ means **Automatic Repeat Request**.

It is an error-control technique in which:

- The sender transmits data
- The receiver sends an acknowledgement
- The sender retransmits lost or unacknowledged data

## 7.3 What is Stop-and-Wait ARQ?

In Stop-and-Wait:

1. Sender sends one frame.
2. Sender waits for an acknowledgement.
3. If acknowledgement is received, the next frame is sent.
4. If acknowledgement is not received, the frame is retransmitted.

## 7.4 Complete Program

```c
#include <stdio.h>

int main()
{
    int n, i;
    char ack;

    printf("Enter number of frames: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        printf("\nSending Frame %d", i);

        printf("\nEnter acknowledgement (y/n): ");
        scanf(" %c", &ack);

        if (ack == 'y' || ack == 'Y')
        {
            printf("Acknowledgement received for Frame %d", i);
        }
        else
        {
            printf("Acknowledgement not received.");

            printf("\nResending Frame %d", i);

            printf("\nEnter acknowledgement (y/n): ");
            scanf(" %c", &ack);

            if (ack == 'y' || ack == 'Y')
            {
                printf("Acknowledgement received for Frame %d", i);
            }
            else
            {
                printf("Frame %d transmission failed.", i);
                break;
            }
        }
    }

    printf("\n\nTransmission completed.");

    return 0;
}
```

## 7.5 Variable Explanation

| Variable | Purpose |
|---|---|
| `n` | Number of frames |
| `i` | Frame number |
| `ack` | Stores the acknowledgement value |

## 7.6 Acknowledgement

If the user enters:

```text
y
Y
```

the acknowledgement is considered received.

If the user enters:

```text
n
N
```

or any non-`y` value, the frame is retransmitted.

## 7.7 Execution Flow

1. Enter the number of frames.
2. Send frame 1.
3. Ask for acknowledgement.
4. If received, send the next frame.
5. If not received:
   - Print retransmission message
   - Resend the frame
   - Ask for acknowledgement again
6. If still not acknowledged, stop transmission.
7. If all frames complete, print transmission completed.

## 7.8 Why Is There a Second Attempt?

Stop-and-Wait ARQ may retransmit a frame when it is lost or its acknowledgement is lost.

The program gives one retransmission attempt.

## 7.9 Example Output

```text
Enter number of frames: 3

Sending Frame 1
Enter acknowledgement (y/n): y
Acknowledgement received for Frame 1

Sending Frame 2
Enter acknowledgement (y/n): n
Acknowledgement not received.
Resending Frame 2
Enter acknowledgement (y/n): y
Acknowledgement received for Frame 2

Sending Frame 3
Enter acknowledgement (y/n): y
Acknowledgement received for Frame 3

Transmission completed.
```

## 7.10 Advantages

- Simple implementation
- Reliable
- Easy to understand
- Requires little buffering

## 7.11 Disadvantages

- Low channel utilization
- Sender waits for every acknowledgement
- Slow for networks with high delay
- Inefficient for large data transfer

---

# Experiment 8: Go-Back-N and Selective Repeat ARQ

The file also lists:

- Go-Back-N ARQ
- Selective Repeat ARQ

However, the supplied code contains several syntax errors. The expected concepts are explained below.

## 8.1 Sliding Window

Both protocols use a sliding window.

A window is the number of frames the sender may send before waiting for acknowledgements.

Example:

```text
Window size = 4
Frames sent: 0 1 2 3
```

---

# 8.2 Go-Back-N ARQ

## Definition

Go-Back-N ARQ
