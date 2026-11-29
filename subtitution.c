#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define ALPHA 26
#define MESSAGE 100
#define DEFAULT 0

void welcomeMSG(){
	int FL_row;
	int column;
	int row;
	
	for(FL_row = 0; FL_row < 28; FL_row++)
		printf("=");
	printf("\n");
	
	for(column = 0; column < 4; column++)
	{
		printf("| |");
			for(row = 0; row < 23; row++)
			{
				if(column == 1 && row == 2)
					printf("  Encryption Machine  ");
				else if(column == 2 && row == 2 )
					printf("       Ver. 1.0       ");
				else if(column != 2 && column != 1 && row != 20)
					printf(" ");
			}
		printf("| |\n");
	}
	
	for(FL_row = 0; FL_row < 28;FL_row++)
		printf("=");
	printf("\n");
}


int main()
{
	typedef struct{
		int msg_idx;
		int key_idx;
		int prev_idx;
	}Index;
	Index idx;
	
	
	
	typedef struct{
		int letter_pos;
		int char_pos;
		int key_pos;
	}Position;
	Position pos;
	pos.letter_pos = DEFAULT;
	
	
	
	typedef struct{
		int key_len;
		int msg_len;
		int cipher_len;
	}Length;
	Length len;
	len.key_len = DEFAULT;
	len.msg_len = DEFAULT;
	len.cipher_len = DEFAULT;
	
	
	
	typedef struct{
		char key[ALPHA];
		char msg[MESSAGE];
		char msg1[MESSAGE];
		char option;
	}Char;
	Char ch;
	
	
	
	welcomeMSG();
	do
	{
		
		
		printf("\n****** MAIN MENU ******\n");
		printf("[1] Enter key\n");
		printf("[2] Encrypt message\n");
		printf("[3] Decrypt message\n");
		printf("[4] Exit\n");

		printf("\nEnter your choice: ");
		scanf(" %c", &ch.option);
		
		switch(ch.option)
		{
			case '1':
				point:
				printf("\nPlease enter the key: ");
				scanf("\n");
				gets(ch.key);
				len.key_len = strlen(ch.key);
				if(strlen(ch.key) < ALPHA || strlen(ch.key) > ALPHA)
				{
					printf("ERROR: Key must contain 26 characters.\n");
					goto point;
				}
				else
					for(idx.key_idx = 0; idx.key_idx < ALPHA; idx.key_idx++)
					{
						for(idx.prev_idx=0 ;idx.prev_idx < idx.key_idx; idx.prev_idx++)
							if(ch.key[idx.key_idx] == ch.key[idx.prev_idx - 1] || ch.key[0] == ch.key[1])
							{
								printf("ERROR: Key must not contain repeated characters.\n");
								goto point;
							}
						if(!isalpha(ch.key[idx.key_idx]))
						{
							printf("ERROR: Key must contain only alphabetic characters.\n");
							goto point;
						}
					}
				break;
			case '2':
				if(len.key_len == 0)
				{
						printf("ERROR: Please enter the key first.\n");
						break;
				}
				else
				printf("\nEnter a plain text (max 100 characters): ");
					scanf("\n");
					gets(ch.msg);
					len.msg_len = strlen(ch.msg);
					for(idx.msg_idx = 0; idx.msg_idx < len.msg_len; idx.msg_idx++)
					{
						if(isalpha(ch.msg[idx.msg_idx]))
						{
							if(isupper(ch.msg[idx.msg_idx]))
							{
								ch.msg[idx.msg_idx] = ch.msg[idx.msg_idx] - 65;
								pos.letter_pos = ch.msg[idx.msg_idx];		
								ch.msg[idx.msg_idx] = ch.key[pos.letter_pos];
							}
							else
							{
								ch.msg[idx.msg_idx] = ch.msg[idx.msg_idx] - 97;
								pos.letter_pos = ch.msg[idx.msg_idx];
								ch.msg[idx.msg_idx] = tolower(ch.key[pos.letter_pos]);
							}
						}
					}
				printf("\nThe cipher text is: %s", ch.msg);
				printf("\n");
				break;
			case '3':
				if(len.key_len == 0)
				{
					printf("ERROR: Please enter the key first.\n");
					break;
				}
				else
				printf("\nEnter a cipher text (max 100 characters): ");
				scanf("\n");
				gets(ch.msg1);
				len.cipher_len = strlen(ch.msg1);
				for(pos.char_pos = 0; pos.char_pos < len.cipher_len; pos.char_pos++)
				    {
				        if(isalpha(ch.msg1[pos.char_pos]))
				        {
				            for(pos.key_pos = 0; pos.key_pos < ALPHA; pos.key_pos++)
				            {
				                if(toupper(ch.msg1[pos.char_pos]) == toupper(ch.key[pos.key_pos]))
				                {
				                    if(isupper(ch.msg1[pos.char_pos]))
				                        ch.msg1[pos.char_pos] = 65 + pos.key_pos;
				                    else
				                        ch.msg1[pos.char_pos] = 97 + pos.key_pos;
				                    break;
				                }
				            }
				        }            
				    }
				printf("\nThe plain text is: %s", ch.msg1);
				printf("\n");
				break;
			default:
				printf("\nExiting program...");
				return 0;				
		}
	
	}while(ch.option != 4);
	
	return 0;
}
