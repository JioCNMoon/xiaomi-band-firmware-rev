// FUN_0c403f40 @ 0xc403f40  (thumb)

/* WARNING: Instruction at (ram,0x0c404040) overlaps instruction at (ram,0x0c40403e)
    */
/* WARNING: Removing unreachable block (ram,0x0c404040) */
/* WARNING: Removing unreachable block (ram,0x0c404034) */

undefined4 FUN_0c403f40(undefined4 param_1,uint param_2)

{
  int unaff_r4;
  int unaff_r5;
  char in_NG;
  undefined4 in_cr2;
  
  if ((in_NG != '\0') && (-1 < unaff_r4 + -0xb8)) {
    *(uint *)(unaff_r5 + 0x44) = param_2 >> 0x11;
    coprocessor_storelong(0,in_cr2,0x10);
    return 0;
  }
  if (cRam2010d430 != '\0') {
    return 0;
  }
  FUN_0c130d20(6,0x2cb88bc8,0x2cb88b68,0x2cd1a008);
  uRam2010d4c8 = FUN_0c21e814();
  FUN_0c223994(uRam2010d4c8,0x2010d440);
  uRam2010d438 = 0xff;
  FUN_0c9e5048(0x2cd4646c,&UNK_0c4c3eb1,0);
  uRam200cecc0 = FUN_0c9b2f3c();
  backIn(&UNK_0c4c3ef1);
  cRam2010d430 = 1;
  return 0;
}


