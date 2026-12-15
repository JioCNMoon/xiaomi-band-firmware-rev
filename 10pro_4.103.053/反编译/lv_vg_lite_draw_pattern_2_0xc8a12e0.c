// lv_vg_lite_draw_pattern_2 @ 0xc8a12e0  (thumb)

undefined4 lv_vg_lite_draw_pattern_2(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 uStack_84;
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
  
  iVar8 = *(int *)(param_1 + 0x568);
  iVar9 = *(int *)(param_1 + 0x560);
  uVar3 = func_0x0c595bb0();
  func_0x0c597388();
  func_0x0c5964b8(uVar3,4);
  func_0x0c5964b8(uVar3,2);
  iVar4 = func_0x0c596100(param_1,0,0x5a);
  uStack_7c = (undefined2)iVar4;
  uStack_7a = (undefined1)((uint)iVar4 >> 0x10);
  uStack_79 = (undefined1)((uint)iVar4 >> 0x18);
  uVar5 = func_0x0c596de8(param_1);
  func_0x0c596248(uVar3,uVar5,*(undefined4 *)(iVar4 + 0xc));
  uVar5 = FUN_0c89d658(uVar3);
  func_0x0c595c20(uVar5,*(undefined4 *)(iVar9 + (param_2 - (param_2 / iVar8) * iVar8) * 8));
  if ((*(char *)(param_1 + 0x57d) == '\0') || (iVar8 = func_0x0c596728(param_1,2), iVar8 == 0)) {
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
  func_0x0c5966a0(uVar5,auStack_80._0_3_,0);
  func_0x0c595d58(uVar5,iVar4,0);
  func_0x0c597290(uVar5,9,0);
  uVar7 = (uint)*(byte *)(param_1 + 0x579);
  if (*(int *)(param_1 + 0x56c) == 0) {
    cVar1 = *(char *)(param_1 + 0x568);
  }
  else {
    cVar1 = (char)*(int *)(param_1 + 0x56c);
  }
  iVar4 = func_0x0c596100(param_1,0,0x5a,uVar7,uVar7);
  uStack_7c = (undefined2)iVar4;
  uStack_7a = (undefined1)((uint)iVar4 >> 0x10);
  uStack_79 = (undefined1)((uint)iVar4 >> 0x18);
  if (cVar1 == '\x03') {
    iVar8 = *(int *)(iVar4 + 0xc);
    bVar2 = *(byte *)(param_1 + 0x579);
    iVar4 = func_0x0c596100(param_1,0,0x14,uVar7,uVar7);
    iVar4 = iVar8 + (uint)bVar2 * 2 + iVar4 * 2;
  }
  else {
    iVar4 = *(int *)(iVar4 + 0xc);
  }
  if (iVar4 < 1) {
    uStack_73 = 0;
    uStack_6e = uStack_73;
  }
  else {
    uStack_73 = (undefined1)((int)(uVar7 * 0xff) / iVar4);
    uStack_6e = (char)((int)((iVar4 - uVar7) * 0xff) / iVar4);
  }
  uStack_84 = (undefined1)(uVar6 >> 8);
  uStack_71 = uStack_84;
  uStack_6c = uStack_84;
  uStack_2c = uStack_2c & 0xf800 | 0x104;
  uStack_6a = 0xff33;
  uStack_79 = 0x33;
  uStack_78 = 0;
  uStack_74 = 0xff;
  uStack_6f = 0xff;
  uStack_7c = auStack_80._0_2_;
  uStack_7a = auStack_80[2];
  uStack_77 = auStack_80._0_2_;
  uStack_75 = auStack_80[2];
  uStack_72 = (char)uVar6;
  uStack_70 = auStack_80[2];
  uStack_6d = (char)uVar6;
  uStack_6b = auStack_80[2];
  FUN_0c89d738(uVar5,&uStack_7c);
  FUN_0c89d764(uVar5,param_1);
  FUN_0c89d674(uVar5);
  return uVar3;
}


