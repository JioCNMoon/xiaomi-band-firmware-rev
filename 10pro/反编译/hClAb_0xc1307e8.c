// hClAb @ 0xc1307e8  (FUN_0c3a2658)

char * hClAb(char *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*param_1 == '\0') {
    return (char *)0x0;
  }
  do {
    iVar1 = func_0x0c130bb0(param_2);
    if (iVar1 != 0) {
      return param_1;
    }
    param_1 = param_1 + 1;
  } while (*param_1 != '\0');
  return (char *)0x0;
}


