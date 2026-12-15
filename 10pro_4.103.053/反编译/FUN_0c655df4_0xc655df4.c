// FUN_0c655df4 @ 0xc655df4  (thumb)

void FUN_0c655df4(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  char acStack_1c [8];
  
  iVar1 = iRam20106c48;
  if (param_1 == 0) {
    return;
  }
  pcVar4 = *(char **)(param_1 + 0x114);
  if ((pcVar4 != (char *)0x0) && (*(int *)(param_1 + 0x118) != 0)) {
    cVar3 = *pcVar4;
    if (cVar3 == '\0') {
      acStack_1c[0] = pcVar4[4];
      if (acStack_1c[0] != '\0') {
        acStack_1c[0] = '\x01';
      }
      if (*(char *)(iRam20106c48 + 0x50) == acStack_1c[0]) {
        return;
      }
      *(char *)(iRam20106c48 + 0x50) = acStack_1c[0];
      FUN_0c5f5820(iVar1,1,acStack_1c);
      cVar3 = *pcVar4;
    }
    iVar2 = iRam20106c48;
    if (cVar3 == '\x01') {
      acStack_1c[0] = pcVar4[4];
      if (acStack_1c[0] != '\0') {
        acStack_1c[0] = '\x01';
      }
      if (*(char *)(iVar1 + 0x51) != acStack_1c[0]) {
        *(char *)(iVar1 + 0x51) = acStack_1c[0];
        if (iVar2 != 0) {
          FUN_0c5f5820(iVar2,6,acStack_1c);
        }
        (*pcRam200eb244)(0x52,((*(uint *)(pcVar4 + 8) ^ 0x800) << 0x14) >> 0x1f);
      }
    }
  }
  return;
}


