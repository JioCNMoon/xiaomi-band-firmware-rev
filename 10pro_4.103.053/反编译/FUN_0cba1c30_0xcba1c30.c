// FUN_0cba1c30 @ 0xcba1c30  (thumb)

void FUN_0cba1c30(uint *param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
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
  int iVar30;
  int iVar31;
  uint *puVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  int iVar40;
  uint *puVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  bool bVar50;
  uint *puVar51;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  uint uStack_4c;
  int *piStack_48;
  int iStack_44;
  int iStack_40;
  uint *puStack_30;
  uint *puStack_2c;
  
  if (param_1 == param_2) {
    param_2 = (uint *)(iRam2014fb28 + 0x580);
    puVar13 = param_2;
    puVar3 = param_1;
    do {
      uVar6 = *puVar3;
      uVar5 = puVar3[1];
      uVar2 = puVar3[2];
      uVar4 = puVar3[3];
      puVar3 = puVar3 + 4;
      *puVar13 = uVar6;
      puVar13[1] = uVar5;
      puVar13[2] = uVar2;
      puVar13[3] = uVar4;
      puVar13 = puVar13 + 4;
    } while (puVar3 != param_1 + 0x10);
  }
  else if (param_1 == param_3) {
    param_3 = (uint *)(iRam2014fb28 + 0x580);
    puVar13 = param_3;
    puVar3 = param_1;
    do {
      uVar6 = *puVar3;
      uVar5 = puVar3[1];
      uVar2 = puVar3[2];
      uVar4 = puVar3[3];
      puVar3 = puVar3 + 4;
      *puVar13 = uVar6;
      puVar13[1] = uVar5;
      puVar13[2] = uVar2;
      puVar13[3] = uVar4;
      puVar13 = puVar13 + 4;
    } while (puVar3 != param_1 + 0x10);
  }
  *param_1 = 0;
  func_0x0cbbb510(param_1 + 1,0,0x3c);
  uVar6 = (uint)((ulonglong)*param_2 * (ulonglong)*param_3 >> 0x20);
  *param_1 = (uint)((ulonglong)*param_2 * (ulonglong)*param_3);
  uVar4 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[1]);
  uVar8 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[1] >> 0x20);
  uVar7 = uVar6 + uVar4;
  uVar5 = (uint)((ulonglong)param_2[1] * (ulonglong)*param_3);
  uVar2 = (uint)((ulonglong)param_2[1] * (ulonglong)*param_3 >> 0x20);
  param_1[1] = uVar5 + uVar7;
  uVar33 = (uint)CARRY4(uVar6,uVar4) + (uint)CARRY4(uVar5,uVar7);
  uVar17 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[2]);
  uVar5 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[2] >> 0x20);
  uVar6 = uVar8 + uVar2;
  uVar24 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[1]);
  uVar21 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[1] >> 0x20);
  uVar4 = (uint)((ulonglong)param_2[2] * (ulonglong)*param_3);
  uVar42 = (uint)((ulonglong)param_2[2] * (ulonglong)*param_3 >> 0x20);
  uVar7 = uVar6 + uVar17;
  uVar9 = uVar7 + uVar24;
  uVar10 = uVar9 + uVar4;
  param_1[2] = uVar10 + uVar33;
  uVar4 = (uint)CARRY4(uVar8,uVar2) + (uint)CARRY4(uVar6,uVar17) + (uint)CARRY4(uVar7,uVar24) +
          (uint)CARRY4(uVar9,uVar4) + (uint)CARRY4(uVar10,uVar33);
  uVar24 = uVar5 + uVar21;
  uVar34 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[3]);
  uVar6 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[3] >> 0x20);
  uVar18 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[1]);
  uVar33 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[1] >> 0x20);
  uVar14 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[2]);
  uVar2 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[2] >> 0x20);
  uVar25 = (uint)((ulonglong)param_2[3] * (ulonglong)*param_3);
  uVar11 = (uint)((ulonglong)param_2[3] * (ulonglong)*param_3 >> 0x20);
  uVar7 = uVar24 + uVar42;
  uVar8 = uVar7 + uVar34;
  uVar9 = uVar8 + uVar14;
  uVar10 = uVar9 + uVar18;
  uVar17 = uVar10 + uVar25;
  param_1[3] = uVar17 + uVar4;
  uVar35 = (uint)CARRY4(uVar5,uVar21) + (uint)CARRY4(uVar24,uVar42) + (uint)CARRY4(uVar7,uVar34) +
           (uint)CARRY4(uVar8,uVar14) + (uint)CARRY4(uVar9,uVar18) + (uint)CARRY4(uVar10,uVar25) +
           (uint)CARRY4(uVar17,uVar4);
  uVar10 = uVar6 + uVar2;
  uVar4 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[4]);
  uVar22 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[4] >> 0x20);
  uVar42 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[3]);
  uVar19 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[3] >> 0x20);
  uVar43 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[2]);
  uVar7 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[2] >> 0x20);
  uVar9 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[1]);
  uVar26 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[1] >> 0x20);
  uVar17 = uVar10 + uVar33;
  uVar24 = uVar17 + uVar11;
  uVar14 = uVar24 + uVar4;
  uVar18 = uVar14 + uVar42;
  uVar21 = uVar18 + uVar43;
  uVar25 = uVar21 + uVar9;
  uVar5 = (uint)((ulonglong)param_2[4] * (ulonglong)*param_3);
  uVar8 = (uint)((ulonglong)param_2[4] * (ulonglong)*param_3 >> 0x20);
  uVar34 = uVar25 + uVar5;
  param_1[4] = uVar34 + uVar35;
  uVar36 = (uint)CARRY4(uVar6,uVar2) + (uint)CARRY4(uVar10,uVar33) + (uint)CARRY4(uVar17,uVar11) +
           (uint)CARRY4(uVar24,uVar4) + (uint)CARRY4(uVar14,uVar42) + (uint)CARRY4(uVar18,uVar43) +
           (uint)CARRY4(uVar21,uVar9) + (uint)CARRY4(uVar25,uVar5) + (uint)CARRY4(uVar34,uVar35);
  uVar43 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[5]);
  uVar27 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[5] >> 0x20);
  uVar10 = uVar22 + uVar19;
  uVar44 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[4]);
  uVar20 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[4] >> 0x20);
  uVar23 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[3]);
  uVar2 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[3] >> 0x20);
  uVar9 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[2]);
  uVar4 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[2] >> 0x20);
  uVar24 = uVar10 + uVar7;
  uVar11 = uVar24 + uVar26;
  uVar14 = uVar11 + uVar8;
  uVar18 = uVar14 + uVar43;
  uVar21 = uVar18 + uVar44;
  uVar25 = uVar21 + uVar23;
  uVar5 = uVar25 + uVar9;
  uVar34 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[1]);
  uVar17 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[1] >> 0x20);
  uVar6 = uVar5 + uVar34;
  uVar42 = (uint)((ulonglong)param_2[5] * (ulonglong)*param_3);
  uVar33 = (uint)((ulonglong)param_2[5] * (ulonglong)*param_3 >> 0x20);
  uVar35 = uVar6 + uVar42;
  param_1[5] = uVar35 + uVar36;
  uVar23 = (uint)CARRY4(uVar22,uVar19) + (uint)CARRY4(uVar10,uVar7) + (uint)CARRY4(uVar24,uVar26) +
           (uint)CARRY4(uVar11,uVar8) + (uint)CARRY4(uVar14,uVar43) + (uint)CARRY4(uVar18,uVar44) +
           (uint)CARRY4(uVar21,uVar23) + (uint)CARRY4(uVar25,uVar9) + (uint)CARRY4(uVar5,uVar34) +
           (uint)CARRY4(uVar6,uVar42) + (uint)CARRY4(uVar35,uVar36);
  uVar43 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[6]);
  uVar21 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[6] >> 0x20);
  uVar26 = uVar27 + uVar20;
  uVar37 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[5]);
  uVar45 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[5] >> 0x20);
  uVar25 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[4]);
  uVar22 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[4] >> 0x20);
  uVar36 = uVar26 + uVar2;
  uVar44 = uVar36 + uVar4;
  uVar28 = uVar44 + uVar17;
  uVar29 = uVar28 + uVar33;
  uVar11 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[3]);
  uVar24 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[3] >> 0x20);
  uVar5 = uVar29 + uVar43;
  uVar6 = uVar5 + uVar37;
  uVar7 = uVar6 + uVar25;
  uVar8 = uVar7 + uVar11;
  uVar34 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[2]);
  uVar19 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[2] >> 0x20);
  uVar9 = uVar8 + uVar34;
  uVar14 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[1]);
  uVar38 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[1] >> 0x20);
  uVar10 = uVar9 + uVar14;
  uVar42 = (uint)((ulonglong)param_2[6] * (ulonglong)*param_3);
  uVar18 = (uint)((ulonglong)param_2[6] * (ulonglong)*param_3 >> 0x20);
  uVar35 = uVar10 + uVar42;
  param_1[6] = uVar35 + uVar23;
  uVar33 = (uint)CARRY4(uVar27,uVar20) + (uint)CARRY4(uVar26,uVar2) + (uint)CARRY4(uVar36,uVar4) +
           (uint)CARRY4(uVar44,uVar17) + (uint)CARRY4(uVar28,uVar33) + (uint)CARRY4(uVar29,uVar43) +
           (uint)CARRY4(uVar5,uVar37) + (uint)CARRY4(uVar6,uVar25) + (uint)CARRY4(uVar7,uVar11) +
           (uint)CARRY4(uVar8,uVar34) + (uint)CARRY4(uVar9,uVar14) + (uint)CARRY4(uVar10,uVar42) +
           (uint)CARRY4(uVar35,uVar23);
  uVar46 = uVar21 + uVar45;
  uVar11 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[7]);
  uVar14 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[7] >> 0x20);
  uVar42 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[6]);
  uVar36 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[6] >> 0x20);
  uVar47 = uVar46 + uVar22;
  uVar48 = uVar47 + uVar24;
  uVar49 = uVar48 + uVar19;
  uVar6 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[5]);
  uVar5 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[5] >> 0x20);
  uVar43 = uVar49 + uVar38;
  uVar20 = uVar43 + uVar18;
  uVar23 = uVar20 + uVar11;
  uVar26 = uVar23 + uVar42;
  uVar27 = uVar26 + uVar6;
  uVar7 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[4]);
  uVar44 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[4] >> 0x20);
  uVar28 = uVar27 + uVar7;
  uVar8 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[3]);
  uVar25 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[3] >> 0x20);
  uVar29 = uVar28 + uVar8;
  uVar9 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[2]);
  uVar2 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[2] >> 0x20);
  uVar37 = uVar29 + uVar9;
  uVar4 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[1]);
  uVar34 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[1] >> 0x20);
  uVar39 = uVar37 + uVar4;
  uVar10 = (uint)((ulonglong)param_2[7] * (ulonglong)*param_3);
  uVar35 = (uint)((ulonglong)param_2[7] * (ulonglong)*param_3 >> 0x20);
  uVar17 = uVar39 + uVar10;
  uVar29 = (uint)CARRY4(uVar21,uVar45) + (uint)CARRY4(uVar46,uVar22) + (uint)CARRY4(uVar47,uVar24) +
           (uint)CARRY4(uVar48,uVar19) + (uint)CARRY4(uVar49,uVar38) + (uint)CARRY4(uVar43,uVar18) +
           (uint)CARRY4(uVar20,uVar11) + (uint)CARRY4(uVar23,uVar42) + (uint)CARRY4(uVar26,uVar6) +
           (uint)CARRY4(uVar27,uVar7) + (uint)CARRY4(uVar28,uVar8) + (uint)CARRY4(uVar29,uVar9) +
           (uint)CARRY4(uVar37,uVar4) + (uint)CARRY4(uVar39,uVar10) + (uint)CARRY4(uVar17,uVar33);
  param_1[7] = uVar17 + uVar33;
  uVar37 = uVar14 + uVar36;
  uVar38 = uVar37 + uVar5;
  uVar39 = uVar38 + uVar44;
  uVar17 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[7]);
  uVar18 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[7] >> 0x20);
  uVar45 = uVar39 + uVar25;
  uVar46 = uVar45 + uVar2;
  uVar47 = uVar46 + uVar34;
  uVar43 = uVar47 + uVar35;
  uVar19 = uVar43 + uVar17;
  uVar24 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[6]);
  uVar4 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[6] >> 0x20);
  uVar20 = uVar19 + uVar24;
  uVar33 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[5]);
  uVar48 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[5] >> 0x20);
  uVar22 = uVar20 + uVar33;
  uVar11 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[4]);
  uVar8 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[4] >> 0x20);
  uVar23 = uVar22 + uVar11;
  uVar6 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[3]);
  uVar21 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[3] >> 0x20);
  uVar26 = uVar23 + uVar6;
  uVar7 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[2]);
  uVar28 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[2] >> 0x20);
  uVar27 = uVar26 + uVar7;
  uVar9 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[1]);
  uVar42 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[1] >> 0x20);
  uVar10 = uVar27 + uVar9;
  param_1[8] = uVar10 + uVar29;
  uVar24 = (uint)CARRY4(uVar14,uVar36) + (uint)CARRY4(uVar37,uVar5) + (uint)CARRY4(uVar38,uVar44) +
           (uint)CARRY4(uVar39,uVar25) + (uint)CARRY4(uVar45,uVar2) + (uint)CARRY4(uVar46,uVar34) +
           (uint)CARRY4(uVar47,uVar35) + (uint)CARRY4(uVar43,uVar17) + (uint)CARRY4(uVar19,uVar24) +
           (uint)CARRY4(uVar20,uVar33) + (uint)CARRY4(uVar22,uVar11) + (uint)CARRY4(uVar23,uVar6) +
           (uint)CARRY4(uVar26,uVar7) + (uint)CARRY4(uVar27,uVar9) + (uint)CARRY4(uVar10,uVar29);
  uVar33 = uVar18 + uVar4;
  uVar35 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[7]);
  uVar29 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[7] >> 0x20);
  uVar14 = uVar33 + uVar48;
  uVar25 = uVar14 + uVar8;
  uVar9 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[6]);
  uVar11 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[6] >> 0x20);
  uVar34 = uVar25 + uVar21;
  uVar43 = uVar34 + uVar28;
  uVar23 = uVar43 + uVar42;
  uVar26 = uVar23 + uVar35;
  uVar27 = uVar26 + uVar9;
  uVar2 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[5]);
  uVar37 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[5] >> 0x20);
  uVar36 = uVar27 + uVar2;
  uVar5 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[4]);
  uVar20 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[4] >> 0x20);
  uVar44 = uVar36 + uVar5;
  uVar6 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[3]);
  uVar22 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[3] >> 0x20);
  uVar7 = uVar44 + uVar6;
  uVar10 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[2]);
  uVar19 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[2] >> 0x20);
  uVar17 = uVar7 + uVar10;
  uVar23 = (uint)CARRY4(uVar18,uVar4) + (uint)CARRY4(uVar33,uVar48) + (uint)CARRY4(uVar14,uVar8) +
           (uint)CARRY4(uVar25,uVar21) + (uint)CARRY4(uVar34,uVar28) + (uint)CARRY4(uVar43,uVar42) +
           (uint)CARRY4(uVar23,uVar35) + (uint)CARRY4(uVar26,uVar9) + (uint)CARRY4(uVar27,uVar2) +
           (uint)CARRY4(uVar36,uVar5) + (uint)CARRY4(uVar44,uVar6) + (uint)CARRY4(uVar7,uVar10) +
           (uint)CARRY4(uVar17,uVar24);
  param_1[9] = uVar17 + uVar24;
  uVar14 = uVar29 + uVar11;
  uVar2 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[7]);
  uVar6 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[7] >> 0x20);
  uVar9 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[6]);
  uVar26 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[6] >> 0x20);
  uVar7 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[5]);
  uVar4 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[5] >> 0x20);
  uVar18 = uVar14 + uVar37;
  uVar21 = uVar18 + uVar20;
  uVar25 = uVar21 + uVar22;
  uVar34 = uVar25 + uVar19;
  uVar42 = uVar34 + uVar2;
  uVar10 = uVar42 + uVar9;
  uVar17 = uVar10 + uVar7;
  uVar35 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[4]);
  uVar8 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[4] >> 0x20);
  uVar24 = uVar17 + uVar35;
  uVar5 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[3]);
  uVar43 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[3] >> 0x20);
  uVar33 = uVar24 + uVar5;
  param_1[10] = uVar33 + uVar23;
  uVar34 = (uint)CARRY4(uVar29,uVar11) + (uint)CARRY4(uVar14,uVar37) + (uint)CARRY4(uVar18,uVar20) +
           (uint)CARRY4(uVar21,uVar22) + (uint)CARRY4(uVar25,uVar19) + (uint)CARRY4(uVar34,uVar2) +
           (uint)CARRY4(uVar42,uVar9) + (uint)CARRY4(uVar10,uVar7) + (uint)CARRY4(uVar17,uVar35) +
           (uint)CARRY4(uVar24,uVar5) + (uint)CARRY4(uVar33,uVar23);
  uVar9 = uVar6 + uVar26;
  uVar35 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[7]);
  uVar21 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[7] >> 0x20);
  uVar19 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[6]);
  uVar42 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[6] >> 0x20);
  uVar25 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[5]);
  uVar7 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[5] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[4]);
  uVar2 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[4] >> 0x20);
  uVar10 = uVar9 + uVar4;
  uVar17 = uVar10 + uVar8;
  uVar24 = uVar17 + uVar43;
  uVar33 = uVar24 + uVar35;
  uVar11 = uVar33 + uVar19;
  uVar14 = uVar11 + uVar25;
  uVar18 = uVar14 + uVar5;
  param_1[0xb] = uVar18 + uVar34;
  uVar6 = (uint)CARRY4(uVar6,uVar26) + (uint)CARRY4(uVar9,uVar4) + (uint)CARRY4(uVar10,uVar8) +
          (uint)CARRY4(uVar17,uVar43) + (uint)CARRY4(uVar24,uVar35) + (uint)CARRY4(uVar33,uVar19) +
          (uint)CARRY4(uVar11,uVar25) + (uint)CARRY4(uVar14,uVar5) + (uint)CARRY4(uVar18,uVar34);
  uVar25 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[7]);
  uVar18 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[7] >> 0x20);
  uVar14 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[6]);
  uVar8 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[6] >> 0x20);
  uVar9 = uVar21 + uVar42;
  uVar10 = uVar9 + uVar7;
  uVar4 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[5]);
  uVar5 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[5] >> 0x20);
  uVar17 = uVar10 + uVar2;
  uVar24 = uVar17 + uVar25;
  uVar33 = uVar24 + uVar14;
  uVar11 = uVar33 + uVar4;
  uVar14 = (uint)CARRY4(uVar21,uVar42) + (uint)CARRY4(uVar9,uVar7) + (uint)CARRY4(uVar10,uVar2) +
           (uint)CARRY4(uVar17,uVar25) + (uint)CARRY4(uVar24,uVar14) + (uint)CARRY4(uVar33,uVar4) +
           (uint)CARRY4(uVar11,uVar6);
  param_1[0xc] = uVar11 + uVar6;
  uVar4 = uVar18 + uVar8;
  uVar11 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[7]);
  uVar6 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[7] >> 0x20);
  uVar24 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[6]);
  uVar2 = (uint)((ulonglong)param_2[7] * (ulonglong)param_3[6] >> 0x20);
  uVar7 = uVar4 + uVar5;
  uVar9 = uVar7 + uVar11;
  uVar10 = uVar9 + uVar24;
  param_1[0xd] = uVar10 + uVar14;
  uVar33 = param_2[7];
  uVar17 = param_3[7];
  uVar8 = (uint)CARRY4(uVar18,uVar8) + (uint)CARRY4(uVar4,uVar5) + (uint)CARRY4(uVar7,uVar11) +
          (uint)CARRY4(uVar9,uVar24) + (uint)CARRY4(uVar10,uVar14);
  uVar4 = (uint)((ulonglong)uVar33 * (ulonglong)uVar17);
  uVar5 = uVar6 + uVar2;
  uVar7 = uVar5 + uVar4;
  param_1[0xe] = uVar7 + uVar8;
  param_1[0xf] = (int)((ulonglong)uVar33 * (ulonglong)uVar17 >> 0x20) +
                 (uint)CARRY4(uVar6,uVar2) + (uint)CARRY4(uVar5,uVar4) + (uint)CARRY4(uVar7,uVar8);
  iVar31 = iRam2014fb28;
  puVar3 = (uint *)(iRam2014fb28 + 0x300);
  puVar13 = param_1;
  do {
    uVar6 = *puVar13;
    uVar5 = puVar13[1];
    uVar4 = puVar13[2];
    uVar2 = puVar13[3];
    puVar13 = puVar13 + 4;
    *puVar3 = uVar6;
    puVar3[1] = uVar5;
    puVar3[2] = uVar4;
    puVar3[3] = uVar2;
    puVar3 = puVar3 + 4;
  } while (puVar13 != param_1 + 0x10);
  uVar2 = *(uint *)(iVar31 + 0x338);
  iVar30 = *(int *)(iVar31 + 0x334);
  iVar40 = *(int *)(iVar31 + 0x330);
  iVar12 = *(int *)(iVar31 + 0x32c);
  *(undefined4 *)(iVar31 + 0x2c4) = 0xffffffff;
  *(undefined4 *)(iVar31 + 0x2c8) = 0xffffffff;
  *(undefined4 *)(iVar31 + 0x2cc) = 0;
  *(undefined4 *)(iVar31 + 0x2d0) = 0;
  *(undefined4 *)(iVar31 + 0x280) = 0;
  *(undefined4 *)(iVar31 + 0x284) = 0;
  puVar13 = (uint *)(iVar31 + 0x280);
  *(int *)(iVar31 + 0x29c) = *(int *)(iVar31 + 0x33c);
  *(uint *)(iVar31 + 0x298) = uVar2;
  *(int *)(iVar31 + 0x294) = iVar30;
  *(int *)(iVar31 + 0x290) = iVar40;
  *(undefined4 *)(iVar31 + 0x2d4) = 0;
  *(undefined4 *)(iVar31 + 0x2dc) = 0xffffffff;
  *(undefined4 *)(iVar31 + 0x2c0) = 0xffffffff;
  *(undefined4 *)(iVar31 + 0x2d8) = 1;
  *(undefined4 *)(iVar31 + 0x2e0) = 0;
  *(undefined4 *)(iVar31 + 0x288) = 0;
  *(undefined4 *)(iVar31 + 0x2a0) = 0;
  *(int *)(iVar31 + 0x28c) = iVar12;
  if ((*(int *)(iVar31 + 0x33c) == -1) &&
     ((1 < uVar2 || ((uVar2 != 0 && ((iVar30 != 0 || iVar40 != 0) || iVar12 != 0)))))) {
    *(undefined4 *)(iVar31 + 0x280) = 1;
    iVar15 = -1;
    if (iVar12 != 0) {
      iVar15 = iVar12 + -1;
    }
    uVar4 = (uint)(iVar12 == 0);
    *(int *)(iVar31 + 0x28c) = iVar15;
    if (iVar40 == 0) {
      *(uint *)(iVar31 + 0x290) = -uVar4;
      if (iVar30 != 0) goto LAB_0cba1600;
LAB_0cba15d6:
      *(uint *)(iVar31 + 0x294) = -uVar4;
      uVar5 = uVar4;
      if (uVar2 != 1) goto LAB_0cba1610;
LAB_0cba15e0:
      iVar30 = -uVar5;
      iVar12 = iVar30;
    }
    else {
      *(uint *)(iVar31 + 0x290) = iVar40 - uVar4;
      uVar4 = 0;
      if (iVar30 == 0) goto LAB_0cba15d6;
LAB_0cba1600:
      iVar30 = iVar30 - uVar4;
      uVar5 = 0;
      uVar4 = 0;
      *(int *)(iVar31 + 0x294) = iVar30;
      if (uVar2 == 1) goto LAB_0cba15e0;
LAB_0cba1610:
      iVar30 = (uVar2 - 1) - uVar4;
      iVar12 = 0;
    }
    *(int *)(iVar31 + 0x298) = iVar30;
    *(int *)(iVar31 + 0x29c) = iVar12;
    *(int *)(iVar31 + 0x2a0) = iVar12;
  }
  iVar12 = *(uint *)(iVar31 + 0x280) * 2;
  *(uint *)(iVar31 + 0x284) = *(uint *)(iVar31 + 0x280) >> 0x1f;
  uVar4 = *(uint *)(iVar31 + 0x290) >> 0x1f | *(uint *)(iVar31 + 0x294) << 1;
  uVar5 = *(uint *)(iVar31 + 0x298) << 1 | *(uint *)(iVar31 + 0x294) >> 0x1f;
  uVar6 = *(uint *)(iVar31 + 0x29c) << 1 | *(uint *)(iVar31 + 0x298) >> 0x1f;
  uVar7 = *(uint *)(iVar31 + 0x290) << 1 | *(uint *)(iVar31 + 0x28c) >> 0x1f;
  uVar2 = *(uint *)(iVar31 + 0x29c) >> 0x1f | *(int *)(iVar31 + 0x2a0) << 1;
  iVar30 = *(uint *)(iVar31 + 0x28c) * 2;
  *(int *)(iVar31 + 0x28c) = iVar30;
  *(uint *)(iVar31 + 0x290) = uVar7;
  *(uint *)(iVar31 + 0x29c) = uVar6;
  *(uint *)(iVar31 + 0x2a0) = uVar2;
  *(int *)(iVar31 + 0x280) = iVar12;
  *(uint *)(iVar31 + 0x294) = uVar4;
  *(uint *)(iVar31 + 0x298) = uVar5;
  if ((uVar2 != 0) ||
     ((uVar6 == 0xffffffff &&
      ((1 < uVar5 || ((uVar5 != 0 && ((iVar30 != 0 || uVar7 != 0) || uVar4 != 0)))))))) {
    *(int *)(iVar31 + 0x280) = iVar12 + 1;
    if (iVar30 == 0) {
      iVar12 = -1;
    }
    else {
      iVar12 = iVar30 + -1;
    }
    uVar8 = (uint)(iVar30 == 0);
    *(int *)(iVar31 + 0x28c) = iVar12;
    if (uVar7 == 0) {
      *(uint *)(iVar31 + 0x290) = -uVar8;
      if (uVar4 != 0) goto LAB_0cba1570;
LAB_0cba1528:
      *(uint *)(iVar31 + 0x294) = -uVar8;
      uVar4 = uVar8;
      if (1 < uVar5) goto LAB_0cba157e;
LAB_0cba1532:
      if (uVar5 == 1) {
        uVar8 = -uVar4;
      }
      else {
        uVar8 = ~uVar4;
        uVar4 = 1;
      }
    }
    else {
      *(uint *)(iVar31 + 0x290) = uVar7 - uVar8;
      uVar8 = 0;
      if (uVar4 == 0) goto LAB_0cba1528;
LAB_0cba1570:
      iVar30 = uVar4 - uVar8;
      uVar4 = 0;
      uVar8 = 0;
      *(int *)(iVar31 + 0x294) = iVar30;
      if (uVar5 < 2) goto LAB_0cba1532;
LAB_0cba157e:
      uVar8 = (uVar5 - 1) - uVar8;
      uVar4 = 0;
    }
    bVar50 = uVar6 != 0xffffffff;
    if (bVar50) {
      uVar6 = uVar6 + 1;
    }
    *(uint *)(iVar31 + 0x298) = uVar8;
    if (bVar50) {
      iVar30 = uVar6 - uVar4;
      uVar4 = 1;
    }
    else {
      iVar30 = -uVar4;
    }
    *(int *)(iVar31 + 0x29c) = iVar30;
    if (uVar2 == 0) {
      iVar30 = -uVar4;
    }
    else {
      iVar30 = uVar2 - uVar4;
    }
    *(int *)(iVar31 + 0x2a0) = iVar30;
  }
  puVar3 = param_1;
  do {
    uVar2 = *puVar13;
    uVar4 = puVar13[1];
    uVar5 = puVar13[2];
    uVar6 = puVar13[3];
    puVar51 = puVar13 + 4;
    puVar13 = puVar13 + 4;
    *puVar3 = uVar2;
    puVar3[1] = uVar4;
    puVar3[2] = uVar5;
    puVar3[3] = uVar6;
    iVar30 = iRam2014fb28;
    puVar3 = puVar3 + 4;
  } while (puVar51 != (uint *)(iVar31 + 0x2c0));
  uVar5 = *(uint *)(iRam2014fb28 + 0x338) << 1 | *(uint *)(iRam2014fb28 + 0x334) >> 0x1f;
  uVar2 = *(int *)(iRam2014fb28 + 0x33c) << 1 | *(uint *)(iRam2014fb28 + 0x338) >> 0x1f;
  iVar31 = *(int *)(iRam2014fb28 + 0x2e0);
  uVar6 = *(uint *)(iRam2014fb28 + 0x334) << 1 | *(uint *)(iRam2014fb28 + 0x330) >> 0x1f;
  uVar7 = -(*(int *)(iRam2014fb28 + 0x33c) >> 0x1f);
  uVar4 = *(uint *)(iRam2014fb28 + 0x330) * 2;
  *(uint *)(iRam2014fb28 + 0x28c) = uVar4;
  *(uint *)(iVar30 + 0x290) = uVar6;
  *(undefined4 *)(iVar30 + 0x280) = 0;
  *(undefined4 *)(iVar30 + 0x284) = 0;
  *(uint *)(iVar30 + 0x298) = uVar2;
  *(uint *)(iVar30 + 0x29c) = uVar7;
  *(uint *)(iVar30 + 0x294) = uVar5;
  *(undefined4 *)(iVar30 + 0x288) = 0;
  *(undefined4 *)(iVar30 + 0x2a0) = 0;
  if (iVar31 == 0) {
    uVar8 = *(uint *)(iVar30 + 0x2dc);
    if (uVar8 < uVar7) {
      uVar9 = *(uint *)(iVar30 + 0x2d8);
LAB_0cba0dfc:
      puStack_2c = *(uint **)(iVar30 + 0x2d0);
      uVar10 = *(uint *)(iVar30 + 0x2d4);
      puStack_30 = *(uint **)(iVar30 + 0x2cc);
LAB_0cba0e08:
      if (*(int *)(iVar30 + 0x2c0) == 0) {
        iVar12 = *(int *)(iVar30 + 0x2c4);
        iVar31 = *(int *)(iVar30 + 0x2c8);
LAB_0cb9e942:
        uVar17 = 0;
        *(undefined4 *)(iVar30 + 0x280) = 0;
      }
      else {
        iVar12 = *(int *)(iVar30 + 0x2c4);
        uVar17 = 1;
        iVar31 = *(int *)(iVar30 + 0x2c8);
        *(int *)(iVar30 + 0x280) = -*(int *)(iVar30 + 0x2c0);
      }
      uVar24 = uVar17;
      if (iVar12 != 0) {
        uVar24 = iVar12 + uVar17;
        uVar17 = 1;
      }
      *(uint *)(iVar30 + 0x284) = -uVar24;
      uVar24 = uVar17;
      if (iVar31 != 0) {
        uVar24 = iVar31 + uVar17;
        uVar17 = 1;
      }
      *(uint *)(iVar30 + 0x288) = -uVar24;
      if (puStack_30 < uVar4) {
        iVar31 = (uVar4 - (int)puStack_30) - uVar17;
        uVar17 = 0;
      }
      else if (puStack_30 == (uint *)uVar4) {
        iVar31 = -uVar17;
      }
      else {
        iVar31 = (uVar4 - (int)puStack_30) - uVar17;
        uVar17 = 1;
      }
      *(int *)(iVar30 + 0x28c) = iVar31;
      if (puStack_2c < uVar6) {
        iVar31 = (uVar6 - (int)puStack_2c) - uVar17;
        uVar17 = 0;
      }
      else if (puStack_2c == (uint *)uVar6) {
        iVar31 = -uVar17;
      }
      else {
        iVar31 = (uVar6 - (int)puStack_2c) - uVar17;
        uVar17 = 1;
      }
      *(int *)(iVar30 + 0x290) = iVar31;
      if (uVar10 < uVar5) {
        iVar31 = (uVar5 - uVar10) - uVar17;
        uVar17 = 0;
      }
      else if (uVar10 == uVar5) {
        iVar31 = -uVar17;
      }
      else {
        iVar31 = (uVar5 - uVar10) - uVar17;
        uVar17 = 1;
      }
      *(int *)(iVar30 + 0x294) = iVar31;
      if (uVar9 < uVar2) {
        iVar31 = (uVar2 - uVar9) - uVar17;
        uVar17 = 0;
      }
      else if (uVar9 == uVar2) {
        iVar31 = -uVar17;
      }
      else {
        iVar31 = (uVar2 - uVar9) - uVar17;
        uVar17 = 1;
      }
      *(int *)(iVar30 + 0x298) = iVar31;
      if (uVar8 < uVar7) {
        uVar2 = uVar17 ^ 1;
        uVar17 = 0;
      }
      else if (uVar8 == uVar7) {
        uVar2 = -uVar17;
      }
      else {
        uVar2 = (uVar7 - uVar8) - uVar17;
        uVar17 = 1;
      }
      *(uint *)(iVar30 + 0x29c) = uVar2;
      *(uint *)(iVar30 + 0x2a0) = -uVar17;
    }
    else if (uVar8 <= uVar7) {
      uVar9 = *(uint *)(iVar30 + 0x2d8);
      if (uVar9 < uVar2) goto LAB_0cba0dfc;
      if (uVar2 < uVar9) goto LAB_0cb9e9e4;
      uVar10 = *(uint *)(iVar30 + 0x2d4);
      if (uVar10 < uVar5) {
        puStack_2c = *(uint **)(iVar30 + 0x2d0);
        puStack_30 = *(uint **)(iVar30 + 0x2cc);
        goto LAB_0cba0e08;
      }
      if (uVar5 < uVar10) goto LAB_0cb9e9e4;
      puStack_2c = *(uint **)(iVar30 + 0x2d0);
      if (puStack_2c < uVar6) {
        puStack_30 = *(uint **)(iVar30 + 0x2cc);
        goto LAB_0cba0e08;
      }
      if (uVar6 < puStack_2c) goto LAB_0cb9e9e4;
      puStack_30 = *(uint **)(iVar30 + 0x2cc);
      if (puStack_30 < uVar4) goto LAB_0cba0e08;
      if ((((uVar4 < puStack_30) || (*(int *)(iVar30 + 0x2c8) != 0)) ||
          (*(int *)(iVar30 + 0x2c4) != 0)) || (*(int *)(iVar30 + 0x2c0) != 0)) goto LAB_0cb9e9e4;
      iVar31 = 0;
      iVar12 = 0;
      goto LAB_0cb9e942;
    }
  }
LAB_0cb9e9e4:
  uVar2 = *param_1 + *(int *)(iVar30 + 0x280);
  *param_1 = uVar2;
  uVar4 = *(uint *)(iVar30 + 0x280);
  puVar13 = param_1 + 1;
  uVar5 = param_1[1] + *(int *)(iVar30 + 0x284);
  param_1[1] = uVar5;
  if (uVar2 < uVar4) {
    if (uVar5 < *(uint *)(iVar30 + 0x284)) {
      iVar31 = 1;
      goto LAB_0cb9eb14;
    }
    param_1[1] = uVar5 + 1;
    uVar4 = (uint)(uVar5 + 1 == 0);
LAB_0cb9ea30:
    uVar5 = param_1[2] + *(int *)(iVar30 + 0x288);
    param_1[2] = uVar5;
    if (uVar5 < *(uint *)(iVar30 + 0x288)) goto LAB_0cb9eb3a;
    if (uVar4 != 0) {
LAB_0cba0ed8:
      puStack_2c = param_1 + 2;
      uVar4 = (uint)(uVar5 + 1 == 0);
      *puStack_2c = uVar5 + 1;
    }
    uVar5 = param_1[3] + *(int *)(iVar30 + 0x28c);
    param_1[3] = uVar5;
    if (uVar5 < *(uint *)(iVar30 + 0x28c)) goto LAB_0cb9eb5e;
    if (uVar4 != 0) goto LAB_0cba0ee8;
LAB_0cb9ea72:
    uVar5 = param_1[4] + *(int *)(iVar30 + 0x290);
    param_1[4] = uVar5;
    if (uVar5 < *(uint *)(iVar30 + 0x290)) goto LAB_0cb9eb80;
    if (uVar4 != 0) {
LAB_0cba0ef6:
      param_1[4] = uVar5 + 1;
      uVar4 = (uint)(uVar5 + 1 == 0);
    }
    uVar5 = param_1[5] + *(int *)(iVar30 + 0x294);
    param_1[5] = uVar5;
    if (uVar5 < *(uint *)(iVar30 + 0x294)) goto LAB_0cb9eba4;
    if (uVar4 != 0) goto LAB_0cba0f06;
LAB_0cb9eab2:
    uVar5 = param_1[6] + *(int *)(iVar30 + 0x298);
    param_1[6] = uVar5;
    if (uVar5 < *(uint *)(iVar30 + 0x298)) goto LAB_0cb9ebc8;
    if (uVar4 != 0) {
LAB_0cba0e76:
      param_1[6] = uVar5 + 1;
      uVar4 = (uint)(uVar5 + 1 == 0);
    }
    uVar5 = param_1[7] + *(int *)(iVar30 + 0x29c);
    param_1[7] = uVar5;
    if (*(uint *)(iVar30 + 0x29c) <= uVar5) {
      if (uVar4 != 0) goto LAB_0cba0e86;
      uVar6 = param_1[8] + *(int *)(iVar30 + 0x2a0);
      param_1[8] = uVar6;
      uVar4 = 0;
      if (*(uint *)(iVar30 + 0x2a0) <= uVar6) goto LAB_0cb9ec18;
      goto LAB_0cb9ec12;
    }
LAB_0cb9ebec:
    param_1[7] = uVar5 + uVar4;
    uVar6 = param_1[8] + *(int *)(iVar30 + 0x2a0);
    param_1[8] = uVar6;
    if (uVar6 < *(uint *)(iVar30 + 0x2a0)) {
      uVar4 = 1;
LAB_0cb9ec12:
      puStack_30 = param_1 + 8;
      *puStack_30 = uVar6 + uVar4;
    }
    else {
LAB_0cba0eb0:
      puStack_30 = param_1 + 8;
      *puStack_30 = uVar6 + 1;
    }
  }
  else {
    if (*(uint *)(iVar30 + 0x284) <= uVar5) {
      uVar4 = 0;
      goto LAB_0cb9ea30;
    }
    iVar31 = 0;
LAB_0cb9eb14:
    *puVar13 = iVar31 + uVar5;
    uVar5 = param_1[2] + *(int *)(iVar30 + 0x288);
    param_1[2] = uVar5;
    if (*(uint *)(iVar30 + 0x288) <= uVar5) goto LAB_0cba0ed8;
    uVar4 = 1;
LAB_0cb9eb3a:
    puStack_2c = param_1 + 2;
    *puStack_2c = uVar5 + uVar4;
    uVar5 = param_1[3] + *(int *)(iVar30 + 0x28c);
    param_1[3] = uVar5;
    if (*(uint *)(iVar30 + 0x28c) <= uVar5) {
LAB_0cba0ee8:
      param_1[3] = uVar5 + 1;
      uVar4 = (uint)(uVar5 + 1 == 0);
      goto LAB_0cb9ea72;
    }
    uVar4 = 1;
LAB_0cb9eb5e:
    param_1[3] = uVar5 + uVar4;
    uVar5 = param_1[4] + *(int *)(iVar30 + 0x290);
    param_1[4] = uVar5;
    if (*(uint *)(iVar30 + 0x290) <= uVar5) goto LAB_0cba0ef6;
    uVar4 = 1;
LAB_0cb9eb80:
    param_1[4] = uVar5 + uVar4;
    uVar5 = *(int *)(iVar30 + 0x294) + param_1[5];
    param_1[5] = uVar5;
    if (*(uint *)(iVar30 + 0x294) <= uVar5) {
LAB_0cba0f06:
      param_1[5] = uVar5 + 1;
      uVar4 = (uint)(uVar5 + 1 == 0);
      goto LAB_0cb9eab2;
    }
    uVar4 = 1;
LAB_0cb9eba4:
    param_1[5] = uVar5 + uVar4;
    uVar5 = param_1[6] + *(int *)(iVar30 + 0x298);
    param_1[6] = uVar5;
    if (*(uint *)(iVar30 + 0x298) <= uVar5) goto LAB_0cba0e76;
    uVar4 = 1;
LAB_0cb9ebc8:
    param_1[6] = uVar5 + uVar4;
    uVar5 = param_1[7] + *(int *)(iVar30 + 0x29c);
    param_1[7] = uVar5;
    if (uVar5 < *(uint *)(iVar30 + 0x29c)) {
      uVar4 = 1;
      goto LAB_0cb9ebec;
    }
LAB_0cba0e86:
    uVar5 = uVar5 + 1;
    param_1[7] = uVar5;
    uVar6 = param_1[8] + *(int *)(iVar30 + 0x2a0);
    param_1[8] = uVar6;
    if (uVar6 < *(uint *)(iVar30 + 0x2a0)) {
      uVar4 = (uint)(uVar5 == 0);
      goto LAB_0cb9ec12;
    }
    if (uVar5 == 0) goto LAB_0cba0eb0;
  }
LAB_0cb9ec18:
  iVar31 = iRam2014fb28;
  puStack_2c = param_1 + 2;
  puStack_30 = param_1 + 8;
  puVar41 = param_1 + 7;
  puVar32 = param_1 + 6;
  puVar16 = param_1 + 5;
  puVar51 = param_1 + 4;
  puVar3 = param_1 + 3;
  uVar4 = *puStack_30;
  if (*(uint *)(iRam2014fb28 + 0x2e0) < uVar4) {
LAB_0cba0b42:
    uVar5 = *(uint *)(iRam2014fb28 + 0x2c0);
    if (uVar5 < uVar2) {
LAB_0cba0b4c:
      *param_1 = uVar2 - uVar5;
      uVar2 = *puVar13;
      uVar5 = *(uint *)(iVar31 + 0x2c4);
      iVar30 = 0;
      bVar50 = uVar2 == uVar5;
      if (uVar2 <= uVar5) goto LAB_0cb9ecc8;
LAB_0cba0b62:
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 0;
    }
    else {
      if (uVar5 == uVar2) {
LAB_0cb9ecb2:
        uVar2 = 0;
        iVar30 = 0;
      }
      else {
        uVar2 = uVar2 - uVar5;
        iVar30 = 1;
      }
      *param_1 = uVar2;
      uVar2 = *puVar13;
      uVar5 = *(uint *)(iVar31 + 0x2c4);
      bVar50 = uVar2 == uVar5;
      if (uVar5 < uVar2) goto LAB_0cba0b62;
LAB_0cb9ecc8:
      if (bVar50) {
        uVar2 = -iVar30;
      }
      else {
        uVar2 = (uVar2 - uVar5) - iVar30;
        iVar30 = 1;
      }
    }
    *puVar13 = uVar2;
    uVar5 = *(uint *)(iVar31 + 0x2c8);
    uVar2 = *puStack_2c;
    if (uVar5 < uVar2) {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 0;
    }
    else if (uVar2 == uVar5) {
      uVar2 = -iVar30;
    }
    else {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 1;
    }
    *puStack_2c = uVar2;
    uVar2 = *puVar3;
    uVar5 = *(uint *)(iVar31 + 0x2cc);
    if (uVar5 < uVar2) {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 0;
    }
    else if (uVar2 == uVar5) {
      uVar2 = -iVar30;
    }
    else {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 1;
    }
    *puVar3 = uVar2;
    uVar2 = *puVar51;
    uVar5 = *(uint *)(iVar31 + 0x2d0);
    if (uVar5 < uVar2) {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 0;
    }
    else if (uVar2 == uVar5) {
      uVar2 = -iVar30;
    }
    else {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 1;
    }
    *puVar51 = uVar2;
    uVar2 = *puVar16;
    uVar5 = *(uint *)(iVar31 + 0x2d4);
    if (uVar5 < uVar2) {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 0;
    }
    else if (uVar2 == uVar5) {
      uVar2 = -iVar30;
    }
    else {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 1;
    }
    *puVar16 = uVar2;
    uVar2 = *puVar32;
    uVar5 = *(uint *)(iVar31 + 0x2d8);
    if (uVar5 < uVar2) {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 0;
    }
    else if (uVar2 == uVar5) {
      uVar2 = -iVar30;
    }
    else {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 1;
    }
    *puVar32 = uVar2;
    uVar2 = *puVar41;
    uVar5 = *(uint *)(iVar31 + 0x2dc);
    if (uVar5 < uVar2) {
      *puVar41 = (uVar2 - uVar5) - iVar30;
      uVar6 = *(uint *)(iVar31 + 0x2e0);
      iVar30 = 0;
      if (uVar6 < uVar4) goto LAB_0cb9ed86;
LAB_0cba11d0:
      if (uVar6 == uVar4) {
        uVar2 = -iVar30;
      }
      else {
        uVar2 = (uVar4 - uVar6) - iVar30;
      }
    }
    else {
      if (uVar2 != uVar5) {
        uVar6 = (uVar2 - uVar5) - iVar30;
      }
      else {
        uVar6 = -iVar30;
      }
      *puVar41 = uVar6;
      uVar6 = *(uint *)(iVar31 + 0x2e0);
      if (uVar2 != uVar5) {
        iVar30 = 1;
      }
      if (uVar4 <= uVar6) goto LAB_0cba11d0;
LAB_0cb9ed86:
      uVar2 = (uVar4 - uVar6) - iVar30;
    }
    *puStack_30 = uVar2;
  }
  else if (*(uint *)(iRam2014fb28 + 0x2e0) <= uVar4) {
    if (*(uint *)(iRam2014fb28 + 0x2dc) < *puVar41) goto LAB_0cba0b42;
    if (*puVar41 < *(uint *)(iRam2014fb28 + 0x2dc)) goto LAB_0cb9ed92;
    if (*(uint *)(iRam2014fb28 + 0x2d8) < *puVar32) goto LAB_0cba0b42;
    if (*puVar32 < *(uint *)(iRam2014fb28 + 0x2d8)) goto LAB_0cb9ed92;
    if (*(uint *)(iRam2014fb28 + 0x2d4) < *puVar16) goto LAB_0cba0b42;
    if (*puVar16 < *(uint *)(iRam2014fb28 + 0x2d4)) goto LAB_0cb9ed92;
    if (*(uint *)(iRam2014fb28 + 0x2d0) < *puVar51) goto LAB_0cba0b42;
    if (*puVar51 < *(uint *)(iRam2014fb28 + 0x2d0)) goto LAB_0cb9ed92;
    if (*(uint *)(iRam2014fb28 + 0x2cc) < *puVar3) goto LAB_0cba0b42;
    if (*puVar3 < *(uint *)(iRam2014fb28 + 0x2cc)) goto LAB_0cb9ed92;
    if (*(uint *)(iRam2014fb28 + 0x2c8) < *puStack_2c) goto LAB_0cba0b42;
    if (*puStack_2c < *(uint *)(iRam2014fb28 + 0x2c8)) goto LAB_0cb9ed92;
    if (*(uint *)(iRam2014fb28 + 0x2c4) < *puVar13) goto LAB_0cba0b42;
    if (*puVar13 < *(uint *)(iRam2014fb28 + 0x2c4)) goto LAB_0cb9ed92;
    uVar5 = *(uint *)(iRam2014fb28 + 0x2c0);
    if (uVar2 <= uVar5) {
      if (uVar2 < uVar5) goto LAB_0cb9ed92;
      goto LAB_0cb9ecb2;
    }
    goto LAB_0cba0b4c;
  }
LAB_0cb9ed92:
  iVar31 = iRam2014fb28;
  uVar5 = *(uint *)(iRam2014fb28 + 0x328);
  uVar2 = *(uint *)(iRam2014fb28 + 0x33c);
  *(uint *)(iRam2014fb28 + 0x288) = uVar5;
  uVar6 = *(uint *)(iVar31 + 800);
  uVar4 = *(uint *)(iVar31 + 0x338);
  *(uint *)(iVar31 + 0x280) = uVar6;
  uVar7 = *(uint *)(iVar31 + 0x324);
  *(undefined4 *)(iVar31 + 0x28c) = 0;
  *(undefined4 *)(iVar31 + 0x290) = 0;
  *(uint *)(iVar31 + 0x298) = uVar4;
  *(uint *)(iVar31 + 0x29c) = uVar2;
  *(undefined4 *)(iVar31 + 0x294) = 0;
  *(undefined4 *)(iVar31 + 0x2a0) = 0;
  *(uint *)(iVar31 + 0x284) = uVar7;
  if (*(int *)(iVar31 + 0x2e0) == 0) {
    uVar8 = *(uint *)(iVar31 + 0x2dc);
    if (uVar8 < uVar2) {
      piStack_48 = *(int **)(iVar31 + 0x2d8);
LAB_0cba0b72:
      iStack_54 = *(int *)(iVar31 + 0x2d4);
      iStack_58 = *(int *)(iVar31 + 0x2d0);
      iStack_5c = *(int *)(iVar31 + 0x2cc);
      uStack_4c = *(uint *)(iVar31 + 0x2c8);
      uStack_50 = *(uint *)(iVar31 + 0x2c4);
LAB_0cba0b90:
      uVar9 = *(uint *)(iVar31 + 0x2c0);
      if (uVar9 < uVar6) {
LAB_0cba0b9c:
        iStack_40 = 0;
        iVar30 = 0;
        *(uint *)(iVar31 + 0x280) = uVar6 - uVar9;
        if (uVar7 <= uStack_50) goto LAB_0cb9ee52;
LAB_0cba0bb2:
        *(uint *)(iVar31 + 0x284) = (uVar7 - uStack_50) - iVar30;
        iStack_40 = 0;
        if (uVar5 <= uStack_4c) goto LAB_0cb9ee6c;
LAB_0cba0bc6:
        *(uint *)(iVar31 + 0x288) = (uVar5 - uStack_4c) - iStack_40;
        iStack_40 = 0;
      }
      else {
        if (uVar9 == uVar6) {
          iVar30 = 0;
          iVar12 = 0;
        }
        else {
          iVar12 = uVar6 - uVar9;
          iVar30 = 1;
        }
LAB_0cb9ee46:
        *(int *)(iVar31 + 0x280) = iVar12;
        iStack_40 = iVar30;
        if (uStack_50 < uVar7) goto LAB_0cba0bb2;
LAB_0cb9ee52:
        if (uStack_50 != uVar7) {
          iVar30 = (uVar7 - uStack_50) - iStack_40;
        }
        else {
          iVar30 = -iStack_40;
        }
        *(int *)(iVar31 + 0x284) = iVar30;
        if (uStack_50 != uVar7) {
          iStack_40 = 1;
        }
        if (uStack_4c < uVar5) goto LAB_0cba0bc6;
LAB_0cb9ee6c:
        if (uVar5 != uStack_4c) {
          iVar30 = (uVar5 - uStack_4c) - iStack_40;
        }
        else {
          iVar30 = -iStack_40;
        }
        *(int *)(iVar31 + 0x288) = iVar30;
        if (uVar5 != uStack_4c) {
          iStack_40 = 1;
        }
      }
      iVar30 = iStack_40;
      if (iStack_5c != 0) {
        iVar30 = iStack_40 + iStack_5c;
        iStack_40 = 1;
      }
      *(int *)(iVar31 + 0x28c) = -iVar30;
      iVar30 = iStack_40;
      if (iStack_58 != 0) {
        iVar30 = iStack_40 + iStack_58;
        iStack_40 = 1;
      }
      *(int *)(iVar31 + 0x290) = -iVar30;
      iVar30 = iStack_40;
      if (iStack_54 != 0) {
        iVar30 = iStack_54 + iStack_40;
        iStack_40 = 1;
      }
      *(int *)(iVar31 + 0x294) = -iVar30;
      if (piStack_48 < uVar4) {
        iVar30 = (uVar4 - (int)piStack_48) - iStack_40;
        iStack_40 = 0;
      }
      else if (piStack_48 == (int *)uVar4) {
        iVar30 = -iStack_40;
      }
      else {
        iVar30 = (uVar4 - (int)piStack_48) - iStack_40;
        iStack_40 = 1;
      }
      *(int *)(iVar31 + 0x298) = iVar30;
      if (uVar8 < uVar2) {
        iVar30 = (uVar2 - uVar8) - iStack_40;
        iStack_40 = 0;
      }
      else if (uVar8 == uVar2) {
        iVar30 = -iStack_40;
      }
      else {
        iVar30 = (uVar2 - uVar8) - iStack_40;
        iStack_40 = 1;
      }
      *(int *)(iVar31 + 0x29c) = iVar30;
      *(int *)(iVar31 + 0x2a0) = -iStack_40;
      iVar31 = iRam2014fb28;
    }
    else if (uVar8 <= uVar2) {
      piStack_48 = *(int **)(iVar31 + 0x2d8);
      if (piStack_48 < uVar4) goto LAB_0cba0b72;
      if (((uVar4 < piStack_48) || (*(int *)(iVar31 + 0x2d4) != 0)) ||
         ((*(int *)(iVar31 + 0x2d0) != 0 || (*(int *)(iVar31 + 0x2cc) != 0)))) goto LAB_0cb9ef02;
      uStack_4c = *(uint *)(iVar31 + 0x2c8);
      iStack_54 = 0;
      iStack_58 = 0;
      iStack_5c = 0;
      if (uStack_4c < uVar5) {
        uStack_50 = *(uint *)(iVar31 + 0x2c4);
        goto LAB_0cba0b90;
      }
      if (uVar5 < uStack_4c) goto LAB_0cb9ef02;
      uStack_50 = *(uint *)(iVar31 + 0x2c4);
      if (uStack_50 < uVar7) goto LAB_0cba0b90;
      if (uVar7 < uStack_50) goto LAB_0cb9ef02;
      uVar9 = *(uint *)(iVar31 + 0x2c0);
      if (uVar9 < uVar6) goto LAB_0cba0b9c;
      if (uVar6 < uVar9) goto LAB_0cb9ef02;
      iVar12 = 0;
      iVar30 = 0;
      goto LAB_0cb9ee46;
    }
  }
LAB_0cb9ef02:
  uVar2 = *param_1 + *(int *)(iVar31 + 0x280);
  *param_1 = uVar2;
  uVar4 = *(uint *)(iVar31 + 0x280);
  uVar5 = *puVar13 + *(int *)(iVar31 + 0x284);
  *puVar13 = uVar5;
  if (uVar2 < uVar4) {
    if (*(uint *)(iVar31 + 0x284) <= uVar5) {
      *puVar13 = uVar5 + 1;
      uVar4 = (uint)(uVar5 + 1 == 0);
      goto LAB_0cb9ef34;
    }
    iVar30 = 1;
LAB_0cba0832:
    *puVar13 = iVar30 + uVar5;
    uVar5 = *puStack_2c + *(int *)(iVar31 + 0x288);
    *puStack_2c = uVar5;
    if (uVar5 < *(uint *)(iVar31 + 0x288)) {
      uVar4 = 1;
      goto LAB_0cba0850;
    }
LAB_0cba0eba:
    *puStack_2c = uVar5 + 1;
    uVar4 = (uint)(uVar5 + 1 == 0);
LAB_0cb9ef50:
    uVar5 = *puVar3 + *(int *)(iVar31 + 0x28c);
    *puVar3 = uVar5;
    if (*(uint *)(iVar31 + 0x28c) <= uVar5) {
      if (uVar4 != 0) goto LAB_0cba0eca;
      goto LAB_0cb9ef6a;
    }
LAB_0cba086c:
    *puVar3 = uVar5 + uVar4;
    uVar5 = *puVar51 + *(int *)(iVar31 + 0x290);
    *puVar51 = uVar5;
    if (uVar5 < *(uint *)(iVar31 + 0x290)) {
      uVar4 = 1;
      goto LAB_0cba088a;
    }
LAB_0cba0f44:
    *puVar51 = uVar5 + 1;
    uVar4 = (uint)(uVar5 + 1 == 0);
LAB_0cb9ef88:
    uVar5 = *puVar16 + *(int *)(iVar31 + 0x294);
    *puVar16 = uVar5;
    if (*(uint *)(iVar31 + 0x294) <= uVar5) {
      if (uVar4 != 0) goto LAB_0cba0f54;
      goto LAB_0cb9efa6;
    }
LAB_0cba08aa:
    *puVar16 = uVar5 + uVar4;
    uVar5 = *puVar32 + *(int *)(iVar31 + 0x298);
    *puVar32 = uVar5;
    if (uVar5 < *(uint *)(iVar31 + 0x298)) {
      uVar4 = 1;
      goto LAB_0cba08ca;
    }
LAB_0cba1092:
    *puVar32 = uVar5 + 1;
    uVar4 = (uint)(uVar5 + 1 == 0);
LAB_0cb9efc4:
    uVar5 = *puVar41 + *(int *)(iVar31 + 0x29c);
    *puVar41 = uVar5;
    if (*(uint *)(iVar31 + 0x29c) <= uVar5) {
      if (uVar4 != 0) goto LAB_0cba0e34;
      uVar4 = *(int *)(iVar31 + 0x2a0) + *puStack_30;
      *puStack_30 = uVar4;
      if (*(uint *)(iVar31 + 0x2a0) <= uVar4) goto LAB_0cb9effa;
      uVar5 = 0;
      goto LAB_0cba090a;
    }
LAB_0cba08ea:
    *puVar41 = uVar5 + uVar4;
    uVar4 = *puStack_30 + *(int *)(iVar31 + 0x2a0);
    *puStack_30 = uVar4;
    if (uVar4 < *(uint *)(iVar31 + 0x2a0)) {
      uVar5 = 1;
LAB_0cba090a:
      uVar4 = uVar5 + uVar4;
      *puStack_30 = uVar4;
    }
    else {
LAB_0cba0e58:
      uVar4 = uVar4 + 1;
      *puStack_30 = uVar4;
    }
  }
  else {
    if (uVar5 < *(uint *)(iVar31 + 0x284)) {
      iVar30 = 0;
      goto LAB_0cba0832;
    }
    uVar4 = 0;
LAB_0cb9ef34:
    uVar5 = *puStack_2c + *(int *)(iVar31 + 0x288);
    *puStack_2c = uVar5;
    if (*(uint *)(iVar31 + 0x288) <= uVar5) {
      if (uVar4 != 0) goto LAB_0cba0eba;
      goto LAB_0cb9ef50;
    }
LAB_0cba0850:
    *puStack_2c = uVar5 + uVar4;
    uVar5 = *puVar3 + *(int *)(iVar31 + 0x28c);
    *puVar3 = uVar5;
    if (uVar5 < *(uint *)(iVar31 + 0x28c)) {
      uVar4 = 1;
      goto LAB_0cba086c;
    }
LAB_0cba0eca:
    *puVar3 = uVar5 + 1;
    uVar4 = (uint)(uVar5 + 1 == 0);
LAB_0cb9ef6a:
    uVar5 = *puVar51 + *(int *)(iVar31 + 0x290);
    *puVar51 = uVar5;
    if (*(uint *)(iVar31 + 0x290) <= uVar5) {
      if (uVar4 != 0) goto LAB_0cba0f44;
      goto LAB_0cb9ef88;
    }
LAB_0cba088a:
    *puVar51 = uVar5 + uVar4;
    uVar5 = *puVar16 + *(int *)(iVar31 + 0x294);
    *puVar16 = uVar5;
    if (uVar5 < *(uint *)(iVar31 + 0x294)) {
      uVar4 = 1;
      goto LAB_0cba08aa;
    }
LAB_0cba0f54:
    *puVar16 = uVar5 + 1;
    uVar4 = (uint)(uVar5 + 1 == 0);
LAB_0cb9efa6:
    uVar5 = *puVar32 + *(int *)(iVar31 + 0x298);
    *puVar32 = uVar5;
    if (*(uint *)(iVar31 + 0x298) <= uVar5) {
      if (uVar4 != 0) goto LAB_0cba1092;
      goto LAB_0cb9efc4;
    }
LAB_0cba08ca:
    *puVar32 = uVar5 + uVar4;
    uVar5 = *puVar41 + *(int *)(iVar31 + 0x29c);
    *puVar41 = uVar5;
    if (uVar5 < *(uint *)(iVar31 + 0x29c)) {
      uVar4 = 1;
      goto LAB_0cba08ea;
    }
LAB_0cba0e34:
    uVar5 = uVar5 + 1;
    *puVar41 = uVar5;
    uVar4 = *(int *)(iVar31 + 0x2a0) + *puStack_30;
    *puStack_30 = uVar4;
    if (uVar4 < *(uint *)(iVar31 + 0x2a0)) {
      uVar5 = (uint)(uVar5 == 0);
      goto LAB_0cba090a;
    }
    if (uVar5 == 0) goto LAB_0cba0e58;
  }
LAB_0cb9effa:
  iVar31 = iRam2014fb28;
  if (*(uint *)(iRam2014fb28 + 0x2e0) < uVar4) {
LAB_0cba0d98:
    uVar5 = *(uint *)(iRam2014fb28 + 0x2c0);
    if (uVar5 < uVar2) {
LAB_0cba0da2:
      *param_1 = uVar2 - uVar5;
      uVar2 = *puVar13;
      uVar5 = *(uint *)(iVar31 + 0x2c4);
      iVar30 = 0;
      bVar50 = uVar2 == uVar5;
      if (uVar2 <= uVar5) goto LAB_0cb9f0a8;
LAB_0cba0db8:
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 0;
    }
    else {
      if (uVar5 == uVar2) {
LAB_0cb9f092:
        uVar2 = 0;
        iVar30 = 0;
      }
      else {
        iVar30 = 1;
        uVar2 = uVar2 - uVar5;
      }
      *param_1 = uVar2;
      uVar2 = *puVar13;
      uVar5 = *(uint *)(iVar31 + 0x2c4);
      bVar50 = uVar2 == uVar5;
      if (uVar5 < uVar2) goto LAB_0cba0db8;
LAB_0cb9f0a8:
      if (bVar50) {
        uVar2 = -iVar30;
      }
      else {
        uVar2 = (uVar2 - uVar5) - iVar30;
        iVar30 = 1;
      }
    }
    *puVar13 = uVar2;
    uVar5 = *(uint *)(iVar31 + 0x2c8);
    uVar2 = *puStack_2c;
    if (uVar5 < uVar2) {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 0;
    }
    else if (uVar2 == uVar5) {
      uVar2 = -iVar30;
    }
    else {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 1;
    }
    *puStack_2c = uVar2;
    uVar2 = *puVar3;
    uVar5 = *(uint *)(iVar31 + 0x2cc);
    if (uVar5 < uVar2) {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 0;
    }
    else if (uVar2 == uVar5) {
      uVar2 = -iVar30;
    }
    else {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 1;
    }
    *puVar3 = uVar2;
    uVar2 = *puVar51;
    uVar5 = *(uint *)(iVar31 + 0x2d0);
    if (uVar5 < uVar2) {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 0;
    }
    else if (uVar2 == uVar5) {
      uVar2 = -iVar30;
    }
    else {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 1;
    }
    *puVar51 = uVar2;
    uVar2 = *puVar16;
    uVar5 = *(uint *)(iVar31 + 0x2d4);
    if (uVar5 < uVar2) {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 0;
    }
    else if (uVar2 == uVar5) {
      uVar2 = -iVar30;
    }
    else {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 1;
    }
    *puVar16 = uVar2;
    uVar2 = *puVar32;
    uVar5 = *(uint *)(iVar31 + 0x2d8);
    if (uVar5 < uVar2) {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 0;
    }
    else if (uVar2 == uVar5) {
      uVar2 = -iVar30;
    }
    else {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 1;
    }
    *puVar32 = uVar2;
    uVar2 = *puVar41;
    uVar5 = *(uint *)(iVar31 + 0x2dc);
    if (uVar5 < uVar2) {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 0;
    }
    else if (uVar2 == uVar5) {
      uVar2 = -iVar30;
    }
    else {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 1;
    }
    *puVar41 = uVar2;
    uVar2 = *(uint *)(iVar31 + 0x2e0);
    if ((uVar2 < uVar4) || (uVar2 != uVar4)) {
      uVar2 = (uVar4 - uVar2) - iVar30;
    }
    else {
      uVar2 = -iVar30;
    }
    *puStack_30 = uVar2;
  }
  else if (*(uint *)(iRam2014fb28 + 0x2e0) <= uVar4) {
    if (*(uint *)(iRam2014fb28 + 0x2dc) < *puVar41) goto LAB_0cba0d98;
    if (*puVar41 < *(uint *)(iRam2014fb28 + 0x2dc)) goto LAB_0cb9f178;
    if (*(uint *)(iRam2014fb28 + 0x2d8) < *puVar32) goto LAB_0cba0d98;
    if (*puVar32 < *(uint *)(iRam2014fb28 + 0x2d8)) goto LAB_0cb9f178;
    if (*(uint *)(iRam2014fb28 + 0x2d4) < *puVar16) goto LAB_0cba0d98;
    if (*puVar16 < *(uint *)(iRam2014fb28 + 0x2d4)) goto LAB_0cb9f178;
    if (*(uint *)(iRam2014fb28 + 0x2d0) < *puVar51) goto LAB_0cba0d98;
    if (*puVar51 < *(uint *)(iRam2014fb28 + 0x2d0)) goto LAB_0cb9f178;
    if (*(uint *)(iRam2014fb28 + 0x2cc) < *puVar3) goto LAB_0cba0d98;
    if (*puVar3 < *(uint *)(iRam2014fb28 + 0x2cc)) goto LAB_0cb9f178;
    if (*(uint *)(iRam2014fb28 + 0x2c8) < *puStack_2c) goto LAB_0cba0d98;
    if (*puStack_2c < *(uint *)(iRam2014fb28 + 0x2c8)) goto LAB_0cb9f178;
    if (*(uint *)(iRam2014fb28 + 0x2c4) < *puVar13) goto LAB_0cba0d98;
    if (*puVar13 < *(uint *)(iRam2014fb28 + 0x2c4)) goto LAB_0cb9f178;
    uVar5 = *(uint *)(iRam2014fb28 + 0x2c0);
    if (uVar2 <= uVar5) {
      if (uVar2 < uVar5) goto LAB_0cb9f178;
      goto LAB_0cb9f092;
    }
    goto LAB_0cba0da2;
  }
LAB_0cb9f178:
  iVar31 = iRam2014fb28;
  uVar2 = *(uint *)(iRam2014fb28 + 0x33c);
  uVar9 = *(uint *)(iRam2014fb28 + 0x338);
  uVar7 = *(uint *)(iRam2014fb28 + 0x328);
  uVar5 = *(uint *)(iRam2014fb28 + 800);
  *(undefined4 *)(iRam2014fb28 + 0x2a0) = 0;
  uVar6 = *(uint *)(iVar31 + 0x334);
  *(uint *)(iVar31 + 0x294) = uVar2;
  uVar4 = *(uint *)(iVar31 + 0x32c);
  *(uint *)(iVar31 + 0x290) = uVar9;
  *(uint *)(iVar31 + 0x284) = uVar7;
  uVar8 = *(uint *)(iVar31 + 0x324);
  *(uint *)(iVar31 + 0x298) = uVar6;
  *(uint *)(iVar31 + 0x28c) = uVar6;
  *(uint *)(iVar31 + 0x29c) = uVar5;
  *(uint *)(iVar31 + 0x288) = uVar4;
  *(uint *)(iVar31 + 0x280) = uVar8;
  if (*(int *)(iVar31 + 0x2e0) == 0) {
    if (*(uint *)(iVar31 + 0x2dc) < uVar5) {
LAB_0cba0dc2:
      uStack_4c = *(uint *)(iVar31 + 0x2c0);
      if (uStack_4c < uVar8) {
LAB_0cba0dd4:
        iVar30 = uVar8 - uStack_4c;
        iStack_44 = 0;
      }
      else if (uVar8 == uStack_4c) {
        iStack_44 = 0;
        iVar30 = 0;
      }
      else {
        iVar30 = uVar8 - uStack_4c;
        iStack_44 = 1;
      }
    }
    else {
      if (uVar5 < *(uint *)(iVar31 + 0x2dc)) goto LAB_0cb9f31c;
      if (*(uint *)(iVar31 + 0x2d8) < uVar6) goto LAB_0cba0dc2;
      if (uVar6 < *(uint *)(iVar31 + 0x2d8)) goto LAB_0cb9f31c;
      if (*(uint *)(iVar31 + 0x2d4) < uVar2) goto LAB_0cba0dc2;
      if (uVar2 < *(uint *)(iVar31 + 0x2d4)) goto LAB_0cb9f31c;
      if (*(uint *)(iVar31 + 0x2d0) < uVar9) goto LAB_0cba0dc2;
      if (uVar9 < *(uint *)(iVar31 + 0x2d0)) goto LAB_0cb9f31c;
      if (*(uint *)(iVar31 + 0x2cc) < uVar6) goto LAB_0cba0dc2;
      if (uVar6 < *(uint *)(iVar31 + 0x2cc)) goto LAB_0cb9f31c;
      if (*(uint *)(iVar31 + 0x2c8) < uVar4) goto LAB_0cba0dc2;
      if (uVar4 < *(uint *)(iVar31 + 0x2c8)) goto LAB_0cb9f31c;
      if (*(uint *)(iVar31 + 0x2c4) < uVar7) goto LAB_0cba0dc2;
      if (uVar7 < *(uint *)(iVar31 + 0x2c4)) goto LAB_0cb9f31c;
      uStack_4c = *(uint *)(iVar31 + 0x2c0);
      if (uStack_4c < uVar8) goto LAB_0cba0dd4;
      if (uVar8 < uStack_4c) goto LAB_0cb9f31c;
      iStack_44 = 0;
      iVar30 = 0;
    }
    piStack_48 = (int *)(iVar31 + 0x280);
    *piStack_48 = iVar30;
    uVar8 = *(uint *)(iVar31 + 0x2c4);
    if (uVar8 < uVar7) {
      *(uint *)(iVar31 + 0x284) = (uVar7 - uVar8) - iStack_44;
      uVar10 = *(uint *)(iVar31 + 0x2c8);
      iStack_44 = 0;
      if (uVar4 <= uVar10) goto LAB_0cb9f276;
LAB_0cba1258:
      *(uint *)(iVar31 + 0x288) = (uVar4 - uVar10) - iStack_44;
      uVar7 = *(uint *)(iVar31 + 0x2cc);
      iStack_44 = 0;
      if (uVar6 <= uVar7) goto LAB_0cb9f290;
LAB_0cba126c:
      *(uint *)(iVar31 + 0x28c) = (uVar6 - uVar7) - iStack_44;
      uVar4 = *(uint *)(iVar31 + 0x2d0);
      iStack_44 = 0;
      if (uVar9 <= uVar4) goto LAB_0cb9f2ac;
LAB_0cba1282:
      *(uint *)(iVar31 + 0x290) = (uVar9 - uVar4) - iStack_44;
      uVar7 = *(uint *)(iVar31 + 0x2d4);
      iStack_44 = 0;
      if (uVar2 <= uVar7) goto LAB_0cb9f2c8;
LAB_0cba1298:
      *(uint *)(iVar31 + 0x294) = (uVar2 - uVar7) - iStack_44;
      uVar4 = *(uint *)(iVar31 + 0x2d8);
      iStack_44 = 0;
      if (uVar6 <= uVar4) goto LAB_0cb9f2e2;
LAB_0cba12ac:
      iVar30 = (uVar6 - uVar4) - iStack_44;
      iStack_44 = 0;
    }
    else {
      if (uVar7 != uVar8) {
        iVar30 = (uVar7 - uVar8) - iStack_44;
      }
      else {
        iVar30 = -iStack_44;
      }
      *(int *)(iVar31 + 0x284) = iVar30;
      uVar10 = *(uint *)(iVar31 + 0x2c8);
      if (uVar7 != uVar8) {
        iStack_44 = 1;
      }
      if (uVar10 < uVar4) goto LAB_0cba1258;
LAB_0cb9f276:
      if (uVar4 != uVar10) {
        iVar30 = (uVar4 - uVar10) - iStack_44;
      }
      else {
        iVar30 = -iStack_44;
      }
      *(int *)(iVar31 + 0x288) = iVar30;
      uVar7 = *(uint *)(iVar31 + 0x2cc);
      if (uVar4 != uVar10) {
        iStack_44 = 1;
      }
      if (uVar7 < uVar6) goto LAB_0cba126c;
LAB_0cb9f290:
      if (uVar6 != uVar7) {
        iVar30 = (uVar6 - uVar7) - iStack_44;
      }
      else {
        iVar30 = -iStack_44;
      }
      *(int *)(iVar31 + 0x28c) = iVar30;
      uVar4 = *(uint *)(iVar31 + 0x2d0);
      if (uVar6 != uVar7) {
        iStack_44 = 1;
      }
      if (uVar4 < uVar9) goto LAB_0cba1282;
LAB_0cb9f2ac:
      if (uVar9 != uVar4) {
        iVar30 = (uVar9 - uVar4) - iStack_44;
      }
      else {
        iVar30 = -iStack_44;
      }
      *(int *)(iVar31 + 0x290) = iVar30;
      uVar7 = *(uint *)(iVar31 + 0x2d4);
      if (uVar9 != uVar4) {
        iStack_44 = 1;
      }
      if (uVar7 < uVar2) goto LAB_0cba1298;
LAB_0cb9f2c8:
      if (uVar2 != uVar7) {
        iVar30 = (uVar2 - uVar7) - iStack_44;
      }
      else {
        iVar30 = -iStack_44;
      }
      *(int *)(iVar31 + 0x294) = iVar30;
      uVar4 = *(uint *)(iVar31 + 0x2d8);
      if (uVar2 != uVar7) {
        iStack_44 = 1;
      }
      if (uVar4 < uVar6) goto LAB_0cba12ac;
LAB_0cb9f2e2:
      if (uVar6 == uVar4) {
        iVar30 = -iStack_44;
      }
      else {
        iVar30 = (uVar6 - uVar4) - iStack_44;
        iStack_44 = 1;
      }
    }
    *(int *)(iVar31 + 0x298) = iVar30;
    uVar2 = *(uint *)(iVar31 + 0x2dc);
    if (uVar5 < uVar2 || uVar5 == uVar2) {
      if (uVar5 == uVar2) {
        iVar30 = -iStack_44;
      }
      else {
        iVar30 = (uVar5 - uVar2) - iStack_44;
        iStack_44 = 1;
      }
    }
    else {
      iVar30 = (uVar5 - uVar2) - iStack_44;
      iStack_44 = 0;
    }
    *(int *)(iVar31 + 0x29c) = iVar30;
    *(int *)(iVar31 + 0x2a0) = -iStack_44;
    iVar31 = iRam2014fb28;
  }
LAB_0cb9f31c:
  uVar2 = *param_1 + *(int *)(iVar31 + 0x280);
  *param_1 = uVar2;
  uVar4 = *(uint *)(iVar31 + 0x280);
  uVar5 = *puVar13 + *(int *)(iVar31 + 0x284);
  *puVar13 = uVar5;
  if (uVar2 < uVar4) {
    if (*(uint *)(iVar31 + 0x284) <= uVar5) {
      *puVar13 = uVar5 + 1;
      uVar4 = (uint)(uVar5 + 1 == 0);
      goto LAB_0cb9f34e;
    }
    iVar30 = 1;
LAB_0cba05c8:
    *puVar13 = iVar30 + uVar5;
    uVar5 = *puStack_2c + *(int *)(iVar31 + 0x288);
    *puStack_2c = uVar5;
    if (uVar5 < *(uint *)(iVar31 + 0x288)) {
      uVar4 = 1;
      goto LAB_0cba05e6;
    }
LAB_0cba0f64:
    *puStack_2c = uVar5 + 1;
    uVar4 = (uint)(uVar5 + 1 == 0);
LAB_0cb9f36a:
    uVar5 = *puVar3 + *(int *)(iVar31 + 0x28c);
    *puVar3 = uVar5;
    if (*(uint *)(iVar31 + 0x28c) <= uVar5) {
      if (uVar4 != 0) goto LAB_0cba10b2;
      goto LAB_0cb9f384;
    }
LAB_0cba0602:
    *puVar3 = uVar5 + uVar4;
    uVar5 = *puVar51 + *(int *)(iVar31 + 0x290);
    *puVar51 = uVar5;
    if (uVar5 < *(uint *)(iVar31 + 0x290)) {
      uVar4 = 1;
      goto LAB_0cba0620;
    }
LAB_0cba10c0:
    *puVar51 = uVar5 + 1;
    uVar4 = (uint)(uVar5 + 1 == 0);
LAB_0cb9f3a2:
    uVar5 = *puVar16 + *(int *)(iVar31 + 0x294);
    *puVar16 = uVar5;
    if (*(uint *)(iVar31 + 0x294) <= uVar5) {
      if (uVar4 != 0) goto LAB_0cba10d0;
      goto LAB_0cb9f3c0;
    }
LAB_0cba0640:
    *puVar16 = uVar5 + uVar4;
    uVar5 = *puVar32 + *(int *)(iVar31 + 0x298);
    *puVar32 = uVar5;
    if (uVar5 < *(uint *)(iVar31 + 0x298)) {
      uVar4 = 1;
      goto LAB_0cba0660;
    }
LAB_0cba0e62:
    *puVar32 = uVar5 + 1;
    uVar4 = (uint)(uVar5 + 1 == 0);
LAB_0cb9f3de:
    uVar5 = *puVar41 + *(int *)(iVar31 + 0x29c);
    *puVar41 = uVar5;
    if (*(uint *)(iVar31 + 0x29c) <= uVar5) {
      if (uVar4 != 0) goto LAB_0cba0f16;
      uVar4 = *(int *)(iVar31 + 0x2a0) + *puStack_30;
      *puStack_30 = uVar4;
      if (*(uint *)(iVar31 + 0x2a0) <= uVar4) goto LAB_0cb9f414;
      uVar5 = 0;
      goto LAB_0cba06a0;
    }
LAB_0cba0680:
    *puVar41 = uVar5 + uVar4;
    uVar4 = *puStack_30 + *(int *)(iVar31 + 0x2a0);
    *puStack_30 = uVar4;
    if (uVar4 < *(uint *)(iVar31 + 0x2a0)) {
      uVar5 = 1;
LAB_0cba06a0:
      uVar4 = uVar5 + uVar4;
      *puStack_30 = uVar4;
    }
    else {
LAB_0cba0f3a:
      uVar4 = uVar4 + 1;
      *puStack_30 = uVar4;
    }
  }
  else {
    if (uVar5 < *(uint *)(iVar31 + 0x284)) {
      iVar30 = 0;
      goto LAB_0cba05c8;
    }
    uVar4 = 0;
LAB_0cb9f34e:
    uVar5 = *puStack_2c + *(int *)(iVar31 + 0x288);
    *puStack_2c = uVar5;
    if (*(uint *)(iVar31 + 0x288) <= uVar5) {
      if (uVar4 != 0) goto LAB_0cba0f64;
      goto LAB_0cb9f36a;
    }
LAB_0cba05e6:
    *puStack_2c = uVar5 + uVar4;
    uVar5 = *puVar3 + *(int *)(iVar31 + 0x28c);
    *puVar3 = uVar5;
    if (uVar5 < *(uint *)(iVar31 + 0x28c)) {
      uVar4 = 1;
      goto LAB_0cba0602;
    }
LAB_0cba10b2:
    *puVar3 = uVar5 + 1;
    uVar4 = (uint)(uVar5 + 1 == 0);
LAB_0cb9f384:
    uVar5 = *puVar51 + *(int *)(iVar31 + 0x290);
    *puVar51 = uVar5;
    if (*(uint *)(iVar31 + 0x290) <= uVar5) {
      if (uVar4 != 0) goto LAB_0cba10c0;
      goto LAB_0cb9f3a2;
    }
LAB_0cba0620:
    *puVar51 = uVar5 + uVar4;
    uVar5 = *puVar16 + *(int *)(iVar31 + 0x294);
    *puVar16 = uVar5;
    if (uVar5 < *(uint *)(iVar31 + 0x294)) {
      uVar4 = 1;
      goto LAB_0cba0640;
    }
LAB_0cba10d0:
    *puVar16 = uVar5 + 1;
    uVar4 = (uint)(uVar5 + 1 == 0);
LAB_0cb9f3c0:
    uVar5 = *puVar32 + *(int *)(iVar31 + 0x298);
    *puVar32 = uVar5;
    if (*(uint *)(iVar31 + 0x298) <= uVar5) {
      if (uVar4 != 0) goto LAB_0cba0e62;
      goto LAB_0cb9f3de;
    }
LAB_0cba0660:
    *puVar32 = uVar5 + uVar4;
    uVar5 = *puVar41 + *(int *)(iVar31 + 0x29c);
    *puVar41 = uVar5;
    if (uVar5 < *(uint *)(iVar31 + 0x29c)) {
      uVar4 = 1;
      goto LAB_0cba0680;
    }
LAB_0cba0f16:
    uVar5 = uVar5 + 1;
    *puVar41 = uVar5;
    uVar4 = *(int *)(iVar31 + 0x2a0) + *puStack_30;
    *puStack_30 = uVar4;
    if (uVar4 < *(uint *)(iVar31 + 0x2a0)) {
      uVar5 = (uint)(uVar5 == 0);
      goto LAB_0cba06a0;
    }
    if (uVar5 == 0) goto LAB_0cba0f3a;
  }
LAB_0cb9f414:
  iVar31 = iRam2014fb28;
  if (*(uint *)(iRam2014fb28 + 0x2e0) < uVar4) {
LAB_0cba0c9e:
    uVar5 = *(uint *)(iRam2014fb28 + 0x2c0);
    if (uVar5 < uVar2) {
LAB_0cba0ca8:
      *param_1 = uVar2 - uVar5;
      uVar2 = *puVar13;
      uVar5 = *(uint *)(iVar31 + 0x2c4);
      iVar30 = 0;
      bVar50 = uVar2 == uVar5;
      if (uVar2 <= uVar5) goto LAB_0cb9f4c2;
LAB_0cba0cbe:
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 0;
    }
    else {
      if (uVar5 == uVar2) {
LAB_0cb9f4ac:
        uVar2 = 0;
        iVar30 = 0;
      }
      else {
        iVar30 = 1;
        uVar2 = uVar2 - uVar5;
      }
      *param_1 = uVar2;
      uVar2 = *puVar13;
      uVar5 = *(uint *)(iVar31 + 0x2c4);
      bVar50 = uVar2 == uVar5;
      if (uVar5 < uVar2) goto LAB_0cba0cbe;
LAB_0cb9f4c2:
      if (bVar50) {
        uVar2 = -iVar30;
      }
      else {
        uVar2 = (uVar2 - uVar5) - iVar30;
        iVar30 = 1;
      }
    }
    *puVar13 = uVar2;
    uVar5 = *(uint *)(iVar31 + 0x2c8);
    uVar2 = *puStack_2c;
    if (uVar5 < uVar2) {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 0;
    }
    else if (uVar2 == uVar5) {
      uVar2 = -iVar30;
    }
    else {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 1;
    }
    *puStack_2c = uVar2;
    uVar2 = *puVar3;
    uVar5 = *(uint *)(iVar31 + 0x2cc);
    if (uVar5 < uVar2) {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 0;
    }
    else if (uVar2 == uVar5) {
      uVar2 = -iVar30;
    }
    else {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 1;
    }
    *puVar3 = uVar2;
    uVar2 = *puVar51;
    uVar5 = *(uint *)(iVar31 + 0x2d0);
    if (uVar5 < uVar2) {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 0;
    }
    else if (uVar2 == uVar5) {
      uVar2 = -iVar30;
    }
    else {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 1;
    }
    *puVar51 = uVar2;
    uVar2 = *puVar16;
    uVar5 = *(uint *)(iVar31 + 0x2d4);
    if (uVar5 < uVar2) {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 0;
    }
    else if (uVar2 == uVar5) {
      uVar2 = -iVar30;
    }
    else {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 1;
    }
    *puVar16 = uVar2;
    uVar2 = *puVar32;
    uVar5 = *(uint *)(iVar31 + 0x2d8);
    if (uVar5 < uVar2) {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 0;
    }
    else if (uVar2 == uVar5) {
      uVar2 = -iVar30;
    }
    else {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 1;
    }
    *puVar32 = uVar2;
    uVar2 = *puVar41;
    uVar5 = *(uint *)(iVar31 + 0x2dc);
    if (uVar5 < uVar2) {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 0;
    }
    else if (uVar2 == uVar5) {
      uVar2 = -iVar30;
    }
    else {
      uVar2 = (uVar2 - uVar5) - iVar30;
      iVar30 = 1;
    }
    *puVar41 = uVar2;
    uVar2 = *(uint *)(iVar31 + 0x2e0);
    if ((uVar2 < uVar4) || (uVar2 != uVar4)) {
      uVar2 = (uVar4 - uVar2) - iVar30;
    }
    else {
      uVar2 = -iVar30;
    }
    *puStack_30 = uVar2;
  }
  else if (*(uint *)(iRam2014fb28 + 0x2e0) <= uVar4) {
    if (*(uint *)(iRam2014fb28 + 0x2dc) < *puVar41) goto LAB_0cba0c9e;
    if (*puVar41 < *(uint *)(iRam2014fb28 + 0x2dc)) goto LAB_0cb9f594;
    if (*(uint *)(iRam2014fb28 + 0x2d8) < *puVar32) goto LAB_0cba0c9e;
    if (*puVar32 < *(uint *)(iRam2014fb28 + 0x2d8)) goto LAB_0cb9f594;
    if (*(uint *)(iRam2014fb28 + 0x2d4) < *puVar16) goto LAB_0cba0c9e;
    if (*puVar16 < *(uint *)(iRam2014fb28 + 0x2d4)) goto LAB_0cb9f594;
    if (*(uint *)(iRam2014fb28 + 0x2d0) < *puVar51) goto LAB_0cba0c9e;
    if (*puVar51 < *(uint *)(iRam2014fb28 + 0x2d0)) goto LAB_0cb9f594;
    if (*(uint *)(iRam2014fb28 + 0x2cc) < *puVar3) goto LAB_0cba0c9e;
    if (*puVar3 < *(uint *)(iRam2014fb28 + 0x2cc)) goto LAB_0cb9f594;
    if (*(uint *)(iRam2014fb28 + 0x2c8) < *puStack_2c) goto LAB_0cba0c9e;
    if (*puStack_2c < *(uint *)(iRam2014fb28 + 0x2c8)) goto LAB_0cb9f594;
    if (*(uint *)(iRam2014fb28 + 0x2c4) < *puVar13) goto LAB_0cba0c9e;
    if (*puVar13 < *(uint *)(iRam2014fb28 + 0x2c4)) goto LAB_0cb9f594;
    uVar5 = *(uint *)(iRam2014fb28 + 0x2c0);
    if (uVar2 <= uVar5) {
      if (uVar2 < uVar5) goto LAB_0cb9f594;
      goto LAB_0cb9f4ac;
    }
    goto LAB_0cba0ca8;
  }
LAB_0cb9f594:
  iVar31 = iRam2014fb28;
  *(undefined4 *)(iRam2014fb28 + 0x28c) = 0;
  *(undefined4 *)(iVar31 + 0x290) = 0;
  *(undefined4 *)(iVar31 + 0x294) = 0;
  *(undefined4 *)(iVar31 + 0x2a0) = 0;
  uVar5 = *(uint *)(iVar31 + 0x330);
  uVar7 = *(uint *)(iVar31 + 0x328);
  uVar6 = *(uint *)(iVar31 + 0x32c);
  uVar4 = *(uint *)(iVar31 + 800);
  uVar2 = *(uint *)(iVar31 + 0x334);
  *(uint *)(iVar31 + 0x284) = uVar5;
  *(uint *)(iVar31 + 0x29c) = uVar7;
  *(uint *)(iVar31 + 0x298) = uVar4;
  *(uint *)(iVar31 + 0x288) = uVar2;
  *(uint *)(iVar31 + 0x280) = uVar6;
  if (*(int *)(iVar31 + 0x2e0) == 0) {
    uVar8 = *(uint *)(iVar31 + 0x2dc);
    if (uVar8 < uVar7) {
      piStack_48 = *(int **)(iVar31 + 0x2d8);
LAB_0cba0c30:
      iStack_54 = *(int *)(iVar31 + 0x2d4);
      iStack_58 = *(int *)(iVar31 + 0x2d0);
      iStack_5c = *(int *)(iVar31 + 0x2cc);
      uStack_4c = *(uint *)(iVar31 + 0x2c8);
      uStack_50 = *(uint *)(iVar31 + 0x2c4);
LAB_0cba0c4e:
      uVar9 = *(uint *)(iVar31 + 0x2c0);
      if (uVar9 < uVar6) {
LAB_0cba0c5a:
        *(uint *)(iVar31 + 0x280) = uVar6 - uVar9;
        iStack_40 = 0;
        if (uVar5 <= uStack_50) goto LAB_0cb9f654;
LAB_0cba0c70:
        *(uint *)(iVar31 + 0x284) = (uVar5 - uStack_50) - iStack_40;
        iStack_40 = 0;
        if (uVar2 <= uStack_4c) goto LAB_0cb9f66c;
LAB_0cba0c86:
        *(uint *)(iVar31 + 0x288) = (uVar2 - uStack_4c) - iStack_40;
        iStack_40 = 0;
      }
      else {
        if (uVar9 == uVar6) {
          iStack_40 = 0;
          iVar30 = 0;
        }
        else {
          iVar30 = uVar6 - uVar9;
          iStack_40 = 1;
        }
LAB_0cb9f646:
        *(int *)(iVar31 + 0x280) = iVar30;
        if (uStack_50 < uVar5) goto LAB_0cba0c70;
LAB_0cb9f654:
        if (uStack_50 != uVar5) {
          iVar30 = (uVar5 - uStack_50) - iStack_40;
        }
        else {
          iVar30 = -iStack_40;
        }
        *(int *)(iVar31 + 0x284) = iVar30;
        if (uStack_50 != uVar5) {
          iStack_40 = 1;
        }
        if (uStack_4c < uVar2) goto LAB_0cba0c86;
LAB_0cb9f66c:
        if (uVar2 != uStack_4c) {
          iVar30 = (uVar2 - uStack_4c) - iStack_40;
        }
        else {
          iVar30 = -iStack_40;
        }
        *(int *)(iVar31 + 0x288) = iVar30;
        if (uVar2 != uStack_4c) {
          iStack_40 = 1;
        }
      }
      iVar30 = iStack_40;
      if (iStack_5c != 0) {
        iVar30 = iStack_40 + iStack_5c;
        iStack_40 = 1;
      }
      *(int *)(iVar31 + 0x28c) = -iVar30;
      iVar30 = iStack_40;
      if (iStack_58 != 0) {
        iVar30 = iStack_40 + iStack_58;
        iStack_40 = 1;
      }
      *(int *)(iVar31 + 0x290) = -iVar30;
      iVar30 = iStack_40;
      if (iStack_54 != 0) {
        iVar30 = iStack_54 + iStack_40;
        iStack_40 = 1;
      }
      *(int *)(iVar31 + 0x294) = -iVar30;
      if (piStack_48 < uVar4) {
        iVar30 = (uVar4 - (int)piStack_48) - iStack_40;
        iStack_40 = 0;
      }
      else if ((int *)uVar4 == piStack_48) {
        iVar30 = -iStack_40;
      }
      else {
        iVar30 = (uVar4 - (int)piStack_48) - iStack_40;
        iStack_40 = 1;
      }
      *(int *)(iVar31 + 0x298) = iVar30;
      if (uVar7 < uVar8 || uVar7 == uVar8) {
        if (uVar7 == uVar8) {
          iVar30 = -iStack_40;
        }
        else {
          iVar30 = (uVar7 - uVar8) - iStack_40;
          iStack_40 = 1;
        }
      }
      else {
        iVar30 = (uVar7 - uVar8) - iStack_40;
        iStack_40 = 0;
      }
      *(int *)(iVar31 + 0x29c) = iVar30;
      *(int *)(iVar31 + 0x2a0) = -iStack_40;
      iVar31 = iRam2014fb28;
    }
    else if (uVar8 <= uVar7) {
      piStack_48 = *(int **)(iVar31 + 0x2d8);
      if (piStack_48 < uVar4) goto LAB_0cba0c30;
      if ((((uVar4 < piStack_48) || (*(int *)(iVar31 + 0x2d4) != 0)) ||
          (*(int *)(iVar31 + 0x2d0) != 0)) || (*(int *)(iVar31 + 0x2cc) != 0)) goto LAB_0cb9f6f2;
      uStack_4c = *(uint *)(iVar31 + 0x2c8);
      iStack_54 = 0;
      iStack_58 = 0;
      iStack_5c = 0;
      if (uStack_4c < uVar2) {
        uStack_50 = *(uint *)(iVar31 + 0x2c4);
        goto LAB_0cba0c4e;
      }
      if (uVar2 < uStack_4c) goto LAB_0cb9f6f2;
      uStack_50 = *(uint *)(iVar31 + 0x2c4);
      if (uStack_50 < uVar5) goto LAB_0cba0c4e;
      if (uVar5 < uStack_50) goto LAB_0cb9f6f2;
      uVar9 = *(uint *)(iVar31 + 0x2c0);
      if (uVar9 < uVar6) goto LAB_0cba0c5a;
      if (uVar6 < uVar9) goto LAB_0cb9f6f2;
      iVar30 = 0;
      iStack_40 = 0;
      goto LAB_0cb9f646;
    }
  }
LAB_0cb9f6f2:
  uVar2 = *puStack_30;
  if (*(uint *)(iVar31 + 0x2a0) < uVar2) {
LAB_0cba053a:
    uVar4 = *param_1;
    uVar5 = *(uint *)(iVar31 + 0x280);
    if (uVar5 < uVar4) goto LAB_0cba0548;
    if (uVar4 == uVar5) {
LAB_0cb9f792:
      uVar4 = 0;
      iVar30 = 0;
    }
    else {
      uVar4 = uVar4 - uVar5;
      iVar30 = 1;
    }
    *param_1 = uVar4;
    uVar4 = *puVar13;
    uVar2 = *(uint *)(iVar31 + 0x284);
    bVar50 = uVar4 == uVar2;
    if (uVar4 <= uVar2) goto LAB_0cb9f7a8;
LAB_0cba055e:
    uVar2 = (uVar4 - uVar2) - iVar30;
    iVar30 = 0;
  }
  else {
    if (uVar2 < *(uint *)(iVar31 + 0x2a0)) {
LAB_0cba042a:
      uVar4 = *param_1;
LAB_0cba042e:
      uVar4 = *(int *)(iVar31 + 0x2c0) + uVar4;
      *param_1 = uVar4;
      if (uVar4 < *(uint *)(iVar31 + 0x2c0)) {
        uVar4 = *puVar13 + *(int *)(iVar31 + 0x2c4);
        *puVar13 = uVar4;
        if (*(uint *)(iVar31 + 0x2c4) <= uVar4) {
          *puVar13 = uVar4 + 1;
          uVar4 = (uint)(uVar4 + 1 == 0);
          goto LAB_0cba139c;
        }
        iVar30 = 1;
LAB_0cba045c:
        *puVar13 = iVar30 + uVar4;
        uVar5 = *(int *)(iVar31 + 0x2c8) + *puStack_2c;
        *puStack_2c = uVar5;
        if (*(uint *)(iVar31 + 0x2c8) <= uVar5) goto LAB_0cba1754;
        uVar4 = 1;
LAB_0cba047a:
        *puStack_2c = uVar5 + uVar4;
        uVar5 = *(int *)(iVar31 + 0x2cc) + *puVar3;
        *puVar3 = uVar5;
        if (*(uint *)(iVar31 + 0x2cc) <= uVar5) {
LAB_0cba1762:
          *puVar3 = uVar5 + 1;
          uVar4 = (uint)(uVar5 + 1 == 0);
          goto LAB_0cba13d2;
        }
        uVar4 = 1;
LAB_0cba0496:
        *puVar3 = uVar5 + uVar4;
        uVar5 = *(int *)(iVar31 + 0x2d0) + *puVar51;
        *puVar51 = uVar5;
        if (*(uint *)(iVar31 + 0x2d0) <= uVar5) goto LAB_0cba176e;
        uVar4 = 1;
LAB_0cba04b4:
        *puVar51 = uVar5 + uVar4;
        uVar5 = *(int *)(iVar31 + 0x2d4) + *puVar16;
        *puVar16 = uVar5;
        if (*(uint *)(iVar31 + 0x2d4) <= uVar5) {
LAB_0cba177c:
          *puVar16 = uVar5 + 1;
          uVar4 = (uint)(uVar5 + 1 == 0);
          goto LAB_0cba140e;
        }
        uVar4 = 1;
LAB_0cba04d4:
        *puVar16 = uVar5 + uVar4;
        uVar5 = *(int *)(iVar31 + 0x2d8) + *puVar32;
        *puVar32 = uVar5;
        if (*(uint *)(iVar31 + 0x2d8) <= uVar5) goto LAB_0cba178a;
        uVar4 = 1;
LAB_0cba04f4:
        *puVar32 = uVar5 + uVar4;
        uVar4 = *(int *)(iVar31 + 0x2dc) + *puVar41;
        *puVar41 = uVar4;
        if (*(uint *)(iVar31 + 0x2dc) <= uVar4) goto LAB_0cba17b6;
        uVar5 = 1;
LAB_0cba0514:
        *puVar41 = uVar5 + uVar4;
        uVar2 = *(int *)(iVar31 + 0x2e0) + uVar2;
        *puStack_30 = uVar2;
        if (*(uint *)(iVar31 + 0x2e0) <= uVar2) goto LAB_0cba17d6;
        uVar4 = 1;
      }
      else {
        uVar4 = *puVar13 + *(int *)(iVar31 + 0x2c4);
        *puVar13 = uVar4;
        if (uVar4 < *(uint *)(iVar31 + 0x2c4)) {
          iVar30 = 0;
          goto LAB_0cba045c;
        }
        uVar4 = 0;
LAB_0cba139c:
        uVar5 = *puStack_2c + *(int *)(iVar31 + 0x2c8);
        *puStack_2c = uVar5;
        if (uVar5 < *(uint *)(iVar31 + 0x2c8)) goto LAB_0cba047a;
        if (uVar4 != 0) {
LAB_0cba1754:
          *puStack_2c = uVar5 + 1;
          uVar4 = (uint)(uVar5 + 1 == 0);
        }
        uVar5 = *puVar3 + *(int *)(iVar31 + 0x2cc);
        *puVar3 = uVar5;
        if (uVar5 < *(uint *)(iVar31 + 0x2cc)) goto LAB_0cba0496;
        if (uVar4 != 0) goto LAB_0cba1762;
LAB_0cba13d2:
        uVar5 = *puVar51 + *(int *)(iVar31 + 0x2d0);
        *puVar51 = uVar5;
        if (uVar5 < *(uint *)(iVar31 + 0x2d0)) goto LAB_0cba04b4;
        if (uVar4 != 0) {
LAB_0cba176e:
          *puVar51 = uVar5 + 1;
          uVar4 = (uint)(uVar5 + 1 == 0);
        }
        uVar5 = *puVar16 + *(int *)(iVar31 + 0x2d4);
        *puVar16 = uVar5;
        if (uVar5 < *(uint *)(iVar31 + 0x2d4)) goto LAB_0cba04d4;
        if (uVar4 != 0) goto LAB_0cba177c;
LAB_0cba140e:
        uVar5 = *puVar32 + *(int *)(iVar31 + 0x2d8);
        *puVar32 = uVar5;
        if (uVar5 < *(uint *)(iVar31 + 0x2d8)) goto LAB_0cba04f4;
        if (uVar4 == 0) {
          uVar4 = *puVar41 + *(int *)(iVar31 + 0x2dc);
          *puVar41 = uVar4;
          uVar5 = 0;
          if (uVar4 < *(uint *)(iVar31 + 0x2dc)) goto LAB_0cba0514;
LAB_0cba1444:
          uVar2 = *(int *)(iVar31 + 0x2e0) + uVar2;
          *puStack_30 = uVar2;
          puVar1 = (uint *)(iVar31 + 0x2e0);
          iVar31 = iRam2014fb28;
          if (*puVar1 <= uVar2) goto LAB_0cba053a;
          uVar4 = 0;
          goto LAB_0cba0532;
        }
LAB_0cba178a:
        uVar5 = uVar5 + 1;
        *puVar32 = uVar5;
        uVar4 = *(int *)(iVar31 + 0x2dc) + *puVar41;
        *puVar41 = uVar4;
        if (uVar4 < *(uint *)(iVar31 + 0x2dc)) {
          uVar5 = (uint)(uVar5 == 0);
          goto LAB_0cba0514;
        }
        if (uVar5 != 0) goto LAB_0cba1444;
LAB_0cba17b6:
        uVar4 = uVar4 + 1;
        *puVar41 = uVar4;
        uVar2 = *(int *)(iVar31 + 0x2e0) + uVar2;
        *puStack_30 = uVar2;
        if (*(uint *)(iVar31 + 0x2e0) <= uVar2) {
          iVar31 = iRam2014fb28;
          if (uVar4 == 0) {
LAB_0cba17d6:
            *puStack_30 = uVar2 + 1;
            iVar31 = iRam2014fb28;
          }
          goto LAB_0cba053a;
        }
        uVar4 = (uint)(uVar4 == 0);
      }
LAB_0cba0532:
      *puStack_30 = uVar4 + uVar2;
      iVar31 = iRam2014fb28;
      goto LAB_0cba053a;
    }
    if (*(uint *)(iVar31 + 0x29c) < *puVar41) goto LAB_0cba053a;
    if (*puVar41 < *(uint *)(iVar31 + 0x29c)) goto LAB_0cba042a;
    if (*(uint *)(iVar31 + 0x298) < *puVar32) goto LAB_0cba053a;
    if (*puVar32 < *(uint *)(iVar31 + 0x298)) goto LAB_0cba042a;
    if (*(uint *)(iVar31 + 0x294) < *puVar16) goto LAB_0cba053a;
    if (*puVar16 < *(uint *)(iVar31 + 0x294)) goto LAB_0cba042a;
    if (*(uint *)(iVar31 + 0x290) < *puVar51) goto LAB_0cba053a;
    if (*puVar51 < *(uint *)(iVar31 + 0x290)) goto LAB_0cba042a;
    if (*(uint *)(iVar31 + 0x28c) < *puVar3) goto LAB_0cba053a;
    if (*puVar3 < *(uint *)(iVar31 + 0x28c)) goto LAB_0cba042a;
    if (*(uint *)(iVar31 + 0x288) < *puStack_2c) goto LAB_0cba053a;
    if (*puStack_2c < *(uint *)(iVar31 + 0x288)) goto LAB_0cba042a;
    if (*(uint *)(iVar31 + 0x284) < *puVar13) goto LAB_0cba053a;
    uVar4 = *param_1;
    if (*puVar13 < *(uint *)(iVar31 + 0x284)) goto LAB_0cba042e;
    uVar5 = *(uint *)(iVar31 + 0x280);
    if (uVar4 <= uVar5) {
      if (uVar4 < uVar5) goto LAB_0cba042e;
      goto LAB_0cb9f792;
    }
LAB_0cba0548:
    *param_1 = uVar4 - uVar5;
    uVar4 = *puVar13;
    uVar2 = *(uint *)(iVar31 + 0x284);
    iVar30 = 0;
    bVar50 = uVar4 == uVar2;
    if (uVar2 < uVar4) goto LAB_0cba055e;
LAB_0cb9f7a8:
    if (bVar50) {
      uVar2 = -iVar30;
    }
    else {
      uVar2 = (uVar4 - uVar2) - iVar30;
      iVar30 = 1;
    }
  }
  *puVar13 = uVar2;
  uVar2 = *(uint *)(iVar31 + 0x288);
  uVar4 = *puStack_2c;
  if (uVar2 < uVar4) {
    uVar2 = (uVar4 - uVar2) - iVar30;
    iVar30 = 0;
  }
  else if (uVar4 == uVar2) {
    uVar2 = -iVar30;
  }
  else {
    uVar2 = (uVar4 - uVar2) - iVar30;
    iVar30 = 1;
  }
  *puStack_2c = uVar2;
  uVar4 = *puVar3;
  uVar2 = *(uint *)(iVar31 + 0x28c);
  if (uVar2 < uVar4) {
    uVar2 = (uVar4 - uVar2) - iVar30;
    iVar30 = 0;
  }
  else if (uVar4 == uVar2) {
    uVar2 = -iVar30;
  }
  else {
    uVar2 = (uVar4 - uVar2) - iVar30;
    iVar30 = 1;
  }
  *puVar3 = uVar2;
  uVar4 = *puVar51;
  uVar2 = *(uint *)(iVar31 + 0x290);
  if (uVar2 < uVar4) {
    uVar2 = (uVar4 - uVar2) - iVar30;
    iVar30 = 0;
  }
  else if (uVar4 == uVar2) {
    uVar2 = -iVar30;
  }
  else {
    uVar2 = (uVar4 - uVar2) - iVar30;
    iVar30 = 1;
  }
  *puVar51 = uVar2;
  uVar4 = *puVar16;
  uVar2 = *(uint *)(iVar31 + 0x294);
  if (uVar2 < uVar4) {
    *puVar16 = (uVar4 - uVar2) - iVar30;
    uVar6 = *puVar32;
    uVar5 = *(uint *)(iVar31 + 0x298);
    iVar30 = 0;
    bVar50 = uVar6 == uVar5;
    if (uVar6 <= uVar5) goto LAB_0cb9f832;
LAB_0cba0580:
    *puVar32 = (uVar6 - uVar5) - iVar30;
    uVar4 = *puVar41;
    uVar2 = *(uint *)(iVar31 + 0x29c);
    iVar30 = 0;
    bVar50 = uVar4 == uVar2;
    if (uVar4 <= uVar2) goto LAB_0cb9f850;
LAB_0cba0598:
    uVar2 = (uVar4 - uVar2) - iVar30;
    iVar30 = 0;
  }
  else {
    if (uVar4 != uVar2) {
      uVar5 = (uVar4 - uVar2) - iVar30;
    }
    else {
      uVar5 = -iVar30;
    }
    *puVar16 = uVar5;
    uVar6 = *puVar32;
    uVar5 = *(uint *)(iVar31 + 0x298);
    if (uVar4 != uVar2) {
      iVar30 = 1;
    }
    bVar50 = uVar6 == uVar5;
    if (uVar5 < uVar6) goto LAB_0cba0580;
LAB_0cb9f832:
    if (bVar50) {
      uVar2 = -iVar30;
    }
    else {
      uVar2 = (uVar6 - uVar5) - iVar30;
    }
    *puVar32 = uVar2;
    uVar4 = *puVar41;
    uVar2 = *(uint *)(iVar31 + 0x29c);
    if (!bVar50) {
      iVar30 = 1;
    }
    bVar50 = uVar4 == uVar2;
    if (uVar2 < uVar4) goto LAB_0cba0598;
LAB_0cb9f850:
    if (bVar50) {
      uVar2 = -iVar30;
    }
    else {
      uVar2 = (uVar4 - uVar2) - iVar30;
      iVar30 = 1;
    }
  }
  *puVar41 = uVar2;
  uVar2 = *(uint *)(iVar31 + 0x2a0);
  uVar4 = *puStack_30;
  if ((uVar2 < uVar4) || (uVar2 != uVar4)) {
    uVar2 = (uVar4 - uVar2) - iVar30;
  }
  else {
    uVar2 = -iVar30;
  }
  *puStack_30 = uVar2;
  iVar31 = iRam2014fb28;
  *(undefined4 *)(iRam2014fb28 + 0x290) = 0;
  *(undefined4 *)(iVar31 + 0x294) = 0;
  *(undefined4 *)(iVar31 + 0x2a0) = 0;
  uVar6 = *(uint *)(iVar31 + 0x334);
  uVar8 = *(uint *)(iVar31 + 0x32c);
  *(uint *)(iVar31 + 0x284) = uVar6;
  uVar7 = *(uint *)(iVar31 + 0x330);
  uVar2 = *(uint *)(iVar31 + 0x338);
  uVar5 = *(uint *)(iVar31 + 0x324);
  uVar4 = *(uint *)(iVar31 + 0x33c);
  *(uint *)(iVar31 + 0x280) = uVar7;
  *(uint *)(iVar31 + 0x29c) = uVar8;
  *(uint *)(iVar31 + 0x298) = uVar5;
  *(uint *)(iVar31 + 0x28c) = uVar4;
  *(uint *)(iVar31 + 0x288) = uVar2;
  if (*(int *)(iVar31 + 0x2e0) == 0) {
    if (*(uint *)(iVar31 + 0x2dc) < uVar8) {
LAB_0cba0c0c:
      uVar9 = *(uint *)(iVar31 + 0x2c0);
      if (uVar9 < uVar7) {
LAB_0cba0c1e:
        iVar30 = uVar7 - uVar9;
        iStack_44 = 0;
      }
      else if (uVar7 == uVar9) {
        iStack_44 = 0;
        iVar30 = 0;
      }
      else {
        iVar30 = uVar7 - uVar9;
        iStack_44 = 1;
      }
    }
    else {
      if (uVar8 < *(uint *)(iVar31 + 0x2dc)) goto LAB_0cb9f9f6;
      if (*(uint *)(iVar31 + 0x2d8) < uVar5) goto LAB_0cba0c0c;
      if (((uVar5 < *(uint *)(iVar31 + 0x2d8)) || (*(int *)(iVar31 + 0x2d4) != 0)) ||
         (*(int *)(iVar31 + 0x2d0) != 0)) goto LAB_0cb9f9f6;
      if (*(uint *)(iVar31 + 0x2cc) < uVar4) goto LAB_0cba0c0c;
      if (uVar4 < *(uint *)(iVar31 + 0x2cc)) goto LAB_0cb9f9f6;
      if (*(uint *)(iVar31 + 0x2c8) < uVar2) goto LAB_0cba0c0c;
      if (uVar2 < *(uint *)(iVar31 + 0x2c8)) goto LAB_0cb9f9f6;
      if (*(uint *)(iVar31 + 0x2c4) < uVar6) goto LAB_0cba0c0c;
      if (uVar6 < *(uint *)(iVar31 + 0x2c4)) goto LAB_0cb9f9f6;
      uVar9 = *(uint *)(iVar31 + 0x2c0);
      if (uVar9 < uVar7) goto LAB_0cba0c1e;
      if (uVar7 < uVar9) goto LAB_0cb9f9f6;
      iVar30 = 0;
      iStack_44 = 0;
    }
    piStack_48 = (int *)(iVar31 + 0x280);
    *piStack_48 = iVar30;
    uVar7 = *(uint *)(iVar31 + 0x2c4);
    if (uVar7 < uVar6) {
      iVar30 = (uVar6 - uVar7) - iStack_44;
      iStack_44 = 0;
    }
    else if (uVar6 == uVar7) {
      iVar30 = -iStack_44;
    }
    else {
      iVar30 = (uVar6 - uVar7) - iStack_44;
      iStack_44 = 1;
    }
    *(int *)(iVar31 + 0x284) = iVar30;
    uVar6 = *(uint *)(iVar31 + 0x2c8);
    if (uVar6 < uVar2) {
      iVar30 = (uVar2 - uVar6) - iStack_44;
      iStack_44 = 0;
    }
    else if (uVar2 == uVar6) {
      iVar30 = -iStack_44;
    }
    else {
      iVar30 = (uVar2 - uVar6) - iStack_44;
      iStack_44 = 1;
    }
    *(int *)(iVar31 + 0x288) = iVar30;
    uVar2 = *(uint *)(iVar31 + 0x2cc);
    if (uVar2 < uVar4) {
      *(uint *)(iVar31 + 0x28c) = (uVar4 - uVar2) - iStack_44;
      iVar30 = *(int *)(iVar31 + 0x2d0);
      iStack_44 = 0;
    }
    else {
      if (uVar4 != uVar2) {
        iVar30 = (uVar4 - uVar2) - iStack_44;
      }
      else {
        iVar30 = -iStack_44;
      }
      *(int *)(iVar31 + 0x28c) = iVar30;
      iVar30 = *(int *)(iVar31 + 0x2d0);
      if (uVar4 != uVar2) {
        iStack_44 = 1;
      }
    }
    iVar12 = iStack_44;
    if (iVar30 != 0) {
      iVar12 = iVar30 + iStack_44;
      iStack_44 = 1;
    }
    *(int *)(iVar31 + 0x290) = -iVar12;
    iVar30 = iStack_44;
    if (*(int *)(iVar31 + 0x2d4) != 0) {
      iVar30 = *(int *)(iVar31 + 0x2d4) + iStack_44;
      iStack_44 = 1;
    }
    *(int *)(iVar31 + 0x294) = -iVar30;
    uVar2 = *(uint *)(iVar31 + 0x2d8);
    if (uVar2 < uVar5) {
      iVar30 = (uVar5 - uVar2) - iStack_44;
      iStack_44 = 0;
    }
    else if (uVar5 == uVar2) {
      iVar30 = -iStack_44;
    }
    else {
      iVar30 = (uVar5 - uVar2) - iStack_44;
      iStack_44 = 1;
    }
    *(int *)(iVar31 + 0x298) = iVar30;
    uVar2 = *(uint *)(iVar31 + 0x2dc);
    if (uVar2 < uVar8) {
      iVar30 = (uVar8 - uVar2) - iStack_44;
      iStack_44 = 0;
    }
    else {
      if (uVar8 != uVar2) {
        *(uint *)(iVar31 + 0x29c) = (uVar8 - uVar2) - iStack_44;
        *(undefined4 *)(iVar31 + 0x2a0) = 0xffffffff;
        goto LAB_0cb9f9f6;
      }
      iVar30 = -iStack_44;
    }
    *(int *)(iVar31 + 0x29c) = iVar30;
    *(int *)(iVar31 + 0x2a0) = -iStack_44;
  }
LAB_0cb9f9f6:
  uVar2 = *puStack_30;
  if (*(uint *)(iVar31 + 0x2a0) < uVar2) {
LAB_0cba03fc:
    uVar4 = *param_1;
    uVar5 = *(uint *)(iVar31 + 0x280);
    if (uVar5 < uVar4) goto LAB_0cba040a;
    if (uVar4 == uVar5) {
LAB_0cb9fa96:
      uVar4 = 0;
      iVar30 = 0;
    }
    else {
      uVar4 = uVar4 - uVar5;
      iVar30 = 1;
    }
    *param_1 = uVar4;
    uVar4 = *puVar13;
    uVar2 = *(uint *)(iVar31 + 0x284);
    bVar50 = uVar4 == uVar2;
    if (uVar4 <= uVar2) goto LAB_0cb9faac;
LAB_0cba0420:
    uVar2 = (uVar4 - uVar2) - iVar30;
    iVar30 = 0;
  }
  else {
    if (uVar2 < *(uint *)(iVar31 + 0x2a0)) {
LAB_0cba02ec:
      uVar4 = *param_1;
LAB_0cba02f0:
      uVar4 = *(int *)(iVar31 + 0x2c0) + uVar4;
      *param_1 = uVar4;
      uVar5 = *(uint *)(iVar31 + 0x2c0);
      uVar6 = *puVar13 + *(int *)(iVar31 + 0x2c4);
      *puVar13 = uVar6;
      if (uVar4 < uVar5) {
        if (*(uint *)(iVar31 + 0x2c4) <= uVar6) {
          *puVar13 = uVar6 + 1;
          uVar4 = (uint)(uVar6 + 1 == 0);
          goto LAB_0cba1468;
        }
        iVar30 = 1;
LAB_0cba031e:
        *puVar13 = iVar30 + uVar6;
        uVar5 = *puStack_2c + *(int *)(iVar31 + 0x2c8);
        *puStack_2c = uVar5;
        if (*(uint *)(iVar31 + 0x2c8) <= uVar5) goto LAB_0cba16fc;
        uVar4 = 1;
LAB_0cba033c:
        *puStack_2c = uVar5 + uVar4;
        uVar4 = *puVar3 + *(int *)(iVar31 + 0x2cc);
        *puVar3 = uVar4;
        if (*(uint *)(iVar31 + 0x2cc) <= uVar4) {
LAB_0cba16ba:
          *puVar3 = uVar4 + 1;
          uVar4 = (uint)(uVar4 + 1 == 0);
          goto LAB_0cba16c4;
        }
        uVar5 = 1;
LAB_0cba0358:
        *puVar3 = uVar4 + uVar5;
        uVar5 = *puVar51 + *(int *)(iVar31 + 0x2d0);
        *puVar51 = uVar5;
        if (*(uint *)(iVar31 + 0x2d0) <= uVar5) goto LAB_0cba1898;
        uVar4 = 1;
LAB_0cba0376:
        *puVar51 = uVar5 + uVar4;
        uVar4 = *puVar16 + *(int *)(iVar31 + 0x2d4);
        *puVar16 = uVar4;
        if (*(uint *)(iVar31 + 0x2d4) <= uVar4) {
LAB_0cba183e:
          *puVar16 = uVar4 + 1;
          uVar4 = (uint)(uVar4 + 1 == 0);
          goto LAB_0cba184a;
        }
        uVar5 = 1;
LAB_0cba0396:
        *puVar16 = uVar4 + uVar5;
        uVar5 = *puVar32 + *(int *)(iVar31 + 0x2d8);
        *puVar32 = uVar5;
        if (*(uint *)(iVar31 + 0x2d8) <= uVar5) goto LAB_0cba17f4;
        uVar4 = 1;
LAB_0cba03b6:
        *puVar32 = uVar5 + uVar4;
        uVar4 = *puVar41 + *(int *)(iVar31 + 0x2dc);
        *puVar41 = uVar4;
        if (*(uint *)(iVar31 + 0x2dc) <= uVar4) goto LAB_0cba1814;
        uVar5 = 1;
LAB_0cba03d6:
        *puVar41 = uVar4 + uVar5;
        uVar2 = *(int *)(iVar31 + 0x2e0) + uVar2;
        *puStack_30 = uVar2;
        if (*(uint *)(iVar31 + 0x2e0) <= uVar2) goto LAB_0cba1834;
        uVar4 = 1;
      }
      else {
        if (uVar6 < *(uint *)(iVar31 + 0x2c4)) {
          iVar30 = 0;
          goto LAB_0cba031e;
        }
        uVar4 = 0;
LAB_0cba1468:
        uVar5 = *puStack_2c + *(int *)(iVar31 + 0x2c8);
        *puStack_2c = uVar5;
        if (uVar5 < *(uint *)(iVar31 + 0x2c8)) goto LAB_0cba033c;
        if (uVar4 != 0) {
LAB_0cba16fc:
          uVar5 = uVar5 + 1;
          *puStack_2c = uVar5;
          uVar4 = *puVar3 + *(int *)(iVar31 + 0x2cc);
          *puVar3 = uVar4;
          if (uVar4 < *(uint *)(iVar31 + 0x2cc)) {
            uVar5 = (uint)(uVar5 == 0);
            goto LAB_0cba0358;
          }
          if (uVar5 != 0) goto LAB_0cba171a;
          goto LAB_0cba16ba;
        }
        uVar4 = *puVar3 + *(int *)(iVar31 + 0x2cc);
        *puVar3 = uVar4;
        uVar5 = 0;
        if (uVar4 < *(uint *)(iVar31 + 0x2cc)) goto LAB_0cba0358;
LAB_0cba171a:
        uVar4 = 0;
LAB_0cba16c4:
        uVar5 = *puVar51 + *(int *)(iVar31 + 0x2d0);
        *puVar51 = uVar5;
        if (uVar5 < *(uint *)(iVar31 + 0x2d0)) goto LAB_0cba0376;
        if (uVar4 != 0) {
LAB_0cba1898:
          uVar5 = uVar5 + 1;
          *puVar51 = uVar5;
          uVar4 = *puVar16 + *(int *)(iVar31 + 0x2d4);
          *puVar16 = uVar4;
          if (uVar4 < *(uint *)(iVar31 + 0x2d4)) {
            uVar5 = (uint)(uVar5 == 0);
            goto LAB_0cba0396;
          }
          if (uVar5 != 0) goto LAB_0cba18ba;
          goto LAB_0cba183e;
        }
        uVar4 = *puVar16 + *(int *)(iVar31 + 0x2d4);
        *puVar16 = uVar4;
        uVar5 = 0;
        if (uVar4 < *(uint *)(iVar31 + 0x2d4)) goto LAB_0cba0396;
LAB_0cba18ba:
        uVar4 = 0;
LAB_0cba184a:
        uVar5 = *puVar32 + *(int *)(iVar31 + 0x2d8);
        *puVar32 = uVar5;
        if (uVar5 < *(uint *)(iVar31 + 0x2d8)) goto LAB_0cba03b6;
        if (uVar4 == 0) {
          uVar4 = *puVar41 + *(int *)(iVar31 + 0x2dc);
          *puVar41 = uVar4;
          uVar5 = 0;
          if (uVar4 < *(uint *)(iVar31 + 0x2dc)) goto LAB_0cba03d6;
LAB_0cba187e:
          uVar2 = *(int *)(iVar31 + 0x2e0) + uVar2;
          *puStack_30 = uVar2;
          puVar1 = (uint *)(iVar31 + 0x2e0);
          iVar31 = iRam2014fb28;
          if (*puVar1 <= uVar2) goto LAB_0cba03fc;
          uVar4 = 0;
          goto LAB_0cba03f2;
        }
LAB_0cba17f4:
        uVar5 = uVar5 + 1;
        *puVar32 = uVar5;
        uVar4 = *puVar41 + *(int *)(iVar31 + 0x2dc);
        *puVar41 = uVar4;
        if (uVar4 < *(uint *)(iVar31 + 0x2dc)) {
          uVar5 = (uint)(uVar5 == 0);
          goto LAB_0cba03d6;
        }
        if (uVar5 != 0) goto LAB_0cba187e;
LAB_0cba1814:
        uVar4 = uVar4 + 1;
        *puVar41 = uVar4;
        uVar2 = *(int *)(iVar31 + 0x2e0) + uVar2;
        *puStack_30 = uVar2;
        if (*(uint *)(iVar31 + 0x2e0) <= uVar2) {
          iVar31 = iRam2014fb28;
          if (uVar4 == 0) {
LAB_0cba1834:
            *puStack_30 = uVar2 + 1;
            iVar31 = iRam2014fb28;
          }
          goto LAB_0cba03fc;
        }
        uVar4 = (uint)(uVar4 == 0);
      }
LAB_0cba03f2:
      *puStack_30 = uVar4 + uVar2;
      iVar31 = iRam2014fb28;
      goto LAB_0cba03fc;
    }
    if (*(uint *)(iVar31 + 0x29c) < *puVar41) goto LAB_0cba03fc;
    if (*puVar41 < *(uint *)(iVar31 + 0x29c)) goto LAB_0cba02ec;
    if (*(uint *)(iVar31 + 0x298) < *puVar32) goto LAB_0cba03fc;
    if (*puVar32 < *(uint *)(iVar31 + 0x298)) goto LAB_0cba02ec;
    if (*(uint *)(iVar31 + 0x294) < *puVar16) goto LAB_0cba03fc;
    if (*puVar16 < *(uint *)(iVar31 + 0x294)) goto LAB_0cba02ec;
    if (*(uint *)(iVar31 + 0x290) < *puVar51) goto LAB_0cba03fc;
    if (*puVar51 < *(uint *)(iVar31 + 0x290)) goto LAB_0cba02ec;
    if (*(uint *)(iVar31 + 0x28c) < *puVar3) goto LAB_0cba03fc;
    if (*puVar3 < *(uint *)(iVar31 + 0x28c)) goto LAB_0cba02ec;
    if (*(uint *)(iVar31 + 0x288) < *puStack_2c) goto LAB_0cba03fc;
    if (*puStack_2c < *(uint *)(iVar31 + 0x288)) goto LAB_0cba02ec;
    if (*(uint *)(iVar31 + 0x284) < *puVar13) goto LAB_0cba03fc;
    uVar4 = *param_1;
    if (*puVar13 < *(uint *)(iVar31 + 0x284)) goto LAB_0cba02f0;
    uVar5 = *(uint *)(iVar31 + 0x280);
    if (uVar4 <= uVar5) {
      if (uVar4 < uVar5) goto LAB_0cba02f0;
      goto LAB_0cb9fa96;
    }
LAB_0cba040a:
    *param_1 = uVar4 - uVar5;
    uVar4 = *puVar13;
    uVar2 = *(uint *)(iVar31 + 0x284);
    iVar30 = 0;
    bVar50 = uVar4 == uVar2;
    if (uVar2 < uVar4) goto LAB_0cba0420;
LAB_0cb9faac:
    if (bVar50) {
      uVar2 = -iVar30;
    }
    else {
      uVar2 = (uVar4 - uVar2) - iVar30;
      iVar30 = 1;
    }
  }
  *puVar13 = uVar2;
  uVar2 = *(uint *)(iVar31 + 0x288);
  uVar4 = *puStack_2c;
  if (uVar2 < uVar4) {
    uVar2 = (uVar4 - uVar2) - iVar30;
    iVar30 = 0;
  }
  else if (uVar4 == uVar2) {
    uVar2 = -iVar30;
  }
  else {
    uVar2 = (uVar4 - uVar2) - iVar30;
    iVar30 = 1;
  }
  *puStack_2c = uVar2;
  uVar4 = *puVar3;
  uVar2 = *(uint *)(iVar31 + 0x28c);
  if (uVar2 < uVar4) {
    uVar2 = (uVar4 - uVar2) - iVar30;
    iVar30 = 0;
  }
  else if (uVar4 == uVar2) {
    uVar2 = -iVar30;
  }
  else {
    uVar2 = (uVar4 - uVar2) - iVar30;
    iVar30 = 1;
  }
  *puVar3 = uVar2;
  uVar4 = *puVar51;
  uVar2 = *(uint *)(iVar31 + 0x290);
  if (uVar2 < uVar4) {
    uVar2 = (uVar4 - uVar2) - iVar30;
    iVar30 = 0;
  }
  else if (uVar4 == uVar2) {
    uVar2 = -iVar30;
  }
  else {
    uVar2 = (uVar4 - uVar2) - iVar30;
    iVar30 = 1;
  }
  *puVar51 = uVar2;
  uVar4 = *puVar16;
  uVar2 = *(uint *)(iVar31 + 0x294);
  if (uVar2 < uVar4) {
    *puVar16 = (uVar4 - uVar2) - iVar30;
    uVar6 = *puVar32;
    uVar5 = *(uint *)(iVar31 + 0x298);
    iVar30 = 0;
    bVar50 = uVar6 == uVar5;
    if (uVar6 <= uVar5) goto LAB_0cb9fb36;
LAB_0cba074a:
    *puVar32 = (uVar6 - uVar5) - iVar30;
    uVar4 = *puVar41;
    uVar2 = *(uint *)(iVar31 + 0x29c);
    iVar30 = 0;
    bVar50 = uVar4 == uVar2;
    if (uVar4 <= uVar2) goto LAB_0cb9fb54;
LAB_0cba0762:
    uVar2 = (uVar4 - uVar2) - iVar30;
    iVar30 = 0;
  }
  else {
    if (uVar4 != uVar2) {
      uVar5 = (uVar4 - uVar2) - iVar30;
    }
    else {
      uVar5 = -iVar30;
    }
    *puVar16 = uVar5;
    uVar6 = *puVar32;
    uVar5 = *(uint *)(iVar31 + 0x298);
    if (uVar4 != uVar2) {
      iVar30 = 1;
    }
    bVar50 = uVar6 == uVar5;
    if (uVar5 < uVar6) goto LAB_0cba074a;
LAB_0cb9fb36:
    if (bVar50) {
      uVar2 = -iVar30;
    }
    else {
      uVar2 = (uVar6 - uVar5) - iVar30;
    }
    *puVar32 = uVar2;
    uVar4 = *puVar41;
    uVar2 = *(uint *)(iVar31 + 0x29c);
    if (!bVar50) {
      iVar30 = 1;
    }
    bVar50 = uVar4 == uVar2;
    if (uVar2 < uVar4) goto LAB_0cba0762;
LAB_0cb9fb54:
    if (bVar50) {
      uVar2 = -iVar30;
    }
    else {
      uVar2 = (uVar4 - uVar2) - iVar30;
      iVar30 = 1;
    }
  }
  *puVar41 = uVar2;
  uVar2 = *(uint *)(iVar31 + 0x2a0);
  uVar4 = *puStack_30;
  if ((uVar2 < uVar4) || (uVar2 != uVar4)) {
    uVar2 = (uVar4 - uVar2) - iVar30;
  }
  else {
    uVar2 = -iVar30;
  }
  *puStack_30 = uVar2;
  iVar31 = iRam2014fb28;
  uVar7 = *(uint *)(iRam2014fb28 + 800);
  uVar4 = *(uint *)(iRam2014fb28 + 0x324);
  *(uint *)(iRam2014fb28 + 0x28c) = uVar7;
  uVar8 = *(uint *)(iVar31 + 0x338);
  *(uint *)(iVar31 + 0x290) = uVar4;
  *(undefined4 *)(iVar31 + 0x298) = 0;
  *(undefined4 *)(iVar31 + 0x2a0) = 0;
  *(uint *)(iVar31 + 0x284) = uVar8;
  uVar2 = *(uint *)(iVar31 + 0x330);
  uVar6 = *(uint *)(iVar31 + 0x33c);
  uVar5 = *(uint *)(iVar31 + 0x328);
  uVar9 = *(uint *)(iVar31 + 0x334);
  *(uint *)(iVar31 + 0x29c) = uVar2;
  *(uint *)(iVar31 + 0x294) = uVar5;
  *(uint *)(iVar31 + 0x288) = uVar6;
  *(uint *)(iVar31 + 0x280) = uVar9;
  if ((*puStack_30 == 0) && (*puVar41 <= uVar2)) {
    if (*puVar41 < uVar2) {
LAB_0cba0a2a:
      uVar2 = *param_1;
LAB_0cba0a2e:
      uVar2 = *(int *)(iVar31 + 0x2c0) + uVar2;
      *param_1 = uVar2;
      uVar4 = *(uint *)(iVar31 + 0x2c0);
      uVar5 = *puVar13 + *(int *)(iVar31 + 0x2c4);
      *puVar13 = uVar5;
      if (uVar2 < uVar4) {
        if (*(uint *)(iVar31 + 0x2c4) <= uVar5) {
          *puVar13 = uVar5 + 1;
          uVar2 = (uint)(uVar5 + 1 == 0);
          goto LAB_0cba1350;
        }
        iVar30 = 1;
LAB_0cba0a5c:
        *puVar13 = iVar30 + uVar5;
        uVar4 = *puStack_2c + *(int *)(iVar31 + 0x2c8);
        *puStack_2c = uVar4;
        if (*(uint *)(iVar31 + 0x2c8) <= uVar4) goto LAB_0cba19e6;
        uVar2 = 1;
LAB_0cba0a7a:
        *puStack_2c = uVar4 + uVar2;
        uVar2 = *puVar3 + *(int *)(iVar31 + 0x2cc);
        *puVar3 = uVar2;
        if (*(uint *)(iVar31 + 0x2cc) <= uVar2) {
LAB_0cba1a06:
          *puVar3 = uVar2 + 1;
          uVar2 = (uint)(uVar2 + 1 == 0);
          goto LAB_0cba1a10;
        }
        uVar4 = 1;
LAB_0cba0a96:
        *puVar3 = uVar2 + uVar4;
        uVar4 = *puVar51 + *(int *)(iVar31 + 0x2d0);
        *puVar51 = uVar4;
        if (*(uint *)(iVar31 + 0x2d0) <= uVar4) goto LAB_0cba1ae6;
        uVar2 = 1;
LAB_0cba0ab4:
        *puVar51 = uVar4 + uVar2;
        uVar2 = *puVar16 + *(int *)(iVar31 + 0x2d4);
        *puVar16 = uVar2;
        if (*(uint *)(iVar31 + 0x2d4) <= uVar2) {
LAB_0cba1a90:
          *puVar16 = uVar2 + 1;
          uVar2 = (uint)(uVar2 + 1 == 0);
          goto LAB_0cba1a9c;
        }
        uVar4 = 1;
LAB_0cba0ad4:
        *puVar16 = uVar2 + uVar4;
        uVar4 = *puVar32 + *(int *)(iVar31 + 0x2d8);
        *puVar32 = uVar4;
        if (*(uint *)(iVar31 + 0x2d8) <= uVar4) goto LAB_0cba1a4c;
        uVar2 = 1;
LAB_0cba0af4:
        *puVar32 = uVar4 + uVar2;
        uVar2 = *puVar41 + *(int *)(iVar31 + 0x2dc);
        *puVar41 = uVar2;
        if (*(uint *)(iVar31 + 0x2dc) <= uVar2) goto LAB_0cba1a6a;
        uVar4 = 1;
LAB_0cba0b14:
        *puVar41 = uVar2 + uVar4;
        uVar4 = *(uint *)(iVar31 + 0x2e0);
        *puStack_30 = uVar4;
        if (*(uint *)(iVar31 + 0x2e0) <= uVar4) goto LAB_0cba1a86;
        uVar2 = 1;
      }
      else {
        if (uVar5 < *(uint *)(iVar31 + 0x2c4)) {
          iVar30 = 0;
          goto LAB_0cba0a5c;
        }
        uVar2 = 0;
LAB_0cba1350:
        uVar4 = *puStack_2c + *(int *)(iVar31 + 0x2c8);
        *puStack_2c = uVar4;
        if (uVar4 < *(uint *)(iVar31 + 0x2c8)) goto LAB_0cba0a7a;
        if (uVar2 != 0) {
LAB_0cba19e6:
          uVar4 = uVar4 + 1;
          *puStack_2c = uVar4;
          uVar2 = *puVar3 + *(int *)(iVar31 + 0x2cc);
          *puVar3 = uVar2;
          if (uVar2 < *(uint *)(iVar31 + 0x2cc)) {
            uVar4 = (uint)(uVar4 == 0);
            goto LAB_0cba0a96;
          }
          if (uVar4 != 0) goto LAB_0cba1a02;
          goto LAB_0cba1a06;
        }
        uVar2 = *puVar3 + *(int *)(iVar31 + 0x2cc);
        *puVar3 = uVar2;
        uVar4 = 0;
        if (uVar2 < *(uint *)(iVar31 + 0x2cc)) goto LAB_0cba0a96;
LAB_0cba1a02:
        uVar2 = 0;
LAB_0cba1a10:
        uVar4 = *puVar51 + *(int *)(iVar31 + 0x2d0);
        *puVar51 = uVar4;
        if (uVar4 < *(uint *)(iVar31 + 0x2d0)) goto LAB_0cba0ab4;
        if (uVar2 != 0) {
LAB_0cba1ae6:
          uVar4 = uVar4 + 1;
          *puVar51 = uVar4;
          uVar2 = *puVar16 + *(int *)(iVar31 + 0x2d4);
          *puVar16 = uVar2;
          if (uVar2 < *(uint *)(iVar31 + 0x2d4)) {
            uVar4 = (uint)(uVar4 == 0);
            goto LAB_0cba0ad4;
          }
          if (uVar4 != 0) goto LAB_0cba1b06;
          goto LAB_0cba1a90;
        }
        uVar2 = *puVar16 + *(int *)(iVar31 + 0x2d4);
        *puVar16 = uVar2;
        uVar4 = 0;
        if (uVar2 < *(uint *)(iVar31 + 0x2d4)) goto LAB_0cba0ad4;
LAB_0cba1b06:
        uVar2 = 0;
LAB_0cba1a9c:
        uVar4 = *puVar32 + *(int *)(iVar31 + 0x2d8);
        *puVar32 = uVar4;
        if (uVar4 < *(uint *)(iVar31 + 0x2d8)) goto LAB_0cba0af4;
        if (uVar2 == 0) {
          uVar2 = *puVar41 + *(int *)(iVar31 + 0x2dc);
          *puVar41 = uVar2;
          uVar4 = 0;
          if (uVar2 < *(uint *)(iVar31 + 0x2dc)) goto LAB_0cba0b14;
LAB_0cba1ad0:
          uVar4 = *(uint *)(iVar31 + 0x2e0);
          *puStack_30 = uVar4;
          puVar1 = (uint *)(iVar31 + 0x2e0);
          iVar31 = iRam2014fb28;
          if (*puVar1 <= uVar4) goto LAB_0cba0b3a;
          uVar2 = 0;
          goto LAB_0cba0b30;
        }
LAB_0cba1a4c:
        uVar4 = uVar4 + 1;
        *puVar32 = uVar4;
        uVar2 = *puVar41 + *(int *)(iVar31 + 0x2dc);
        *puVar41 = uVar2;
        if (uVar2 < *(uint *)(iVar31 + 0x2dc)) {
          uVar4 = (uint)(uVar4 == 0);
          goto LAB_0cba0b14;
        }
        if (uVar4 != 0) goto LAB_0cba1ad0;
LAB_0cba1a6a:
        uVar2 = uVar2 + 1;
        *puVar41 = uVar2;
        uVar4 = *(uint *)(iVar31 + 0x2e0);
        *puStack_30 = uVar4;
        if (*(uint *)(iVar31 + 0x2e0) <= uVar4) {
          iVar31 = iRam2014fb28;
          if (uVar2 == 0) {
LAB_0cba1a86:
            *puStack_30 = uVar4 + 1;
            iVar31 = iRam2014fb28;
          }
          goto LAB_0cba0b3a;
        }
        uVar2 = (uint)(uVar2 == 0);
      }
LAB_0cba0b30:
      *puStack_30 = uVar4 + uVar2;
      iVar31 = iRam2014fb28;
      goto LAB_0cba0b3a;
    }
    if ((*puVar32 != 0) || (uVar5 < *puVar16)) goto LAB_0cba0b3a;
    if (*puVar16 < uVar5) goto LAB_0cba0a2a;
    if (uVar4 < *puVar51) goto LAB_0cba0b3a;
    if (*puVar51 < uVar4) goto LAB_0cba0a2a;
    if (uVar7 < *puVar3) goto LAB_0cba0b3a;
    if (*puVar3 < uVar7) goto LAB_0cba0a2a;
    if (uVar6 < *puStack_2c) goto LAB_0cba0b3a;
    if (*puStack_2c < uVar6) goto LAB_0cba0a2a;
    if (uVar8 < *puVar13) goto LAB_0cba0b3a;
    uVar2 = *param_1;
    if ((*puVar13 < uVar8) || ((uVar2 <= uVar9 && (uVar2 < uVar9)))) goto LAB_0cba0a2e;
  }
  else {
LAB_0cba0b3a:
    uVar2 = *param_1;
  }
  uVar4 = *(uint *)(iVar31 + 0x280);
  if (uVar2 < uVar4 || uVar2 == uVar4) {
    if (uVar2 == uVar4) {
      uVar2 = 0;
      uVar4 = uVar2;
    }
    else {
      uVar2 = uVar2 - uVar4;
      uVar4 = 1;
    }
  }
  else {
    uVar2 = uVar2 - uVar4;
    uVar4 = 0;
  }
  *param_1 = uVar2;
  uVar5 = *puVar13;
  uVar2 = *(uint *)(iVar31 + 0x284);
  if (uVar2 < uVar5) {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 0;
  }
  else if (uVar5 == uVar2) {
    uVar2 = -uVar4;
  }
  else {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 1;
  }
  *puVar13 = uVar2;
  uVar2 = *(uint *)(iVar31 + 0x288);
  uVar5 = *puStack_2c;
  if (uVar2 < uVar5) {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 0;
  }
  else if (uVar5 == uVar2) {
    uVar2 = -uVar4;
  }
  else {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 1;
  }
  *puStack_2c = uVar2;
  uVar5 = *puVar3;
  uVar2 = *(uint *)(iVar31 + 0x28c);
  if (uVar2 < uVar5) {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 0;
  }
  else if (uVar5 == uVar2) {
    uVar2 = -uVar4;
  }
  else {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 1;
  }
  *puVar3 = uVar2;
  uVar5 = *puVar51;
  uVar2 = *(uint *)(iVar31 + 0x290);
  if (uVar2 < uVar5) {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 0;
  }
  else if (uVar5 == uVar2) {
    uVar2 = -uVar4;
  }
  else {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 1;
  }
  *puVar51 = uVar2;
  uVar5 = *puVar16;
  uVar2 = *(uint *)(iVar31 + 0x294);
  if (uVar2 < uVar5) {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 0;
  }
  else if (uVar5 == uVar2) {
    uVar2 = -uVar4;
  }
  else {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 1;
  }
  *puVar16 = uVar2;
  uVar5 = *puVar32;
  uVar2 = *(uint *)(iVar31 + 0x298);
  if (uVar2 < uVar5) {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 0;
  }
  else if (uVar5 == uVar2) {
    uVar2 = -uVar4;
  }
  else {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 1;
  }
  *puVar32 = uVar2;
  uVar5 = *puVar41;
  uVar2 = *(uint *)(iVar31 + 0x29c);
  if (uVar2 < uVar5) {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 0;
  }
  else if (uVar5 == uVar2) {
    uVar2 = -uVar4;
  }
  else {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 1;
  }
  *puVar41 = uVar2;
  uVar2 = *(uint *)(iVar31 + 0x2a0);
  uVar5 = *puStack_30;
  if ((uVar2 < uVar5) || (uVar2 != uVar5)) {
    uVar4 = (uVar5 - uVar2) - uVar4;
  }
  else {
    uVar4 = -uVar4;
  }
  *puStack_30 = uVar4;
  iVar31 = iRam2014fb28;
  uVar2 = *(uint *)(iRam2014fb28 + 0x328);
  *(undefined4 *)(iRam2014fb28 + 0x298) = 0;
  *(uint *)(iVar31 + 0x290) = uVar2;
  uVar4 = *(uint *)(iVar31 + 0x324);
  *(undefined4 *)(iVar31 + 0x2a0) = 0;
  *(undefined4 *)(iVar31 + 0x288) = 0;
  *(uint *)(iVar31 + 0x28c) = uVar4;
  uVar6 = *(uint *)(iVar31 + 0x338);
  uVar8 = *(uint *)(iVar31 + 0x334);
  *(uint *)(iVar31 + 0x280) = uVar6;
  uVar5 = *(uint *)(iVar31 + 0x32c);
  uVar7 = *(uint *)(iVar31 + 0x33c);
  *(uint *)(iVar31 + 0x29c) = uVar8;
  *(uint *)(iVar31 + 0x294) = uVar5;
  *(uint *)(iVar31 + 0x284) = uVar7;
  if ((*puStack_30 == 0) && (*puVar41 <= uVar8)) {
    if (*puVar41 < uVar8) {
LAB_0cba0912:
      uVar2 = *param_1;
LAB_0cba0916:
      uVar2 = *(int *)(iVar31 + 0x2c0) + uVar2;
      *param_1 = uVar2;
      uVar4 = *(uint *)(iVar31 + 0x2c0);
      uVar5 = *puVar13 + *(int *)(iVar31 + 0x2c4);
      *puVar13 = uVar5;
      if (uVar2 < uVar4) {
        if (*(uint *)(iVar31 + 0x2c4) <= uVar5) {
          *puVar13 = uVar5 + 1;
          uVar2 = (uint)(uVar5 + 1 == 0);
          goto LAB_0cba1316;
        }
        iVar30 = 1;
LAB_0cba0944:
        *puVar13 = iVar30 + uVar5;
        uVar4 = *puStack_2c + *(int *)(iVar31 + 0x2c8);
        *puStack_2c = uVar4;
        if (*(uint *)(iVar31 + 0x2c8) <= uVar4) goto LAB_0cba1948;
        uVar2 = 1;
LAB_0cba0962:
        *puStack_2c = uVar4 + uVar2;
        uVar2 = *(int *)(iVar31 + 0x2cc) + *puVar3;
        *puVar3 = uVar2;
        if (*(uint *)(iVar31 + 0x2cc) <= uVar2) {
LAB_0cba1908:
          *puVar3 = uVar2 + 1;
          uVar2 = (uint)(uVar2 + 1 == 0);
          goto LAB_0cba1912;
        }
        uVar4 = 1;
LAB_0cba097e:
        *puVar3 = uVar2 + uVar4;
        uVar4 = *puVar51 + *(int *)(iVar31 + 0x2d0);
        *puVar51 = uVar4;
        if (*(uint *)(iVar31 + 0x2d0) <= uVar4) goto LAB_0cba19c0;
        uVar2 = 1;
LAB_0cba099c:
        *puVar51 = uVar4 + uVar2;
        uVar2 = *puVar16 + *(int *)(iVar31 + 0x2d4);
        *puVar16 = uVar2;
        if (*(uint *)(iVar31 + 0x2d4) <= uVar2) {
LAB_0cba196a:
          *puVar16 = uVar2 + 1;
          uVar2 = (uint)(uVar2 + 1 == 0);
          goto LAB_0cba1976;
        }
        uVar4 = 1;
LAB_0cba09bc:
        *puVar16 = uVar2 + uVar4;
        uVar4 = *puVar32 + *(int *)(iVar31 + 0x2d8);
        *puVar32 = uVar4;
        if (*(uint *)(iVar31 + 0x2d8) <= uVar4) goto LAB_0cba18be;
        uVar2 = 1;
LAB_0cba09dc:
        *puVar32 = uVar4 + uVar2;
        uVar2 = *puVar41 + *(int *)(iVar31 + 0x2dc);
        *puVar41 = uVar2;
        if (*(uint *)(iVar31 + 0x2dc) <= uVar2) goto LAB_0cba18e0;
        uVar4 = 1;
LAB_0cba09fc:
        *puVar41 = uVar2 + uVar4;
        uVar4 = *(uint *)(iVar31 + 0x2e0);
        *puStack_30 = uVar4;
        if (*(uint *)(iVar31 + 0x2e0) <= uVar4) goto LAB_0cba18fe;
        uVar2 = 1;
      }
      else {
        if (uVar5 < *(uint *)(iVar31 + 0x2c4)) {
          iVar30 = 0;
          goto LAB_0cba0944;
        }
        uVar2 = 0;
LAB_0cba1316:
        uVar4 = *puStack_2c + *(int *)(iVar31 + 0x2c8);
        *puStack_2c = uVar4;
        if (uVar4 < *(uint *)(iVar31 + 0x2c8)) goto LAB_0cba0962;
        if (uVar2 != 0) {
LAB_0cba1948:
          uVar4 = uVar4 + 1;
          *puStack_2c = uVar4;
          uVar2 = *puVar3 + *(int *)(iVar31 + 0x2cc);
          *puVar3 = uVar2;
          if (uVar2 < *(uint *)(iVar31 + 0x2cc)) {
            uVar4 = (uint)(uVar4 == 0);
            goto LAB_0cba097e;
          }
          if (uVar4 != 0) goto LAB_0cba1966;
          goto LAB_0cba1908;
        }
        uVar2 = *puVar3 + *(int *)(iVar31 + 0x2cc);
        *puVar3 = uVar2;
        uVar4 = 0;
        if (uVar2 < *(uint *)(iVar31 + 0x2cc)) goto LAB_0cba097e;
LAB_0cba1966:
        uVar2 = 0;
LAB_0cba1912:
        uVar4 = *puVar51 + *(int *)(iVar31 + 0x2d0);
        *puVar51 = uVar4;
        if (uVar4 < *(uint *)(iVar31 + 0x2d0)) goto LAB_0cba099c;
        if (uVar2 != 0) {
LAB_0cba19c0:
          uVar4 = uVar4 + 1;
          *puVar51 = uVar4;
          uVar2 = *puVar16 + *(int *)(iVar31 + 0x2d4);
          *puVar16 = uVar2;
          if (uVar2 < *(uint *)(iVar31 + 0x2d4)) {
            uVar4 = (uint)(uVar4 == 0);
            goto LAB_0cba09bc;
          }
          if (uVar4 != 0) goto LAB_0cba19e2;
          goto LAB_0cba196a;
        }
        uVar2 = *puVar16 + *(int *)(iVar31 + 0x2d4);
        *puVar16 = uVar2;
        uVar4 = 0;
        if (uVar2 < *(uint *)(iVar31 + 0x2d4)) goto LAB_0cba09bc;
LAB_0cba19e2:
        uVar2 = 0;
LAB_0cba1976:
        uVar4 = *(int *)(iVar31 + 0x2d8) + *puVar32;
        *puVar32 = uVar4;
        if (uVar4 < *(uint *)(iVar31 + 0x2d8)) goto LAB_0cba09dc;
        if (uVar2 == 0) {
          uVar2 = *puVar41 + *(int *)(iVar31 + 0x2dc);
          *puVar41 = uVar2;
          uVar4 = 0;
          if (uVar2 < *(uint *)(iVar31 + 0x2dc)) goto LAB_0cba09fc;
LAB_0cba19aa:
          uVar4 = *(uint *)(iVar31 + 0x2e0);
          *puStack_30 = uVar4;
          puVar1 = (uint *)(iVar31 + 0x2e0);
          iVar31 = iRam2014fb28;
          if (*puVar1 <= uVar4) goto LAB_0cba0a22;
          uVar2 = 0;
          goto LAB_0cba0a18;
        }
LAB_0cba18be:
        uVar4 = uVar4 + 1;
        *puVar32 = uVar4;
        uVar2 = *(int *)(iVar31 + 0x2dc) + *puVar41;
        *puVar41 = uVar2;
        if (uVar2 < *(uint *)(iVar31 + 0x2dc)) {
          uVar4 = (uint)(uVar4 == 0);
          goto LAB_0cba09fc;
        }
        if (uVar4 != 0) goto LAB_0cba19aa;
LAB_0cba18e0:
        uVar2 = uVar2 + 1;
        *puVar41 = uVar2;
        uVar4 = *(uint *)(iVar31 + 0x2e0);
        *puStack_30 = uVar4;
        if (*(uint *)(iVar31 + 0x2e0) <= uVar4) {
          iVar31 = iRam2014fb28;
          if (uVar2 == 0) {
LAB_0cba18fe:
            *puStack_30 = uVar4 + 1;
            iVar31 = iRam2014fb28;
          }
          goto LAB_0cba0a22;
        }
        uVar2 = (uint)(uVar2 == 0);
      }
LAB_0cba0a18:
      *puStack_30 = uVar4 + uVar2;
      iVar31 = iRam2014fb28;
      goto LAB_0cba0a22;
    }
    if ((*puVar32 != 0) || (uVar5 < *puVar16)) goto LAB_0cba0a22;
    if (*puVar16 < uVar5) goto LAB_0cba0912;
    if (uVar2 < *puVar51) goto LAB_0cba0a22;
    if (*puVar51 < uVar2) goto LAB_0cba0912;
    if (uVar4 < *puVar3) goto LAB_0cba0a22;
    if (*puVar3 < uVar4) goto LAB_0cba0912;
    if ((*puStack_2c != 0) || (uVar7 < *puVar13)) goto LAB_0cba0a22;
    uVar2 = *param_1;
    if ((*puVar13 < uVar7) || ((uVar2 <= uVar6 && (uVar2 < uVar6)))) goto LAB_0cba0916;
  }
  else {
LAB_0cba0a22:
    uVar2 = *param_1;
  }
  uVar4 = *(uint *)(iVar31 + 0x280);
  if (uVar4 < uVar2) {
    uVar2 = uVar2 - uVar4;
    uVar4 = 0;
  }
  else if (uVar4 == uVar2) {
    uVar2 = 0;
    uVar4 = uVar2;
  }
  else {
    uVar2 = uVar2 - uVar4;
    uVar4 = 1;
  }
  *param_1 = uVar2;
  uVar5 = *puVar13;
  uVar2 = *(uint *)(iVar31 + 0x284);
  if (uVar2 < uVar5) {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 0;
  }
  else if (uVar2 == uVar5) {
    uVar2 = -uVar4;
  }
  else {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 1;
  }
  *puVar13 = uVar2;
  uVar2 = *(uint *)(iVar31 + 0x288);
  uVar5 = *puStack_2c;
  if (uVar2 < uVar5) {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 0;
  }
  else if (uVar2 == uVar5) {
    uVar2 = -uVar4;
  }
  else {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 1;
  }
  *puStack_2c = uVar2;
  uVar5 = *puVar3;
  uVar2 = *(uint *)(iVar31 + 0x28c);
  if (uVar2 < uVar5) {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 0;
  }
  else if (uVar2 == uVar5) {
    uVar2 = -uVar4;
  }
  else {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 1;
  }
  *puVar3 = uVar2;
  uVar5 = *puVar51;
  uVar2 = *(uint *)(iVar31 + 0x290);
  if (uVar2 < uVar5) {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 0;
  }
  else if (uVar2 == uVar5) {
    uVar2 = -uVar4;
  }
  else {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 1;
  }
  *puVar51 = uVar2;
  uVar5 = *puVar16;
  uVar2 = *(uint *)(iVar31 + 0x294);
  if (uVar2 < uVar5) {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 0;
  }
  else if (uVar2 == uVar5) {
    uVar2 = -uVar4;
  }
  else {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 1;
  }
  *puVar16 = uVar2;
  uVar5 = *puVar32;
  uVar2 = *(uint *)(iVar31 + 0x298);
  if (uVar2 < uVar5) {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 0;
  }
  else if (uVar2 == uVar5) {
    uVar2 = -uVar4;
  }
  else {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 1;
  }
  *puVar32 = uVar2;
  uVar5 = *puVar41;
  uVar2 = *(uint *)(iVar31 + 0x29c);
  if (uVar2 < uVar5) {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 0;
  }
  else if (uVar2 == uVar5) {
    uVar2 = -uVar4;
  }
  else {
    uVar2 = (uVar5 - uVar2) - uVar4;
    uVar4 = 1;
  }
  *puVar41 = uVar2;
  uVar2 = *(uint *)(iVar31 + 0x2a0);
  uVar5 = *puStack_30;
  if ((uVar2 < uVar5) || (uVar2 != uVar5)) {
    uVar4 = (uVar5 - uVar2) - uVar4;
  }
  else {
    uVar4 = -uVar4;
  }
  *puStack_30 = uVar4;
  iVar31 = iRam2014fb28;
  *(undefined4 *)(iRam2014fb28 + 800) = 0;
  if (*(int *)(iVar31 + 0x2e0) == 0) {
    if (*(uint *)(iVar31 + 0x2dc) < *(uint *)(iVar31 + 0x31c)) {
LAB_0cba0ccc:
      uVar2 = *(uint *)(iVar31 + 0x300);
      uVar4 = *(uint *)(iVar31 + 0x2c0);
      if (uVar4 < uVar2) {
LAB_0cba0cde:
        *(uint *)(iVar31 + 0x300) = uVar2 - uVar4;
        uVar2 = *(uint *)(iVar31 + 0x304);
        uVar4 = *(uint *)(iVar31 + 0x2c4);
        iVar30 = 0;
        bVar50 = uVar2 == uVar4;
        if (uVar2 <= uVar4) goto LAB_0cb9ff94;
LAB_0cba0cf2:
        uVar5 = *(uint *)(iVar31 + 0x2c8);
        *(uint *)(iVar31 + 0x304) = (uVar2 - uVar4) - iVar30;
        uVar2 = *(uint *)(iVar31 + 0x308);
        iVar30 = 0;
        bVar50 = uVar5 == uVar2;
        if (uVar2 <= uVar5) goto LAB_0cb9ffb2;
LAB_0cba0d0a:
        uVar4 = *(uint *)(iVar31 + 0x2cc);
        *(uint *)(iVar31 + 0x308) = (uVar2 - uVar5) - iVar30;
        uVar2 = *(uint *)(iVar31 + 0x30c);
        iVar30 = 0;
        bVar50 = uVar2 == uVar4;
        if (uVar2 <= uVar4) goto LAB_0cb9ffd0;
LAB_0cba0d22:
        uVar5 = *(uint *)(iVar31 + 0x2d0);
        *(uint *)(iVar31 + 0x30c) = (uVar2 - uVar4) - iVar30;
        uVar2 = *(uint *)(iVar31 + 0x310);
        iVar30 = 0;
        bVar50 = uVar2 == uVar5;
        if (uVar2 <= uVar5) goto LAB_0cb9ffee;
LAB_0cba0d3a:
        uVar4 = *(uint *)(iVar31 + 0x2d4);
        *(uint *)(iVar31 + 0x310) = (uVar2 - uVar5) - iVar30;
        uVar2 = *(uint *)(iVar31 + 0x314);
        iVar30 = 0;
        bVar50 = uVar2 == uVar4;
        if (uVar2 <= uVar4) goto LAB_0cba000c;
LAB_0cba0d52:
        uVar5 = *(uint *)(iVar31 + 0x2d8);
        *(uint *)(iVar31 + 0x314) = (uVar2 - uVar4) - iVar30;
        uVar2 = *(uint *)(iVar31 + 0x318);
        iVar30 = 0;
        bVar50 = uVar2 == uVar5;
        if (uVar2 <= uVar5) goto LAB_0cba002a;
LAB_0cba0d6a:
        uVar4 = *(uint *)(iVar31 + 0x2dc);
        *(uint *)(iVar31 + 0x318) = (uVar2 - uVar5) - iVar30;
        uVar2 = *(uint *)(iVar31 + 0x31c);
        iVar30 = 0;
        bVar50 = uVar4 == uVar2;
        if (uVar2 <= uVar4) goto LAB_0cba0048;
LAB_0cba0d82:
        iVar12 = (uVar2 - uVar4) - iVar30;
        iVar30 = 0;
      }
      else {
        if (uVar2 == uVar4) {
          iVar12 = 0;
          iVar30 = iVar12;
        }
        else {
          iVar12 = uVar2 - uVar4;
          iVar30 = 1;
        }
LAB_0cb9ff84:
        *(int *)(iVar31 + 0x300) = iVar12;
        uVar2 = *(uint *)(iVar31 + 0x304);
        uVar4 = *(uint *)(iVar31 + 0x2c4);
        bVar50 = uVar2 == uVar4;
        if (uVar4 < uVar2) goto LAB_0cba0cf2;
LAB_0cb9ff94:
        if (bVar50) {
          iVar12 = -iVar30;
        }
        else {
          iVar12 = (uVar2 - uVar4) - iVar30;
        }
        uVar5 = *(uint *)(iVar31 + 0x2c8);
        *(int *)(iVar31 + 0x304) = iVar12;
        uVar2 = *(uint *)(iVar31 + 0x308);
        if (!bVar50) {
          iVar30 = 1;
        }
        bVar50 = uVar5 == uVar2;
        if (uVar5 < uVar2) goto LAB_0cba0d0a;
LAB_0cb9ffb2:
        if (bVar50) {
          iVar12 = -iVar30;
        }
        else {
          iVar12 = (uVar2 - uVar5) - iVar30;
        }
        uVar4 = *(uint *)(iVar31 + 0x2cc);
        *(int *)(iVar31 + 0x308) = iVar12;
        uVar2 = *(uint *)(iVar31 + 0x30c);
        if (!bVar50) {
          iVar30 = 1;
        }
        bVar50 = uVar2 == uVar4;
        if (uVar4 < uVar2) goto LAB_0cba0d22;
LAB_0cb9ffd0:
        if (bVar50) {
          iVar12 = -iVar30;
        }
        else {
          iVar12 = (uVar2 - uVar4) - iVar30;
        }
        uVar5 = *(uint *)(iVar31 + 0x2d0);
        *(int *)(iVar31 + 0x30c) = iVar12;
        uVar2 = *(uint *)(iVar31 + 0x310);
        if (!bVar50) {
          iVar30 = 1;
        }
        bVar50 = uVar2 == uVar5;
        if (uVar5 < uVar2) goto LAB_0cba0d3a;
LAB_0cb9ffee:
        if (bVar50) {
          iVar12 = -iVar30;
        }
        else {
          iVar12 = (uVar2 - uVar5) - iVar30;
        }
        uVar4 = *(uint *)(iVar31 + 0x2d4);
        *(int *)(iVar31 + 0x310) = iVar12;
        uVar2 = *(uint *)(iVar31 + 0x314);
        if (!bVar50) {
          iVar30 = 1;
        }
        bVar50 = uVar2 == uVar4;
        if (uVar4 < uVar2) goto LAB_0cba0d52;
LAB_0cba000c:
        if (bVar50) {
          iVar12 = -iVar30;
        }
        else {
          iVar12 = (uVar2 - uVar4) - iVar30;
        }
        uVar5 = *(uint *)(iVar31 + 0x2d8);
        *(int *)(iVar31 + 0x314) = iVar12;
        uVar2 = *(uint *)(iVar31 + 0x318);
        if (!bVar50) {
          iVar30 = 1;
        }
        bVar50 = uVar2 == uVar5;
        if (uVar5 < uVar2) goto LAB_0cba0d6a;
LAB_0cba002a:
        if (bVar50) {
          iVar12 = -iVar30;
        }
        else {
          iVar12 = (uVar2 - uVar5) - iVar30;
        }
        uVar4 = *(uint *)(iVar31 + 0x2dc);
        *(int *)(iVar31 + 0x318) = iVar12;
        uVar2 = *(uint *)(iVar31 + 0x31c);
        if (!bVar50) {
          iVar30 = 1;
        }
        bVar50 = uVar4 == uVar2;
        if (uVar4 < uVar2) goto LAB_0cba0d82;
LAB_0cba0048:
        if (!bVar50) {
          *(uint *)(iVar31 + 0x31c) = (uVar2 - uVar4) - iVar30;
          *(undefined4 *)(iVar31 + 800) = 0xffffffff;
          goto LAB_0cba005c;
        }
        iVar12 = -iVar30;
      }
      uVar2 = *(uint *)(iVar31 + 0x300);
      *(int *)(iVar31 + 0x31c) = iVar12;
      *(int *)(iVar31 + 800) = -iVar30;
    }
    else {
      if (*(uint *)(iVar31 + 0x31c) < *(uint *)(iVar31 + 0x2dc)) goto LAB_0cba005c;
      if (*(uint *)(iVar31 + 0x2d8) < *(uint *)(iVar31 + 0x318)) goto LAB_0cba0ccc;
      if (*(uint *)(iVar31 + 0x318) < *(uint *)(iVar31 + 0x2d8)) goto LAB_0cba005c;
      if (*(uint *)(iVar31 + 0x2d4) < *(uint *)(iVar31 + 0x314)) goto LAB_0cba0ccc;
      if (*(uint *)(iVar31 + 0x314) < *(uint *)(iVar31 + 0x2d4)) goto LAB_0cba005c;
      if (*(uint *)(iVar31 + 0x2d0) < *(uint *)(iVar31 + 0x310)) goto LAB_0cba0ccc;
      if (*(uint *)(iVar31 + 0x310) < *(uint *)(iVar31 + 0x2d0)) goto LAB_0cba005c;
      if (*(uint *)(iVar31 + 0x2cc) < *(uint *)(iVar31 + 0x30c)) goto LAB_0cba0ccc;
      if (*(uint *)(iVar31 + 0x30c) < *(uint *)(iVar31 + 0x2cc)) goto LAB_0cba005c;
      if (*(uint *)(iVar31 + 0x2c8) < *(uint *)(iVar31 + 0x308)) goto LAB_0cba0ccc;
      if (*(uint *)(iVar31 + 0x308) < *(uint *)(iVar31 + 0x2c8)) goto LAB_0cba005c;
      if (*(uint *)(iVar31 + 0x2c4) < *(uint *)(iVar31 + 0x304)) goto LAB_0cba0ccc;
      uVar2 = *(uint *)(iVar31 + 0x300);
      if (*(uint *)(iVar31 + 0x2c4) <= *(uint *)(iVar31 + 0x304)) {
        uVar4 = *(uint *)(iVar31 + 0x2c0);
        if (uVar4 < uVar2) goto LAB_0cba0cde;
        if (uVar2 < uVar4) goto LAB_0cba0060;
        iVar12 = 0;
        iVar30 = 0;
        goto LAB_0cb9ff84;
      }
    }
  }
  else {
LAB_0cba005c:
    uVar2 = *(uint *)(iVar31 + 0x300);
  }
LAB_0cba0060:
  uVar2 = uVar2 + *param_1;
  *param_1 = uVar2;
  if (uVar2 < *(uint *)(iVar31 + 0x300)) {
    uVar4 = *puVar13 + *(int *)(iVar31 + 0x304);
    *puVar13 = uVar4;
    if (*(uint *)(iVar31 + 0x304) <= uVar4) {
      *puVar13 = uVar4 + 1;
      uVar4 = (uint)(uVar4 + 1 == 0);
      goto LAB_0cba06c2;
    }
    iVar30 = 1;
LAB_0cba008e:
    *puVar13 = iVar30 + uVar4;
    uVar5 = *puStack_2c + *(int *)(iVar31 + 0x308);
    *puStack_2c = uVar5;
    if (*(uint *)(iVar31 + 0x308) <= uVar5) goto LAB_0cba1072;
    uVar4 = 1;
LAB_0cba00ac:
    *puStack_2c = uVar5 + uVar4;
    uVar5 = *puVar3 + *(int *)(iVar31 + 0x30c);
    *puVar3 = uVar5;
    if (*(uint *)(iVar31 + 0x30c) <= uVar5) {
LAB_0cba1064:
      *puVar3 = uVar5 + 1;
      uVar4 = (uint)(uVar5 + 1 == 0);
      goto LAB_0cba06f8;
    }
    uVar4 = 1;
LAB_0cba00c8:
    *puVar3 = uVar5 + uVar4;
    uVar5 = *puVar51 + *(int *)(iVar31 + 0x310);
    *puVar51 = uVar5;
    if (*(uint *)(iVar31 + 0x310) <= uVar5) goto LAB_0cba103e;
    uVar4 = 1;
LAB_0cba00e6:
    *puVar51 = uVar5 + uVar4;
    uVar4 = *(int *)(iVar31 + 0x314) + *puVar16;
    *puVar16 = uVar4;
    if (*(uint *)(iVar31 + 0x314) <= uVar4) {
LAB_0cba0fde:
      *puVar16 = uVar4 + 1;
      uVar4 = (uint)(uVar4 + 1 == 0);
      goto LAB_0cba0fea;
    }
    uVar5 = 1;
LAB_0cba0106:
    *puVar16 = uVar4 + uVar5;
    uVar5 = *(int *)(iVar31 + 0x318) + *puVar32;
    *puVar32 = uVar5;
    if (*(uint *)(iVar31 + 0x318) <= uVar5) goto LAB_0cba0f90;
    uVar4 = 1;
LAB_0cba0126:
    *puVar32 = uVar5 + uVar4;
    uVar4 = *(int *)(iVar31 + 0x31c) + *puVar41;
    *puVar41 = uVar4;
    if (uVar4 < *(uint *)(iVar31 + 0x31c)) {
      uVar5 = 1;
LAB_0cba0146:
      *puVar41 = uVar4 + uVar5;
      uVar5 = *puStack_30 + *(int *)(iVar31 + 800);
      *puStack_30 = uVar5;
      if (uVar5 < *(uint *)(iVar31 + 800)) {
        uVar4 = 1;
        goto LAB_0cba0166;
      }
LAB_0cba0fd4:
      uVar5 = uVar5 + 1;
      *puStack_30 = uVar5;
    }
    else {
LAB_0cba0fb0:
      uVar4 = uVar4 + 1;
      *puVar41 = uVar4;
      uVar5 = *(int *)(iVar31 + 800) + *puStack_30;
      *puStack_30 = uVar5;
      if (uVar5 < *(uint *)(iVar31 + 800)) {
        uVar4 = (uint)(uVar4 == 0);
LAB_0cba0166:
        uVar5 = uVar5 + uVar4;
        *puStack_30 = uVar5;
      }
      else if (uVar4 == 0) goto LAB_0cba0fd4;
    }
  }
  else {
    uVar4 = *puVar13 + *(int *)(iVar31 + 0x304);
    *puVar13 = uVar4;
    if (uVar4 < *(uint *)(iVar31 + 0x304)) {
      iVar30 = 0;
      goto LAB_0cba008e;
    }
    uVar4 = 0;
LAB_0cba06c2:
    uVar5 = *puStack_2c + *(int *)(iVar31 + 0x308);
    *puStack_2c = uVar5;
    if (uVar5 < *(uint *)(iVar31 + 0x308)) goto LAB_0cba00ac;
    if (uVar4 != 0) {
LAB_0cba1072:
      *puStack_2c = uVar5 + 1;
      uVar4 = (uint)(uVar5 + 1 == 0);
    }
    uVar5 = *(int *)(iVar31 + 0x30c) + *puVar3;
    *puVar3 = uVar5;
    if (uVar5 < *(uint *)(iVar31 + 0x30c)) goto LAB_0cba00c8;
    if (uVar4 != 0) goto LAB_0cba1064;
LAB_0cba06f8:
    uVar5 = *(int *)(iVar31 + 0x310) + *puVar51;
    *puVar51 = uVar5;
    if (uVar5 < *(uint *)(iVar31 + 0x310)) goto LAB_0cba00e6;
    if (uVar4 != 0) {
LAB_0cba103e:
      uVar5 = uVar5 + 1;
      *puVar51 = uVar5;
      uVar4 = *puVar16 + *(int *)(iVar31 + 0x314);
      *puVar16 = uVar4;
      if (uVar4 < *(uint *)(iVar31 + 0x314)) {
        uVar5 = (uint)(uVar5 == 0);
        goto LAB_0cba0106;
      }
      if (uVar5 != 0) goto LAB_0cba1060;
      goto LAB_0cba0fde;
    }
    uVar4 = *puVar16 + *(int *)(iVar31 + 0x314);
    *puVar16 = uVar4;
    uVar5 = 0;
    if (uVar4 < *(uint *)(iVar31 + 0x314)) goto LAB_0cba0106;
LAB_0cba1060:
    uVar4 = 0;
LAB_0cba0fea:
    uVar5 = *(int *)(iVar31 + 0x318) + *puVar32;
    *puVar32 = uVar5;
    if (uVar5 < *(uint *)(iVar31 + 0x318)) goto LAB_0cba0126;
    if (uVar4 != 0) {
LAB_0cba0f90:
      uVar5 = uVar5 + 1;
      *puVar32 = uVar5;
      uVar4 = *(int *)(iVar31 + 0x31c) + *puVar41;
      *puVar41 = uVar4;
      if (uVar4 < *(uint *)(iVar31 + 0x31c)) {
        uVar5 = (uint)(uVar5 == 0);
        goto LAB_0cba0146;
      }
      if (uVar5 != 0) goto LAB_0cba101e;
      goto LAB_0cba0fb0;
    }
    uVar4 = *(int *)(iVar31 + 0x31c) + *puVar41;
    *puVar41 = uVar4;
    uVar5 = 0;
    if (uVar4 < *(uint *)(iVar31 + 0x31c)) goto LAB_0cba0146;
LAB_0cba101e:
    uVar5 = *puStack_30 + *(int *)(iVar31 + 800);
    *puStack_30 = uVar5;
    if (uVar5 < *(uint *)(iVar31 + 800)) {
      uVar4 = 0;
      goto LAB_0cba0166;
    }
  }
  iVar31 = iRam2014fb28;
  if (*(uint *)(iRam2014fb28 + 0x2e0) < uVar5) {
LAB_0cba0be2:
    uVar4 = *(uint *)(iRam2014fb28 + 0x2c0);
    if (uVar4 < uVar2) goto LAB_0cba0bec;
    if (uVar2 == uVar4) {
LAB_0cba0208:
      uVar2 = 0;
      iVar30 = 0;
    }
    else {
      uVar2 = uVar2 - uVar4;
      iVar30 = 1;
    }
    *param_1 = uVar2;
    uVar2 = *puVar13;
    uVar4 = *(uint *)(iVar31 + 0x2c4);
    bVar50 = uVar2 == uVar4;
    if (uVar2 <= uVar4) goto LAB_0cba021e;
  }
  else {
    if (uVar5 < *(uint *)(iRam2014fb28 + 0x2e0)) {
      return;
    }
    if (*(uint *)(iRam2014fb28 + 0x2dc) < *puVar41) goto LAB_0cba0be2;
    if (*puVar41 < *(uint *)(iRam2014fb28 + 0x2dc)) {
      return;
    }
    if (*(uint *)(iRam2014fb28 + 0x2d8) < *puVar32) goto LAB_0cba0be2;
    if (*puVar32 < *(uint *)(iRam2014fb28 + 0x2d8)) {
      return;
    }
    if (*(uint *)(iRam2014fb28 + 0x2d4) < *puVar16) goto LAB_0cba0be2;
    if (*puVar16 < *(uint *)(iRam2014fb28 + 0x2d4)) {
      return;
    }
    if (*(uint *)(iRam2014fb28 + 0x2d0) < *puVar51) goto LAB_0cba0be2;
    if (*puVar51 < *(uint *)(iRam2014fb28 + 0x2d0)) {
      return;
    }
    if (*(uint *)(iRam2014fb28 + 0x2cc) < *puVar3) goto LAB_0cba0be2;
    if (*puVar3 < *(uint *)(iRam2014fb28 + 0x2cc)) {
      return;
    }
    if (*(uint *)(iRam2014fb28 + 0x2c8) < *puStack_2c) goto LAB_0cba0be2;
    if (*puStack_2c < *(uint *)(iRam2014fb28 + 0x2c8)) {
      return;
    }
    if (*(uint *)(iRam2014fb28 + 0x2c4) < *puVar13) goto LAB_0cba0be2;
    if (*puVar13 < *(uint *)(iRam2014fb28 + 0x2c4)) {
      return;
    }
    uVar4 = *(uint *)(iRam2014fb28 + 0x2c0);
    if (uVar2 <= uVar4) {
      if (uVar2 < uVar4) {
        return;
      }
      goto LAB_0cba0208;
    }
LAB_0cba0bec:
    *param_1 = uVar2 - uVar4;
    uVar2 = *puVar13;
    uVar4 = *(uint *)(iVar31 + 0x2c4);
    iVar30 = 0;
    bVar50 = uVar2 == uVar4;
    if (uVar2 <= uVar4) {
LAB_0cba021e:
      if (bVar50) {
        uVar2 = -iVar30;
      }
      else {
        uVar2 = (uVar2 - uVar4) - iVar30;
        iVar30 = 1;
      }
      goto LAB_0cba0228;
    }
  }
  uVar2 = (uVar2 - uVar4) - iVar30;
  iVar30 = 0;
LAB_0cba0228:
  *puVar13 = uVar2;
  uVar4 = *(uint *)(iVar31 + 0x2c8);
  uVar2 = *puStack_2c;
  if (uVar4 < uVar2) {
    uVar2 = (uVar2 - uVar4) - iVar30;
    iVar30 = 0;
  }
  else if (uVar4 == uVar2) {
    uVar2 = -iVar30;
  }
  else {
    uVar2 = (uVar2 - uVar4) - iVar30;
    iVar30 = 1;
  }
  *puStack_2c = uVar2;
  uVar2 = *puVar3;
  uVar4 = *(uint *)(iVar31 + 0x2cc);
  if (uVar4 < uVar2) {
    uVar2 = (uVar2 - uVar4) - iVar30;
    iVar30 = 0;
  }
  else if (uVar2 == uVar4) {
    uVar2 = -iVar30;
  }
  else {
    uVar2 = (uVar2 - uVar4) - iVar30;
    iVar30 = 1;
  }
  *puVar3 = uVar2;
  uVar2 = *puVar51;
  uVar4 = *(uint *)(iVar31 + 0x2d0);
  if (uVar4 < uVar2) {
    uVar2 = (uVar2 - uVar4) - iVar30;
    iVar30 = 0;
  }
  else if (uVar2 == uVar4) {
    uVar2 = -iVar30;
  }
  else {
    uVar2 = (uVar2 - uVar4) - iVar30;
    iVar30 = 1;
  }
  *puVar51 = uVar2;
  uVar2 = *puVar16;
  uVar4 = *(uint *)(iVar31 + 0x2d4);
  if (uVar4 < uVar2) {
    uVar2 = (uVar2 - uVar4) - iVar30;
    iVar30 = 0;
  }
  else if (uVar2 == uVar4) {
    uVar2 = -iVar30;
  }
  else {
    uVar2 = (uVar2 - uVar4) - iVar30;
    iVar30 = 1;
  }
  *puVar16 = uVar2;
  uVar2 = *puVar32;
  uVar4 = *(uint *)(iVar31 + 0x2d8);
  if (uVar4 < uVar2) {
    uVar2 = (uVar2 - uVar4) - iVar30;
    iVar30 = 0;
  }
  else if (uVar2 == uVar4) {
    uVar2 = -iVar30;
  }
  else {
    uVar2 = (uVar2 - uVar4) - iVar30;
    iVar30 = 1;
  }
  *puVar32 = uVar2;
  uVar2 = *puVar41;
  uVar4 = *(uint *)(iVar31 + 0x2dc);
  if (uVar4 < uVar2) {
    uVar2 = (uVar2 - uVar4) - iVar30;
    iVar30 = 0;
  }
  else if (uVar2 == uVar4) {
    uVar2 = -iVar30;
  }
  else {
    uVar2 = (uVar2 - uVar4) - iVar30;
    iVar30 = 1;
  }
  *puVar41 = uVar2;
  uVar2 = *(uint *)(iVar31 + 0x2e0);
  if ((uVar2 < uVar5) || (uVar5 != uVar2)) {
    uVar2 = (uVar5 - uVar2) - iVar30;
  }
  else {
    uVar2 = -iVar30;
  }
  *puStack_30 = uVar2;
  return;
}


