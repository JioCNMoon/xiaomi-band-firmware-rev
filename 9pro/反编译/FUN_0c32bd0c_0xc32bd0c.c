// FUN_0c32bd0c @ 0xc32bd0c  (thumb)

void FUN_0c32bd0c(uint param_1,int param_2,uint param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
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
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint uVar14;
  uint uVar15;
  uint *unaff_r7;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint unaff_r10;
  uint uVar19;
  uint in_r12;
  uint uVar20;
  uint uVar21;
  
  uVar5 = param_3 + param_1;
  uVar6 = unaff_r7[1];
  uVar3 = in_r12 * 2 + uVar6;
  uVar7 = uVar5 * 2 + uVar3;
  *(uint *)(unaff_r5 + 0x1c) = uVar7 + unaff_r6;
  lVar1 = (ulonglong)*(uint *)(unaff_r4 + 4) * (ulonglong)*(uint *)(unaff_r4 + 0x1c);
  uVar21 = (uint)lVar1;
  uVar20 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r4 + 8) * (ulonglong)*(uint *)(unaff_r4 + 0x18);
  uVar16 = (uint)lVar1;
  unaff_r7[1] = (uint)((ulonglong)lVar1 >> 0x20);
  uVar14 = *(uint *)(unaff_r4 + 0xc);
  lVar1 = (ulonglong)*(uint *)(unaff_r4 + 0x10) * (ulonglong)*(uint *)(unaff_r4 + 0x10);
  uVar18 = (uint)lVar1;
  uVar4 = *(uint *)(unaff_r4 + 0x14);
  unaff_r7[4] = (param_2 + (uint)CARRY4(param_3,param_1)) * 2 + (uint)CARRY4(uVar5,uVar5) +
                param_4 * 2 + (uint)CARRY4(in_r12,in_r12) + (uint)CARRY4(in_r12 * 2,uVar6) +
                (uint)CARRY4(uVar5 * 2,uVar3) + (uint)CARRY4(uVar7,unaff_r6);
  lVar2 = (ulonglong)uVar14 * (ulonglong)uVar4;
  uVar3 = (uint)lVar2;
  uVar19 = (uint)((ulonglong)lVar2 >> 0x20);
  *unaff_r7 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar15 = unaff_r7[3];
  uVar14 = unaff_r7[5];
  uVar6 = unaff_r7[2];
  uVar8 = uVar14 + uVar15;
  uVar9 = uVar8 + uVar6;
  uVar10 = uVar9 + uVar21;
  uVar11 = uVar10 + uVar16;
  uVar12 = uVar11 + uVar3;
  uVar7 = unaff_r7[4];
  uVar4 = unaff_r10 * 2 + uVar18;
  uVar13 = uVar12 * 2 + uVar4;
  *(uint *)(unaff_r5 + 0x20) = uVar13 + uVar7;
  lVar1 = (ulonglong)*(uint *)(unaff_r4 + 8) * (ulonglong)*(uint *)(unaff_r4 + 0x1c);
  uVar17 = (uint)lVar1;
  uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar11 = param_4 * 6 + (uint)CARRY4(uVar14,uVar15) * 2 + (uint)CARRY4(uVar8,uVar6) * 2 +
           (uint)CARRY4(uVar9,uVar21) * 2 + (uint)CARRY4(uVar10,uVar16) * 2 +
           (uint)CARRY4(uVar11,uVar3) * 2 + (uint)CARRY4(uVar12,uVar12) +
           (uint)CARRY4(unaff_r10,unaff_r10) + (uint)CARRY4(unaff_r10 * 2,uVar18) +
           (uint)CARRY4(uVar12 * 2,uVar4) + (uint)CARRY4(uVar13,uVar7);
  lVar1 = (ulonglong)*(uint *)(unaff_r4 + 0xc) * (ulonglong)*(uint *)(unaff_r4 + 0x18);
  uVar13 = (uint)lVar1;
  uVar12 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r4 + 0x10) * (ulonglong)*(uint *)(unaff_r4 + 0x14);
  uVar9 = (uint)lVar1;
  uVar21 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar3 = unaff_r7[1];
  uVar4 = uVar3 + uVar19;
  uVar6 = uVar4 + uVar17;
  uVar7 = uVar6 + uVar13;
  uVar14 = uVar7 + uVar9;
  uVar10 = *unaff_r7;
  uVar16 = uVar20 * 2 + uVar10;
  uVar8 = uVar14 * 2 + uVar16;
  *(uint *)(unaff_r5 + 0x24) = uVar8 + uVar11;
  lVar1 = (ulonglong)*(uint *)(unaff_r4 + 0xc) * (ulonglong)*(uint *)(unaff_r4 + 0x1c);
  uVar15 = (uint)lVar1;
  uVar18 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar6 = param_4 * 6 + (uint)CARRY4(uVar3,uVar19) * 2 + (uint)CARRY4(uVar4,uVar17) * 2 +
          (uint)CARRY4(uVar6,uVar13) * 2 + (uint)CARRY4(uVar7,uVar9) * 2 +
          (uint)CARRY4(uVar14,uVar14) +
          (uint)CARRY4(uVar20,uVar20) + (uint)CARRY4(uVar20 * 2,uVar10) +
          (uint)CARRY4(uVar14 * 2,uVar16) + (uint)CARRY4(uVar8,uVar11);
  lVar1 = (ulonglong)*(uint *)(unaff_r4 + 0x10) * (ulonglong)*(uint *)(unaff_r4 + 0x18);
  uVar7 = (uint)lVar1;
  uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar14 = uVar12 + uVar21;
  lVar1 = (ulonglong)*(uint *)(unaff_r4 + 0x14) * (ulonglong)*(uint *)(unaff_r4 + 0x14);
  uVar13 = (uint)lVar1;
  uVar9 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar8 = uVar14 + uVar15;
  uVar10 = uVar8 + uVar7;
  uVar3 = uVar5 * 2 + uVar13;
  uVar11 = uVar10 * 2 + uVar3;
  *(uint *)(unaff_r5 + 0x28) = uVar11 + uVar6;
  uVar12 = param_4 * 6 + (uint)CARRY4(uVar12,uVar21) * 2 + (uint)CARRY4(uVar14,uVar15) * 2 +
           (uint)CARRY4(uVar8,uVar7) * 2 + (uint)CARRY4(uVar10,uVar10) +
           (uint)CARRY4(uVar5,uVar5) + (uint)CARRY4(uVar5 * 2,uVar13) +
           (uint)CARRY4(uVar10 * 2,uVar3) + (uint)CARRY4(uVar11,uVar6);
  lVar1 = (ulonglong)*(uint *)(unaff_r4 + 0x10) * (ulonglong)*(uint *)(unaff_r4 + 0x1c);
  uVar10 = (uint)lVar1;
  uVar14 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r4 + 0x14) * (ulonglong)*(uint *)(unaff_r4 + 0x18);
  uVar8 = (uint)lVar1;
  uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar5 = uVar4 + uVar10;
  uVar6 = uVar5 + uVar8;
  uVar11 = uVar18 * 2 + uVar9;
  uVar7 = uVar6 * 2 + uVar11;
  *(uint *)(unaff_r5 + 0x2c) = uVar7 + uVar12;
  uVar13 = param_4 * 6 + (uint)CARRY4(uVar4,uVar10) * 2 + (uint)CARRY4(uVar5,uVar8) * 2 +
           (uint)CARRY4(uVar6,uVar6) +
           (uint)CARRY4(uVar18,uVar18) + (uint)CARRY4(uVar18 * 2,uVar9) +
           (uint)CARRY4(uVar6 * 2,uVar11) + (uint)CARRY4(uVar7,uVar12);
  uVar6 = uVar14 + uVar3;
  lVar1 = (ulonglong)*(uint *)(unaff_r4 + 0x14) * (ulonglong)*(uint *)(unaff_r4 + 0x1c);
  uVar11 = (uint)lVar1;
  uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r4 + 0x18) * (ulonglong)*(uint *)(unaff_r4 + 0x18);
  uVar10 = (uint)lVar1;
  uVar12 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar7 = uVar6 + uVar11;
  uVar8 = uVar7 * 2 + uVar10;
  *(uint *)(unaff_r5 + 0x30) = uVar8 + uVar13;
  lVar1 = (ulonglong)*(uint *)(unaff_r4 + 0x18) * (ulonglong)*(uint *)(unaff_r4 + 0x1c);
  uVar9 = (uint)lVar1;
  uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar7 = (param_4 * 2 + (uint)CARRY4(uVar14,uVar3) + (uint)CARRY4(uVar6,uVar11)) * 2 +
          (uint)CARRY4(uVar7,uVar7) + (uint)CARRY4(uVar7 * 2,uVar10) + (uint)CARRY4(uVar8,uVar13);
  uVar3 = uVar5 + uVar9;
  uVar6 = uVar3 * 2 + uVar12;
  *(uint *)(unaff_r5 + 0x34) = uVar6 + uVar7;
  uVar3 = (param_4 * 2 + (uint)CARRY4(uVar5,uVar9)) * 2 + (uint)CARRY4(uVar3,uVar3) +
          (uint)CARRY4(uVar3 * 2,uVar12) + (uint)CARRY4(uVar6,uVar7);
  lVar1 = (ulonglong)*(uint *)(unaff_r4 + 0x1c) * (ulonglong)*(uint *)(unaff_r4 + 0x1c);
  uVar6 = (uint)lVar1;
  uVar5 = uVar4 * 2 + uVar6;
  *(uint *)(unaff_r5 + 0x38) = uVar5 + uVar3;
  *(uint *)(unaff_r5 + 0x3c) =
       (int)((ulonglong)lVar1 >> 0x20) +
       param_4 * 2 + (uint)CARRY4(uVar4,uVar4) + (uint)CARRY4(uVar4 * 2,uVar6) +
       (uint)CARRY4(uVar5,uVar3);
  FUN_0c32b018();
  return;
}


