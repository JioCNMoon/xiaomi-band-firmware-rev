// FUN_0c00f174 @ 0xc00f174  (thumb)

uint FUN_0c00f174(void)

{
  uint uVar1;
  int unaff_r6;
  int in_stack_00000018;
  
  uVar1 = gh3x2x_selftest();
  if ((int)uVar1 < 1) {
    if (uVar1 != 0) {
      return uVar1;
    }
  }
  else {
    in_stack_00000018 = in_stack_00000018 + unaff_r6;
  }
  uVar1 = FUN_0c00edd4(&stack0x00000014,0,in_stack_00000018);
  return uVar1 & (int)uVar1 >> 0x1f;
}


