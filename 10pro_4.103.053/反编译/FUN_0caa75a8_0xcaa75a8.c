// FUN_0caa75a8 @ 0xcaa75a8  (thumb)

float FUN_0caa75a8(float param_1,float param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float extraout_s0;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar7 = ABS(param_2);
  if (fVar7 == 0.0) {
    uVar4 = (uint)param_1 ^ 0x400000;
  }
  else {
    fVar8 = ABS(param_1);
    if (((uint)fVar8 < 0x7f800001) && ((uint)fVar7 < 0x7f800001)) {
      iVar3 = 0;
      if ((int)param_1 < 0) {
        if ((uint)fVar7 < 0x4b800000) {
          if (0x3f7fffff < (uint)fVar7) {
            uVar6 = 0x96 - ((int)fVar7 >> 0x17);
            uVar4 = (int)fVar7 >> (uVar6 & 0xff);
            if ((float)(uVar4 << (uVar6 & 0xff)) == fVar7) {
              iVar3 = 2 - (uVar4 & 1);
            }
            goto LAB_0caa7616;
          }
          if (param_2 == 2.0) goto LAB_0caa787e;
        }
        else {
          if (fVar7 == INFINITY) goto LAB_0caa7814;
          iVar3 = 2;
        }
      }
      else {
        if (fVar7 == INFINITY) {
LAB_0caa7814:
          if (fVar8 == 1.0) {
            return 1.0;
          }
          if ((uint)fVar8 < 0x3f800001) {
            if (-1 < (int)param_2) {
              return 0.0;
            }
            return -param_2;
          }
          return (float)((uint)(-1 < (int)param_2) * (int)param_2);
        }
LAB_0caa7616:
        if (fVar7 == 1.0) {
          if (-1 < (int)param_2) {
            return param_1;
          }
          return 1.0 / param_1;
        }
        if (param_2 == 2.0) {
LAB_0caa787e:
          return param_1 * param_1;
        }
        if ((param_2 == 0.5) && (-1 < (int)param_1)) {
          return SQRT(param_1);
        }
      }
      iVar2 = FUN_0caa3d34(param_1);
      fVar10 = extraout_s0;
      if ((fVar8 == INFINITY) || (uVar4 = (uint)(fVar8 == 0.0), fVar8 == 0.0)) {
        if ((int)param_2 < 0) {
          fVar10 = 1.0 / extraout_s0;
        }
        if (-1 < (int)param_1) {
          return fVar10;
        }
LAB_0caa7894:
        if (iVar3 != 1) {
          return fVar10;
        }
        return -fVar10;
      }
      if (fVar8 == 1.0) {
        if ((int)param_2 < 0) {
          fVar10 = 1.0 / extraout_s0;
        }
        if (-1 < (int)param_1) {
          return fVar10;
        }
        if (iVar3 == 0) {
          return (fVar10 - fVar10) / (fVar10 - fVar10);
        }
        goto LAB_0caa7894;
      }
      if (iVar3 == 0 && (int)param_1 < 0) {
        return (param_1 - param_1) / (param_1 - param_1);
      }
      if (0x4d000000 < (uint)fVar7) {
        if ((uint)fVar8 < 0x3f7ffff4) {
          if ((int)param_2 < 0) {
LAB_0caa7b36:
            iVar2 = 0;
LAB_0caa7b38:
            fVar7 = 1.5845633e+29;
            goto LAB_0caa6738;
          }
        }
        else {
          if ((uint)fVar8 < 0x3f800008) {
            fVar8 = extraout_s0 - 1.0;
            fVar10 = -(fVar8 * fVar8 * (-(-fVar8 * 0.25 + 0.33333334) * fVar8 + 0.5) * 1.442695) +
                     fVar8 * 7.0526075e-06;
            fVar7 = (float)((uint)(fVar10 + fVar8 * 1.442688) & 0xfffff000);
            fVar10 = fVar10 - (fVar7 + -fVar8 * 1.442688);
            goto LAB_0caa76d6;
          }
          if (0 < (int)param_2) goto LAB_0caa7b36;
        }
        iVar2 = 0;
LAB_0caa7b1e:
        fVar7 = 2.524355e-29;
LAB_0caa6738:
        fVar8 = fVar7;
        if (iVar2 != 0) {
          fVar8 = -fVar7;
        }
        puVar1 = (undefined4 *)FUN_0ca40254();
        *puVar1 = 0x22;
        return fVar8 * fVar7;
      }
      if (((uint)param_1 & 0x7f800000) == 0) {
        uVar4 = 0xffffffe8;
        fVar8 = extraout_s0 * 16777216.0;
      }
      uVar6 = (uint)fVar8 & 0x7fffff;
      iVar2 = ((int)fVar8 >> 0x17) + -0x7f + uVar4;
      fVar7 = (float)(uVar6 | 0x3f800000);
      if (uVar6 < 0x1cc472) {
        fVar10 = 0.0;
        fVar13 = 1.0;
        iVar5 = 0;
        fVar8 = fVar10;
      }
      else if (uVar6 < 0x5db3d7) {
        fVar13 = 1.5;
        fVar10 = 1.5632208e-06;
        iVar5 = 0x200000;
        fVar8 = 0.58496094;
      }
      else {
        fVar10 = 0.0;
        fVar13 = 1.0;
        iVar2 = iVar2 + 1;
        fVar7 = (float)((int)fVar7 - 0x800000);
        iVar5 = 0;
        fVar8 = fVar10;
      }
      fVar15 = 1.0 / (fVar7 + fVar13);
      fVar12 = (float)(((int)fVar7 >> 1 | 0x20000000U) + 0x40000 + iVar5);
      fVar9 = (fVar7 - fVar13) * fVar15;
      fVar11 = fVar9 * fVar9;
      fVar14 = (float)((uint)fVar9 & 0xfffff000);
      fVar15 = ((fVar7 - fVar13) + -fVar14 * fVar12 + -fVar14 * (fVar7 - (fVar12 - fVar13))) *
               fVar15;
      fVar13 = (fVar9 + fVar14) * fVar15 +
               fVar11 * fVar11 *
               (((((fVar11 * 0.20697501 + 0.23066075) * fVar11 + 0.27272812) * fVar11 + 0.33333334)
                 * fVar11 + 0.42857143) * fVar11 + 0.6);
      fVar7 = (float)((uint)(fVar14 * fVar14 + 3.0 + fVar13) & 0xfffff000);
      fVar12 = (fVar13 - ((fVar7 - 3.0) + -fVar14 * fVar14)) * fVar9 + fVar15 * fVar7;
      fVar13 = (float)((uint)(fVar12 + fVar14 * fVar7) & 0xfffff000);
      fVar10 = (fVar12 - (fVar13 + -fVar14 * fVar7)) * 0.9617967 + fVar13 * 4.7017384e-06 + fVar10;
      fVar7 = (float)((uint)(fVar10 + fVar13 * 0.961792 + fVar8 + (float)(longlong)iVar2) &
                     0xfffff000);
      fVar10 = fVar10 - (((fVar7 - (float)(longlong)iVar2) - fVar8) + -fVar13 * 0.961792);
LAB_0caa76d6:
      fVar13 = fVar7 * (float)((uint)param_2 & 0xfffff000);
      fVar14 = (float)((uint)(iVar3 == 1 && (int)param_1 < 0) * -0x40800000 +
                      (uint)(iVar3 != 1 || (int)param_1 >= 0) * 0x3f800000);
      fVar10 = fVar10 * param_2 + (param_2 - (float)((uint)param_2 & 0xfffff000)) * fVar7;
      fVar8 = fVar10 + fVar13;
      fVar7 = ABS(fVar8);
      if ((int)fVar8 < 1) {
        if (0x43160000 < (uint)fVar7) {
LAB_0caa7bdc:
          iVar3 = (uint)(fVar14 < 0.0) << 0x1f;
          if (iVar3 < 0) {
            iVar2 = 1;
          }
          if (-1 < iVar3) {
            iVar2 = 0;
          }
          goto LAB_0caa7b1e;
        }
        if (fVar7 == 150.0) {
          if (fVar8 - fVar13 < fVar10 == (NAN(fVar8 - fVar13) || NAN(fVar10))) goto LAB_0caa7bdc;
          uVar6 = (int)fVar8 + 0x8000;
          uVar4 = (uVar6 * 2 >> 0x18) - 0x7f;
          fVar7 = (float)(uVar6 & -0x800000 >> (uVar4 & 0xff));
          iVar3 = (int)(uVar6 & 0x7fffff | 0x800000) >> (0x17 - uVar4 & 0xff);
        }
        else {
LAB_0caa7722:
          if ((uint)fVar7 < 0x3f000001) {
            iVar2 = 0;
            iVar3 = 0;
            goto LAB_0caa772e;
          }
          uVar4 = (0x800000 >> (((int)fVar7 >> 0x17) - 0x7eU & 0xff)) + (int)fVar8;
          uVar6 = (uVar4 * 2 >> 0x18) - 0x7f;
          fVar7 = (float)(-0x800000 >> (uVar6 & 0xff) & uVar4);
          iVar3 = (int)(uVar4 & 0x7fffff | 0x800000) >> (0x17 - uVar6 & 0xff);
          if (-1 < (int)fVar8) goto LAB_0caa7af4;
        }
        iVar3 = -iVar3;
      }
      else {
        if (0x43000000 < (uint)fVar7) {
LAB_0caa7bcc:
          iVar3 = (uint)(fVar14 < 0.0) << 0x1f;
          if (iVar3 < 0) {
            iVar2 = 1;
          }
          if (-1 < iVar3) {
            iVar2 = 0;
          }
          goto LAB_0caa7b38;
        }
        if (fVar7 != 128.0) goto LAB_0caa7722;
        fVar12 = fVar8 - fVar13;
        fVar7 = fVar10 + 4.2995666e-08;
        if (fVar7 != fVar12 && fVar7 < fVar12 == (NAN(fVar7) || NAN(fVar12))) goto LAB_0caa7bcc;
        uVar6 = (int)fVar8 + 0x8000;
        uVar4 = ((int)uVar6 >> 0x17) - 0x7f;
        fVar7 = (float)(uVar6 & -0x800000 >> (uVar4 & 0xff));
        iVar3 = (int)(uVar6 & 0x7fffff | 0x800000) >> (0x17 - uVar4 & 0xff);
      }
LAB_0caa7af4:
      fVar13 = fVar13 - fVar7;
      iVar2 = iVar3 << 0x17;
      fVar8 = fVar10 + fVar13;
LAB_0caa772e:
      fVar8 = (float)((uint)fVar8 & 0xfffff000);
      fVar13 = fVar8 * 1.4286065e-06 + (fVar10 - (fVar8 - fVar13)) * 0.6931472;
      fVar10 = fVar13 + fVar8 * 0.69314575;
      fVar7 = fVar10 * fVar10;
      fVar13 = fVar13 - (fVar10 + -fVar8 * 0.69314575);
      fVar7 = fVar10 + -((((fVar7 * 4.138137e-08 + -1.6533902e-06) * fVar7 + 6.613756e-05) * fVar7 +
                         -0.0027777778) * fVar7 + 0.16666667) * fVar7;
      fVar7 = (float)((int)(1.0 - (((fVar10 * fVar7) / (fVar7 - 2.0) - (fVar13 + fVar10 * fVar13)) -
                                  fVar10)) + iVar2);
      if ((int)fVar7 < 0x800000) {
        fVar7 = (float)FUN_0caa5014(iVar3);
      }
      return fVar7 * fVar14;
    }
    if (param_1 != 1.0) goto LAB_0caa75d2;
    uVar4 = (uint)param_2 ^ 0x400000;
  }
  if (uVar4 * 2 < 0xff800001) {
    return 1.0;
  }
LAB_0caa75d2:
  return param_1 + param_2;
}


