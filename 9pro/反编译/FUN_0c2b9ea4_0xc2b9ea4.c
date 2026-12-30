// FUN_0c2b9ea4 @ 0xc2b9ea4  (thumb)

void FUN_0c2b9ea4(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint unaff_r5;
  undefined8 *unaff_r7;
  int unaff_r9;
  int unaff_r10;
  uint uVar8;
  undefined8 uVar9;
  
  FUN_0c3c8430();
  FUN_0c1debbc();
  FUN_0c1f0224();
  uVar2 = FUN_0c1c073c();
  uVar3 = FUN_0c1c073c();
  uVar4 = FUN_0c1c073c();
  if (unaff_r10 == 2) {
    uVar5 = FUN_0c0645e0(0x2c6d68cc);
    uVar8 = 0xff3083fc;
  }
  else if (unaff_r10 == 3) {
    uVar5 = FUN_0c0645e0(0x2c6d68af);
    uVar8 = 0xff444aee;
  }
  else {
    uVar5 = FUN_0c0645e0(0x2c6d68ea);
    uVar8 = 0xff47beff;
  }
  if (*(int *)(unaff_r7 + 1) == 0) {
    uVar9 = 0x3fd3333333333333;
  }
  else {
    uVar9 = 0x3ff0000000000000;
  }
  *unaff_r7 = uVar9;
  uVar6 = FUN_0c1c13a8();
  *(undefined4 *)((int)unaff_r7 + 0xc) = uVar6;
  uVar1 = *(undefined1 *)((int)unaff_r7 + 0xc);
  FUN_0c4860d8(*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),0,0x406fe000);
  FUN_0c486688();
  uVar6 = FUN_0c4747bc(uVar8 & 0xff,(uVar8 << 0x10) >> 0x18,(uVar8 << 8) >> 0x18,uVar1);
  FUN_0c1baf58(uVar2,0x7c,0x14);
  FUN_0c1c2f4a(uVar2,0);
  FUN_0c1c309a(uVar2,3,0);
  FUN_0c1c2f3a(uVar2,uVar6,0x20000);
  FUN_0c1c309a(uVar2,3,0x20000);
  FUN_0c1dbc78(uVar2,0,100);
  FUN_0c1bbaba(uVar2,2);
  if (*(int *)(unaff_r7 + 1) == 0) {
    unaff_r9 = 100;
  }
  if (unaff_r9 < 0x1e) {
    unaff_r9 = 0x1e;
  }
  FUN_0c1dbc38(uVar2,unaff_r9,0);
  FUN_0c1bafe2(uVar2,0,0);
  FUN_0c1b913a(uVar3,0x27d1);
  uVar6 = FUN_0c2f3b20(0x200cf690);
  FUN_0c1c305a(uVar3,uVar6,0);
  uVar6 = async_cb();
  FUN_0c1c303a(uVar3,uVar6,0);
  *(undefined4 *)(unaff_r7 + 10) = 0;
  func_0x0c4349c0((undefined4 *)((int)unaff_r7 + 0x54),0,0x7c);
  if (*(int *)(unaff_r7 + 1) == 0) {
    FUN_0c068350(unaff_r7 + 10,0x80,0x2c65575d);
  }
  else {
    FUN_0c068350(unaff_r7 + 10,0x80);
  }
  vibrate_custom_timer_cb(uVar3,unaff_r7 + 10);
  watch_sport_swim_outdoor(uVar3,uVar2,7,8);
  FUN_0c1b913a(uVar4,0x90);
  FUN_0c1f0240(uVar4,0xc);
  iVar7 = FUN_0c1f020a(uVar4);
  if (iVar7 != 2) {
    FUN_0c1f029c(uVar4);
    iVar7 = FUN_0c1f020a(uVar4);
    if (iVar7 == 0) {
      uVar2 = FUN_0c2f3b20(0x200cf388);
      FUN_0c1f1e9c(uVar4,uVar2,0xffcbcbcb,0x2c62996e);
      uVar2 = FUN_0c2f3b20(0x200cf388);
      FUN_0c1f1e9c(uVar4,uVar2,0xffcbcbcb,0x2c62996e);
    }
  }
  FUN_0c1f1f04(uVar4,0,uVar5);
  FUN_0c1bafe2(uVar4,2,0,0x15);
  if (unaff_r5 == 0) {
    *(undefined4 *)(unaff_r7 + 6) = 0;
    func_0x0c4349c0((undefined4 *)((int)unaff_r7 + 0x34));
    *(undefined4 *)(unaff_r7 + 2) = 0;
    func_0x0c4349c0((undefined4 *)((int)unaff_r7 + 0x14));
    uVar2 = FUN_0c0645e0(0x2c6d6912);
    FUN_0c068350(unaff_r7 + 6,0x20,uVar2);
    *(undefined1 *)(unaff_r7 + 6) = 0x2d;
    uVar2 = FUN_0c0645e0(0x2c6d692c);
    FUN_0c068350(unaff_r7 + 2,0x20,uVar2);
    *(undefined1 *)(unaff_r7 + 2) = 0x2d;
    uVar2 = FUN_0c0645e0(0x2c6d672d);
    FUN_0c1f1f04(uVar4,1,uVar2,unaff_r7 + 6);
    FUN_0c474124(uVar4);
    uVar2 = 0xff3d3d3d;
    goto LAB_0c2ba116;
  }
  uVar8 = (unaff_r5 / 0x3c) % 0x3c;
  if (uVar8 == 0) {
    *(uint *)((int)unaff_r7 + 0xc) = unaff_r5 / 0xe10;
    uVar2 = FUN_0c0645e0(0x2c6d6912);
    uVar8 = *(uint *)((int)unaff_r7 + 0xc);
LAB_0c2ba1a4:
    FUN_0c068350(unaff_r7 + 10,0x80,uVar2,uVar8);
  }
  else {
    if (unaff_r5 < 0xe10) {
      uVar2 = FUN_0c0645e0(0x2c6d692c);
      goto LAB_0c2ba1a4;
    }
    *(uint *)((int)unaff_r7 + 0xc) = unaff_r5 / 0xe10;
    *(undefined4 *)(unaff_r7 + 6) = 0;
    func_0x0c4349c0((undefined4 *)((int)unaff_r7 + 0x34),0,0x1c);
    *(undefined4 *)(unaff_r7 + 2) = 0;
    func_0x0c4349c0((undefined4 *)((int)unaff_r7 + 0x14),0,0x1c);
    uVar2 = FUN_0c0645e0(0x2c6d6912);
    FUN_0c068350(unaff_r7 + 6,0x20,uVar2,*(undefined4 *)((int)unaff_r7 + 0xc));
    uVar2 = FUN_0c0645e0(0x2c6d692c);
    FUN_0c068350(unaff_r7 + 2,0x20,uVar2,uVar8);
    uVar2 = FUN_0c0645e0(0x2c6d672d);
    FUN_0c068350(unaff_r7 + 10,0x80,uVar2,unaff_r7 + 6);
  }
  FUN_0c1f1f04(uVar4,1,unaff_r7 + 10);
  FUN_0c474124(uVar4,0,0xffcbcbcb);
  uVar2 = 0xffcbcbcb;
LAB_0c2ba116:
  FUN_0c474124(uVar4,1,uVar2);
  return;
}


