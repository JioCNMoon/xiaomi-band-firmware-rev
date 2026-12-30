// FUN_0c687858 @ 0xc687858  (thumb)

uint FUN_0c687858(float *param_1,float *param_2,int param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  int iStack_198;
  int iStack_18c;
  int aiStack_17c [21];
  float afStack_128 [20];
  float afStack_d8 [19];
  float afStack_8c [22];
  float *pfVar10;
  
  iVar14 = param_4 + -1;
  iVar13 = *(int *)(param_5 * 4 + 0x2cd5361c);
  if (param_3 + 4 < 0 == SCARRY4(param_3,4)) {
    iStack_198 = param_3 + -3;
    if (iStack_198 < 0) {
      iStack_198 = param_3 + 4;
    }
    iStack_198 = iStack_198 >> 3;
    iVar17 = (iStack_198 + 1) * 8;
  }
  else {
    iVar17 = 8;
    iStack_198 = 0;
  }
  iStack_18c = param_3 - iVar17;
  iVar7 = iStack_198 - iVar14;
  if (-1 < iVar13 + iVar14) {
    pfVar3 = afStack_128;
    iVar2 = iVar13 + iVar14 + 1 + iVar7;
    do {
      fVar21 = 0.0;
      if (-1 < iVar7) {
        fVar21 = (float)(longlong)*(int *)(param_6 + iVar7 * 4);
      }
      iVar7 = iVar7 + 1;
      *pfVar3 = fVar21;
      pfVar3 = pfVar3 + 1;
    } while (iVar7 != iVar2);
  }
  if (-1 < iVar13) {
    pfVar3 = afStack_8c;
    pfVar11 = afStack_128 + param_4;
    iVar7 = iVar14;
    do {
      pfVar3 = pfVar3 + 1;
      fVar21 = 0.0;
      pfVar4 = param_1;
      pfVar6 = pfVar11;
      if (-1 < iVar14) {
        do {
          pfVar9 = pfVar4 + 1;
          fVar21 = fVar21 + *pfVar4 * pfVar6[-1];
          pfVar4 = pfVar9;
          pfVar6 = pfVar6 + -1;
        } while (pfVar9 != param_1 + param_4);
      }
      iVar7 = iVar7 + 1;
      pfVar11 = pfVar11 + 1;
      *pfVar3 = fVar21;
    } while (iVar7 != iVar13 + param_4);
  }
  piVar15 = aiStack_17c + 1;
  uVar24 = 0x3b800000;
  pfVar3 = afStack_8c + 1;
  uVar23 = 0x4380000000000000;
  iVar7 = iVar13;
LAB_0c687940:
  fVar21 = afStack_8c[iVar7 + 1];
  fVar20 = (float)uVar24;
  fVar22 = (float)((ulonglong)uVar23 >> 0x20);
  if (0 < iVar7) {
    pfVar11 = pfVar3 + iVar7;
    piVar5 = piVar15;
    do {
      pfVar11 = pfVar11 + -1;
      fVar19 = fVar21 + -(float)(longlong)(int)(fVar21 * fVar20) * fVar22;
      fVar21 = (float)(longlong)(int)(fVar21 * fVar20) + *pfVar11;
      *piVar5 = (int)fVar19;
      piVar5 = piVar5 + 1;
    } while (pfVar11 != pfVar3);
  }
  fVar21 = (float)FUN_0c685afc();
  fVar19 = (float)FUN_0c6804a8(fVar21 * 0.125);
  fVar21 = fVar21 + -fVar19 * 8.0;
  iVar2 = (int)fVar21;
  uVar24 = CONCAT44(iVar2,fVar20);
  fVar21 = fVar21 - (float)(longlong)iVar2;
  uVar23 = CONCAT44(fVar22,fVar21);
  if (0 < iStack_18c) {
    iVar18 = piVar15[iVar7 + -1] >> (8U - iStack_18c & 0xff);
    iVar2 = iVar2 + iVar18;
    uVar24 = CONCAT44(iVar2,fVar20);
    iVar18 = piVar15[iVar7 + -1] - (iVar18 << (8U - iStack_18c & 0xff));
    piVar15[iVar7 + -1] = iVar18;
    iVar18 = iVar18 >> (7U - iStack_18c & 0xff);
    if (iVar18 < 1) goto LAB_0c6879e2;
    uVar24 = CONCAT44(iVar2 + 1,fVar20);
    if (0 < iVar7) goto LAB_0c687aac;
    bVar1 = false;
    goto joined_r0x0c687bd8;
  }
  if (iStack_18c == 0) {
    iVar18 = piVar15[iVar7 + -1] >> 7;
    if (0 < iVar18) {
      uVar24 = CONCAT44(iVar2 + 1,fVar20);
      if (0 < iVar7) {
LAB_0c687aac:
        iVar2 = 0;
        piVar5 = piVar15;
LAB_0c687ab2:
        if (*piVar5 == 0) goto LAB_0c687b90;
        *piVar5 = 0x100 - *piVar5;
        piVar5 = piVar5 + 1;
        while (iVar2 = iVar2 + 1, iVar2 < iVar7) {
          *piVar5 = 0xff - *piVar5;
          piVar5 = piVar5 + 1;
        }
        bVar1 = true;
        goto LAB_0c687ada;
      }
      if (iVar18 == 2) {
        uVar23 = CONCAT44(fVar22,1.0 - fVar21);
      }
    }
  }
  else if (fVar21 < 0.5 == NAN(fVar21)) {
    uVar24 = CONCAT44(iVar2 + 1,fVar20);
    if (0 < iVar7) {
      iVar18 = 2;
      goto LAB_0c687aac;
    }
    iVar18 = 2;
    uVar23 = CONCAT44(fVar22,1.0 - fVar21);
  }
  else {
    iVar18 = 0;
  }
  goto LAB_0c6879e2;
LAB_0c687b90:
  iVar2 = iVar2 + 1;
  piVar5 = piVar5 + 1;
  if (iVar7 <= iVar2) goto code_r0x0c687b98;
  goto LAB_0c687ab2;
code_r0x0c687b98:
  bVar1 = false;
LAB_0c687ada:
  if (0 < iStack_18c) {
joined_r0x0c687bd8:
    if (iStack_18c == 1) {
      piVar15[iVar7 + -1] = piVar15[iVar7 + -1] & 0x7f;
    }
    else if (iStack_18c == 2) {
      piVar15[iVar7 + -1] = piVar15[iVar7 + -1] & 0x3f;
    }
  }
  if (iVar18 == 2) {
    uVar23 = CONCAT44(fVar22,1.0 - fVar21);
    if (bVar1) {
      aiStack_17c[0] = iVar18;
      fVar20 = (float)FUN_0c685afc();
      fVar20 = (1.0 - fVar21) - fVar20;
      uVar23 = CONCAT44(fVar22,fVar20);
      iVar18 = aiStack_17c[0];
      goto joined_r0x0c687b22;
    }
  }
LAB_0c6879e2:
  fVar20 = (float)uVar23;
joined_r0x0c687b22:
  if (fVar20 != 0.0) {
    fVar21 = (float)FUN_0c685afc((int)uVar23,iVar17 - param_3);
    if (fVar21 < 256.0 == NAN(fVar21)) {
      iStack_18c = iStack_18c + 8;
      piVar15[iVar7] = (int)(fVar21 + -(float)(longlong)(int)(fVar21 * 0.00390625) * 256.0);
      piVar15[iVar7 + 1] = (int)(float)(longlong)(int)(fVar21 * 0.00390625);
      iVar14 = iVar7 + 1;
    }
    else {
      piVar15[iVar7] = (int)fVar21;
      iVar14 = iVar7;
    }
    goto LAB_0c687c26;
  }
  if (iVar13 < iVar7) {
    puVar12 = (uint *)(piVar15 + iVar7);
    uVar8 = 0;
    do {
      puVar12 = puVar12 + -1;
      uVar8 = uVar8 | *puVar12;
    } while (puVar12 != (uint *)(piVar15 + iVar13));
    if (uVar8 != 0) goto LAB_0c687bf4;
  }
  if (piVar15[iVar13 + -1] == 0) {
    iVar2 = 1;
    piVar5 = aiStack_17c + iVar13;
    do {
      piVar5 = piVar5 + -1;
      iVar2 = iVar2 + 1;
    } while (*piVar5 == 0);
    iVar2 = iVar2 + iVar7;
  }
  else {
    iVar2 = iVar7 + 1;
  }
  iVar16 = iVar7 + 1;
  pfVar4 = pfVar3 + iVar16;
  iVar18 = param_6 + (iStack_198 + iVar16 + 0x3fffffff) * 4;
  pfVar11 = afStack_128 + param_4 + iVar7;
  do {
    piVar5 = (int *)(iVar18 + 4);
    iVar18 = iVar18 + 4;
    *pfVar11 = (float)(longlong)*piVar5;
    pfVar11 = pfVar11 + 1;
    fVar21 = 0.0;
    pfVar6 = pfVar11;
    pfVar9 = param_1;
    if (-1 < iVar14) {
      do {
        pfVar10 = pfVar9 + 1;
        fVar21 = fVar21 + *pfVar9 * pfVar6[-1];
        pfVar6 = pfVar6 + -1;
        pfVar9 = pfVar10;
      } while (pfVar10 != param_1 + param_4);
    }
    iVar16 = iVar16 + 1;
    *pfVar4 = fVar21;
    pfVar4 = pfVar4 + 1;
    iVar7 = iVar2;
  } while (iVar16 <= iVar2);
  goto LAB_0c687940;
LAB_0c687bf4:
  iVar14 = iVar7 + -1;
  iStack_18c = iStack_18c + -8;
  if (piVar15[iVar14] == 0) {
    piVar5 = piVar15 + iVar7 + 0x3fffffff;
    do {
      piVar5 = piVar5 + -1;
      iVar14 = iVar14 + -1;
      iStack_18c = iStack_18c + -8;
    } while (*piVar5 == 0);
  }
LAB_0c687c26:
  fVar21 = (float)FUN_0c685afc(0x3f800000,iStack_18c);
  if (iVar14 < 0) {
    if (2 < param_5) {
      if (param_5 != 3) goto LAB_0c687cde;
      goto LAB_0c687e72;
    }
    if (0 < param_5) {
      if (iVar18 != 0) {
        *param_2 = -0.0;
        goto LAB_0c687d4c;
      }
      *param_2 = 0.0;
      goto LAB_0c687d50;
    }
    if (param_5 != 0) goto LAB_0c687cde;
    fVar21 = 0.0;
  }
  else {
    iVar17 = iVar14 + 1;
    piVar5 = piVar15 + iVar17;
    pfVar3 = afStack_8c + iVar14 + 2;
    do {
      piVar5 = piVar5 + -1;
      fVar22 = (float)(longlong)*piVar5 * fVar21;
      fVar21 = fVar21 * 0.00390625;
      pfVar3 = pfVar3 + -1;
      *pfVar3 = fVar22;
    } while (piVar5 != piVar15);
    iVar2 = 0;
    pfVar11 = afStack_8c + iVar17;
    pfVar3 = afStack_d8;
    iVar7 = iVar14;
    do {
      if (iVar13 < 0) {
        fVar21 = 0.0;
      }
      else {
        pfVar6 = (float *)0x2cd535f0;
        fVar21 = 0.0;
        iVar16 = 0;
        pfVar4 = pfVar11;
        do {
          iVar16 = iVar16 + 1;
          fVar22 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          fVar20 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          fVar21 = fVar21 + fVar22 * fVar20;
          if (iVar13 < iVar16) break;
        } while (iVar16 <= iVar2);
      }
      iVar7 = iVar7 + -1;
      iVar2 = iVar2 + 1;
      pfVar11 = pfVar11 + -1;
      *pfVar3 = fVar21;
      pfVar3 = pfVar3 + 1;
    } while (iVar7 != -1);
    if (2 < param_5) {
      if (param_5 != 3) goto LAB_0c687cde;
      if (iVar14 == 0) {
LAB_0c687e72:
        fVar21 = 0.0;
      }
      else {
        pfVar11 = afStack_d8 + iVar14;
        pfVar3 = pfVar11;
        fVar21 = *pfVar11;
        do {
          pfVar4 = pfVar3 + -1;
          fVar20 = *pfVar4;
          fVar22 = fVar21 + fVar20;
          *pfVar4 = fVar22;
          *pfVar3 = (fVar20 - fVar22) + fVar21;
          pfVar3 = pfVar4;
          fVar21 = fVar22;
        } while (pfVar4 != afStack_d8);
        if (iVar14 == 1) goto LAB_0c687e72;
        fVar21 = *pfVar11;
        do {
          pfVar3 = pfVar11 + -1;
          fVar20 = *pfVar3;
          fVar22 = fVar21 + fVar20;
          *pfVar3 = fVar22;
          *pfVar11 = (fVar20 - fVar22) + fVar21;
          pfVar11 = pfVar3;
          fVar21 = fVar22;
        } while (afStack_d8 + 1 != pfVar3);
        fVar21 = 0.0;
        pfVar3 = afStack_d8 + iVar14 + 1;
        do {
          pfVar3 = pfVar3 + -1;
          fVar21 = fVar21 + *pfVar3;
        } while (afStack_d8 + 2 != pfVar3);
      }
      if (iVar18 == 0) {
        *param_2 = afStack_d8[0];
        param_2[1] = afStack_d8[1];
        param_2[2] = fVar21;
      }
      else {
        *param_2 = -afStack_d8[0];
        param_2[1] = -afStack_d8[1];
        param_2[2] = -fVar21;
      }
      goto LAB_0c687cde;
    }
    if (0 < param_5) {
      pfVar3 = afStack_d8 + iVar17;
      fVar21 = 0.0;
      do {
        pfVar3 = pfVar3 + -1;
        fVar21 = fVar21 + *pfVar3;
      } while (pfVar3 != afStack_d8);
      afStack_d8[0] = afStack_d8[0] - fVar21;
      if (iVar18 == 0) {
        *param_2 = fVar21;
        if (iVar14 == 0) goto LAB_0c687d50;
      }
      else {
        *param_2 = -fVar21;
        if (iVar14 == 0) goto LAB_0c687d4c;
      }
      pfVar3 = afStack_d8;
      iVar13 = 1;
      do {
        pfVar3 = pfVar3 + 1;
        iVar13 = iVar13 + 1;
        afStack_d8[0] = afStack_d8[0] + *pfVar3;
      } while (iVar13 <= iVar14);
      if (iVar18 != 0) {
LAB_0c687d4c:
        afStack_d8[0] = -afStack_d8[0];
      }
LAB_0c687d50:
      param_2[1] = afStack_d8[0];
      goto LAB_0c687cde;
    }
    if (param_5 != 0) goto LAB_0c687cde;
    pfVar3 = afStack_d8 + iVar17;
    fVar21 = 0.0;
    do {
      pfVar3 = pfVar3 + -1;
      fVar21 = fVar21 + *pfVar3;
    } while (pfVar3 != afStack_d8);
  }
  if (iVar18 != 0) {
    fVar21 = -fVar21;
  }
  *param_2 = fVar21;
LAB_0c687cde:
  return (uint)((ulonglong)uVar24 >> 0x20) & 7;
}


