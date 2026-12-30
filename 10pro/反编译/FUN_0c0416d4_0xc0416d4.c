// FUN_0c0416d4 @ 0xc0416d4  (thumb)

undefined4 FUN_0c0416d4(float param_1,float param_2,int param_3,undefined1 param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  char cVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float extraout_s9;
  float extraout_s9_00;
  float extraout_s10;
  float extraout_s11;
  float extraout_s12;
  float extraout_s12_00;
  float fVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  float fVar15;
  
  if (param_3 == 0) {
    return 1;
  }
  pfVar6 = *(float **)(param_3 + 0x30);
  if (pfVar6 == (float *)0x0) {
    pfVar6 = (float *)func_0x0c04cd94(0x20);
    if (pfVar6 != (float *)0x0) {
      FUN_0c0005d8((int)pfVar6 + 9,0,0x17);
      *pfVar6 = param_1;
      pfVar6[1] = param_2;
      *(undefined1 *)(pfVar6 + 2) = param_4;
      *(float **)(param_3 + 0x2c) = pfVar6;
      *(float **)(param_3 + 0x30) = pfVar6;
      *(int *)(param_3 + 0x34) = *(int *)(param_3 + 0x34) + 1;
      return 0;
    }
    return 5;
  }
  fVar9 = param_1 - *pfVar6;
  fVar10 = param_2 - pfVar6[1];
  fVar15 = fVar10;
  if (fVar9 < 0.0 == NAN(fVar9)) {
    fVar12 = fVar9;
    if (fVar10 < 0.0 == NAN(fVar10)) {
      if (fVar9 == 0.0) {
        if (fVar10 == 0.0) {
          return 0;
        }
        goto LAB_0c041810;
      }
      goto LAB_0c041750;
    }
    fVar15 = -fVar10;
    if (fVar9 != 0.0) goto LAB_0c041750;
LAB_0c041810:
    if (-1 < (int)((uint)(fVar15 < 0.001) << 0x1f)) goto FUN_0c041514;
    fVar12 = 0.0;
LAB_0c04178e:
    if ((param_2 != 0.0) && (fVar15 = fVar15 / param_2, (int)((uint)(fVar15 < 0.0) << 0x1f) < 0)) {
      fVar15 = -fVar15;
    }
    if (-1 < (int)((uint)(fVar12 < 1e-06) << 0x1f)) goto FUN_0c041514;
    cVar7 = (char)(((uint)(fVar15 < 1e-06) << 0x1f) >> 0x18);
  }
  else {
    fVar12 = -fVar9;
    if (fVar10 < 0.0 != NAN(fVar10)) {
      fVar15 = -fVar10;
    }
LAB_0c041750:
    if ((-1 < (int)((uint)(fVar12 < 0.001) << 0x1f)) || (-1 < (int)((uint)(fVar15 < 0.001) << 0x1f))
       ) goto FUN_0c041514;
    if ((param_1 != 0.0) && (fVar12 = fVar12 / param_1, (int)((uint)(fVar12 < 0.0) << 0x1f) < 0)) {
      fVar12 = -fVar12;
    }
    if (fVar15 != 0.0) goto LAB_0c04178e;
    cVar7 = (char)(((uint)(fVar12 < 1e-06) << 0x1f) >> 0x18);
  }
  if (cVar7 < '\0') {
    return 0;
  }
FUN_0c041514:
  if (param_3 != 0) {
    fVar15 = *(float *)(param_3 + 0x30);
    pfVar6 = (float *)func_0x0c04cd94(0x20);
    if (pfVar6 == (float *)0x0) {
      return 5;
    }
    FUN_0c0005d8((int)pfVar6 + 9,0,0x17);
    *pfVar6 = param_1;
    pfVar6[1] = param_2;
    *(undefined1 *)(pfVar6 + 2) = param_4;
    if (fVar15 != 0.0) {
      uVar5 = 0;
      if (fVar9 == 0.0) {
        if (fVar10 != 0.0) {
          bVar1 = fVar10 < 0.0;
          bVar2 = fVar10 == 0.0;
          bVar3 = NAN(fVar10);
          if (bVar2 || bVar1 != bVar3) {
            fVar10 = -fVar10;
          }
          *(undefined4 *)((int)fVar15 + 0xc) = 0;
          if (!bVar2 && bVar1 == bVar3) {
            *(float *)((int)fVar15 + 0x14) = fVar10;
            uVar5 = 0x3f800000;
          }
          if (bVar2 || bVar1 != bVar3) {
            *(float *)((int)fVar15 + 0x14) = fVar10;
            uVar5 = 0xbf800000;
          }
        }
        else {
          iVar4 = *(int *)((int)fVar15 + 0x1c);
          *(undefined4 *)((int)fVar15 + 0x14) = 0;
          if (iVar4 == 0) {
            *(undefined4 *)((int)fVar15 + 0xc) = 0;
          }
          else {
            *(undefined4 *)((int)fVar15 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
            uVar5 = *(undefined4 *)(iVar4 + 0x10);
          }
        }
        *(undefined4 *)((int)fVar15 + 0x10) = uVar5;
      }
      else if (fVar10 != 0.0) {
        fVar12 = fVar9;
        if (fVar9 < 0.0 != NAN(fVar9)) {
          fVar12 = -fVar9;
        }
        fVar8 = fVar10;
        if (fVar10 < 0.0 != NAN(fVar10)) {
          fVar8 = -fVar10;
        }
        if (fVar12 < fVar8 == (NAN(fVar12) || NAN(fVar8))) {
          fVar8 = (float)FUN_0c0412d4((fVar8 / fVar12) * (fVar8 / fVar12));
          fVar11 = extraout_s9 / fVar8;
          fVar8 = extraout_s10 * fVar8;
          fVar13 = extraout_s12 * fVar11;
          fVar12 = extraout_s9;
        }
        else {
          fVar8 = (float)FUN_0c0412d4((fVar12 / fVar8) * (fVar12 / fVar8));
          fVar13 = extraout_s9_00 / fVar8;
          fVar8 = extraout_s11 * fVar8;
          fVar11 = extraout_s12_00 * fVar13;
          fVar12 = extraout_s9_00;
        }
        iVar4 = -0x40800000;
        if ((int)((uint)(fVar9 < 0.0) << 0x1f) < 0) {
          fVar11 = -fVar11;
        }
        if ((int)((uint)(fVar10 < 0.0) << 0x1f) < 0) {
          fVar13 = -fVar13;
        }
        *(float *)((int)fVar15 + 0x14) = fVar8;
        if (-1 < (int)((uint)(fVar11 < -1.0) << 0x1f)) {
          bVar1 = fVar11 < fVar12 == (NAN(fVar11) || NAN(fVar12));
          iVar4 = (uint)(fVar11 != fVar12 && bVar1) * 0x3f800000 +
                  (uint)(fVar11 == fVar12 || !bVar1) * (int)fVar11;
        }
        if ((int)((uint)(fVar13 < -1.0) << 0x1f) < 0) {
          iVar14 = -0x40800000;
        }
        else {
          bVar1 = fVar13 < fVar12 == (NAN(fVar13) || NAN(fVar12));
          iVar14 = (uint)(fVar13 != fVar12 && bVar1) * 0x3f800000 +
                   (uint)(fVar13 == fVar12 || !bVar1) * (int)fVar13;
        }
        *(int *)((int)fVar15 + 0xc) = iVar4;
        *(int *)((int)fVar15 + 0x10) = iVar14;
      }
      else {
        bVar1 = fVar9 < 0.0;
        bVar2 = fVar9 == 0.0;
        bVar3 = NAN(fVar9);
        *(undefined4 *)((int)fVar15 + 0x10) = 0;
        if (bVar2 || bVar1 != bVar3) {
          fVar9 = -fVar9;
          uVar5 = 0xbf800000;
        }
        else {
          uVar5 = 0x3f800000;
        }
        if (!bVar2 && bVar1 == bVar3) {
          *(float *)((int)fVar15 + 0x14) = fVar9;
        }
        if (bVar2 || bVar1 != bVar3) {
          *(float *)((int)fVar15 + 0x14) = fVar9;
        }
        *(undefined4 *)((int)fVar15 + 0xc) = uVar5;
      }
      *(float **)((int)fVar15 + 0x18) = pfVar6;
      *(float **)(param_3 + 0x30) = pfVar6;
      pfVar6[7] = fVar15;
      *(int *)(param_3 + 0x34) = *(int *)(param_3 + 0x34) + 1;
      *(float **)(*(int *)(param_3 + 0x50) + 4) = pfVar6;
      *(int *)(*(int *)(param_3 + 0x50) + 8) = *(int *)(*(int *)(param_3 + 0x50) + 8) + 1;
      return 0;
    }
    func_0x0c04d06c(pfVar6);
  }
  return 1;
}


