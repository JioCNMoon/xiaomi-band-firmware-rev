// FUN_0c781844 @ 0xc781844  (thumb)

int FUN_0c781844(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0x200e3798;
  do {
    piVar1 = (int *)(iVar3 + 8);
    iVar3 = iVar3 + 0x10;
    if (*piVar1 == param_1) {
      return iVar2 * 0x10 + 0x200e3798;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xa3);
  return 0;
}


