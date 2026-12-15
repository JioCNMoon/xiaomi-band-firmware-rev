// FUN_0ca4ea0c @ 0xca4ea0c  (thumb)

char * FUN_0ca4ea0c(char *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *param_1;
  while( true ) {
    if (cVar1 == '\0') {
      return (char *)0x0;
    }
    iVar2 = FUN_0ca4edf8(param_2);
    if (iVar2 != 0) break;
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  return param_1;
}


