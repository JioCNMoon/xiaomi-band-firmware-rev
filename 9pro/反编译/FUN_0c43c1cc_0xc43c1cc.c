//  @ 0xc43c1cc  (thumb)

void FUN_0c43c1cc(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  char in_ZR;
  
  if (in_ZR != '\0') {
    uVar1 = nuttx_hal_rtc_get_alarm(7,&UNK_0c281905);
    *unaff_r5 = uVar1;
    unaff_r7[2] = unaff_r4;
    func_0x0c4349c0(unaff_r7 + 3);
    *unaff_r7 = unaff_r4;
    *(short *)(unaff_r7 + 1) = (short)unaff_r4;
    func_0x0c0674b4(0x200ca690,0x2c692cac);
    func_0x0c068350(unaff_r7 + 2,0x12,0x2c76f6c5,*(undefined1 *)((int)unaff_r7 + 5));
    func_0x0c06b0e8(4,0x2c76f6e3,0x2c68a8b2,0x2c76fd0a);
  }
  uRam200c9a68 = 0;
  func_0x0c06b0e8(4,0x2c76f711,0x2c68a8b2,0x2c76fcbc);
  if (cRam200c9978 != '\0') {
    cRam200c9978 = '\0';
  }
  *unaff_r7 = 0x100;
  iVar2 = func_0x0c200bcc(0);
  func_0x0c06b0e8(4,0x2c76f739,0x2c68a8b2,0x2c76fcbc);
  if (iVar2 != 0) {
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
  uVar3 = func_0x0c1bf09c(uVar1);
  func_0x0c1bbaba(uVar3,0x10);
  uVar4 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar3,uVar4,0);
  func_0x0c1c2f4a(uVar3,0xff,0);
  func_0x0c1c2faa(uVar3,0);
  func_0x0c1c309a(uVar3,0x10,0);
  func_0x0c1baf58(uVar3,0x100);
  func_0x0c06b0e8(4,0x2c68ebbb,0x2c68a8b2,0x2c76fcbc);
  if (cRam200c9b80 != '\0') {
    cRam200c9b80 = '\0';
  }
  uVar4 = func_0x0c1c13a8();
  func_0x0c1c2f3a(uVar1,uVar4,0);
  func_0x0c1bafe2(uVar3,2,0,0x19);
  uVar4 = func_0x0c1c13ec();
  uVar5 = func_0x0c1c13a8();
  uVar5 = func_0x0c1c9738(uVar3,0xf0,uVar5,uVar4);
  nuttx_hal_rtc_set(uVar5,0xff);
  func_0x0c1bafe2(uVar5,9,0);
  func_0x0c1ca570(uVar5,unaff_r7 + 2,*unaff_r7);
  func_0x0c1c2f9a(uVar5,uVar4,0);
  func_0x0c1c2faa(uVar5,0);
  uVar4 = func_0x0c1debbc(uVar1);
  func_0x0c1b913a(uVar4,0x130);
  func_0x0c1bc8b8(uVar4,uVar3,0xe,0);
  func_0x0c1c308a(uVar4,2,0);
  func_0x0c2eee14(uVar4,0x200ba28c,0xff,0);
  uVar3 = func_0x0c0645e0(0x2c76f7ab);
  func_0x0c1e3e08(uVar4,uVar3);
  uVar3 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar4,uVar3,0);
  uVar1 = func_0x0c1deba0(uVar1);
  func_0x0c1e17d8(uVar1,0x2c76f7bc);
  func_0x0c1bc8b8(uVar1,uVar4,0xe,0);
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


