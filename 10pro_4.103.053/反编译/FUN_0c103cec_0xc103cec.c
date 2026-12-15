// FUN_0c103cec @ 0xc103cec  (thumb)

uint FUN_0c103cec(float param_1)

{
  uint uVar1;
  
  uVar1 = (uint)(param_1 * 255.0 + 0.5);
  if ((int)uVar1 < 0) {
    return 0;
  }
  if ((int)uVar1 < 0x100) {
    return uVar1 & 0xff;
  }
  return 0xff;
}


