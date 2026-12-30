// FUN_0c4196e0 @ 0xc4196e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * FUN_0c4196e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte *param_4,
                   byte *param_5,float *param_6,int param_7)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  float *pfVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  byte bVar19;
  float *pfVar20;
  uint uVar21;
  bool bVar22;
  bool bVar23;
  float fVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  float extraout_s11;
  float extraout_s14;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  float afStack_64 [4];
  
  param_4[0] = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  param_4[4] = 0;
  param_4[5] = 0;
  param_4[6] = 0;
  param_4[7] = 0;
  param_4[8] = 0;
  param_4[9] = 0;
  param_4[10] = 0;
  param_4[0xb] = 0;
  param_4[0xc] = 0;
  param_4[0xd] = 0;
  param_4[0xe] = 0;
  param_4[0xf] = 0;
  param_4[0x10] = 0;
  param_4[0x11] = 0;
  param_4[0x12] = 0;
  param_4[0x13] = 0;
  if (param_5 == (byte *)0x0) {
    return param_4;
  }
  *(int *)(param_5 + 0xa8) = *(int *)(param_5 + 0xa8) + 1;
  *(float **)(param_5 + 8) = param_6;
  *(int *)(param_5 + 0xc) = param_7;
  pfVar9 = param_6;
  fVar24 = (float)FUN_0c3f0954(*(undefined4 *)(param_5 + 0x30));
  uVar25 = FUN_0c3f0954(param_2,*(undefined4 *)(param_5 + 0x34));
  uVar26 = FUN_0c3f0954(param_3,*(undefined4 *)(param_5 + 0x38));
  if (param_5[0xac] == 0) {
    *(float *)(param_5 + 0xb8) = fVar24;
    param_5[0xac] = 1;
    fVar31 = fVar24;
  }
  else {
    fVar31 = *(float *)(param_5 + 0xb4);
  }
  fVar31 = fVar24 * 0.02 + fVar31 * 0.98;
  *(float *)(param_5 + 0xb4) = fVar31;
  if (*param_5 == 2) {
    bVar19 = 2;
    if (param_5[0xad] == 0) {
      if ((int)((uint)(fVar31 < fVar24) << 0x1f) < 0) {
        *(float *)(param_5 + 0xc0) = fVar24;
        fVar27 = *(float *)(param_5 + 0xb8);
        iVar6 = *(int *)(param_5 + 0x5c);
        iVar5 = *(int *)(param_5 + 0x68);
        param_5[0xad] = 1;
      }
      else {
        fVar27 = *(float *)(param_5 + 0xb8);
        iVar6 = *(int *)(param_5 + 0x5c);
        iVar5 = *(int *)(param_5 + 0x68);
      }
    }
    else {
      fVar27 = *(float *)(param_5 + 0xb8);
      if ((fVar24 <= fVar27) &&
         (fVar28 = *(float *)(param_5 + 0xbc),
         fVar27 != fVar28 && fVar27 < fVar28 == (NAN(fVar27) || NAN(fVar28)))) {
        fVar28 = *(float *)(param_5 + 0xc0);
        if (fVar27 != fVar28 && fVar27 < fVar28 == (NAN(fVar27) || NAN(fVar28))) {
          *(float *)(param_5 + 0xc0) = fVar27;
        }
      }
      iVar5 = *(int *)(param_5 + 0xc4);
      *(int *)(param_5 + 0xc4) = iVar5 + 1;
      if ((fVar31 == fVar24 || fVar31 < fVar24 != (NAN(fVar31) || NAN(fVar24))) ||
         (fVar28 = fVar31 - fVar24, fVar28 == 0.55 || fVar28 < 0.55 != NAN(fVar28))) {
        iVar6 = *(int *)(param_5 + 0x5c);
        iVar5 = *(int *)(param_5 + 0x68);
      }
      else {
        analysis_forcast_off_ui_data((float)(longlong)(iVar5 + 1),*(undefined4 *)(param_5 + 0xd4));
        iVar5 = *(int *)(param_5 + 0xd4);
        fVar27 = (float)FUN_0c3f46dc(iVar5);
        fVar27 = (fVar27 / (float)(longlong)*(int *)(iVar5 + 4)) * 0.6;
        uVar2 = *(uint *)(param_5 + 0xd0);
        uVar17 = *(uint *)(param_5 + 0xa8);
        if ((int)((uint)(fVar27 < 6.0) << 0x1f) < 0) {
          fVar27 = 6.0;
        }
        iVar5 = *(int *)(param_5 + 0xb0);
        bVar22 = uVar17 < uVar2;
        if (bVar22) {
          uVar2 = *(uint *)(param_5 + 0xcc);
        }
        if (bVar22) {
          iVar6 = uVar2 - 1;
        }
        else {
          iVar6 = uVar17 - uVar2;
        }
        if ((iVar5 - 1U < 0x77) && ((int)((uint)(*(float *)(param_5 + 0xc0) < 6.2) << 0x1f) < 0)) {
          iVar7 = (uint)((float)(longlong)iVar6 < (float)(longlong)iVar5 * 0.6) << 0x1f;
          if (iVar7 < 0) {
            iVar5 = 1;
          }
          if (-1 < iVar7) {
            iVar5 = 0;
          }
        }
        else {
          iVar5 = 0;
        }
        if (param_5[0xae] != 0) {
          iVar5 = 0;
        }
        fVar28 = (float)(longlong)*(int *)(param_5 + 0xc4);
        param_5[0xae] = (byte)iVar5;
        if ((fVar28 < fVar27 == (NAN(fVar28) || NAN(fVar27))) &&
           ((fVar31 = *(float *)(param_5 + 0xc0) - fVar31,
            fVar31 != 1.5 && fVar31 < 1.5 == NAN(fVar31) ||
            ((fVar31 != 0.9 && fVar31 < 0.9 == NAN(fVar31) && (iVar5 == 0)))))) {
          if ((100 < *(int *)(param_5 + 0xc4)) ||
             ((iVar7 = *(int *)(param_5 + 0x60), *(int *)(param_5 + 0xcc) < iVar6 && (2 < iVar7))))
          {
            if (param_5[100] != 0) {
              city_list_create(2,0x2c76a048,0x2c76a030,0x49,0x2c76a048,uVar17,iVar6,
                               *(undefined4 *)(param_5 + 0xcc),*(undefined4 *)(param_5 + 0x5c));
              *(int *)(param_5 + 0x6c) = *(int *)(param_5 + 0x6c) + 1;
            }
            iVar5 = *(int *)(param_5 + 0xd8);
            param_5[0x60] = 0;
            param_5[0x61] = 0;
            param_5[0x62] = 0;
            param_5[99] = 0;
            param_5[100] = 0;
            param_5[0xcc] = 0x3c;
            param_5[0xcd] = 0;
            param_5[0xce] = 0;
            param_5[0xcf] = 0;
            param_5[0x70] = 0;
            param_5[0x71] = 0;
            param_5[0x72] = 0;
            param_5[0x73] = 0;
            param_5[0x78] = 0;
            param_5[0x79] = 0;
            param_5[0x7a] = 0;
            param_5[0x7b] = 0;
            param_5[0xb0] = 0;
            param_5[0xb1] = 0;
            param_5[0xb2] = 0;
            param_5[0xb3] = 0;
            if (iVar5 == 0) {
              city_list_create(4,0x2c75c420,0x2c75c3fc,0x45,0x2c75c420,0x2c75c448,0x5b,0x2c75c4a4);
            }
            else {
              *(undefined4 *)(iVar5 + 0xc) = 0;
              *(undefined4 *)(iVar5 + 4) = 0;
            }
            iVar5 = *(int *)(param_5 + 0xd4);
            param_5[200] = 0;
            param_5[0xc9] = 0;
            param_5[0xca] = 0;
            param_5[0xcb] = 0;
            if (0 < *(int *)(iVar5 + 8)) {
              iVar6 = 0;
              do {
                analysis_forcast_off_ui_data(0x40c00000,iVar5);
                iVar6 = iVar6 + 1;
              } while (iVar6 < *(int *)(iVar5 + 8));
            }
            goto FUN_0c41a350;
          }
          *(int *)(param_5 + 0xb0) = iVar6;
          iVar14 = iVar7 + 1;
          *(uint *)(param_5 + 0xd0) = uVar17;
          *(int *)(param_5 + 0x60) = iVar14;
          if (param_5[100] == 0) {
            if (iVar14 != 1 && iVar7 < 0 == SBORROW4(iVar14,1)) {
              param_5[100] = 1 < iVar14;
              iVar6 = *(int *)(param_5 + 0x5c) + iVar14;
            }
            else {
              iVar6 = *(int *)(param_5 + 0x5c);
            }
            iVar5 = *(int *)(param_5 + 0x68);
            if (iVar14 != 1 && iVar7 < 0 == SBORROW4(iVar14,1)) {
              *(int *)(param_5 + 0x5c) = iVar6;
            }
            *(float **)(param_5 + 0x20) = param_6;
            *(int *)(param_5 + 0x24) = param_7;
          }
          else {
            *(int *)(param_5 + 0x5c) = *(int *)(param_5 + 0x5c) + 1;
            fVar31 = (float)FUN_0c4868f8((int)param_6 - (int)*(float **)(param_5 + 0x20),
                                         (param_7 - *(int *)(param_5 + 0x24)) -
                                         (uint)(param_6 < *(float **)(param_5 + 0x20)));
            fVar31 = fVar31 / _FUN_0c41a588;
            if (fVar31 != 0.5 && fVar31 < 0.5 == NAN(fVar31)) {
              *(float **)(param_5 + 0x20) = param_6;
              *(int *)(param_5 + 0x24) = param_7;
              analysis_forcast_off_ui_data(*(undefined4 *)(param_5 + 0xd8));
              if (*(int *)(*(int *)(param_5 + 0xd8) + 4) == *(int *)(*(int *)(param_5 + 0xd8) + 8))
              {
                fVar31 = (float)draw_focusv2_navigation_detail_page();
                uVar17 = (uint)(0.0 < 60.0 / fVar31) * (int)(60.0 / fVar31);
                *(uint *)(param_5 + 0x78) = uVar17;
                if (*(uint *)(param_5 + 0x70) != 0) {
                  fVar31 = (float)uVar17 * 0.5 + (float)*(uint *)(param_5 + 0x70) * 0.5;
                  *(uint *)(param_5 + 0x78) = (uint)(0.0 < fVar31) * (int)fVar31;
                }
              }
              else {
                param_5[0x78] = 0;
                param_5[0x79] = 0;
                param_5[0x7a] = 0;
                param_5[0x7b] = 0;
              }
            }
            iVar5 = *(int *)(param_5 + 0xd4);
            *(undefined4 *)(param_5 + 0x70) = *(undefined4 *)(param_5 + 0x78);
            fVar31 = (float)FUN_0c3f46dc(iVar5);
            iVar5 = (int)((fVar31 / (float)(longlong)*(int *)(iVar5 + 4)) * 2.0 + 60.0);
            if (0x95 < iVar5) {
              iVar5 = 0x96;
            }
            iVar7 = *(int *)(param_5 + 0x60);
            iVar14 = *(int *)(param_5 + 0x68);
            *(int *)(param_5 + 0xcc) = iVar5;
            if (iVar14 < iVar7) {
              iVar6 = *(int *)(param_5 + 0x5c);
              iVar5 = iVar7;
            }
            else {
              iVar6 = *(int *)(param_5 + 0x5c);
              iVar5 = iVar14;
            }
            if (iVar14 < iVar7) {
              *(int *)(param_5 + 0x68) = iVar7;
            }
          }
        }
        else {
FUN_0c41a350:
          iVar6 = *(int *)(param_5 + 0x5c);
          iVar5 = *(int *)(param_5 + 0x68);
        }
        fVar27 = *(float *)(param_5 + 0xb8);
        bVar19 = *param_5;
        param_5[0xad] = 0;
        param_5[0xc4] = 0;
        param_5[0xc5] = 0;
        param_5[0xc6] = 0;
        param_5[199] = 0;
      }
    }
    bVar22 = iVar6 < 0;
    if (bVar22) {
      iVar6 = 0;
    }
    if (bVar22) {
      *(int *)(param_5 + 0x5c) = iVar6;
    }
    iVar7 = iVar6;
    if (iVar6 < iVar5) {
      iVar7 = iVar5;
    }
    if (iVar6 < iVar5) {
      *(int *)(param_5 + 0x5c) = iVar5;
    }
    uVar25 = *(undefined4 *)(param_5 + 0x6c);
    pfVar9 = (float *)(iVar7 << 1);
    pfVar8 = (float *)(iVar5 << 1);
    uVar17 = *(int *)(param_5 + 0x78) << 1;
    goto LAB_0c4197da;
  }
  uVar4 = *(undefined4 *)(param_5 + 0xc);
  uVar17 = (uint)param_5[0x50];
  param_5[0x50] = param_5[0x50] + 1;
  puVar12 = (undefined4 *)(*(int *)(param_5 + 0x54) + uVar17 * 8);
  *puVar12 = *(undefined4 *)(param_5 + 8);
  puVar12[1] = uVar4;
  *(float *)(**(int **)(param_5 + 0x58) + uVar17 * 4) = fVar24;
  *(undefined4 *)(*(int *)(*(int *)(param_5 + 0x58) + 4) + uVar17 * 4) = uVar25;
  *(undefined4 *)(*(int *)(*(int *)(param_5 + 0x58) + 8) + uVar17 * 4) = uVar26;
  bVar19 = *param_5;
  if (bVar19 == 3) {
    uVar2 = (uint)*(ushort *)(param_5 + 0x80);
    if (uVar17 == uVar2 - 1) {
      puVar12 = *(undefined4 **)(param_5 + 0x58);
      FUN_0c416eb8(*puVar12,uVar2);
      uVar25 = FUN_0c416eb8(puVar12[1]);
      uVar32 = FUN_0c416eb8(uVar25,uVar25,puVar12[2]);
      afStack_64[1] = (float)((ulonglong)uVar32 >> 0x20);
      afStack_64[0] = extraout_s11;
      afStack_64[2] = (float)(int)uVar32;
      uVar3 = (uint)param_5[0x7d];
      pfVar9 = afStack_64 + uVar3 + 3;
      fVar31 = afStack_64[uVar3];
      if (((int)((uint)(fVar31 < *(float *)(param_5 + 0x98)) << 0x1f) < 0) &&
         (uVar10 = FUN_0c416d9c(extraout_s11,afStack_64[1],(int)uVar32,3), fVar31 = extraout_s14,
         uVar3 != uVar10)) {
        param_5[0x7d] = (byte)uVar10;
        FUN_0c416f18(param_5);
        fVar31 = afStack_64[uVar10];
        uVar3 = uVar10;
      }
      if ((int)((uint)(*(float *)(param_5 + 0x9c) < fVar31) << 0x1f) < 0) {
        pfVar9 = (float *)puVar12[uVar3];
        if (uVar2 < 2) {
          fVar27 = *pfVar9;
        }
        else {
          fVar27 = *pfVar9;
          pfVar9 = pfVar9 + 1;
          pfVar8 = pfVar9;
          uVar3 = 1;
          fVar28 = fVar27;
          do {
            uVar10 = uVar3;
            fVar29 = *pfVar8;
            pfVar8 = pfVar8 + 1;
            uVar3 = uVar10 + 1;
            if ((int)((uint)(fVar29 < fVar28) << 0x1f) < 0) {
              fVar28 = fVar29;
            }
          } while (uVar2 != uVar3);
          uVar2 = 1;
          do {
            fVar28 = *pfVar9;
            pfVar9 = pfVar9 + 1;
            bVar22 = fVar28 < fVar27 == (NAN(fVar28) || NAN(fVar27));
            fVar27 = (float)((uint)(fVar28 != fVar27 && bVar22) * (int)fVar28 +
                            (uint)(fVar28 == fVar27 || !bVar22) * (int)fVar27);
            bVar22 = uVar2 != uVar10;
            uVar2 = uVar2 + 1;
          } while (bVar22);
        }
        fVar31 = (float)FUN_0c417154(fVar31,fVar27,3);
        *(float *)(param_5 + 0xa4) = fVar31;
        uVar2 = (uint)*(ushort *)(param_5 + 0x80);
        piVar18 = (int *)(*(int *)(param_5 + 0x58) + (uint)param_5[0x7d] * 4);
        fVar27 = 0.0;
        pfVar9 = *(float **)(*(int *)(param_5 + 0x58) + (uint)param_5[0x7d] * 4);
        if (uVar2 != 0) {
          uVar3 = 0;
          do {
            fVar28 = *pfVar9;
            pfVar9 = pfVar9 + 1;
            uVar3 = uVar3 + 1;
            fVar27 = fVar27 + fVar28;
          } while (uVar2 != uVar3);
        }
        fVar27 = fVar27 / (float)(longlong)(int)uVar2;
        pfVar8 = (float *)(uint)*param_5;
        *(float *)(param_5 + 0x90) = fVar27;
        if (pfVar8 == (float *)0x1) {
          fVar27 = fVar27 - 3.0;
          if (fVar27 != 0.0 && fVar27 < 0.0 == NAN(fVar27)) {
            fVar27 = 0.0;
          }
          *(float *)(param_5 + 0x90) = fVar27;
        }
        *(float *)(param_5 + 0x94) = fVar27;
        if (1 < uVar17) {
          uVar3 = 1;
          bVar19 = param_5[0x7f];
          do {
            fVar28 = *(float *)(param_5 + 0x44);
            fVar29 = *(float *)(*piVar18 + uVar3 * 4);
            bVar22 = fVar28 < fVar29 == (NAN(fVar28) || NAN(fVar29));
            uVar10 = bVar19 + uVar3;
            *(uint *)(param_5 + 0x44) =
                 (uint)(fVar28 != fVar29 && bVar22) * (int)fVar29 +
                 (uint)(fVar28 == fVar29 || !bVar22) * (int)fVar28;
            if ((int)uVar17 <= (int)uVar10) {
              uVar10 = uVar17;
            }
            iVar5 = *piVar18;
            uVar16 = uVar3 - bVar19;
            uVar16 = uVar16 & ~((int)uVar16 >> 0x1f);
            fVar28 = *(float *)(iVar5 + uVar16 * 4);
            pfVar9 = (float *)(uVar3 * 4);
            if ((int)uVar16 <= (int)uVar10) {
              for (pfVar13 = (float *)(uVar16 * 4 + 4 + iVar5);
                  (float *)(iVar5 + 4 + uVar10 * 4) != pfVar13; pfVar13 = pfVar13 + 1) {
                fVar29 = *pfVar13;
                bVar22 = fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28));
                fVar28 = (float)((uint)(fVar29 != fVar28 && bVar22) * (int)fVar29 +
                                (uint)(fVar29 == fVar28 || !bVar22) * (int)fVar28);
              }
            }
            fVar29 = *(float *)(iVar5 + (int)pfVar9);
            if ((fVar29 == fVar28) &&
               (fVar28 = *(float *)(param_5 + 0x94),
               fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28)))) {
              uVar10 = *(uint *)(*(int *)(param_5 + 0x54) + uVar3 * 8);
              uVar16 = *(uint *)(*(int *)(param_5 + 0x54) + uVar3 * 8 + 4);
              if (*(uint *)(param_5 + 0x14) <= uVar16 &&
                  (uint)(uVar10 <= *(uint *)(param_5 + 0x10)) <= *(uint *)(param_5 + 0x14) - uVar16)
              {
                pfVar20 = (float *)(uVar10 - *(uint *)(param_5 + 0x10));
                pfVar13 = *(float **)(param_5 + 0x8c);
                if (pfVar8 == (float *)0x1) {
                  pfVar13 = (float *)0x4b0;
                }
                if ((0 < *(int *)(param_5 + 0x60)) && (pfVar13 < pfVar20)) {
                  FUN_0c416f18(param_5);
                  fVar29 = *(float *)(*piVar18 + (int)pfVar9);
                }
                if ((*(int *)(param_5 + 0x3c) == 0) ||
                   ((pfVar9 = (float *)(uint)*(ushort *)(param_5 + 0x84), pfVar9 < pfVar20 &&
                    ((int)((uint)(fVar31 < fVar29 - *(float *)(param_5 + 0x44)) << 0x1f) < 0)))) {
                  iVar5 = *(int *)(param_5 + 0x3c) + 1;
                  *(float *)(param_5 + 0x94) = fVar27;
                  uVar15 = uVar10;
                  uVar21 = uVar16;
                  if (*(int *)(param_5 + 0x60) < (int)(uint)param_5[0x7e]) {
                    uVar15 = *(uint *)(param_5 + 0x18);
                    uVar21 = *(uint *)(param_5 + 0x1c);
                  }
                  *(uint *)(param_5 + 0x18) = uVar15;
                  *(uint *)(param_5 + 0x1c) = uVar21;
                  uVar15 = *(uint *)(param_5 + 0x48);
                  iVar7 = *(int *)(param_5 + 0x4c);
                  *(float *)(param_5 + 0x44) = fVar29;
                  iVar6 = *(int *)(param_5 + 0x60) + 1;
                  *(int *)(param_5 + 0x3c) = iVar5;
                  *(int *)(param_5 + 0x60) = iVar6;
                  if (1 < iVar6) {
                    bVar22 = uVar15 < *(uint *)(param_5 + 0x10);
                    uVar21 = uVar15 - *(uint *)(param_5 + 0x10);
                    pfVar9 = *(float **)(param_5 + 0x14);
                    uVar15 = uVar21 + uVar10;
                    iVar7 = uVar16 + ((iVar7 - (int)pfVar9) - (uint)bVar22) +
                                     (uint)CARRY4(uVar21,uVar10);
                  }
                  *(uint *)(param_5 + 0x48) = uVar15;
                  *(int *)(param_5 + 0x4c) = iVar7;
                  if ((int)(uint)param_5[0x7e] <= iVar6) {
                    if (iVar6 < *(int *)(param_5 + 0x68)) {
                      iVar6 = *(int *)(param_5 + 0x68);
                    }
                    *(int *)(param_5 + 0x68) = iVar6;
                    if (pfVar8 == (float *)0x2) {
                      *(int *)(param_5 + 0x5c) = iVar5 * 2;
                      iVar5 = FUN_0c486a24();
                      uVar15 = iVar5 + 200;
                      if (uVar15 < 400) {
                        uVar15 = 400;
                      }
                      if (0xaef < uVar15) {
                        uVar15 = 0xaf0;
                      }
                    }
                    else {
                      *(int *)(param_5 + 0x5c) = iVar5;
                      iVar5 = FUN_0c486a24();
                      if (pfVar8 == (float *)0x3) {
                        uVar15 = iVar5 + 600;
                        if (uVar15 < 0x960) {
                          uVar15 = 0x960;
                        }
                        if (*(int *)(param_5 + 0x88) + 600U <= uVar15) {
                          uVar15 = *(int *)(param_5 + 0x88) + 600U;
                        }
                      }
                      else if ((pfVar8 < (float *)0x4) && (pfVar8 == (float *)0x1)) {
                        uVar15 = iVar5 + 0xdc;
                        if (uVar15 < 400) {
                          uVar15 = 400;
                        }
                        if (0x4af < uVar15) {
                          uVar15 = 0x4b0;
                        }
                      }
                      else {
                        uVar15 = 0;
                      }
                    }
                    *(uint *)(param_5 + 0x8c) = uVar15;
                    if (pfVar20 == (float *)0x0) {
                      uVar15 = *(uint *)(param_5 + 0x78);
                    }
                    else {
                      uVar15 = 60000 / (uint)pfVar20;
                    }
                    if (pfVar8 == (float *)0x2) {
                      uVar15 = uVar15 << 1;
                    }
                    *(uint *)(param_5 + 0x78) = uVar15;
                    pfVar9 = pfVar8;
                  }
                  *(uint *)(param_5 + 0x10) = uVar10;
                  *(uint *)(param_5 + 0x14) = uVar16;
                }
              }
            }
            uVar3 = uVar3 + 1;
          } while (uVar17 != uVar3);
        }
      }
      else {
        FUN_0c416f18(param_5);
      }
      uVar3 = (uint)*(ushort *)(param_5 + 0x82);
      uVar17 = uVar3;
      if (uVar3 < uVar2) {
        do {
          puVar12 = (undefined4 *)(*(int *)(param_5 + 0x54) + uVar17 * 8);
          puVar11 = (undefined4 *)(*(int *)(param_5 + 0x54) + (uVar17 - uVar3) * 8);
          uVar25 = puVar12[1];
          *puVar11 = *puVar12;
          puVar11[1] = uVar25;
          *(undefined4 *)(**(int **)(param_5 + 0x58) + (uVar17 - *(ushort *)(param_5 + 0x82)) * 4) =
               *(undefined4 *)(**(int **)(param_5 + 0x58) + uVar17 * 4);
          *(undefined4 *)
           (*(int *)(*(int *)(param_5 + 0x58) + 4) + (uVar17 - *(ushort *)(param_5 + 0x82)) * 4) =
               *(undefined4 *)(*(int *)(*(int *)(param_5 + 0x58) + 4) + uVar17 * 4);
          pfVar9 = (float *)(*(int *)(*(int *)(param_5 + 0x58) + 8) +
                            (uVar17 - *(ushort *)(param_5 + 0x82)) * 4);
          *pfVar9 = *(float *)(*(int *)(*(int *)(param_5 + 0x58) + 8) + uVar17 * 4);
          uVar2 = (uint)*(ushort *)(param_5 + 0x80);
          uVar17 = uVar17 + 1;
          uVar3 = (uint)*(ushort *)(param_5 + 0x82);
        } while ((int)uVar17 < (int)uVar2);
      }
      bVar19 = *param_5;
      param_5[0x50] = (char)uVar2 - (char)uVar3;
    }
  }
  else if (bVar19 == 1) {
    if (uVar17 == 0x18) {
      uVar2 = (uint)*(ushort *)(param_5 + 0x80);
      if (0x19 < uVar2) {
        iVar5 = 0;
        iVar6 = 0x19;
        do {
          puVar12 = (undefined4 *)(*(int *)(param_5 + 0x54) + iVar5);
          puVar11 = (undefined4 *)(*(int *)(param_5 + 0x54) + iVar6 * 8);
          uVar25 = puVar12[1];
          *puVar11 = *puVar12;
          puVar11[1] = uVar25;
          uVar2 = (uint)*(ushort *)(param_5 + 0x80);
          iVar6 = iVar6 + 1;
          iVar5 = iVar5 + 8;
        } while (iVar6 < (int)uVar2);
      }
      iVar5 = 0;
      do {
        if (0x19 < uVar2) {
          iVar6 = 0;
          iVar7 = 0x19;
          do {
            *(undefined4 *)(*(int *)(*(int *)(param_5 + 0x58) + iVar5) + iVar7 * 4) =
                 *(undefined4 *)(*(int *)(*(int *)(param_5 + 0x58) + iVar5) + iVar6);
            uVar2 = (uint)*(ushort *)(param_5 + 0x80);
            iVar7 = iVar7 + 1;
            iVar6 = iVar6 + 4;
          } while (iVar7 < (int)uVar2);
        }
        iVar5 = iVar5 + 4;
      } while (iVar5 != 0xc);
      uVar2 = uVar2 - 1;
    }
    else {
      pfVar9 = (float *)(uint)*(ushort *)(param_5 + 0x80);
      uVar2 = (int)pfVar9 - 1;
      if (uVar17 != uVar2) goto LAB_0c4197ba;
    }
    piVar18 = *(int **)(param_5 + 0x58);
    fVar31 = 0.0;
    pfVar13 = (float *)(*piVar18 + 100);
    pfVar8 = (float *)(*piVar18 + 200);
    pfVar9 = pfVar13;
    do {
      fVar27 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      fVar31 = fVar31 + fVar27;
    } while (pfVar8 != pfVar9);
    fVar27 = 0.0;
    do {
      fVar28 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      fVar28 = fVar28 - fVar31 / 25.0;
      if (fVar28 == 0.0 || fVar28 < 0.0 != NAN(fVar28)) {
        fVar28 = -fVar28;
      }
      fVar27 = fVar27 + fVar28;
    } while (pfVar8 != pfVar13);
    fVar31 = 0.0;
    pfVar13 = (float *)(piVar18[1] + 100);
    pfVar8 = (float *)(piVar18[1] + 200);
    pfVar9 = pfVar13;
    do {
      fVar28 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      fVar31 = fVar31 + fVar28;
    } while (pfVar8 != pfVar9);
    fVar28 = 0.0;
    do {
      fVar29 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      fVar29 = fVar29 - fVar31 / 25.0;
      if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
        fVar29 = -fVar29;
      }
      fVar28 = fVar28 + fVar29;
    } while (pfVar8 != pfVar13);
    iVar5 = piVar18[2];
    fVar31 = 0.0;
    pfVar8 = (float *)(iVar5 + 100);
    pfVar9 = pfVar8;
    do {
      fVar29 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      fVar31 = fVar31 + fVar29;
    } while ((float *)(iVar5 + 200) != pfVar9);
    fVar29 = 0.0;
    do {
      fVar30 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      fVar30 = fVar30 - fVar31 / 25.0;
      if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
        fVar30 = -fVar30;
      }
      fVar29 = fVar29 + fVar30;
    } while ((float *)(iVar5 + 200) != pfVar8);
    afStack_64[0] = fVar27 / 25.0;
    afStack_64[1] = fVar28 / 25.0;
    afStack_64[2] = fVar29 / 25.0;
    uVar17 = (uint)param_5[0x7d];
    if ((int)((uint)(afStack_64[uVar17] < *(float *)(param_5 + 0x98)) << 0x1f) < 0) {
      uVar32 = FUN_0c416d9c(*param_5);
      iVar5 = (int)((ulonglong)uVar32 >> 0x20);
      if (uVar17 == (uint)uVar32) goto LAB_0c41a358;
      param_5[0x7d] = (byte)uVar32;
      *(undefined4 *)(param_5 + 0x94) = *(undefined4 *)(param_5 + 0x90);
      param_5[0x44] = 0;
      param_5[0x45] = 0x3c;
      param_5[0x46] = 0x1c;
      param_5[0x47] = 0x46;
      *(undefined4 *)(param_5 + 0x8c) = *(undefined4 *)(param_5 + 0x88);
      iVar5 = piVar18[2];
      bVar22 = true;
    }
    else {
LAB_0c41a358:
      bVar22 = false;
    }
    FUN_0c417320(*(undefined4 *)(param_5 + 0x54),iVar5);
    FUN_0c417320(*(undefined4 *)(param_5 + 0x54),**(undefined4 **)(param_5 + 0x58),
                 *(undefined2 *)(param_5 + 0x80));
    FUN_0c417320(*(undefined4 *)(param_5 + 0x54),*(undefined4 *)(*(int *)(param_5 + 0x58) + 4),
                 *(undefined2 *)(param_5 + 0x80));
    fVar27 = *(float *)(param_5 + 0x9c);
    fVar31 = afStack_64[param_5[0x7d]];
    if (fVar31 == fVar27 || fVar31 < fVar27 != (NAN(fVar31) || NAN(fVar27))) {
      FUN_0c416f18(param_5);
    }
    else {
      iVar5 = *(int *)(*(int *)(param_5 + 0x58) + (uint)param_5[0x7d] * 4);
      fVar27 = *(float *)(iVar5 + 100);
      pfVar8 = (float *)(iVar5 + 0x68);
      pfVar9 = pfVar8;
      do {
        fVar28 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        if ((int)((uint)(fVar28 < fVar27) << 0x1f) < 0) {
          fVar27 = fVar28;
        }
      } while ((float *)(iVar5 + 200) != pfVar9);
      do {
        pfVar8 = pfVar8 + 1;
      } while ((float *)(iVar5 + 200) != pfVar8);
      uVar25 = FUN_0c417154(fVar31,*param_5);
      *(undefined4 *)(param_5 + 0xa4) = uVar25;
      fVar31 = 0.0;
      piVar18 = (int *)(*(int *)(param_5 + 0x58) + (uint)param_5[0x7d] * 4);
      iVar5 = *(int *)(*(int *)(param_5 + 0x58) + (uint)param_5[0x7d] * 4);
      pfVar9 = (float *)(iVar5 + 100);
      do {
        fVar27 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        fVar31 = fVar31 + fVar27;
      } while ((float *)(iVar5 + 200) != pfVar9);
      fVar31 = fVar31 / 25.0;
      bVar19 = *param_5;
      *(float *)(param_5 + 0x90) = fVar31;
      if (bVar19 == 1) {
        fVar31 = fVar31 - 3.0;
        if (fVar31 != 0.0 && fVar31 < 0.0 == NAN(fVar31)) {
          fVar31 = 0.0;
        }
        *(float *)(param_5 + 0x90) = fVar31;
      }
      *(float *)(param_5 + 0x94) = fVar31;
      if (0x1a < (int)uVar2) {
        iVar5 = 0x68;
        bVar1 = param_5[0x7f];
        uVar17 = 0x1a - bVar1;
        do {
          fVar27 = *(float *)(param_5 + 0x44);
          fVar28 = *(float *)(*piVar18 + iVar5);
          bVar23 = fVar27 < fVar28 == (NAN(fVar27) || NAN(fVar28));
          uVar3 = (uint)bVar1 * 2 + uVar17;
          *(uint *)(param_5 + 0x44) =
               (uint)(fVar27 != fVar28 && bVar23) * (int)fVar28 +
               (uint)(fVar27 == fVar28 || !bVar23) * (int)fVar27;
          if ((int)uVar2 <= (int)uVar3) {
            uVar3 = uVar2;
          }
          iVar6 = *piVar18;
          uVar10 = uVar17 & ~((int)uVar17 >> 0x1f);
          fVar27 = *(float *)(iVar6 + uVar10 * 4);
          if ((int)uVar10 <= (int)uVar3) {
            for (pfVar9 = (float *)(uVar10 * 4 + 4 + iVar6);
                (float *)(iVar6 + 4 + uVar3 * 4) != pfVar9; pfVar9 = pfVar9 + 1) {
              fVar28 = *pfVar9;
              bVar23 = fVar28 < fVar27 == (NAN(fVar28) || NAN(fVar27));
              fVar27 = (float)((uint)(fVar28 != fVar27 && bVar23) * (int)fVar28 +
                              (uint)(fVar28 == fVar27 || !bVar23) * (int)fVar27);
            }
          }
          fVar28 = *(float *)(iVar6 + iVar5);
          if ((fVar28 == fVar27) &&
             (fVar27 = *(float *)(param_5 + 0x94),
             fVar28 != fVar27 && fVar28 < fVar27 == (NAN(fVar28) || NAN(fVar27)))) {
            uVar10 = *(uint *)(*(int *)(param_5 + 0x54) + iVar5 * 2);
            uVar3 = *(uint *)(*(int *)(param_5 + 0x54) + iVar5 * 2 + 4);
            if (*(uint *)(param_5 + 0x14) <= uVar3 &&
                (uint)(uVar10 <= *(uint *)(param_5 + 0x10)) <= *(uint *)(param_5 + 0x14) - uVar3) {
              uVar15 = uVar10 - *(uint *)(param_5 + 0x10);
              iVar6 = *(int *)(param_5 + 0x60);
              uVar16 = *(uint *)(param_5 + 0x8c);
              if (bVar19 == 1) {
                uVar16 = 0x4b0;
              }
              if ((iVar6 < 1) || (uVar15 <= uVar16)) {
                fVar27 = *(float *)(param_5 + 0x40);
              }
              else {
                if (iVar6 < (int)(uint)param_5[0x7e]) {
                  fVar27 = *(float *)(param_5 + 0x40) - (float)(longlong)iVar6;
                  *(float *)(param_5 + 0x40) = fVar27;
                  *(int *)(param_5 + 0x3c) = *(int *)(param_5 + 0x3c) - iVar6;
                  *(undefined4 *)(param_5 + 0x10) = *(undefined4 *)(param_5 + 0x18);
                  *(undefined4 *)(param_5 + 0x14) = *(undefined4 *)(param_5 + 0x1c);
                }
                else {
                  if (bVar22) {
                    fVar27 = *(float *)(param_5 + 0x40);
                    if (uVar15 < 0x709) goto LAB_0c41a186;
                  }
                  else {
                    fVar27 = *(float *)(param_5 + 0x40);
                  }
                  fVar27 = fVar27 - 1.0;
                  *(float *)(param_5 + 0x40) = fVar27;
                  *(int *)(param_5 + 0x6c) = *(int *)(param_5 + 0x6c) + 1;
                }
                *(float *)(param_5 + 0x94) = fVar31;
                param_5[0xa4] = 0;
                param_5[0xa5] = 0;
                param_5[0xa6] = 0;
                param_5[0xa7] = 0;
                param_5[0x44] = 0;
                param_5[0x45] = 0x3c;
                param_5[0x46] = 0x1c;
                param_5[0x47] = 0x46;
                param_5[0x48] = 0;
                param_5[0x49] = 0;
                param_5[0x4a] = 0;
                param_5[0x4b] = 0;
                param_5[0x4c] = 0;
                param_5[0x4d] = 0;
                param_5[0x4e] = 0;
                param_5[0x4f] = 0;
                param_5[0x60] = 0;
                param_5[0x61] = 0;
                param_5[0x62] = 0;
                param_5[99] = 0;
                param_5[0x78] = 0;
                param_5[0x79] = 0;
                param_5[0x7a] = 0;
                param_5[0x7b] = 0;
                *(undefined4 *)(param_5 + 0x8c) = *(undefined4 *)(param_5 + 0x88);
                fVar28 = *(float *)(*piVar18 + iVar5);
              }
LAB_0c41a186:
              if (fVar27 == 0.0) {
LAB_0c41a1b0:
                uVar16 = uVar10;
                uVar21 = uVar3;
                if (*(int *)(param_5 + 0x60) < (int)(uint)param_5[0x7e]) {
                  uVar16 = *(uint *)(param_5 + 0x18);
                  uVar21 = *(uint *)(param_5 + 0x1c);
                }
                *(uint *)(param_5 + 0x18) = uVar16;
                *(uint *)(param_5 + 0x1c) = uVar21;
                uVar16 = *(uint *)(param_5 + 0x48);
                iVar7 = *(int *)(param_5 + 0x4c);
                *(float *)(param_5 + 0x94) = fVar31;
                iVar6 = *(int *)(param_5 + 0x60) + 1;
                *(float *)(param_5 + 0x44) = fVar28;
                *(float *)(param_5 + 0x40) = fVar27 + 1.0;
                *(int *)(param_5 + 0x60) = iVar6;
                if (1 < iVar6) {
                  bVar23 = uVar16 < *(uint *)(param_5 + 0x10);
                  uVar21 = uVar16 - *(uint *)(param_5 + 0x10);
                  uVar16 = uVar21 + uVar10;
                  iVar7 = uVar3 + ((iVar7 - *(int *)(param_5 + 0x14)) - (uint)bVar23) +
                                  (uint)CARRY4(uVar21,uVar10);
                }
                *(uint *)(param_5 + 0x48) = uVar16;
                *(int *)(param_5 + 0x4c) = iVar7;
                if ((int)(uint)param_5[0x7e] <= iVar6) {
                  if (iVar6 < *(int *)(param_5 + 0x68)) {
                    iVar6 = *(int *)(param_5 + 0x68);
                  }
                  *(int *)(param_5 + 0x68) = iVar6;
                  *(int *)(param_5 + 0x5c) = (int)(fVar27 + 1.0);
                  iVar6 = FUN_0c486a24();
                  if (bVar19 == 2) {
                    uVar16 = iVar6 + 200;
                    if (uVar16 < 400) {
                      uVar16 = 400;
                    }
                    if (0xaef < uVar16) {
                      uVar16 = 0xaf0;
                    }
                  }
                  else if (bVar19 == 3) {
                    uVar16 = iVar6 + 600;
                    if (uVar16 < 0x960) {
                      uVar16 = 0x960;
                    }
                    if (*(int *)(param_5 + 0x88) + 600U <= uVar16) {
                      uVar16 = *(int *)(param_5 + 0x88) + 600U;
                    }
                  }
                  else if (bVar19 == 1) {
                    uVar16 = iVar6 + 0xdc;
                    if (uVar16 < 400) {
                      uVar16 = 400;
                    }
                    if (0x4af < uVar16) {
                      uVar16 = 0x4b0;
                    }
                  }
                  else {
                    uVar16 = 0;
                  }
                  *(uint *)(param_5 + 0x8c) = uVar16;
                  if (uVar15 == 0) {
                    uVar15 = *(uint *)(param_5 + 0x78);
                  }
                  else {
                    uVar15 = 60000 / uVar15;
                  }
                  if (bVar19 == 2) {
                    uVar15 = uVar15 << 1;
                  }
                  *(uint *)(param_5 + 0x78) = uVar15;
                }
                *(uint *)(param_5 + 0x10) = uVar10;
                *(uint *)(param_5 + 0x14) = uVar3;
              }
              else if (*(ushort *)(param_5 + 0x84) < uVar15) {
                fVar29 = *(float *)(param_5 + 0xa4);
                fVar30 = fVar28 - *(float *)(param_5 + 0x44);
                if (fVar30 != fVar29 && fVar30 < fVar29 == (NAN(fVar30) || NAN(fVar29)))
                goto LAB_0c41a1b0;
              }
            }
          }
          iVar5 = iVar5 + 4;
          uVar17 = uVar17 + 1;
        } while (uVar2 * 4 != iVar5);
      }
    }
    uVar2 = (uint)*(ushort *)(param_5 + 0x82);
    uVar3 = (uint)*(ushort *)(param_5 + 0x80);
    uVar17 = uVar2;
    if (uVar2 < uVar3) {
      do {
        puVar12 = (undefined4 *)(*(int *)(param_5 + 0x54) + uVar17 * 8);
        puVar11 = (undefined4 *)(*(int *)(param_5 + 0x54) + (uVar17 - uVar2) * 8);
        uVar25 = puVar12[1];
        *puVar11 = *puVar12;
        puVar11[1] = uVar25;
        *(undefined4 *)(**(int **)(param_5 + 0x58) + (uVar17 - *(ushort *)(param_5 + 0x82)) * 4) =
             *(undefined4 *)(**(int **)(param_5 + 0x58) + uVar17 * 4);
        *(undefined4 *)
         (*(int *)(*(int *)(param_5 + 0x58) + 4) + (uVar17 - *(ushort *)(param_5 + 0x82)) * 4) =
             *(undefined4 *)(*(int *)(*(int *)(param_5 + 0x58) + 4) + uVar17 * 4);
        *(undefined4 *)
         (*(int *)(*(int *)(param_5 + 0x58) + 8) + (uVar17 - *(ushort *)(param_5 + 0x82)) * 4) =
             *(undefined4 *)(*(int *)(*(int *)(param_5 + 0x58) + 8) + uVar17 * 4);
        uVar3 = (uint)*(ushort *)(param_5 + 0x80);
        uVar17 = uVar17 + 1;
        uVar2 = (uint)*(ushort *)(param_5 + 0x82);
      } while ((int)uVar17 < (int)uVar3);
    }
    pfVar9 = (float *)(uVar3 - uVar2);
    bVar19 = *param_5;
    param_5[0x50] = (byte)pfVar9;
  }
LAB_0c4197ba:
  pfVar13 = *(float **)(param_5 + 0x5c);
  fVar27 = *(float *)(param_5 + 0xb8);
  bVar22 = (int)pfVar13 < 0;
  if (bVar22) {
    pfVar13 = (float *)0x0;
    pfVar9 = pfVar13;
  }
  if (bVar22) {
    *(float **)(param_5 + 0x5c) = pfVar9;
  }
  pfVar8 = *(float **)(param_5 + 0x68);
  uVar25 = *(undefined4 *)(param_5 + 0x6c);
  pfVar9 = pfVar13;
  if ((int)pfVar13 < (int)pfVar8) {
    pfVar9 = pfVar8;
  }
  uVar17 = *(uint *)(param_5 + 0x78);
  if ((int)pfVar13 < (int)pfVar8) {
    *(float **)(param_5 + 0x5c) = pfVar8;
  }
LAB_0c4197da:
  *(float *)(param_5 + 0xbc) = fVar27;
  *(float *)(param_5 + 0xb8) = fVar24;
  uVar2 = *(uint *)(param_5 + 0x74);
  *(float **)(param_4 + 8) = pfVar8;
  *(undefined4 *)(param_4 + 0xc) = uVar25;
  if (uVar2 < uVar17) {
    *(uint *)(param_5 + 0x74) = uVar17;
  }
  *param_4 = bVar19;
  *(float **)(param_4 + 4) = pfVar9;
  *(uint *)(param_4 + 0x10) = uVar17;
  return param_4;
}


