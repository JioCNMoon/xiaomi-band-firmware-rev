// lv_vg_lite_draw_pattern @ 0xc8a0fac  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c89d6d2) */
/* WARNING: Removing unreachable block (ram,0x0c89d704) */

void lv_vg_lite_draw_pattern(int param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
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
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar7 = *(int *)(param_1 + 0x568);
    iVar8 = *(int *)(param_1 + 0x560);
    iVar5 = func_0x0c597210(param_2,0);
    func_0x0c595c20(iVar5,*(undefined4 *)(iVar8 + (param_3 - iVar7 * (param_3 / iVar7)) * 8));
    if ((*(char *)(param_1 + 0x57d) == '\0') || (iVar7 = func_0x0c596728(param_1,2), iVar7 == 0)) {
      uVar6 = func_0x0c596100(param_1,0,0x58);
      uStack_7c = (undefined2)uVar6;
      uStack_7a = (undefined1)(uVar6 >> 0x10);
      uStack_79 = (undefined1)(uVar6 >> 0x18);
      auStack_80[2] = uStack_7a;
    }
    else {
      uVar6 = (uint)*(ushort *)(param_1 + 0x57a);
      auStack_80[2] = *(undefined1 *)(param_1 + 0x57c);
    }
    auStack_80._0_2_ = (undefined2)uVar6;
    func_0x0c5966a0(iVar5,auStack_80._0_3_,0);
    bVar2 = *(byte *)(param_1 + 0x579);
    if (*(uint *)(param_1 + 0x56c) == 0) {
      uStack_84 = (uint)*(byte *)(param_1 + 0x568);
    }
    else {
      uStack_84 = *(uint *)(param_1 + 0x56c) & 0xff;
    }
    iVar7 = func_0x0c596100(param_1,0,0x5a);
    uStack_7c = (undefined2)iVar7;
    uStack_7a = (undefined1)((uint)iVar7 >> 0x10);
    uStack_79 = (undefined1)((uint)iVar7 >> 0x18);
    iVar7 = *(int *)(iVar7 + 0xc);
    if (uStack_84 == 3) {
      bVar3 = *(byte *)(param_1 + 0x579);
      iVar8 = func_0x0c596100(param_1,0,0x14);
      iVar7 = iVar7 + (uint)bVar3 * 2 + iVar8 * 2;
    }
    if (iVar7 < 1) {
      uStack_73 = 0;
      uStack_6e = uStack_73;
    }
    else {
      uStack_73 = (undefined1)((int)((uint)bVar2 * 0xff) / iVar7);
      uStack_6e = (char)((int)((iVar7 - (uint)bVar2) * 0xff) / iVar7);
    }
    uStack_2c = uStack_2c & 0xfffff800 | 0x104;
    uStack_74 = 0xff;
    uStack_6f = 0xff;
    uStack_79 = 0x33;
    uStack_78 = 0;
    uStack_71 = (undefined1)(uVar6 >> 8);
    uStack_6a = 0xff33;
    uStack_7c = auStack_80._0_2_;
    uStack_7a = auStack_80[2];
    uStack_77 = auStack_80._0_2_;
    uStack_75 = auStack_80[2];
    uStack_72 = (char)uVar6;
    uStack_70 = auStack_80[2];
    uStack_6d = (char)uVar6;
    uStack_6c = uStack_71;
    uStack_6b = auStack_80[2];
    FUN_0c89d738(iVar5,&uStack_7c);
    FUN_0c89d764(iVar5,param_1);
    uStack_28 = 0;
    uStack_30 = 0;
    uStack_2c = iVar5;
    func_0x0c596120(uRam20116bd0,&uStack_30,0);
    func_0x0c5974f0(iVar5);
    iStack_3c = 0;
    uVar4 = func_0x0c596100(iVar5,0,0x5a);
    iVar7 = *(int *)(iVar5 + 0x34);
    cVar1 = *(char *)(iVar7 + iStack_3c);
    uStack_30 = uVar4;
    while (cVar1 != '\0') {
      func_0x0c596090(iVar7,&uStack_38,&uStack_34,&iStack_3c);
      func_0x0c596f18(uVar4,&uStack_30,uStack_38,uStack_34);
      iVar7 = *(int *)(iVar5 + 0x34);
      cVar1 = *(char *)(iVar7 + iStack_3c);
    }
    *(byte *)(iVar5 + 0x70) = *(byte *)(iVar5 + 0x70) | 1;
    iVar5 = FUN_0c89d134(iVar5);
    if (iVar5 != 0) {
      func_0x0c597698(uRam20116bd0,iVar5,0);
    }
    return;
  }
  return;
}


