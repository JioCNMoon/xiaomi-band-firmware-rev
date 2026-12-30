// FUN_0c76d498 @ 0xc76d498  (thumb)

void FUN_0c76d498(uint *param_1,uint *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  
  if (param_1 == param_2) {
    param_2 = (uint *)(iRam2013c480 + 0x580);
    puVar6 = param_2;
    puVar11 = param_1;
    do {
      uVar5 = *puVar11;
      uVar3 = puVar11[1];
      uVar2 = puVar11[2];
      uVar4 = puVar11[3];
      puVar11 = puVar11 + 4;
      *puVar6 = uVar5;
      puVar6[1] = uVar3;
      puVar6[2] = uVar2;
      puVar6[3] = uVar4;
      puVar6 = puVar6 + 4;
    } while (puVar11 != param_1 + 0x10);
  }
  *param_1 = 0;
  func_0x0c4c8980(param_1 + 1,0,0x3c);
  lVar1 = (ulonglong)*param_2 * (ulonglong)*param_2;
  uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
  *param_1 = (uint)lVar1;
  uVar4 = (uint)((ulonglong)*param_2 * (ulonglong)param_2[1]);
  uVar7 = (uint)((ulonglong)*param_2 * (ulonglong)param_2[1] >> 0x20);
  param_1[1] = uVar4 * 2 + uVar2;
  uVar2 = (uint)CARRY4(uVar4,uVar4) + (uint)CARRY4(uVar4 * 2,uVar2);
  uVar4 = (uint)((ulonglong)*param_2 * (ulonglong)param_2[2]);
  uVar5 = (uint)((ulonglong)*param_2 * (ulonglong)param_2[2] >> 0x20);
  uVar8 = uVar7 + uVar4;
  lVar1 = (ulonglong)param_2[1] * (ulonglong)param_2[1];
  uVar3 = (uint)lVar1;
  uVar12 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar9 = uVar8 * 2 + uVar3;
  param_1[2] = uVar9 + uVar2;
  uVar13 = (uint)CARRY4(uVar7,uVar4) * 2 + (uint)CARRY4(uVar8,uVar8) + (uint)CARRY4(uVar8 * 2,uVar3)
           + (uint)CARRY4(uVar9,uVar2);
  uVar8 = (uint)((ulonglong)*param_2 * (ulonglong)param_2[3]);
  uVar20 = (uint)((ulonglong)*param_2 * (ulonglong)param_2[3] >> 0x20);
  uVar2 = (uint)((ulonglong)param_2[1] * (ulonglong)param_2[2]);
  uVar25 = (uint)((ulonglong)param_2[1] * (ulonglong)param_2[2] >> 0x20);
  uVar3 = uVar5 * 2 + uVar12;
  uVar9 = uVar8 + uVar2;
  uVar7 = uVar3 + uVar9 * 2;
  param_1[3] = uVar7 + uVar13;
  uVar4 = (uint)((ulonglong)*param_2 * (ulonglong)param_2[4]);
  uVar10 = (uint)((ulonglong)*param_2 * (ulonglong)param_2[4] >> 0x20);
  uVar22 = (uint)CARRY4(uVar5,uVar5) + (uint)CARRY4(uVar5 * 2,uVar12) +
           (uint)CARRY4(uVar8,uVar2) * 2 + (uint)CARRY4(uVar9,uVar9) + (uint)CARRY4(uVar3,uVar9 * 2)
           + (uint)CARRY4(uVar7,uVar13);
  uVar7 = uVar25 + uVar4;
  uVar26 = (uint)((ulonglong)param_2[1] * (ulonglong)param_2[3]);
  uVar17 = (uint)((ulonglong)param_2[1] * (ulonglong)param_2[3] >> 0x20);
  uVar8 = uVar7 + uVar26;
  lVar1 = (ulonglong)param_2[2] * (ulonglong)param_2[2];
  uVar2 = (uint)lVar1;
  uVar13 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar3 = uVar20 * 2 + uVar2;
  uVar9 = uVar8 * 2 + uVar3;
  param_1[4] = uVar9 + uVar22;
  uVar5 = (uint)((ulonglong)*param_2 * (ulonglong)param_2[5]);
  uVar12 = (uint)((ulonglong)*param_2 * (ulonglong)param_2[5] >> 0x20);
  uVar3 = ((uint)CARRY4(uVar25,uVar4) + (uint)CARRY4(uVar7,uVar26)) * 2 + (uint)CARRY4(uVar8,uVar8)
          + (uint)CARRY4(uVar20,uVar20) + (uint)CARRY4(uVar20 * 2,uVar2) +
            (uint)CARRY4(uVar8 * 2,uVar3) + (uint)CARRY4(uVar9,uVar22);
  uVar7 = uVar17 + uVar5;
  uVar25 = (uint)((ulonglong)param_2[1] * (ulonglong)param_2[4]);
  uVar4 = (uint)((ulonglong)param_2[1] * (ulonglong)param_2[4] >> 0x20);
  uVar22 = (uint)((ulonglong)param_2[2] * (ulonglong)param_2[3]);
  uVar27 = (uint)((ulonglong)param_2[2] * (ulonglong)param_2[3] >> 0x20);
  uVar8 = uVar7 + uVar25;
  uVar9 = uVar8 + uVar22;
  uVar2 = uVar10 * 2 + uVar13;
  uVar20 = uVar9 * 2 + uVar2;
  param_1[5] = uVar20 + uVar3;
  uVar23 = ((uint)CARRY4(uVar17,uVar5) + (uint)CARRY4(uVar7,uVar25) + (uint)CARRY4(uVar8,uVar22)) *
           2 + (uint)CARRY4(uVar9,uVar9) +
           (uint)CARRY4(uVar10,uVar10) + (uint)CARRY4(uVar10 * 2,uVar13) +
           (uint)CARRY4(uVar9 * 2,uVar2) + (uint)CARRY4(uVar20,uVar3);
  uVar28 = uVar4 + uVar27;
  uVar8 = (uint)((ulonglong)*param_2 * (ulonglong)param_2[6]);
  uVar3 = (uint)((ulonglong)*param_2 * (ulonglong)param_2[6] >> 0x20);
  uVar9 = uVar28 + uVar8;
  uVar25 = (uint)((ulonglong)param_2[1] * (ulonglong)param_2[5]);
  uVar14 = (uint)((ulonglong)param_2[1] * (ulonglong)param_2[5] >> 0x20);
  uVar26 = (uint)((ulonglong)param_2[2] * (ulonglong)param_2[4]);
  uVar5 = (uint)((ulonglong)param_2[2] * (ulonglong)param_2[4] >> 0x20);
  uVar10 = uVar9 + uVar25;
  uVar13 = uVar10 + uVar26;
  lVar1 = (ulonglong)param_2[3] * (ulonglong)param_2[3];
  uVar2 = (uint)lVar1;
  uVar17 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar7 = uVar12 * 2 + uVar2;
  uVar20 = uVar13 * 2 + uVar7;
  param_1[6] = uVar20 + uVar23;
  uVar22 = (uint)((ulonglong)*param_2 * (ulonglong)param_2[7]);
  uVar24 = (uint)((ulonglong)*param_2 * (ulonglong)param_2[7] >> 0x20);
  uVar18 = ((uint)CARRY4(uVar4,uVar27) + (uint)CARRY4(uVar28,uVar8) + (uint)CARRY4(uVar9,uVar25) +
           (uint)CARRY4(uVar10,uVar26)) * 2 + (uint)CARRY4(uVar13,uVar13) +
           (uint)CARRY4(uVar12,uVar12) + (uint)CARRY4(uVar12 * 2,uVar2) +
           (uint)CARRY4(uVar13 * 2,uVar7) + (uint)CARRY4(uVar20,uVar23);
  uVar27 = (uint)((ulonglong)param_2[1] * (ulonglong)param_2[6]);
  uVar29 = (uint)((ulonglong)param_2[1] * (ulonglong)param_2[6] >> 0x20);
  uVar4 = uVar14 + uVar5;
  uVar15 = (uint)((ulonglong)param_2[2] * (ulonglong)param_2[5]);
  uVar21 = (uint)((ulonglong)param_2[2] * (ulonglong)param_2[5] >> 0x20);
  uVar7 = (uint)((ulonglong)param_2[3] * (ulonglong)param_2[4]);
  uVar2 = (uint)((ulonglong)param_2[3] * (ulonglong)param_2[4] >> 0x20);
  uVar12 = uVar4 + uVar22;
  uVar10 = uVar12 + uVar27;
  uVar13 = uVar10 + uVar15;
  uVar20 = uVar13 + uVar7;
  uVar8 = uVar3 * 2 + uVar17;
  uVar25 = uVar20 * 2 + uVar8;
  param_1[7] = uVar25 + uVar18;
  uVar28 = (uint)((ulonglong)param_2[1] * (ulonglong)param_2[7]);
  uVar26 = (uint)((ulonglong)param_2[1] * (ulonglong)param_2[7] >> 0x20);
  uVar19 = (uint)((ulonglong)param_2[2] * (ulonglong)param_2[6]);
  uVar23 = (uint)((ulonglong)param_2[2] * (ulonglong)param_2[6] >> 0x20);
  uVar9 = (uint)((ulonglong)param_2[3] * (ulonglong)param_2[5]);
  uVar16 = (uint)((ulonglong)param_2[3] * (ulonglong)param_2[5] >> 0x20);
  uVar4 = ((uint)CARRY4(uVar14,uVar5) + (uint)CARRY4(uVar4,uVar22) + (uint)CARRY4(uVar12,uVar27) +
           (uint)CARRY4(uVar10,uVar15) + (uint)CARRY4(uVar13,uVar7)) * 2 +
          (uint)CARRY4(uVar20,uVar20) +
          (uint)CARRY4(uVar3,uVar3) + (uint)CARRY4(uVar3 * 2,uVar17) +
          (uint)CARRY4(uVar20 * 2,uVar8) + (uint)CARRY4(uVar25,uVar18);
  uVar7 = uVar29 + uVar21;
  uVar8 = uVar7 + uVar2;
  uVar12 = uVar8 + uVar28;
  uVar10 = uVar12 + uVar19;
  uVar13 = uVar10 + uVar9;
  lVar1 = (ulonglong)param_2[4] * (ulonglong)param_2[4];
  uVar5 = (uint)lVar1;
  uVar20 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar3 = uVar24 * 2 + uVar5;
  uVar17 = uVar13 * 2 + uVar3;
  param_1[8] = uVar17 + uVar4;
  uVar7 = ((uint)CARRY4(uVar29,uVar21) + (uint)CARRY4(uVar7,uVar2) + (uint)CARRY4(uVar8,uVar28) +
           (uint)CARRY4(uVar12,uVar19) + (uint)CARRY4(uVar10,uVar9)) * 2 +
          (uint)CARRY4(uVar13,uVar13) +
          (uint)CARRY4(uVar24,uVar24) + (uint)CARRY4(uVar24 * 2,uVar5) +
          (uint)CARRY4(uVar13 * 2,uVar3) + (uint)CARRY4(uVar17,uVar4);
  uVar2 = uVar23 + uVar16;
  uVar25 = (uint)((ulonglong)param_2[2] * (ulonglong)param_2[7]);
  uVar5 = (uint)((ulonglong)param_2[2] * (ulonglong)param_2[7] >> 0x20);
  uVar27 = uVar2 + uVar25;
  uVar12 = (uint)((ulonglong)param_2[3] * (ulonglong)param_2[6]);
  uVar13 = (uint)((ulonglong)param_2[3] * (ulonglong)param_2[6] >> 0x20);
  uVar10 = (uint)((ulonglong)param_2[4] * (ulonglong)param_2[5]);
  uVar9 = (uint)((ulonglong)param_2[4] * (ulonglong)param_2[5] >> 0x20);
  uVar28 = uVar27 + uVar12;
  uVar14 = uVar28 + uVar10;
  uVar4 = uVar26 * 2 + uVar20;
  uVar15 = uVar14 * 2 + uVar4;
  param_1[9] = uVar15 + uVar7;
  uVar22 = (uint)((ulonglong)param_2[3] * (ulonglong)param_2[7]);
  uVar3 = (uint)((ulonglong)param_2[3] * (ulonglong)param_2[7] >> 0x20);
  uVar17 = (uint)((ulonglong)param_2[4] * (ulonglong)param_2[6]);
  uVar8 = (uint)((ulonglong)param_2[4] * (ulonglong)param_2[6] >> 0x20);
  uVar25 = ((uint)CARRY4(uVar23,uVar16) + (uint)CARRY4(uVar2,uVar25) + (uint)CARRY4(uVar27,uVar12) +
           (uint)CARRY4(uVar28,uVar10)) * 2 + (uint)CARRY4(uVar14,uVar14) +
           (uint)CARRY4(uVar26,uVar26) + (uint)CARRY4(uVar26 * 2,uVar20) +
           (uint)CARRY4(uVar14 * 2,uVar4) + (uint)CARRY4(uVar15,uVar7);
  uVar4 = uVar13 + uVar9;
  uVar7 = uVar4 + uVar22;
  uVar12 = uVar7 + uVar17;
  lVar1 = (ulonglong)param_2[5] * (ulonglong)param_2[5];
  uVar20 = (uint)lVar1;
  uVar26 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar2 = uVar5 * 2 + uVar20;
  uVar10 = uVar12 * 2 + uVar2;
  param_1[10] = uVar10 + uVar25;
  uVar17 = ((uint)CARRY4(uVar13,uVar9) + (uint)CARRY4(uVar4,uVar22) + (uint)CARRY4(uVar7,uVar17)) *
           2 + (uint)CARRY4(uVar12,uVar12) +
           (uint)CARRY4(uVar5,uVar5) + (uint)CARRY4(uVar5 * 2,uVar20) +
           (uint)CARRY4(uVar12 * 2,uVar2) + (uint)CARRY4(uVar10,uVar25);
  uVar4 = (uint)((ulonglong)param_2[4] * (ulonglong)param_2[7]);
  uVar13 = (uint)((ulonglong)param_2[4] * (ulonglong)param_2[7] >> 0x20);
  uVar7 = uVar8 + uVar4;
  uVar10 = (uint)((ulonglong)param_2[5] * (ulonglong)param_2[6]);
  uVar5 = (uint)((ulonglong)param_2[5] * (ulonglong)param_2[6] >> 0x20);
  uVar9 = uVar7 + uVar10;
  uVar2 = uVar3 * 2 + uVar26;
  uVar12 = uVar9 * 2 + uVar2;
  param_1[0xb] = uVar12 + uVar17;
  uVar17 = ((uint)CARRY4(uVar8,uVar4) + (uint)CARRY4(uVar7,uVar10)) * 2 + (uint)CARRY4(uVar9,uVar9)
           + (uint)CARRY4(uVar3,uVar3) + (uint)CARRY4(uVar3 * 2,uVar26) +
             (uint)CARRY4(uVar9 * 2,uVar2) + (uint)CARRY4(uVar12,uVar17);
  uVar8 = uVar13 + uVar5;
  uVar2 = (uint)((ulonglong)param_2[5] * (ulonglong)param_2[7]);
  uVar7 = (uint)((ulonglong)param_2[5] * (ulonglong)param_2[7] >> 0x20);
  uVar9 = uVar8 + uVar2;
  lVar1 = (ulonglong)param_2[6] * (ulonglong)param_2[6];
  uVar4 = (uint)lVar1;
  uVar10 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar12 = uVar9 * 2 + uVar4;
  param_1[0xc] = uVar12 + uVar17;
  uVar3 = (uint)((ulonglong)param_2[6] * (ulonglong)param_2[7]);
  uVar20 = (uint)((ulonglong)param_2[6] * (ulonglong)param_2[7] >> 0x20);
  uVar5 = ((uint)CARRY4(uVar13,uVar5) + (uint)CARRY4(uVar8,uVar2)) * 2 + (uint)CARRY4(uVar9,uVar9) +
          (uint)CARRY4(uVar9 * 2,uVar4) + (uint)CARRY4(uVar12,uVar17);
  uVar2 = uVar7 + uVar3;
  uVar4 = uVar2 * 2 + uVar10;
  param_1[0xd] = uVar4 + uVar5;
  uVar4 = (uint)CARRY4(uVar7,uVar3) * 2 + (uint)CARRY4(uVar2,uVar2) + (uint)CARRY4(uVar2 * 2,uVar10)
          + (uint)CARRY4(uVar4,uVar5);
  lVar1 = (ulonglong)param_2[7] * (ulonglong)param_2[7];
  uVar2 = (uint)lVar1;
  uVar3 = uVar20 * 2 + uVar2;
  param_1[0xe] = uVar3 + uVar4;
  param_1[0xf] = (int)((ulonglong)lVar1 >> 0x20) +
                 (uint)CARRY4(uVar20,uVar20) + (uint)CARRY4(uVar20 * 2,uVar2) +
                 (uint)CARRY4(uVar3,uVar4);
  FUN_0c7698e8(param_1);
  return;
}


