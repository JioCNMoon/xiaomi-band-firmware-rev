//  @ 0xc3e2fbc  (thumb)

void FUN_0c3e2fbc(void)

{
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  func_0x0c06b0e8();
  *(undefined1 *)(unaff_r7 + 0x14) = 8;
  *(uint *)(unaff_r7 + 0x18) = (uint)*(byte *)(unaff_r4 + 0x18);
  func_0x0c3c870c(unaff_r7 + 0xc);
  func_0x0c06b0e8(6,0x2c756d37,0x2c6d53ef,0x2c75865f);
  *(undefined1 *)(unaff_r7 + 0x14) = 0x28;
  func_0x0c4349c0(unaff_r7 + 0x418,0,0x80);
  func_0x0c0669b4(unaff_r7 + 0x18,*(undefined4 *)(unaff_r4 + 0x10));
  func_0x0c3c870c(unaff_r7 + 0xc);
  *(byte *)(unaff_r4 + 0x98) = *(byte *)(unaff_r4 + 0x98) | 1;
  return;
}


