// FUN_0ca4edd4 @ 0xca4edd4  (thumb)

char * FUN_0ca4edd4(char *param_1,char param_2,int param_3)

{
  char *pcVar1;
  
  pcVar1 = param_1 + param_3;
  do {
    if (pcVar1 == param_1) {
      return (char *)0x0;
    }
    pcVar1 = pcVar1 + -1;
  } while (*pcVar1 != param_2);
  return pcVar1;
}


