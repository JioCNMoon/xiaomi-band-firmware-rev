// FUN_0c780968 @ 0xc780968  (thumb)

int FUN_0c780968(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0x2010e8a8;
  do {
    piVar1 = (int *)(iVar2 + 8);
    iVar2 = iVar2 + 0x14;
    if (*piVar1 == param_1) {
      return iVar3;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0xa3);
  return -1;
}


