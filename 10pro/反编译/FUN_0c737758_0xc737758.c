// FUN_0c737758 @ 0xc737758  (thumb)

uint FUN_0c737758(uint param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0c7358a4(0);
  if (uVar1 != 0) {
    uVar1 = (uint)*(byte *)(uVar1 + (param_1 >> 3) + 0x109) & 1 << (param_1 & 7);
  }
  return uVar1;
}


