// FUN_0c32b638 @ 0xc32b638  (thumb)

void FUN_0c32b638(uint param_1,uint param_2,uint param_3,uint param_4)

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
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint *unaff_r4;
  uint unaff_r5;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint unaff_r6;
  uint uVar29;
  uint *unaff_r7;
  uint uVar30;
  uint uVar31;
  uint unaff_r10;
  uint uVar32;
  int unaff_r11;
  uint in_r12;
  uint uVar33;
  uint uVar34;
  int in_lr;
  
  unaff_r7[10] = (uint)((ulonglong)unaff_r5 * (ulonglong)param_4);
  unaff_r7[7] = (uint)((ulonglong)unaff_r5 * (ulonglong)param_4 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x14) * (ulonglong)unaff_r4[1];
  uVar30 = (uint)lVar1;
  unaff_r7[5] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)*unaff_r4;
  uVar19 = (uint)lVar1;
  unaff_r7[4] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar2 = param_2 + unaff_r7[0xe];
  uVar3 = uVar2 + unaff_r7[0xc];
  uVar4 = uVar3 + unaff_r7[9];
  uVar5 = uVar4 + unaff_r7[8];
  uVar6 = uVar5 + unaff_r7[6];
  uVar7 = uVar6 + param_1;
  uVar8 = uVar7 + in_r12;
  uVar9 = uVar8 + param_3;
  uVar10 = uVar9 + unaff_r6;
  uVar11 = uVar10 + unaff_r7[10];
  uVar12 = uVar11 + uVar30;
  uVar13 = uVar12 + uVar19;
  unaff_r7[0xe] =
       in_lr * 2 + (uint)CARRY4(param_2,unaff_r7[0xe]) + (uint)CARRY4(uVar2,unaff_r7[0xc]) +
       (uint)CARRY4(uVar3,unaff_r7[9]) + (uint)CARRY4(uVar4,unaff_r7[8]) +
       (uint)CARRY4(uVar5,unaff_r7[6]) + (uint)CARRY4(uVar6,param_1) + (uint)CARRY4(uVar7,in_r12) +
       (uint)CARRY4(uVar8,param_3) + (uint)CARRY4(uVar9,unaff_r6) +
       (uint)CARRY4(uVar10,unaff_r7[10]) + (uint)CARRY4(uVar11,uVar30) + (uint)CARRY4(uVar12,uVar19)
       + (uint)CARRY4(uVar13,unaff_r10);
  *(uint *)(unaff_r11 + 0x18) = uVar13 + unaff_r10;
  uVar3 = unaff_r4[3];
  uVar32 = (uint)((ulonglong)*(uint *)unaff_r7[0x11] * (ulonglong)unaff_r4[7]);
  unaff_r7[0xc] = (uint)((ulonglong)*(uint *)unaff_r7[0x11] * (ulonglong)unaff_r4[7] >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 4) * (ulonglong)unaff_r4[6];
  uVar33 = (uint)lVar1;
  unaff_r7[10] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 8) * (ulonglong)unaff_r4[5];
  uVar2 = (uint)lVar1;
  unaff_r7[9] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0xc) * (ulonglong)unaff_r4[4];
  uVar17 = (uint)lVar1;
  unaff_r7[8] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x10) * (ulonglong)uVar3;
  uVar29 = (uint)lVar1;
  unaff_r7[6] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x14) * (ulonglong)unaff_r4[2];
  unaff_r7[2] = (uint)((ulonglong)lVar1 >> 0x20);
  unaff_r7[3] = (uint)lVar1;
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)unaff_r4[1];
  uVar31 = (uint)lVar1;
  unaff_r7[1] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)*unaff_r4;
  uVar20 = (uint)lVar1;
  *unaff_r7 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar23 = unaff_r7[0xf];
  uVar3 = unaff_r7[0x10];
  uVar4 = uVar3 + uVar23;
  uVar24 = unaff_r7[0xd];
  uVar5 = uVar4 + uVar24;
  uVar25 = unaff_r7[0xb];
  uVar6 = uVar5 + uVar25;
  uVar26 = unaff_r7[7];
  uVar7 = uVar6 + uVar26;
  uVar27 = unaff_r7[5];
  uVar8 = uVar7 + uVar27;
  uVar28 = unaff_r7[4];
  uVar9 = uVar8 + uVar28;
  uVar10 = uVar9 + uVar32;
  uVar11 = uVar10 + uVar33;
  uVar12 = uVar11 + uVar2;
  uVar13 = uVar12 + uVar17;
  uVar18 = unaff_r7[3];
  uVar19 = uVar13 + uVar29;
  uVar30 = uVar19 + uVar18;
  uVar14 = uVar30 + uVar31;
  uVar15 = uVar14 + uVar20;
  uVar21 = unaff_r7[0xe];
  uVar22 = unaff_r7[0x11];
  *(uint *)(unaff_r11 + 0x1c) = uVar15 + uVar21;
  uVar16 = unaff_r4[4];
  lVar1 = (ulonglong)*(uint *)(uVar22 + 4) * (ulonglong)unaff_r4[7];
  uVar34 = (uint)lVar1;
  unaff_r7[0x10] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar32 = in_lr * 2 + (uint)CARRY4(uVar3,uVar23) + (uint)CARRY4(uVar4,uVar24) +
           (uint)CARRY4(uVar5,uVar25) + (uint)CARRY4(uVar6,uVar26) + (uint)CARRY4(uVar7,uVar27) +
           (uint)CARRY4(uVar8,uVar28) + (uint)CARRY4(uVar9,uVar32) + (uint)CARRY4(uVar10,uVar33) +
           (uint)CARRY4(uVar11,uVar2) + (uint)CARRY4(uVar12,uVar17) + (uint)CARRY4(uVar13,uVar29) +
           (uint)CARRY4(uVar19,uVar18) + (uint)CARRY4(uVar30,uVar31) + (uint)CARRY4(uVar14,uVar20) +
           (uint)CARRY4(uVar15,uVar21);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 8) * (ulonglong)unaff_r4[6];
  uVar2 = (uint)lVar1;
  unaff_r7[0xf] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0xc) * (ulonglong)unaff_r4[5];
  uVar18 = (uint)lVar1;
  unaff_r7[0xe] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x10) * (ulonglong)uVar16;
  uVar29 = (uint)lVar1;
  unaff_r7[0xd] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x14) * (ulonglong)unaff_r4[3];
  unaff_r7[7] = (uint)((ulonglong)lVar1 >> 0x20);
  unaff_r7[0xb] = (uint)lVar1;
  uVar22 = unaff_r7[10];
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)unaff_r4[2];
  uVar31 = (uint)lVar1;
  unaff_r7[5] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)unaff_r4[1];
  uVar21 = (uint)lVar1;
  unaff_r7[4] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar4 = unaff_r7[0xc];
  uVar5 = uVar4 + uVar22;
  uVar23 = unaff_r7[9];
  uVar6 = uVar5 + uVar23;
  uVar24 = unaff_r7[8];
  uVar7 = uVar6 + uVar24;
  uVar25 = unaff_r7[6];
  uVar8 = uVar7 + uVar25;
  uVar26 = unaff_r7[2];
  uVar9 = uVar8 + uVar26;
  uVar27 = unaff_r7[1];
  uVar10 = uVar9 + uVar27;
  uVar28 = *unaff_r7;
  uVar11 = uVar10 + uVar28;
  uVar12 = uVar11 + uVar34;
  uVar13 = uVar12 + uVar2;
  uVar19 = uVar13 + uVar18;
  uVar20 = unaff_r7[0xb];
  uVar30 = uVar19 + uVar29;
  uVar14 = uVar30 + uVar20;
  uVar15 = uVar14 + uVar31;
  uVar16 = uVar15 + uVar21;
  uVar3 = unaff_r7[0x11];
  *(uint *)(unaff_r11 + 0x20) = uVar16 + uVar32;
  uVar17 = unaff_r4[5];
  lVar1 = (ulonglong)*(uint *)(uVar3 + 8) * (ulonglong)unaff_r4[7];
  uVar3 = (uint)lVar1;
  unaff_r7[0xc] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar28 = in_lr * 2 + (uint)CARRY4(uVar4,uVar22) + (uint)CARRY4(uVar5,uVar23) +
           (uint)CARRY4(uVar6,uVar24) + (uint)CARRY4(uVar7,uVar25) + (uint)CARRY4(uVar8,uVar26) +
           (uint)CARRY4(uVar9,uVar27) + (uint)CARRY4(uVar10,uVar28) + (uint)CARRY4(uVar11,uVar34) +
           (uint)CARRY4(uVar12,uVar2) + (uint)CARRY4(uVar13,uVar18) + (uint)CARRY4(uVar19,uVar29) +
           (uint)CARRY4(uVar30,uVar20) + (uint)CARRY4(uVar14,uVar31) + (uint)CARRY4(uVar15,uVar21) +
           (uint)CARRY4(uVar16,uVar32);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0xc) * (ulonglong)unaff_r4[6];
  uVar15 = (uint)lVar1;
  unaff_r7[0xb] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x10) * (ulonglong)uVar17;
  uVar25 = (uint)lVar1;
  unaff_r7[10] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x14) * (ulonglong)unaff_r4[4];
  uVar27 = (uint)lVar1;
  unaff_r7[9] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)unaff_r4[3];
  uVar26 = (uint)lVar1;
  unaff_r7[8] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)unaff_r4[2];
  uVar17 = (uint)lVar1;
  unaff_r7[6] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar18 = unaff_r7[0xf];
  uVar2 = unaff_r7[0x10];
  uVar4 = uVar2 + uVar18;
  uVar20 = unaff_r7[0xe];
  uVar5 = uVar4 + uVar20;
  uVar21 = unaff_r7[0xd];
  uVar6 = uVar5 + uVar21;
  uVar22 = unaff_r7[7];
  uVar7 = uVar6 + uVar22;
  uVar23 = unaff_r7[5];
  uVar8 = uVar7 + uVar23;
  uVar24 = unaff_r7[4];
  uVar9 = uVar8 + uVar24;
  uVar10 = uVar9 + uVar3;
  uVar11 = uVar10 + uVar15;
  uVar12 = uVar11 + uVar25;
  uVar13 = uVar12 + uVar27;
  uVar19 = uVar13 + uVar26;
  uVar30 = uVar19 + uVar17;
  uVar16 = unaff_r7[0x11];
  *(uint *)(unaff_r11 + 0x24) = uVar30 + uVar28;
  uVar14 = unaff_r4[6];
  lVar1 = (ulonglong)*(uint *)(uVar16 + 0xc) * (ulonglong)unaff_r4[7];
  uVar16 = (uint)lVar1;
  unaff_r7[0x10] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar21 = in_lr * 2 + (uint)CARRY4(uVar2,uVar18) + (uint)CARRY4(uVar4,uVar20) +
           (uint)CARRY4(uVar5,uVar21) + (uint)CARRY4(uVar6,uVar22) + (uint)CARRY4(uVar7,uVar23) +
           (uint)CARRY4(uVar8,uVar24) + (uint)CARRY4(uVar9,uVar3) + (uint)CARRY4(uVar10,uVar15) +
           (uint)CARRY4(uVar11,uVar25) + (uint)CARRY4(uVar12,uVar27) + (uint)CARRY4(uVar13,uVar26) +
           (uint)CARRY4(uVar19,uVar17) + (uint)CARRY4(uVar30,uVar28);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x10) * (ulonglong)uVar14;
  uVar2 = (uint)lVar1;
  uVar23 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x14) * (ulonglong)unaff_r4[5];
  uVar24 = (uint)lVar1;
  unaff_r7[0xf] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)unaff_r4[4];
  uVar22 = (uint)lVar1;
  unaff_r7[0xe] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)unaff_r4[3];
  uVar19 = (uint)lVar1;
  unaff_r7[0xd] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar14 = unaff_r7[0xb];
  uVar3 = unaff_r7[0xc];
  uVar4 = uVar3 + uVar14;
  uVar15 = unaff_r7[10];
  uVar5 = uVar4 + uVar15;
  uVar17 = unaff_r7[9];
  uVar6 = uVar5 + uVar17;
  uVar18 = unaff_r7[8];
  uVar7 = uVar6 + uVar18;
  uVar20 = unaff_r7[6];
  uVar8 = uVar7 + uVar20;
  uVar9 = uVar8 + uVar16;
  uVar10 = uVar9 + uVar2;
  uVar11 = uVar10 + uVar24;
  uVar12 = uVar11 + uVar22;
  uVar13 = uVar12 + uVar19;
  uVar30 = unaff_r7[0x11];
  *(uint *)(unaff_r11 + 0x28) = uVar13 + uVar21;
  uVar2 = in_lr * 2 + (uint)CARRY4(uVar3,uVar14) + (uint)CARRY4(uVar4,uVar15) +
          (uint)CARRY4(uVar5,uVar17) + (uint)CARRY4(uVar6,uVar18) + (uint)CARRY4(uVar7,uVar20) +
          (uint)CARRY4(uVar8,uVar16) + (uint)CARRY4(uVar9,uVar2) + (uint)CARRY4(uVar10,uVar24) +
          (uint)CARRY4(uVar11,uVar22) + (uint)CARRY4(uVar12,uVar19) + (uint)CARRY4(uVar13,uVar21);
  lVar1 = (ulonglong)*(uint *)(uVar30 + 0x10) * (ulonglong)unaff_r4[7];
  uVar16 = (uint)lVar1;
  uVar18 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar19 = unaff_r7[0xf];
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)unaff_r4[5];
  uVar17 = (uint)lVar1;
  unaff_r7[0xc] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar5 = *(uint *)(unaff_r7[0x11] + 0x14);
  uVar4 = unaff_r4[6];
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)unaff_r4[4];
  uVar11 = (uint)lVar1;
  unaff_r7[0xb] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar3 = unaff_r7[0x10];
  lVar1 = (ulonglong)uVar5 * (ulonglong)uVar4;
  uVar15 = (uint)lVar1;
  uVar13 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar4 = uVar3 + uVar23;
  uVar5 = uVar4 + uVar19;
  uVar30 = unaff_r7[0xe];
  uVar6 = uVar5 + uVar30;
  uVar14 = unaff_r7[0xd];
  uVar7 = uVar6 + uVar14;
  uVar8 = uVar7 + uVar16;
  uVar9 = uVar8 + uVar15;
  uVar10 = uVar9 + uVar17;
  uVar12 = uVar10 + uVar11;
  *(uint *)(unaff_r11 + 0x2c) = uVar12 + uVar2;
  uVar3 = in_lr * 2 + (uint)CARRY4(uVar3,uVar23) + (uint)CARRY4(uVar4,uVar19) +
          (uint)CARRY4(uVar5,uVar30) + (uint)CARRY4(uVar6,uVar14) + (uint)CARRY4(uVar7,uVar16) +
          (uint)CARRY4(uVar8,uVar15) + (uint)CARRY4(uVar9,uVar17) + (uint)CARRY4(uVar10,uVar11) +
          (uint)CARRY4(uVar12,uVar2);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x14) * (ulonglong)unaff_r4[7];
  uVar14 = (uint)lVar1;
  uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar12 = unaff_r7[0xc];
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)unaff_r4[6];
  uVar16 = (uint)lVar1;
  uVar15 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar5 = uVar18 + uVar13;
  uVar6 = uVar5 + uVar12;
  uVar19 = unaff_r7[0xb];
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)unaff_r4[5];
  uVar30 = (uint)lVar1;
  uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar7 = uVar6 + uVar19;
  uVar8 = uVar7 + uVar14;
  uVar9 = uVar8 + uVar16;
  uVar10 = uVar9 + uVar30;
  *(uint *)(unaff_r11 + 0x30) = uVar10 + uVar3;
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)unaff_r4[7];
  uVar17 = (uint)lVar1;
  uVar11 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar10 = in_lr * 2 + (uint)CARRY4(uVar18,uVar13) + (uint)CARRY4(uVar5,uVar12) +
           (uint)CARRY4(uVar6,uVar19) + (uint)CARRY4(uVar7,uVar14) + (uint)CARRY4(uVar8,uVar16) +
           (uint)CARRY4(uVar9,uVar30) + (uint)CARRY4(uVar10,uVar3);
  uVar5 = uVar4 + uVar15;
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)unaff_r4[6];
  uVar9 = (uint)lVar1;
  uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar6 = uVar5 + uVar2;
  uVar7 = uVar6 + uVar17;
  uVar8 = uVar7 + uVar9;
  *(uint *)(unaff_r11 + 0x34) = uVar8 + uVar10;
  uVar2 = in_lr * 2 + (uint)CARRY4(uVar4,uVar15) + (uint)CARRY4(uVar5,uVar2) +
          (uint)CARRY4(uVar6,uVar17) + (uint)CARRY4(uVar7,uVar9) + (uint)CARRY4(uVar8,uVar10);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)unaff_r4[7];
  uVar6 = (uint)lVar1;
  uVar4 = uVar11 + uVar3;
  uVar5 = uVar4 + uVar6;
  *(uint *)(unaff_r11 + 0x38) = uVar5 + uVar2;
  *(uint *)(unaff_r11 + 0x3c) =
       (int)((ulonglong)lVar1 >> 0x20) +
       in_lr * 2 + (uint)CARRY4(uVar11,uVar3) + (uint)CARRY4(uVar4,uVar6) +
       (uint)CARRY4(uVar5,uVar2);
  FUN_0c32b018();
  return;
}


