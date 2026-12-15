// FUN_0cb6b7a8 @ 0xcb6b7a8  (thumb)

uint FUN_0cb6b7a8(uint param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0cb698cc(0);
  if (uVar1 != 0) {
    uVar1 = (uint)*(byte *)(uVar1 + (param_1 >> 3) + 0x109) & 1 << (param_1 & 7);
  }
  return uVar1;
}


