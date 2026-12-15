// FUN_0c7aeedc @ 0xc7aeedc  (thumb)

void FUN_0c7aeedc(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined1 uStack_88;
  int iStack_84;
  undefined1 auStack_80 [4];
  undefined2 uStack_7c;
  undefined1 uStack_7a;
  undefined1 uStack_79;
  undefined1 uStack_78;
  undefined2 uStack_77;
  undefined1 uStack_75;
  undefined1 uStack_74;
  undefined1 uStack_73;
  undefined1 uStack_72;
  undefined1 uStack_71;
  undefined1 uStack_70;
  undefined1 uStack_6f;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  undefined1 uStack_6c;
  undefined1 uStack_6b;
  undefined2 uStack_6a;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((iRam20112088 == 0) || (*(int *)(iRam20112088 + 8) == 0)) {
    uStack_38 = 0x2cde4814;
    FUN_0ca4ef40(6,0,0x2cc9ab60,0x2cc93848);
    return;
  }
  bVar10 = *(byte *)(param_1 + 0xc) & 3;
  iVar3 = (**(code **)(iRam200eade4 + 0x20))(0x200e5488);
  iVar5 = iRam200eade4;
  if (iVar3 == 0) {
    uStack_38 = 0x2cde4814;
    FUN_0ca4ef40(3,0,0x2cc46668,0x2cc93848);
    return;
  }
  if (bVar10 == 2) {
    (**(code **)(iRam200eade4 + 0x70))(0x200e5488,*(undefined4 *)(param_1 + 0x14));
  }
  else if (bVar10 == 3) {
    (**(code **)(iRam200eade4 + 0x70))(0x200e5488,*(undefined4 *)(param_1 + 0x18));
  }
  else {
    if (bVar10 != 1) {
      *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xfc | 1;
      (**(code **)(iVar5 + 0x70))(0x200e5488,*(undefined4 *)(param_1 + 0x10));
      bVar10 = *(byte *)(param_1 + 0xc);
      goto joined_r0x0c7aef98;
    }
    (**(code **)(iRam200eade4 + 0x70))(0x200e5488,*(undefined4 *)(param_1 + 0x10));
  }
  bVar10 = *(byte *)(param_1 + 0xc);
joined_r0x0c7aef98:
  bVar10 = bVar10 & 3;
  if (bVar10 == 2) {
    uStack_28._3_1_ = (undefined1)((uint)uStack_28 >> 0x18);
    uVar8 = (uint)uStack_24 >> 0x18;
    uStack_24 = CONCAT13((char)uVar8,0xffffff);
    func_0x0c5966a0(*(undefined4 *)(param_1 + 0x10),uStack_24,0);
    FUN_0c8a1904(*(undefined4 *)(param_1 + 0x10));
    uStack_28 = CONCAT13(uStack_28._3_1_,0x4788ff);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    uVar7 = uStack_28;
  }
  else if (bVar10 == 3) {
    uVar8 = uStack_2c >> 0x18;
    uStack_2c = CONCAT13((char)uVar8,0xffffff);
    func_0x0c5966a0(*(undefined4 *)(param_1 + 0x10),uStack_2c,0);
    FUN_0c8a1904(*(undefined4 *)(param_1 + 0x10));
    uStack_30 = CONCAT13(uStack_30._3_1_,0xffffff);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    uVar7 = uStack_30;
  }
  else {
    if (bVar10 != 1) {
      return;
    }
    uVar8 = (uint)uStack_1c >> 0x18;
    uStack_1c = CONCAT13((char)uVar8,0x470000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x88ff);
    func_0x0c5966a0(*(undefined4 *)(param_1 + 0x10),uStack_1c,0);
    FUN_0c8a1904(*(undefined4 *)(param_1 + 0x10));
    uStack_20 = CONCAT13(uStack_20._3_1_,0xffffff);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    uVar7 = uStack_20;
  }
  func_0x0c5966a0(uVar4,uVar7,0);
  iVar5 = *(int *)(param_1 + 0x14);
  if (*(short *)(iVar5 + 0xe0) == 0) {
    return;
  }
  iVar3 = 0;
  iStack_84 = 0;
  do {
    iVar11 = *(int *)(iVar5 + 0x568);
    iVar9 = *(int *)(iVar5 + 0xb4) + iVar3;
    iVar13 = *(int *)(iVar5 + 0x560);
    uVar7 = func_0x0c597210(*(undefined4 *)(*(int *)(iVar5 + 0xdc) + iStack_84 + 0xc),0);
    func_0x0c595c20(uVar7,*(undefined4 *)(iVar13 + (iVar9 - iVar11 * (iVar9 / iVar11)) * 8));
    FUN_0c89d674(uVar7);
    if ((*(char *)(iVar5 + 0x57d) == '\0') || (iVar9 = func_0x0c596728(iVar5,2), iVar9 == 0)) {
      uVar8 = func_0x0c596100(iVar5,0,0x58);
      uStack_7c = (undefined2)uVar8;
      uStack_7a = (undefined1)(uVar8 >> 0x10);
      uStack_79 = (undefined1)(uVar8 >> 0x18);
      uVar12 = (uVar8 << 8) >> 0x18;
    }
    else {
      uVar12 = (uint)*(byte *)(iVar5 + 0x57c);
      uVar8 = (uint)*(ushort *)(iVar5 + 0x57a);
    }
    uVar6 = func_0x0c596100(uVar7,0,0x58);
    uStack_7c = (undefined2)uVar6;
    uStack_7a = (undefined1)(uVar6 >> 0x10);
    uStack_79 = (undefined1)(uVar6 >> 0x18);
    auStack_80._0_2_ = (undefined2)uVar8;
    auStack_80[2] = (undefined1)uVar12;
    if (((uVar12 != (uVar6 << 8) >> 0x18) || ((uVar6 << 0x10) >> 0x18 != (uVar8 << 0x10) >> 0x18))
       || ((uVar6 & 0xff) != (uVar8 & 0xff))) {
      func_0x0c5966a0(uVar7,auStack_80._0_3_,0);
    }
    bVar10 = *(byte *)(iVar5 + 0x579);
    if (*(int *)(iVar5 + 0x56c) == 0) {
      cVar1 = *(char *)(iVar5 + 0x568);
    }
    else {
      cVar1 = (char)*(int *)(iVar5 + 0x56c);
    }
    iVar9 = func_0x0c596100(iVar5,0,0x5a);
    uStack_7c = (undefined2)iVar9;
    uStack_7a = (undefined1)((uint)iVar9 >> 0x10);
    uStack_79 = (undefined1)((uint)iVar9 >> 0x18);
    iVar9 = *(int *)(iVar9 + 0xc);
    if (cVar1 == '\x03') {
      bVar2 = *(byte *)(iVar5 + 0x579);
      iVar11 = func_0x0c596100(iVar5,0,0x14);
      iVar9 = iVar9 + (uint)bVar2 * 2 + iVar11 * 2;
    }
    if (iVar9 < 1) {
      uStack_6e = 0;
      uStack_73 = uStack_6e;
    }
    else {
      uStack_6e = (undefined1)((int)((iVar9 - (uint)bVar10) * 0xff) / iVar9);
      uStack_73 = (char)((int)((uint)bVar10 * 0xff) / iVar9);
    }
    uStack_88 = (undefined1)(uVar8 >> 8);
    uStack_71 = uStack_88;
    uStack_6c = uStack_88;
    uStack_74 = 0xff;
    uStack_79 = 0x33;
    uStack_78 = 0;
    uStack_6f = 0xff;
    uStack_6a = 0xff33;
    uStack_72 = (undefined1)uVar8;
    uStack_2c = uStack_2c & 0xfffff800 | 0x104;
    uStack_7c = auStack_80._0_2_;
    uStack_7a = auStack_80[2];
    uStack_77 = auStack_80._0_2_;
    uStack_75 = auStack_80[2];
    uStack_70 = auStack_80[2];
    uStack_6d = uStack_72;
    uStack_6b = auStack_80[2];
    FUN_0c89d738(uVar7,&uStack_7c);
    FUN_0c89d764(uVar7,iVar5);
    iVar3 = iVar3 + 1;
    iStack_84 = iStack_84 + 0x18;
  } while (iVar3 < (int)(uint)*(ushort *)(iVar5 + 0xe0));
  return;
}


