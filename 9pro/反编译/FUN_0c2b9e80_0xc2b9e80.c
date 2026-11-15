//  @ 0xc2b9e80  (thumb)

void FUN_0c2b9e80(undefined4 param_1,int param_2,uint param_3,int param_4,char param_5)

{
  ulonglong uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 uStack_108;
  undefined4 uStack_104;
  uint uStack_f8;
  undefined1 auStack_f4 [28];
  uint uStack_d8;
  undefined1 auStack_d4 [28];
  undefined4 uStack_b8;
  undefined1 auStack_b4 [128];
  
  iVar3 = func_0x0c1c075e();
  if (iVar3 == 0) {
LAB_0c2b9ea4:
    func_0x0c3c8430(param_1);
    func_0x0c1debbc(param_1);
    func_0x0c1f0224(param_1);
  }
  else if (iVar3 != 3) {
    func_0x0c06b0e8(4,0x2c6d686b,0x2c6d561e,0x2c6d7784);
    func_0x0c1c2cf2(param_1);
    iVar3 = func_0x0c1c075e(param_1);
    if (iVar3 == 0) goto LAB_0c2b9ea4;
  }
  uVar4 = func_0x0c1c073c(param_1,0);
  uVar5 = func_0x0c1c073c(param_1,1);
  uVar6 = func_0x0c1c073c(param_1,2);
  if (param_4 == 2) {
    uVar7 = func_0x0c0645e0(0x2c6d68cc);
    uVar9 = 0xff3083fc;
  }
  else if (param_4 == 3) {
    uVar7 = func_0x0c0645e0(0x2c6d68af);
    uVar9 = 0xff444aee;
  }
  else {
    uVar7 = func_0x0c0645e0(0x2c6d68ea);
    uVar9 = 0xff47beff;
  }
  if (param_5 == '\0') {
    uVar10 = 0x3fd3333333333333;
  }
  else {
    uVar10 = 0x3ff0000000000000;
  }
  iVar3 = func_0x0c1c13a8();
  uStack_108 = (undefined4)uVar10;
  uStack_104 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar1 = CONCAT44((uVar9 << 8) >> 0x18,iVar3) & 0xffffffff000000ff;
  func_0x0c4860d8(uStack_108,uStack_104,0,0x406fe000);
  uVar2 = func_0x0c486688();
  uVar8 = func_0x0c4747bc(uVar9 & 0xff,(uVar9 << 0x10) >> 0x18,(int)(uVar1 >> 0x20),(int)uVar1,
                          (uint)(iVar3 << 0x10) >> 0x18,(uint)(iVar3 << 8) >> 0x18,uVar2);
  func_0x0c1baf58(uVar4,0x7c,0x14);
  func_0x0c1c2f4a(uVar4,0);
  func_0x0c1c309a(uVar4,3,0);
  func_0x0c1c2f3a(uVar4,uVar8,0x20000);
  func_0x0c1c309a(uVar4,3,0x20000);
  func_0x0c1dbc78(uVar4,0,100);
  func_0x0c1bbaba(uVar4,2);
  if (param_5 == '\0') {
    param_2 = 100;
  }
  if (param_2 < 0x1e) {
    param_2 = 0x1e;
  }
  func_0x0c1dbc38(uVar4,param_2,0);
  func_0x0c1bafe2(uVar4,0,0);
  func_0x0c1b913a(uVar5,0x27d1);
  uVar8 = func_0x0c2f3b20(0x200cf690);
  func_0x0c1c305a(uVar5,uVar8,0);
  uVar8 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar5,uVar8,0);
  uStack_b8 = 0;
  func_0x0c4349c0(auStack_b4,0,0x7c);
  if (param_5 == '\0') {
    func_0x0c068350(&uStack_b8,0x80,0x2c65575d);
  }
  else {
    func_0x0c068350(&uStack_b8,0x80);
  }
  func_0x0c1e3e08(uVar5,&uStack_b8);
  func_0x0c1bc8b8(uVar5,uVar4,7,8,0);
  func_0x0c1b913a(uVar6,0x90);
  func_0x0c1f0240(uVar6,0xc);
  iVar3 = func_0x0c1f020a(uVar6);
  if (iVar3 != 2) {
    func_0x0c1f029c(uVar6);
    iVar3 = func_0x0c1f020a(uVar6);
    if (iVar3 == 0) {
      uVar4 = func_0x0c2f3b20(0x200cf388);
      func_0x0c1f1e9c(uVar6,uVar4,0xffcbcbcb,0x2c62996e);
      uVar4 = func_0x0c2f3b20(0x200cf388);
      func_0x0c1f1e9c(uVar6,uVar4,0xffcbcbcb,0x2c62996e);
    }
  }
  func_0x0c1f1f04(uVar6,0,uVar7);
  func_0x0c1bafe2(uVar6,2,0,0x15);
  if (param_3 == 0) {
    uStack_d8 = param_3;
    func_0x0c4349c0(auStack_d4,0,0x1c);
    uStack_f8 = param_3;
    func_0x0c4349c0(auStack_f4,0,0x1c);
    uVar4 = func_0x0c0645e0(0x2c6d6912);
    func_0x0c068350(&uStack_d8,0x20,uVar4,0);
    uStack_d8 = CONCAT31(uStack_d8._1_3_,0x2d);
    uVar4 = func_0x0c0645e0(0x2c6d692c);
    func_0x0c068350(&uStack_f8,0x20,uVar4,0);
    uStack_f8 = CONCAT31(uStack_f8._1_3_,0x2d);
    uVar4 = func_0x0c0645e0(0x2c6d672d);
    func_0x0c1f1f04(uVar6,1,uVar4,&uStack_d8,&uStack_f8);
    func_0x0c474124(uVar6,0,0xff3d3d3d);
    uVar4 = 0xff3d3d3d;
    goto LAB_0c2ba116;
  }
  uVar9 = (param_3 / 0x3c) % 0x3c;
  if (uVar9 == 0) {
    uVar4 = func_0x0c0645e0(0x2c6d6912);
    uVar9 = param_3 / 0xe10;
LAB_0c2ba1a4:
    func_0x0c068350(&uStack_b8,0x80,uVar4,uVar9);
  }
  else {
    if (param_3 < 0xe10) {
      uVar4 = func_0x0c0645e0(0x2c6d692c);
      goto LAB_0c2ba1a4;
    }
    uStack_d8 = 0;
    func_0x0c4349c0(auStack_d4,0,0x1c);
    uStack_f8 = 0;
    func_0x0c4349c0(auStack_f4,0,0x1c);
    uVar4 = func_0x0c0645e0(0x2c6d6912);
    func_0x0c068350(&uStack_d8,0x20,uVar4,param_3 / 0xe10);
    uVar4 = func_0x0c0645e0(0x2c6d692c);
    func_0x0c068350(&uStack_f8,0x20,uVar4,uVar9);
    uVar4 = func_0x0c0645e0(0x2c6d672d);
    func_0x0c068350(&uStack_b8,0x80,uVar4,&uStack_d8,&uStack_f8);
  }
  func_0x0c1f1f04(uVar6,1,&uStack_b8);
  func_0x0c474124(uVar6,0,0xffcbcbcb);
  uVar4 = 0xffcbcbcb;
LAB_0c2ba116:
  func_0x0c474124(uVar6,1,uVar4);
  return;
}


