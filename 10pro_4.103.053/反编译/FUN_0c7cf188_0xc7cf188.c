// FUN_0c7cf188 @ 0xc7cf188  (thumb)

void FUN_0c7cf188(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  undefined1 auStack_154 [28];
  undefined4 *puStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_e4 [28];
  undefined4 uStack_c8;
  undefined2 uStack_c3;
  undefined1 uStack_c1;
  
  uVar1 = func_0x0c596218();
  piVar2 = (int *)func_0x0c597408(param_1);
  iVar15 = *piVar2;
  iVar9 = piVar2[1];
  iVar10 = piVar2[2];
  iVar12 = piVar2[5];
  piVar14 = (int *)piVar2[3];
  puVar11 = (undefined4 *)piVar2[4];
  uVar3 = func_0x0c5977c8(uVar1);
  func_0x0c596c50();
  uVar4 = func_0x0c5977c8(uVar1);
  func_0x0c596c50();
  uVar5 = func_0x0c597618(0);
  func_0x0c595e58();
  uVar6 = func_0x0c597618(0);
  func_0x0c595e58();
  func_0x0c597038(uVar5,iVar15);
  if (1 < (uint)(iVar12 * 2)) {
    uVar13 = 1;
    do {
      iVar15 = iVar15 + 8;
      uVar13 = uVar13 + 1;
      func_0x0c596bc0(uVar5,iVar15);
    } while (uVar13 != iVar12 * 2);
  }
  func_0x0c597548(uVar5);
  if (iVar12 != 0) {
    iVar15 = 0;
    do {
      iVar15 = iVar15 + 1;
      func_0x0c595bf8(0x40a00000,uVar6,iVar9);
      iVar9 = iVar9 + 8;
    } while (iVar12 != iVar15);
  }
  uVar7 = func_0x0c597618(0);
  func_0x0c595e58();
  func_0x0c596648(0,0xbf800000,0,0,0,uVar7);
  func_0x0c595cd0(uVar5,uVar7);
  uVar8 = func_0x0c597618(0);
  func_0x0c595e58();
  func_0x0c596648(0,0xbf800000,0,0,0,uVar8);
  func_0x0c595cd0(uVar6,uVar8);
  func_0x0c595bc0(auStack_154);
  uStack_134 = *puVar11;
  uStack_130 = puVar11[1];
  uStack_12c = puVar11[2];
  puStack_138 = puVar11;
  func_0x0c596618(uVar3,auStack_154);
  func_0x0c596618(uVar4,auStack_154);
  func_0x0c596398(uVar3,uVar5);
  func_0x0c596398(uVar4,uVar6);
  func_0x0c597368(auStack_e4);
  uStack_c3 = (undefined2)piVar2[6];
  uStack_c1 = *(undefined1 *)((int)piVar2 + 0x1a);
  uStack_c8 = 0x7fff;
  iStack_164 = *piVar14 + -4;
  iStack_15c = *piVar14 + 4;
  iStack_160 = piVar14[1] + -4;
  iStack_158 = piVar14[1] + 4;
  func_0x0c595d90(uVar1,auStack_e4,&iStack_164);
  uStack_c3 = (undefined2)piVar2[6];
  uStack_c1 = *(undefined1 *)((int)piVar2 + 0x1a);
  uStack_c8 = 0x7fff;
  iVar15 = iVar12 + 0x1fffffff;
  iStack_164 = piVar14[iVar15 * 2] + -4;
  iStack_15c = piVar14[iVar15 * 2] + 4;
  iStack_160 = piVar14[iVar15 * 2 + 1] + -4;
  iStack_158 = piVar14[iVar15 * 2 + 1] + 4;
  func_0x0c595d90(uVar1,auStack_e4,&iStack_164);
  func_0x0c597280(uVar3);
  func_0x0c597280(uVar4);
  if (iVar12 != 0) {
    iVar15 = 0;
    piVar2 = (int *)(iVar10 + 4);
    do {
      uStack_c3 = 0x1919;
      uStack_c1 = 0x19;
      uStack_c8 = 0x7fff;
      iStack_164 = piVar2[-1] + -2;
      iStack_15c = piVar2[-1] + 1;
      iStack_160 = *piVar2 + -2;
      iVar15 = iVar15 + 1;
      iStack_158 = *piVar2 + 1;
      func_0x0c595d90(uVar1,auStack_e4,&iStack_164);
      piVar2 = piVar2 + 2;
    } while (iVar12 != iVar15);
  }
  func_0x0c596c58(uVar5);
  func_0x0c596c58(uVar7);
  func_0x0c5967b8(uVar3);
  func_0x0c596c58(uVar6);
  func_0x0c596c58(uVar8);
  func_0x0c5967b8(uVar4);
  return;
}


