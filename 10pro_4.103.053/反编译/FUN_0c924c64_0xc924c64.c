// FUN_0c924c64 @ 0xc924c64  (thumb)

uint FUN_0c924c64(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(((uint)(param_1 * 0x5dfbbbaa) >> 0x18) * 4 + 0x2ce09840);
  if (uVar1 != 0) {
    uVar1 = *(byte *)(uVar1 + 0xc) & 0xf;
  }
  return uVar1;
}


