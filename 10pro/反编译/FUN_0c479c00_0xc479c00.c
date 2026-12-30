// FUN_0c479c00 @ 0xc479c00  (thumb)

int FUN_0c479c00(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0c477854();
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = *(int *)(iVar2 + 0x34);
  if (iVar2 + 0x30 != iVar3) {
    iVar1 = *(int *)(iVar3 + 4);
    do {
      iVar4 = iVar1;
      if ((*(int *)(param_1 + 0x14) == *(int *)(iVar3 + -0x28)) &&
         (*(char *)(param_1 + 0x28) == *(char *)(iVar3 + -0x14))) {
        return iVar3 + -0x3c;
      }
      iVar1 = *(int *)(iVar4 + 4);
      iVar3 = iVar4;
    } while (iVar2 + 0x30 != iVar4);
  }
  return 0;
}


