// FUN_0c3c681e @ 0xc3c681e  (thumb)

int FUN_0c3c681e(undefined4 param_1,uint param_2)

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
    psVar4 = *(short **)(iVar1 + 0x2c);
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
      if (*(ushort *)(*piVar2 + 0x14) == param_2) {
        return *piVar2;
      }
      sVar3 = sVar3 + 1;
    } while (*psVar4 != sVar3);
  }
  return 0;
}


