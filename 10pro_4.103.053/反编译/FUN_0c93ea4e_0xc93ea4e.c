// FUN_0c93ea4e @ 0xc93ea4e  (thumb)

undefined4 FUN_0c93ea4e(void)

{
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 unaff_r9;
  
  FUN_0c9425d8();
  if (unaff_r5 == 0) {
    **(undefined4 **)(unaff_r7 + 0xe0) = unaff_r4;
    FUN_0c93f418(6,0x2cce2d88);
    FUN_0c93f4c0();
  }
  else {
    FUN_0c93f418(3,0x2cce2d74);
    FUN_0c93f4c0();
    unaff_r9 = 0xff;
  }
  FUN_0c93f4c0(*(undefined4 *)(unaff_r7 + 0x10));
  FUN_0c93f3b0(*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c93f418(6,0x2cce2da4,0x2ce0be0c);
  return unaff_r9;
}


