// FUN_0c10f31c @ 0xc10f31c  (thumb)

uint FUN_0c10f31c(uint param_1)

{
  uint uVar1;
  
  uVar1 = (uint)uRam200bc502;
  if ((((byte)uRam200bc502 == param_1) ||
      (uVar1 = (uint)uRam200bc504, param_1 == (byte)uRam200bc504)) ||
     (uVar1 = (uint)uRam200bc506, (byte)uRam200bc506 == param_1)) {
    uVar1 = (uVar1 << 0x17) >> 0x1f;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


