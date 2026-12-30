// on_backpress @ 0xc0effb8  (thumb)

void on_backpress(void)

{
  int iVar1;
  uint in_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iStack00000004;
  uint uStack00000008;
  undefined4 uStack0000000c;
  uint uStack00000010;
  undefined4 uStack00000014;
  uint uStack00000018;
  
  while( true ) {
    uStack00000014 = *(undefined4 *)(unaff_r6 + 8);
    uStack00000010 = (uint)*(byte *)(unaff_r6 + 0x11);
    unaff_r5 = unaff_r5 + 1;
    uStack0000000c = *(undefined4 *)(unaff_r6 + 0xc);
    uStack00000008 = (uint)*(byte *)(unaff_r6 + 0x10);
    iStack00000004 = (int)*(char *)(unaff_r6 + 0x12);
    uStack00000018 = in_r3;
    func_0x0c06b0e8(6,0x2c64731e);
    if (unaff_r8 <= unaff_r5) break;
    func_0x0c3451e0(unaff_r6 + 0x14);
    in_r3 = (uint)*(byte *)(unaff_r6 + 0x27);
    unaff_r6 = unaff_r6 + 0x14;
  }
  func_0x0c4349c0(unaff_r7 + 0x14,0,0xc4);
  *(undefined2 *)(unaff_r7 + 0x16) = 0xc01;
  *(undefined1 *)(unaff_r7 + 0x9e) = 1;
  iStack00000004 = 0x1000;
  *(undefined4 *)(unaff_r7 + 0xa4) = unaff_r4;
  *(short *)(unaff_r7 + 0xa0) = (short)unaff_r8;
  iVar1 = func_0x0c3b5020(9,0xb,unaff_r7 + 0x14,0xc4);
  if (iVar1 != 0) {
    func_0x0c454e8c();
  }
  func_0x0c070790();
  func_0x0c070790();
  return;
}


