// FUN_0c343aa6 @ 0xc343aa6  (thumb)

uint FUN_0c343aa6(void)

{
  uint uVar1;
  byte in_r3;
  byte abStack_11 [5];
  
  abStack_11[0] = in_r3;
  uVar1 = FUN_0c343018(0x40,abStack_11);
  if (-1 < (int)uVar1) {
    return ((uint)abStack_11[0] << 0x1b) >> 0x1f;
  }
  FUN_0c130d20(3,0x2cb6af88,uVar1);
  return uVar1;
}


