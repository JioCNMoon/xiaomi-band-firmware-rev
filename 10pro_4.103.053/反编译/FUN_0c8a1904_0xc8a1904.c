// FUN_0c8a1904 @ 0xc8a1904  (thumb)

void FUN_0c8a1904(int param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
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
  
  if (*(short *)(param_1 + 0xe0) == 0) {
    return;
  }
  iVar11 = 0;
  iStack_84 = 0;
  do {
    iVar8 = *(int *)(param_1 + 0x568);
    iVar7 = *(int *)(param_1 + 0xb4) + iVar11;
    iVar10 = *(int *)(param_1 + 0x560);
    uVar5 = func_0x0c597210(*(undefined4 *)(*(int *)(param_1 + 0xdc) + iStack_84 + 0xc),0);
    func_0x0c595c20(uVar5,*(undefined4 *)(iVar10 + (iVar7 - iVar8 * (iVar7 / iVar8)) * 8));
    FUN_0c89d674(uVar5);
    if ((*(char *)(param_1 + 0x57d) == '\0') || (iVar7 = func_0x0c596728(param_1,2), iVar7 == 0)) {
      uVar6 = func_0x0c596100(param_1,0,0x58);
      uStack_7c = (undefined2)uVar6;
      uStack_7a = (undefined1)(uVar6 >> 0x10);
      uStack_79 = (undefined1)(uVar6 >> 0x18);
      uVar9 = (uVar6 << 8) >> 0x18;
    }
    else {
      uVar9 = (uint)*(byte *)(param_1 + 0x57c);
      uVar6 = (uint)*(ushort *)(param_1 + 0x57a);
    }
    uVar4 = func_0x0c596100(uVar5,0,0x58);
    uStack_7c = (undefined2)uVar4;
    uStack_7a = (undefined1)(uVar4 >> 0x10);
    uStack_79 = (undefined1)(uVar4 >> 0x18);
    auStack_80._0_2_ = (undefined2)uVar6;
    auStack_80[2] = (undefined1)uVar9;
    if (((uVar9 != (uVar4 << 8) >> 0x18) || ((uVar4 << 0x10) >> 0x18 != (uVar6 << 0x10) >> 0x18)) ||
       ((uVar4 & 0xff) != (uVar6 & 0xff))) {
      func_0x0c5966a0(uVar5,auStack_80._0_3_,0);
    }
    bVar1 = *(byte *)(param_1 + 0x579);
    if (*(int *)(param_1 + 0x56c) == 0) {
      cVar2 = *(char *)(param_1 + 0x568);
    }
    else {
      cVar2 = (char)*(int *)(param_1 + 0x56c);
    }
    iVar7 = func_0x0c596100(param_1,0,0x5a);
    uStack_7c = (undefined2)iVar7;
    uStack_7a = (undefined1)((uint)iVar7 >> 0x10);
    uStack_79 = (undefined1)((uint)iVar7 >> 0x18);
    iVar7 = *(int *)(iVar7 + 0xc);
    if (cVar2 == '\x03') {
      bVar3 = *(byte *)(param_1 + 0x579);
      iVar8 = func_0x0c596100(param_1,0,0x14);
      iVar7 = iVar7 + (uint)bVar3 * 2 + iVar8 * 2;
    }
    if (iVar7 < 1) {
      uStack_6e = 0;
      uStack_73 = uStack_6e;
    }
    else {
      uStack_6e = (undefined1)((int)((iVar7 - (uint)bVar1) * 0xff) / iVar7);
      uStack_73 = (char)((int)((uint)bVar1 * 0xff) / iVar7);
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
    FUN_0c89d764(uVar5,param_1);
    iVar11 = iVar11 + 1;
    iStack_84 = iStack_84 + 0x18;
  } while (iVar11 < (int)(uint)*(ushort *)(param_1 + 0xe0));
  return;
}


