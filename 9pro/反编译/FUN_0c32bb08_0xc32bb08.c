// FUN_0c32bb08 @ 0xc32bb08  (thumb)

void FUN_0c32bb08(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *unaff_r4;
  undefined4 *unaff_r5;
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
  char in_ZR;
  
  if (in_ZR != '\0') {
    func_0x0c4349f0(iRam200d5360 + 0x580,param_2,0x40);
    unaff_r4 = (uint *)(iRam200d5360 + 0x580);
  }
  stopPullUpRefresh();
  lVar1 = (ulonglong)*unaff_r4 * (ulonglong)*unaff_r4;
  uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
  *unaff_r5 = (int)lVar1;
  uVar3 = (uint)((ulonglong)*unaff_r4 * (ulonglong)unaff_r4[1]);
  uVar5 = (uint)((ulonglong)*unaff_r4 * (ulonglong)unaff_r4[1] >> 0x20);
  unaff_r5[1] = uVar3 * 2 + uVar2;
  uVar8 = (uint)CARRY4(uVar3,uVar3) + (uint)CARRY4(uVar3 * 2,uVar2);
  uVar18 = (uint)((ulonglong)*unaff_r4 * (ulonglong)unaff_r4[2]);
  uVar4 = (uint)((ulonglong)*unaff_r4 * (ulonglong)unaff_r4[2] >> 0x20);
  uVar3 = uVar5 + uVar18;
  lVar1 = (ulonglong)unaff_r4[1] * (ulonglong)unaff_r4[1];
  uVar2 = (uint)lVar1;
  uVar14 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar6 = uVar3 * 2 + uVar2;
  unaff_r5[2] = uVar6 + uVar8;
  uVar19 = (uint)CARRY4(uVar5,uVar18) * 2 + (uint)CARRY4(uVar3,uVar3) +
           (uint)CARRY4(uVar3 * 2,uVar2) + (uint)CARRY4(uVar6,uVar8);
  uVar10 = (uint)((ulonglong)*unaff_r4 * (ulonglong)unaff_r4[3]);
  uVar9 = (uint)((ulonglong)*unaff_r4 * (ulonglong)unaff_r4[3] >> 0x20);
  uVar2 = (uint)((ulonglong)unaff_r4[1] * (ulonglong)unaff_r4[2]);
  uVar7 = (uint)((ulonglong)unaff_r4[1] * (ulonglong)unaff_r4[2] >> 0x20);
  uVar5 = uVar4 * 2 + uVar14;
  uVar3 = uVar10 + uVar2;
  uVar6 = uVar5 + uVar3 * 2;
  unaff_r5[3] = uVar6 + uVar19;
  uVar15 = (uint)((ulonglong)*unaff_r4 * (ulonglong)unaff_r4[4]);
  uVar8 = (uint)((ulonglong)*unaff_r4 * (ulonglong)unaff_r4[4] >> 0x20);
  lVar1 = (ulonglong)unaff_r4[2] * (ulonglong)unaff_r4[2];
  uVar11 = (uint)lVar1;
  uVar20 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar12 = (uint)((ulonglong)unaff_r4[1] * (ulonglong)unaff_r4[3]);
  uVar18 = (uint)((ulonglong)unaff_r4[1] * (ulonglong)unaff_r4[3] >> 0x20);
  uVar6 = (uint)CARRY4(uVar4,uVar4) + (uint)CARRY4(uVar4 * 2,uVar14) +
          (uint)CARRY4(uVar10,uVar2) * 2 + (uint)CARRY4(uVar3,uVar3) + (uint)CARRY4(uVar5,uVar3 * 2)
          + (uint)CARRY4(uVar6,uVar19);
  uVar2 = uVar7 + uVar15;
  uVar3 = uVar2 + uVar12;
  uVar5 = uVar9 * 2 + uVar11;
  uVar4 = uVar3 * 2 + uVar5;
  unaff_r5[4] = uVar4 + uVar6;
  uVar12 = ((uint)CARRY4(uVar7,uVar15) + (uint)CARRY4(uVar2,uVar12)) * 2 + (uint)CARRY4(uVar3,uVar3)
           + (uint)CARRY4(uVar9,uVar9) + (uint)CARRY4(uVar9 * 2,uVar11) +
             (uint)CARRY4(uVar3 * 2,uVar5) + (uint)CARRY4(uVar4,uVar6);
  uVar11 = (uint)((ulonglong)*unaff_r4 * (ulonglong)unaff_r4[5]);
  uVar15 = (uint)((ulonglong)*unaff_r4 * (ulonglong)unaff_r4[5] >> 0x20);
  uVar3 = uVar18 + uVar11;
  uVar7 = (uint)((ulonglong)unaff_r4[1] * (ulonglong)unaff_r4[4]);
  uVar10 = (uint)((ulonglong)unaff_r4[1] * (ulonglong)unaff_r4[4] >> 0x20);
  uVar9 = (uint)((ulonglong)unaff_r4[2] * (ulonglong)unaff_r4[3]);
  uVar14 = (uint)((ulonglong)unaff_r4[2] * (ulonglong)unaff_r4[3] >> 0x20);
  uVar4 = uVar3 + uVar7;
  uVar5 = uVar4 + uVar9;
  uVar2 = uVar8 * 2 + uVar20;
  uVar6 = uVar5 * 2 + uVar2;
  unaff_r5[5] = uVar6 + uVar12;
  uVar8 = ((uint)CARRY4(uVar18,uVar11) + (uint)CARRY4(uVar3,uVar7) + (uint)CARRY4(uVar4,uVar9)) * 2
          + (uint)CARRY4(uVar5,uVar5) +
          (uint)CARRY4(uVar8,uVar8) + (uint)CARRY4(uVar8 * 2,uVar20) + (uint)CARRY4(uVar5 * 2,uVar2)
          + (uint)CARRY4(uVar6,uVar12);
  uVar21 = (uint)((ulonglong)*unaff_r4 * (ulonglong)unaff_r4[6]);
  uVar16 = (uint)((ulonglong)*unaff_r4 * (ulonglong)unaff_r4[6] >> 0x20);
  uVar5 = (uint)((ulonglong)unaff_r4[1] * (ulonglong)unaff_r4[5]);
  uVar4 = (uint)((ulonglong)unaff_r4[1] * (ulonglong)unaff_r4[5] >> 0x20);
  uVar18 = uVar10 + uVar14;
  uVar2 = (uint)((ulonglong)unaff_r4[2] * (ulonglong)unaff_r4[4]);
  uVar20 = (uint)((ulonglong)unaff_r4[2] * (ulonglong)unaff_r4[4] >> 0x20);
  lVar1 = (ulonglong)unaff_r4[3] * (ulonglong)unaff_r4[3];
  uVar3 = (uint)lVar1;
  uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar7 = uVar18 + uVar21;
  uVar9 = uVar7 + uVar5;
  uVar11 = uVar9 + uVar2;
  uVar19 = uVar15 * 2 + uVar3;
  uVar12 = uVar11 * 2 + uVar19;
  unaff_r5[6] = uVar12 + uVar8;
  uVar15 = ((uint)CARRY4(uVar10,uVar14) + (uint)CARRY4(uVar18,uVar21) + (uint)CARRY4(uVar7,uVar5) +
           (uint)CARRY4(uVar9,uVar2)) * 2 + (uint)CARRY4(uVar11,uVar11) +
           (uint)CARRY4(uVar15,uVar15) + (uint)CARRY4(uVar15 * 2,uVar3) +
           (uint)CARRY4(uVar11 * 2,uVar19) + (uint)CARRY4(uVar12,uVar8);
  uVar22 = (uint)((ulonglong)*unaff_r4 * (ulonglong)unaff_r4[7]);
  uVar13 = (uint)((ulonglong)*unaff_r4 * (ulonglong)unaff_r4[7] >> 0x20);
  uVar19 = (uint)((ulonglong)unaff_r4[1] * (ulonglong)unaff_r4[6]);
  uVar8 = (uint)((ulonglong)unaff_r4[1] * (ulonglong)unaff_r4[6] >> 0x20);
  uVar21 = (uint)((ulonglong)unaff_r4[2] * (ulonglong)unaff_r4[5]);
  uVar18 = (uint)((ulonglong)unaff_r4[2] * (ulonglong)unaff_r4[5] >> 0x20);
  uVar2 = (uint)((ulonglong)unaff_r4[3] * (ulonglong)unaff_r4[4]);
  uVar7 = (uint)((ulonglong)unaff_r4[3] * (ulonglong)unaff_r4[4] >> 0x20);
  uVar5 = uVar4 + uVar20;
  uVar9 = uVar5 + uVar22;
  uVar10 = uVar9 + uVar19;
  uVar11 = uVar10 + uVar21;
  uVar12 = uVar11 + uVar2;
  uVar3 = uVar16 * 2 + uVar6;
  uVar14 = uVar12 * 2 + uVar3;
  unaff_r5[7] = uVar14 + uVar15;
  uVar23 = (uint)((ulonglong)unaff_r4[1] * (ulonglong)unaff_r4[7]);
  uVar17 = (uint)((ulonglong)unaff_r4[1] * (ulonglong)unaff_r4[7] >> 0x20);
  uVar5 = ((uint)CARRY4(uVar4,uVar20) + (uint)CARRY4(uVar5,uVar22) + (uint)CARRY4(uVar9,uVar19) +
           (uint)CARRY4(uVar10,uVar21) + (uint)CARRY4(uVar11,uVar2)) * 2 +
          (uint)CARRY4(uVar12,uVar12) +
          (uint)CARRY4(uVar16,uVar16) + (uint)CARRY4(uVar16 * 2,uVar6) +
          (uint)CARRY4(uVar12 * 2,uVar3) + (uint)CARRY4(uVar14,uVar15);
  uVar20 = (uint)((ulonglong)unaff_r4[2] * (ulonglong)unaff_r4[6]);
  uVar9 = (uint)((ulonglong)unaff_r4[2] * (ulonglong)unaff_r4[6] >> 0x20);
  lVar1 = (ulonglong)unaff_r4[4] * (ulonglong)unaff_r4[4];
  uVar16 = (uint)lVar1;
  uVar10 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar2 = (uint)((ulonglong)unaff_r4[3] * (ulonglong)unaff_r4[5]);
  uVar22 = (uint)((ulonglong)unaff_r4[3] * (ulonglong)unaff_r4[5] >> 0x20);
  uVar6 = uVar8 + uVar18;
  uVar11 = uVar6 + uVar7;
  uVar12 = uVar11 + uVar23;
  uVar14 = uVar12 + uVar20;
  uVar15 = uVar14 + uVar2;
  uVar3 = uVar13 * 2 + uVar16;
  uVar19 = uVar15 * 2 + uVar3;
  unaff_r5[8] = uVar19 + uVar5;
  uVar21 = (uint)((ulonglong)unaff_r4[2] * (ulonglong)unaff_r4[7]);
  uVar4 = (uint)((ulonglong)unaff_r4[2] * (ulonglong)unaff_r4[7] >> 0x20);
  uVar7 = ((uint)CARRY4(uVar8,uVar18) + (uint)CARRY4(uVar6,uVar7) + (uint)CARRY4(uVar11,uVar23) +
           (uint)CARRY4(uVar12,uVar20) + (uint)CARRY4(uVar14,uVar2)) * 2 +
          (uint)CARRY4(uVar15,uVar15) +
          (uint)CARRY4(uVar13,uVar13) + (uint)CARRY4(uVar13 * 2,uVar16) +
          (uint)CARRY4(uVar15 * 2,uVar3) + (uint)CARRY4(uVar19,uVar5);
  uVar12 = (uint)((ulonglong)unaff_r4[3] * (ulonglong)unaff_r4[6]);
  uVar11 = (uint)((ulonglong)unaff_r4[3] * (ulonglong)unaff_r4[6] >> 0x20);
  uVar18 = (uint)((ulonglong)unaff_r4[4] * (ulonglong)unaff_r4[5]);
  uVar20 = (uint)((ulonglong)unaff_r4[4] * (ulonglong)unaff_r4[5] >> 0x20);
  uVar2 = uVar9 + uVar22;
  uVar3 = uVar2 + uVar21;
  uVar5 = uVar3 + uVar12;
  uVar6 = uVar5 + uVar18;
  uVar15 = uVar17 * 2 + uVar10;
  uVar8 = uVar6 * 2 + uVar15;
  unaff_r5[9] = uVar8 + uVar7;
  uVar14 = (uint)((ulonglong)unaff_r4[3] * (ulonglong)unaff_r4[7]);
  uVar19 = (uint)((ulonglong)unaff_r4[3] * (ulonglong)unaff_r4[7] >> 0x20);
  uVar5 = ((uint)CARRY4(uVar9,uVar22) + (uint)CARRY4(uVar2,uVar21) + (uint)CARRY4(uVar3,uVar12) +
          (uint)CARRY4(uVar5,uVar18)) * 2 + (uint)CARRY4(uVar6,uVar6) +
          (uint)CARRY4(uVar17,uVar17) + (uint)CARRY4(uVar17 * 2,uVar10) +
          (uint)CARRY4(uVar6 * 2,uVar15) + (uint)CARRY4(uVar8,uVar7);
  uVar6 = (uint)((ulonglong)unaff_r4[4] * (ulonglong)unaff_r4[6]);
  uVar3 = (uint)((ulonglong)unaff_r4[4] * (ulonglong)unaff_r4[6] >> 0x20);
  uVar8 = uVar11 + uVar20;
  lVar1 = (ulonglong)unaff_r4[5] * (ulonglong)unaff_r4[5];
  uVar12 = (uint)lVar1;
  uVar7 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar18 = uVar8 + uVar14;
  uVar9 = uVar18 + uVar6;
  uVar2 = uVar4 * 2 + uVar12;
  uVar10 = uVar9 * 2 + uVar2;
  unaff_r5[10] = uVar10 + uVar5;
  uVar11 = ((uint)CARRY4(uVar11,uVar20) + (uint)CARRY4(uVar8,uVar14) + (uint)CARRY4(uVar18,uVar6)) *
           2 + (uint)CARRY4(uVar9,uVar9) +
           (uint)CARRY4(uVar4,uVar4) + (uint)CARRY4(uVar4 * 2,uVar12) +
           (uint)CARRY4(uVar9 * 2,uVar2) + (uint)CARRY4(uVar10,uVar5);
  uVar9 = (uint)((ulonglong)unaff_r4[4] * (ulonglong)unaff_r4[7]);
  uVar8 = (uint)((ulonglong)unaff_r4[4] * (ulonglong)unaff_r4[7] >> 0x20);
  uVar18 = (uint)((ulonglong)unaff_r4[5] * (ulonglong)unaff_r4[6]);
  uVar2 = (uint)((ulonglong)unaff_r4[5] * (ulonglong)unaff_r4[6] >> 0x20);
  uVar4 = uVar3 + uVar9;
  uVar5 = uVar4 + uVar18;
  uVar10 = uVar19 * 2 + uVar7;
  uVar6 = uVar5 * 2 + uVar10;
  unaff_r5[0xb] = uVar6 + uVar11;
  uVar12 = ((uint)CARRY4(uVar3,uVar9) + (uint)CARRY4(uVar4,uVar18)) * 2 + (uint)CARRY4(uVar5,uVar5)
           + (uint)CARRY4(uVar19,uVar19) + (uint)CARRY4(uVar19 * 2,uVar7) +
             (uint)CARRY4(uVar5 * 2,uVar10) + (uint)CARRY4(uVar6,uVar11);
  uVar5 = uVar8 + uVar2;
  uVar10 = (uint)((ulonglong)unaff_r4[5] * (ulonglong)unaff_r4[7]);
  uVar4 = (uint)((ulonglong)unaff_r4[5] * (ulonglong)unaff_r4[7] >> 0x20);
  lVar1 = (ulonglong)unaff_r4[6] * (ulonglong)unaff_r4[6];
  uVar9 = (uint)lVar1;
  uVar11 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar6 = uVar5 + uVar10;
  uVar18 = uVar6 * 2 + uVar9;
  unaff_r5[0xc] = uVar18 + uVar12;
  uVar7 = (uint)((ulonglong)unaff_r4[6] * (ulonglong)unaff_r4[7]);
  uVar3 = (uint)((ulonglong)unaff_r4[6] * (ulonglong)unaff_r4[7] >> 0x20);
  uVar6 = ((uint)CARRY4(uVar8,uVar2) + (uint)CARRY4(uVar5,uVar10)) * 2 + (uint)CARRY4(uVar6,uVar6) +
          (uint)CARRY4(uVar6 * 2,uVar9) + (uint)CARRY4(uVar18,uVar12);
  uVar2 = uVar4 + uVar7;
  uVar5 = uVar2 * 2 + uVar11;
  unaff_r5[0xd] = uVar5 + uVar6;
  uVar2 = (uint)CARRY4(uVar4,uVar7) * 2 + (uint)CARRY4(uVar2,uVar2) + (uint)CARRY4(uVar2 * 2,uVar11)
          + (uint)CARRY4(uVar5,uVar6);
  lVar1 = (ulonglong)unaff_r4[7] * (ulonglong)unaff_r4[7];
  uVar5 = (uint)lVar1;
  uVar4 = uVar3 * 2 + uVar5;
  unaff_r5[0xe] = uVar4 + uVar2;
  unaff_r5[0xf] =
       (int)((ulonglong)lVar1 >> 0x20) +
       (uint)CARRY4(uVar3,uVar3) + (uint)CARRY4(uVar3 * 2,uVar5) + (uint)CARRY4(uVar4,uVar2);
  FUN_0c32b018();
  return;
}


