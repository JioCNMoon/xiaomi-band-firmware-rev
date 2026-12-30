// FUN_0c42872c @ 0xc42872c  (thumb)

undefined4 FUN_0c42872c(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    if (pcVar2 == param_1 + param_2) {
      return 1;
    }
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 == '\0');
  return 0;
}


