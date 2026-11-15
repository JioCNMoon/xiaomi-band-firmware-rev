//  @ 0xc272234  (thumb)

void FUN_0c272234(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r7;
  int unaff_r11;
  
  *(undefined4 *)(unaff_r4 + 0x34) = 0;
  if (*(int *)(unaff_r4 + 0x24) == 0) {
    uVar3 = func_0x0c3c83e0();
    *(undefined4 *)(unaff_r4 + 0x24) = uVar3;
    func_0x0c3c83fc();
  }
  if (*(int *)(unaff_r4 + 0x28) == 0) {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    uVar3 = func_0x0c1debbc();
    *(undefined4 *)(unaff_r4 + 0x28) = uVar3;
    uVar4 = func_0x0c2f3b20(0x200c90a8);
    func_0x0c1c305a(uVar3,uVar4,*(undefined4 *)(unaff_r7 + 4));
    func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x28),0xffffffff,*(undefined4 *)(unaff_r7 + 4));
    func_0x0c1b913a(*(undefined4 *)(unaff_r4 + 0x28),0xe4);
    func_0x0c1e44d8(*(undefined4 *)(unaff_r4 + 0x28),3);
  }
  if (*(int *)(unaff_r4 + 0x2c) == 0) {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    uVar3 = func_0x0c1debbc();
    *(undefined4 *)(unaff_r4 + 0x2c) = uVar3;
    uVar4 = func_0x0c2f3b20(0x200ca520);
    func_0x0c1c305a(uVar3,uVar4,*(undefined4 *)(unaff_r7 + 4));
    func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x2c),0xffaaaaaa,*(undefined4 *)(unaff_r7 + 4));
  }
  if (*(int *)(unaff_r4 + 0x30) == 0) {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    uVar3 = func_0x0c1debbc();
    *(undefined4 *)(unaff_r4 + 0x30) = uVar3;
    uVar4 = func_0x0c2f3b20(0x200ca520);
    func_0x0c1c305a(uVar3,uVar4,*(undefined4 *)(unaff_r7 + 4));
    func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x30),0xffaaaaaa,*(undefined4 *)(unaff_r7 + 4));
    if ((unaff_r11 != 0) || (cRam200c9008 == '\x11')) {
      func_0x0c1c30aa(*(undefined4 *)(unaff_r4 + 0x30),0);
    }
  }
  func_0x0c3c83fc(*(undefined4 *)(unaff_r4 + 0x24));
  func_0x0c1e3e08(*(undefined4 *)(unaff_r4 + 0x28));
  func_0x0c1e3e08(*(undefined4 *)(unaff_r4 + 0x2c));
  func_0x0c1e3e08(*(undefined4 *)(unaff_r4 + 0x30));
  func_0x0c1b913a(*(undefined4 *)(unaff_r4 + 0x2c),0x27d1);
  func_0x0c1b913a(*(undefined4 *)(unaff_r4 + 0x30),0x27d1);
  sVar1 = FUN_0c272180();
  sVar2 = FUN_0c272180();
  func_0x0c43401c();
  if ((short)(sVar1 + sVar2 + 8) < 0xe5) {
    func_0x0c1b916c();
    func_0x0c434002();
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x2c),4,0x4c,0);
    func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x2c),0x15,8);
    func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x30),1,0);
  }
  else {
    func_0x0c1b916c();
    func_0x0c434002();
    func_0x0c1b913a(*(undefined4 *)(unaff_r4 + 0x2c),0xe4);
    func_0x0c1e44d8(*(undefined4 *)(unaff_r4 + 0x2c),3);
    func_0x0c1b913a(*(undefined4 *)(unaff_r4 + 0x30),0xe4);
    func_0x0c1e44d8(*(undefined4 *)(unaff_r4 + 0x30),3);
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x30),4,0x4c,0);
    func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x30),1,0);
    func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x2c),*(undefined4 *)(unaff_r4 + 0x30),10,0);
  }
  func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x28),1,0x4c,0);
  func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x24),7,0);
  func_0x0c1bbaba();
  func_0x0c1c2f3a();
  func_0x0c1c2f4a();
  func_0x0c1c309a();
  return;
}


