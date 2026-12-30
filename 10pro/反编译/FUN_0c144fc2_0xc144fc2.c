// FUN_0c144fc2 @ 0xc144fc2  (thumb)

uint FUN_0c144fc2(int param_1)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x10);
  if (uVar1 != 0) {
    do {
      iVar2 = FUN_0c1470d0(param_1);
      sVar3 = *(short *)(param_1 + 0x10) + -1;
      *(short *)(param_1 + 0x10) = sVar3;
    } while (sVar3 != 0);
    uVar1 = -iVar2;
  }
  return uVar1;
}


