// FUN_0c32b3c8 @ 0xc32b3c8  (thumb)

void FUN_0c32b3c8(int param_1,undefined4 param_2,int param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint *unaff_r4;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint *unaff_r7;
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
  undefined4 *unaff_r11;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (param_1 == param_3) {
      func_0x0c4349f0(iRam200d5360 + 0x580);
      unaff_r4 = (uint *)(iRam200d5360 + 0x580);
    }
  }
  else {
    func_0x0c4349f0(iRam200d5360 + 0x580,param_2,0x40);
    unaff_r7[0x11] = iRam200d5360 + 0x580;
  }
  stopPullUpRefresh();
  uVar7 = (uint)((ulonglong)*(uint *)unaff_r7[0x11] * (ulonglong)*unaff_r4 >> 0x20);
  *unaff_r11 = (int)((ulonglong)*(uint *)unaff_r7[0x11] * (ulonglong)*unaff_r4);
  uVar2 = (uint)((ulonglong)*(uint *)unaff_r7[0x11] * (ulonglong)unaff_r4[1]);
  uVar4 = (uint)((ulonglong)*(uint *)unaff_r7[0x11] * (ulonglong)unaff_r4[1] >> 0x20);
  uVar8 = uVar7 + uVar2;
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 4) * (ulonglong)*unaff_r4;
  uVar3 = (uint)lVar1;
  uVar30 = (uint)((ulonglong)lVar1 >> 0x20);
  puVar9 = (uint *)unaff_r7[0x11];
  unaff_r11[1] = uVar3 + uVar8;
  uVar26 = (uint)CARRY4(uVar7,uVar2) + (uint)CARRY4(uVar3,uVar8);
  uVar20 = (uint)((ulonglong)*puVar9 * (ulonglong)unaff_r4[2]);
  uVar10 = (uint)((ulonglong)*puVar9 * (ulonglong)unaff_r4[2] >> 0x20);
  uVar7 = uVar4 + uVar30;
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 4) * (ulonglong)unaff_r4[1];
  uVar23 = (uint)lVar1;
  uVar17 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar8 = uVar7 + uVar20;
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 8) * (ulonglong)*unaff_r4;
  uVar3 = (uint)lVar1;
  uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar5 = uVar8 + uVar23;
  uVar6 = uVar5 + uVar3;
  unaff_r11[2] = uVar6 + uVar26;
  uVar11 = unaff_r4[1];
  uVar31 = (uint)CARRY4(uVar4,uVar30) + (uint)CARRY4(uVar7,uVar20) + (uint)CARRY4(uVar8,uVar23) +
           (uint)CARRY4(uVar5,uVar3) + (uint)CARRY4(uVar6,uVar26);
  uVar24 = (uint)((ulonglong)*(uint *)unaff_r7[0x11] * (ulonglong)unaff_r4[3] >> 0x20);
  unaff_r7[0x10] = (uint)((ulonglong)*(uint *)unaff_r7[0x11] * (ulonglong)unaff_r4[3]);
  uVar5 = uVar10 + uVar17;
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 4) * (ulonglong)unaff_r4[2];
  uVar30 = (uint)lVar1;
  uVar8 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar6 = uVar5 + uVar2;
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 8) * (ulonglong)uVar11;
  uVar27 = (uint)lVar1;
  unaff_r7[0xf] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar3 = unaff_r7[0x10];
  uVar11 = uVar6 + uVar3;
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0xc) * (ulonglong)*unaff_r4;
  uVar7 = (uint)lVar1;
  uVar20 = uVar11 + uVar30;
  uVar23 = uVar20 + uVar27;
  uVar26 = uVar23 + uVar7;
  unaff_r11[3] = uVar26 + uVar31;
  uVar4 = unaff_r4[3];
  uVar11 = (uint)CARRY4(uVar10,uVar17) + (uint)CARRY4(uVar5,uVar2) + (uint)CARRY4(uVar6,uVar3) +
           (uint)CARRY4(uVar11,uVar30) + (uint)CARRY4(uVar20,uVar27) + (uint)CARRY4(uVar23,uVar7) +
           (uint)CARRY4(uVar26,uVar31);
  uVar3 = (uint)((ulonglong)*(uint *)unaff_r7[0x11] * (ulonglong)unaff_r4[4]);
  unaff_r7[0x10] = (uint)((ulonglong)*(uint *)unaff_r7[0x11] * (ulonglong)unaff_r4[4] >> 0x20);
  unaff_r7[0xe] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar7 = unaff_r4[1];
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 4) * (ulonglong)uVar4;
  uVar10 = (uint)lVar1;
  unaff_r7[0xd] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar20 = uVar24 + uVar8;
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 8) * (ulonglong)unaff_r4[2];
  uVar32 = (uint)lVar1;
  uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0xc) * (ulonglong)uVar7;
  unaff_r7[0xc] = (uint)lVar1;
  unaff_r7[0xb] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x10) * (ulonglong)*unaff_r4;
  uVar7 = (uint)lVar1;
  uVar28 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar5 = unaff_r7[0xf];
  uVar23 = uVar20 + uVar5;
  uVar6 = unaff_r7[0xe];
  uVar26 = uVar23 + uVar6;
  uVar17 = uVar26 + uVar3;
  uVar4 = unaff_r7[0xc];
  uVar30 = uVar17 + uVar10;
  uVar27 = uVar30 + uVar32;
  uVar31 = uVar27 + uVar4;
  uVar25 = uVar31 + uVar7;
  unaff_r11[4] = uVar25 + uVar11;
  uVar33 = (uint)CARRY4(uVar24,uVar8) + (uint)CARRY4(uVar20,uVar5) + (uint)CARRY4(uVar23,uVar6) +
           (uint)CARRY4(uVar26,uVar3) + (uint)CARRY4(uVar17,uVar10) + (uint)CARRY4(uVar30,uVar32) +
           (uint)CARRY4(uVar27,uVar4) + (uint)CARRY4(uVar31,uVar7) + (uint)CARRY4(uVar25,uVar11);
  uVar23 = (uint)((ulonglong)*(uint *)unaff_r7[0x11] * (ulonglong)unaff_r4[5] >> 0x20);
  unaff_r7[0xf] = (uint)((ulonglong)*(uint *)unaff_r7[0x11] * (ulonglong)unaff_r4[5]);
  uVar4 = unaff_r4[3];
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 4) * (ulonglong)unaff_r4[4];
  uVar26 = (uint)lVar1;
  unaff_r7[0xe] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar3 = *(uint *)(unaff_r7[0x11] + 0xc);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 8) * (ulonglong)uVar4;
  uVar18 = (uint)lVar1;
  unaff_r7[0xc] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)uVar3 * (ulonglong)unaff_r4[2];
  unaff_r7[10] = (uint)lVar1;
  unaff_r7[9] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x10) * (ulonglong)unaff_r4[1];
  uVar21 = (uint)lVar1;
  unaff_r7[8] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x14) * (ulonglong)*unaff_r4;
  unaff_r7[6] = (uint)((ulonglong)lVar1 >> 0x20);
  unaff_r7[7] = (uint)lVar1;
  uVar17 = unaff_r7[0xd];
  uVar25 = unaff_r7[0x10];
  uVar32 = uVar25 + uVar17;
  uVar30 = unaff_r7[0xb];
  uVar3 = uVar32 + uVar2;
  uVar4 = uVar3 + uVar30;
  uVar24 = unaff_r7[0xf];
  uVar7 = uVar4 + uVar28;
  uVar8 = uVar7 + uVar24;
  uVar27 = unaff_r7[10];
  uVar5 = uVar8 + uVar26;
  uVar6 = uVar5 + uVar18;
  uVar10 = uVar6 + uVar27;
  uVar31 = unaff_r7[7];
  uVar11 = uVar10 + uVar21;
  uVar20 = uVar11 + uVar31;
  puVar9 = (uint *)unaff_r7[0x11];
  unaff_r11[5] = uVar20 + uVar33;
  uVar32 = (uint)CARRY4(uVar25,uVar17) + (uint)CARRY4(uVar32,uVar2) + (uint)CARRY4(uVar3,uVar30) +
           (uint)CARRY4(uVar4,uVar28) + (uint)CARRY4(uVar7,uVar24) + (uint)CARRY4(uVar8,uVar26) +
           (uint)CARRY4(uVar5,uVar18) + (uint)CARRY4(uVar6,uVar27) + (uint)CARRY4(uVar10,uVar21) +
           (uint)CARRY4(uVar11,uVar31) + (uint)CARRY4(uVar20,uVar33);
  uVar2 = (uint)((ulonglong)*puVar9 * (ulonglong)unaff_r4[6]);
  unaff_r7[0x10] = (uint)((ulonglong)*puVar9 * (ulonglong)unaff_r4[6] >> 0x20);
  uVar4 = unaff_r4[3];
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 4) * (ulonglong)unaff_r4[5];
  uVar18 = (uint)lVar1;
  unaff_r7[0xf] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar3 = *(uint *)(unaff_r7[0x11] + 0x10);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 8) * (ulonglong)unaff_r4[4];
  uVar24 = (uint)lVar1;
  unaff_r7[0xd] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0xc) * (ulonglong)uVar4;
  uVar31 = (uint)lVar1;
  unaff_r7[0xb] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)uVar3 * (ulonglong)unaff_r4[2];
  unaff_r7[10] = (uint)lVar1;
  unaff_r7[7] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x14) * (ulonglong)unaff_r4[1];
  uVar25 = (uint)lVar1;
  unaff_r7[5] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)*unaff_r4;
  uVar27 = (uint)lVar1;
  unaff_r7[4] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar3 = uVar23 + unaff_r7[0xe];
  uVar4 = uVar3 + unaff_r7[0xc];
  uVar7 = uVar4 + unaff_r7[9];
  uVar8 = uVar7 + unaff_r7[8];
  uVar5 = uVar8 + unaff_r7[6];
  uVar6 = uVar5 + uVar2;
  uVar10 = uVar6 + uVar18;
  uVar11 = uVar10 + uVar24;
  uVar20 = uVar11 + uVar31;
  uVar26 = uVar20 + unaff_r7[10];
  uVar17 = uVar26 + uVar25;
  uVar30 = uVar17 + uVar27;
  unaff_r7[0xe] =
       (uint)CARRY4(uVar23,unaff_r7[0xe]) + (uint)CARRY4(uVar3,unaff_r7[0xc]) +
       (uint)CARRY4(uVar4,unaff_r7[9]) + (uint)CARRY4(uVar7,unaff_r7[8]) +
       (uint)CARRY4(uVar8,unaff_r7[6]) + (uint)CARRY4(uVar5,uVar2) + (uint)CARRY4(uVar6,uVar18) +
       (uint)CARRY4(uVar10,uVar24) + (uint)CARRY4(uVar11,uVar31) + (uint)CARRY4(uVar20,unaff_r7[10])
       + (uint)CARRY4(uVar26,uVar25) + (uint)CARRY4(uVar17,uVar27) + (uint)CARRY4(uVar30,uVar32);
  unaff_r11[6] = uVar30 + uVar32;
  uVar3 = unaff_r4[3];
  uVar29 = (uint)((ulonglong)*(uint *)unaff_r7[0x11] * (ulonglong)unaff_r4[7]);
  unaff_r7[0xc] = (uint)((ulonglong)*(uint *)unaff_r7[0x11] * (ulonglong)unaff_r4[7] >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 4) * (ulonglong)unaff_r4[6];
  uVar34 = (uint)lVar1;
  unaff_r7[10] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 8) * (ulonglong)unaff_r4[5];
  uVar2 = (uint)lVar1;
  unaff_r7[9] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0xc) * (ulonglong)unaff_r4[4];
  uVar25 = (uint)lVar1;
  unaff_r7[8] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x10) * (ulonglong)uVar3;
  uVar19 = (uint)lVar1;
  unaff_r7[6] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x14) * (ulonglong)unaff_r4[2];
  unaff_r7[2] = (uint)((ulonglong)lVar1 >> 0x20);
  unaff_r7[3] = (uint)lVar1;
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)unaff_r4[1];
  uVar22 = (uint)lVar1;
  unaff_r7[1] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)*unaff_r4;
  uVar18 = (uint)lVar1;
  *unaff_r7 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar33 = unaff_r7[0xf];
  uVar3 = unaff_r7[0x10];
  uVar4 = uVar3 + uVar33;
  uVar12 = unaff_r7[0xd];
  uVar7 = uVar4 + uVar12;
  uVar13 = unaff_r7[0xb];
  uVar8 = uVar7 + uVar13;
  uVar14 = unaff_r7[7];
  uVar5 = uVar8 + uVar14;
  uVar15 = unaff_r7[5];
  uVar6 = uVar5 + uVar15;
  uVar16 = unaff_r7[4];
  uVar10 = uVar6 + uVar16;
  uVar11 = uVar10 + uVar29;
  uVar20 = uVar11 + uVar34;
  uVar23 = uVar20 + uVar2;
  uVar26 = uVar23 + uVar25;
  uVar32 = unaff_r7[3];
  uVar17 = uVar26 + uVar19;
  uVar30 = uVar17 + uVar32;
  uVar24 = uVar30 + uVar22;
  uVar27 = uVar24 + uVar18;
  uVar21 = unaff_r7[0xe];
  uVar28 = unaff_r7[0x11];
  unaff_r11[7] = uVar27 + uVar21;
  uVar31 = unaff_r4[4];
  lVar1 = (ulonglong)*(uint *)(uVar28 + 4) * (ulonglong)unaff_r4[7];
  uVar35 = (uint)lVar1;
  unaff_r7[0x10] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar29 = (uint)CARRY4(uVar3,uVar33) + (uint)CARRY4(uVar4,uVar12) + (uint)CARRY4(uVar7,uVar13) +
           (uint)CARRY4(uVar8,uVar14) + (uint)CARRY4(uVar5,uVar15) + (uint)CARRY4(uVar6,uVar16) +
           (uint)CARRY4(uVar10,uVar29) + (uint)CARRY4(uVar11,uVar34) + (uint)CARRY4(uVar20,uVar2) +
           (uint)CARRY4(uVar23,uVar25) + (uint)CARRY4(uVar26,uVar19) + (uint)CARRY4(uVar17,uVar32) +
           (uint)CARRY4(uVar30,uVar22) + (uint)CARRY4(uVar24,uVar18) + (uint)CARRY4(uVar27,uVar21);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 8) * (ulonglong)unaff_r4[6];
  uVar2 = (uint)lVar1;
  unaff_r7[0xf] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0xc) * (ulonglong)unaff_r4[5];
  uVar32 = (uint)lVar1;
  unaff_r7[0xe] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x10) * (ulonglong)uVar31;
  uVar19 = (uint)lVar1;
  unaff_r7[0xd] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x14) * (ulonglong)unaff_r4[3];
  unaff_r7[7] = (uint)((ulonglong)lVar1 >> 0x20);
  unaff_r7[0xb] = (uint)lVar1;
  uVar28 = unaff_r7[10];
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)unaff_r4[2];
  uVar22 = (uint)lVar1;
  unaff_r7[5] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)unaff_r4[1];
  uVar21 = (uint)lVar1;
  unaff_r7[4] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar4 = unaff_r7[0xc];
  uVar7 = uVar4 + uVar28;
  uVar33 = unaff_r7[9];
  uVar8 = uVar7 + uVar33;
  uVar12 = unaff_r7[8];
  uVar5 = uVar8 + uVar12;
  uVar13 = unaff_r7[6];
  uVar6 = uVar5 + uVar13;
  uVar14 = unaff_r7[2];
  uVar10 = uVar6 + uVar14;
  uVar15 = unaff_r7[1];
  uVar11 = uVar10 + uVar15;
  uVar16 = *unaff_r7;
  uVar20 = uVar11 + uVar16;
  uVar23 = uVar20 + uVar35;
  uVar26 = uVar23 + uVar2;
  uVar17 = uVar26 + uVar32;
  uVar18 = unaff_r7[0xb];
  uVar30 = uVar17 + uVar19;
  uVar24 = uVar30 + uVar18;
  uVar27 = uVar24 + uVar22;
  uVar31 = uVar27 + uVar21;
  uVar3 = unaff_r7[0x11];
  unaff_r11[8] = uVar31 + uVar29;
  uVar25 = unaff_r4[5];
  lVar1 = (ulonglong)*(uint *)(uVar3 + 8) * (ulonglong)unaff_r4[7];
  uVar3 = (uint)lVar1;
  unaff_r7[0xc] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar16 = (uint)CARRY4(uVar4,uVar28) + (uint)CARRY4(uVar7,uVar33) + (uint)CARRY4(uVar8,uVar12) +
           (uint)CARRY4(uVar5,uVar13) + (uint)CARRY4(uVar6,uVar14) + (uint)CARRY4(uVar10,uVar15) +
           (uint)CARRY4(uVar11,uVar16) + (uint)CARRY4(uVar20,uVar35) + (uint)CARRY4(uVar23,uVar2) +
           (uint)CARRY4(uVar26,uVar32) + (uint)CARRY4(uVar17,uVar19) + (uint)CARRY4(uVar30,uVar18) +
           (uint)CARRY4(uVar24,uVar22) + (uint)CARRY4(uVar27,uVar21) + (uint)CARRY4(uVar31,uVar29);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0xc) * (ulonglong)unaff_r4[6];
  uVar27 = (uint)lVar1;
  unaff_r7[0xb] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x10) * (ulonglong)uVar25;
  uVar13 = (uint)lVar1;
  unaff_r7[10] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x14) * (ulonglong)unaff_r4[4];
  uVar15 = (uint)lVar1;
  unaff_r7[9] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)unaff_r4[3];
  uVar14 = (uint)lVar1;
  unaff_r7[8] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)unaff_r4[2];
  uVar25 = (uint)lVar1;
  unaff_r7[6] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar32 = unaff_r7[0xf];
  uVar2 = unaff_r7[0x10];
  uVar4 = uVar2 + uVar32;
  uVar18 = unaff_r7[0xe];
  uVar7 = uVar4 + uVar18;
  uVar21 = unaff_r7[0xd];
  uVar8 = uVar7 + uVar21;
  uVar28 = unaff_r7[7];
  uVar5 = uVar8 + uVar28;
  uVar33 = unaff_r7[5];
  uVar6 = uVar5 + uVar33;
  uVar12 = unaff_r7[4];
  uVar10 = uVar6 + uVar12;
  uVar11 = uVar10 + uVar3;
  uVar20 = uVar11 + uVar27;
  uVar23 = uVar20 + uVar13;
  uVar26 = uVar23 + uVar15;
  uVar17 = uVar26 + uVar14;
  uVar30 = uVar17 + uVar25;
  uVar31 = unaff_r7[0x11];
  unaff_r11[9] = uVar30 + uVar16;
  uVar24 = unaff_r4[6];
  lVar1 = (ulonglong)*(uint *)(uVar31 + 0xc) * (ulonglong)unaff_r4[7];
  uVar31 = (uint)lVar1;
  unaff_r7[0x10] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar21 = (uint)CARRY4(uVar2,uVar32) + (uint)CARRY4(uVar4,uVar18) + (uint)CARRY4(uVar7,uVar21) +
           (uint)CARRY4(uVar8,uVar28) + (uint)CARRY4(uVar5,uVar33) + (uint)CARRY4(uVar6,uVar12) +
           (uint)CARRY4(uVar10,uVar3) + (uint)CARRY4(uVar11,uVar27) + (uint)CARRY4(uVar20,uVar13) +
           (uint)CARRY4(uVar23,uVar15) + (uint)CARRY4(uVar26,uVar14) + (uint)CARRY4(uVar17,uVar25) +
           (uint)CARRY4(uVar30,uVar16);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x10) * (ulonglong)uVar24;
  uVar2 = (uint)lVar1;
  uVar33 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x14) * (ulonglong)unaff_r4[5];
  uVar12 = (uint)lVar1;
  unaff_r7[0xf] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)unaff_r4[4];
  uVar28 = (uint)lVar1;
  unaff_r7[0xe] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)unaff_r4[3];
  uVar17 = (uint)lVar1;
  unaff_r7[0xd] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar24 = unaff_r7[0xb];
  uVar3 = unaff_r7[0xc];
  uVar4 = uVar3 + uVar24;
  uVar27 = unaff_r7[10];
  uVar7 = uVar4 + uVar27;
  uVar25 = unaff_r7[9];
  uVar8 = uVar7 + uVar25;
  uVar32 = unaff_r7[8];
  uVar5 = uVar8 + uVar32;
  uVar18 = unaff_r7[6];
  uVar6 = uVar5 + uVar18;
  uVar10 = uVar6 + uVar31;
  uVar11 = uVar10 + uVar2;
  uVar20 = uVar11 + uVar12;
  uVar23 = uVar20 + uVar28;
  uVar26 = uVar23 + uVar17;
  uVar30 = unaff_r7[0x11];
  unaff_r11[10] = uVar26 + uVar21;
  uVar2 = (uint)CARRY4(uVar3,uVar24) + (uint)CARRY4(uVar4,uVar27) + (uint)CARRY4(uVar7,uVar25) +
          (uint)CARRY4(uVar8,uVar32) + (uint)CARRY4(uVar5,uVar18) + (uint)CARRY4(uVar6,uVar31) +
          (uint)CARRY4(uVar10,uVar2) + (uint)CARRY4(uVar11,uVar12) + (uint)CARRY4(uVar20,uVar28) +
          (uint)CARRY4(uVar23,uVar17) + (uint)CARRY4(uVar26,uVar21);
  lVar1 = (ulonglong)*(uint *)(uVar30 + 0x10) * (ulonglong)unaff_r4[7];
  uVar31 = (uint)lVar1;
  uVar32 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar17 = unaff_r7[0xf];
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)unaff_r4[5];
  uVar25 = (uint)lVar1;
  unaff_r7[0xc] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar7 = *(uint *)(unaff_r7[0x11] + 0x14);
  uVar4 = unaff_r4[6];
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)unaff_r4[4];
  uVar20 = (uint)lVar1;
  unaff_r7[0xb] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar3 = unaff_r7[0x10];
  lVar1 = (ulonglong)uVar7 * (ulonglong)uVar4;
  uVar27 = (uint)lVar1;
  uVar26 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar4 = uVar3 + uVar33;
  uVar7 = uVar4 + uVar17;
  uVar30 = unaff_r7[0xe];
  uVar8 = uVar7 + uVar30;
  uVar24 = unaff_r7[0xd];
  uVar5 = uVar8 + uVar24;
  uVar6 = uVar5 + uVar31;
  uVar10 = uVar6 + uVar27;
  uVar11 = uVar10 + uVar25;
  uVar23 = uVar11 + uVar20;
  unaff_r11[0xb] = uVar23 + uVar2;
  uVar3 = (uint)CARRY4(uVar3,uVar33) + (uint)CARRY4(uVar4,uVar17) + (uint)CARRY4(uVar7,uVar30) +
          (uint)CARRY4(uVar8,uVar24) + (uint)CARRY4(uVar5,uVar31) + (uint)CARRY4(uVar6,uVar27) +
          (uint)CARRY4(uVar10,uVar25) + (uint)CARRY4(uVar11,uVar20) + (uint)CARRY4(uVar23,uVar2);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x14) * (ulonglong)unaff_r4[7];
  uVar24 = (uint)lVar1;
  uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar23 = unaff_r7[0xc];
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)unaff_r4[6];
  uVar31 = (uint)lVar1;
  uVar27 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar7 = uVar32 + uVar26;
  uVar8 = uVar7 + uVar23;
  uVar17 = unaff_r7[0xb];
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)unaff_r4[5];
  uVar30 = (uint)lVar1;
  uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar5 = uVar8 + uVar17;
  uVar6 = uVar5 + uVar24;
  uVar10 = uVar6 + uVar31;
  uVar11 = uVar10 + uVar30;
  unaff_r11[0xc] = uVar11 + uVar3;
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)unaff_r4[7];
  uVar25 = (uint)lVar1;
  uVar20 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar11 = (uint)CARRY4(uVar32,uVar26) + (uint)CARRY4(uVar7,uVar23) + (uint)CARRY4(uVar8,uVar17) +
           (uint)CARRY4(uVar5,uVar24) + (uint)CARRY4(uVar6,uVar31) + (uint)CARRY4(uVar10,uVar30) +
           (uint)CARRY4(uVar11,uVar3);
  uVar7 = uVar4 + uVar27;
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)unaff_r4[6];
  uVar10 = (uint)lVar1;
  uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar8 = uVar7 + uVar2;
  uVar5 = uVar8 + uVar25;
  uVar6 = uVar5 + uVar10;
  unaff_r11[0xd] = uVar6 + uVar11;
  uVar2 = (uint)CARRY4(uVar4,uVar27) + (uint)CARRY4(uVar7,uVar2) + (uint)CARRY4(uVar8,uVar25) +
          (uint)CARRY4(uVar5,uVar10) + (uint)CARRY4(uVar6,uVar11);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)unaff_r4[7];
  uVar8 = (uint)lVar1;
  uVar4 = uVar20 + uVar3;
  uVar7 = uVar4 + uVar8;
  unaff_r11[0xe] = uVar7 + uVar2;
  unaff_r11[0xf] =
       (int)((ulonglong)lVar1 >> 0x20) +
       (uint)CARRY4(uVar20,uVar3) + (uint)CARRY4(uVar4,uVar8) + (uint)CARRY4(uVar7,uVar2);
  FUN_0c32b018();
  return;
}


