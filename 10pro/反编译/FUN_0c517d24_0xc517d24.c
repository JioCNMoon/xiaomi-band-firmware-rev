// FUN_0c517d24 @ 0xc517d24  (thumb)

void FUN_0c517d24(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined1 auStack_9c [44];
  undefined4 auStack_70 [17];
  
  if (param_2 == 0) {
    return;
  }
  uRam20118110 = 0;
  uRam20118180 = 1;
  func_0x0c4c8090(param_2);
  func_0x0c4c8090(param_2);
  uVar1 = FUN_0c9a7244(param_2);
  chartDataSetsParse();
  uVar2 = func_0x0c4c8100(param_2);
  uVar3 = func_0x0c4c79b0(param_2);
  func_0x0c4c8628(uVar1,uVar2,uVar3);
  func_0x0c4c91b0(uVar1,0x10);
  func_0x0c4c8240(uVar1,0);
  func_0x0c4c8628(uVar1,0x150,0x1e0);
  func_0x0c4c8960(uVar1,0x10);
  func_0x0c4c8240(uVar1,3);
  func_0x0c4c93c0(uVar1,0x20);
  if (iRam20118174 < 0xb) {
    auStack_9c._0_2_ = 0x302b;
    auStack_9c[2] = 0xe8;
  }
  else {
    auStack_9c._0_2_ = 0xa30f;
    auStack_9c[2] = 0xff;
  }
  uVar2 = func_0x0c4c8138(uVar1);
  func_0x0c4c9428(0,0x43b40000);
  func_0x0c4c7ef8(uVar2,0,0x30000);
  func_0x0c4c91b0(uVar2,2);
  func_0x0c4c8628(uVar2,0x50);
  func_0x0c4c8a98(uVar2,0xc,0);
  func_0x0c4c92f8(uVar2,0x7f,0);
  func_0x0c4c92f8(uVar2,0xff,0x20000);
  func_0x0c4c8d08(0x43870000,uVar2);
  func_0x0c4c82e0(uVar2,auStack_9c._0_3_,0);
  func_0x0c4c82e0(uVar2,auStack_9c._0_3_,0x20000);
  iVar4 = func_0x0c4c9300(iRam20118174,0,100,0,0x168);
  func_0x0c4c7f88((float)(longlong)iVar4 + 270.0,uVar2);
  func_0x0c4c9188(uVar2,2,0,0x18);
  uVar2 = func_0x0c4c81e0(uVar2,0);
  func_0x0c4c8770(uVar2,0);
  func_0x0c4c83f8(uVar2,0);
  func_0x0c4c89c0(uVar2,0);
  func_0x0c4c7c60(uVar2,0);
  func_0x0c4c80a0(uVar2,0);
  func_0x0c4c93c0(uVar2,0);
  func_0x0c4c91b0(uVar2,0x10);
  func_0x0c4c8628(uVar2,0x200007d1);
  func_0x0c4c9188(uVar2,9,0);
  uVar3 = func_0x0c4c8f30(uVar2);
  func_0x0c4c8830(uVar3,1,0);
  Distance(uVar3,0);
  func_0x0c4c8d60(uVar3,0x2cbbd668,iRam20118174);
  func_0x0c4c8a70(uVar3,auStack_9c._0_3_,0);
  uVar5 = func_0x0c4c8f30(uVar2);
  func_0x0c4c8830(uVar5,1,0);
  SubDev(uVar5,0);
  func_0x0c4c9490(uVar5,0x2cbdfc00);
  func_0x0c4c8ef0(uVar5,uVar3,0x15,0,0xfffffffb);
  func_0x0c4c8a70(uVar5,auStack_9c._0_3_,0);
  uVar6 = func_0x0c4c8f30(uVar1);
  uVar7 = func_0x0c4c8f30(uVar1);
  uVar8 = FUN_0c125c38(0x2cb9f1e4);
  func_0x0c4c9490(uVar6,uVar8);
  if (iRam201181c0 - 0xbU < 10) {
    uVar8 = FUN_0c125c38(0x2cb9f200);
    func_0x0c4c9490(uVar7,uVar8);
    func_0x0c4c8a70(uVar7,0xffa30f,0);
  }
  else if (iRam201181c0 - 6U < 5) {
    uVar8 = FUN_0c125c38(0x2cb9f214);
    func_0x0c4c9490(uVar7,uVar8);
    func_0x0c4c8a70(uVar7,0xfa4238,0);
  }
  else if (iRam201181c0 - 1U < 5) {
    uVar8 = FUN_0c125c38(0x2cb9f228);
    func_0x0c4c9490(uVar7,uVar8);
    func_0x0c4c8a70(uVar7,0xfa4238,0);
  }
  func_0x0c4c9188(uVar6,2,0xffffffd3,0x80);
  func_0x0c4c8830(uVar6,2,0);
  Impact(uVar6,0);
  func_0x0c4c8ef0(uVar7,uVar6,0x13,10,2);
  func_0x0c4c8830(uVar7,2,0);
  Impact(uVar7,0);
  uVar8 = func_0x0c4c8f30(uVar1);
  uVar9 = FUN_0c988474(uVar1);
  uVar10 = FUN_0c988474(uVar1);
  uVar1 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8960(uVar9,1);
  FUN_0c130d20(6,0x2cbc44ac,0x2cb8858c,0x2cd2d07c,cRam2011809d);
  if ((iRam201181c0 - 1U < 5) && (cRam2011809d != '\0')) {
    func_0x0c4c8420(uVar8,0x144);
    func_0x0c4c8da0(uVar8,0xff,0);
    func_0x0c4c8ef0(uVar8,uVar6,0xe,0x2d,10);
    FwErrCode(uVar8,0);
    uVar11 = FUN_0c125c38(0x2cbc40c4);
    func_0x0c4c9490(uVar8,uVar11);
    FUN_0c130d20(6,0x2cbc44dc,0x2cb8858c,0x2cd2d07c);
    func_0x0c4c8628(uVar9,0x144,0x58);
    func_0x0c4c8ef0(uVar9,uVar8,0xe,0,0x18);
    FUN_0c988510(uVar9,0x277af7);
    func_0x0c4c83f8(uVar9,0xff,0);
    binary_parse_get_sprite(uVar9,0);
    uVar11 = FUN_0c125c38(0x2cbc450c);
    FUN_0c988688(uVar9,uVar11);
    FUN_0c9885b4(uVar9,0xffffff);
    func_0x0c4c91b0(uVar9,1);
    func_0x0c4c8960(uVar9,2);
    func_0x0c4c83f0(uVar9,&UNK_0c5d871d,7,0);
    if (param_1 != 0) {
      func_0x0c4c8530(uVar1,0x144,0);
      FUN_0c465344(*(undefined4 *)(param_1 + 0x2c),0,auStack_70,0x40);
      func_0x0c4c9490(uVar1,auStack_70);
      FUN_0c3ff898(uVar1,0x2010cef8,0xff,0);
      func_0x0c4c8a70(uVar1,0x999999,0);
      func_0x0c4c8830(uVar1,2,0);
      func_0x0c4c8ef0(uVar1,uVar8,0xe,0,0x10);
      func_0x0c4c8ef0(uVar9,uVar1,0xe,0,0x18);
    }
    func_0x0c4c8628(uVar10,0x144,0x58);
    func_0x0c4c8ef0(uVar10,uVar9,0xe,0,8);
    auStack_70[0] = CONCAT13(auStack_70[0]._3_1_,0x222222);
    FUN_0c988510(uVar10,auStack_70[0]);
    func_0x0c4c83f8(uVar10,0xff,0);
    binary_parse_get_sprite(uVar10,0);
    uVar11 = FUN_0c125c38(0x2cbc449c);
    FUN_0c988688(uVar10,uVar11);
    FUN_0c9885b4(uVar10,0xffffff);
    func_0x0c4c8960(uVar10,2);
    func_0x0c4c83f0(uVar10,&UNK_0c5d87c9,7,1);
  }
  else {
    func_0x0c4c8420(uVar8,0x144);
    func_0x0c4c8da0(uVar8,0xff,0);
    func_0x0c4c8ef0(uVar8,uVar6,0xe,0x2d,10);
    FwErrCode(uVar8,0);
    uVar11 = FUN_0c125c38(0x2cbc406c);
    func_0x0c4c9490(uVar8,uVar11);
    func_0x0c4c8628(uVar10,0x144,0x58);
    func_0x0c4c8ef0(uVar10,uVar8,0xe,0,0x18);
    FUN_0c988510(uVar10,0x222222);
    func_0x0c4c83f8(uVar10,0xff,0);
    binary_parse_get_sprite(uVar10,0);
    uVar11 = FUN_0c125c38(0x2cbc449c);
    FUN_0c988688(uVar10,uVar11);
    FUN_0c9885b4(uVar10,0xffffff);
    func_0x0c4c8960(uVar10,2);
    func_0x0c4c83f0(uVar10,&UNK_0c5d87c9,7,1);
    if (param_1 != 0) {
      func_0x0c4c8530(uVar1,0x144,0);
      FUN_0c465344(*(undefined4 *)(param_1 + 0x2c),0,auStack_70,0x40);
      func_0x0c4c9490(uVar1,auStack_70);
      FUN_0c3ff898(uVar1,0x2010cef8,0xff,0);
      func_0x0c4c8a70(uVar1,0x999999,0);
      func_0x0c4c8830(uVar1,2,0);
      func_0x0c4c8ef0(uVar1,uVar8,0xe,0,0x10);
      func_0x0c4c8ef0(uVar10,uVar1,0xe,0,0x18);
    }
  }
  iVar4 = func_0x0c4c8100(uVar6);
  iVar12 = FUN_0c3fb858();
  switch(iVar12) {
  case 8:
    func_0x0c4c9160(uVar7,1,0);
    func_0x0c4c8830(uVar3,3,0);
    func_0x0c4c9188(uVar3,9,6,0);
    if (iRam20118174 == 0x14) {
      func_0x0c4c8ef0(uVar5,uVar3,0x12,0xffffffff,0xfffffffb);
    }
    else if (iRam20118174 == 10) {
      func_0x0c4c8ef0(uVar5,uVar3,0x12,2,0xfffffffb);
    }
    else if (iRam20118174 == 5) {
      func_0x0c4c8ef0(uVar5,uVar3,0x12,8,0xfffffffb);
    }
    func_0x0c4c8628(uVar2,0x2d,0x200007d1);
    break;
  case 9:
    func_0x0c4c8830(uVar3,3,0);
    func_0x0c4c9188(uVar3,9,6,0);
    if (iRam20118174 == 0x14) {
      func_0x0c4c8ef0(uVar5,uVar3,0x15,0xffffffea,0xfffffffb);
    }
    else if (iRam20118174 == 10) {
      func_0x0c4c8ef0(uVar5,uVar3,0x15,0xffffffef,0xfffffffb);
    }
    else if (iRam20118174 == 5) {
      func_0x0c4c8ef0(uVar5,uVar3,0x15,0xfffffffb,0xfffffffb);
    }
    func_0x0c4c8628(uVar2,0x2d,0x200007d1);
    func_0x0c4c9188(uVar6,2,0x2b,0x80);
    func_0x0c4c8ef0(uVar7,uVar6,0x12,0xfffffffb,0);
    break;
  case 0x12:
    func_0x0c4c9160(uVar2,0);
    func_0x0c4c9160(uVar7,0);
    break;
  case 0x1c:
    func_0x0c4c9188(uVar6,2,0xffffffd6,0x80);
    func_0x0c4c8ef0(uVar8,uVar6,0xe,0x2a,10);
  }
  if (iVar4 - 0xfaU < 0x4b) {
    if ((0x14 < iRam201181c0) ||
       ((iRam201181c0 < 0xb &&
        ((0x45 < iVar4 - 0xffU || ((iRam201181c0 < 6 && (0x34 < iVar4 - 0x110U))))))))
    goto LAB_0c51820e;
    func_0x0c4c9188(uVar6,2,0,0x80);
  }
  else {
    if (iVar4 < 0x145) goto LAB_0c51820e;
    func_0x0c4c8420(uVar6,0x144);
    func_0x0c4c8bf8(uVar6,0);
    func_0x0c4c9188(uVar6,2,0,0x80);
    if ((iVar12 != 0x22) && (1 < (iVar12 - 4U & 0xff))) {
      func_0x0c4c8ef0(uVar7,uVar6,0x15,0xffffffa1,2);
      if (((iVar12 - 0xeU & 0xff) < 3) || (iVar12 == 6)) {
        func_0x0c4c8ef0(uVar7,uVar6,0x15,0xffffff8d,2);
      }
      else if (iVar12 == 0x12) {
        func_0x0c4c8ef0(uVar7,uVar6,0x15,0xfffffec2,2);
      }
      else if (iVar12 == 3) {
        func_0x0c4c8ef0(uVar7,uVar6,0x15,0xffffff83,2);
      }
      else if (iVar12 == 0xb) {
        func_0x0c4c8ef0(uVar7,uVar6,0x15,0xffffffa6,2);
      }
      func_0x0c4c8ef0(uVar8,uVar6,0xe,0,10);
      goto LAB_0c51820e;
    }
  }
  func_0x0c4c8ef0(uVar7,uVar6,0xe,0,0);
  func_0x0c4c8ef0(uVar8,uVar7,0xe,0,10);
LAB_0c51820e:
  if (param_1 != 0) {
    func_0x0c4c8ef0(uVar1,uVar8,0xe,0,0x10);
    if ((iRam201181c0 - 1U < 5) && (cRam2011809d != '\0')) {
      func_0x0c4c8ef0(uVar9,uVar1,0xe,0,0x18);
      func_0x0c4c8ef0(uVar10,uVar9,0xe,0,8);
    }
    else {
      func_0x0c4c8ef0(uVar10,uVar1,0xe,0,0x18);
    }
  }
  return;
}


