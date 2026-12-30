// FUN_0c330fa8 @ 0xc330fa8  (thumb)

int FUN_0c330fa8(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = piRam200d5140;
  iVar3 = *(int *)(*piRam200d5140 + 0x28);
  iVar4 = 1;
  while( true ) {
    if (iVar3 == 0) {
      iVar3 = 0;
      if (iVar4 != 0) {
        *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) | 0x400;
        iVar3 = *piVar2;
        if (*(int *)(iVar3 + 0x28) == 0) {
          *(int *)(iVar3 + 0x2c) = param_1;
        }
        *(int *)(param_1 + -4) = *(int *)(iVar3 + 0x28);
        *(int *)(iVar3 + 0x28) = param_1;
        iVar3 = param_1;
      }
      return iVar3;
    }
    if (iVar4 == 0) break;
    if (iVar3 == param_1) {
      return iVar3;
    }
    puVar1 = (uint *)(iVar3 + 8);
    iVar3 = *(int *)(iVar3 + -4);
    iVar4 = (*puVar1 & 0xff00) - (*(uint *)(param_1 + 8) & 0xff00);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
  }
  return iVar3;
}


