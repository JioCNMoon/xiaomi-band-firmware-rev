// lv_vg_lite_draw_pattern @ 0xc8a0fad  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c89d6d2) */
/* WARNING: Removing unreachable block (ram,0x0c89d704) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_vg_lite_draw_pattern(int param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uStack_84;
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
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x568);
  iVar10 = *(int *)(param_1 + 0x560);
  iVar7 = func_0x0c597210(param_2,0);
  func_0x0c595c20(iVar7,*(undefined4 *)(iVar10 + (param_3 - iVar9 * (param_3 / iVar9)) * 8));
  if ((*(char *)(param_1 + 0x57d) == '\0') || (iVar9 = func_0x0c596728(param_1,2), iVar9 == 0)) {
    uVar8 = func_0x0c596100(param_1,0,0x58);
    uStack_7c = (undefined2)uVar8;
    uStack_7a = (undefined1)(uVar8 >> 0x10);
    uStack_79 = (undefined1)(uVar8 >> 0x18);
    auStack_80[2] = uStack_7a;
  }
  else {
    uVar8 = (uint)*(ushort *)(param_1 + 0x57a);
    auStack_80[2] = *(undefined1 *)(param_1 + 0x57c);
  }
  auStack_80._0_2_ = SUB42(uVar8,0);
  func_0x0c5966a0(iVar7,auStack_80._0_3_,0);
  bVar2 = *(byte *)(param_1 + 0x579);
  uVar4 = (undefined1)(uVar8 >> 8);
  if (*(uint *)(param_1 + 0x56c) == 0) {
    uStack_84 = (uint)*(byte *)(param_1 + 0x568);
  }
  else {
    uStack_84 = *(uint *)(param_1 + 0x56c) & 0xff;
  }
  iVar9 = func_0x0c596100(param_1,0,0x5a);
  uStack_7c = (undefined2)iVar9;
  uStack_7a = (undefined1)((uint)iVar9 >> 0x10);
  uStack_79 = (undefined1)((uint)iVar9 >> 0x18);
  iVar9 = *(int *)(iVar9 + 0xc);
  if (uStack_84 == 3) {
    bVar3 = *(byte *)(param_1 + 0x579);
    iVar10 = func_0x0c596100(param_1,0,0x14);
    iVar9 = iVar9 + (uint)bVar3 * 2 + iVar10 * 2;
  }
  if (iVar9 < 1) {
    uStack_73 = 0;
    uStack_6e = 0;
  }
  else {
    uStack_73 = (undefined1)((int)((uint)bVar2 * 0xff) / iVar9);
    uStack_6e = (undefined1)((int)((iVar9 - (uint)bVar2) * 0xff) / iVar9);
  }
  uStack_2c = uStack_2c & 0xfffff800 | 0x104;
  uStack_74 = 0xff;
  uStack_6f = 0xff;
  uStack_79 = 0x33;
  uStack_78 = 0;
  uStack_6a = 0xff33;
  uStack_7c = auStack_80._0_2_;
  uStack_7a = auStack_80[2];
  uStack_77 = auStack_80._0_2_;
  uStack_75 = auStack_80[2];
  uStack_72 = (char)uVar8;
  uStack_71 = uVar4;
  uStack_70 = auStack_80[2];
  uStack_6d = (char)uVar8;
  uStack_6c = uVar4;
  uStack_6b = auStack_80[2];
  func_0x0c89d738(iVar7,&uStack_7c);
  func_0x0c89d764(iVar7,param_1);
  puVar5 = _DAT_0c89d728;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_2c = iVar7;
  func_0x0c596120(*_DAT_0c89d728,&uStack_30,0);
  func_0x0c5974f0(iVar7);
  iStack_3c = 0;
  uVar6 = func_0x0c596100(iVar7,0,0x5a);
  iVar9 = *(int *)(iVar7 + 0x34);
  cVar1 = *(char *)(iVar9 + iStack_3c);
  uStack_30 = uVar6;
  while (cVar1 != '\0') {
    func_0x0c596090(iVar9,&uStack_38,&uStack_34,&iStack_3c);
    func_0x0c596f18(uVar6,&uStack_30,uStack_38,uStack_34);
    iVar9 = *(int *)(iVar7 + 0x34);
    cVar1 = *(char *)(iVar9 + iStack_3c);
  }
  *(byte *)(iVar7 + 0x70) = *(byte *)(iVar7 + 0x70) | 1;
  iVar7 = func_0x0c89d134(iVar7);
  if (iVar7 != 0) {
    func_0x0c597698(*puVar5,iVar7,0);
  }
  return;
}


