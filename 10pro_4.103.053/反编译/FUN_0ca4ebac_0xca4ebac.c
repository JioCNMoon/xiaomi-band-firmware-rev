// FUN_0ca4ebac @ 0xca4ebac  (thumb)

char * FUN_0ca4ebac(char *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  
  puVar3 = *(undefined4 **)(iRam200b8060 + 0x74);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar3;
  }
  puVar3 = puVar3 + 0xd;
  if ((param_1 != (char *)0x0) ||
     ((puVar3 != (undefined4 *)0x0 && (param_1 = (char *)*puVar3, param_1 != (char *)0x0)))) {
    cVar1 = *param_1;
    while (cVar1 != '\0') {
      iVar2 = FUN_0ca4edf8(param_2);
      if (iVar2 == 0) {
        if (*param_1 == '\0') {
          return (char *)0x0;
        }
        cVar1 = param_1[1];
        pcVar4 = param_1 + 1;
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
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = pcVar4;
    }
    return param_1;
  }
  iVar2 = FUN_0ca4edf8(param_2);
  if (iVar2 != 0) {
    if (*pcVar4 != '\0') {
      *pcVar4 = '\0';
      pcVar4 = pcVar4 + 1;
    }
    goto LAB_0ca4ec16;
  }
  pcVar4 = pcVar4 + 1;
  cVar1 = *pcVar4;
  goto joined_r0x0ca4ebf8;
}


