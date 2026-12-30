// FUN_0c3f3dbc @ 0xc3f3dbc  (thumb)

void FUN_0c3f3dbc(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iStack_270;
  undefined2 uStack_26c;
  uint uStack_268;
  int iStack_264;
  undefined2 uStack_25a;
  undefined1 auStack_258 [8];
  undefined1 uStack_250;
  undefined2 uStack_24e;
  undefined4 uStack_24c;
  undefined1 uStack_248;
  undefined1 auStack_247 [71];
  undefined1 auStack_200 [8];
  undefined2 uStack_1f8;
  undefined2 uStack_1f6;
  undefined2 uStack_1f4;
  undefined1 auStack_1f2 [60];
  undefined2 uStack_1b6;
  undefined1 auStack_1b4 [400];
  
  func_0x0c4c8980(auStack_258,0,0x230);
  uStack_250 = *param_2;
  uStack_24e = *(undefined2 *)(param_2 + 2);
  uStack_24c = *(undefined4 *)(param_2 + 4);
  uStack_1b6 = func_0x0c4c85b0(param_2 + 8);
  FUN_0c130ab8(auStack_1b4,param_2 + 8,0x40);
  uStack_25a = 0x40;
  FUN_0c5eca68(auStack_247,&uStack_25a);
  uStack_248 = (undefined1)uStack_25a;
  FUN_0c5ecaac(auStack_200);
  uStack_268 = *(uint *)(param_2 + 4);
  uStack_1f6 = 0x201;
  if ((int)(uStack_268 << 0x1e) < 0) {
    iVar12 = 10;
    iVar11 = 0xb;
    iStack_264 = 5;
    iStack_270 = 0xc;
    uStack_1f4 = 0x403;
    uStack_1f8 = 0xd;
    iVar8 = 9;
    iVar14 = 7;
    iVar15 = 6;
    iVar5 = 4;
    iVar10 = 8;
    uStack_26c = 0xb;
    iVar6 = iVar5;
    iVar9 = iVar8;
    iVar13 = iVar10;
    iVar1 = iVar14;
    iVar2 = iVar15;
    iVar3 = 10;
    iVar16 = 10;
    uVar4 = 8;
    if (-1 < (int)(uStack_268 << 0x1d)) goto LAB_0c3f3e6e;
LAB_0c3f3ee6:
    iVar13 = iVar3;
    uStack_268 = uStack_268 & 1;
    *(undefined1 *)((int)&uStack_1f6 + iVar5) = 5;
    if (uStack_268 == 0) {
      *(undefined1 *)((int)&uStack_1f6 + iStack_264) = 8;
      *(undefined1 *)((int)&uStack_1f6 + iVar15) = 9;
      uStack_1f8 = (undefined2)iVar12;
      *(undefined1 *)((int)&uStack_1f6 + iVar14) = 10;
      goto LAB_0c3f3f62;
    }
    *(undefined1 *)((int)&uStack_1f6 + iStack_264) = 6;
    *(undefined1 *)((int)&uStack_1f6 + iVar15) = 7;
    *(undefined1 *)((int)&uStack_1f6 + iVar14) = 8;
    *(undefined1 *)((int)&uStack_1f6 + iVar10) = 9;
    *(undefined1 *)((int)&uStack_1f6 + iVar8) = 10;
    iVar8 = iStack_270;
    iVar10 = iVar11;
  }
  else {
    iVar12 = 8;
    iVar11 = 9;
    iVar13 = 6;
    iStack_270 = 10;
    iStack_264 = 3;
    uStack_1f8 = 0xb;
    iVar9 = 7;
    iVar8 = 7;
    iVar14 = 5;
    iVar15 = 4;
    iVar6 = 2;
    iVar5 = 2;
    iVar10 = 6;
    uStack_26c = 9;
    iVar1 = 5;
    iVar2 = 4;
    iVar3 = 8;
    iVar16 = iVar12;
    uVar4 = 6;
    if ((int)(uStack_268 << 0x1d) < 0) goto LAB_0c3f3ee6;
LAB_0c3f3e6e:
    uStack_1f8 = uVar4;
    iVar10 = iVar2;
    iVar8 = iVar1;
    if ((uStack_268 & 1) == 0) {
      *(undefined1 *)((int)&uStack_1f6 + iVar6) = 9;
      *(undefined1 *)((int)&uStack_1f6 + iStack_264) = 10;
      goto LAB_0c3f3f62;
    }
    *(undefined1 *)((int)&uStack_1f6 + iVar6) = 6;
    *(undefined1 *)((int)&uStack_1f6 + iStack_264) = 7;
    *(undefined1 *)((int)&uStack_1f6 + iVar10) = 9;
    *(undefined1 *)((int)&uStack_1f6 + iVar8) = 10;
    iVar8 = iVar16;
    iVar10 = iVar9;
    uStack_1f8 = uStack_26c;
  }
  *(undefined1 *)((int)&uStack_1f6 + iVar13) = 0xb;
LAB_0c3f3f62:
  uVar7 = *(undefined4 *)(param_1 + 0x18);
  *(undefined1 *)((int)&uStack_1f6 + iVar10) = 0xc;
  *(undefined1 *)((int)&uStack_1f6 + iVar8) = 0xd;
  IGNORE_LAYOUT(uVar7,0,auStack_258);
  return;
}


