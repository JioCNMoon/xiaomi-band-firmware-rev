// FUN_0c1346c0 @ 0xc1346c0  (thumb)

char * FUN_0c1346c0(char *param_1,char param_2,char *param_3)

{
  char *pcVar1;
  
  if (param_3 != (char *)0x0) {
    pcVar1 = param_1 + (int)(param_3 + -1);
    do {
      param_3 = pcVar1;
      if (param_3 < param_1) {
        return (char *)0x0;
      }
      pcVar1 = param_3 + -1;
    } while (*param_3 != param_2);
  }
  return param_3;
}


