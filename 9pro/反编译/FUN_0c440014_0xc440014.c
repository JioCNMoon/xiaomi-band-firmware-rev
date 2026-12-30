// FUN_0c440014 @ 0xc440014  (thumb)

undefined4 FUN_0c440014(byte *param_1,float *param_2,int param_3,float *param_4)

{
  byte bVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  float fVar9;
  float in_s14;
  float extraout_s14;
  float fVar10;
  float fVar11;
  
  if (param_1 == (byte *)0x0) {
    return 1;
  }
  bVar1 = *param_1;
  uVar6 = (uint)bVar1;
  if (param_3 == -1) {
    FUN_0c18788a(*(undefined4 *)(param_1 + 0xc),param_2,uVar6 * 4);
    *(float *)(param_1 + 4) = param_2[uVar6 - 1];
    *(float *)(param_1 + 8) = *param_2;
    FUN_0c40068c(*(undefined4 *)(param_1 + 0xc),0,uVar6 - 1);
    in_s14 = extraout_s14;
  }
  else {
    if (uVar6 == 3) {
      fVar10 = *param_2;
      fVar11 = param_2[1];
      fVar9 = param_2[2];
      if ((fVar11 < fVar10) || (fVar9 < fVar11)) {
        if (fVar11 < fVar9 == (NAN(fVar11) || NAN(fVar9))) {
          if (fVar10 < fVar11 == (NAN(fVar10) || NAN(fVar11))) goto LAB_0c4400a6;
        }
        else if ((fVar10 < fVar11 == (NAN(fVar10) || NAN(fVar11))) && (fVar10 <= fVar9))
        goto LAB_0c4400d0;
        if (fVar10 < fVar9 == (NAN(fVar10) || NAN(fVar9))) {
          if (fVar10 <= fVar11) {
LAB_0c4400d0:
            *param_4 = fVar10;
            return 0;
          }
          if (fVar11 <= fVar9) goto LAB_0c4401bc;
        }
        if (fVar9 < fVar10) {
          return 0;
        }
        if (fVar11 < fVar9 != (NAN(fVar11) || NAN(fVar9))) {
          return 0;
        }
LAB_0c4401bc:
        *param_4 = fVar9;
        return 0;
      }
      goto LAB_0c4400a6;
    }
    iVar5 = 0;
    fVar9 = *(float *)(param_1 + 8);
    iVar7 = 0;
    iVar4 = *(int *)(param_1 + 0xc);
    iVar2 = uVar6 - 1;
    while (iVar7 <= iVar2) {
      iVar5 = iVar7 + iVar2 >> 1;
      in_s14 = *(float *)(iVar4 + iVar5 * 4);
      if (fVar9 == in_s14) break;
      if (fVar9 == in_s14 || fVar9 < in_s14 != (NAN(fVar9) || NAN(in_s14))) {
        iVar2 = iVar5 + -1;
      }
      else {
        iVar7 = iVar5 + 1;
      }
    }
    fVar9 = param_2[param_3];
    iVar2 = (int)(char)((char)param_3 + '\x01');
    *(float *)(iVar4 + iVar5 * 4) = fVar9;
    *(float *)(param_1 + 4) = fVar9;
    *(float *)(param_1 + 8) = param_2[iVar2 - uVar6 * (iVar2 / (int)uVar6)];
    while (iVar5 < (int)uVar6) {
      if (iVar5 < (int)(uVar6 - 1)) {
        pfVar3 = (float *)(iVar4 + iVar5 * 4);
        in_s14 = *pfVar3;
        fVar9 = pfVar3[1];
        if (in_s14 == fVar9 || in_s14 < fVar9 != (NAN(in_s14) || NAN(fVar9))) goto LAB_0c44016a;
        pfVar3[1] = in_s14;
        iVar5 = iVar5 + 1;
        *pfVar3 = fVar9;
      }
      else {
LAB_0c44016a:
        if (iVar5 == 0) break;
        pfVar3 = (float *)(iVar4 + iVar5 * 4);
        in_s14 = *pfVar3;
        fVar9 = pfVar3[-1];
        if (-1 < (int)((uint)(in_s14 < fVar9) << 0x1f)) break;
        pfVar3[-1] = in_s14;
        iVar5 = iVar5 + -1;
        *pfVar3 = fVar9;
      }
    }
  }
  pfVar3 = (float *)(*(int *)(param_1 + 0xc) + (uint)(bVar1 >> 1) * 4);
  bVar8 = -1 < (int)(uVar6 << 0x1f);
  if (bVar8) {
    in_s14 = pfVar3[-1];
  }
  fVar11 = *pfVar3;
  if (bVar8) {
    fVar11 = (fVar11 + in_s14) * 0.5;
  }
LAB_0c4400a6:
  *param_4 = fVar11;
  return 0;
}


