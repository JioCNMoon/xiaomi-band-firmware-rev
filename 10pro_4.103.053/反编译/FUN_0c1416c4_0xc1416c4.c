// FUN_0c1416c4 @ 0xc1416c4  (thumb)

uint FUN_0c1416c4(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 != 0) {
    uVar1 = (uint)(*(byte *)(uVar1 + 0x37) >> 4);
  }
  return uVar1;
}


