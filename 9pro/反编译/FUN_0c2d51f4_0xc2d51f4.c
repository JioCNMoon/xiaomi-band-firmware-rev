// FUN_0c2d51f4 @ 0xc2d51f4  (thumb)

uint FUN_0c2d51f4(byte *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c2d51c4();
  uVar1 = (uint)uVar2;
  if (uVar1 != 0) {
    uVar1 = (uint)((uint)((ulonglong)uVar2 >> 0x20) == (uint)*param_1);
  }
  return uVar1;
}


