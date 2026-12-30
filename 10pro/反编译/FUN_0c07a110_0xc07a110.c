// FUN_0c07a110 @ 0xc07a110  (thumb)

uint FUN_0c07a110(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 != 0) {
    uVar1 = (uint)(*(byte *)(uVar1 + 0x33) >> 4);
  }
  return uVar1;
}


