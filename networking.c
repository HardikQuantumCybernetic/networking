Experiment No:-2

Title:- Study of Basic Networking Commands
Commands:-
>Hostname

>Ipconfig

>Getmac

>Tracer

>Arp

>Ping

>Pathping

>nsloolup

>Netstat

>ipconfig /all

>Systeminfo
-----------------------------------------------------------------------------------------------------------------------------
Experiment No :-3

Program:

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
output:-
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
--------------------------------------------------------------------------------------------------------------------------------
 Experiment No :-4

Program:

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
            {   distance = distance + 1;
            } }

        printf("\nHamming Distance = %d", distance);    }}

Output:-
Enter 1st string: 1011101
Enter 2nd string of same size: 1001001

Hamming Distance = 2

---------------------------------------------------------------------------------------------------------------------------------

Experiment No :-5

Program:-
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
output:-
Enter the binary string: 1111101111110

Bit stuffed data is: 111110011111010
Bit stuffing is SUCCESSFULLY RUN!
---------------------------------------------------------------------------------------------------------------------------------
Experiment No :-6

Program:-

#include<stdio.h>
#include<string.h>

void main()
{
    char data[20];
    int len, i, count = 0;
    printf("Enter Binary Input: ");
    scanf("%s", data);
    len = strlen(data);
    
    for(i = 0; i < len; i++)
    {
        if(data[i] == '1')
        {
            count = count + 1;
        }
    }
    
    if(count % 2 == 0)
    {
        printf("Input string has Even parity");
    }
    else
    {
        printf("Input string has odd parity");
    }
    
}

---------------------------------------------------------------------------------------------------------------------------------
Experiment No :-7

Program:-

#include <stdio.h>
 int main()
{
    int n, i;
    char ack;

    printf("Enter number of frames: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        printf("\nSending Frame %d", i);

        printf("\nEnter acknowledgement (y/n): ");
        scanf(" %c", &ack);

        if(ack == 'y' || ack == 'Y')
        {
            printf("Acknowledgement received for Frame %d", i);
        }
        else
        {
            printf("Acknowledgement not received.");

            printf("\nResending Frame %d", i);

            printf("\nEnter acknowledgement (y/n): ");
            scanf(" %c", &ack);

            if(ack == 'y' || ack == 'Y')
            {
                printf("Acknowledgement received for Frame %d", i);
            }
            else
            {
                printf("Frame %d transmission failed.", i);
                break;   }   }   }
    printf("\n\nTransmission completed.");
    return 0;}

output:-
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
---------------------------------------------------------------------------------------------------------------------------------
Experiment No :-8

Program:- 
 Go-Back-N ARQ Protocol

#include <stdio.h> int main() {
int n, window, lost;
printf("Enter total number of frames: "); scanf("%d", fin);
printf("Enter window size: "); scanf("%d",fiwindow);
printf("Enter frame number to simulate loss (0 to %d): ", n - 1); scanf("%d", filost);
printf("\n--- Go-Back- ARQ ---\n");
for (int i = 0; i < n; i += window) 
{ int end = i + window;
if (end > n)
end = n;
printf("\nSending frames: ");
 for (int j = i; j < end; j++)
printf("%d ", j);
printf("\n");
for (int j = i; j < end; j++) { if (j == lost) {printf("Frame %d lost!\n", j);
printf("Receiver discards subsequent  frames in this window.\n");
printf("Retransmitting frames: "); 
for (int k = j; k < end; k++)
printf("%d ", k);
printf("\n");
for (int k = j; k < end; k++)
printf("Frame %d received successfully.\n", k);
break;
} else if (j > lost) {
printf("Frame %d discarded by receiver.\n", j);
} else {
printf("Frame %d received. ACK %d received.\n", j, j);}}}
printf("\nTransmission simulation completed.\n"); 
return 0;}

2. Selective Repeat ARQ Protocol


#include <stdio.h>
 int main() {
int n, window, lost;
printf("Enter total number of frames: ");
 scanf("%d", fin);
printf("Enter window size: ");
 scanf("%d", fiwindow);
printf("Enter frame number to simulate loss (0 to %d): ", n - 1); 
scanf("%d", filost);
printf("\n--- Selective Repeat ARQ ---\n");
for (int i = 0; i < n; i += window) 
{ int end = i + window;
if (end > n)
end = n;
printf("\nSending frames: ");
 for (int j = i; j < end; j++)
printf("%d ", j);
printf("\n");
for (int j = i; j < end; j++) 
{ if (j == lost) {
printf("Frame %d lost! o ACK received.\n", j);}
 else {
printf("Frame %d received. ACK %d received.\n", j, j);}}
if (lost >= i fifi lost < end) 
{ printf("Retransmitting only frame %d.\n", lost);
 printf("Frame %d received successfully. ACK %d received.\n",lost, lost);}}
printf("\nTransmission simulation completed.\n");
 return 0;}







Output:-

