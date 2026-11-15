//  @ 0xc189164  (thumb)

void FUN_0c189164(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  
  func_0x0c06b0e8();
  uVar1 = func_0x0c486a24(*(undefined4 *)(unaff_r5 + 8),*(undefined4 *)(unaff_r5 + 0xc),1000000,0);
  *(undefined4 *)(unaff_r4 + 0x644) = uVar1;
  uVar1 = func_0x0c486a24(*(undefined4 *)(unaff_r5 + 0x10),*(undefined4 *)(unaff_r5 + 0x14),1000000,
                          0);
  *(undefined4 *)(unaff_r4 + 0x648) = uVar1;
  *(undefined1 *)(unaff_r4 + 0x639) = 1;
  func_0x0c47d6a4();
  return;
}


