// FUN_0c76786c @ 0xc76786c  (thumb)

uint FUN_0c76786c(void)

{
  uint uVar1;
  uint *in_r3;
  char in_OV;
  
  if (in_OV != '\0') {
    uVar1 = uRam2010e020;
    if (uRam2010e020 != 0) {
      uVar1 = (uint)*(byte *)(uRam2010e020 + 0x8c);
    }
    return uVar1;
  }
  uVar1 = *in_r3;
  if (uVar1 != 0) {
    uVar1 = (uint)*(byte *)(uVar1 + 0x8d);
  }
  return uVar1;
}


