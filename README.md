# Networking Practical File

## Practical 1: Study of LAN, MAN, WAN, and Networking Devices

### 1. Local Area Network (LAN)

A **Local Area Network (LAN)** connects devices within a limited area such as a room, laboratory, office, building, or campus.

**Examples:**

- Computers connected in a college computer laboratory
- Devices connected to a home Wi-Fi router
- Systems connected to an office network
- Communication between computers in a library

**Characteristics:**

- Covers a small geographical area
- Usually has high data transfer speed
- Has low transmission delay
- Mainly uses Ethernet cables or Wi-Fi
- Owned and managed by a person or organization
- Cheaper to establish than WAN

**Common LAN technologies:**

- Ethernet
- Wi-Fi
- Token Ring
- Fibre Channel

**Advantages:**

- Fast communication
- Easy sharing of files and resources
- Lower error rate
- Printers and storage devices can be shared
- Simple maintenance within one building or campus

**Disadvantages:**

- Limited distance coverage
- May become slow if too many devices are connected
- Security is required to prevent unauthorized access
- Failure of the main network device can affect the entire network

---

### 2. Metropolitan Area Network (MAN)

A **Metropolitan Area Network (MAN)** connects multiple networks located within a city or metropolitan area.

**Examples:**

- Network used by a college campus spread across multiple buildings
- Cable television network
- City-wide internet service
- Bank branches connected within a city
- Government offices connected across a city

**Characteristics:**

- Larger than a LAN
- Smaller than a WAN
- Covers a city or nearby areas
- Faster than many WAN connections
- Can connect multiple LANs
- Often uses fiber-optic cables or wireless links

**Advantages:**

- High-speed communication across a city
- Efficiently connects offices and institutions
- Provides centralized services
- Better coverage than LAN
- Useful for sharing city-wide resources

**Disadvantages:**

- More expensive than LAN
- Requires complex setup
- Maintenance is difficult
- Security and privacy management are more important

---

### 3. Wide Area Network (WAN)

A **Wide Area Network (WAN)** connects networks over large geographical areas such as countries or continents.

**Examples:**

- Internet
- A bank connecting branches across India
- Railway reservation system
- International organization connecting offices
- Cloud services

**Characteristics:**

- Covers a very large area
- Connects several LANs and MANs
- Usually has lower speed than LAN
- Uses public or leased communication links
- Has higher delay because of long-distance transmission
- Often managed by telecommunication companies

**Technologies used in WAN:**

- MPLS
- Leased lines
- Frame Relay
- ATM
- Satellite communication
- Cellular networks
- VPN

**Advantages:**

- Global communication
- Centralized data and resources
- Remote access to information
- Large organizations can connect all branches
- Supports cloud computing and online services

**Disadvantages:**

- High installation and maintenance cost
- Slower than LAN
- Higher propagation delay
- Higher possibility of congestion
- Requires strong security measures
- Maintenance depends partly on service providers

---

### 4. Comparison of LAN, MAN, and WAN

| Feature | LAN | MAN | WAN |
|---|---|---|---|
| Full form | Local Area Network | Metropolitan Area Network | Wide Area Network |
| Coverage area | Room, building, or campus | City or metropolitan area | Country or world |
| Data transfer speed | Very high | High | Low to high |
| Transmission delay | Low | Medium | High |
| Ownership | Single organization or user | Organization or service provider | Multiple organizations and providers |
| Setup cost | Low | Medium | High |
| Maintenance | Easy | Moderate | Difficult |
| Error rate | Low | Moderate | Higher |
| Examples | Computer lab, office, home network | City network, cable TV network | Internet, bank network |

---

### 5. Networking Devices

#### Hub

A **hub** is a basic networking device that receives a data frame on one port and broadcasts it to all other ports.

**Characteristics:**

- Works at the physical layer
- Sends data to every connected device
- Cannot identify the destination
- Causes more collisions
- Mostly used in older networks
- Not intelligent

**Advantage:**

- Simple and inexpensive

**Disadvantage:**

- Unnecessary traffic and poor security

---

#### Switch

A **switch** sends data only to the intended receiving device instead of broadcasting it to every device.

**Characteristics:**

- Works at the data link layer
- Uses MAC addresses
- Maintains a MAC address table
- Creates separate communication paths
- Supports full-duplex communication
- Reduces collisions

**Advantage:**

- Faster and more secure than a hub

**Disadvantage:**

- More expensive than a hub

---

#### Router

A **router** is used to connect two or more different networks and forward packets based on IP addresses.

**Characteristics:**

- Works at the network layer
- Uses IP addresses
- Determines the best path for a packet
- Can connect a LAN to the Internet
- Performs routing

**Advantage:**

- Connects networks and selects the best route

**Disadvantage:**

- More expensive and complex than a hub or switch

---

#### Modem

A **modem** converts digital data into analog signals for transmission and converts received analog signals back into digital data.

**Functions:**

- Modulation
- Demodulation
- Provides Internet connectivity through a telephone, cable, or other medium

**Modulation:** Converting digital data into an analog signal.

**Demodulation:** Converting an analog signal back into digital data.

**Example:**

A modem may receive Internet data through a telephone or cable line and convert it for a computer network.

---

#### Repeater

A **repeater** receives a weak signal, amplifies it, and retransmits it.

**Characteristics:**

- Works at the physical layer
- Increases transmission distance
- Cannot change the data
- Used for wired and wireless networks

**Advantage:**

- Compensates for signal loss

**Disadvantage:**

- Amplifies noise along with the original signal

---

#### Bridge

A **bridge** connects two or more network segments and forwards data based on MAC addresses.

**Characteristics:**

- Works at the data link layer
- Divides a network into segments
- Filters traffic
- Does not generally forward broadcast traffic
- Reduces unnecessary traffic

**Advantage:**

- Separates network sections and reduces collisions

**Disadvantage:**

- Less flexible than a switch

---

#### Gateway

A **gateway** connects networks that use different protocols or architectures.

**Characteristics:**

- Works at multiple OSI layers
- Performs protocol conversion
- Converts data formats and communication rules
- Used between dissimilar networks

**Example:**

A gateway can allow a local network to communicate with a network using another protocol.

---

#### Network Interface Card (NIC)

A **Network Interface Card** is hardware that allows a computer or other device to connect to a network.

**Functions:**

- Adds a physical network address such as a MAC address
- Transforms computer data into network frames
- Sends and receives frames
- Provides a wired or wireless network interface

**Examples:**

- Ethernet card
- Wireless Wi-Fi adapter
- Fibre channel adapter

---

### 6. Other Networking Devices

#### Access Point

An **access point** allows wireless devices to connect to a wired network.

#### Firewall

A **firewall** allows or blocks network traffic according to security rules.

#### Server

A **server** provides services such as file storage, printing, websites, email, or authentication to clients.

#### Wireless Access Point

It converts wireless radio signals into a form that the wired network can use.

---

### 7. Viva Questions and Answers

**Q1. What is a network?**  
A network is a collection of devices that communicate and exchange data with each other.

**Q2. What is LAN?**  
LAN is a network that covers a small area such as a room or building.

**Q3. What is MAN?**  
MAN is a network that covers a city or metropolitan area.

**Q4. What is WAN?**  
WAN is a network that covers large geographical areas such as countries or continents.

**Q5. What is the difference between a hub and a switch?**  
A hub broadcasts data to every port, whereas a switch sends data only to the destination device.

**Q6. What is the function of a router?**  
A router forwards packets between different networks using IP addresses.

**Q7. What is the function of a repeater?**  
A repeater regenerates or amplifies a weak signal.

**Q8. What is the function of a bridge?**  
A bridge connects network segments and forwards frames using MAC addresses.

**Q9. What is the function of a gateway?**  
A gateway connects networks using different protocols and converts communication formats.

**Q10. Where does a NIC work?**  
A NIC provides the hardware interface that connects a computer to a network.

---

## Practical 2: Study of Basic Networking Commands

### Hostname

Displays the name assigned to the computer.

```bash
hostname
```

### IPConfig

Displays the computer's IP configuration.

```bash
ipconfig
```

Use `ipconfig /all` to display detailed information including:

- IPv4 address
- Subnet mask
- Default gateway
- DNS servers
- MAC address
- DHCP status
- Lease information

```bash
ipconfig /all
```

### Getmac

Displays the MAC addresses and the corresponding network adapters.

```bash
getmac
```

A **MAC address** is a physical address assigned to a network interface.

### Tracert

Shows the route taken by packets to reach a destination.

```bash
tracert google.com
```

It displays each intermediate router as a hop.

**Examples:**

```bash
tracert 8.8.8.8
tracert google.com
```

### ARP

Displays or modifies the Address Resolution Protocol cache.

```bash
arp -a
```

It maps IP addresses to MAC addresses on the local network.

### Ping

Tests whether another host is reachable and measures response time.

```bash
ping google.com
```

It sends ICMP echo request packets and waits for echo reply packets.

**Uses:**

- Check Internet connectivity
- Check host availability
- Measure round-trip time
- Diagnose network problems

### PathPing

Combines the functions of `ping` and `tracert`.

```bash
pathping google.com
```

It checks packet loss and network latency at each hop.

### Nslookup

Displays DNS information and resolves a domain name to an IP address.

```bash
nslookup google.com
```

It may be:

- A domain name resolution command
- A DNS diagnostic tool
- An interactive DNS utility

### Netstat

Displays network connections and port information.

```bash
netstat
```

Common options:

```bash
netstat -a
netstat -n
netstat -an
netstat -r
```

**Use:**

- View active connections
- Find listening ports
- Display routing table
- Identify network usage

### SystemInfo

Displays detailed information about the Windows system.

```bash
systeminfo
```

It provides:

- Host name
- Operating system
- OS version
- Processor
- Installed memory
- Network configuration
- System boot time
- Registered owner
- System type

---

### Viva Questions and Answers

**Q1. What is hostname?**  
It is the name assigned to a computer on the network.

**Q2. What is IP address?**  
It is a logical address used to identify a device on a network.

**Q3. What is MAC address?**  
It is a hardware address assigned to a network interface.

**Q4. What does ping do?**  
Ping tests connectivity and response time by sending ICMP packets.

**Q5. What is the difference between ping and tracert?**  
Ping checks end-to-end connectivity, while tracert shows the path taken by packets.

**Q6. What is nslookup used for?**  
It is used to query DNS and find the IP address associated with a domain name.

**Q7. What is netstat used for?**  
It displays active connections, listening ports, statistics, and routing information.

---

## Practical 3: Frame Transmission Program

### Aim

To divide a string into frames according to the specified frame sizes.

### Theory

A frame is a block of data transmitted between network devices. The program receives:

- One input string
- Number of frames
- Size of each frame

It then divides the string sequentially.

### Algorithm

1. Read the input string.
2. Read the number of frames.
3. Read the size of each frame.
4. Initialize a character position counter to zero.
5. For every frame:
   - Print the frame number.
   - Read characters beginning from the current position.
   - Continue until the frame size is reached or the string ends.
   - Print the size of the frame.
   - Move to the next frame.

### Program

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

### Output

```text
Enter the string: COMPUTER
Enter the number of frames: 3

Enter the size of frame:
Frame 1 size: 3
Frame 2 size: 2
Frame 3 size: 3

Number of frames: 3

Content of frame 1: COM
Size of frame 1: 3

Content of frame 2: PU
Size of frame 2: 2

Content of frame 3: TER
Size of frame 3: 3
```

### Result

The input string was divided into frames according to the given frame sizes.

---

## Practical 4: Hamming Distance

### Aim

To calculate the Hamming distance between two strings of equal length.

### Theory

Hamming distance is the number of positions at which two strings differ.

**Example:**

```text
1011101
1001001
   ^  ^

Differences = 2
Hamming Distance = 2
```

Hamming distance is mainly used in error detection and coding.

### Algorithm

1. Enter the first string.
2. Enter the second string.
3. Find the length of both strings.
4. If lengths are unequal, display an invalid message.
5. If lengths are equal:
   - Start from the first character.
   - Compare characters at the same position.
   - Increase the counter when characters differ.
6. Display the Hamming distance.

### Program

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

### Output

```text
Enter 1st string: 1011101
Enter 2nd string of same size: 1001001

Hamming Distance = 2
``>

### Result

The Hamming distance was calculated as 2.

---

## Practical 5: Bit Stuffing

### Aim

To perform bit stuffing on a binary string.

### Theory

**Bit stuffing** adds an extra zero after five consecutive ones.

The purpose is to prevent the receiver from confusing data containing the flag pattern `01111110` with the actual ending flag.

**Flag:** `01111110`

### Procedure

1. Read the binary string.
2. Maintain a counter for consecutive ones.
3. For every zero:
   - Append it to the output.
   - Reset the counter.
4. For every one:
   - Append it to the output.
   - Increase the counter.
   - When the counter reaches five:
     - Append a stuffed zero.
     - Reset the counter.

### Program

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

### Output

```text
Enter the binary string: 1111101111110

Bit stuffed data is: 111110011111010
Bit stuffing is SUCCESSFULLY RUN!
```

### Explanation

For `111110`:

- Five consecutive ones are detected.
- A zero is added:
  `1111100`

For `11111`:

- The next one count becomes five.
- A zero is inserted:
  `111110`

The output is:

```text
111110011111010
```

### Result

The extra zero was successfully inserted after every five consecutive ones.

---

## Practical 6: Parity Check

### Aim

To check whether a binary input string has even or odd parity.

### Theory

Parity is used for detecting one-bit errors.

- **Even parity:** The total number of ones is even.
- **Odd parity:** The total number of ones is odd.

### Algorithm

1. Read the binary input.
2. Initialize count to zero.
3. Traverse every character.
4. Increase the count for every `1`.
5. If count is even, print even parity.
6. Otherwise, print odd parity.

### Program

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
``>

### Result

The program determines whether the number of ones is even or odd.

### Example

```text
Input: 10110
Number of ones: 3
Result: Odd parity
```

```text
Input: 101101
Number of ones: 4
Result: Even parity
```

---

## Practical 7: Stop-and-Wait ARQ

### Aim

To simulate the Stop-and-Wait Automatic Repeat Request protocol.

### Theory

In **Stop-and-Wait ARQ**:

- The sender sends one frame.
- The sender waits for an acknowledgement.
- The next frame is sent only after receiving the acknowledgement.
- If the acknowledgement is missing or negative, the frame is retransmitted.

This is a simple but slow protocol because only one frame is sent at a time.

### Algorithm

1. Read the total number of frames.
2. Send frame `i`.
3. Read the acknowledgement.
4. If acknowledgement is `y`, move to the next frame.
5. If acknowledgement is `n`:
   - Declare that the acknowledgement was not received.
   - Resend the frame.
   - Ask for a new acknowledgement.
6. If the second acknowledgement is `n`, stop the transmission.
7. Continue until all frames are transmitted.

### Program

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

### Output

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

### Result

Stop-and-Wait ARQ was simulated. Lost frames were retransmitted.

---

## Practical 8: Go-Back-N and Selective Repeat ARQ

The original source contains two ARQ programs:

1. Go-Back-N ARQ
2. Selective Repeat ARQ

### 8A: Go-Back-N ARQ Protocol

#### Aim

To simulate the Go-Back-N Automatic Repeat Request protocol.

#### Theory

In **Go-Back-N ARQ**:

- The sender sends several frames within a window.
- Frames are numbered.
- The receiver expects frames in sequence.
- If one frame is lost, the sender retransmits the lost frame and all subsequent frames in the window.
- The receiver discards out-of-order frames.

#### Algorithm

1. Read the total number of frames.
2. Read the window size.
3. Enter the frame number to be lost.
4. Divide frames into windows.
5. Send all frames in the window.
6. If a frame is lost:
   - Display the lost frame.
   - Discard subsequent frames in that window.
   - Retransmit the lost frame and all following frames.
7. Repeat until all frames are transmitted.

#### Program

```c
#include <stdio.h>

int main()
{
    int n, window, lost;

    printf("Enter total number of frames: ");
    scanf("%d", &n);

    printf("Enter window size: ");
    scanf("%d", &window);

    printf("Enter frame number to simulate loss (0 to %d): ", n - 1);
    scanf("%d", &lost);

    printf("\n--- Go-Back-N ARQ ---\n");

    for (int i = 0; i < n; i += window)
    {
        int end = i + window;

        if (end > n)
            end = n;

        printf("\nSending frames: ");

        for (int j = i; j < end; j++)
            printf("%d ", j);

        printf("\n");

        for (int j = i; j < end; j++)
        {
            if (j == lost)
            {
                printf("Frame %d lost!\n", j);
                printf("Receiver discards subsequent frames in this window.\n");
                printf("Retransmitting frames: ");

                for (int k = j; k < end; k++)
                    printf("%d ", k);

                printf("\n");

                for (int k = j; k < end; k++)
                    printf("Frame %d received successfully.\n", k);

                break;
            }
            else if (j > lost)
            {
                printf("Frame %d discarded by receiver.\n", j);
            }
            else
            {
                printf("Frame %d received. ACK %d received.\n", j, j);
            }
        }
    }

    printf("\nTransmission simulation completed.\n");
    return 0;
}
```

---

### 8B: Selective Repeat ARQ Protocol

#### Aim

To simulate the Selective Repeat Automatic Repeat Request protocol.

#### Theory

In **Selective Repeat ARQ**:

- Several frames are sent within a window.
- Individual lost or damaged frames are detected.
- Only the lost frame is retransmitted.
- Successfully received frames are kept in the receiver buffer.
- Out-of-order frames are stored until missing frames arrive.

#### Algorithm

1. Read the total number of frames.
2. Read the window size.
3. Enter the frame number to simulate loss.
4. Divide frames into windows.
5. Send all frames in the window.
6. If a frame is lost:
   - Do not send an acknowledgement.
   - Keep the remaining correctly received frames.
7. Retransmit only the lost frame.
8. Repeat until all windows are processed.

#### Program

```c
#include <stdio.h>

int main()
{
    int n, window, lost;

    printf("Enter total number of frames: ");
    scanf("%d", &n);

    printf("Enter window size: ");
    scanf("%d", &window);

    printf("Enter frame number to simulate loss (0 to %d): ", n - 1);
    scanf("%d", &lost);

    printf("\n--- Selective Repeat ARQ ---\n");

    for (int i = 0; i < n; i += window)
    {
        int end = i + window;

        if (end > n)
            end = n;

        printf("\nSending frames: ");

        for (int j = i; j < end; j++)
            printf("%d ", j);

        printf("\n");

        for (int j = i; j < end; j++)
        {
            if (j == lost)
            {
                printf("Frame %d lost! No ACK received.\n", j);
            }
            else
            {
                printf("Frame %d received. ACK %d received.\n", j, j);
            }
        }

        if (lost >= i && lost < end)
        {
            printf("Retransmitting only frame %d.\n", lost);
            printf("Frame %d received successfully. ACK %d received.\n", lost, lost);
        }
    }

    printf("\nTransmission simulation completed.\n");
    return 0;
}
```

### Difference Between Go-Back-N and Selective Repeat

| Feature | Go-Back-N | Selective Repeat |
|---|---|---|
| Retransmission | Lost frame and all subsequent frames | Only the lost frame |
| Receiver buffer | Discards out-of-order frames | Stores out-of-order frames |
| Window management | Sender retransmits a complete sequence | Sender retransmits only damaged frames |
| Efficiency | Lower | Higher |
| Complexity | Lower | Higher |
| Band width | Wastes more bandwidth | Saves bandwidth |

---

## Practical 9: Study of IPv4 and IPv6

### 1. IP Address

An **IP address** is a logical address used to identify a device on a network.

It has two main functions:

- Identifies the host
- Identifies the network

### 2. IPv4

**IPv4** stands for Internet Protocol version 4.

#### Characteristics

- 32-bit address
- Usually written in dotted decimal notation
- Contains four octets
- Each octet is from 0 to 255
- Address format: `A.B.C.D`
- Provides approximately 4.3 billion addresses

**Example:**

```text
192.168.1.10
```

Each section is called an octet.

```text
192 . 168 . 1 . 10
11000000.10101000.00000001.00001010
```

#### IPv4 Address Classes

| Class | Starting bits | Range | Purpose |
|---|---|---:|---|
| A | 0 | 0.0.0.0 to 127.255.255.255 | Very large networks |
| B | 10 | 128.0.0.0 to 191.255.255.255 | Medium networks |
| C | 110 | 192.0.0.0 to 223.255.255.255 | Small networks |
| D | 1110 | 224.0.0.0 to 239.255.255.255 | Multicast |
| E | 1111 | 240.0.0.0 to 255.255.255.255 | Reserved |

#### Types of IPv4 Addresses

- Public address
- Private address
- Loopback address
- Multicast address
- Broadcast address
- Automatic Private IP Addressing address
- Link-local address

#### Private IPv4 Ranges

| Range |
|---|
| 10.0.0.0 to 10.255.255.255 |
| 172.16.0.0 to 172.31.255.255 |
| 192.168.0.0 to 192.168.255.255 |

#### Special IPv4 Addresses

- `127.0.0.1`: Loopback address
- `0.0.0.0`: Unspecified address
- `255.255.255.255`: Limited broadcast
- `169.254.0.0/16`: APIPA/link-local range
- `224.0.0.0/4`: Multicast range

#### Subnet Mask

A **subnet mask** separates the network portion and host portion of an IP address.

**Example:**

```text
IP address:    192.168.1.10
Subnet mask:   255.255.255.0
Network:       192.168.1.0
Host:          192.168.1.10
Broadcast:     192.168.1.255
```

#### IPv4 Limitations

- Limited address space
- Address exhaustion
- Complex routing tables
- Security is not built directly into IPv4
- NAT is often required
- Fragmentation is more difficult to manage
- Manual or DHCP-based configuration is often required

---

### 3. IPv6

**IPv6** stands for Internet Protocol version 6.

#### Characteristics

- 128-bit address
- Written in hexadecimal
- Address groups are separated by colons
- Provides a much larger address space
- Designed to replace IPv4
- Uses improved packet headers
- Supports auto-configuration
- Has built-in support for security through IPsec
- No traditional broadcast in IPv6

**Example:**

```text
2001:0db8:85a3:0000:0000:8a2e:0370:7334
```

#### IPv6 Address Compression

Long sequences of consecutive zero groups can be represented using `::`.

**Example:**

```text
2001:0db8:0000:0000:0000:0000:0000:0001
```

can be shortened as:

```text
2001:db8::1
```

Leading zeros inside a group may also be omitted.

#### IPv6 Address Parts

An IPv6 address consists of:

- Network or subnet prefix
- Interface identifier

**Example:**

```text
2001:db8:abcd:0012::/64
```

`/64` represents 64 bits of network prefix.

#### Types of IPv6 Addresses

- Global unicast address
- Link-local address
- Unique local address
- Multicast address
- Loopback address
- Unspecified address
- Unicast address
- Anycast address

#### Important IPv6 Addresses

- `::1`: Loopback
- `::`: Unspecified address
- `fe80::/10`: Link-local
- `fc00::/7`: Unique local
- `ff00::/8`: Multicast
- `2000::/3`: Global unicast range

#### IPv6 Advantages

- Very large address space
- Efficient routing
- Simplified header
- Better support for mobility
- Stateless address configuration
- Security support
- No NAT is generally required
- Better multicast support
- Better end-to-end communication

---

### 4. Comparison of IPv4 and IPv6

| Feature | IPv4 | IPv6 |
|---|---|---|
| Address size | 32-bit | 128-bit |
| Format | Dotted decimal | Hexadecimal |
| Example | 192.168.1.1 | 2001:db8::1 |
| Address count | Approximately 4.3 billion | Approximately $3.4 \times 10^{38}$ addresses |
| Subnet mask | Uses separate subnet mask | Uses prefix length |
| Header | More complex | Simplified |
| Broadcast | Supported | Not normally used |
| Configuration | Manual or DHCP | DHCPv6 or SLAAC |
| NAT | Commonly used | Usually unnecessary |
| Security | Optional IPsec support | IPsec available |
| Fragmentation | By routers and sender | Mainly by sender |
| ARP | Uses ARP | Uses Neighbor Discovery |
| DNS records | A record | AAAA record |

---

### 5. IPv4 to IPv6 Transition Methods

- Dual stack
- Tunneling
- Network Address Translation – Protocol Translation
- 6to4 tunneling
- ISATAP
- Teredo
- NAT64

**Dual stack:** A device uses both IPv4 and IPv6.

**Tunneling:** IPv6 packets are carried inside IPv4 packets or vice versa.

**Translation:** One IP protocol is translated into the other.

---

### 6. Viva Questions and Answers

**Q1. What is an IP address?**  
An IP address is a logical address that identifies a device and a network.

**Q2. What is IPv4?**  
IPv4 is a 32-bit Internet Protocol address format.

**Q3. What is IPv6?**  
IPv6 is a 128-bit Internet Protocol address format.

**Q4. Why was IPv6 introduced?**  
IPv6 was introduced to provide a much larger address space and improve network features.

**Q5. Which is an IPv4 example?**  
`192.168.1.1`

**Q6. Which is an IPv6 example?**  
`2001:db8::1`

**Q7. What is loopback IPv4?**  
`127.0.0.1`

**Q8. What is loopback IPv6?**  
`::1`

**Q9. What is subnet mask?**  
It separates the network and host portions of an IPv4 address.

**Q10. What is prefix length?**  
It indicates how many leading bits belong to the network portion.

**Q11. What DNS record stores an IPv6 address?**  
AAAA record.

**Q12. What DNS record stores an IPv4 address?**  
A record.

---

## Practical 10: TCP and UDP with Applications

### 1. Transport Layer

The **transport layer** provides communication between applications running on different devices.

Its main functions are:

- Process-to-process communication
- Segmentation
- Reassembly
- Flow control
- Error control
- Multiplexing
- Demultiplexing
- Port-based addressing

### 2. TCP

**TCP** stands for Transmission Control Protocol.

It is a **connection-oriented**, reliable transport protocol.

#### TCP Characteristics

- Reliable delivery
- Connection-oriented
- Ordered data delivery
- Error checking
- Flow control
- Congestion control
- Full-duplex communication
- Acknowledgements
- Retransmission
- Sequenced segments
- Uses three-way handshake
- Slower than UDP where reliability overhead is present

#### TCP Three-Way Handshake

1. The client sends a `SYN` segment.
2. The server sends `SYN-ACK`.
3. The client sends `ACK`.

After this process, a TCP connection is established.

#### TCP Connection Termination

TCP connections are normally closed using a four-step process:

1. FIN
2. ACK
3. FIN
4. ACK

A client or server can initiate connection termination.

#### TCP Header Fields

Important TCP header fields include:

- Source port
- Destination port
- Sequence number
- Acknowledgement number
- Header length
- Control flags
- Window size
- Checksum
- Urgent pointer
- Options

#### TCP Applications

- Web browsing using HTTP/HTTPS
- Email using SMTP
- Email retrieval using POP3
- Email synchronization using IMAP
- File transfer using FTP
- Secure remote login using SSH
- Remote desktop
- Database communication
- DNS zone transfer
- Downloading files

### 3. UDP

**UDP** stands for User Datagram Protocol.

It is a **connectionless** and unreliable transport protocol.

#### UDP Characteristics

- No connection establishment
- No retransmission
- No acknowledgements
- No guaranteed delivery
- No guaranteed order
- No flow control
- No congestion control
- Smaller header
- Faster transmission
- Low overhead
- Supports broadcast and multicast
- Suitable for real-time applications

#### UDP Header Fields

- Source port
- Destination port
- Length
- Checksum

#### UDP Applications

- Video streaming
- Voice over IP
- Online games
- DNS queries
- DHCP
- TFTP
- SNMP
- IPTV
- Video conferencing
- Live broadcast
- Multicast applications
- IoT communication

---

### 4. Comparison of TCP and UDP

| Feature | TCP | UDP |
|---|---|---|
| Full form | Transmission Control Protocol | User Datagram Protocol |
| Connection | Connection-oriented | Connectionless |
| Reliability | Reliable | Unreliable |
| Data order | Ordered | No guarantee |
| Acknowledgement | Used | Not used |
| Retransmission | Used | Not used |
| Header size | 20 bytes minimum | 8 bytes |
| Flow control | Yes | No |
| Congestion control | Yes | No |
| Error control | Yes | Basic checksum |
| Speed | Slower | Faster |
| Transmission unit | Segment | Datagram |
| Suitable for | Reliable transfer | Real-time transfer |
| Applications | HTTP, FTP, SMTP | DNS, DHCP, VoIP |
| Broadcast | Not supported directly | Supported |
| Security | TLS is used separately | DTLS or application security may be used |

---

### 5. TCP Applications

#### HTTP and HTTPS

Used for web communication.

- HTTP uses port 80.
- HTTPS uses port 443.
- HTTPS provides secure communication using TLS.

#### FTP

Used to upload and download files.

- FTP control connection: port 21
- FTP data connection: port 20
- FTP uses TCP

#### SMTP

Used to send email.

- SMTP: port 25
- Submission: port 587
- SMTPS: port 465

#### POP3

Downloads email from a server to a client.

- POP3: port 110
- POP3S: port 995

#### IMAP

Stores and manages email on a server.

- IMAP: port 143
- IMAPS: port 993

#### SSH

Provides a secure encrypted remote login.

- SSH: port 22

#### Telnet

Provides remote login but is insecure.

- Telnet: port 23

---

### 6. UDP Applications

#### DNS

A DNS query usually uses UDP when the request and response are small.

- DNS: port 53
- TCP may be used for large responses or zone transfers

#### DHCP

Automatically assigns IP address information.

- DHCP client: port 68
- DHCP server: port 67

#### VoIP

Sends real-time voice packets.

- UDP is preferred because delay is more undesirable than occasional packet loss
- SIP is used for call setup
- RTP carries voice media

#### Streaming

UDP can reduce delay and supports real-time delivery, although packet loss may reduce quality.

#### Online Gaming

UDP is useful because the latest game state is more important than retransmitting every old packet.

#### SNMP

Used to manage and monitor network devices.

- SNMP: port 161
- SNMP trap: port 162

---

### 7. Ports

A **port number** identifies a specific application or process.

**Types of port numbers:**

- Well-known ports: 0 to 1023
- Registered ports: 1024 to 49151
- Dynamic/private ports: 49152 to 65535

**Examples:**

| Service | Port | Protocol |
|---|---:|---|
| HTTP | 80 | TCP |
| HTTPS | 443 | TCP |
| FTP | 21 | TCP |
| SSH | 22 | TCP |
| SMTP | 25 | TCP |
| DNS | 53 | TCP/UDP |
| DHCP | 67/68 | UDP |
| POP3 | 110 | TCP |
| IMAP | 143 | TCP |
| SNMP | 161/162 | UDP |
| TFTP | 69 | UDP |

---

### 8. Viva Questions and Answers

**Q1. What is TCP?**  
TCP is a connection-oriented and reliable transport protocol.

**Q2. What is UDP?**  
UDP is a connectionless and fast transport protocol.

**Q3. Which protocol is reliable: TCP or UDP?**  
TCP is reliable.

**Q4. Which protocol is faster: TCP or UDP?**  
UDP is generally faster because it has less overhead.

**Q5. Which protocol is used for live video?**  
UDP is commonly used because low delay is important.

**Q6. Which protocol is used for web browsing?**  
TCP is used, usually through HTTP or HTTPS.

**Q7. Does UDP provide reliable delivery?**  
No. UDP does not guarantee delivery.

**Q8. What is a port number?**  
A port number identifies an application or process on a host.

**Q9. What is the size of a UDP header?**  
A UDP header is 8 bytes.

**Q10. What is the minimum TCP header size?**  
The minimum TCP header size is 20 bytes.

**Q11. What is a three-way handshake?**  
It is the TCP process used to establish a connection using SYN, SYN-ACK, and ACK.

**Q12. Why is UDP preferred for DNS queries?**  
DNS queries are small and require low delay.

**Q13. Why is TCP used for file transfer?**  
All file data must arrive completely and in the correct order.

**Q14. What is the port for HTTP?**  
Port 80.

**Q15. What is the port for HTTPS?**  
Port 443.

**Q16. What is the port for DNS?**  
Port 53.

**Q17. What is flow control?**  
It prevents a sender from sending data faster than the receiver can process it.

**Q18. What is congestion control?**  
It prevents the network from being overloaded by excessive traffic.

**Q19. What is a segment?**  
A TCP data unit is called a segment.

**Q20. What is a datagram?**  
A UDP data unit is called a datagram.
