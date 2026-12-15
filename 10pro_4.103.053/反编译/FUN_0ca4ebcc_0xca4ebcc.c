// FUN_0ca4ebcc @ 0xca4ebcc  (thumb)

char * FUN_0ca4ebcc(char *param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  if ((param_1 != (char *)0x0) ||
     ((param_3 != (undefined4 *)0x0 && (param_1 = (char *)*param_3, param_1 != (char *)0x0)))) {
    cVar1 = *param_1;
    while (cVar1 != '\0') {
      iVar2 = FUN_0ca4edf8(param_2);
      if (iVar2 == 0) {
        if (*param_1 == '\0') {
          return (char *)0x0;
        }
        cVar1 = param_1[1];
        pcVar3 = param_1 + 1;
        goto joined_r0x0ca4ebf8;
      }
      param_1 = param_1 + 1;
      cVar1 = *param_1;
    }
  }
  return (char *)0x0;
joined_r0x0ca4ebf8:
  if (cVar1 == '\0') {
LAB_0ca4ec16:
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = pcVar3;
    }
    return param_1;
  }
  iVar2 = FUN_0ca4edf8(param_2);
  if (iVar2 != 0) {
    if (*pcVar3 != '\0') {
      *pcVar3 = '\0';
      pcVar3 = pcVar3 + 1;
    }
    goto LAB_0ca4ec16;
  }
  pcVar3 = pcVar3 + 1;
  cVar1 = *pcVar3;
  goto joined_r0x0ca4ebf8;
}


