// FUN_0c03c6ec @ 0xc03c6ec  (thumb)

uint FUN_0c03c6ec(float param_1)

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


