// FUN_0c3f2710 @ 0xc3f2710  (thumb)

void FUN_0c3f2710(void)

{
  int in_r3;
  int unaff_r4;
  uint unaff_r5;
  int in_r12;
  uint uVar1;
  int iStack00000000;
  int iStack00000004;
  
  uVar1 = (in_r12 >> 0x12) - (in_r3 >> 0x1f);
  iStack00000000 = unaff_r5 * 1000 + uVar1;
  iStack00000004 =
       ((unaff_r4 +
        ((((unaff_r4 << 5 | unaff_r5 >> 0x1b) - unaff_r4) - (uint)(unaff_r5 * 0x20 < unaff_r5)) * 4
        | unaff_r5 * 0x1f >> 0x1e) + (uint)CARRY4(unaff_r5 * 0x7c,unaff_r5)) * 8 |
       unaff_r5 * 0x7d >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(unaff_r5 * 1000,uVar1);
  FUN_0c12a8bc();
  return;
}


