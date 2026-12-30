// FUN_0c114ee4 @ 0xc114ee4  (thumb)

int FUN_0c114ee4(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (0 < *(int *)(param_1 + 0xdb8)) {
    iVar2 = 0;
    iVar4 = *(int *)(param_1 + 0xdb4);
    iVar3 = iVar4 + *(int *)(param_1 + 0xdb8) * 0x1c;
    do {
      piVar1 = (int *)(iVar4 + 0xc);
      iVar4 = iVar4 + 0x1c;
      if (*piVar1 != 0) {
        iVar2 = iVar2 + 1;
      }
    } while (iVar3 != iVar4);
    return iVar2;
  }
  return 0;
}


