// FUN_0c2d5c18 @ 0xc2d5c18  (thumb)

void FUN_0c2d5c18(void)

{
  undefined4 in_r3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  
  *unaff_r7 = in_r3;
  unaff_r7[8] = unaff_r5;
  unaff_r7[9] = unaff_r5;
  unaff_r7[10] = 0x80;
  unaff_r7[0xb] = unaff_r6;
  unaff_r7[1] = &UNK_0c3558bd;
  unaff_r7[7] = &UNK_0c258359;
  FUN_0c1dbb58();
  func_0x0c4349c0(unaff_r7 + 0x13,0);
  FUN_0c1d9218(unaff_r7 + 0x13);
  unaff_r7[0x13] = *(undefined4 *)(unaff_r4 + 4);
  unaff_r7[0x1d] = 0xff;
  unaff_r7[0x1e] = unaff_r6;
  unaff_r7[0x1b] = 0;
  unaff_r7[0x1c] = 0;
  unaff_r7[0x14] = &UNK_0c3558e3;
  unaff_r7[0x1a] = &UNK_0c258359;
  FUN_0c1dbb58(unaff_r7 + 0x13);
  FUN_0c2d5648(0);
  return;
}


