// FUN_0c9a5e38 @ 0xc9a5e38  (thumb)

uint FUN_0c9a5e38(uint param_1)

{
  uint uVar1;
  
  uVar1 = (uint)uRam2011ee5e;
  if ((((byte)uRam2011ee5e != param_1) &&
      (uVar1 = (uint)uRam2011ee60, param_1 != (byte)uRam2011ee60)) &&
     (uVar1 = (uint)uRam2011ee62, (byte)uRam2011ee62 != param_1)) {
    return 0;
  }
  return (uVar1 << 0x17) >> 0x1f;
}


