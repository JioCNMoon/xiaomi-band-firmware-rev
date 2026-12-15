// FUN_0c9cb1e8 @ 0xc9cb1e8  (thumb)

uint FUN_0c9cb1e8(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = FUN_0c9cae6c();
  if (param_1 < 0x10000) {
    piVar4 = *(int **)(iVar1 + 0xc);
    uVar3 = *(undefined4 *)(iVar1 + 0x10);
    FUN_0ca4584c(uVar3);
    uVar2 = (uint)*(ushort *)(iVar1 + 0x14);
    *(ushort *)(iVar1 + 0x14) = *(ushort *)(iVar1 + 0x14) & ~(ushort)param_1;
    if (0 < *piVar4) {
      FUN_0ca46250(piVar4);
    }
    FUN_0ca458a8(uVar3);
  }
  else {
    uVar2 = 0x80000000;
  }
  return uVar2;
}


