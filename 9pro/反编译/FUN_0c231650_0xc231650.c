//  @ 0xc231650  (thumb)

void FUN_0c231650(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  code *unaff_r8;
  undefined8 uVar3;
  undefined4 auStack_28 [6];
  
  uVar3 = (*unaff_r8)();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar1 = (undefined4)uVar3;
  if (unaff_r6 != 0) {
    unaff_r7 = auStack_28;
    func_0x0c06b0e8(6,0x2c6a290c,0x2c6a2d1d,0x2c6a49ea);
    func_0x0c1bbaba(uVar2,0x10);
    func_0x0c1be9ee(uVar2,0);
    func_0x0c1c2f3a(uVar2,0xff12bf7c,0);
    uVar1 = func_0x0c1deba0(uVar2);
    unaff_r4 = uVar2;
    unaff_r5 = uVar1;
  }
  func_0x0c1e17d8(uVar1,0x2c6a2933);
  func_0x0c1def2c(unaff_r5,0x80);
  func_0x0c1bafe2(unaff_r5,7,2,0);
  uVar1 = func_0x0c1debbc(unaff_r4);
  func_0x0c2eee14(uVar1,0x200c90a0,0xff,0);
  func_0x0c1bafe2(uVar1,7,0x38,0);
  FUN_0c2315e4(unaff_r4);
  if (uRam200a42e8._4_4_ != 0 || uRam200a42e8._4_4_ < (5 < (uint)uRam200a42e8)) {
    func_0x0c3b5b28();
  }
  func_0x0c4349c0(unaff_r7 + 2,0,0x10);
  *unaff_r7 = 1;
  unaff_r7[1] = 0;
  *(undefined1 *)(unaff_r7 + 4) = 1;
  unaff_r7[3] = &UNK_0c2aea09;
  uRam200a42e8 = func_0x0c3b59ec(unaff_r7);
  return;
}


