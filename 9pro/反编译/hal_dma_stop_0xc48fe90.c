// hal_dma_stop @ 0xc48fe90  (thumb)

float hal_dma_stop(float param_1,float param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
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
    uVar5 = (uint)param_1 ^ 0x400000;
  }
  else {
    fVar8 = ABS(param_1);
    if (((uint)fVar8 < 0x7f800001) && ((uint)fVar7 < 0x7f800001)) {
      iVar3 = 0;
      if ((int)param_1 < 0) {
        if (0x4b7fffff < (uint)fVar7) {
          iVar3 = 2;
          goto LAB_0c48ff0c;
        }
        if ((0x3f7fffff < (uint)fVar7) &&
           (uVar6 = 0x96 - ((int)fVar7 >> 0x17), uVar5 = (int)fVar7 >> (uVar6 & 0xff),
           (float)(uVar5 << (uVar6 & 0xff)) == fVar7)) {
          iVar3 = 2 - (uVar5 & 1);
        }
      }
      else {
LAB_0c48ff0c:
        if (fVar7 == INFINITY) {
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
      }
      if (fVar7 == 1.0) {
        if (-1 < (int)param_2) {
          return param_1;
        }
        return 1.0 / param_1;
      }
      if (param_2 == 2.0) {
        return param_1 * param_1;
      }
      if ((-1 < (int)param_1) && (param_2 == 0.5)) {
        return SQRT(param_1);
      }
      iVar2 = FUN_0c48c2d4();
      if ((((uint)param_1 & 0x3fffffff) == 0x3f800000) ||
         (uVar5 = (uint)(fVar8 == 0.0), fVar8 == 0.0)) {
        fVar7 = extraout_s0;
        if ((int)param_2 < 0) {
          fVar7 = 1.0 / extraout_s0;
        }
        if (-1 < (int)param_1) {
          return fVar7;
        }
        if (fVar8 == 1.0 && iVar3 == 0) {
          return (fVar7 - fVar7) / (fVar7 - fVar7);
        }
        if (iVar3 != 1) {
          return fVar7;
        }
        return -fVar7;
      }
      if (iVar3 == 0 && (int)param_1 < 0) {
        return (param_1 - param_1) / (param_1 - param_1);
      }
      if (0x4d000000 < (uint)fVar7) {
        if ((uint)fVar8 < 0x3f7ffff4) {
          if ((int)param_2 < 0) {
LAB_0c490422:
            iVar2 = 0;
LAB_0c490424:
            fVar7 = 1.5845633e+29;
            goto LAB_0c48f1ac;
          }
        }
        else {
          if ((uint)fVar8 < 0x3f800008) {
            fVar8 = extraout_s0 - 1.0;
            fVar13 = -(fVar8 * fVar8 * (-(-fVar8 * 0.25 + 0.33333334) * fVar8 + 0.5) * 1.442695) +
                     fVar8 * 7.0526075e-06;
            fVar7 = (float)((uint)(fVar13 + fVar8 * 1.442688) & 0xfffff000);
            fVar13 = fVar13 - (fVar7 + -fVar8 * 1.442688);
            goto LAB_0c49000e;
          }
          if (0 < (int)param_2) goto LAB_0c490422;
        }
        iVar2 = 0;
LAB_0c49040a:
        fVar7 = 2.524355e-29;
LAB_0c48f1ac:
        fVar8 = fVar7;
        if (iVar2 != 0) {
          fVar8 = -fVar7;
        }
        puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        *puVar1 = 0x22;
        return fVar8 * fVar7;
      }
      if (((uint)param_1 & 0x7f800000) == 0) {
        uVar5 = 0xffffffe8;
        fVar8 = extraout_s0 * 16777216.0;
      }
      uVar6 = (uint)fVar8 & 0x7fffff;
      iVar4 = ((int)fVar8 >> 0x17) + -0x7f + uVar5;
      fVar7 = (float)(uVar6 | 0x3f800000);
      if (uVar6 < 0x1cc472) {
        fVar13 = 0.0;
        fVar12 = 1.0;
        iVar2 = 0;
        fVar8 = fVar13;
      }
      else if (uVar6 < 0x5db3d7) {
        fVar12 = 1.5;
        fVar13 = 1.5632208e-06;
        iVar2 = 0x200000;
        fVar8 = 0.58496094;
      }
      else {
        fVar13 = 0.0;
        fVar12 = 1.0;
        iVar4 = iVar4 + 1;
        fVar7 = (float)((int)fVar7 - 0x800000);
        iVar2 = 0;
        fVar8 = fVar13;
      }
      fVar15 = 1.0 / (fVar7 + fVar12);
      fVar11 = (float)(((int)fVar7 >> 1 | 0x20000000U) + 0x40000 + iVar2);
      fVar9 = (fVar7 - fVar12) * fVar15;
      fVar10 = fVar9 * fVar9;
      fVar14 = (float)((uint)fVar9 & 0xfffff000);
      fVar15 = ((fVar7 - fVar12) + -fVar14 * fVar11 + -fVar14 * (fVar7 - (fVar11 - fVar12))) *
               fVar15;
      fVar12 = (fVar9 + fVar14) * fVar15 +
               fVar10 * fVar10 *
               (((((fVar10 * 0.20697501 + 0.23066075) * fVar10 + 0.27272812) * fVar10 + 0.33333334)
                 * fVar10 + 0.42857143) * fVar10 + 0.6);
      fVar7 = (float)((uint)(fVar14 * fVar14 + 3.0 + fVar12) & 0xfffff000);
      fVar11 = (fVar12 - ((fVar7 - 3.0) + -fVar14 * fVar14)) * fVar9 + fVar15 * fVar7;
      fVar12 = (float)((uint)(fVar11 + fVar14 * fVar7) & 0xfffff000);
      fVar13 = (fVar11 - (fVar12 + -fVar14 * fVar7)) * 0.9617967 + fVar12 * 4.7017384e-06 + fVar13;
      fVar7 = (float)((uint)(fVar13 + fVar12 * 0.961792 + fVar8 + (float)(longlong)iVar4) &
                     0xfffff000);
      fVar13 = fVar13 - (((fVar7 - (float)(longlong)iVar4) - fVar8) + -fVar12 * 0.961792);
LAB_0c49000e:
      fVar14 = (float)((uint)(iVar3 == 1 && (int)param_1 < 0) * -0x40800000 +
                      (uint)(iVar3 != 1 || (int)param_1 >= 0) * 0x3f800000);
      fVar12 = fVar7 * (float)((uint)param_2 & 0xfffff000);
      fVar13 = fVar13 * param_2 + (param_2 - (float)((uint)param_2 & 0xfffff000)) * fVar7;
      fVar8 = fVar13 + fVar12;
      fVar7 = ABS(fVar8);
      if ((int)fVar8 < 1) {
        if (0x43160000 < (int)fVar7) {
LAB_0c4904cc:
          iVar3 = (uint)(fVar14 < 0.0) << 0x1f;
          if (iVar3 < 0) {
            iVar2 = 1;
          }
          if (-1 < iVar3) {
            iVar2 = 0;
          }
          goto LAB_0c49040a;
        }
        if (fVar7 == 150.0) {
          if (fVar8 - fVar12 < fVar13 == (NAN(fVar8 - fVar12) || NAN(fVar13))) goto LAB_0c4904cc;
          uVar6 = (int)fVar8 + 0x8000;
          uVar5 = (uVar6 * 2 >> 0x18) - 0x7f;
          fVar7 = (float)(-0x800000 >> (uVar5 & 0xff) & uVar6);
          iVar3 = (int)(uVar6 & 0x7fffff | 0x800000) >> (0x17 - uVar5 & 0xff);
          if (-1 < (int)fVar8) goto LAB_0c4903d6;
        }
        else {
          if ((int)fVar7 < 0x3f000001) {
LAB_0c49006a:
            iVar2 = 0;
            iVar3 = 0;
            goto LAB_0c49006e;
          }
          uVar5 = (0x800000 >> (((int)fVar7 >> 0x17) - 0x7eU & 0xff)) + (int)fVar8;
          uVar6 = (uVar5 * 2 >> 0x18) - 0x7f;
          fVar7 = (float)(-0x800000 >> (uVar6 & 0xff) & uVar5);
          iVar3 = (int)(uVar5 & 0x7fffff | 0x800000) >> (0x17 - uVar6 & 0xff);
        }
        iVar3 = -iVar3;
      }
      else {
        if (0x43000000 < (int)fVar7) {
LAB_0c49047e:
          iVar3 = (uint)(fVar14 < 0.0) << 0x1f;
          if (iVar3 < 0) {
            iVar2 = 1;
          }
          if (-1 < iVar3) {
            iVar2 = 0;
          }
          goto LAB_0c490424;
        }
        if (fVar7 == 128.0) {
          fVar11 = fVar8 - fVar12;
          fVar7 = fVar13 + 4.2995666e-08;
          if (fVar7 != fVar11 && fVar7 < fVar11 == (NAN(fVar7) || NAN(fVar11))) goto LAB_0c49047e;
          uVar6 = (int)fVar8 + 0x8000;
          uVar5 = (uVar6 * 2 >> 0x18) - 0x7f;
          fVar7 = (float)(uVar6 & -0x800000 >> (uVar5 & 0xff));
          iVar3 = (int)(uVar6 & 0x7fffff | 0x800000) >> (0x17 - uVar5 & 0xff);
        }
        else {
          if ((int)fVar7 < 0x3f000001) goto LAB_0c49006a;
          uVar5 = (0x800000 >> (((int)fVar7 >> 0x17) - 0x7eU & 0xff)) + (int)fVar8;
          uVar6 = ((int)uVar5 >> 0x17) - 0x7f;
          fVar7 = (float)(-0x800000 >> (uVar6 & 0xff) & uVar5);
          iVar3 = (int)(uVar5 & 0x7fffff | 0x800000) >> (0x17 - uVar6 & 0xff);
        }
      }
LAB_0c4903d6:
      fVar12 = fVar12 - fVar7;
      iVar2 = iVar3 << 0x17;
      fVar8 = fVar13 + fVar12;
LAB_0c49006e:
      fVar8 = (float)((uint)fVar8 & 0xfffff000);
      fVar12 = fVar8 * 1.4286065e-06 + (fVar13 - (fVar8 - fVar12)) * 0.6931472;
      fVar13 = fVar12 + fVar8 * 0.69314575;
      fVar7 = fVar13 * fVar13;
      fVar12 = fVar12 - (fVar13 + -fVar8 * 0.69314575);
      fVar7 = fVar13 + -((((fVar7 * 4.138137e-08 + -1.6533902e-06) * fVar7 + 6.613756e-05) * fVar7 +
                         -0.0027777778) * fVar7 + 0.16666667) * fVar7;
      fVar7 = (float)((int)(1.0 - (((fVar13 * fVar7) / (fVar7 - 2.0) - (fVar12 + fVar13 * fVar12)) -
                                  fVar13)) + iVar2);
      if ((int)fVar7 < 0x800000) {
        fVar7 = (float)FUN_0c48da48(iVar3);
      }
      return fVar7 * fVar14;
    }
    if (param_1 != 1.0) goto LAB_0c48feb8;
    uVar5 = (uint)param_2 ^ 0x400000;
  }
  if (uVar5 * 2 < 0xff800001) {
    return 1.0;
  }
LAB_0c48feb8:
  return param_1 + param_2;
}


