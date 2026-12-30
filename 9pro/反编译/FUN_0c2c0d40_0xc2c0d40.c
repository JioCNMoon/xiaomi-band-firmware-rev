// FUN_0c2c0d40 @ 0xc2c0d40  (thumb)

void FUN_0c2c0d40(void)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(iRam200cf900 + 0x40);
  if (*(ushort *)(iVar2 + 0x3c) < 2) {
    uVar1 = 0x2c6d86fd;
  }
  else {
    if ((int)((uint)*(byte *)(iVar2 + 0x68) << 0x1f) < 0) {
      *(byte *)(*(int *)(iVar2 + 0x40) + 0x54) = *(byte *)(*(int *)(iVar2 + 0x40) + 0x54) | 2;
      return;
    }
    uVar1 = 0x2c6d8714;
  }
  FUN_0c06b0e8(6,uVar1,0x2c6d86f2,0x2c6d97af);
  return;
}


