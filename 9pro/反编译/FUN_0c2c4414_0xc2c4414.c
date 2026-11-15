//  @ 0xc2c4414  (thumb)

void FUN_0c2c4414(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  
  func_0x0c06b0e8();
  uVar1 = *(undefined4 *)(unaff_r5 + 0xc);
  *unaff_r7 = *(undefined4 *)(unaff_r5 + 8);
  unaff_r7[1] = uVar1;
  func_0x0c0712d4();
  unaff_r7[0x34] = 0;
  func_0x0c4349c0(unaff_r7 + 0x35,0,0x3fc);
  if (((unaff_r4 & 0xfffffffd) == 0) || (unaff_r4 == 5)) {
    func_0x0c4349c0(unaff_r7 + 0x20,0,0x50);
    uVar2 = (uint)uRam200cfe78;
    uRam200cfe78 = uRam200cfe78 + 1;
    unaff_r7[0x1e] = uVar2;
    unaff_r7[0x1f] = 7;
    func_0x0c068350();
    unaff_r7[0x22] = unaff_r8;
    uVar1 = func_0x0c0645e0(0x2c6d9416);
    func_0x0c068350(unaff_r7 + 0x34,0x3ff,uVar1,*(undefined1 *)(unaff_r5 + 0x10));
    unaff_r7[0x23] = unaff_r7 + 0x34;
    uVar1 = func_0x0c0645e0(0x2c6d7a0e);
    unaff_r7[0x21] = uVar1;
    unaff_r7[0x25] = 0x2c6d942c;
    unaff_r7[0x26] = 0x2c6d9450;
    unaff_r7[0x33] = unaff_r5;
    unaff_r7[0x2c] = &UNK_0c33da0d;
    unaff_r7[0x30] = &UNK_0c33da45;
    unaff_r7[0x31] = &UNK_0c33daed;
    func_0x0c471f28(unaff_r7 + 0x1e);
  }
  return;
}


