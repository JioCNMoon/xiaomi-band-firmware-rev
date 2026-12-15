// FUN_0c276ce8 @ 0xc276ce8  (thumb)

undefined4 FUN_0c276ce8(char *param_1,char *param_2,undefined4 *param_3)

{
  char cVar1;
  
  cVar1 = *param_2;
  while( true ) {
    if (cVar1 == '\0') {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = param_1;
      }
      return 1;
    }
    if (*param_1 != cVar1) break;
    param_2 = param_2 + 1;
    cVar1 = *param_2;
    param_1 = param_1 + 1;
  }
  return 0;
}


