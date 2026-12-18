#include <stdio.h>
#include<time.h>
#include "logger.h" 
void log_message(const char *level, const char *message)
{FILE *f = fopen("logs/app.log", "a");
if (f == NULL){
return;
}
 time_t now = time(NULL);
struct tm *t = localtime(&now);
char time_str[20];
strftime(time_str, sizeof(time_str), "%Y-%m-%d %H:%M:%S",t);
fprintf(f, "[%s] [%s] %s\n", time_str, level, message);
fclose(f);
}
