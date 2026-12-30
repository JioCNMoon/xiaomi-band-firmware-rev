// FUN_0c43c9b0 @ 0xc43c9b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c43c9b0(undefined4 param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  uint uVar14;
  uint uStack_48;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c130d20(6,0x2cb95208,0x2cb951f8,0x2cd1e6f8);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb95220,0x2cb951f8,0x2cd1e6f8);
    return;
  }
  iVar2 = func_0x0c4c81d8(param_2);
  if (iVar2 != 0) {
    func_0x0c4c8a30(param_2);
  }
  iVar2 = func_0x0c4c81d8(param_2);
  if (iVar2 == 0) {
    uVar3 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar3,0x2cb95238);
    func_0x0c4c9188(uVar3,9,0,0);
    uVar4 = func_0x0c4c8f30(param_2);
    uVar5 = func_0x0c4c8f30(param_2);
    uVar6 = FUN_0c988474(param_2);
    FUN_0c9884ec(uVar6,0x2cb95158);
    func_0x0c4c8628(uVar6,0x8a,0x40);
    func_0x0c4c8cb8(uVar6,0xffffff,0);
    func_0x0c4c8500(uVar6,100,0);
    uVar8 = FUN_0c988474(param_2);
    FUN_0c9884ec(uVar8,_FUN_0c43cf08);
    func_0x0c4c8628(uVar8,0x8a,0x40);
    func_0x0c4c8cb8(uVar8,0xffffff,0);
    func_0x0c4c8500(uVar8,100,0);
    func_0x0c4c83f0(uVar3,&UNK_0c4fc35d,0x24,0);
    func_0x0c4c8420(uVar4,0xb2);
    func_0x0c4c8bf8(uVar4,3);
    func_0x0c4c8830(uVar4,1,0);
    FUN_0c3ff898(uVar4,0x2010cee0,0xff,0);
    func_0x0c4c8a70(uVar4,0x277af7,0);
    uVar3 = FUN_0c125c38(0x2cb94a50);
    func_0x0c4c9490(uVar4,uVar3);
    func_0x0c4c9188(uVar4,1,0x1c,0x10);
    FUN_0c3ff898(uVar5,0x2010d1c8,0xff,0);
    iVar2 = FUN_0c43c1f8();
    if (iVar2 == 0) {
      func_0x0c4c8d60(uVar5,0x2cb94c40,0,0,0);
    }
    else {
      func_0x0c4c8d60(uVar5,0x2cb94c64,0x17,0x3b,0x3b,99);
    }
    uStack_48 = uStack_48 & 0xff000000;
    func_0x0c4c8a70(uVar5,uStack_48,0);
    func_0x0c4c9188(uVar5,2,0,0x36);
    FUN_0c130d20(6,0x2cb9529c,0x2cb951f8,0x2cd1e6f8);
    func_0x0c4c9188(uVar6,5,0,0xfffffff1);
    func_0x0c4c9188(uVar8,4,0x16,0xfffffff1);
    FUN_0c130d20(6,0x2cb952b4,0x2cb9507c,0x2cd1e6f8);
    func_0x0c4c8960(uVar8,1);
    func_0x0c4c83f0(uVar6,&UNK_0c4fc485,4,param_2);
    func_0x0c4c83f0(uVar8,&UNK_0c4fc379,4,param_2);
    func_0x0c4c83f0(uVar6,&UNK_0c4fc485,5,param_2);
    func_0x0c4c83f0(uVar8,&UNK_0c4fc379,5,param_2);
  }
  if (iRam2010f9ac == 0) {
    iRam2010f9ac = func_0x0c4c7ed0(&UNK_0c4fc6ed,10,param_2);
  }
  func_0x0c4c82c0();
  FUN_0c130d20(4,0x2cb952d0,0x2cb94f74,0x2cd1e680);
  uVar3 = func_0x0c4c86e0(param_2,1);
  iVar2 = func_0x0c4c86e0(param_2,2);
  uVar4 = func_0x0c4c86e0(param_2,3);
  uVar5 = func_0x0c4c86e0(param_2,4);
  uVar6 = FUN_0c125c38(0x2cb94a50);
  func_0x0c4c9490(uVar3,uVar6);
  iVar7 = FUN_0c43ae58();
  if (iVar7 == 0) {
    func_0x0c4c8960();
    func_0x0c4c91b0(uVar4,1);
    func_0x0c4c8518(uVar4,0x80);
    FUN_0c9884ec(uVar4,0x2cb95158);
    func_0x0c4c9188(uVar4,5,0,0xfffffff1);
    func_0x0c4c8d60(iVar2,0x2cb94c40,0,0,0);
  }
  else {
    func_0x0c4c91b0(uVar5,1);
    func_0x0c4c91b0(uVar4,1);
    func_0x0c4c9188(uVar5,4,0x16,0xfffffff1);
    func_0x0c4c9188(uVar4,6,0xffffffea,0xfffffff1);
    iVar7 = FUN_0c43ae58();
    if (iVar7 == 1) {
      FUN_0c9884ec(uVar4,0x2cb950dc);
      func_0x0c4c82c0(iRam2010f9ac);
    }
    else {
      FUN_0c9884ec(uVar4,0x2cb95158);
    }
  }
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_38 = 0;
  uStack_2c = 0;
  iVar7 = FUN_0c43ae58();
  if (iVar7 == 1) {
    iVar7 = FUN_0c43c218();
    iVar10 = FUN_0c43af20();
    uVar9 = iVar7 - iVar10;
    uStack_38 = uVar9 / 1000;
    uStack_30 = uVar9 % 1000;
    uStack_34 = 0;
  }
  else {
    iVar7 = FUN_0c43ae58();
    if (iVar7 != 2) {
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      FUN_0c43af00(0,0,0,uStack_2c);
      uVar3 = FUN_0c43ae58();
      uVar14 = 0;
      FUN_0c130d20(4,0x2cb952e4,0x2cb94f74,0x2cd1e680,0,uVar3);
      goto LAB_0c43cad0;
    }
    uVar3 = arh_distribute();
    func_0x0c4c89d0(&uStack_38,uVar3,0x10);
    uVar9 = uStack_38 * 1000 + uStack_30;
  }
  FUN_0c43af00(uStack_38,uStack_34,uStack_30,uStack_2c);
  uVar3 = FUN_0c43ae58();
  uVar14 = uVar9;
  FUN_0c130d20(4,0x2cb952e4,0x2cb94f74,0x2cd1e680,uVar9,uVar3);
  if (0x5265bf5 < uVar9) {
    FUN_0c43c208(1);
    func_0x0c4c8d60(iVar2,0x2cb94c64,0x17,0x3b,0x3b,99);
    if (iRam2010f9ac != 0) {
      func_0x0c4c7ba8();
    }
    FUN_0c43ae68(2);
    FUN_0c9884ec(uVar4,0x2cb95158);
    func_0x0c4c7ea0(uVar4,0x5d,0x80);
    func_0x0c4c8cb8(uVar4,0xffffff,0x80);
    func_0x0c4c9288(uVar4,0x80);
    FUN_0c130d20(4,0x2cb95304,0x2cb94f74,0x2cd1e680);
    return;
  }
LAB_0c43cad0:
  FUN_0c130d20(4,0x2cb95324,0x2cb94f74,0x2cd1e680,uVar14,uVar3);
  if (iVar2 != 0) {
    iVar7 = (int)uStack_30 / 10;
    uVar9 = ((uStack_38 & 0xfffffff) + (uStack_38 >> 0x1c | (uStack_34 & 0xffffff) << 4) +
             (uStack_34 >> 0x18) + ((int)uStack_34 >> 0x1f & 0xdU)) % 0xf +
            ((int)uStack_34 >> 0x1f & 0xfffffff2U);
    lVar1 = (ulonglong)(uStack_38 - uVar9) * 0xeeeeeeef;
    uVar14 = (uint)lVar1;
    iVar12 = ((uStack_34 - ((int)uVar9 >> 0x1f)) - (uint)(uStack_38 < uVar9)) * -0x11111111 +
             (uStack_38 - uVar9) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
    iVar10 = (int)uStack_38 % 0x3c;
    if (iVar12 < 0) {
      bVar13 = 0xfffffffc < uVar14;
      uVar14 = uVar14 + 3;
      iVar12 = iVar12 + (uint)bVar13;
    }
    iVar11 = (int)(uVar14 >> 2 | iVar12 << 0x1e) % 0x3c;
    iVar12 = FUN_0c67e758(uStack_38,uStack_34,0xe10,0);
    if (iVar12 != 0) {
      func_0x0c4c8d60(iVar2,0x2cb94c64,iVar12,iVar11,iVar10,iVar7);
      return;
    }
    func_0x0c4c8d60(iVar2,0x2cb94c40,iVar11,iVar10,iVar7);
  }
  return;
}


