// FUN_0c130c04 @ 0xc130c04  (thumb)

char * FUN_0c130c04(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  do {
    cVar1 = *param_2;
    pcVar2 = param_1;
    *param_1 = cVar1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return pcVar2;
}


