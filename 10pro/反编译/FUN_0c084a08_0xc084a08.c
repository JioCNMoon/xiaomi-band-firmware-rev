// FUN_0c084a08 @ 0xc084a08  (thumb)

void FUN_0c084a08(float param_1,float param_2,int param_3,float *param_4,float *param_5,
                 float *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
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
  undefined8 uVar32;
  
  iVar5 = 0;
  *(undefined4 *)(param_3 + 0x40) = 0;
  fVar20 = param_5[1];
  fVar21 = *param_5;
  fVar27 = param_6[1];
  fVar14 = *param_4;
  fVar26 = *param_6;
  fVar23 = fVar21 - fVar14;
  fVar28 = fVar27 - fVar20;
  fVar15 = param_4[1];
  fVar22 = fVar26 - fVar21;
  fVar29 = fVar20 - fVar15;
  fVar16 = -(fVar28 * fVar23) + fVar29 * fVar22;
  fVar18 = *(float *)(param_3 + 0x58);
  fVar30 = *(float *)(param_3 + 0x5c);
  fVar10 = *(float *)(param_3 + 0x60);
  fVar25 = (fVar23 * fVar18) / param_1;
  param_1 = (fVar29 * fVar18) / param_1;
  fVar24 = (fVar28 * fVar18) / param_2;
  param_2 = (fVar22 * fVar18) / param_2;
  iVar7 = param_3 + 0x3c;
  if ((fVar16 == 0.0) ||
     ((fVar16 != 0.0 && fVar16 < 0.0 == NAN(fVar16)) !=
      (fVar18 != 0.0 && fVar18 < 0.0 == NAN(fVar18)))) {
    fVar18 = (fVar25 + param_2) * 0.5;
    fVar16 = (param_1 + fVar24) * 0.5;
    uVar6 = (uint)*(byte *)(*(int *)(param_3 + 0xc) + 0x1d);
    fVar16 = SQRT(fVar18 * fVar18 + fVar16 * fVar16);
    if (uVar6 - 1 < 2) {
      fVar30 = fVar30 - fVar16;
      if (fVar10 != fVar30 && fVar10 < fVar30 == (NAN(fVar10) || NAN(fVar30))) {
        fVar15 = fVar15 - fVar25;
        fVar14 = fVar14 + param_1;
        fVar22 = (fVar20 - fVar25) - fVar15;
        fVar16 = (fVar26 + fVar24) - (fVar21 + fVar24);
        fVar23 = (fVar21 + param_1) - fVar14;
        fVar18 = (fVar27 - param_2) - (fVar20 - param_2);
        fVar10 = -(fVar22 * fVar16) + fVar18 * fVar23;
        uVar32 = func_0x0c0c7820(ABS(fVar10));
        iVar2 = *(int *)(param_3 + 0x44);
        iVar5 = func_0x0c0c8020((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),0xfeebc2a0,0x39b4484b);
        if (iVar5 != 0) {
          if (iVar2 == 0) {
            tCt(iVar7,0);
            iVar5 = *(int *)(param_3 + 0x40) << 3;
          }
          else {
            iVar5 = 0;
          }
          pfVar4 = (float *)(*(int *)(param_3 + 0x3c) + iVar5);
          *pfVar4 = fVar21 + param_1;
          pfVar4[1] = fVar20 - fVar25;
          *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
          return;
        }
        fVar10 = ((fVar15 - (fVar20 - param_2)) * fVar16 + -(fVar14 - (fVar21 + fVar24)) * fVar18) /
                 fVar10;
        fVar14 = fVar14 + fVar23 * fVar10;
        fVar15 = fVar15 + fVar22 * fVar10;
        iVar5 = 0;
        if (iVar2 == 0) {
          tCt(iVar7,0);
          iVar5 = *(int *)(param_3 + 0x40) << 3;
        }
LAB_0c084e2a:
        pfVar4 = (float *)(*(int *)(param_3 + 0x3c) + iVar5);
        *pfVar4 = fVar14;
        pfVar4[1] = fVar15;
        *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
        return;
      }
      if (uVar6 == 2) {
        FUN_0c0843fc(fVar21,fVar20,param_1,-fVar25,fVar24,-param_2,param_3);
        return;
      }
    }
    else if (uVar6 == 0) {
      fVar17 = fVar20 - fVar25;
      fVar15 = fVar15 - fVar25;
      fVar11 = fVar21 + fVar24;
      fVar13 = fVar21 + param_1;
      fVar19 = (fVar26 + fVar24) - fVar11;
      fVar14 = fVar14 + param_1;
      fVar12 = fVar20 - param_2;
      fVar18 = (float)*(ushort *)(*(int *)(param_3 + 0xc) + 0x1e);
      fVar31 = (fVar27 - param_2) - fVar12;
      fVar10 = -((fVar17 - fVar15) * fVar19) + fVar31 * (fVar13 - fVar14);
      func_0x0c0c7820(ABS(fVar10));
      iVar2 = -0x1143d60;
      iVar3 = 0x39b4484b;
      iVar5 = func_0x0c0c8020();
      iVar8 = *(int *)(param_3 + 100);
      iVar9 = *(int *)(param_3 + 0x44);
      if (iVar5 == 0) {
        fVar30 = fVar30 * fVar18;
        fVar10 = ((fVar15 - fVar12) * fVar19 + -(fVar14 - fVar11) * fVar31) / fVar10;
        fVar15 = fVar15 + (fVar17 - fVar15) * fVar10;
        fVar14 = fVar14 + (fVar13 - fVar14) * fVar10;
        fVar10 = SQRT((fVar15 - fVar20) * (fVar15 - fVar20) + (fVar14 - fVar21) * (fVar14 - fVar21))
        ;
        if (fVar30 < fVar10 == (NAN(fVar30) || NAN(fVar10))) {
          iVar5 = 0;
          if (iVar9 == 0) {
            tCt(iVar7,0);
            iVar5 = *(int *)(param_3 + 0x40) << 3;
          }
          goto LAB_0c084e2a;
        }
        fVar10 = (fVar30 - fVar16) / (fVar10 - fVar16);
        iVar5 = 0;
        if (iVar9 == 0) {
          tCt(iVar7,0);
          iVar5 = *(int *)(param_3 + 0x40) << 3;
        }
        fVar11 = fVar11 + fVar10 * (fVar14 - fVar11);
        pfVar4 = (float *)(*(int *)(param_3 + 0x3c) + iVar5);
        *pfVar4 = fVar13 + fVar10 * (fVar14 - fVar13);
        pfVar4[1] = fVar17 + fVar10 * (fVar15 - fVar17);
        fVar12 = fVar12 + fVar10 * (fVar15 - fVar12);
        iVar2 = *(int *)(param_3 + 0x40);
        uVar6 = *(uint *)(param_3 + 0x44);
        iVar5 = iVar2 + 1;
        *(int *)(param_3 + 0x40) = iVar5;
        if (iVar2 + 2U <= uVar6) goto LAB_0c084c40;
      }
      else {
        iVar5 = (uint)(-(fVar23 * (fVar17 - fVar20)) + fVar29 * (fVar13 - fVar21) < 0.0) << 0x1f;
        iVar1 = (uint)(-(fVar22 * (fVar17 - fVar27)) + fVar28 * (fVar13 - fVar26) < 0.0) << 0x1f;
        if (iVar5 < 0) {
          iVar3 = 1;
        }
        if (-1 < iVar5) {
          iVar3 = 0;
        }
        if (iVar1 < 0) {
          iVar2 = 1;
        }
        if (-1 < iVar1) {
          iVar2 = 0;
        }
        if (iVar2 == iVar3) {
          iVar5 = 0;
          if (iVar9 == 0) {
            tCt(iVar7,0);
            iVar5 = *(int *)(param_3 + 0x40) << 3;
          }
          pfVar4 = (float *)(*(int *)(param_3 + 0x3c) + iVar5);
          *pfVar4 = fVar13;
          pfVar4[1] = fVar17;
          *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
          return;
        }
        iVar5 = 0;
        if (iVar9 == 0) {
          tCt(iVar7,0);
          iVar5 = *(int *)(param_3 + 0x40) << 3;
        }
        fVar18 = (float)(longlong)iVar8 * fVar18;
        pfVar4 = (float *)(*(int *)(param_3 + 0x3c) + iVar5);
        *pfVar4 = fVar13 + fVar25 * fVar18;
        pfVar4[1] = fVar17 + param_1 * fVar18;
        iVar2 = *(int *)(param_3 + 0x40);
        uVar6 = *(uint *)(param_3 + 0x44);
        iVar5 = iVar2 + 1;
        *(int *)(param_3 + 0x40) = iVar5;
        fVar12 = (param_5[1] - param_2) + -fVar24 * fVar18;
        fVar11 = fVar24 + *param_5 + -param_2 * fVar18;
        if (iVar2 + 2U <= uVar6) goto LAB_0c084c40;
      }
      tCt(iVar7,uVar6 << 1);
      iVar5 = *(int *)(param_3 + 0x40);
LAB_0c084c40:
      pfVar4 = (float *)(*(int *)(param_3 + 0x3c) + iVar5 * 8);
      *pfVar4 = fVar11;
      pfVar4[1] = fVar12;
      *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
      return;
    }
    if (*(int *)(param_3 + 0x44) == 0) {
      tCt(iVar7);
      iVar5 = *(int *)(param_3 + 0x40) << 3;
    }
    else {
      iVar5 = 0;
    }
    pfVar4 = (float *)(*(int *)(param_3 + 0x3c) + iVar5);
  }
  else {
    if (*(int *)(param_3 + 0x44) == 0) {
      tCt(iVar7);
      iVar5 = *(int *)(param_3 + 0x40) << 3;
    }
    pfVar4 = (float *)(*(int *)(param_3 + 0x3c) + iVar5);
  }
  *pfVar4 = fVar21 + param_1;
  pfVar4[1] = fVar20 - fVar25;
  iVar2 = *(int *)(param_3 + 0x40);
  iVar5 = iVar2 + 1;
  *(int *)(param_3 + 0x40) = iVar5;
  fVar10 = *param_5;
  fVar14 = param_5[1];
  if (*(uint *)(param_3 + 0x44) < iVar2 + 2U) {
    tCt(iVar7,*(uint *)(param_3 + 0x44) << 1);
    iVar5 = *(int *)(param_3 + 0x40);
  }
  pfVar4 = (float *)(*(int *)(param_3 + 0x3c) + iVar5 * 8);
  *pfVar4 = fVar24 + fVar10;
  pfVar4[1] = fVar14 - param_2;
  *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
  return;
}


