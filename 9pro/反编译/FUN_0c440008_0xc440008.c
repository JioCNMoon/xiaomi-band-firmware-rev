// FUN_0c440008 @ 0xc440008  (thumb)

undefined4 FUN_0c440008(byte *param_1,float *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int unaff_r4;
  int iVar6;
  undefined4 unaff_r6;
  int unaff_r7;
  uint uVar7;
  int iVar8;
  bool bVar9;
  float fVar10;
  float in_s14;
  float extraout_s14;
  float fVar11;
  float fVar12;
  
  *(undefined4 *)(unaff_r4 + 100) = unaff_r6;
  pfVar3 = (float *)((unaff_r7 >> 0x11) + 0x33);
  if (param_1 == (byte *)0x0) {
    return 1;
  }
  bVar1 = *param_1;
  uVar7 = (uint)bVar1;
  if (param_3 == -1) {
    FUN_0c18788a(*(undefined4 *)(param_1 + 0xc),param_2,uVar7 * 4);
    *(float *)(param_1 + 4) = param_2[uVar7 - 1];
    *(float *)(param_1 + 8) = *param_2;
    FUN_0c40068c(*(undefined4 *)(param_1 + 0xc),0,uVar7 - 1);
    in_s14 = extraout_s14;
  }
  else {
    if (uVar7 == 3) {
      fVar11 = *param_2;
      fVar12 = param_2[1];
      fVar10 = param_2[2];
      if ((fVar12 < fVar11) || (fVar10 < fVar12)) {
        if (fVar12 < fVar10 == (NAN(fVar12) || NAN(fVar10))) {
          if (fVar11 < fVar12 == (NAN(fVar11) || NAN(fVar12))) goto LAB_0c4400a6;
        }
        else if ((fVar11 < fVar12 == (NAN(fVar11) || NAN(fVar12))) && (fVar11 <= fVar10))
        goto LAB_0c4400d0;
        if (fVar11 < fVar10 == (NAN(fVar11) || NAN(fVar10))) {
          if (fVar11 <= fVar12) {
LAB_0c4400d0:
            *pfVar3 = fVar11;
            return 0;
          }
          if (fVar12 <= fVar10) goto LAB_0c4401bc;
        }
        if (fVar10 < fVar11) {
          return 0;
        }
        if (fVar12 < fVar10 != (NAN(fVar12) || NAN(fVar10))) {
          return 0;
        }
LAB_0c4401bc:
        *pfVar3 = fVar10;
        return 0;
      }
      goto LAB_0c4400a6;
    }
    iVar6 = 0;
    fVar10 = *(float *)(param_1 + 8);
    iVar8 = 0;
    iVar5 = *(int *)(param_1 + 0xc);
    iVar2 = uVar7 - 1;
    while (iVar8 <= iVar2) {
      iVar6 = iVar8 + iVar2 >> 1;
      in_s14 = *(float *)(iVar5 + iVar6 * 4);
      if (fVar10 == in_s14) break;
      if (fVar10 == in_s14 || fVar10 < in_s14 != (NAN(fVar10) || NAN(in_s14))) {
        iVar2 = iVar6 + -1;
      }
      else {
        iVar8 = iVar6 + 1;
      }
    }
    fVar10 = param_2[param_3];
    iVar2 = (int)(char)((char)param_3 + '\x01');
    *(float *)(iVar5 + iVar6 * 4) = fVar10;
    *(float *)(param_1 + 4) = fVar10;
    *(float *)(param_1 + 8) = param_2[iVar2 - uVar7 * (iVar2 / (int)uVar7)];
    while (iVar6 < (int)uVar7) {
      if (iVar6 < (int)(uVar7 - 1)) {
        pfVar4 = (float *)(iVar5 + iVar6 * 4);
        in_s14 = *pfVar4;
        fVar10 = pfVar4[1];
        if (in_s14 == fVar10 || in_s14 < fVar10 != (NAN(in_s14) || NAN(fVar10))) goto LAB_0c44016a;
        pfVar4[1] = in_s14;
        iVar6 = iVar6 + 1;
        *pfVar4 = fVar10;
      }
      else {
LAB_0c44016a:
        if (iVar6 == 0) break;
        pfVar4 = (float *)(iVar5 + iVar6 * 4);
        in_s14 = *pfVar4;
        fVar10 = pfVar4[-1];
        if (-1 < (int)((uint)(in_s14 < fVar10) << 0x1f)) break;
        pfVar4[-1] = in_s14;
        iVar6 = iVar6 + -1;
        *pfVar4 = fVar10;
      }
    }
  }
  pfVar4 = (float *)(*(int *)(param_1 + 0xc) + (uint)(bVar1 >> 1) * 4);
  bVar9 = -1 < (int)(uVar7 << 0x1f);
  if (bVar9) {
    in_s14 = pfVar4[-1];
  }
  fVar12 = *pfVar4;
  if (bVar9) {
    fVar12 = (fVar12 + in_s14) * 0.5;
  }
LAB_0c4400a6:
  *pfVar3 = fVar12;
  return 0;
}


