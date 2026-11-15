//  @ 0xc43c364  (thumb)

void FUN_0c43c364(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r7;
  
  func_0x0c1c2faa();
  func_0x0c1c309a();
  func_0x0c1baf58();
  func_0x0c06b0e8(4,0x2c68ebbb,0x2c68a8b2,0x2c76fcbc);
  if (cRam200c9b80 != '\0') {
    cRam200c9b80 = '\0';
  }
  func_0x0c1c13a8();
  func_0x0c1c2f3a();
  func_0x0c1bafe2();
  uVar1 = func_0x0c1c13ec();
  func_0x0c1c13a8();
  uVar2 = func_0x0c1c9738();
  nuttx_hal_rtc_set(uVar2,0xff);
  func_0x0c1bafe2(uVar2,9,0);
  func_0x0c1ca570(uVar2,unaff_r7 + 2,*unaff_r7);
  func_0x0c1c2f9a(uVar2,uVar1,0);
  func_0x0c1c2faa(uVar2,0);
  uVar1 = func_0x0c1debbc();
  func_0x0c1b913a(uVar1,0x130);
  func_0x0c1bc8b8(uVar1);
  func_0x0c1c308a(uVar1,2,0);
  func_0x0c2eee14(uVar1,0x200ba28c,0xff,0);
  uVar2 = func_0x0c0645e0(0x2c76f7ab);
  func_0x0c1e3e08(uVar1,uVar2);
  uVar2 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar1,uVar2,0);
  uVar2 = func_0x0c1deba0();
  func_0x0c1e17d8(uVar2,0x2c76f7bc);
  func_0x0c1bc8b8(uVar2,uVar1,0xe,0);
  func_0x0c1bba44(uVar2,2);
  func_0x0c1c1158(uVar2,&UNK_0c27ad31,4);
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


