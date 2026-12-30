// FUN_0c4ef830 @ 0xc4ef830  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4ef830(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  func_0x0c4c83f0(param_1,&UNK_0c5b1c65,8,param_2);
  func_0x0c4c9570(param_1,&UNK_0c5b1c65);
  *(byte *)(param_2 + 0x1b4) = *(byte *)(param_2 + 0x1b4) | 4;
  func_0x0c4c8960(param_1,0x10);
  func_0x0c4c93c0(param_1,4,0);
  uVar1 = func_0x0c4c8d58(param_1,0);
  uVar2 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar2,0x2010d06c,0xff,0);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8a70(uVar2,0xffffff,0);
  func_0x0c4c8420(uVar2,0x144);
  func_0x0c4c8bf8(uVar2,0);
  uVar3 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar3,0x2010ce2c,0xff,0);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8a70(uVar3,0xe5e5e5,0);
  func_0x0c4c8420(uVar3,0x144);
  func_0x0c4c8bf8(uVar2,0);
  uVar4 = FUN_0c988474(param_1);
  FUN_0c3ff898(uVar4,0x2010cf10,0xff,0);
  func_0x0c4c8628(uVar4,0x144,0x58);
  func_0x0c4c83f0(uVar4,&UNK_0c5b232d,7,param_2);
  uVar5 = FUN_0c988474(param_1);
  func_0x0c4c8cb8(uVar5,0x222222,0);
  FUN_0c3ff898(uVar5,0x2010cf10,0xff,0);
  FUN_0c9885b4(uVar5,0xffffff);
  func_0x0c4c8628(uVar5,0x144,0x58);
  func_0x0c4c83f0(uVar5,&UNK_0c5b1699,7,param_2);
  uVar6 = FUN_0c988474(param_1);
  func_0x0c4c8cb8(uVar6,0x222222,0);
  FUN_0c3ff898(uVar6,0x2010cf10,0xff,0);
  FUN_0c9885b4(uVar6,0xffffff);
  func_0x0c4c8628(uVar6,0x144,0x58);
  func_0x0c4c83f0(uVar6,&UNK_0c5b247d,7,param_2);
  iVar7 = FUN_0c4ba58c(10);
  FUN_0c130d20(6,0x2cbbd010,0x2cb7aa24,_FUN_0c4efba8,iVar7);
  uVar9 = uRam2cd1a710;
  if (iVar7 == 0x32b) {
    func_0x0c4c7fa0(uVar1,0x2cbbd03c);
    uVar8 = FUN_0c125c38(0x2cbbd068);
    func_0x0c4c9490(uVar2,uVar8);
    uVar8 = FUN_0c125c38(0x2cbbd080);
    func_0x0c4c9490(uVar3,uVar8);
    func_0x0c4c8cb8(uVar4,0x4788ff,0);
    FUN_0c9885b4(uVar4,0xffffff);
    uVar8 = FUN_0c125c38(0x2cbbf550);
    FUN_0c988688(uVar4,0x2cb417c4,uVar8);
    uVar9 = FUN_0c125c38(uVar9);
    FUN_0c988688(uVar5,0x2cb417c4,uVar9);
    uVar9 = 0x2cbbd098;
  }
  else {
    func_0x0c4c7fa0(uVar1,0x2cbbd0ac);
    uVar8 = FUN_0c125c38(0x2cbbd068);
    func_0x0c4c9490(uVar2,uVar8);
    uVar8 = FUN_0c125c38(0x2cbbd0e4);
    func_0x0c4c9490(uVar3,uVar8);
    uStack_48 = CONCAT13(uStack_48._3_1_,0xff0000);
    uStack_48 = CONCAT22(uStack_48._2_2_,0xe61b);
    func_0x0c4c8cb8(uVar4,uStack_48,0);
    uStack_44 = uStack_44 & 0xff000000;
    FUN_0c9885b4(uVar4,uStack_44);
    uVar8 = FUN_0c125c38(0x2cbbf550);
    FUN_0c988688(uVar4,0x2cb417c4,uVar8);
    uVar9 = FUN_0c125c38(uVar9);
    FUN_0c988688(uVar5,0x2cb417c4,uVar9);
    uVar9 = 0x2cbbd100;
  }
  uVar9 = FUN_0c125c38(uVar9);
  FUN_0c988688(uVar6,0x2cb417c4,uVar9);
  func_0x0c4c9188(uVar1,2,0,0x18);
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x18);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,4);
  func_0x0c4c8ef0(uVar4,uVar3,0xe,0,0x18);
  func_0x0c4c8ef0(uVar5,uVar4,0xe,0,8);
  func_0x0c4c8ef0(uVar6,uVar5,0xe,0,8);
  FUN_0c988340(param_1,0xf0009,&UNK_0c5b1c21,param_2);
  uStack_40 = 600;
  uStack_3c = 0;
  uStack_2c = 0;
  puStack_34 = &UNK_0c5b0ba5;
  uStack_30 = 1;
  uStack_38 = param_1;
  uVar11 = FUN_0c980370(&uStack_40);
  uVar10 = (uint)((ulonglong)uVar11 >> 0x20);
  if (uVar10 != 0 || uVar10 < (5 < (uint)uVar11)) {
    func_0x0c4c83f0(param_1,&UNK_0c5b0b4d,0x24,(uint)uVar11);
    return;
  }
  FUN_0c130d20(3,0x2cbbd110,0x2cb7aa24,_FUN_0c4efc00);
  return;
}


