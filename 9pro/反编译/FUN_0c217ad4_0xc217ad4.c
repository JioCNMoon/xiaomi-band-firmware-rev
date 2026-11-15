//  @ 0xc217ad4  (thumb)

void FUN_0c217ad4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r6;
  
  func_0x0c1c2efa();
  uVar1 = func_0x0c3beedc();
  if (*(int *)(unaff_r6 + 0xc) != 0) {
    func_0x0c1baf58(uVar1,0x148,0x2a);
    func_0x0c1bc8b8(uVar1);
    func_0x0c1c2faa(uVar1);
    uVar1 = func_0x0c1debbc(uVar1);
    func_0x0c1e3e08(uVar1,*(undefined4 *)(unaff_r6 + 0xc));
    func_0x0c2eee14(uVar1,0x200ba28c,0xff);
  }
  uVar1 = func_0x0c1bf09c();
  uVar2 = keepScreenOn();
  func_0x0c1bafe2(uVar2,0,0,0x38);
  func_0x0c1baf58(uVar1,0x148,0xae);
  func_0x0c1c2f3a(uVar1,0xff191919,0);
  func_0x0c1bafe2(uVar1,0,0,0x38);
  func_0x0c1c309a(uVar1,0x14,0);
  func_0x0c1c2faa(uVar1,0);
  func_0x0c1bc880();
  return;
}


