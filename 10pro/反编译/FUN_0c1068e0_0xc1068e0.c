// FUN_0c1068e0 @ 0xc1068e0  (thumb)

uint FUN_0c1068e0(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 uVar11;
  int unaff_r4;
  uint uVar12;
  int unaff_r5;
  uint uVar13;
  int unaff_r6;
  uint uVar14;
  undefined8 uVar15;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    if (*(char *)(param_3 + 0x20) == '\0') {
      FUN_0c106894(param_3,0x2cb26200);
      *(undefined1 *)(param_3 + 0x20) = 1;
    }
    uVar4 = FUN_0c106c84(param_2);
    uVar7 = *(uint *)(param_2 + 8);
    lVar2 = (ulonglong)*(uint *)(param_2 + 0x10) * (ulonglong)uVar7;
    uVar12 = (uint)lVar2;
    lVar3 = (ulonglong)*(uint *)(param_2 + 0x20) * (ulonglong)uVar7;
    uVar10 = (uint)lVar3;
    uVar13 = uVar7 * *(int *)(param_2 + 0x14) + (int)((ulonglong)lVar2 >> 0x20);
    uVar14 = uVar7 * *(int *)(param_2 + 0x24) + (int)((ulonglong)lVar3 >> 0x20);
    uVar8 = uVar12 - uVar10;
    uVar7 = (uVar13 - uVar14) - (uint)(uVar12 < uVar10);
    for (; (uVar13 != 0 || uVar13 < (0x270e < uVar12) ||
           (((uVar12 & 0x3ff) == 0 && (uVar12 != 0 || uVar13 != 0)))); uVar12 = uVar12 >> 10 | uVar1
        ) {
      uVar1 = uVar13 << 0x16;
      uVar13 = uVar13 >> 10;
    }
    for (; (uVar14 != 0 || uVar14 < (0x270e < uVar10) ||
           (((uVar10 & 0x3ff) == 0 && (uVar10 != 0 || uVar14 != 0))));
        uVar10 = uVar10 >> 10 | uVar12) {
      uVar12 = uVar14 << 0x16;
      uVar14 = uVar14 >> 10;
    }
    for (; (uVar7 != 0 || uVar7 < (0x270e < uVar8) ||
           (((uVar8 & 0x3ff) == 0 && (uVar8 != 0 || uVar7 != 0)))); uVar8 = uVar8 >> 10 | uVar10) {
      uVar10 = uVar7 << 0x16;
      uVar7 = uVar7 >> 10;
    }
    FUN_0c106894(param_3,0x2cb26238,uVar4);
    return (uint)(*(uint *)(param_3 + 0xc) <= *(uint *)(param_3 + 0x14));
  }
  iVar9 = 0;
  uVar15 = FUN_0c124180(0x2cb261d8,300);
  iVar6 = (int)((ulonglong)uVar15 >> 0x20);
  iVar5 = (int)uVar15;
  *(int *)(iVar5 + 0x20) = iVar5;
  *(int *)(param_4 + 0x1c) = iVar5;
  if (((iVar5 != 0) && (unaff_r4 = iVar6, iVar6 != 0)) && (iVar9 != 0)) {
    if (*(char *)(iVar9 + 0x20) == '\0') {
      FUN_0c106894(iVar9,0x2cb26260);
      FUN_0c106894(iVar9,0x2cb26274);
      *(undefined1 *)(iVar9 + 0x20) = 1;
    }
    uVar8 = *(uint *)(iVar6 + 0x10);
    uVar7 = *(uint *)(iVar6 + 0x20);
    FUN_0c106894(iVar9,0x2cb262ac,*(undefined4 *)(iVar6 + 8),uVar8 - uVar7,uVar8,*(int *)(iVar6 + 0x14),
         uVar8 - uVar7,(*(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0x24)) - (uint)(uVar8 < uVar7),
         uVar7,*(int *)(iVar6 + 0x24),iVar5);
    return (uint)(*(uint *)(iVar9 + 0xc) <= *(uint *)(iVar9 + 0x14));
  }
  uVar7 = 0;
  uVar15 = FUN_0c124180(0x2cb261d8,0xf6);
  uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
  iVar5 = (int)uVar15;
  *(int *)(unaff_r5 + 0x28) = unaff_r4;
  *(int *)(unaff_r4 + 0x24) = iVar5;
  *(int *)(unaff_r6 + 0x24) = unaff_r4;
  *(int *)(param_4 + 0x1c) = iVar5;
  if ((uVar7 & 3) != 1) {
    FUN_0c130d20(3,0x2cb248b0,0x2ccbf4f8);
    return 0xfffffff3;
  }
  iVar6 = func_0x0c4c9518(uVar4,0x2cb262cc);
  if (iVar6 == 0) {
    uVar11 = 0;
  }
  else {
    iVar6 = func_0x0c4c9518(uVar4,0x2cb262d8);
    uVar11 = 1;
    if (iVar6 != 0) {
      iVar6 = func_0x0c4c9518(uVar4,0x2cb262e4);
      uVar11 = 2;
      if (iVar6 != 0) {
        FUN_0c130d20(3,0x2cb262f0,0x2ccbf4f8,uVar4,param_4,unaff_r4);
        return 0xfffffffe;
      }
    }
  }
  iVar6 = screen_init(0x48);
  if (iVar6 == 0) {
    FUN_0c130d20(3,0x2cb2630c,0x2ccbf4f8,0,param_4,unaff_r4);
    return 0xfffffff4;
  }
  *(undefined1 *)(iVar6 + 4) = uVar11;
  *(int *)(iVar5 + 0x14) = iVar6;
  return 0;
}


