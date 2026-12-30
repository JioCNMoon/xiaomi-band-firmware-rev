// FUN_0c32b5ec @ 0xc32b5ec  (thumb)

void FUN_0c32b5ec(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  longlong lVar1;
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
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint *unaff_r4;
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
  uint *unaff_r7;
  uint uVar29;
  uint uVar30;
  int unaff_r9;
  uint uVar31;
  uint uVar32;
  int unaff_r11;
  uint in_r12;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  int in_lr;
  byte in_CY;
  
  puVar14 = (uint *)unaff_r7[0x11];
  *(uint *)(unaff_r11 + 0x14) = param_1 + param_4 + in_r12;
  uVar31 = unaff_r9 + (uint)in_CY + (uint)CARRY4(param_1,param_4) +
           (uint)CARRY4(param_1 + param_4,in_r12);
  uVar2 = (uint)((ulonglong)*puVar14 * (ulonglong)unaff_r4[6]);
  unaff_r7[0x10] = (uint)((ulonglong)*puVar14 * (ulonglong)unaff_r4[6] >> 0x20);
  uVar26 = unaff_r4[3];
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 4) * (ulonglong)unaff_r4[5];
  uVar33 = (uint)lVar1;
  unaff_r7[0xf] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar19 = *(uint *)(unaff_r7[0x11] + 0x10);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 8) * (ulonglong)unaff_r4[4];
  uVar13 = (uint)lVar1;
  unaff_r7[0xd] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0xc) * (ulonglong)uVar26;
  uVar27 = (uint)lVar1;
  unaff_r7[0xb] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)uVar19 * (ulonglong)unaff_r4[2];
  unaff_r7[10] = (uint)lVar1;
  unaff_r7[7] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x14) * (ulonglong)unaff_r4[1];
  uVar29 = (uint)lVar1;
  unaff_r7[5] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)*unaff_r4;
  uVar15 = (uint)lVar1;
  unaff_r7[4] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar19 = param_2 + unaff_r7[0xe];
  uVar26 = uVar19 + unaff_r7[0xc];
  uVar3 = uVar26 + unaff_r7[9];
  uVar4 = uVar3 + unaff_r7[8];
  uVar5 = uVar4 + unaff_r7[6];
  uVar6 = uVar5 + uVar2;
  uVar7 = uVar6 + uVar33;
  uVar8 = uVar7 + uVar13;
  uVar9 = uVar8 + uVar27;
  uVar10 = uVar9 + unaff_r7[10];
  uVar11 = uVar10 + uVar29;
  uVar12 = uVar11 + uVar15;
  unaff_r7[0xe] =
       in_lr * 2 + (uint)CARRY4(param_2,unaff_r7[0xe]) + (uint)CARRY4(uVar19,unaff_r7[0xc]) +
       (uint)CARRY4(uVar26,unaff_r7[9]) + (uint)CARRY4(uVar3,unaff_r7[8]) +
       (uint)CARRY4(uVar4,unaff_r7[6]) + (uint)CARRY4(uVar5,uVar2) + (uint)CARRY4(uVar6,uVar33) +
       (uint)CARRY4(uVar7,uVar13) + (uint)CARRY4(uVar8,uVar27) + (uint)CARRY4(uVar9,unaff_r7[10]) +
       (uint)CARRY4(uVar10,uVar29) + (uint)CARRY4(uVar11,uVar15) + (uint)CARRY4(uVar12,uVar31);
  *(uint *)(unaff_r11 + 0x18) = uVar12 + uVar31;
  uVar19 = unaff_r4[3];
  uVar32 = (uint)((ulonglong)*(uint *)unaff_r7[0x11] * (ulonglong)unaff_r4[7]);
  unaff_r7[0xc] = (uint)((ulonglong)*(uint *)unaff_r7[0x11] * (ulonglong)unaff_r4[7] >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 4) * (ulonglong)unaff_r4[6];
  uVar34 = (uint)lVar1;
  unaff_r7[10] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 8) * (ulonglong)unaff_r4[5];
  uVar2 = (uint)lVar1;
  unaff_r7[9] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0xc) * (ulonglong)unaff_r4[4];
  uVar31 = (uint)lVar1;
  unaff_r7[8] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x10) * (ulonglong)uVar19;
  uVar28 = (uint)lVar1;
  unaff_r7[6] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x14) * (ulonglong)unaff_r4[2];
  unaff_r7[2] = (uint)((ulonglong)lVar1 >> 0x20);
  unaff_r7[3] = (uint)lVar1;
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)unaff_r4[1];
  uVar30 = (uint)lVar1;
  unaff_r7[1] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)*unaff_r4;
  uVar16 = (uint)lVar1;
  *unaff_r7 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar20 = unaff_r7[0xf];
  uVar19 = unaff_r7[0x10];
  uVar26 = uVar19 + uVar20;
  uVar21 = unaff_r7[0xd];
  uVar3 = uVar26 + uVar21;
  uVar22 = unaff_r7[0xb];
  uVar4 = uVar3 + uVar22;
  uVar23 = unaff_r7[7];
  uVar5 = uVar4 + uVar23;
  uVar24 = unaff_r7[5];
  uVar6 = uVar5 + uVar24;
  uVar25 = unaff_r7[4];
  uVar7 = uVar6 + uVar25;
  uVar8 = uVar7 + uVar32;
  uVar9 = uVar8 + uVar34;
  uVar10 = uVar9 + uVar2;
  uVar11 = uVar10 + uVar31;
  uVar33 = unaff_r7[3];
  uVar12 = uVar11 + uVar28;
  uVar13 = uVar12 + uVar33;
  uVar15 = uVar13 + uVar30;
  uVar27 = uVar15 + uVar16;
  uVar17 = unaff_r7[0xe];
  uVar18 = unaff_r7[0x11];
  *(uint *)(unaff_r11 + 0x1c) = uVar27 + uVar17;
  uVar29 = unaff_r4[4];
  lVar1 = (ulonglong)*(uint *)(uVar18 + 4) * (ulonglong)unaff_r4[7];
  uVar35 = (uint)lVar1;
  unaff_r7[0x10] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar32 = in_lr * 2 + (uint)CARRY4(uVar19,uVar20) + (uint)CARRY4(uVar26,uVar21) +
           (uint)CARRY4(uVar3,uVar22) + (uint)CARRY4(uVar4,uVar23) + (uint)CARRY4(uVar5,uVar24) +
           (uint)CARRY4(uVar6,uVar25) + (uint)CARRY4(uVar7,uVar32) + (uint)CARRY4(uVar8,uVar34) +
           (uint)CARRY4(uVar9,uVar2) + (uint)CARRY4(uVar10,uVar31) + (uint)CARRY4(uVar11,uVar28) +
           (uint)CARRY4(uVar12,uVar33) + (uint)CARRY4(uVar13,uVar30) + (uint)CARRY4(uVar15,uVar16) +
           (uint)CARRY4(uVar27,uVar17);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 8) * (ulonglong)unaff_r4[6];
  uVar2 = (uint)lVar1;
  unaff_r7[0xf] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0xc) * (ulonglong)unaff_r4[5];
  uVar33 = (uint)lVar1;
  unaff_r7[0xe] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x10) * (ulonglong)uVar29;
  uVar28 = (uint)lVar1;
  unaff_r7[0xd] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x14) * (ulonglong)unaff_r4[3];
  unaff_r7[7] = (uint)((ulonglong)lVar1 >> 0x20);
  unaff_r7[0xb] = (uint)lVar1;
  uVar18 = unaff_r7[10];
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)unaff_r4[2];
  uVar30 = (uint)lVar1;
  unaff_r7[5] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)unaff_r4[1];
  uVar17 = (uint)lVar1;
  unaff_r7[4] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar26 = unaff_r7[0xc];
  uVar3 = uVar26 + uVar18;
  uVar20 = unaff_r7[9];
  uVar4 = uVar3 + uVar20;
  uVar21 = unaff_r7[8];
  uVar5 = uVar4 + uVar21;
  uVar22 = unaff_r7[6];
  uVar6 = uVar5 + uVar22;
  uVar23 = unaff_r7[2];
  uVar7 = uVar6 + uVar23;
  uVar24 = unaff_r7[1];
  uVar8 = uVar7 + uVar24;
  uVar25 = *unaff_r7;
  uVar9 = uVar8 + uVar25;
  uVar10 = uVar9 + uVar35;
  uVar11 = uVar10 + uVar2;
  uVar12 = uVar11 + uVar33;
  uVar16 = unaff_r7[0xb];
  uVar13 = uVar12 + uVar28;
  uVar15 = uVar13 + uVar16;
  uVar27 = uVar15 + uVar30;
  uVar29 = uVar27 + uVar17;
  uVar19 = unaff_r7[0x11];
  *(uint *)(unaff_r11 + 0x20) = uVar29 + uVar32;
  uVar31 = unaff_r4[5];
  lVar1 = (ulonglong)*(uint *)(uVar19 + 8) * (ulonglong)unaff_r4[7];
  uVar19 = (uint)lVar1;
  unaff_r7[0xc] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar25 = in_lr * 2 + (uint)CARRY4(uVar26,uVar18) + (uint)CARRY4(uVar3,uVar20) +
           (uint)CARRY4(uVar4,uVar21) + (uint)CARRY4(uVar5,uVar22) + (uint)CARRY4(uVar6,uVar23) +
           (uint)CARRY4(uVar7,uVar24) + (uint)CARRY4(uVar8,uVar25) + (uint)CARRY4(uVar9,uVar35) +
           (uint)CARRY4(uVar10,uVar2) + (uint)CARRY4(uVar11,uVar33) + (uint)CARRY4(uVar12,uVar28) +
           (uint)CARRY4(uVar13,uVar16) + (uint)CARRY4(uVar15,uVar30) + (uint)CARRY4(uVar27,uVar17) +
           (uint)CARRY4(uVar29,uVar32);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0xc) * (ulonglong)unaff_r4[6];
  uVar27 = (uint)lVar1;
  unaff_r7[0xb] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x10) * (ulonglong)uVar31;
  uVar22 = (uint)lVar1;
  unaff_r7[10] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x14) * (ulonglong)unaff_r4[4];
  uVar24 = (uint)lVar1;
  unaff_r7[9] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)unaff_r4[3];
  uVar23 = (uint)lVar1;
  unaff_r7[8] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)unaff_r4[2];
  uVar31 = (uint)lVar1;
  unaff_r7[6] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar33 = unaff_r7[0xf];
  uVar2 = unaff_r7[0x10];
  uVar26 = uVar2 + uVar33;
  uVar16 = unaff_r7[0xe];
  uVar3 = uVar26 + uVar16;
  uVar17 = unaff_r7[0xd];
  uVar4 = uVar3 + uVar17;
  uVar18 = unaff_r7[7];
  uVar5 = uVar4 + uVar18;
  uVar20 = unaff_r7[5];
  uVar6 = uVar5 + uVar20;
  uVar21 = unaff_r7[4];
  uVar7 = uVar6 + uVar21;
  uVar8 = uVar7 + uVar19;
  uVar9 = uVar8 + uVar27;
  uVar10 = uVar9 + uVar22;
  uVar11 = uVar10 + uVar24;
  uVar12 = uVar11 + uVar23;
  uVar13 = uVar12 + uVar31;
  uVar29 = unaff_r7[0x11];
  *(uint *)(unaff_r11 + 0x24) = uVar13 + uVar25;
  uVar15 = unaff_r4[6];
  lVar1 = (ulonglong)*(uint *)(uVar29 + 0xc) * (ulonglong)unaff_r4[7];
  uVar29 = (uint)lVar1;
  unaff_r7[0x10] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar17 = in_lr * 2 + (uint)CARRY4(uVar2,uVar33) + (uint)CARRY4(uVar26,uVar16) +
           (uint)CARRY4(uVar3,uVar17) + (uint)CARRY4(uVar4,uVar18) + (uint)CARRY4(uVar5,uVar20) +
           (uint)CARRY4(uVar6,uVar21) + (uint)CARRY4(uVar7,uVar19) + (uint)CARRY4(uVar8,uVar27) +
           (uint)CARRY4(uVar9,uVar22) + (uint)CARRY4(uVar10,uVar24) + (uint)CARRY4(uVar11,uVar23) +
           (uint)CARRY4(uVar12,uVar31) + (uint)CARRY4(uVar13,uVar25);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x10) * (ulonglong)uVar15;
  uVar2 = (uint)lVar1;
  uVar20 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x14) * (ulonglong)unaff_r4[5];
  uVar21 = (uint)lVar1;
  unaff_r7[0xf] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)unaff_r4[4];
  uVar18 = (uint)lVar1;
  unaff_r7[0xe] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)unaff_r4[3];
  uVar12 = (uint)lVar1;
  unaff_r7[0xd] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar15 = unaff_r7[0xb];
  uVar19 = unaff_r7[0xc];
  uVar26 = uVar19 + uVar15;
  uVar27 = unaff_r7[10];
  uVar3 = uVar26 + uVar27;
  uVar31 = unaff_r7[9];
  uVar4 = uVar3 + uVar31;
  uVar33 = unaff_r7[8];
  uVar5 = uVar4 + uVar33;
  uVar16 = unaff_r7[6];
  uVar6 = uVar5 + uVar16;
  uVar7 = uVar6 + uVar29;
  uVar8 = uVar7 + uVar2;
  uVar9 = uVar8 + uVar21;
  uVar10 = uVar9 + uVar18;
  uVar11 = uVar10 + uVar12;
  uVar13 = unaff_r7[0x11];
  *(uint *)(unaff_r11 + 0x28) = uVar11 + uVar17;
  uVar2 = in_lr * 2 + (uint)CARRY4(uVar19,uVar15) + (uint)CARRY4(uVar26,uVar27) +
          (uint)CARRY4(uVar3,uVar31) + (uint)CARRY4(uVar4,uVar33) + (uint)CARRY4(uVar5,uVar16) +
          (uint)CARRY4(uVar6,uVar29) + (uint)CARRY4(uVar7,uVar2) + (uint)CARRY4(uVar8,uVar21) +
          (uint)CARRY4(uVar9,uVar18) + (uint)CARRY4(uVar10,uVar12) + (uint)CARRY4(uVar11,uVar17);
  lVar1 = (ulonglong)*(uint *)(uVar13 + 0x10) * (ulonglong)unaff_r4[7];
  uVar29 = (uint)lVar1;
  uVar33 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar12 = unaff_r7[0xf];
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)unaff_r4[5];
  uVar31 = (uint)lVar1;
  unaff_r7[0xc] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar3 = *(uint *)(unaff_r7[0x11] + 0x14);
  uVar26 = unaff_r4[6];
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)unaff_r4[4];
  uVar9 = (uint)lVar1;
  unaff_r7[0xb] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar19 = unaff_r7[0x10];
  lVar1 = (ulonglong)uVar3 * (ulonglong)uVar26;
  uVar27 = (uint)lVar1;
  uVar11 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar26 = uVar19 + uVar20;
  uVar3 = uVar26 + uVar12;
  uVar13 = unaff_r7[0xe];
  uVar4 = uVar3 + uVar13;
  uVar15 = unaff_r7[0xd];
  uVar5 = uVar4 + uVar15;
  uVar6 = uVar5 + uVar29;
  uVar7 = uVar6 + uVar27;
  uVar8 = uVar7 + uVar31;
  uVar10 = uVar8 + uVar9;
  *(uint *)(unaff_r11 + 0x2c) = uVar10 + uVar2;
  uVar19 = in_lr * 2 + (uint)CARRY4(uVar19,uVar20) + (uint)CARRY4(uVar26,uVar12) +
           (uint)CARRY4(uVar3,uVar13) + (uint)CARRY4(uVar4,uVar15) + (uint)CARRY4(uVar5,uVar29) +
           (uint)CARRY4(uVar6,uVar27) + (uint)CARRY4(uVar7,uVar31) + (uint)CARRY4(uVar8,uVar9) +
           (uint)CARRY4(uVar10,uVar2);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x14) * (ulonglong)unaff_r4[7];
  uVar15 = (uint)lVar1;
  uVar26 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar10 = unaff_r7[0xc];
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)unaff_r4[6];
  uVar29 = (uint)lVar1;
  uVar27 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar3 = uVar33 + uVar11;
  uVar4 = uVar3 + uVar10;
  uVar12 = unaff_r7[0xb];
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)unaff_r4[5];
  uVar13 = (uint)lVar1;
  uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar5 = uVar4 + uVar12;
  uVar6 = uVar5 + uVar15;
  uVar7 = uVar6 + uVar29;
  uVar8 = uVar7 + uVar13;
  *(uint *)(unaff_r11 + 0x30) = uVar8 + uVar19;
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)unaff_r4[7];
  uVar31 = (uint)lVar1;
  uVar9 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar8 = in_lr * 2 + (uint)CARRY4(uVar33,uVar11) + (uint)CARRY4(uVar3,uVar10) +
          (uint)CARRY4(uVar4,uVar12) + (uint)CARRY4(uVar5,uVar15) + (uint)CARRY4(uVar6,uVar29) +
          (uint)CARRY4(uVar7,uVar13) + (uint)CARRY4(uVar8,uVar19);
  uVar3 = uVar26 + uVar27;
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)unaff_r4[6];
  uVar7 = (uint)lVar1;
  uVar19 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar4 = uVar3 + uVar2;
  uVar5 = uVar4 + uVar31;
  uVar6 = uVar5 + uVar7;
  *(uint *)(unaff_r11 + 0x34) = uVar6 + uVar8;
  uVar2 = in_lr * 2 + (uint)CARRY4(uVar26,uVar27) + (uint)CARRY4(uVar3,uVar2) +
          (uint)CARRY4(uVar4,uVar31) + (uint)CARRY4(uVar5,uVar7) + (uint)CARRY4(uVar6,uVar8);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)unaff_r4[7];
  uVar4 = (uint)lVar1;
  uVar26 = uVar9 + uVar19;
  uVar3 = uVar26 + uVar4;
  *(uint *)(unaff_r11 + 0x38) = uVar3 + uVar2;
  *(uint *)(unaff_r11 + 0x3c) =
       (int)((ulonglong)lVar1 >> 0x20) +
       in_lr * 2 + (uint)CARRY4(uVar9,uVar19) + (uint)CARRY4(uVar26,uVar4) +
       (uint)CARRY4(uVar3,uVar2);
  FUN_0c32b018();
  return;
}


