// FUN_0c2b9f28 @ 0xc2b9f28  (thumb)

void FUN_0c2b9f28(void)

{
  int iVar1;
  undefined4 uVar2;
  uint unaff_r5;
  uint uVar3;
  int unaff_r7;
  undefined1 unaff_r10;
  
  FUN_0c4860d8();
  FUN_0c486688();
  FUN_0c4747bc(unaff_r10);
  FUN_0c1baf58();
  FUN_0c1c2f4a();
  FUN_0c1c309a();
  FUN_0c1c2f3a();
  FUN_0c1c309a();
  FUN_0c1dbc78();
  FUN_0c1bbaba();
  FUN_0c1dbc38();
  FUN_0c1bafe2();
  FUN_0c1b913a();
  FUN_0c2f3b20(0x200cf690);
  FUN_0c1c305a();
  async_cb();
  FUN_0c1c303a();
  *(undefined4 *)(unaff_r7 + 0x50) = 0;
  func_0x0c4349c0(unaff_r7 + 0x54,0,0x7c);
  if (*(int *)(unaff_r7 + 8) == 0) {
    FUN_0c068350(unaff_r7 + 0x50,0x80,0x2c65575d);
  }
  else {
    FUN_0c068350(unaff_r7 + 0x50,0x80);
  }
  vibrate_custom_timer_cb();
  watch_sport_swim_outdoor();
  FUN_0c1b913a();
  FUN_0c1f0240();
  iVar1 = FUN_0c1f020a();
  if (iVar1 != 2) {
    FUN_0c1f029c();
    iVar1 = FUN_0c1f020a();
    if (iVar1 == 0) {
      FUN_0c2f3b20(0x200cf388);
      FUN_0c1f1e9c();
      FUN_0c2f3b20(0x200cf388);
      FUN_0c1f1e9c();
    }
  }
  FUN_0c1f1f04();
  FUN_0c1bafe2();
  if (unaff_r5 == 0) {
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    func_0x0c4349c0(unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    func_0x0c4349c0(unaff_r7 + 0x14);
    uVar2 = FUN_0c0645e0(0x2c6d6912);
    FUN_0c068350(unaff_r7 + 0x30,0x20,uVar2);
    *(undefined1 *)(unaff_r7 + 0x30) = 0x2d;
    uVar2 = FUN_0c0645e0(0x2c6d692c);
    FUN_0c068350(unaff_r7 + 0x10,0x20,uVar2);
    *(undefined1 *)(unaff_r7 + 0x10) = 0x2d;
    FUN_0c0645e0(0x2c6d672d);
    FUN_0c1f1f04();
    FUN_0c474124();
    goto LAB_0c2ba116;
  }
  uVar3 = (unaff_r5 / 0x3c) % 0x3c;
  if (uVar3 == 0) {
    *(uint *)(unaff_r7 + 0xc) = unaff_r5 / 0xe10;
    uVar2 = FUN_0c0645e0(0x2c6d6912);
    uVar3 = *(uint *)(unaff_r7 + 0xc);
LAB_0c2ba1a4:
    FUN_0c068350(unaff_r7 + 0x50,0x80,uVar2,uVar3);
  }
  else {
    if (unaff_r5 < 0xe10) {
      uVar2 = FUN_0c0645e0(0x2c6d692c);
      goto LAB_0c2ba1a4;
    }
    *(uint *)(unaff_r7 + 0xc) = unaff_r5 / 0xe10;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    func_0x0c4349c0(unaff_r7 + 0x34,0,0x1c);
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    func_0x0c4349c0(unaff_r7 + 0x14,0,0x1c);
    uVar2 = FUN_0c0645e0(0x2c6d6912);
    FUN_0c068350(unaff_r7 + 0x30,0x20,uVar2,*(undefined4 *)(unaff_r7 + 0xc));
    uVar2 = FUN_0c0645e0(0x2c6d692c);
    FUN_0c068350(unaff_r7 + 0x10,0x20,uVar2,uVar3);
    uVar2 = FUN_0c0645e0(0x2c6d672d);
    FUN_0c068350(unaff_r7 + 0x50,0x80,uVar2,unaff_r7 + 0x30);
  }
  FUN_0c1f1f04();
  FUN_0c474124();
LAB_0c2ba116:
  FUN_0c474124();
  return;
}


