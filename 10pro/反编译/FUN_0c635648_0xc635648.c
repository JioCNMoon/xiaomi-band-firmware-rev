// FUN_0c635648 @ 0xc635648  (FUN_0c3a2658)

uint FUN_0c635648(int param_1)

{
  int unaff_r7;
  undefined4 in_cr2;
  
  if (param_1 != 0) {
    coprocessor_storelong(0,in_cr2,*(ushort *)(unaff_r7 + 0x14) - 0x34);
    return ~uRam200dedc4 >> 0x1f;
  }
  return 0;
}


