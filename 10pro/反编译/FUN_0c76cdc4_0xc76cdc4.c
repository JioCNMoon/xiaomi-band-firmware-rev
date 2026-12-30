// FUN_0c76cdc4 @ 0xc76cdc4  (thumb)

void FUN_0c76cdc4(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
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
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  
  if (param_1 == param_2) {
    param_2 = (uint *)(iRam2013c480 + 0x580);
    puVar6 = param_2;
    puVar11 = param_1;
    do {
      uVar4 = *puVar11;
      uVar3 = puVar11[1];
      uVar1 = puVar11[2];
      uVar2 = puVar11[3];
      puVar11 = puVar11 + 4;
      *puVar6 = uVar4;
      puVar6[1] = uVar3;
      puVar6[2] = uVar1;
      puVar6[3] = uVar2;
      puVar6 = puVar6 + 4;
    } while (puVar11 != param_1 + 0x10);
  }
  else if (param_1 == param_3) {
    param_3 = (uint *)(iRam2013c480 + 0x580);
    puVar6 = param_3;
    puVar11 = param_1;
    do {
      uVar4 = *puVar11;
      uVar3 = puVar11[1];
      uVar1 = puVar11[2];
      uVar2 = puVar11[3];
      puVar11 = puVar11 + 4;
      *puVar6 = uVar4;
      puVar6[1] = uVar3;
      puVar6[2] = uVar1;
      puVar6[3] = uVar2;
      puVar6 = puVar6 + 4;
    } while (puVar11 != param_1 + 0x10);
  }
  *param_1 = 0;
  func_0x0c4c8980(param_1 + 1,0,0x3c);
  uVar4 = (uint)((ulonglong)*param_2 * (ulonglong)*param_3 >> 0x20);
  *param_1 = (uint)((ulonglong)*param_2 * (ulonglong)*param_3);
  uVar2 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[1]);
  uVar7 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[1] >> 0x20);
  uVar5 = uVar4 + uVar2;
  uVar3 = (uint)((ulonglong)param_2[1] * (ulonglong)*param_3);
  uVar1 = (uint)((ulonglong)param_2[1] * (ulonglong)*param_3 >> 0x20);
  param_1[1] = uVar3 + uVar5;
  uVar26 = (uint)CARRY4(uVar4,uVar2) + (uint)CARRY4(uVar3,uVar5);
  uVar13 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[2]);
  uVar3 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[2] >> 0x20);
  uVar4 = uVar7 + uVar1;
  uVar20 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[1]);
  uVar17 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[1] >> 0x20);
  uVar2 = (uint)((ulonglong)param_2[2] * (ulonglong)*param_3);
  uVar33 = (uint)((ulonglong)param_2[2] * (ulonglong)*param_3 >> 0x20);
  uVar5 = uVar4 + uVar13;
  uVar8 = uVar5 + uVar20;
  uVar9 = uVar8 + uVar2;
  param_1[2] = uVar9 + uVar26;
  uVar2 = (uint)CARRY4(uVar7,uVar1) + (uint)CARRY4(uVar4,uVar13) + (uint)CARRY4(uVar5,uVar20) +
          (uint)CARRY4(uVar8,uVar2) + (uint)CARRY4(uVar9,uVar26);
  uVar20 = uVar3 + uVar17;
  uVar27 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[3]);
  uVar4 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[3] >> 0x20);
  uVar14 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[1]);
  uVar26 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[1] >> 0x20);
  uVar12 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[2]);
  uVar1 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[2] >> 0x20);
  uVar21 = (uint)((ulonglong)param_2[3] * (ulonglong)*param_3);
  uVar10 = (uint)((ulonglong)param_2[3] * (ulonglong)*param_3 >> 0x20);
  uVar5 = uVar20 + uVar33;
  uVar7 = uVar5 + uVar27;
  uVar8 = uVar7 + uVar12;
  uVar9 = uVar8 + uVar14;
  uVar13 = uVar9 + uVar21;
  param_1[3] = uVar13 + uVar2;
  uVar28 = (uint)CARRY4(uVar3,uVar17) + (uint)CARRY4(uVar20,uVar33) + (uint)CARRY4(uVar5,uVar27) +
           (uint)CARRY4(uVar7,uVar12) + (uint)CARRY4(uVar8,uVar14) + (uint)CARRY4(uVar9,uVar21) +
           (uint)CARRY4(uVar13,uVar2);
  uVar9 = uVar4 + uVar1;
  uVar2 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[4]);
  uVar18 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[4] >> 0x20);
  uVar33 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[3]);
  uVar15 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[3] >> 0x20);
  uVar34 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[2]);
  uVar5 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[2] >> 0x20);
  uVar8 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[1]);
  uVar22 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[1] >> 0x20);
  uVar13 = uVar9 + uVar26;
  uVar20 = uVar13 + uVar10;
  uVar12 = uVar20 + uVar2;
  uVar14 = uVar12 + uVar33;
  uVar17 = uVar14 + uVar34;
  uVar21 = uVar17 + uVar8;
  uVar3 = (uint)((ulonglong)param_2[4] * (ulonglong)*param_3);
  uVar7 = (uint)((ulonglong)param_2[4] * (ulonglong)*param_3 >> 0x20);
  uVar27 = uVar21 + uVar3;
  param_1[4] = uVar27 + uVar28;
  uVar29 = (uint)CARRY4(uVar4,uVar1) + (uint)CARRY4(uVar9,uVar26) + (uint)CARRY4(uVar13,uVar10) +
           (uint)CARRY4(uVar20,uVar2) + (uint)CARRY4(uVar12,uVar33) + (uint)CARRY4(uVar14,uVar34) +
           (uint)CARRY4(uVar17,uVar8) + (uint)CARRY4(uVar21,uVar3) + (uint)CARRY4(uVar27,uVar28);
  uVar34 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[5]);
  uVar23 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[5] >> 0x20);
  uVar9 = uVar18 + uVar15;
  uVar35 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[4]);
  uVar16 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[4] >> 0x20);
  uVar19 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[3]);
  uVar1 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[3] >> 0x20);
  uVar8 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[2]);
  uVar2 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[2] >> 0x20);
  uVar20 = uVar9 + uVar5;
  uVar10 = uVar20 + uVar22;
  uVar12 = uVar10 + uVar7;
  uVar14 = uVar12 + uVar34;
  uVar17 = uVar14 + uVar35;
  uVar21 = uVar17 + uVar19;
  uVar3 = uVar21 + uVar8;
  uVar27 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[1]);
  uVar13 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[1] >> 0x20);
  uVar4 = uVar3 + uVar27;
  uVar33 = (uint)((ulonglong)param_2[5] * (ulonglong)*param_3);
  uVar26 = (uint)((ulonglong)param_2[5] * (ulonglong)*param_3 >> 0x20);
  uVar28 = uVar4 + uVar33;
  param_1[5] = uVar28 + uVar29;
  uVar19 = (uint)CARRY4(uVar18,uVar15) + (uint)CARRY4(uVar9,uVar5) + (uint)CARRY4(uVar20,uVar22) +
           (uint)CARRY4(uVar10,uVar7) + (uint)CARRY4(uVar12,uVar34) + (uint)CARRY4(uVar14,uVar35) +
           (uint)CARRY4(uVar17,uVar19) + (uint)CARRY4(uVar21,uVar8) + (uint)CARRY4(uVar3,uVar27) +
           (uint)CARRY4(uVar4,uVar33) + (uint)CARRY4(uVar28,uVar29);
  uVar34 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[6]);
  uVar17 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[6] >> 0x20);
  uVar22 = uVar23 + uVar16;
  uVar30 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[5]);
  uVar36 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[5] >> 0x20);
  uVar21 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[4]);
  uVar18 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[4] >> 0x20);
  uVar29 = uVar22 + uVar1;
  uVar35 = uVar29 + uVar2;
  uVar24 = uVar35 + uVar13;
  uVar25 = uVar24 + uVar26;
  uVar10 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[3]);
  uVar20 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[3] >> 0x20);
  uVar3 = uVar25 + uVar34;
  uVar4 = uVar3 + uVar30;
  uVar5 = uVar4 + uVar21;
  uVar7 = uVar5 + uVar10;
  uVar27 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[2]);
  uVar15 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[2] >> 0x20);
  uVar8 = uVar7 + uVar27;
  uVar12 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[1]);
  uVar31 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[1] >> 0x20);
  uVar9 = uVar8 + uVar12;
  uVar33 = (uint)((ulonglong)param_2[6] * (ulonglong)*param_3);
  uVar14 = (uint)((ulonglong)param_2[6] * (ulonglong)*param_3 >> 0x20);
  uVar28 = uVar9 + uVar33;
  param_1[6] = uVar28 + uVar19;
  uVar26 = (uint)CARRY4(uVar23,uVar16) + (uint)CARRY4(uVar22,uVar1) + (uint)CARRY4(uVar29,uVar2) +
           (uint)CARRY4(uVar35,uVar13) + (uint)CARRY4(uVar24,uVar26) + (uint)CARRY4(uVar25,uVar34) +
           (uint)CARRY4(uVar3,uVar30) + (uint)CARRY4(uVar4,uVar21) + (uint)CARRY4(uVar5,uVar10) +
           (uint)CARRY4(uVar7,uVar27) + (uint)CARRY4(uVar8,uVar12) + (uint)CARRY4(uVar9,uVar33) +
           (uint)CARRY4(uVar28,uVar19);
  uVar37 = uVar17 + uVar36;
  uVar10 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[7]);
  uVar12 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[7] >> 0x20);
  uVar33 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[6]);
  uVar29 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[6] >> 0x20);
  uVar38 = uVar37 + uVar18;
  uVar39 = uVar38 + uVar20;
  uVar40 = uVar39 + uVar15;
  uVar4 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[5]);
  uVar3 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[5] >> 0x20);
  uVar34 = uVar40 + uVar31;
  uVar16 = uVar34 + uVar14;
  uVar19 = uVar16 + uVar10;
  uVar22 = uVar19 + uVar33;
  uVar23 = uVar22 + uVar4;
  uVar5 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[4]);
  uVar35 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[4] >> 0x20);
  uVar24 = uVar23 + uVar5;
  uVar7 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[3]);
  uVar21 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[3] >> 0x20);
  uVar25 = uVar24 + uVar7;
  uVar8 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[2]);
  uVar1 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[2] >> 0x20);
  uVar30 = uVar25 + uVar8;
  uVar2 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[1]);
  uVar27 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[1] >> 0x20);
  uVar32 = uVar30 + uVar2;
  uVar9 = (uint)((ulonglong)param_2[7] * (ulonglong)*param_3);
  uVar28 = (uint)((ulonglong)param_2[7] * (ulonglong)*param_3 >> 0x20);
  uVar13 = uVar32 + uVar9;
  uVar25 = (uint)CARRY4(uVar17,uVar36) + (uint)CARRY4(uVar37,uVar18) + (uint)CARRY4(uVar38,uVar20) +
           (uint)CARRY4(uVar39,uVar15) + (uint)CARRY4(uVar40,uVar31) + (uint)CARRY4(uVar34,uVar14) +
           (uint)CARRY4(uVar16,uVar10) + (uint)CARRY4(uVar19,uVar33) + (uint)CARRY4(uVar22,uVar4) +
           (uint)CARRY4(uVar23,uVar5) + (uint)CARRY4(uVar24,uVar7) + (uint)CARRY4(uVar25,uVar8) +
           (uint)CARRY4(uVar30,uVar2) + (uint)CARRY4(uVar32,uVar9) + (uint)CARRY4(uVar13,uVar26);
  param_1[7] = uVar13 + uVar26;
  uVar30 = uVar12 + uVar29;
  uVar31 = uVar30 + uVar3;
  uVar32 = uVar31 + uVar35;
  uVar13 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[7]);
  uVar14 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[7] >> 0x20);
  uVar36 = uVar32 + uVar21;
  uVar37 = uVar36 + uVar1;
  uVar38 = uVar37 + uVar27;
  uVar34 = uVar38 + uVar28;
  uVar15 = uVar34 + uVar13;
  uVar20 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[6]);
  uVar2 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[6] >> 0x20);
  uVar16 = uVar15 + uVar20;
  uVar26 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[5]);
  uVar39 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[5] >> 0x20);
  uVar18 = uVar16 + uVar26;
  uVar10 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[4]);
  uVar7 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[4] >> 0x20);
  uVar19 = uVar18 + uVar10;
  uVar4 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[3]);
  uVar17 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[3] >> 0x20);
  uVar22 = uVar19 + uVar4;
  uVar5 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[2]);
  uVar24 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[2] >> 0x20);
  uVar23 = uVar22 + uVar5;
  uVar8 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[1]);
  uVar33 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[1] >> 0x20);
  uVar9 = uVar23 + uVar8;
  param_1[8] = uVar9 + uVar25;
  uVar20 = (uint)CARRY4(uVar12,uVar29) + (uint)CARRY4(uVar30,uVar3) + (uint)CARRY4(uVar31,uVar35) +
           (uint)CARRY4(uVar32,uVar21) + (uint)CARRY4(uVar36,uVar1) + (uint)CARRY4(uVar37,uVar27) +
           (uint)CARRY4(uVar38,uVar28) + (uint)CARRY4(uVar34,uVar13) + (uint)CARRY4(uVar15,uVar20) +
           (uint)CARRY4(uVar16,uVar26) + (uint)CARRY4(uVar18,uVar10) + (uint)CARRY4(uVar19,uVar4) +
           (uint)CARRY4(uVar22,uVar5) + (uint)CARRY4(uVar23,uVar8) + (uint)CARRY4(uVar9,uVar25);
  uVar26 = uVar14 + uVar2;
  uVar28 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[7]);
  uVar25 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[7] >> 0x20);
  uVar12 = uVar26 + uVar39;
  uVar21 = uVar12 + uVar7;
  uVar8 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[6]);
  uVar10 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[6] >> 0x20);
  uVar27 = uVar21 + uVar17;
  uVar34 = uVar27 + uVar24;
  uVar19 = uVar34 + uVar33;
  uVar22 = uVar19 + uVar28;
  uVar23 = uVar22 + uVar8;
  uVar1 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[5]);
  uVar30 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[5] >> 0x20);
  uVar29 = uVar23 + uVar1;
  uVar3 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[4]);
  uVar16 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[4] >> 0x20);
  uVar35 = uVar29 + uVar3;
  uVar4 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[3]);
  uVar18 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[3] >> 0x20);
  uVar5 = uVar35 + uVar4;
  uVar9 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[2]);
  uVar15 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[2] >> 0x20);
  uVar13 = uVar5 + uVar9;
  uVar19 = (uint)CARRY4(uVar14,uVar2) + (uint)CARRY4(uVar26,uVar39) + (uint)CARRY4(uVar12,uVar7) +
           (uint)CARRY4(uVar21,uVar17) + (uint)CARRY4(uVar27,uVar24) + (uint)CARRY4(uVar34,uVar33) +
           (uint)CARRY4(uVar19,uVar28) + (uint)CARRY4(uVar22,uVar8) + (uint)CARRY4(uVar23,uVar1) +
           (uint)CARRY4(uVar29,uVar3) + (uint)CARRY4(uVar35,uVar4) + (uint)CARRY4(uVar5,uVar9) +
           (uint)CARRY4(uVar13,uVar20);
  param_1[9] = uVar13 + uVar20;
  uVar12 = uVar25 + uVar10;
  uVar1 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[7]);
  uVar4 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[7] >> 0x20);
  uVar8 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[6]);
  uVar22 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[6] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[5]);
  uVar2 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[5] >> 0x20);
  uVar14 = uVar12 + uVar30;
  uVar17 = uVar14 + uVar16;
  uVar21 = uVar17 + uVar18;
  uVar27 = uVar21 + uVar15;
  uVar33 = uVar27 + uVar1;
  uVar9 = uVar33 + uVar8;
  uVar13 = uVar9 + uVar5;
  uVar28 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[4]);
  uVar7 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[4] >> 0x20);
  uVar20 = uVar13 + uVar28;
  uVar3 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[3]);
  uVar34 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[3] >> 0x20);
  uVar26 = uVar20 + uVar3;
  param_1[10] = uVar26 + uVar19;
  uVar27 = (uint)CARRY4(uVar25,uVar10) + (uint)CARRY4(uVar12,uVar30) + (uint)CARRY4(uVar14,uVar16) +
           (uint)CARRY4(uVar17,uVar18) + (uint)CARRY4(uVar21,uVar15) + (uint)CARRY4(uVar27,uVar1) +
           (uint)CARRY4(uVar33,uVar8) + (uint)CARRY4(uVar9,uVar5) + (uint)CARRY4(uVar13,uVar28) +
           (uint)CARRY4(uVar20,uVar3) + (uint)CARRY4(uVar26,uVar19);
  uVar8 = uVar4 + uVar22;
  uVar28 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[7]);
  uVar17 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[7] >> 0x20);
  uVar15 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[6]);
  uVar33 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[6] >> 0x20);
  uVar21 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[5]);
  uVar5 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[5] >> 0x20);
  uVar3 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[4]);
  uVar1 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[4] >> 0x20);
  uVar9 = uVar8 + uVar2;
  uVar13 = uVar9 + uVar7;
  uVar20 = uVar13 + uVar34;
  uVar26 = uVar20 + uVar28;
  uVar10 = uVar26 + uVar15;
  uVar12 = uVar10 + uVar21;
  uVar14 = uVar12 + uVar3;
  param_1[0xb] = uVar14 + uVar27;
  uVar4 = (uint)CARRY4(uVar4,uVar22) + (uint)CARRY4(uVar8,uVar2) + (uint)CARRY4(uVar9,uVar7) +
          (uint)CARRY4(uVar13,uVar34) + (uint)CARRY4(uVar20,uVar28) + (uint)CARRY4(uVar26,uVar15) +
          (uint)CARRY4(uVar10,uVar21) + (uint)CARRY4(uVar12,uVar3) + (uint)CARRY4(uVar14,uVar27);
  uVar21 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[7]);
  uVar14 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[7] >> 0x20);
  uVar12 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[6]);
  uVar7 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[6] >> 0x20);
  uVar8 = uVar17 + uVar33;
  uVar9 = uVar8 + uVar5;
  uVar2 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[5]);
  uVar3 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[5] >> 0x20);
  uVar13 = uVar9 + uVar1;
  uVar20 = uVar13 + uVar21;
  uVar26 = uVar20 + uVar12;
  uVar10 = uVar26 + uVar2;
  uVar12 = (uint)CARRY4(uVar17,uVar33) + (uint)CARRY4(uVar8,uVar5) + (uint)CARRY4(uVar9,uVar1) +
           (uint)CARRY4(uVar13,uVar21) + (uint)CARRY4(uVar20,uVar12) + (uint)CARRY4(uVar26,uVar2) +
           (uint)CARRY4(uVar10,uVar4);
  param_1[0xc] = uVar10 + uVar4;
  uVar2 = uVar14 + uVar7;
  uVar10 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[7]);
  uVar4 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[7] >> 0x20);
  uVar20 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[6]);
  uVar1 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[6] >> 0x20);
  uVar5 = uVar2 + uVar3;
  uVar8 = uVar5 + uVar10;
  uVar9 = uVar8 + uVar20;
  param_1[0xd] = uVar9 + uVar12;
  uVar26 = param_2[7];
  uVar13 = param_3[7];
  uVar7 = (uint)CARRY4(uVar14,uVar7) + (uint)CARRY4(uVar2,uVar3) + (uint)CARRY4(uVar5,uVar10) +
          (uint)CARRY4(uVar8,uVar20) + (uint)CARRY4(uVar9,uVar12);
  uVar2 = (uint)((ulonglong)uVar26 * (ulonglong)uVar13);
  uVar3 = uVar4 + uVar1;
  uVar5 = uVar3 + uVar2;
  param_1[0xe] = uVar5 + uVar7;
  param_1[0xf] = (int)((ulonglong)uVar26 * (ulonglong)uVar13 >> 0x20) +
                 (uint)CARRY4(uVar4,uVar1) + (uint)CARRY4(uVar3,uVar2) + (uint)CARRY4(uVar5,uVar7);
  FUN_0c7698e8(param_1);
  return;
}


