// FUN_0ca87fa0 @ 0xca87fa0  (thumb)

undefined4 FUN_0ca87fa0(uint *param_1,uint *param_2,uint param_3)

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
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  uint uVar23;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar21 = param_1[0x11];
  if (uVar21 == 0) {
    if (param_3 < 0x10) goto LAB_0ca87fe8;
    uVar16 = 0;
    puVar17 = param_2;
LAB_0ca88030:
    uVar13 = param_1[1];
    uVar9 = *param_1;
    uVar20 = uVar13 + (uVar13 >> 2);
    uVar10 = param_1[2];
    uVar6 = param_1[3];
    puVar22 = (uint *)((param_3 & 0xfffffff0) + (int)puVar17);
    uVar7 = param_1[10];
    uVar23 = uVar10 + (uVar10 >> 2);
    uVar21 = param_1[8];
    uVar11 = param_1[9];
    uVar8 = param_1[0xb];
    uVar18 = param_1[0xc];
    uVar14 = uVar6 + (uVar6 >> 2);
    do {
      uVar5 = uVar21 + *puVar17;
      uVar21 = (uint)CARRY4(uVar21,*puVar17);
      uVar19 = puVar17[1] + uVar21;
      uVar12 = uVar11 + uVar19;
      uVar21 = (uint)CARRY4(puVar17[1],uVar21) + (uint)CARRY4(uVar11,uVar19);
      uVar11 = puVar17[2] + uVar21;
      uVar19 = uVar7 + uVar11;
      uVar21 = (uint)CARRY4(puVar17[2],uVar21) + (uint)CARRY4(uVar7,uVar11);
      uVar7 = puVar17[3] + uVar21;
      uVar11 = uVar8 + uVar7;
      uVar18 = CARRY4(puVar17[3],uVar21) + 1 + (uint)CARRY4(uVar8,uVar7) + uVar18;
      puVar17 = puVar17 + 4;
      uVar2 = (ulonglong)uVar5 * (ulonglong)uVar9 + (ulonglong)uVar12 * (ulonglong)uVar14 +
              (ulonglong)uVar19 * (ulonglong)uVar23 + (ulonglong)uVar11 * (ulonglong)uVar20;
      uVar7 = (uint)uVar2;
      lVar1 = (ulonglong)uVar18 * (ulonglong)uVar14 +
              (ulonglong)uVar5 * (ulonglong)uVar6 + (ulonglong)uVar12 * (ulonglong)uVar10 +
              (ulonglong)uVar19 * (ulonglong)uVar13 + (ulonglong)uVar11 * (ulonglong)uVar9;
      uVar21 = (uint)lVar1;
      uVar2 = (ulonglong)uVar18 * (ulonglong)uVar20 +
              (ulonglong)uVar19 * (ulonglong)uVar14 +
              (ulonglong)uVar5 * (ulonglong)uVar13 + (ulonglong)uVar12 * (ulonglong)uVar9 +
              (ulonglong)uVar11 * (ulonglong)uVar23 + (uVar2 >> 0x20);
      uVar15 = (uint)uVar2;
      lVar3 = (ulonglong)uVar18 * (ulonglong)uVar23 +
              (ulonglong)uVar5 * (ulonglong)uVar10 + (ulonglong)uVar12 * (ulonglong)uVar13 +
              (ulonglong)uVar19 * (ulonglong)uVar9 + (ulonglong)uVar11 * (ulonglong)uVar14 +
              (uVar2 >> 0x20);
      uVar19 = (uint)lVar3;
      uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
      uVar5 = uVar8 + uVar21;
      uVar12 = uVar18 * uVar9 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4(uVar8,uVar21);
      uVar8 = (uVar12 >> 2) + (uVar12 & 0xfffffffc);
      uVar21 = uVar8 + uVar7;
      uVar7 = (uint)CARRY4(uVar12 >> 2,uVar12 & 0xfffffffc) + (uint)CARRY4(uVar8,uVar7);
      uVar11 = uVar15 + uVar7;
      uVar8 = (uint)CARRY4(uVar15,uVar7);
      uVar7 = uVar19 + uVar8;
      uVar18 = (uint)CARRY4(uVar19,uVar8);
      uVar8 = uVar5 + uVar18;
      uVar18 = (uVar12 & 3) + (uint)CARRY4(uVar5,uVar18);
    } while (puVar22 != puVar17);
    param_1[10] = uVar7;
    param_1[0xb] = uVar8;
    param_1[0xc] = uVar18;
    param_1[8] = uVar21;
    param_1[9] = uVar11;
    uVar16 = (param_3 & 0xfffffff0) + uVar16;
    param_3 = param_3 & 0xf;
  }
  else {
    uVar16 = 0x10 - uVar21;
    iVar4 = uVar21 + 0x34 + (int)param_1;
    if (param_3 < uVar16) {
      func_0x0cbbb388(iVar4);
      param_1[0x11] = param_1[0x11] + param_3;
      return 0;
    }
    func_0x0cbbb388(iVar4,param_2,uVar16);
    param_1[0x11] = 0;
    FUN_0ca87d80(param_1,param_1 + 0xd,1);
    param_3 = param_3 + (uVar21 - 0x10);
    if (0xf < param_3) {
      puVar17 = (uint *)(uVar16 + (int)param_2);
      goto LAB_0ca88030;
    }
  }
  if (param_3 == 0) {
    return 0;
  }
  param_2 = (uint *)((int)param_2 + uVar16);
LAB_0ca87fe8:
  param_1[0x11] = param_3;
  func_0x0cbbb388(param_1 + 0xd,param_2,param_3);
  return 0;
}


