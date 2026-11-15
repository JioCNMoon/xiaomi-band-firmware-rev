// __append @ 0xc32b3b8  (thumb)

void __append(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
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
  uint *puStack_2c;
  
  if (param_1 == param_2) {
    func_0x0c4349f0(iRam200d5360 + 0x580,param_2,0x40);
    puStack_2c = (uint *)(iRam200d5360 + 0x580);
  }
  else {
    puStack_2c = param_2;
    if (param_1 == param_3) {
      func_0x0c4349f0(iRam200d5360 + 0x580,param_1,0x40);
      param_3 = (uint *)(iRam200d5360 + 0x580);
    }
  }
  stopPullUpRefresh(param_1,0);
  uVar6 = (uint)((ulonglong)*puStack_2c * (ulonglong)*param_3 >> 0x20);
  *param_1 = (uint)((ulonglong)*puStack_2c * (ulonglong)*param_3);
  uVar1 = (uint)((ulonglong)*puStack_2c * (ulonglong)param_3[1]);
  uVar3 = (uint)((ulonglong)*puStack_2c * (ulonglong)param_3[1] >> 0x20);
  uVar7 = uVar6 + uVar1;
  uVar2 = (uint)((ulonglong)puStack_2c[1] * (ulonglong)*param_3);
  uVar34 = (uint)((ulonglong)puStack_2c[1] * (ulonglong)*param_3 >> 0x20);
  param_1[1] = uVar2 + uVar7;
  uVar29 = (uint)CARRY4(uVar6,uVar1) + (uint)CARRY4(uVar2,uVar7);
  uVar19 = (uint)((ulonglong)*puStack_2c * (ulonglong)param_3[2]);
  uVar8 = (uint)((ulonglong)*puStack_2c * (ulonglong)param_3[2] >> 0x20);
  uVar6 = uVar3 + uVar34;
  uVar24 = (uint)((ulonglong)puStack_2c[1] * (ulonglong)param_3[1]);
  uVar15 = (uint)((ulonglong)puStack_2c[1] * (ulonglong)param_3[1] >> 0x20);
  uVar7 = uVar6 + uVar19;
  uVar2 = (uint)((ulonglong)puStack_2c[2] * (ulonglong)*param_3);
  uVar1 = (uint)((ulonglong)puStack_2c[2] * (ulonglong)*param_3 >> 0x20);
  uVar4 = uVar7 + uVar24;
  uVar5 = uVar4 + uVar2;
  param_1[2] = uVar5 + uVar29;
  uVar35 = (uint)CARRY4(uVar3,uVar34) + (uint)CARRY4(uVar6,uVar19) + (uint)CARRY4(uVar7,uVar24) +
           (uint)CARRY4(uVar4,uVar2) + (uint)CARRY4(uVar5,uVar29);
  uVar6 = (uint)((ulonglong)*puStack_2c * (ulonglong)param_3[3]);
  uVar25 = (uint)((ulonglong)*puStack_2c * (ulonglong)param_3[3] >> 0x20);
  uVar4 = uVar8 + uVar15;
  uVar20 = (uint)((ulonglong)puStack_2c[1] * (ulonglong)param_3[2]);
  uVar7 = (uint)((ulonglong)puStack_2c[1] * (ulonglong)param_3[2] >> 0x20);
  uVar5 = uVar4 + uVar1;
  uVar30 = (uint)((ulonglong)puStack_2c[2] * (ulonglong)param_3[1]);
  uVar2 = (uint)((ulonglong)puStack_2c[2] * (ulonglong)param_3[1] >> 0x20);
  uVar19 = uVar5 + uVar6;
  uVar3 = (uint)((ulonglong)puStack_2c[3] * (ulonglong)*param_3);
  uVar11 = (uint)((ulonglong)puStack_2c[3] * (ulonglong)*param_3 >> 0x20);
  uVar24 = uVar19 + uVar20;
  uVar29 = uVar24 + uVar30;
  uVar34 = uVar29 + uVar3;
  param_1[3] = uVar34 + uVar35;
  uVar8 = (uint)CARRY4(uVar8,uVar15) + (uint)CARRY4(uVar4,uVar1) + (uint)CARRY4(uVar5,uVar6) +
          (uint)CARRY4(uVar19,uVar20) + (uint)CARRY4(uVar24,uVar30) + (uint)CARRY4(uVar29,uVar3) +
          (uint)CARRY4(uVar34,uVar35);
  uVar3 = (uint)((ulonglong)*puStack_2c * (ulonglong)param_3[4]);
  uVar15 = (uint)((ulonglong)*puStack_2c * (ulonglong)param_3[4] >> 0x20);
  uVar5 = (uint)((ulonglong)puStack_2c[1] * (ulonglong)param_3[3]);
  uVar20 = (uint)((ulonglong)puStack_2c[1] * (ulonglong)param_3[3] >> 0x20);
  uVar19 = uVar25 + uVar7;
  uVar36 = (uint)((ulonglong)puStack_2c[2] * (ulonglong)param_3[2]);
  uVar1 = (uint)((ulonglong)puStack_2c[2] * (ulonglong)param_3[2] >> 0x20);
  uVar4 = (uint)((ulonglong)puStack_2c[3] * (ulonglong)param_3[1]);
  uVar30 = (uint)((ulonglong)puStack_2c[3] * (ulonglong)param_3[1] >> 0x20);
  uVar6 = (uint)((ulonglong)puStack_2c[4] * (ulonglong)*param_3);
  uVar31 = (uint)((ulonglong)puStack_2c[4] * (ulonglong)*param_3 >> 0x20);
  uVar24 = uVar19 + uVar2;
  uVar29 = uVar24 + uVar11;
  uVar34 = uVar29 + uVar3;
  uVar35 = uVar34 + uVar5;
  uVar26 = uVar35 + uVar36;
  uVar27 = uVar26 + uVar4;
  uVar28 = uVar27 + uVar6;
  param_1[4] = uVar28 + uVar8;
  uVar37 = (uint)CARRY4(uVar25,uVar7) + (uint)CARRY4(uVar19,uVar2) + (uint)CARRY4(uVar24,uVar11) +
           (uint)CARRY4(uVar29,uVar3) + (uint)CARRY4(uVar34,uVar5) + (uint)CARRY4(uVar35,uVar36) +
           (uint)CARRY4(uVar26,uVar4) + (uint)CARRY4(uVar27,uVar6) + (uint)CARRY4(uVar28,uVar8);
  uVar11 = (uint)((ulonglong)*puStack_2c * (ulonglong)param_3[5]);
  uVar29 = (uint)((ulonglong)*puStack_2c * (ulonglong)param_3[5] >> 0x20);
  uVar34 = (uint)((ulonglong)puStack_2c[1] * (ulonglong)param_3[4]);
  uVar25 = (uint)((ulonglong)puStack_2c[1] * (ulonglong)param_3[4] >> 0x20);
  uVar16 = (uint)((ulonglong)puStack_2c[2] * (ulonglong)param_3[3]);
  uVar35 = (uint)((ulonglong)puStack_2c[2] * (ulonglong)param_3[3] >> 0x20);
  uVar36 = (uint)((ulonglong)puStack_2c[3] * (ulonglong)param_3[2]);
  uVar26 = (uint)((ulonglong)puStack_2c[3] * (ulonglong)param_3[2] >> 0x20);
  uVar21 = (uint)((ulonglong)puStack_2c[4] * (ulonglong)param_3[1]);
  uVar27 = (uint)((ulonglong)puStack_2c[4] * (ulonglong)param_3[1] >> 0x20);
  uVar28 = (uint)((ulonglong)puStack_2c[5] * (ulonglong)*param_3);
  uVar12 = (uint)((ulonglong)puStack_2c[5] * (ulonglong)*param_3 >> 0x20);
  uVar13 = uVar15 + uVar20;
  uVar2 = uVar13 + uVar1;
  uVar3 = uVar2 + uVar30;
  uVar6 = uVar3 + uVar31;
  uVar7 = uVar6 + uVar11;
  uVar4 = uVar7 + uVar34;
  uVar5 = uVar4 + uVar16;
  uVar8 = uVar5 + uVar36;
  uVar19 = uVar8 + uVar21;
  uVar24 = uVar19 + uVar28;
  param_1[5] = uVar24 + uVar37;
  uVar32 = (uint)CARRY4(uVar15,uVar20) + (uint)CARRY4(uVar13,uVar1) + (uint)CARRY4(uVar2,uVar30) +
           (uint)CARRY4(uVar3,uVar31) + (uint)CARRY4(uVar6,uVar11) + (uint)CARRY4(uVar7,uVar34) +
           (uint)CARRY4(uVar4,uVar16) + (uint)CARRY4(uVar5,uVar36) + (uint)CARRY4(uVar8,uVar21) +
           (uint)CARRY4(uVar19,uVar28) + (uint)CARRY4(uVar24,uVar37);
  uVar1 = (uint)((ulonglong)*puStack_2c * (ulonglong)param_3[6]);
  uVar28 = (uint)((ulonglong)*puStack_2c * (ulonglong)param_3[6] >> 0x20);
  uVar38 = (uint)((ulonglong)puStack_2c[1] * (ulonglong)param_3[5]);
  uVar36 = (uint)((ulonglong)puStack_2c[1] * (ulonglong)param_3[5] >> 0x20);
  uVar30 = (uint)((ulonglong)puStack_2c[2] * (ulonglong)param_3[4]);
  uVar13 = (uint)((ulonglong)puStack_2c[2] * (ulonglong)param_3[4] >> 0x20);
  uVar17 = (uint)((ulonglong)puStack_2c[3] * (ulonglong)param_3[3]);
  uVar16 = (uint)((ulonglong)puStack_2c[3] * (ulonglong)param_3[3] >> 0x20);
  uVar37 = (uint)((ulonglong)puStack_2c[4] * (ulonglong)param_3[2]);
  uVar21 = (uint)((ulonglong)puStack_2c[4] * (ulonglong)param_3[2] >> 0x20);
  uVar22 = (uint)((ulonglong)puStack_2c[5] * (ulonglong)param_3[1]);
  uVar31 = (uint)((ulonglong)puStack_2c[5] * (ulonglong)param_3[1] >> 0x20);
  uVar11 = (uint)((ulonglong)puStack_2c[6] * (ulonglong)*param_3);
  uVar14 = (uint)((ulonglong)puStack_2c[6] * (ulonglong)*param_3 >> 0x20);
  uVar2 = uVar29 + uVar25;
  uVar3 = uVar2 + uVar35;
  uVar6 = uVar3 + uVar26;
  uVar7 = uVar6 + uVar27;
  uVar4 = uVar7 + uVar12;
  uVar5 = uVar4 + uVar1;
  uVar8 = uVar5 + uVar38;
  uVar19 = uVar8 + uVar30;
  uVar24 = uVar19 + uVar17;
  uVar34 = uVar24 + uVar37;
  uVar15 = uVar34 + uVar22;
  uVar20 = uVar15 + uVar11;
  uVar26 = (uint)CARRY4(uVar29,uVar25) + (uint)CARRY4(uVar2,uVar35) + (uint)CARRY4(uVar3,uVar26) +
           (uint)CARRY4(uVar6,uVar27) + (uint)CARRY4(uVar7,uVar12) + (uint)CARRY4(uVar4,uVar1) +
           (uint)CARRY4(uVar5,uVar38) + (uint)CARRY4(uVar8,uVar30) + (uint)CARRY4(uVar19,uVar17) +
           (uint)CARRY4(uVar24,uVar37) + (uint)CARRY4(uVar34,uVar22) + (uint)CARRY4(uVar15,uVar11) +
           (uint)CARRY4(uVar20,uVar32);
  param_1[6] = uVar20 + uVar32;
  uVar33 = (uint)((ulonglong)*puStack_2c * (ulonglong)param_3[7]);
  uVar12 = (uint)((ulonglong)*puStack_2c * (ulonglong)param_3[7] >> 0x20);
  uVar39 = (uint)((ulonglong)puStack_2c[1] * (ulonglong)param_3[6]);
  uVar37 = (uint)((ulonglong)puStack_2c[1] * (ulonglong)param_3[6] >> 0x20);
  uVar1 = (uint)((ulonglong)puStack_2c[2] * (ulonglong)param_3[5]);
  uVar17 = (uint)((ulonglong)puStack_2c[2] * (ulonglong)param_3[5] >> 0x20);
  uVar35 = (uint)((ulonglong)puStack_2c[3] * (ulonglong)param_3[4]);
  uVar22 = (uint)((ulonglong)puStack_2c[3] * (ulonglong)param_3[4] >> 0x20);
  uVar18 = (uint)((ulonglong)puStack_2c[4] * (ulonglong)param_3[3]);
  uVar32 = (uint)((ulonglong)puStack_2c[4] * (ulonglong)param_3[3] >> 0x20);
  uVar2 = (uint)((ulonglong)puStack_2c[5] * (ulonglong)param_3[2]);
  uVar38 = (uint)((ulonglong)puStack_2c[5] * (ulonglong)param_3[2] >> 0x20);
  uVar23 = (uint)((ulonglong)puStack_2c[6] * (ulonglong)param_3[1]);
  uVar9 = (uint)((ulonglong)puStack_2c[6] * (ulonglong)param_3[1] >> 0x20);
  uVar27 = (uint)((ulonglong)puStack_2c[7] * (ulonglong)*param_3);
  uVar3 = (uint)((ulonglong)puStack_2c[7] * (ulonglong)*param_3 >> 0x20);
  uVar6 = uVar28 + uVar36;
  uVar7 = uVar6 + uVar13;
  uVar4 = uVar7 + uVar16;
  uVar5 = uVar4 + uVar21;
  uVar8 = uVar5 + uVar31;
  uVar19 = uVar8 + uVar14;
  uVar24 = uVar19 + uVar33;
  uVar29 = uVar24 + uVar39;
  uVar34 = uVar29 + uVar1;
  uVar15 = uVar34 + uVar35;
  uVar20 = uVar15 + uVar18;
  uVar30 = uVar20 + uVar2;
  uVar11 = uVar30 + uVar23;
  uVar25 = uVar11 + uVar27;
  param_1[7] = uVar25 + uVar26;
  uVar40 = (uint)((ulonglong)puStack_2c[1] * (ulonglong)param_3[7]);
  uVar10 = (uint)((ulonglong)puStack_2c[1] * (ulonglong)param_3[7] >> 0x20);
  uVar33 = (uint)CARRY4(uVar28,uVar36) + (uint)CARRY4(uVar6,uVar13) + (uint)CARRY4(uVar7,uVar16) +
           (uint)CARRY4(uVar4,uVar21) + (uint)CARRY4(uVar5,uVar31) + (uint)CARRY4(uVar8,uVar14) +
           (uint)CARRY4(uVar19,uVar33) + (uint)CARRY4(uVar24,uVar39) + (uint)CARRY4(uVar29,uVar1) +
           (uint)CARRY4(uVar34,uVar35) + (uint)CARRY4(uVar15,uVar18) + (uint)CARRY4(uVar20,uVar2) +
           (uint)CARRY4(uVar30,uVar23) + (uint)CARRY4(uVar11,uVar27) + (uint)CARRY4(uVar25,uVar26);
  uVar1 = (uint)((ulonglong)puStack_2c[2] * (ulonglong)param_3[6]);
  uVar28 = (uint)((ulonglong)puStack_2c[2] * (ulonglong)param_3[6] >> 0x20);
  uVar27 = (uint)((ulonglong)puStack_2c[3] * (ulonglong)param_3[5]);
  uVar36 = (uint)((ulonglong)puStack_2c[3] * (ulonglong)param_3[5] >> 0x20);
  uVar18 = (uint)((ulonglong)puStack_2c[4] * (ulonglong)param_3[4]);
  uVar13 = (uint)((ulonglong)puStack_2c[4] * (ulonglong)param_3[4] >> 0x20);
  uVar6 = (uint)((ulonglong)puStack_2c[5] * (ulonglong)param_3[3]);
  uVar16 = (uint)((ulonglong)puStack_2c[5] * (ulonglong)param_3[3] >> 0x20);
  uVar23 = (uint)((ulonglong)puStack_2c[6] * (ulonglong)param_3[2]);
  uVar21 = (uint)((ulonglong)puStack_2c[6] * (ulonglong)param_3[2] >> 0x20);
  uVar31 = (uint)((ulonglong)puStack_2c[7] * (ulonglong)param_3[1]);
  uVar7 = (uint)((ulonglong)puStack_2c[7] * (ulonglong)param_3[1] >> 0x20);
  uVar4 = uVar12 + uVar37;
  uVar5 = uVar4 + uVar17;
  uVar8 = uVar5 + uVar22;
  uVar19 = uVar8 + uVar32;
  uVar24 = uVar19 + uVar38;
  uVar29 = uVar24 + uVar9;
  uVar34 = uVar29 + uVar3;
  uVar15 = uVar34 + uVar40;
  uVar20 = uVar15 + uVar1;
  uVar30 = uVar20 + uVar27;
  uVar11 = uVar30 + uVar18;
  uVar25 = uVar11 + uVar6;
  uVar35 = uVar25 + uVar23;
  uVar26 = uVar35 + uVar31;
  param_1[8] = uVar26 + uVar33;
  uVar2 = (uint)((ulonglong)puStack_2c[2] * (ulonglong)param_3[7]);
  uVar14 = (uint)((ulonglong)puStack_2c[2] * (ulonglong)param_3[7] >> 0x20);
  uVar38 = (uint)CARRY4(uVar12,uVar37) + (uint)CARRY4(uVar4,uVar17) + (uint)CARRY4(uVar5,uVar22) +
           (uint)CARRY4(uVar8,uVar32) + (uint)CARRY4(uVar19,uVar38) + (uint)CARRY4(uVar24,uVar9) +
           (uint)CARRY4(uVar29,uVar3) + (uint)CARRY4(uVar34,uVar40) + (uint)CARRY4(uVar15,uVar1) +
           (uint)CARRY4(uVar20,uVar27) + (uint)CARRY4(uVar30,uVar18) + (uint)CARRY4(uVar11,uVar6) +
           (uint)CARRY4(uVar25,uVar23) + (uint)CARRY4(uVar35,uVar31) + (uint)CARRY4(uVar26,uVar33);
  uVar11 = (uint)((ulonglong)puStack_2c[3] * (ulonglong)param_3[6]);
  uVar35 = (uint)((ulonglong)puStack_2c[3] * (ulonglong)param_3[6] >> 0x20);
  uVar17 = (uint)((ulonglong)puStack_2c[4] * (ulonglong)param_3[5]);
  uVar26 = (uint)((ulonglong)puStack_2c[4] * (ulonglong)param_3[5] >> 0x20);
  uVar32 = (uint)((ulonglong)puStack_2c[5] * (ulonglong)param_3[4]);
  uVar27 = (uint)((ulonglong)puStack_2c[5] * (ulonglong)param_3[4] >> 0x20);
  uVar22 = (uint)((ulonglong)puStack_2c[6] * (ulonglong)param_3[3]);
  uVar31 = (uint)((ulonglong)puStack_2c[6] * (ulonglong)param_3[3] >> 0x20);
  uVar12 = (uint)((ulonglong)puStack_2c[7] * (ulonglong)param_3[2]);
  uVar3 = (uint)((ulonglong)puStack_2c[7] * (ulonglong)param_3[2] >> 0x20);
  uVar1 = uVar10 + uVar28;
  uVar6 = uVar1 + uVar36;
  uVar4 = uVar6 + uVar13;
  uVar5 = uVar4 + uVar16;
  uVar8 = uVar5 + uVar21;
  uVar19 = uVar8 + uVar7;
  uVar24 = uVar19 + uVar2;
  uVar29 = uVar24 + uVar11;
  uVar34 = uVar29 + uVar17;
  uVar15 = uVar34 + uVar32;
  uVar20 = uVar15 + uVar22;
  uVar30 = uVar20 + uVar12;
  param_1[9] = uVar30 + uVar38;
  uVar25 = (uint)((ulonglong)puStack_2c[3] * (ulonglong)param_3[7]);
  uVar37 = (uint)((ulonglong)puStack_2c[3] * (ulonglong)param_3[7] >> 0x20);
  uVar28 = (uint)CARRY4(uVar10,uVar28) + (uint)CARRY4(uVar1,uVar36) + (uint)CARRY4(uVar6,uVar13) +
           (uint)CARRY4(uVar4,uVar16) + (uint)CARRY4(uVar5,uVar21) + (uint)CARRY4(uVar8,uVar7) +
           (uint)CARRY4(uVar19,uVar2) + (uint)CARRY4(uVar24,uVar11) + (uint)CARRY4(uVar29,uVar17) +
           (uint)CARRY4(uVar34,uVar32) + (uint)CARRY4(uVar15,uVar22) + (uint)CARRY4(uVar20,uVar12) +
           (uint)CARRY4(uVar30,uVar38);
  uVar1 = (uint)((ulonglong)puStack_2c[4] * (ulonglong)param_3[6]);
  uVar13 = (uint)((ulonglong)puStack_2c[4] * (ulonglong)param_3[6] >> 0x20);
  uVar16 = (uint)((ulonglong)puStack_2c[5] * (ulonglong)param_3[5]);
  uVar20 = (uint)((ulonglong)puStack_2c[5] * (ulonglong)param_3[5] >> 0x20);
  uVar36 = (uint)((ulonglong)puStack_2c[6] * (ulonglong)param_3[4]);
  uVar30 = (uint)((ulonglong)puStack_2c[6] * (ulonglong)param_3[4] >> 0x20);
  uVar11 = (uint)((ulonglong)puStack_2c[7] * (ulonglong)param_3[3]);
  uVar2 = (uint)((ulonglong)puStack_2c[7] * (ulonglong)param_3[3] >> 0x20);
  uVar6 = uVar14 + uVar35;
  uVar7 = uVar6 + uVar26;
  uVar4 = uVar7 + uVar27;
  uVar5 = uVar4 + uVar31;
  uVar8 = uVar5 + uVar3;
  uVar19 = uVar8 + uVar25;
  uVar24 = uVar19 + uVar1;
  uVar29 = uVar24 + uVar16;
  uVar34 = uVar29 + uVar36;
  uVar15 = uVar34 + uVar11;
  param_1[10] = uVar15 + uVar28;
  uVar1 = (uint)CARRY4(uVar14,uVar35) + (uint)CARRY4(uVar6,uVar26) + (uint)CARRY4(uVar7,uVar27) +
          (uint)CARRY4(uVar4,uVar31) + (uint)CARRY4(uVar5,uVar3) + (uint)CARRY4(uVar8,uVar25) +
          (uint)CARRY4(uVar19,uVar1) + (uint)CARRY4(uVar24,uVar16) + (uint)CARRY4(uVar29,uVar36) +
          (uint)CARRY4(uVar34,uVar11) + (uint)CARRY4(uVar15,uVar28);
  uVar35 = (uint)((ulonglong)puStack_2c[4] * (ulonglong)param_3[7]);
  uVar27 = (uint)((ulonglong)puStack_2c[4] * (ulonglong)param_3[7] >> 0x20);
  uVar26 = (uint)((ulonglong)puStack_2c[6] * (ulonglong)param_3[5]);
  uVar29 = (uint)((ulonglong)puStack_2c[6] * (ulonglong)param_3[5] >> 0x20);
  uVar34 = (uint)((ulonglong)puStack_2c[7] * (ulonglong)param_3[4]);
  uVar3 = (uint)((ulonglong)puStack_2c[7] * (ulonglong)param_3[4] >> 0x20);
  uVar25 = (uint)((ulonglong)puStack_2c[5] * (ulonglong)param_3[6]);
  uVar11 = (uint)((ulonglong)puStack_2c[5] * (ulonglong)param_3[6] >> 0x20);
  uVar6 = uVar37 + uVar13;
  uVar7 = uVar6 + uVar20;
  uVar4 = uVar7 + uVar30;
  uVar5 = uVar4 + uVar2;
  uVar8 = uVar5 + uVar35;
  uVar19 = uVar8 + uVar25;
  uVar24 = uVar19 + uVar26;
  uVar15 = uVar24 + uVar34;
  param_1[0xb] = uVar15 + uVar1;
  uVar2 = (uint)CARRY4(uVar37,uVar13) + (uint)CARRY4(uVar6,uVar20) + (uint)CARRY4(uVar7,uVar30) +
          (uint)CARRY4(uVar4,uVar2) + (uint)CARRY4(uVar5,uVar35) + (uint)CARRY4(uVar8,uVar25) +
          (uint)CARRY4(uVar19,uVar26) + (uint)CARRY4(uVar24,uVar34) + (uint)CARRY4(uVar15,uVar1);
  uVar20 = (uint)((ulonglong)puStack_2c[5] * (ulonglong)param_3[7]);
  uVar6 = (uint)((ulonglong)puStack_2c[5] * (ulonglong)param_3[7] >> 0x20);
  uVar25 = (uint)((ulonglong)puStack_2c[6] * (ulonglong)param_3[6]);
  uVar30 = (uint)((ulonglong)puStack_2c[6] * (ulonglong)param_3[6] >> 0x20);
  uVar7 = uVar27 + uVar11;
  uVar4 = uVar7 + uVar29;
  uVar15 = (uint)((ulonglong)puStack_2c[7] * (ulonglong)param_3[5]);
  uVar1 = (uint)((ulonglong)puStack_2c[7] * (ulonglong)param_3[5] >> 0x20);
  uVar5 = uVar4 + uVar3;
  uVar8 = uVar5 + uVar20;
  uVar19 = uVar8 + uVar25;
  uVar24 = uVar19 + uVar15;
  param_1[0xc] = uVar24 + uVar2;
  uVar35 = (uint)((ulonglong)puStack_2c[6] * (ulonglong)param_3[7]);
  uVar34 = (uint)((ulonglong)puStack_2c[6] * (ulonglong)param_3[7] >> 0x20);
  uVar29 = (uint)CARRY4(uVar27,uVar11) + (uint)CARRY4(uVar7,uVar29) + (uint)CARRY4(uVar4,uVar3) +
           (uint)CARRY4(uVar5,uVar20) + (uint)CARRY4(uVar8,uVar25) + (uint)CARRY4(uVar19,uVar15) +
           (uint)CARRY4(uVar24,uVar2);
  uVar3 = uVar6 + uVar30;
  uVar24 = (uint)((ulonglong)puStack_2c[7] * (ulonglong)param_3[6]);
  uVar2 = (uint)((ulonglong)puStack_2c[7] * (ulonglong)param_3[6] >> 0x20);
  uVar7 = uVar3 + uVar1;
  uVar4 = uVar7 + uVar35;
  uVar5 = uVar4 + uVar24;
  param_1[0xd] = uVar5 + uVar29;
  uVar8 = param_3[7];
  uVar19 = puStack_2c[7];
  uVar1 = (uint)CARRY4(uVar6,uVar30) + (uint)CARRY4(uVar3,uVar1) + (uint)CARRY4(uVar7,uVar35) +
          (uint)CARRY4(uVar4,uVar24) + (uint)CARRY4(uVar5,uVar29);
  uVar7 = (uint)((ulonglong)uVar19 * (ulonglong)uVar8);
  uVar3 = uVar34 + uVar2;
  uVar6 = uVar3 + uVar7;
  param_1[0xe] = uVar6 + uVar1;
  param_1[0xf] = (int)((ulonglong)uVar19 * (ulonglong)uVar8 >> 0x20) +
                 (uint)CARRY4(uVar34,uVar2) + (uint)CARRY4(uVar3,uVar7) + (uint)CARRY4(uVar6,uVar1);
  FUN_0c32b018(param_1);
  return;
}


