// FUN_0c3c7360 @ 0xc3c7360  (thumb)

uint FUN_0c3c7360(void)

{
  uint unaff_r4;
  uint uVar1;
  uint unaff_r6;
  int unaff_r8;
  int unaff_r9;
  
  for (; (unaff_r8 != 0 && (unaff_r4 < unaff_r6)); unaff_r4 = unaff_r4 + uVar1 & 0xffff) {
    uVar1 = (uint)**(ushort **)(unaff_r8 + 0x2c);
    if ((int)unaff_r6 <= (int)(uVar1 + unaff_r4)) {
      uVar1 = unaff_r6 - unaff_r4 & 0xffff;
    }
    func_0x0c4349f0(unaff_r9 + unaff_r4 * 4,*(ushort **)(unaff_r8 + 0x2c) + 4,uVar1 << 2);
    unaff_r8 = *(int *)(unaff_r8 + 4);
  }
  return unaff_r4;
}


