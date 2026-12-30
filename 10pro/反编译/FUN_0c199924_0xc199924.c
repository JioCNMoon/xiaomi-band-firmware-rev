// FUN_0c199924 @ 0xc199924  (thumb)

undefined4 FUN_0c199924(uint *param_1,uint *param_2,uint param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  uint uVar23;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar16 = param_1[0x11];
  if (uVar16 == 0) {
    if (param_3 < 0x10) goto LAB_0c199966;
    uVar17 = 0;
    puVar18 = param_2;
LAB_0c1999ae:
    uVar13 = param_1[1];
    uVar9 = *param_1;
    uVar21 = uVar13 + (uVar13 >> 2);
    uVar10 = param_1[2];
    uVar6 = param_1[3];
    puVar22 = (uint *)((param_3 & 0xfffffff0) + (int)puVar18);
    uVar7 = param_1[10];
    uVar23 = uVar10 + (uVar10 >> 2);
    uVar14 = uVar6 + (uVar6 >> 2);
    uVar16 = param_1[8];
    uVar11 = param_1[9];
    uVar8 = param_1[0xb];
    uVar19 = param_1[0xc];
    do {
      uVar5 = uVar16 + *puVar18;
      uVar16 = (uint)CARRY4(uVar16,*puVar18);
      uVar20 = puVar18[1] + uVar16;
      uVar12 = uVar11 + uVar20;
      uVar16 = (uint)CARRY4(puVar18[1],uVar16) + (uint)CARRY4(uVar11,uVar20);
      uVar11 = puVar18[2] + uVar16;
      uVar20 = uVar7 + uVar11;
      uVar16 = (uint)CARRY4(puVar18[2],uVar16) + (uint)CARRY4(uVar7,uVar11);
      uVar7 = puVar18[3] + uVar16;
      uVar11 = uVar8 + uVar7;
      uVar19 = CARRY4(puVar18[3],uVar16) + 1 + (uint)CARRY4(uVar8,uVar7) + uVar19;
      puVar18 = puVar18 + 4;
      uVar2 = (ulonglong)uVar5 * (ulonglong)uVar9 + (ulonglong)uVar12 * (ulonglong)uVar14 +
              (ulonglong)uVar20 * (ulonglong)uVar23 + (ulonglong)uVar11 * (ulonglong)uVar21;
      uVar7 = (uint)uVar2;
      lVar1 = (ulonglong)uVar19 * (ulonglong)uVar14 +
              (ulonglong)uVar5 * (ulonglong)uVar6 + (ulonglong)uVar12 * (ulonglong)uVar10 +
              (ulonglong)uVar20 * (ulonglong)uVar13 + (ulonglong)uVar11 * (ulonglong)uVar9;
      uVar16 = (uint)lVar1;
      uVar2 = (ulonglong)uVar19 * (ulonglong)uVar21 +
              (ulonglong)uVar20 * (ulonglong)uVar14 +
              (ulonglong)uVar5 * (ulonglong)uVar13 + (ulonglong)uVar12 * (ulonglong)uVar9 +
              (ulonglong)uVar11 * (ulonglong)uVar23 + (uVar2 >> 0x20);
      uVar15 = (uint)uVar2;
      lVar3 = (ulonglong)uVar19 * (ulonglong)uVar23 +
              (ulonglong)uVar5 * (ulonglong)uVar10 + (ulonglong)uVar12 * (ulonglong)uVar13 +
              (ulonglong)uVar20 * (ulonglong)uVar9 + (ulonglong)uVar11 * (ulonglong)uVar14 +
              (uVar2 >> 0x20);
      uVar20 = (uint)lVar3;
      uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
      uVar5 = uVar8 + uVar16;
      uVar12 = uVar19 * uVar9 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4(uVar8,uVar16);
      uVar8 = (uVar12 >> 2) + (uVar12 & 0xfffffffc);
      uVar16 = uVar8 + uVar7;
      uVar7 = (uint)CARRY4(uVar12 >> 2,uVar12 & 0xfffffffc) + (uint)CARRY4(uVar8,uVar7);
      uVar11 = uVar15 + uVar7;
      uVar8 = (uint)CARRY4(uVar15,uVar7);
      uVar7 = uVar20 + uVar8;
      uVar19 = (uint)CARRY4(uVar20,uVar8);
      uVar8 = uVar5 + uVar19;
      uVar19 = (uVar12 & 3) + (uint)CARRY4(uVar5,uVar19);
    } while (puVar22 != puVar18);
    param_1[10] = uVar7;
    param_1[0xb] = uVar8;
    param_1[0xc] = uVar19;
    param_1[8] = uVar16;
    param_1[9] = uVar11;
    uVar17 = (param_3 & 0xfffffff0) + uVar17;
    param_3 = param_3 & 0xf;
  }
  else {
    uVar17 = 0x10 - uVar16;
    iVar4 = uVar16 + 0x34 + (int)param_1;
    if (param_3 < uVar17) {
      func_0x0c4c8db0(iVar4);
      param_1[0x11] = param_1[0x11] + param_3;
      return 0;
    }
    func_0x0c4c8db0(iVar4,param_2,uVar17);
    param_1[0x11] = 0;
    FUN_0c199714(param_1,param_1 + 0xd,1);
    param_3 = param_3 + (uVar16 - 0x10);
    if (0xf < param_3) {
      puVar18 = (uint *)(uVar17 + (int)param_2);
      goto LAB_0c1999ae;
    }
  }
  if (param_3 == 0) {
    return 0;
  }
  param_2 = (uint *)((int)param_2 + uVar17);
LAB_0c199966:
  param_1[0x11] = param_3;
  func_0x0c4c8db0(param_1 + 0xd,param_2,param_3);
  return 0;
}


