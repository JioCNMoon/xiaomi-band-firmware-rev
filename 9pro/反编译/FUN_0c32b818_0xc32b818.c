// FUN_0c32b818 @ 0xc32b818  (thumb)

void FUN_0c32b818(uint param_1,uint param_2,uint param_3,uint param_4)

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
  int unaff_r4;
  uint unaff_r5;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint unaff_r6;
  uint uVar26;
  uint *unaff_r7;
  uint unaff_r8;
  uint uVar27;
  int unaff_r9;
  uint unaff_r10;
  uint uVar28;
  int unaff_r11;
  uint in_r12;
  uint uVar29;
  int in_lr;
  
  uVar19 = *unaff_r7;
  uVar2 = param_2 + unaff_r5 + uVar19;
  uVar3 = uVar2 + in_r12;
  uVar4 = uVar3 + param_1;
  uVar5 = uVar4 + param_3;
  uVar14 = unaff_r7[0xb];
  uVar6 = uVar5 + unaff_r6;
  uVar7 = uVar6 + uVar14;
  uVar8 = uVar7 + unaff_r8;
  uVar9 = uVar8 + param_4;
  uVar16 = unaff_r7[0x11];
  *(uint *)(unaff_r11 + 0x20) = uVar9 + unaff_r10;
  uVar10 = *(uint *)(unaff_r4 + 0x14);
  lVar1 = (ulonglong)*(uint *)(uVar16 + 8) * (ulonglong)*(uint *)(unaff_r4 + 0x1c);
  uVar16 = (uint)lVar1;
  unaff_r7[0xc] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar29 = unaff_r9 + (uint)CARRY4(param_2,unaff_r5) + (uint)CARRY4(param_2 + unaff_r5,uVar19) +
           (uint)CARRY4(uVar2,in_r12) + (uint)CARRY4(uVar3,param_1) + (uint)CARRY4(uVar4,param_3) +
           (uint)CARRY4(uVar5,unaff_r6) + (uint)CARRY4(uVar6,uVar14) + (uint)CARRY4(uVar7,unaff_r8)
           + (uint)CARRY4(uVar8,param_4) + (uint)CARRY4(uVar9,unaff_r10);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0xc) * (ulonglong)*(uint *)(unaff_r4 + 0x18);
  uVar15 = (uint)lVar1;
  unaff_r7[0xb] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x10) * (ulonglong)uVar10;
  uVar26 = (uint)lVar1;
  unaff_r7[10] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x14) * (ulonglong)*(uint *)(unaff_r4 + 0x10);
  uVar28 = (uint)lVar1;
  unaff_r7[9] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)*(uint *)(unaff_r4 + 0xc);
  uVar27 = (uint)lVar1;
  unaff_r7[8] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)*(uint *)(unaff_r4 + 8);
  uVar17 = (uint)lVar1;
  unaff_r7[6] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar20 = unaff_r7[0xf];
  uVar2 = unaff_r7[0x10];
  uVar3 = uVar2 + uVar20;
  uVar21 = unaff_r7[0xe];
  uVar4 = uVar3 + uVar21;
  uVar22 = unaff_r7[0xd];
  uVar5 = uVar4 + uVar22;
  uVar23 = unaff_r7[7];
  uVar6 = uVar5 + uVar23;
  uVar24 = unaff_r7[5];
  uVar7 = uVar6 + uVar24;
  uVar25 = unaff_r7[4];
  uVar8 = uVar7 + uVar25;
  uVar9 = uVar8 + uVar16;
  uVar10 = uVar9 + uVar15;
  uVar14 = uVar10 + uVar26;
  uVar19 = uVar14 + uVar28;
  uVar11 = uVar19 + uVar27;
  uVar12 = uVar11 + uVar17;
  uVar18 = unaff_r7[0x11];
  *(uint *)(unaff_r11 + 0x24) = uVar12 + uVar29;
  uVar13 = *(uint *)(unaff_r4 + 0x18);
  lVar1 = (ulonglong)*(uint *)(uVar18 + 0xc) * (ulonglong)*(uint *)(unaff_r4 + 0x1c);
  uVar18 = (uint)lVar1;
  unaff_r7[0x10] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar22 = in_lr * 2 + (uint)CARRY4(uVar2,uVar20) + (uint)CARRY4(uVar3,uVar21) +
           (uint)CARRY4(uVar4,uVar22) + (uint)CARRY4(uVar5,uVar23) + (uint)CARRY4(uVar6,uVar24) +
           (uint)CARRY4(uVar7,uVar25) + (uint)CARRY4(uVar8,uVar16) + (uint)CARRY4(uVar9,uVar15) +
           (uint)CARRY4(uVar10,uVar26) + (uint)CARRY4(uVar14,uVar28) + (uint)CARRY4(uVar19,uVar27) +
           (uint)CARRY4(uVar11,uVar17) + (uint)CARRY4(uVar12,uVar29);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x10) * (ulonglong)uVar13;
  uVar16 = (uint)lVar1;
  uVar24 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x14) * (ulonglong)*(uint *)(unaff_r4 + 0x14);
  uVar25 = (uint)lVar1;
  unaff_r7[0xf] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)*(uint *)(unaff_r4 + 0x10);
  uVar23 = (uint)lVar1;
  unaff_r7[0xe] = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)*(uint *)(unaff_r4 + 0xc);
  uVar11 = (uint)lVar1;
  unaff_r7[0xd] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar13 = unaff_r7[0xb];
  uVar2 = unaff_r7[0xc];
  uVar3 = uVar2 + uVar13;
  uVar15 = unaff_r7[10];
  uVar4 = uVar3 + uVar15;
  uVar17 = unaff_r7[9];
  uVar5 = uVar4 + uVar17;
  uVar20 = unaff_r7[8];
  uVar6 = uVar5 + uVar20;
  uVar21 = unaff_r7[6];
  uVar7 = uVar6 + uVar21;
  uVar8 = uVar7 + uVar18;
  uVar9 = uVar8 + uVar16;
  uVar10 = uVar9 + uVar25;
  uVar14 = uVar10 + uVar23;
  uVar19 = uVar14 + uVar11;
  uVar12 = unaff_r7[0x11];
  *(uint *)(unaff_r11 + 0x28) = uVar19 + uVar22;
  uVar16 = in_lr * 2 + (uint)CARRY4(uVar2,uVar13) + (uint)CARRY4(uVar3,uVar15) +
           (uint)CARRY4(uVar4,uVar17) + (uint)CARRY4(uVar5,uVar20) + (uint)CARRY4(uVar6,uVar21) +
           (uint)CARRY4(uVar7,uVar18) + (uint)CARRY4(uVar8,uVar16) + (uint)CARRY4(uVar9,uVar25) +
           (uint)CARRY4(uVar10,uVar23) + (uint)CARRY4(uVar14,uVar11) + (uint)CARRY4(uVar19,uVar22);
  lVar1 = (ulonglong)*(uint *)(uVar12 + 0x10) * (ulonglong)*(uint *)(unaff_r4 + 0x1c);
  uVar18 = (uint)lVar1;
  uVar20 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar11 = unaff_r7[0xf];
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)*(uint *)(unaff_r4 + 0x14);
  uVar17 = (uint)lVar1;
  unaff_r7[0xc] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar4 = *(uint *)(unaff_r7[0x11] + 0x14);
  uVar3 = *(uint *)(unaff_r4 + 0x18);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)*(uint *)(unaff_r4 + 0x10);
  uVar10 = (uint)lVar1;
  unaff_r7[0xb] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar2 = unaff_r7[0x10];
  lVar1 = (ulonglong)uVar4 * (ulonglong)uVar3;
  uVar15 = (uint)lVar1;
  uVar19 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar3 = uVar2 + uVar24;
  uVar4 = uVar3 + uVar11;
  uVar12 = unaff_r7[0xe];
  uVar5 = uVar4 + uVar12;
  uVar13 = unaff_r7[0xd];
  uVar6 = uVar5 + uVar13;
  uVar7 = uVar6 + uVar18;
  uVar8 = uVar7 + uVar15;
  uVar9 = uVar8 + uVar17;
  uVar14 = uVar9 + uVar10;
  *(uint *)(unaff_r11 + 0x2c) = uVar14 + uVar16;
  uVar2 = in_lr * 2 + (uint)CARRY4(uVar2,uVar24) + (uint)CARRY4(uVar3,uVar11) +
          (uint)CARRY4(uVar4,uVar12) + (uint)CARRY4(uVar5,uVar13) + (uint)CARRY4(uVar6,uVar18) +
          (uint)CARRY4(uVar7,uVar15) + (uint)CARRY4(uVar8,uVar17) + (uint)CARRY4(uVar9,uVar10) +
          (uint)CARRY4(uVar14,uVar16);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x14) * (ulonglong)*(uint *)(unaff_r4 + 0x1c);
  uVar13 = (uint)lVar1;
  uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar14 = unaff_r7[0xc];
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)*(uint *)(unaff_r4 + 0x18);
  uVar18 = (uint)lVar1;
  uVar15 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar4 = uVar20 + uVar19;
  uVar5 = uVar4 + uVar14;
  uVar11 = unaff_r7[0xb];
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)*(uint *)(unaff_r4 + 0x14);
  uVar12 = (uint)lVar1;
  uVar16 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar6 = uVar5 + uVar11;
  uVar7 = uVar6 + uVar13;
  uVar8 = uVar7 + uVar18;
  uVar9 = uVar8 + uVar12;
  *(uint *)(unaff_r11 + 0x30) = uVar9 + uVar2;
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x18) * (ulonglong)*(uint *)(unaff_r4 + 0x1c);
  uVar17 = (uint)lVar1;
  uVar10 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar9 = in_lr * 2 + (uint)CARRY4(uVar20,uVar19) + (uint)CARRY4(uVar4,uVar14) +
          (uint)CARRY4(uVar5,uVar11) + (uint)CARRY4(uVar6,uVar13) + (uint)CARRY4(uVar7,uVar18) +
          (uint)CARRY4(uVar8,uVar12) + (uint)CARRY4(uVar9,uVar2);
  uVar4 = uVar3 + uVar15;
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)*(uint *)(unaff_r4 + 0x18);
  uVar8 = (uint)lVar1;
  uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar5 = uVar4 + uVar16;
  uVar6 = uVar5 + uVar17;
  uVar7 = uVar6 + uVar8;
  *(uint *)(unaff_r11 + 0x34) = uVar7 + uVar9;
  uVar16 = in_lr * 2 + (uint)CARRY4(uVar3,uVar15) + (uint)CARRY4(uVar4,uVar16) +
           (uint)CARRY4(uVar5,uVar17) + (uint)CARRY4(uVar6,uVar8) + (uint)CARRY4(uVar7,uVar9);
  lVar1 = (ulonglong)*(uint *)(unaff_r7[0x11] + 0x1c) * (ulonglong)*(uint *)(unaff_r4 + 0x1c);
  uVar5 = (uint)lVar1;
  uVar3 = uVar10 + uVar2;
  uVar4 = uVar3 + uVar5;
  *(uint *)(unaff_r11 + 0x38) = uVar4 + uVar16;
  *(uint *)(unaff_r11 + 0x3c) =
       (int)((ulonglong)lVar1 >> 0x20) +
       in_lr * 2 + (uint)CARRY4(uVar10,uVar2) + (uint)CARRY4(uVar3,uVar5) +
       (uint)CARRY4(uVar4,uVar16);
  FUN_0c32b018();
  return;
}


