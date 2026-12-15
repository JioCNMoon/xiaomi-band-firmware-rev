// FUN_0c8387e8 @ 0xc8387e8  (thumb)

int FUN_0c8387e8(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [8];
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2ccb36a4,0x2ccbb310,0x2cdedcdc);
    return 0;
  }
  uVar11 = *(undefined4 *)(param_1 + 0xcc);
  uVar1 = *(undefined2 *)(param_1 + 0xd0);
  uVar17 = *(undefined4 *)(param_1 + 200);
  uVar12 = *(undefined4 *)(param_1 + 0xda);
  uVar2 = *(undefined2 *)(param_1 + 0xd4);
  uVar3 = *(undefined2 *)(param_1 + 0xd8);
  uVar4 = *(undefined2 *)(param_1 + 0xd2);
  uVar5 = *(undefined2 *)(param_1 + 0xd6);
  func_0x0c596e18(param_2,0,0x2c);
  *(undefined2 *)((int)param_2 + 10) = uVar1;
  *(undefined2 *)(param_2 + 2) = uVar2;
  *param_2 = uVar11;
  *(undefined2 *)(param_2 + 3) = uVar5;
  param_2[5] = uVar12;
  param_2[4] = uVar17;
  *(undefined2 *)(param_2 + 1) = uVar3;
  *(undefined2 *)((int)param_2 + 6) = uVar4;
  FUN_0c83d578(param_2 + 6,param_1 + 0xde,0x10);
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  iVar8 = FUN_0c837084(param_1,auStack_88);
  if (iVar8 == 0) {
    return 0;
  }
  uStack_90 = FUN_0ca4fa14(0);
  FUN_0ca52f8c(&uStack_90,auStack_5c);
  iVar13 = iStack_48 + 0x76c;
  if (iStack_4c + 1 < 3) {
    iVar13 = iStack_48 + 0x76b;
  }
  if (iVar13 < 0) {
    iVar6 = (iVar13 + -399) / 400;
    iVar13 = iVar6 * -400 + iVar13;
  }
  else {
    iVar6 = iVar13 / 400;
    iVar13 = iVar13 % 400;
  }
  if (iStack_4c + 1 < 3) {
    uVar10 = ((iStack_4c + 10) * 0x99 + 2) / 5;
  }
  else {
    uVar10 = ((iStack_4c + -2) * 0x99 + 2U) / 5;
  }
  iVar9 = iStack_74 + 0x76c;
  iVar16 = iVar13;
  if (iVar13 < 0) {
    iVar16 = iVar13 + 3;
  }
  if (iStack_78 + 1 < 3) {
    iVar9 = iStack_74 + 0x76b;
  }
  iVar7 = iVar9;
  if (iVar9 < 0) {
    iVar7 = iVar9 + -399;
  }
  iVar9 = (iVar7 / 400) * -400 + iVar9;
  if (iStack_78 + 1 < 3) {
    uVar14 = ((iStack_78 + 10) * 0x99 + 2) / 5;
  }
  else {
    uVar14 = ((iStack_78 + -2) * 0x99 + 2U) / 5;
  }
  iVar15 = iVar9;
  if (iVar9 < 0) {
    iVar15 = iVar9 + 3;
  }
  uVar10 = iVar6 * 0x23ab1 +
           ((iVar13 * 0x16d + (iVar16 >> 2)) - iVar13 / 100) + iStack_50 + uVar10 + -1 +
           ((iVar7 / 400) * -0x23ab1 -
           (((iVar9 * 0x16d + (iVar15 >> 2)) - iVar9 / 100) + iStack_7c + uVar14 + -1));
  if ((((uVar10 < 2) && (iStack_80 = (iStack_54 + uVar10 * 0x18) - iStack_80, 0 < iStack_80)) &&
      (iStack_80 = iStack_80 + -1, iStack_80 < (int)(uint)*(ushort *)(param_1 + 0x3da))) &&
     (iStack_80 < 0x19)) {
    param_1 = param_1 + iStack_80 * 0x30;
    *(undefined2 *)param_2 = *(undefined2 *)(param_1 + 0x3f2);
    *(undefined2 *)((int)param_2 + 2) = *(undefined2 *)(param_1 + 0x3f6);
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)(param_1 + 0x3dc);
    *(undefined2 *)((int)param_2 + 6) = *(undefined2 *)(param_1 + 0x3f8);
    *(undefined2 *)(param_2 + 2) = *(undefined2 *)(param_1 + 0x3fa);
    FUN_0c83d578(param_2 + 6,param_1 + 0x3de,0x10);
    return iVar8;
  }
  return 0;
}


