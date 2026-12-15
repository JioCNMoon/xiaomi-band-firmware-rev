// indicatorRight_2 @ 0xc649310  (thumb)

uint indicatorRight_2(void)

{
  uint uVar1;
  
  uVar1 = uRam20106a88;
  if (uRam20106a88 != 0) {
    uVar1 = (uint)*(byte *)(uRam20106a88 + 0x34);
  }
  return uVar1;
}


