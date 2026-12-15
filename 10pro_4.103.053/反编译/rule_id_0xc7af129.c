// rule_id @ 0xc7af129  (thumb)

/* WARNING: Possible PIC construction at 0x0c7aef44: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7aefec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7aefae: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7aeff0) */
/* WARNING: Removing unreachable block (ram,0x0c7aef48) */
/* WARNING: Removing unreachable block (ram,0x0c7aefb2) */
/* WARNING: Removing unreachable block (ram,0x0c7aef56) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rule_id(int *param_1)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined1 uStack_c0;
  int iStack_bc;
  undefined1 auStack_b8 [4];
  undefined2 uStack_b4;
  undefined1 uStack_b2;
  undefined1 uStack_b1;
  undefined1 uStack_b0;
  undefined2 uStack_af;
  undefined1 uStack_ad;
  undefined1 uStack_ac;
  undefined1 uStack_ab;
  undefined1 uStack_aa;
  undefined1 uStack_a9;
  undefined1 uStack_a8;
  undefined1 uStack_a7;
  undefined1 uStack_a6;
  undefined1 uStack_a5;
  undefined1 uStack_a4;
  undefined1 uStack_a3;
  undefined2 uStack_a2;
  ushort uStack_64;
  int iStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined1 *puStack_50;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  
  uVar2 = *(ushort *)(param_1 + 2);
  iVar6 = func_0x0c597408();
  if ((7 < uVar2) || (-1 < (int)((0x92U >> (uVar2 & 0xff)) << 0x1f))) {
    return;
  }
  if (*param_1 == *(int *)(iVar6 + 0x10)) {
    *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) & 0xfc | 1;
  }
  else if (*param_1 == *(int *)(iVar6 + 0x14)) {
    *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) & 0xfc | 2;
  }
  iVar13 = _DAT_0c7af014;
  if ((*_DAT_0c7af010 == 0) || (*(int *)(*_DAT_0c7af010 + 8) == 0)) {
    func_0x0ca4ef40(6,0,_DAT_0c7af024,_DAT_0c7af020);
    return;
  }
  uVar9 = *(byte *)(iVar6 + 0xc) & 3;
  iVar5 = (**(code **)(*(int *)(_DAT_0c7af014 + 4) + 0x20))(_DAT_0c7af018);
  if (iVar5 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c7af028,_DAT_0c7af020);
    return;
  }
  iVar5 = *(int *)(iVar13 + 4);
  if (uVar9 == 2) {
    (**(code **)(iVar5 + 0x70))(_DAT_0c7af018,*(undefined4 *)(iVar6 + 0x14));
  }
  else if (uVar9 == 3) {
    (**(code **)(iVar5 + 0x70))(_DAT_0c7af018,*(undefined4 *)(iVar6 + 0x18));
  }
  else {
    if (uVar9 != 1) {
      uVar9 = 1;
      *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) & 0xfc | 1;
      (**(code **)(iVar5 + 0x70))(_DAT_0c7af018,*(undefined4 *)(iVar6 + 0x10));
      bVar1 = *(byte *)(iVar6 + 0xc);
      goto joined_r0x0c7aef98;
    }
    (**(code **)(iVar5 + 0x70))(_DAT_0c7af018,*(undefined4 *)(iVar6 + 0x10));
  }
  bVar1 = *(byte *)(iVar6 + 0xc);
joined_r0x0c7aef98:
  bVar1 = bVar1 & 3;
  if (bVar1 == 2) {
    uVar11 = (uint)uStack_24 >> 0x18;
    uStack_24 = CONCAT13((char)uVar11,0xffffff);
    func_0x0c5966a0(*(undefined4 *)(iVar6 + 0x10),uStack_24,0);
    iVar5 = *(int *)(iVar6 + 0x10);
  }
  else if (bVar1 == 3) {
    uVar9 = 0xffff;
    uVar11 = (uint)uStack_2c >> 0x18;
    uStack_2c = CONCAT13((char)uVar11,0xffffff);
    func_0x0c5966a0(*(undefined4 *)(iVar6 + 0x10),uStack_2c,0);
    iVar5 = *(int *)(iVar6 + 0x10);
  }
  else {
    if (bVar1 != 1) {
      return;
    }
    uVar11 = (uint)uStack_1c >> 0x18;
    uStack_1c = CONCAT13((char)uVar11,0x470000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x88ff);
    func_0x0c5966a0(*(undefined4 *)(iVar6 + 0x10),uStack_1c,0);
    iVar5 = *(int *)(iVar6 + 0x10);
  }
  if (*(short *)(iVar5 + 0xe0) == 0) {
    return;
  }
  iStack_54 = iVar13;
  iVar13 = 0;
  iStack_bc = 0;
  iStack_5c = iVar6;
  uStack_58 = uVar9;
  puStack_50 = auStack_30;
  do {
    iVar10 = *(int *)(iVar5 + 0x568);
    iVar6 = *(int *)(iVar5 + 0xb4) + iVar13;
    iVar12 = *(int *)(iVar5 + 0x560);
    uVar8 = func_0x0c597210(*(undefined4 *)(*(int *)(iVar5 + 0xdc) + iStack_bc + 0xc),0);
    func_0x0c595c20(uVar8,*(undefined4 *)(iVar12 + (iVar6 - iVar10 * (iVar6 / iVar10)) * 8));
    func_0x0c89d674(uVar8);
    if ((*(char *)(iVar5 + 0x57d) == '\0') || (iVar6 = func_0x0c596728(iVar5,2), iVar6 == 0)) {
      uVar9 = func_0x0c596100(iVar5,0,0x58);
      uStack_b4 = (undefined2)uVar9;
      uStack_b2 = (undefined1)(uVar9 >> 0x10);
      uStack_b1 = (undefined1)(uVar9 >> 0x18);
      uVar11 = (uVar9 & 0xffffff) >> 0x10;
    }
    else {
      uVar11 = (uint)*(byte *)(iVar5 + 0x57c);
      uVar9 = (uint)*(ushort *)(iVar5 + 0x57a);
    }
    uVar7 = func_0x0c596100(uVar8,0,0x58);
    uStack_b4 = (undefined2)uVar7;
    uStack_b2 = (undefined1)(uVar7 >> 0x10);
    uStack_b1 = (undefined1)(uVar7 >> 0x18);
    auStack_b8._0_2_ = SUB42(uVar9,0);
    auStack_b8[2] = (undefined1)uVar11;
    if (((uVar11 != (uVar7 & 0xffffff) >> 0x10) || ((uVar7 & 0xffff) >> 8 != (uVar9 & 0xffff) >> 8))
       || ((uVar7 & 0xff) != (uVar9 & 0xff))) {
      func_0x0c5966a0(uVar8,auStack_b8._0_3_,0);
    }
    bVar1 = *(byte *)(iVar5 + 0x579);
    if (*(int *)(iVar5 + 0x56c) == 0) {
      cVar3 = *(char *)(iVar5 + 0x568);
    }
    else {
      cVar3 = (char)*(int *)(iVar5 + 0x56c);
    }
    iVar6 = func_0x0c596100(iVar5,0,0x5a);
    uStack_b4 = (undefined2)iVar6;
    uStack_b2 = (undefined1)((uint)iVar6 >> 0x10);
    uStack_b1 = (undefined1)((uint)iVar6 >> 0x18);
    iVar6 = *(int *)(iVar6 + 0xc);
    if (cVar3 == '\x03') {
      bVar4 = *(byte *)(iVar5 + 0x579);
      iVar10 = func_0x0c596100(iVar5,0,0x14);
      iVar6 = iVar6 + (uint)bVar4 * 2 + iVar10 * 2;
    }
    if (iVar6 < 1) {
      uStack_ab = 0;
      uStack_a6 = 0;
    }
    else {
      uStack_ab = (undefined1)((int)((uint)bVar1 * 0xff) / iVar6);
      uStack_a6 = (undefined1)((int)((iVar6 - (uint)bVar1) * 0xff) / iVar6);
    }
    uStack_c0 = (undefined1)((uVar9 & 0xffff) >> 8);
    uStack_a9 = uStack_c0;
    uStack_a4 = uStack_c0;
    uStack_64 = uStack_64 & 0xf800 | 0x104;
    uStack_ac = 0xff;
    uStack_b1 = 0x33;
    uStack_b0 = 0;
    uStack_a7 = 0xff;
    uStack_a2 = 0xff33;
    uStack_aa = (undefined1)uVar9;
    uStack_b4 = auStack_b8._0_2_;
    uStack_b2 = auStack_b8[2];
    uStack_af = auStack_b8._0_2_;
    uStack_ad = auStack_b8[2];
    uStack_a8 = auStack_b8[2];
    uStack_a5 = uStack_aa;
    uStack_a3 = auStack_b8[2];
    func_0x0c89d738(uVar8,&uStack_b4);
    func_0x0c89d764(uVar8,iVar5);
    iVar13 = iVar13 + 1;
    iStack_bc = iStack_bc + 0x18;
  } while (iVar13 < (int)(uint)*(ushort *)(iVar5 + 0xe0));
  return;
}


