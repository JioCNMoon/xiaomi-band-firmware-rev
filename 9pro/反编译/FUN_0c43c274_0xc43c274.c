//  @ 0xc43c274  (thumb)

void FUN_0c43c274(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 *unaff_r7;
  
  func_0x0c06b0e8(4,0x2c76f739,0x2c68a8b2,0x2c76fcbc);
  if (unaff_r4 != 0) {
    func_0x0c4e1d9c();
    func_0x0c3b466c(0x1e0001,0,1);
    func_0x0c200ac0(0);
    uRam200c9a80 = 0;
  }
  func_0x0c4e0878(0x400d,unaff_r7 + 2);
  func_0x0c1c2cf2();
  func_0x0c0645e0(0x2c68edd4);
  uVar1 = FUN_0c4340b0();
  func_0x0c1f01a2(uVar1,0xffffffff);
  func_0x0c1be9ee();
  uVar1 = func_0x0c1bf09c();
  func_0x0c1baf58(uVar1,0x150,0x27d1);
  func_0x0c1bafe2(uVar1,2,0,0x38);
  func_0x0c1c309a(uVar1,0x30,0);
  func_0x0c1bbaba(uVar1,0x10);
  FUN_0c434f30(uVar1,0);
  func_0x0c1f0074(uVar1,0);
  func_0x0c06b0e8(4,0x2c76f75f,0x2c68a8b2,0x2c76fcbc);
  func_0x0c06b0e8(4,0x2c76f77a,0x2c68a8b2,0x2c76fcbc);
  uVar2 = func_0x0c1bf09c(uVar1);
  func_0x0c1bbaba(uVar2,0x10);
  uVar3 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar2,uVar3,0);
  func_0x0c1c2f4a(uVar2,0xff,0);
  func_0x0c1c2faa(uVar2,0);
  func_0x0c1c309a(uVar2,0x10,0);
  func_0x0c1baf58(uVar2,0x100);
  func_0x0c06b0e8(4,0x2c68ebbb,0x2c68a8b2,0x2c76fcbc);
  if (cRam200c9b80 != '\0') {
    cRam200c9b80 = '\0';
  }
  uVar3 = func_0x0c1c13a8();
  func_0x0c1c2f3a(uVar1,uVar3,0);
  func_0x0c1bafe2(uVar2,2,0,0x19);
  uVar3 = func_0x0c1c13ec();
  uVar4 = func_0x0c1c13a8();
  uVar4 = func_0x0c1c9738(uVar2,0xf0,uVar4,uVar3);
  nuttx_hal_rtc_set(uVar4,0xff);
  func_0x0c1bafe2(uVar4,9,0);
  func_0x0c1ca570(uVar4,unaff_r7 + 2,*unaff_r7);
  func_0x0c1c2f9a(uVar4,uVar3,0);
  func_0x0c1c2faa(uVar4,0);
  uVar3 = func_0x0c1debbc(uVar1);
  func_0x0c1b913a(uVar3,0x130);
  func_0x0c1bc8b8(uVar3,uVar2,0xe,0);
  func_0x0c1c308a(uVar3,2,0);
  func_0x0c2eee14(uVar3,0x200ba28c,0xff,0);
  uVar2 = func_0x0c0645e0(0x2c76f7ab);
  func_0x0c1e3e08(uVar3,uVar2);
  uVar2 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar3,uVar2,0);
  uVar1 = func_0x0c1deba0(uVar1);
  func_0x0c1e17d8(uVar1,0x2c76f7bc);
  func_0x0c1bc8b8(uVar1,uVar3,0xe,0);
  func_0x0c1bba44(uVar1,2);
  func_0x0c1c1158(uVar1,&UNK_0c27ad31,4);
  uRam200c9a69 = 1;
  uRam200c9a58 = 1;
  func_0x0c2005d4();
  func_0x0c20057c();
  if (iRam200c9b4c != 0) {
    func_0x0c1d8698();
    iRam200c9b4c = 0;
  }
  iRam200c9b4c = func_0x0c1da288(&UNK_0c27dce1,500,0);
  if (iRam200c9a64 != 0) {
    func_0x0c06b0e8(3,0x2c68ed7c,0x2c68a8b2,0x2c76fcbc);
    func_0x0c3cc800(iRam200c9a64,2);
    func_0x0c3cbc80(iRam200c9a64,90000);
    func_0x0c3cce14(iRam200c9a64,1);
    func_0x0c3cbcc4(iRam200c9a64,2);
    func_0x0c3cbd10(iRam200c9a64,2);
  }
  return;
}


