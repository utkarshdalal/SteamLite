#ifndef AUTH_H
#define AUTH_H

// Perform Steam login
int steam_login(void);

// Prompt for credentials (command-line)
int prompt_credentials(char* username, size_t username_size, char* password, size_t password_size);

#endif // AUTH_H


