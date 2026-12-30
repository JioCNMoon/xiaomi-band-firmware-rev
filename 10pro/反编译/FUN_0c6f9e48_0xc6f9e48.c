// FUN_0c6f9e48 @ 0xc6f9e48  (thumb)

undefined4 FUN_0c6f9e48(int param_1)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  
  while( true ) {
    func_0x0c4c8db0(param_1);
    unaff_r4 = unaff_r4 + -0x20;
    unaff_r8 = unaff_r8 + 1;
    param_1 = unaff_r7 - unaff_r4;
    if (unaff_r4 < 1) break;
    *(uint *)(unaff_r5 + unaff_r6) =
         unaff_r8 * 0x1000000 | (unaff_r8 >> 8 & 0xff) << 0x10 | (unaff_r8 >> 0x10 & 0xff) << 8 |
         unaff_r8 >> 0x18;
    FUN_0c6fad48();
  }
  FUN_0c6f9ea0();
  return 0;
}


