// rule_id @ 0xc7af128  (thumb)

void rule_id(int *param_1)

{
  ushort uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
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
  
  uVar1 = *(ushort *)(param_1 + 2);
  iVar6 = func_0x0c597408();
  if ((7 < uVar1) || (-1 < (int)((0x92U >> (uVar1 & 0xff)) << 0x1f))) {
    return;
  }
  if (*param_1 == *(int *)(iVar6 + 0x10)) {
    *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) & 0xfc | 1;
  }
  else if (*param_1 == *(int *)(iVar6 + 0x14)) {
    *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) & 0xfc | 2;
  }
  if ((iRam20112088 == 0) || (*(int *)(iRam20112088 + 8) == 0)) {
    uStack_38 = 0x2cde4814;
    FUN_0ca4ef40(6,0,0x2cc9ab60,0x2cc93848);
    return;
  }
  bVar10 = *(byte *)(iVar6 + 0xc) & 3;
  iVar4 = (**(code **)(iRam200eade4 + 0x20))(0x200e5488);
  iVar14 = iRam200eade4;
  if (iVar4 == 0) {
    uStack_38 = 0x2cde4814;
    FUN_0ca4ef40(3,0,0x2cc46668,0x2cc93848);
    return;
  }
  if (bVar10 == 2) {
    (**(code **)(iRam200eade4 + 0x70))(0x200e5488,*(undefined4 *)(iVar6 + 0x14));
  }
  else if (bVar10 == 3) {
    (**(code **)(iRam200eade4 + 0x70))(0x200e5488,*(undefined4 *)(iVar6 + 0x18));
  }
  else {
    if (bVar10 != 1) {
      *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) & 0xfc | 1;
      (**(code **)(iVar14 + 0x70))(0x200e5488,*(undefined4 *)(iVar6 + 0x10));
      bVar10 = *(byte *)(iVar6 + 0xc);
      goto joined_r0x0c7aef98;
    }
    (**(code **)(iRam200eade4 + 0x70))(0x200e5488,*(undefined4 *)(iVar6 + 0x10));
  }
  bVar10 = *(byte *)(iVar6 + 0xc);
joined_r0x0c7aef98:
  bVar10 = bVar10 & 3;
  if (bVar10 == 2) {
    uStack_28._3_1_ = (undefined1)((uint)uStack_28 >> 0x18);
    uVar9 = (uint)uStack_24 >> 0x18;
    uStack_24 = CONCAT13((char)uVar9,0xffffff);
    func_0x0c5966a0(*(undefined4 *)(iVar6 + 0x10),uStack_24,0);
    FUN_0c8a1904(*(undefined4 *)(iVar6 + 0x10));
    uStack_28 = CONCAT13(uStack_28._3_1_,0x4788ff);
    uVar5 = *(undefined4 *)(iVar6 + 0x14);
    uVar8 = uStack_28;
  }
  else if (bVar10 == 3) {
    uVar9 = uStack_2c >> 0x18;
    uStack_2c = CONCAT13((char)uVar9,0xffffff);
    func_0x0c5966a0(*(undefined4 *)(iVar6 + 0x10),uStack_2c,0);
    FUN_0c8a1904(*(undefined4 *)(iVar6 + 0x10));
    uStack_30 = CONCAT13(uStack_30._3_1_,0xffffff);
    uVar5 = *(undefined4 *)(iVar6 + 0x14);
    uVar8 = uStack_30;
  }
  else {
    if (bVar10 != 1) {
      return;
    }
    uVar9 = (uint)uStack_1c >> 0x18;
    uStack_1c = CONCAT13((char)uVar9,0x470000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x88ff);
    func_0x0c5966a0(*(undefined4 *)(iVar6 + 0x10),uStack_1c,0);
    FUN_0c8a1904(*(undefined4 *)(iVar6 + 0x10));
    uStack_20 = CONCAT13(uStack_20._3_1_,0xffffff);
    uVar5 = *(undefined4 *)(iVar6 + 0x14);
    uVar8 = uStack_20;
  }
  func_0x0c5966a0(uVar5,uVar8,0);
  iVar6 = *(int *)(iVar6 + 0x14);
  if (*(short *)(iVar6 + 0xe0) == 0) {
    return;
  }
  iVar14 = 0;
  iStack_84 = 0;
  do {
    iVar11 = *(int *)(iVar6 + 0x568);
    iVar4 = *(int *)(iVar6 + 0xb4) + iVar14;
    iVar13 = *(int *)(iVar6 + 0x560);
    uVar8 = func_0x0c597210(*(undefined4 *)(*(int *)(iVar6 + 0xdc) + iStack_84 + 0xc),0);
    func_0x0c595c20(uVar8,*(undefined4 *)(iVar13 + (iVar4 - iVar11 * (iVar4 / iVar11)) * 8));
    FUN_0c89d674(uVar8);
    if ((*(char *)(iVar6 + 0x57d) == '\0') || (iVar4 = func_0x0c596728(iVar6,2), iVar4 == 0)) {
      uVar9 = func_0x0c596100(iVar6,0,0x58);
      uStack_7c = (undefined2)uVar9;
      uStack_7a = (undefined1)(uVar9 >> 0x10);
      uStack_79 = (undefined1)(uVar9 >> 0x18);
      uVar12 = (uVar9 << 8) >> 0x18;
    }
    else {
      uVar12 = (uint)*(byte *)(iVar6 + 0x57c);
      uVar9 = (uint)*(ushort *)(iVar6 + 0x57a);
    }
    uVar7 = func_0x0c596100(uVar8,0,0x58);
    uStack_7c = (undefined2)uVar7;
    uStack_7a = (undefined1)(uVar7 >> 0x10);
    uStack_79 = (undefined1)(uVar7 >> 0x18);
    auStack_80._0_2_ = (undefined2)uVar9;
    auStack_80[2] = (undefined1)uVar12;
    if (((uVar12 != (uVar7 << 8) >> 0x18) || ((uVar7 << 0x10) >> 0x18 != (uVar9 << 0x10) >> 0x18))
       || ((uVar7 & 0xff) != (uVar9 & 0xff))) {
      func_0x0c5966a0(uVar8,auStack_80._0_3_,0);
    }
    bVar10 = *(byte *)(iVar6 + 0x579);
    if (*(int *)(iVar6 + 0x56c) == 0) {
      cVar2 = *(char *)(iVar6 + 0x568);
    }
    else {
      cVar2 = (char)*(int *)(iVar6 + 0x56c);
    }
    iVar4 = func_0x0c596100(iVar6,0,0x5a);
    uStack_7c = (undefined2)iVar4;
    uStack_7a = (undefined1)((uint)iVar4 >> 0x10);
    uStack_79 = (undefined1)((uint)iVar4 >> 0x18);
    iVar4 = *(int *)(iVar4 + 0xc);
    if (cVar2 == '\x03') {
      bVar3 = *(byte *)(iVar6 + 0x579);
      iVar11 = func_0x0c596100(iVar6,0,0x14);
      iVar4 = iVar4 + (uint)bVar3 * 2 + iVar11 * 2;
    }
    if (iVar4 < 1) {
      uStack_6e = 0;
      uStack_73 = uStack_6e;
    }
    else {
      uStack_6e = (undefined1)((int)((iVar4 - (uint)bVar10) * 0xff) / iVar4);
      uStack_73 = (char)((int)((uint)bVar10 * 0xff) / iVar4);
    }
    uStack_88 = (undefined1)(uVar9 >> 8);
    uStack_71 = uStack_88;
    uStack_6c = uStack_88;
    uStack_74 = 0xff;
    uStack_79 = 0x33;
    uStack_78 = 0;
    uStack_6f = 0xff;
    uStack_6a = 0xff33;
    uStack_72 = (undefined1)uVar9;
    uStack_2c = uStack_2c & 0xfffff800 | 0x104;
    uStack_7c = auStack_80._0_2_;
    uStack_7a = auStack_80[2];
    uStack_77 = auStack_80._0_2_;
    uStack_75 = auStack_80[2];
    uStack_70 = auStack_80[2];
    uStack_6d = uStack_72;
    uStack_6b = auStack_80[2];
    FUN_0c89d738(uVar8,&uStack_7c);
    FUN_0c89d764(uVar8,iVar6);
    iVar14 = iVar14 + 1;
    iStack_84 = iStack_84 + 0x18;
  } while (iVar14 < (int)(uint)*(ushort *)(iVar6 + 0xe0));
  return;
}


