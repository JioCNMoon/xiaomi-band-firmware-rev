// FUN_0c14c86c @ 0xc14c86c  (thumb)

void FUN_0c14c86c(float param_1,float param_2,int param_3,float *param_4,float *param_5,
                 float *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  
  *(undefined4 *)(param_3 + 0x44) = 0;
  fVar20 = param_5[1];
  fVar21 = *param_5;
  fVar27 = param_6[1];
  fVar14 = *param_4;
  fVar26 = *param_6;
  fVar24 = fVar21 - fVar14;
  fVar31 = fVar27 - fVar20;
  fVar15 = param_4[1];
  fVar23 = fVar26 - fVar21;
  fVar30 = fVar20 - fVar15;
  fVar16 = -(fVar31 * fVar24) + fVar30 * fVar23;
  fVar18 = *(float *)(param_3 + 0x60);
  fVar32 = *(float *)(param_3 + 100);
  fVar10 = *(float *)(param_3 + 0x68);
  fVar25 = (fVar24 * fVar18) / param_1;
  fVar29 = (fVar30 * fVar18) / param_1;
  fVar22 = (fVar31 * fVar18) / param_2;
  fVar28 = (fVar23 * fVar18) / param_2;
  iVar7 = param_3 + 0x40;
  if ((fVar16 == 0.0) ||
     ((fVar16 != 0.0 && fVar16 < 0.0 == NAN(fVar16)) !=
      (fVar18 != 0.0 && fVar18 < 0.0 == NAN(fVar18)))) {
    fVar18 = (fVar25 + fVar28) * 0.5;
    fVar16 = (fVar29 + fVar22) * 0.5;
    uVar6 = (uint)*(byte *)(*(int *)(param_3 + 0xc) + 0x21);
    fVar16 = SQRT(fVar18 * fVar18 + fVar16 * fVar16);
    if (uVar6 - 1 < 2) {
      fVar32 = fVar32 - fVar16;
      if (fVar10 != fVar32 && fVar10 < fVar32 == (NAN(fVar10) || NAN(fVar32))) {
        fVar15 = fVar15 - fVar25;
        fVar14 = fVar14 + fVar29;
        fVar23 = (fVar20 - fVar25) - fVar15;
        fVar16 = (fVar26 + fVar22) - (fVar21 + fVar22);
        fVar24 = (fVar21 + fVar29) - fVar14;
        fVar18 = (fVar27 - fVar28) - (fVar20 - fVar28);
        fVar10 = -(fVar23 * fVar16) + fVar18 * fVar24;
        uVar34 = func_0x0c19604c(ABS(fVar10));
        iVar3 = *(int *)(param_3 + 0x48);
        iVar2 = func_0x0c1963ac((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),0xfeebc2a0,0x39b4484b);
        if (iVar2 != 0) {
          if (iVar3 == 0) {
            FUN_0c1739f8(iVar7,0);
            iVar7 = *(int *)(param_3 + 0x44) << 3;
          }
          else {
            iVar7 = 0;
          }
          pfVar5 = (float *)(*(int *)(param_3 + 0x40) + iVar7);
          *pfVar5 = fVar21 + fVar29;
          pfVar5[1] = fVar20 - fVar25;
          *(int *)(param_3 + 0x44) = *(int *)(param_3 + 0x44) + 1;
          return;
        }
        fVar10 = ((fVar15 - (fVar20 - fVar28)) * fVar16 + -(fVar14 - (fVar21 + fVar22)) * fVar18) /
                 fVar10;
        fVar14 = fVar14 + fVar24 * fVar10;
        fVar15 = fVar15 + fVar23 * fVar10;
        iVar2 = 0;
        if (iVar3 == 0) {
          FUN_0c1739f8(iVar7,0);
          iVar2 = *(int *)(param_3 + 0x44) << 3;
        }
LAB_0c14cd80:
        pfVar5 = (float *)(*(int *)(param_3 + 0x40) + iVar2);
        *pfVar5 = fVar14;
        pfVar5[1] = fVar15;
        *(int *)(param_3 + 0x44) = *(int *)(param_3 + 0x44) + 1;
        return;
      }
      if (uVar6 == 2) {
        iVar2 = *(int *)(param_3 + 0x6c);
        fVar14 = (float)(longlong)iVar2;
        fVar15 = *(float *)(param_3 + 100);
        fVar16 = *(float *)(param_3 + 0x60);
        iVar3 = param_3 + 0x40;
        fVar10 = (float)func_0x0c195ba4(fVar14 * -fVar25,fVar14 * fVar29);
        fVar14 = (float)func_0x0c195ba4(fVar14 * -fVar28,fVar14 * fVar22);
        fVar15 = (float)func_0x0c195c74(fVar15 / (fVar15 + 0.125));
        iVar7 = *(int *)(param_3 + 0x44);
        if (*(uint *)(param_3 + 0x48) < iVar7 + 1U) {
          FUN_0c1739f8(iVar3,*(uint *)(param_3 + 0x48) << 1);
          iVar7 = *(int *)(param_3 + 0x44);
        }
        pfVar5 = (float *)(*(int *)(param_3 + 0x40) + iVar7 * 8);
        *pfVar5 = fVar29 + fVar21;
        pfVar5[1] = -fVar25 + fVar20;
        iVar7 = *(int *)(param_3 + 0x44) + 1;
        *(int *)(param_3 + 0x44) = iVar7;
        if (iVar2 < 1) {
          if (fVar10 < fVar14) {
            fVar14 = fVar14 - 6.2831855;
          }
          fVar14 = fVar10 - fVar14;
          fVar15 = (float)FPRoundInt(fVar14 / (fVar15 + fVar15),0x20,4,0);
          iVar2 = (int)fVar15;
          if (0 < iVar2) {
            iVar4 = 0;
            do {
              fVar10 = fVar10 - fVar14 / (float)(longlong)(iVar2 + 1);
              fVar15 = (float)func_0x0c195df4(fVar10);
              fVar18 = fVar21 + fVar15 * fVar16;
              fVar15 = (float)func_0x0c1961cc(fVar10);
              fVar15 = fVar20 + fVar15 * fVar16;
              if (*(uint *)(param_3 + 0x48) < iVar7 + 1U) {
                FUN_0c1739f8(iVar3,*(uint *)(param_3 + 0x48) << 1);
                pfVar5 = (float *)(*(int *)(param_3 + 0x40) + *(int *)(param_3 + 0x44) * 8);
                *pfVar5 = fVar18;
                pfVar5[1] = fVar15;
              }
              else {
                pfVar5 = (float *)(*(int *)(param_3 + 0x40) + iVar7 * 8);
                *pfVar5 = fVar18;
                pfVar5[1] = fVar15;
              }
              iVar4 = iVar4 + 1;
              iVar7 = *(int *)(param_3 + 0x44) + 1;
              *(int *)(param_3 + 0x44) = iVar7;
            } while (iVar2 != iVar4);
          }
        }
        else {
          if (fVar10 != fVar14 && fVar10 < fVar14 == (NAN(fVar10) || NAN(fVar14))) {
            fVar14 = fVar14 + 6.2831855;
          }
          fVar15 = (float)FPRoundInt((fVar14 - fVar10) / (fVar15 + fVar15),0x20,4,0);
          iVar2 = (int)fVar15;
          fVar14 = (fVar14 - fVar10) / (float)(longlong)(iVar2 + 1);
          fVar10 = fVar10 + fVar14;
          if (0 < iVar2) {
            iVar4 = 0;
            do {
              while( true ) {
                fVar15 = (float)func_0x0c195df4(fVar10);
                fVar18 = fVar21 + fVar15 * fVar16;
                fVar15 = (float)func_0x0c1961cc(fVar10);
                fVar15 = fVar20 + fVar15 * fVar16;
                if (iVar7 + 1U <= *(uint *)(param_3 + 0x48)) break;
                FUN_0c1739f8(iVar3,*(uint *)(param_3 + 0x48) << 1);
                pfVar5 = (float *)(*(int *)(param_3 + 0x40) + *(int *)(param_3 + 0x44) * 8);
                *pfVar5 = fVar18;
                pfVar5[1] = fVar15;
                iVar4 = iVar4 + 1;
                iVar7 = *(int *)(param_3 + 0x44) + 1;
                fVar10 = fVar10 + fVar14;
                *(int *)(param_3 + 0x44) = iVar7;
                if (iVar2 == iVar4) goto LAB_0c14c3ae;
              }
              iVar4 = iVar4 + 1;
              pfVar5 = (float *)(*(int *)(param_3 + 0x40) + iVar7 * 8);
              *pfVar5 = fVar18;
              pfVar5[1] = fVar15;
              iVar7 = *(int *)(param_3 + 0x44) + 1;
              fVar10 = fVar10 + fVar14;
              *(int *)(param_3 + 0x44) = iVar7;
            } while (iVar2 != iVar4);
          }
        }
LAB_0c14c3ae:
        if (*(uint *)(param_3 + 0x48) < iVar7 + 1U) {
          FUN_0c1739f8(iVar3,*(uint *)(param_3 + 0x48) << 1);
          iVar7 = *(int *)(param_3 + 0x44);
        }
        pfVar5 = (float *)(*(int *)(param_3 + 0x40) + iVar7 * 8);
        *pfVar5 = fVar22 + fVar21;
        pfVar5[1] = -fVar28 + fVar20;
        *(int *)(param_3 + 0x44) = *(int *)(param_3 + 0x44) + 1;
        return;
      }
    }
    else if (uVar6 == 0) {
      fVar13 = fVar20 - fVar25;
      fVar15 = fVar15 - fVar25;
      fVar11 = fVar21 + fVar22;
      fVar12 = fVar21 + fVar29;
      fVar19 = (fVar26 + fVar22) - fVar11;
      fVar14 = fVar14 + fVar29;
      fVar17 = fVar20 - fVar28;
      fVar18 = (float)*(ushort *)(*(int *)(param_3 + 0xc) + 0x22);
      fVar33 = (fVar27 - fVar28) - fVar17;
      fVar10 = -((fVar13 - fVar15) * fVar19) + fVar33 * (fVar12 - fVar14);
      func_0x0c19604c(ABS(fVar10));
      iVar3 = -0x1143d60;
      iVar4 = 0x39b4484b;
      iVar2 = func_0x0c1963ac();
      iVar8 = *(int *)(param_3 + 0x6c);
      iVar9 = *(int *)(param_3 + 0x48);
      if (iVar2 == 0) {
        fVar32 = fVar32 * fVar18;
        fVar10 = ((fVar15 - fVar17) * fVar19 + -(fVar14 - fVar11) * fVar33) / fVar10;
        fVar15 = fVar15 + (fVar13 - fVar15) * fVar10;
        fVar14 = fVar14 + (fVar12 - fVar14) * fVar10;
        fVar10 = SQRT((fVar15 - fVar20) * (fVar15 - fVar20) + (fVar14 - fVar21) * (fVar14 - fVar21))
        ;
        if (fVar32 < fVar10 == (NAN(fVar32) || NAN(fVar10))) {
          iVar2 = 0;
          if (iVar9 == 0) {
            FUN_0c1739f8(iVar7,0);
            iVar2 = *(int *)(param_3 + 0x44) << 3;
          }
          goto LAB_0c14cd80;
        }
        fVar10 = (fVar32 - fVar16) / (fVar10 - fVar16);
        iVar2 = 0;
        if (iVar9 == 0) {
          FUN_0c1739f8(iVar7,0);
          iVar2 = *(int *)(param_3 + 0x44) << 3;
        }
        fVar11 = fVar11 + fVar10 * (fVar14 - fVar11);
        pfVar5 = (float *)(*(int *)(param_3 + 0x40) + iVar2);
        *pfVar5 = fVar12 + fVar10 * (fVar14 - fVar12);
        pfVar5[1] = fVar13 + fVar10 * (fVar15 - fVar13);
        fVar17 = fVar17 + fVar10 * (fVar15 - fVar17);
        iVar3 = *(int *)(param_3 + 0x44);
        uVar6 = *(uint *)(param_3 + 0x48);
        iVar2 = iVar3 + 1;
        *(int *)(param_3 + 0x44) = iVar2;
        if (iVar3 + 2U <= uVar6) goto LAB_0c14caa8;
      }
      else {
        iVar2 = (uint)(-(fVar24 * (fVar13 - fVar20)) + fVar30 * (fVar12 - fVar21) < 0.0) << 0x1f;
        iVar1 = (uint)(-(fVar23 * (fVar13 - fVar27)) + fVar31 * (fVar12 - fVar26) < 0.0) << 0x1f;
        if (iVar2 < 0) {
          iVar4 = 1;
        }
        if (-1 < iVar2) {
          iVar4 = 0;
        }
        if (iVar1 < 0) {
          iVar3 = 1;
        }
        if (-1 < iVar1) {
          iVar3 = 0;
        }
        if (iVar3 == iVar4) {
          if (iVar9 == 0) {
            FUN_0c1739f8(iVar7,0);
            iVar7 = *(int *)(param_3 + 0x44) << 3;
          }
          else {
            iVar7 = 0;
          }
          pfVar5 = (float *)(iVar7 + *(int *)(param_3 + 0x40));
          *pfVar5 = fVar12;
          pfVar5[1] = fVar13;
          *(int *)(param_3 + 0x44) = *(int *)(param_3 + 0x44) + 1;
          return;
        }
        if (iVar9 == 0) {
          FUN_0c1739f8(iVar7,0);
          iVar2 = *(int *)(param_3 + 0x44) << 3;
        }
        else {
          iVar2 = 0;
        }
        fVar18 = (float)(longlong)iVar8 * fVar18;
        pfVar5 = (float *)(iVar2 + *(int *)(param_3 + 0x40));
        *pfVar5 = fVar12 + fVar25 * fVar18;
        pfVar5[1] = fVar13 + fVar29 * fVar18;
        iVar3 = *(int *)(param_3 + 0x44);
        uVar6 = *(uint *)(param_3 + 0x48);
        iVar2 = iVar3 + 1;
        *(int *)(param_3 + 0x44) = iVar2;
        fVar17 = (param_5[1] - fVar28) + -fVar22 * fVar18;
        fVar11 = fVar22 + *param_5 + -fVar28 * fVar18;
        if (iVar3 + 2U <= uVar6) goto LAB_0c14caa8;
      }
      FUN_0c1739f8(iVar7,uVar6 << 1);
      iVar2 = *(int *)(param_3 + 0x44);
LAB_0c14caa8:
      pfVar5 = (float *)(*(int *)(param_3 + 0x40) + iVar2 * 8);
      *pfVar5 = fVar11;
      pfVar5[1] = fVar17;
      *(int *)(param_3 + 0x44) = *(int *)(param_3 + 0x44) + 1;
      return;
    }
    if (*(int *)(param_3 + 0x48) == 0) {
      FUN_0c1739f8(iVar7);
      iVar2 = *(int *)(param_3 + 0x44) << 3;
    }
    else {
      iVar2 = 0;
    }
    pfVar5 = (float *)(*(int *)(param_3 + 0x40) + iVar2);
    *pfVar5 = fVar21 + fVar29;
    pfVar5[1] = fVar20 - fVar25;
  }
  else {
    param_1 = param_1 * param_1;
    fVar10 = (fVar25 - fVar28) * (fVar25 - fVar28) + (fVar29 - fVar22) * (fVar29 - fVar22);
    iVar2 = *(int *)(param_3 + 0x48);
    if ((param_1 != fVar10 && param_1 < fVar10 == (NAN(param_1) || NAN(fVar10))) &&
       (param_2 = param_2 * param_2,
       param_2 != fVar10 && param_2 < fVar10 == (NAN(param_2) || NAN(fVar10)))) {
      fVar15 = fVar15 - fVar25;
      fVar14 = fVar14 + fVar29;
      fVar23 = (fVar20 - fVar25) - fVar15;
      fVar16 = (fVar26 + fVar22) - (fVar21 + fVar22);
      fVar24 = (fVar21 + fVar29) - fVar14;
      fVar18 = (fVar27 - fVar28) - (fVar20 - fVar28);
      fVar10 = -(fVar23 * fVar16) + fVar18 * fVar24;
      uVar34 = func_0x0c19604c(ABS(fVar10));
      iVar3 = func_0x0c1963ac((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),0xfeebc2a0,0x39b4484b);
      if (iVar3 == 0) {
        iVar3 = 0;
        if (iVar2 == 0) {
          FUN_0c1739f8(iVar7,0);
          iVar3 = *(int *)(param_3 + 0x44) << 3;
        }
        fVar10 = ((fVar15 - (fVar20 - fVar28)) * fVar16 + -(fVar14 - (fVar21 + fVar22)) * fVar18) /
                 fVar10;
        pfVar5 = (float *)(*(int *)(param_3 + 0x40) + iVar3);
        *pfVar5 = fVar14 + fVar24 * fVar10;
        pfVar5[1] = fVar15 + fVar23 * fVar10;
        *(int *)(param_3 + 0x44) = *(int *)(param_3 + 0x44) + 1;
        return;
      }
    }
    if (iVar2 == 0) {
      FUN_0c1739f8(iVar7,0);
      iVar2 = *(int *)(param_3 + 0x44) << 3;
    }
    else {
      iVar2 = 0;
    }
    pfVar5 = (float *)(*(int *)(param_3 + 0x40) + iVar2);
    *pfVar5 = fVar21 + fVar29;
    pfVar5[1] = fVar20 - fVar25;
    iVar3 = *(int *)(param_3 + 0x44);
    iVar2 = iVar3 + 1;
    *(int *)(param_3 + 0x44) = iVar2;
    fVar14 = *param_5;
    fVar10 = param_5[1];
    if (*(uint *)(param_3 + 0x48) < iVar3 + 2U) {
      FUN_0c1739f8(iVar7,*(uint *)(param_3 + 0x48) << 1);
      iVar2 = *(int *)(param_3 + 0x44);
    }
    pfVar5 = (float *)(*(int *)(param_3 + 0x40) + iVar2 * 8);
    *pfVar5 = fVar14;
    pfVar5[1] = fVar10;
  }
  iVar3 = *(int *)(param_3 + 0x44);
  iVar2 = iVar3 + 1;
  *(int *)(param_3 + 0x44) = iVar2;
  fVar10 = *param_5;
  fVar14 = param_5[1];
  if (*(uint *)(param_3 + 0x48) < iVar3 + 2U) {
    FUN_0c1739f8(iVar7,*(uint *)(param_3 + 0x48) << 1);
    iVar2 = *(int *)(param_3 + 0x44);
  }
  pfVar5 = (float *)(*(int *)(param_3 + 0x40) + iVar2 * 8);
  *pfVar5 = fVar22 + fVar10;
  pfVar5[1] = fVar14 - fVar28;
  *(int *)(param_3 + 0x44) = *(int *)(param_3 + 0x44) + 1;
  return;
}


