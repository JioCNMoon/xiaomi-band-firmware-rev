// kPromiseRejectionReason @ 0xc2b4e9c  (thumb)

void kPromiseRejectionReason(void)

{
  undefined1 in_r3;
  int unaff_r6;
  undefined8 *unaff_r7;
  undefined8 uVar1;
  
  *(undefined1 *)(unaff_r7 + 0x10) = in_r3;
  *(undefined4 *)((int)unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 7);
  *(undefined4 *)(unaff_r7 + 0x11) = *(undefined4 *)((int)unaff_r7 + 0x3c);
  *(undefined4 *)((int)unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(unaff_r7 + 0x12) = *(undefined4 *)((int)unaff_r7 + 0x44);
  *(undefined4 *)((int)unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 9);
  *(undefined4 *)(unaff_r7 + 0x13) = *(undefined4 *)((int)unaff_r7 + 0x4c);
  *(undefined4 *)((int)unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 10);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)((int)unaff_r7 + 0x54);
  *(undefined4 *)((int)unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0xb);
  *(undefined4 *)(unaff_r7 + 0x15) = *(undefined4 *)((int)unaff_r7 + 0x5c);
  *(undefined4 *)((int)unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x16) = *(undefined4 *)((int)unaff_r7 + 100);
  *(undefined4 *)((int)unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0xd);
  *(undefined4 *)(unaff_r7 + 0x17) = *(undefined4 *)((int)unaff_r7 + 0x6c);
  *(undefined4 *)((int)unaff_r7 + 0xbc) = *(undefined4 *)(unaff_r7 + 0xe);
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)((int)unaff_r7 + 0x74);
  func_0x0c2f40fc(unaff_r7 + 0xf);
  func_0x0c06b0e8(6,0x2c6d5544,0x2c6c1982,0x2c6d7362);
  if (unaff_r6 == 0xff) {
    func_0x0c06b0e8(6,0x2c6d556b,0x2c6c1982,0x2c6d7362);
    uVar1 = CONCAT44(uRam200c9188._4_4_,(undefined4)uRam200c9188);
  }
  else {
    if (unaff_r6 == 0) {
      uRam200c9188 = 0;
    }
    else {
      uVar1 = func_0x0c06b470(0);
      *unaff_r7 = uVar1;
      func_0x0c4349c0((int)unaff_r7 + 0xc,0,0x2c);
      func_0x0c0712d4();
      *(undefined4 *)(unaff_r7 + 2) = 0;
      *(undefined4 *)((int)unaff_r7 + 0x14) = 0;
      *(undefined4 *)((int)unaff_r7 + 0xc) = 0;
      uRam200c9188 = func_0x0c06e73c((int)unaff_r7 + 0xc);
    }
    uRam200c9190 = (undefined1)unaff_r6;
    FUN_0c2b4d8c();
    uVar1 = uRam200c9188;
  }
  uRam200c9188._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200c9188._0_4_ = (undefined4)uVar1;
  return;
}


