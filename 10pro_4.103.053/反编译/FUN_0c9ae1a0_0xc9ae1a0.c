// FUN_0c9ae1a0 @ 0xc9ae1a0  (thumb)

uint FUN_0c9ae1a0(int param_1)

{
  uint uVar1;
  
  if (cRam2011f3b0 == '\x06') {
    return 0x45;
  }
  if (cRam2011f3b0 == '\a') {
    return 0x46;
  }
  if (cRam2011f3b0 != '\x05') {
    return (param_1 + -0x2ce123f0 >> 2) + 0x40U & 0xff;
  }
  if (cRam2011f40b == '\x03') {
    uVar1 = 0x43;
  }
  else {
    uVar1 = 0x44;
  }
  return uVar1;
}


