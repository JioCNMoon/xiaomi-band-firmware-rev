// FUN_0c8a1abc @ 0xc8a1abc  (thumb)

void FUN_0c8a1abc(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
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
  ushort uStack_2c;
  
  iVar7 = func_0x0c5971f8();
  if (*(short *)(iVar7 + 0xe0) == 0) {
    return;
  }
  iVar12 = 0;
  iStack_84 = 0;
  do {
    iVar9 = *(int *)(iVar7 + 0x568);
    iVar8 = *(int *)(iVar7 + 0xb4) + iVar12;
    iVar11 = *(int *)(iVar7 + 0x560);
    uVar5 = func_0x0c597210(*(undefined4 *)(*(int *)(iVar7 + 0xdc) + iStack_84 + 0xc),0);
    func_0x0c595c20(uVar5,*(undefined4 *)(iVar11 + (iVar8 - iVar9 * (iVar8 / iVar9)) * 8));
    FUN_0c89d674(uVar5);
    if ((*(char *)(iVar7 + 0x57d) == '\0') || (iVar8 = func_0x0c596728(iVar7,2), iVar8 == 0)) {
      uVar6 = func_0x0c596100(iVar7,0,0x58);
      uStack_7c = (undefined2)uVar6;
      uStack_7a = (undefined1)(uVar6 >> 0x10);
      uStack_79 = (undefined1)(uVar6 >> 0x18);
      uVar10 = (uVar6 << 8) >> 0x18;
    }
    else {
      uVar10 = (uint)*(byte *)(iVar7 + 0x57c);
      uVar6 = (uint)*(ushort *)(iVar7 + 0x57a);
    }
    uVar4 = func_0x0c596100(uVar5,0,0x58);
    uStack_7c = (undefined2)uVar4;
    uStack_7a = (undefined1)(uVar4 >> 0x10);
    uStack_79 = (undefined1)(uVar4 >> 0x18);
    auStack_80._0_2_ = (undefined2)uVar6;
    auStack_80[2] = (undefined1)uVar10;
    if (((uVar10 != (uVar4 << 8) >> 0x18) || ((uVar4 << 0x10) >> 0x18 != (uVar6 << 0x10) >> 0x18))
       || ((uVar4 & 0xff) != (uVar6 & 0xff))) {
      func_0x0c5966a0(uVar5,auStack_80._0_3_,0);
    }
    bVar1 = *(byte *)(iVar7 + 0x579);
    if (*(int *)(iVar7 + 0x56c) == 0) {
      cVar2 = *(char *)(iVar7 + 0x568);
    }
    else {
      cVar2 = (char)*(int *)(iVar7 + 0x56c);
    }
    iVar8 = func_0x0c596100(iVar7,0,0x5a);
    uStack_7c = (undefined2)iVar8;
    uStack_7a = (undefined1)((uint)iVar8 >> 0x10);
    uStack_79 = (undefined1)((uint)iVar8 >> 0x18);
    iVar8 = *(int *)(iVar8 + 0xc);
    if (cVar2 == '\x03') {
      bVar3 = *(byte *)(iVar7 + 0x579);
      iVar9 = func_0x0c596100(iVar7,0,0x14);
      iVar8 = iVar8 + (uint)bVar3 * 2 + iVar9 * 2;
    }
    if (iVar8 < 1) {
      uStack_6e = 0;
      uStack_73 = uStack_6e;
    }
    else {
      uStack_6e = (undefined1)((int)((iVar8 - (uint)bVar1) * 0xff) / iVar8);
      uStack_73 = (char)((int)((uint)bVar1 * 0xff) / iVar8);
    }
    uStack_88 = (undefined1)(uVar6 >> 8);
    uStack_71 = uStack_88;
    uStack_6c = uStack_88;
    uStack_2c = uStack_2c & 0xf800 | 0x104;
    uStack_74 = 0xff;
    uStack_79 = 0x33;
    uStack_78 = 0;
    uStack_6f = 0xff;
    uStack_6a = 0xff33;
    uStack_72 = (undefined1)uVar6;
    uStack_7c = auStack_80._0_2_;
    uStack_7a = auStack_80[2];
    uStack_77 = auStack_80._0_2_;
    uStack_75 = auStack_80[2];
    uStack_70 = auStack_80[2];
    uStack_6d = uStack_72;
    uStack_6b = auStack_80[2];
    FUN_0c89d738(uVar5,&uStack_7c);
    FUN_0c89d764(uVar5,iVar7);
    iVar12 = iVar12 + 1;
    iStack_84 = iStack_84 + 0x18;
  } while (iVar12 < (int)(uint)*(ushort *)(iVar7 + 0xe0));
  return;
}


