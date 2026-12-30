// FUN_0c574df0 @ 0xc574df0  (thumb)

void FUN_0c574df0(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  uint uStack_40;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  
  iRam2011d304 = param_1;
  FUN_0c130d20(6,0x2cbdc5ac,0x2cbdac74,0x2cd383b8,*(undefined4 *)(param_1 + 0x2c));
  uVar8 = *(undefined4 *)(iRam2011d304 + 0x2c);
  func_0x0c4c93c0(param_2,4,0);
  uVar2 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c9188(uVar2,2,0,0x18);
  func_0x0c4c7fa0(uVar2,0x2cbdc5c8);
  uVar2 = func_0x0c4c81e0(param_2,0);
  chartDataSetsParse();
  func_0x0c4c8628(uVar2,0x144,0x200007d1);
  uStack_40 = uStack_40 & 0xff000000;
  func_0x0c4c8cb8(uVar2,uStack_40,0);
  func_0x0c4c9188(uVar2,2,0,0x80);
  func_0x0c4c8960(uVar2,8);
  func_0x0c4c83f0(uVar2,&UNK_0c634cdd,4,0);
  uVar3 = func_0x0c4c8f30(uVar2);
  func_0x0c4c8420(uVar3,0x144);
  uVar4 = Keyboard(0x2010d06c);
  func_0x0c4c8e78(uVar3,uVar4,0);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8ef0(uVar3,uVar2,2,0,0);
  uVar4 = FUN_0c125c38(0x2cbdc5f4);
  func_0x0c4c9490(uVar3,uVar4);
  if (param_3 == 0x50) {
    uVar4 = FUN_0c125c38(0x2cbdb8a8);
    auStack_3c._0_2_ = 0xbb00;
  }
  else {
    uVar4 = FUN_0c125c38(0x2cbdb8bc);
    auStack_3c._0_2_ = 0x8a05;
  }
  FUN_0c130d20(6,0x2cbd9e58,0x2cbdc584,0x2cd383a0,param_3);
  uVar5 = func_0x0c4c94c0(uVar2);
  uVar6 = Keyboard(0x2010d090);
  auStack_3c[2] = 0xff;
  func_0x0c4c90d8(uVar5,uVar6,auStack_3c._0_3_,0x2cbbd668,param_3);
  uVar6 = Keyboard(0x2010d090);
  auStack_38[2] = 0xff;
  auStack_38._0_2_ = auStack_3c._0_2_;
  func_0x0c4c90d8(uVar5,uVar6,auStack_38._0_3_,0x2cb4c0ac,uVar4);
  func_0x0c4c8ef0(uVar5,uVar3,0xe,0,8);
  uVar3 = func_0x0c4c8f30(uVar2);
  func_0x0c4c8420(uVar3,0x144);
  uVar4 = Keyboard(0x2010ce2c);
  func_0x0c4c8e78(uVar3,uVar4,0);
  iVar7 = FUN_0c3fb858();
  if (iVar7 == 0x1c) {
    func_0x0c4c8830(uVar3,2,0);
  }
  uVar4 = FUN_0c125c38(0x2cbdc60c);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c8ef0(uVar3,uVar5,0xe,0,8);
  uVar3 = FUN_0c567c04(param_2,extraout_r1,uVar8,0,1);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x10);
  uVar2 = FUN_0c125c38(0x2cbdc624);
  uVar2 = FUN_0c5669ac(param_2,uVar2,&UNK_0c634d2d,1);
  func_0x0c4c8628(uVar2,0x144,0x58);
  func_0x0c4c8ef0(uVar2,uVar3,0xe,0,0x18);
  uVar3 = FUN_0c988490(uVar2);
  uVar1 = (uint)uStack_34 >> 0x10;
  uStack_34 = CONCAT22((ushort)uVar1 & 0xff00,0xdcc7);
  func_0x0c4c8a70(uVar3,uStack_34,0);
  uVar3 = FUN_0c125c38(0x2cbdc638);
  uVar3 = FUN_0c5669ac(param_2,uVar3,&UNK_0c634d2d,2);
  func_0x0c4c8628(uVar3,0x144,0x58);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,8);
  uVar2 = FUN_0c988490(uVar3);
  func_0x0c4c8a70(uVar2,0xffffff,0);
  uVar2 = FUN_0c125c38(0x2cbdc648);
  uVar2 = FUN_0c5669ac(param_2,uVar2,&UNK_0c634d2d,3);
  func_0x0c4c8628(uVar2,0x144,0x58);
  uVar4 = FUN_0c988490(uVar2);
  func_0x0c4c8a70(uVar4,0xffffff,0);
  func_0x0c4c8ef0(uVar2,uVar3,0xe,0,8);
  return;
}


