// FUN_0c6699c8 @ 0xc6699c8  (thumb)

uint FUN_0c6699c8(uint param_1)

{
  uint uVar1;
  
  uVar1 = (uint)uRam201282f2;
  if ((((byte)uRam201282f2 != param_1) &&
      (uVar1 = (uint)uRam201282f4, param_1 != (byte)uRam201282f4)) &&
     (uVar1 = (uint)uRam201282f6, (byte)uRam201282f6 != param_1)) {
    return 0;
  }
  return (uVar1 << 0x16) >> 0x1f;
}


