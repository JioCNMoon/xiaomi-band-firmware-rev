// FUN_0c0619d0 @ 0xc0619d0  (thumb)

uint FUN_0c0619d0(int param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
                 short param_7,undefined4 param_8,int param_9)

{
  short sVar1;
  uint *puVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  short *psVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint unaff_r8;
  int *piVar22;
  short *psVar23;
  int iVar24;
  int iStack_88;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  int iStack_58;
  uint uStack_54;
  int aiStack_34 [4];
  
  iVar5 = param_3 / 2;
  iStack_88 = *param_5 / 2;
  psVar6 = (short *)(param_1 + (param_2 - (param_2 >> 0x1f) & 0xfffffffeU));
  iVar7 = param_2 / 2;
  iVar12 = param_4 / 2;
  if (iStack_88 < iVar7) {
    *param_5 = iStack_88;
  }
  else {
    iStack_88 = iVar7 + -1;
    *param_5 = iStack_88;
  }
  uVar20 = -param_9 & 3;
  puVar13 = (uint *)(param_9 + uVar20);
  if (param_4 < 2) {
    uVar16 = 0;
    if (1 < param_2) {
      unaff_r8 = 0;
    }
    *(undefined4 *)(param_9 + uVar20) = 0;
    uStack_64 = 0;
    if (param_2 < 2) {
      uStack_5c = puVar13[iStack_88];
      uStack_54 = 0;
      goto LAB_0c061ace;
    }
LAB_0c061a74:
    iVar8 = 1;
    psVar23 = psVar6 + iVar12;
    puVar2 = puVar13;
    uVar20 = unaff_r8;
    psVar17 = psVar6;
    do {
      psVar17 = psVar17 + -1;
      iVar8 = iVar8 + 1;
      psVar23 = psVar23 + -1;
      uVar20 = (uVar20 + (int)*psVar17 * (int)*psVar17) - (int)*psVar23 * (int)*psVar23;
      puVar2 = puVar2 + 1;
      *puVar2 = uVar20 & ~((int)uVar20 >> 0x1f);
      uVar16 = unaff_r8;
    } while (iVar8 <= iVar7);
  }
  else {
    uStack_64 = 0;
    unaff_r8 = 0;
    psVar17 = psVar6 + -1;
    iVar8 = 0;
    psVar23 = psVar6 + (-1 - iStack_88);
    do {
      iVar8 = iVar8 + 1;
      psVar17 = psVar17 + 1;
      sVar1 = *psVar17;
      psVar23 = psVar23 + 1;
      unaff_r8 = (int)sVar1 * (int)sVar1 + unaff_r8;
      uStack_64 = (int)sVar1 * (int)*psVar23 + uStack_64;
    } while (iVar8 < iVar12);
    *(uint *)(param_9 + uVar20) = unaff_r8;
    uVar16 = unaff_r8;
    if (1 < param_2) goto LAB_0c061a74;
  }
  uStack_5c = puVar13[iStack_88];
  if (uStack_64 == 0) {
    uStack_54 = uStack_64;
  }
  else if (uVar16 == 0) {
    uStack_54 = 0;
  }
  else if (uStack_5c == 0) {
    uStack_54 = 0;
  }
  else {
    uStack_54 = FUN_0c0611b0(uStack_64,uVar16);
  }
LAB_0c061ace:
  iStack_58 = iStack_88;
  iVar19 = 2;
  iVar14 = 0x1d;
  sVar1 = (short)uStack_54;
  iVar8 = sVar1 * 0x599a >> 0xf;
  iVar9 = sVar1 * 0x7333 >> 0xf;
  uStack_60 = uStack_54;
  while( true ) {
    uVar21 = iVar19 * 2;
    uVar10 = *(uint *)((uVar21 >> (0x20U - iVar14 & 0xff)) * 4 + 0x3c07d1b8);
    uVar20 = iStack_88 * 2 + iVar19;
    iVar18 = (int)((ulonglong)(uVar20 >> (0x1fU - iVar14 & 0xff)) * (ulonglong)uVar10 >> 0x20);
    if (uVar21 <= uVar20 - uVar21 * iVar18) {
      iVar18 = iVar18 + 1;
    }
    if (iVar18 < iVar5) break;
    if (iVar19 == 2) {
      iVar14 = iStack_88;
      if (iVar18 + iStack_88 <= iVar7) {
        iVar14 = iVar18 + iStack_88;
      }
    }
    else {
      uVar20 = iVar19 + iStack_88 * *(int *)(iVar19 * 4 + 0x3c07ea60) * 2;
      iVar14 = (int)((ulonglong)(uVar20 >> (0x1fU - iVar14 & 0xff)) * (ulonglong)uVar10 >> 0x20);
      if (uVar21 <= uVar20 - uVar21 * iVar14) {
        iVar14 = iVar14 + 1;
      }
    }
    if (param_4 < 2) {
      uVar4 = 0;
      uVar10 = (int)(puVar13[iVar18] + puVar13[iVar14]) >> 1;
      uVar20 = uVar4;
    }
    else {
      iVar11 = 0;
      iVar24 = 0;
      psVar17 = psVar6 + -1;
      psVar23 = (short *)(~(iVar18 << 1 ^ 1U) + (int)psVar6);
      psVar3 = (short *)(~(iVar14 << 1 ^ 1U) + (int)psVar6);
      iVar15 = 0;
      do {
        iVar15 = iVar15 + 1;
        psVar17 = psVar17 + 1;
        psVar23 = psVar23 + 1;
        iVar24 = (int)*psVar17 * (int)*psVar23 + iVar24;
        psVar3 = psVar3 + 1;
        iVar11 = (int)*psVar17 * (int)*psVar3 + iVar11;
      } while (iVar15 < iVar12);
      uVar20 = iVar24 + iVar11 >> 1;
      uVar10 = (int)(puVar13[iVar18] + puVar13[iVar14]) >> 1;
      uVar4 = uVar20;
      if (uVar20 != 0) {
        if (uVar16 == 0) {
          uVar4 = 0;
        }
        else if (uVar10 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_0c0611b0(uVar20,uVar16,uVar10);
        }
      }
    }
    iVar11 = iVar18 - param_6 / 2;
    iVar14 = (int)param_7;
    if ((2 < iVar11 + 1U) &&
       ((4 < iVar11 + 2U || (iVar14 = (int)param_7 >> 1, iStack_88 <= iVar19 * iVar19 * 5)))) {
      iVar14 = 0;
    }
    if (iVar8 - iVar14 < 0x2666) {
      iVar11 = 0x2666;
    }
    else {
      iVar11 = (int)(short)((short)iVar8 - (short)iVar14);
    }
    if (iVar18 < iVar5 * 3) {
      iVar11 = sVar1 * 0x6ccd >> 0xf;
      if (iVar11 - iVar14 < 0x3333) {
        iVar11 = 0x3333;
      }
      else {
LAB_0c061c82:
        iVar11 = (int)(short)((short)iVar11 - (short)iVar14);
      }
    }
    else if (iVar18 < iVar5 << 1) {
      iVar11 = iVar9;
      if (0x3fff < iVar9 - iVar14) goto LAB_0c061c82;
      iVar11 = 0x4000;
    }
    if (iVar11 < (int)uVar4) {
      uStack_64 = uVar20;
      uStack_60 = uVar4;
      uStack_5c = uVar10;
      iStack_58 = iVar18;
    }
    iVar19 = iVar19 + 1;
    if (iVar19 == 0x10) break;
    iVar14 = LZCOUNT(uVar21 + 2 & iVar19 * -2);
  }
  uStack_64 = uStack_64 & ~((int)uStack_64 >> 0x1f);
  if ((int)uStack_64 < (int)uStack_5c) {
    iVar5 = FUN_0c05a9a0(uStack_64,uStack_5c + 1);
    uVar20 = iVar5 >> 0x10;
    if ((int)uStack_60 <= iVar5 >> 0x10) {
      uVar20 = uStack_60;
    }
    uStack_60 = (uint)(short)uVar20;
  }
  psVar17 = psVar6 + -iStack_58;
  piVar22 = aiStack_34;
  do {
    if (param_4 < 2) {
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
      iVar7 = 0;
      psVar23 = psVar6 + -1;
      psVar3 = psVar17;
      do {
        iVar7 = iVar7 + 1;
        psVar23 = psVar23 + 1;
        psVar3 = psVar3 + 1;
        iVar5 = (int)*psVar23 * (int)*psVar3 + iVar5;
      } while (iVar7 < iVar12);
    }
    psVar17 = psVar17 + -1;
    *piVar22 = iVar5;
    piVar22 = piVar22 + 1;
  } while (psVar6 + (-3 - iStack_58) != psVar17);
  iVar7 = aiStack_34[2] - aiStack_34[0];
  iVar5 = (int)((ulonglong)((longlong)(aiStack_34[1] - aiStack_34[0]) * 0x599a) >> 0x10);
  iVar12 = iVar5 * 2;
  if (iVar7 == iVar12 || iVar7 + iVar5 * -2 < 0 != SBORROW4(iVar7,iVar12)) {
    iVar7 = aiStack_34[0] - aiStack_34[2];
    iVar5 = (int)((ulonglong)((longlong)(aiStack_34[1] - aiStack_34[2]) * 0x599a) >> 0x10);
    iVar12 = iVar5 * 2;
    if (iVar7 == iVar12 || iVar7 + iVar5 * -2 < 0 != SBORROW4(iVar7,iVar12)) {
      iVar12 = 0;
    }
    else {
      iVar12 = -1;
    }
  }
  else {
    iVar12 = 1;
  }
  iVar12 = iVar12 + iStack_58 * 2;
  if (iVar12 < param_3) {
    iVar12 = param_3;
  }
  *param_5 = iVar12;
  return uStack_60;
}


