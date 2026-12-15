// lv_vg_lite_draw_pattern @ 0xc8a12e1  (thumb)

undefined4 lv_vg_lite_draw_pattern(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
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
  
  iVar9 = *(int *)(param_1 + 0x568);
  iVar10 = *(int *)(param_1 + 0x560);
  uVar4 = func_0x0c595bb0();
  func_0x0c597388();
  func_0x0c5964b8(uVar4,4);
  func_0x0c5964b8(uVar4,2);
  iVar5 = func_0x0c596100(param_1,0,0x5a);
  uStack_7c = (undefined2)iVar5;
  uStack_7a = (undefined1)((uint)iVar5 >> 0x10);
  uStack_79 = (undefined1)((uint)iVar5 >> 0x18);
  uVar6 = func_0x0c596de8(param_1);
  func_0x0c596248(uVar4,uVar6,*(undefined4 *)(iVar5 + 0xc));
  uVar6 = func_0x0c89d658(uVar4);
  func_0x0c595c20(uVar6,*(undefined4 *)(iVar10 + (param_2 - (param_2 / iVar9) * iVar9) * 8));
  if ((*(char *)(param_1 + 0x57d) == '\0') || (iVar9 = func_0x0c596728(param_1,2), iVar9 == 0)) {
    uVar7 = func_0x0c596100(param_1,0,0x58);
    uStack_7c = (undefined2)uVar7;
    uStack_7a = (undefined1)(uVar7 >> 0x10);
    uStack_79 = (undefined1)(uVar7 >> 0x18);
    auStack_80[2] = uStack_7a;
  }
  else {
    uVar7 = (uint)*(ushort *)(param_1 + 0x57a);
    auStack_80[2] = *(undefined1 *)(param_1 + 0x57c);
  }
  auStack_80._0_2_ = SUB42(uVar7,0);
  uVar3 = (undefined1)(uVar7 >> 8);
  func_0x0c5966a0(uVar6,auStack_80._0_3_,0);
  func_0x0c595d58(uVar6,iVar5,0);
  func_0x0c597290(uVar6,9,0);
  uVar8 = (uint)*(byte *)(param_1 + 0x579);
  if (*(int *)(param_1 + 0x56c) == 0) {
    cVar1 = *(char *)(param_1 + 0x568);
  }
  else {
    cVar1 = (char)*(int *)(param_1 + 0x56c);
  }
  iVar5 = func_0x0c596100(param_1,0,0x5a,uVar8,uVar8);
  uStack_7c = (undefined2)iVar5;
  uStack_7a = (undefined1)((uint)iVar5 >> 0x10);
  uStack_79 = (undefined1)((uint)iVar5 >> 0x18);
  if (cVar1 == '\x03') {
    iVar9 = *(int *)(iVar5 + 0xc);
    bVar2 = *(byte *)(param_1 + 0x579);
    iVar5 = func_0x0c596100(param_1,0,0x14,uVar8,uVar8);
    iVar5 = iVar9 + (uint)bVar2 * 2 + iVar5 * 2;
  }
  else {
    iVar5 = *(int *)(iVar5 + 0xc);
  }
  if (iVar5 < 1) {
    uStack_73 = 0;
    uStack_6e = 0;
  }
  else {
    uStack_73 = (undefined1)((int)(uVar8 * 0xff) / iVar5);
    uStack_6e = (undefined1)((int)((iVar5 - uVar8) * 0xff) / iVar5);
  }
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
  uStack_72 = (char)uVar7;
  uStack_71 = uVar3;
  uStack_70 = auStack_80[2];
  uStack_6d = (char)uVar7;
  uStack_6c = uVar3;
  uStack_6b = auStack_80[2];
  func_0x0c89d738(uVar6,&uStack_7c);
  func_0x0c89d764(uVar6,param_1);
  func_0x0c89d674(uVar6);
  return uVar4;
}


