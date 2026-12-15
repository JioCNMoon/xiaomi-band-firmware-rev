// FUN_0c9cafd0 @ 0xc9cafd0  (thumb)

uint FUN_0c9cafd0(int param_1,ushort param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  char in_CY;
  
  if (in_CY == '\0') {
    piVar3 = *(int **)(param_1 + 0xc);
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    FUN_0ca4584c(uVar2);
    uVar1 = (uint)*(ushort *)(param_1 + 0x14);
    *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & ~param_2;
    if (0 < *piVar3) {
      FUN_0ca46250(piVar3);
    }
    FUN_0ca458a8(uVar2);
  }
  else {
    uVar1 = 0x80000000;
  }
  return uVar1;
}


