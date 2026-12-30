// FUN_0c3c6870 @ 0xc3c6870  (thumb)

int FUN_0c3c6870(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  short sVar3;
  short *psVar4;
  
  iVar1 = FUN_0c3c67b4();
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      return 0;
    }
    psVar4 = *(short **)(iVar1 + 0x30);
    if (psVar4 == (short *)0x0) {
      return 0;
    }
    if (*psVar4 == 0) {
      return 0;
    }
    sVar3 = 0;
    piVar2 = (int *)(psVar4 + 2);
    do {
      piVar2 = piVar2 + 1;
      if (*(int *)(*piVar2 + 4) == param_2) {
        return *piVar2;
      }
      sVar3 = sVar3 + 1;
    } while (*psVar4 != sVar3);
  }
  return 0;
}


