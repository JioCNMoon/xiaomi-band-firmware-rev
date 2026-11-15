//  @ 0xc2eecbc  (thumb)

void FUN_0c2eecbc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *unaff_r7;
  undefined1 unaff_r8;
  
  *(undefined4 *)(unaff_r4 + 0x24) = in_r3;
  *(undefined4 *)(unaff_r4 + 0x28) = in_r3;
  *(undefined4 *)(unaff_r4 + 0x34) = in_r3;
  *(undefined1 *)(unaff_r7 + 1) = unaff_r8;
  unaff_r7[2] = 0xff218d3a;
  *(undefined1 *)(unaff_r7 + 3) = unaff_r8;
  unaff_r7[4] = 0xfffa4238;
  *(undefined2 *)(unaff_r4 + 0x30) = 0x1e;
  unaff_r7[6] = 0xffffa30f;
  uVar1 = unaff_r7[1];
  uVar2 = unaff_r7[2];
  uVar3 = unaff_r7[3];
  *(undefined4 *)(unaff_r4 + 0x3c) = *unaff_r7;
  *(undefined4 *)(unaff_r4 + 0x40) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x44) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x48) = uVar3;
  *(undefined1 *)(unaff_r7 + 5) = unaff_r8;
  *(undefined1 *)(unaff_r7 + 7) = unaff_r8;
  uVar1 = unaff_r7[5];
  uVar2 = unaff_r7[6];
  uVar3 = unaff_r7[7];
  *(undefined4 *)(unaff_r4 + 0x4c) = unaff_r7[4];
  *(undefined4 *)(unaff_r4 + 0x50) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x54) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x58) = uVar3;
  *(undefined1 *)(unaff_r7 + 9) = 0xff;
  unaff_r7[8] = 0xffffffff;
  uVar1 = unaff_r7[9];
  *(undefined4 *)(unaff_r4 + 0x5c) = unaff_r7[8];
  *(undefined4 *)(unaff_r4 + 0x60) = uVar1;
  func_0x0c1bbaba();
  func_0x0c1bbaba();
  if (cRam200d29c9 == '\0') {
    cRam200d29c9 = '\x01';
    func_0x0c1d920c(0x200d2f80);
    func_0x0c1d9e5e(0x200d2f80);
    func_0x0c1d9e50(0x200d2f80,0xff68696a);
    func_0x0c1d9e88(0x200d2f80);
    func_0x0c1d9e96(0x200d2f80,0);
    func_0x0c1d9ea4(0x200d2f80,0);
    func_0x0c1d9f22(0x200d2f80,10);
    func_0x0c1d284c(0x200d2f80,0);
    func_0x0c1d920c(0x200d2f74);
    func_0x0c1d9e5e(0x200d2f74);
    func_0x0c1d9e50(0x200d2f74,0xffffffff);
    func_0x0c1d9e88(0x200d2f80);
    func_0x0c1d9e96(0x200d2f80,0);
    func_0x0c1d9ea4(0x200d2f80,0);
    func_0x0c1d9f22(0x200d2f74,0);
    func_0x0c1d284c(0x200d2f74,0);
  }
  func_0x0c1c2d28();
  func_0x0c1c2d28();
  FUN_0c2eebd0();
  func_0x0c1c0d2c();
  func_0x0c1c2d28();
  func_0x0c1c0d2c();
  func_0x0c1c2d28();
  return;
}


