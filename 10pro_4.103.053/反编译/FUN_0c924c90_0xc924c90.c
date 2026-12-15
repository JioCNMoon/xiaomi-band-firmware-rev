// FUN_0c924c90 @ 0xc924c90  (thumb)

uint FUN_0c924c90(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(((uint)(param_1 * 0x5dfbbbaa) >> 0x18) * 4 + 0x2ce09840);
  if (uVar1 != 0) {
    uVar1 = *(byte *)(uVar1 + 2) & 0xf;
  }
  return uVar1;
}


