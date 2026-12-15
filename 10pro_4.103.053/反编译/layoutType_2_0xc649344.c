// layoutType_2 @ 0xc649344  (thumb)

uint layoutType_2(void)

{
  uint uVar1;
  
  uVar1 = uRam20106a88;
  if (uRam20106a88 != 0) {
    uVar1 = (uint)*(byte *)(uRam20106a88 + 0x3d);
  }
  return uVar1;
}


