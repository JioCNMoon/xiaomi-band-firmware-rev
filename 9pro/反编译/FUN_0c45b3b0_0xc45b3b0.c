// FUN_0c45b3b0 @ 0xc45b3b0  (thumb)

char * FUN_0c45b3b0(char *param_1,int param_2)

{
  char *pcVar1;
  
  pcVar1 = param_1 + param_2;
  do {
    if (param_1 == pcVar1) {
      return (char *)0x0;
    }
    pcVar1 = pcVar1 + -1;
  } while (*pcVar1 != '/');
  return pcVar1;
}


