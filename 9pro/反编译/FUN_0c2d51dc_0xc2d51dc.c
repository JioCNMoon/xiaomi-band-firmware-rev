// FUN_0c2d51dc @ 0xc2d51dc  (thumb)

uint FUN_0c2d51dc(int param_1)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c2d51c4();
  uVar1 = (uint)uVar2;
  if (uVar1 != 0) {
    uVar1 = (uint)((uint)((ulonglong)uVar2 >> 0x20) == (uint)*(byte *)(param_1 + 1));
  }
  return uVar1;
}


