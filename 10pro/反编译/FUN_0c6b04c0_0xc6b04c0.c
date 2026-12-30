// FUN_0c6b04c0 @ 0xc6b04c0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6b0558 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c6b04c0(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  byte bVar7;
  bool bVar8;
  byte bVar9;
  uint in_fpscr;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float extraout_s11;
  float extraout_s12;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  
  if (param_2 == (undefined4 *)0x0) {
    return 1;
  }
  param_2[0x14] = param_2[0x14] + 1;
  FUN_0c694e20(param_2[0x8c],param_2[0x93]);
  bVar9 = (byte)(in_fpscr >> 0x18);
  param_2[0x86] = param_1;
  uVar21 = *(undefined8 *)(param_2 + 0x8a);
  uVar24 = *(undefined8 *)(param_2 + 0x88);
  uVar5 = (undefined4)((ulonglong)uVar21 >> 0x20);
  uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
  if (param_2[0x14] == 1) {
    if (param_2[0x76] == 0 && param_2[0x77] == 0) {
LAB_0c6b0580:
      uVar14 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x20) >> 0x20);
      fVar18 = (float)*(undefined8 *)(param_2 + 0x20);
      uVar15 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x22) >> 0x20);
      FUN_0c6af180(fVar18,uVar14,(int)*(undefined8 *)(param_2 + 0x22),uVar15,(int)uVar24,uVar4,
                   (int)uVar21,uVar5);
      *(undefined8 *)(param_2 + 0x22) = uVar21;
      fVar20 = (float)param_2[0x8c];
      fVar22 = fVar18 - (float)param_2[0x25];
      fVar19 = fVar20 - (float)param_2[0x24];
      param_2[0x25] = fVar18;
      *(undefined8 *)(param_2 + 0x20) = uVar24;
      param_2[0x24] = fVar20;
      FUN_0c6af634(param_2[0x6a],param_2);
      FUN_0c6afa20(param_2[0x90],param_2);
      FUN_0c6afad4(param_2[0x8d],uVar14,fVar18,uVar15,fVar19,param_2);
      FUN_0c6afba4(fVar19,param_2);
      if ((param_2[0x76] == 0 && param_2[0x77] == 0) ||
         (param_2[0x7b] != 0 || (uint)param_2[0x7b] < (uint)(0x3c < (uint)param_2[0x7a]))) {
        fVar23 = -1.0;
      }
      else {
        fVar23 = 0.1;
      }
      if ((*(char *)((int)param_2 + 0x1c1) == '\0') &&
         (param_2[0x7d] == 0 && (uint)(0x13 < (uint)param_2[0x7c]) <= (uint)param_2[0x7d])) {
        FUN_0c6b0394(param_2[0x41],param_2,5);
      }
      fVar16 = (float)param_2[0x8d];
      fVar17 = (float)param_2[0x8e];
      in_fpscr = in_fpscr & 0xfffffff;
      uVar12 = in_fpscr | (uint)(fVar16 < fVar17) << 0x1f | (uint)(fVar16 == fVar17) << 0x1e |
               (uint)(fVar17 <= fVar16) << 0x1d;
      bVar9 = (byte)(uVar12 >> 0x18);
      if ((int)uVar12 < 0) {
        fVar16 = (float)param_2[0x8f];
        uVar12 = in_fpscr | (uint)(fVar16 < 2.0) << 0x1f | (uint)(fVar16 == 2.0) << 0x1e |
                 (uint)(2.0 <= fVar16) << 0x1d;
        bVar9 = (byte)(uVar12 >> 0x18);
        if (((((int)uVar12 < 0) &&
             (bVar9 = (byte)(in_fpscr >> 0x18),
             fVar18 != fVar23 && fVar18 < fVar23 == (NAN(fVar18) || NAN(fVar23)))) &&
            (uVar12 = in_fpscr | (uint)(fVar18 < 30.0) << 0x1f | (uint)(fVar18 == 30.0) << 0x1e |
                      (uint)(30.0 <= fVar18) << 0x1d, bVar9 = (byte)(uVar12 >> 0x18),
            (int)uVar12 < 0)) &&
           (uVar12 = in_fpscr | (uint)(fVar22 < 10.0) << 0x1f | (uint)(fVar22 == 10.0) << 0x1e |
                     (uint)(10.0 <= fVar22) << 0x1d, bVar9 = (byte)(uVar12 >> 0x18), (int)uVar12 < 0
           )) {
          if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) {
            uVar6 = in_fpscr | (uint)(fVar19 < -2.0) << 0x1f | (uint)(fVar19 == -2.0) << 0x1e;
            uVar12 = uVar6 | (uint)NAN(fVar19) << 0x1c;
            bVar9 = (byte)(uVar6 >> 0x18);
            bVar8 = !(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == ((byte)(uVar12 >> 0x1c) & 1);
          }
          else {
            uVar12 = in_fpscr | (uint)(fVar19 < 2.0) << 0x1f | (uint)(fVar19 == 2.0) << 0x1e |
                     (uint)(2.0 <= fVar19) << 0x1d;
            if ((int)uVar12 < 0) {
              bVar8 = true;
            }
            else {
              bVar8 = false;
            }
          }
          bVar9 = (byte)(uVar12 >> 0x18);
          if (bVar8) {
            uVar12 = uVar12 & 0xfffffff;
            bVar9 = (byte)(uVar12 >> 0x18);
            fVar22 = (float)param_2[0x5f];
            if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) {
              fVar19 = -fVar19;
            }
            fVar16 = (float)param_2[0x1e];
            fVar23 = (float)param_2[0x60];
            cVar2 = *(char *)(param_2 + 0x15);
            param_2[0x1e] = fVar20 + fVar16;
            param_2[0x5f] = fVar22 + fVar19;
            param_2[0x60] = fVar18 + fVar23;
            *(char *)(param_2 + 0x15) = cVar2 + '\x01';
            if (cVar2 == '\x14') {
              fVar16 = (fVar20 + fVar16) / 21.0;
              uVar6 = param_2[0x16] + 1;
              param_2[0x61] = fVar22 + fVar19;
              param_2[0x62] = fVar18 + fVar23;
              param_2[0x16] = uVar6;
              param_2[0x1e] = 0;
              *(undefined1 *)(param_2 + 0x15) = 0;
              param_2[0x60] = 0;
              param_2[0x5f] = 0;
              if (uVar6 == 1) {
LAB_0c6b0728:
                param_2[0x26] = fVar16;
              }
              else if (uVar6 == 2) {
                fVar18 = fVar16 - (float)param_2[0x26];
                if (fVar18 != 0.0) {
                  bVar8 = fVar18 < 0.0 == NAN(fVar18);
                  param_2[0x27] =
                       (uint)(fVar18 != 0.0 && bVar8) * 0x3f800000 +
                       (uint)(fVar18 == 0.0 || !bVar8) * -0x40800000;
                  goto LAB_0c6b0728;
                }
                param_2[0x27] = fVar18;
              }
              else if ((2 < uVar6) && (fVar18 = (float)param_2[0x27], fVar18 != 0.0)) {
                fVar19 = fVar16 - (float)param_2[0x26];
                param_2[0x1d] = fVar19;
                if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) {
                  fVar22 = -1e-06;
                  uVar3 = uVar12 | (uint)(fVar19 < -1e-06) << 0x1f |
                          (uint)(fVar19 == -1e-06) << 0x1e;
                  uVar12 = uVar3 | (uint)NAN(fVar19) << 0x1c;
                  bVar9 = (byte)(uVar3 >> 0x18);
                  bVar7 = bVar9 >> 7;
                  bVar8 = (bool)(bVar9 >> 6 & 1);
                  bVar9 = (byte)(uVar12 >> 0x1c) & 1;
                  uVar3 = (uint)(!bVar8 && bVar7 == bVar9);
                  if (bVar8 || bVar7 != bVar9) {
                    uVar3 = 0;
                  }
                }
                else {
                  fVar22 = 1e-06;
                  uVar12 = uVar12 | (uint)(fVar19 < 1e-06) << 0x1f | (uint)(fVar19 == 1e-06) << 0x1e
                           | (uint)(1e-06 <= fVar19) << 0x1d;
                  uVar3 = (uint)((int)uVar12 < 0);
                  if (-1 < (int)uVar12) {
                    uVar3 = 0;
                  }
                }
                fVar23 = fVar18;
                if (uVar3 == 0) {
                  uVar12 = uVar12 & 0xfffffff;
                  uVar13 = uVar12 | (uint)(fVar19 < 0.0) << 0x1f | (uint)(fVar19 == 0.0) << 0x1e;
                  uVar10 = uVar13 | (uint)NAN(fVar19) << 0x1c;
                  bVar9 = (byte)(uVar13 >> 0x18);
                  if (!(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == ((byte)(uVar10 >> 0x1c) & 1)) {
                    uVar13 = uVar12 | (uint)(fVar19 < 2.0) << 0x1f | (uint)(fVar19 == 2.0) << 0x1e;
                    uVar11 = uVar13 | (uint)NAN(fVar19) << 0x1c;
                    bVar9 = (byte)(uVar13 >> 0x18);
                    if (!(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == ((byte)(uVar11 >> 0x1c) & 1)) {
                      uVar11 = uVar12 | (uint)(fVar19 < 100.0) << 0x1f |
                               (uint)(fVar19 == 100.0) << 0x1e | (uint)(100.0 <= fVar19) << 0x1d;
                      if ((int)uVar11 < 0) {
                        fVar22 = (float)param_2[0x3f] + fVar19;
                      }
                      if ((int)uVar11 < 0) {
                        param_2[0x3f] = fVar22;
                      }
                    }
                    fVar22 = (float)param_2[0x3f];
                    uVar10 = uVar11 & 0xfffffff | (uint)(fVar22 < 100.0) << 0x1f |
                             (uint)(fVar22 == 100.0) << 0x1e | (uint)(100.0 <= fVar22) << 0x1d;
                    if ((int)uVar10 < 0) {
                      uVar3 = 0x40400000;
                    }
                    else {
                      uVar10 = uVar11 & 0xfffffff | (uint)(fVar22 < 500.0) << 0x1f |
                               (uint)(fVar22 == 500.0) << 0x1e | (uint)(500.0 <= fVar22) << 0x1d;
                      if (-1 < (int)uVar10) {
                        param_2[0x40] = 0x41200000;
                        goto LAB_0c6b0804;
                      }
                      uVar3 = 0x40a00000;
                    }
                    param_2[0x40] = uVar3;
                  }
LAB_0c6b0804:
                  fVar22 = (float)param_2[0x40];
                  uVar13 = uVar10 & 0xfffffff | (uint)(fVar19 < fVar22) << 0x1f |
                           (uint)(fVar19 == fVar22) << 0x1e;
                  uVar12 = uVar13 | (uint)(NAN(fVar19) || NAN(fVar22)) << 0x1c;
                  bVar9 = (byte)(uVar13 >> 0x18);
                  bVar8 = !(bool)(bVar9 >> 6 & 1);
                  bVar1 = bVar9 >> 7 == ((byte)(uVar12 >> 0x1c) & 1);
                  fVar23 = (float)((uint)(bVar8 && bVar1) * 0x3f800000 +
                                  (uint)(!bVar8 || !bVar1) * -0x40800000);
                }
                fVar19 = (fVar23 - fVar18) + 2.0;
                param_2[0x1d] = fVar23;
                if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) {
                  uVar12 = uVar12 & 0xfffffff | (uint)(fVar19 < -1e-06) << 0x1f |
                           (uint)(fVar19 == -1e-06) << 0x1e;
                  uVar13 = uVar12 | (uint)NAN(fVar19) << 0x1c;
                  bVar9 = (byte)(uVar12 >> 0x18);
                  uVar3 = (uint)(!(bool)(bVar9 >> 6 & 1) &&
                                bVar9 >> 7 == ((byte)(uVar13 >> 0x1c) & 1));
                }
                else {
                  uVar13 = uVar12 & 0xfffffff | (uint)(fVar19 < 1e-06) << 0x1f |
                           (uint)(fVar19 == 1e-06) << 0x1e | (uint)(1e-06 <= fVar19) << 0x1d;
                  if ((int)uVar13 < 0) {
                    uVar3 = 1;
                  }
                  if (-1 < (int)uVar13) {
                    uVar3 = 0;
                  }
                }
                if (uVar3 != 0) {
                  if (*(char *)(param_2 + 0x17) == '\0') {
                    if (uVar6 < 6) goto LAB_0c6b0888;
                    *(undefined1 *)((int)param_2 + 0x5e) = 0;
                    *(undefined2 *)(param_2 + 0x18) = 1;
                    *(undefined1 *)((int)param_2 + 0x62) = 1;
                  }
                  else {
                    *(undefined2 *)(param_2 + 0x18) = 1;
                    *(undefined1 *)((int)param_2 + 0x62) = 1;
                    param_2[0x19] = uVar6;
                    *(undefined1 *)((int)param_2 + 0x5e) = 0;
                  }
                  param_2[0x1a] = fVar16;
                  if ((param_2[0x76] == 0 && param_2[0x77] == 0) ||
                     (param_2[0x7b] != 0 || (uint)param_2[0x7b] < (uint)(0x3c < (uint)param_2[0x7a])
                     )) {
                    uVar5 = param_2[6];
                    uVar4 = param_2[7];
                  }
                  else {
                    uVar5 = param_2[8];
                    uVar4 = param_2[9];
                  }
                  param_2[2] = uVar5;
                  param_2[3] = uVar4;
                  param_2[0x65] = param_2[99];
                }
LAB_0c6b0888:
                fVar18 = (fVar23 - fVar18) - 2.0;
                if (fVar18 == 0.0 || fVar18 < 0.0 != NAN(fVar18)) {
                  uVar12 = uVar13 & 0xfffffff | (uint)(fVar18 < -1e-06) << 0x1f |
                           (uint)(fVar18 == -1e-06) << 0x1e;
                  uVar3 = uVar12 | (uint)NAN(fVar18) << 0x1c;
                  bVar7 = (byte)(uVar12 >> 0x18);
                  bVar9 = (byte)(uVar3 >> 0x18);
                  if (!(bool)(bVar7 >> 6 & 1) && bVar7 >> 7 == (bVar9 >> 4 & 1)) goto LAB_0c6b093e;
FUN_0c6b08a4:
                  param_2[0x3e] = fVar20;
                  param_2[0x3d] = uVar6;
                }
                else {
                  uVar3 = uVar13 & 0xfffffff | (uint)(fVar18 < 1e-06) << 0x1f |
                          (uint)(fVar18 == 1e-06) << 0x1e | (uint)(1e-06 <= fVar18) << 0x1d;
                  bVar9 = (byte)(uVar3 >> 0x18);
                  if (-1 < (int)uVar3) goto FUN_0c6b08a4;
LAB_0c6b093e:
                  bVar7 = (byte)(uVar3 >> 0x18);
                  bVar9 = bVar7;
                  if (*(char *)(param_2 + 0x17) != '\0') {
                    if (*(char *)((int)param_2 + 0x61) == '\0') {
                      if ((param_2[0x76] == 0 && param_2[0x77] == 0) ||
                         (param_2[0x7b] != 0 ||
                          (uint)param_2[0x7b] < (uint)(0x3c < (uint)param_2[0x7a]))) {
                        uVar5 = param_2[6];
                        uVar4 = param_2[7];
                      }
                      else {
                        uVar5 = param_2[8];
                        uVar4 = param_2[9];
                      }
                      *(undefined2 *)(param_2 + 0x18) = 0x100;
                      param_2[0x1c] = fVar16;
                      param_2[4] = uVar5;
                      param_2[5] = uVar4;
                      param_2[0x1b] = uVar6;
                      if (param_2[0x19] + 1 < uVar6) {
                        fVar18 = fVar16 + 10.0;
                        fVar19 = (float)param_2[0x1a];
                        bVar9 = bVar7 & 0xf;
                        if (fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) {
                          *(char *)(param_2 + 0x17) = *(char *)(param_2 + 0x17) + '\x01';
                          goto LAB_0c6b0996;
                        }
                      }
                      goto LAB_0c6b0a28;
                    }
                    goto FUN_0c6b08a4;
                  }
                  if (uVar6 < 6) goto FUN_0c6b08a4;
                  if ((param_2[0x76] == 0 && param_2[0x77] == 0) ||
                     (param_2[0x7b] != 0 || (uint)param_2[0x7b] < (uint)(0x3c < (uint)param_2[0x7a])
                     )) {
                    uVar5 = param_2[6];
                    uVar4 = param_2[7];
                  }
                  else {
                    uVar5 = param_2[8];
                    uVar4 = param_2[9];
                  }
                  param_2[4] = uVar5;
                  param_2[5] = uVar4;
                  *(undefined2 *)(param_2 + 0x18) = 0x100;
                  param_2[0x1b] = uVar6;
                  param_2[0x1c] = fVar16;
                  if (param_2[0x19] + 1 < uVar6) {
                    fVar18 = fVar16 + 10.0;
                    fVar19 = (float)param_2[0x1a];
                    bVar9 = bVar7 & 0xf;
                    if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18)))
                    goto LAB_0c6b0a28;
                    *(undefined1 *)(param_2 + 0x17) = 1;
LAB_0c6b0996:
                    bVar9 = bVar7 & 0xf;
                    *(undefined1 *)((int)param_2 + 0x5f) = 0;
                    *(undefined1 *)((int)param_2 + 0x62) = 2;
                    param_2[0x3f] = 0;
                    if (*(char *)((int)param_2 + 0x1c1) == '\0') {
                      FUN_0c6af92c(fVar20,param_2);
                      fVar23 = extraout_s11;
                      fVar16 = extraout_s12;
                    }
                  }
                  else {
LAB_0c6b0a28:
                    *(undefined1 *)((int)param_2 + 0x5e) = 1;
                    param_2[100] = param_2[0x67];
                    *(undefined1 *)((int)param_2 + 0x62) = 3;
                  }
                }
                param_2[0x26] = fVar16;
                param_2[0x27] = fVar23;
              }
            }
          }
        }
      }
    }
    else {
      *(undefined8 *)(param_2 + 0x20) = uVar24;
      *(undefined8 *)(param_2 + 0x22) = uVar21;
      uVar5 = param_2[0x8c];
      param_2[0x24] = uVar5;
      param_2[0x6c] = uVar5;
      param_2[0x6d] = uVar5;
      param_2[0xe] = param_2[0x10];
      param_2[0xf] = param_2[0x11];
    }
  }
  else {
    if (param_2[0x14] != 2) goto LAB_0c6b0580;
    uVar14 = (undefined4)*(undefined8 *)(param_2 + 0x20);
    FUN_0c6af180(uVar14,(int)((ulonglong)*(undefined8 *)(param_2 + 0x20) >> 0x20),
                 (int)*(undefined8 *)(param_2 + 0x22),
                 (int)((ulonglong)*(undefined8 *)(param_2 + 0x22) >> 0x20),(int)uVar24,uVar4,
                 (int)uVar21,uVar5);
    param_2[0x25] = uVar14;
    fVar18 = (float)param_2[0x24];
    *(undefined8 *)(param_2 + 0x20) = uVar24;
    *(undefined8 *)(param_2 + 0x22) = uVar21;
    param_2[0x24] = param_2[0x8c];
    FUN_0c6af634((float)param_2[0x8c] - fVar18,param_2);
  }
  if (*(char *)((int)param_2 + 0x1c3) == '\x01') {
    param_2[0x6d] = param_2[0x71];
  }
  else if (*(char *)((int)param_2 + 0x1c3) == '\0') {
    fVar18 = (float)param_2[0x8c] - 65535.0;
    if (fVar18 == 0.0 || fVar18 < 0.0 != NAN(fVar18)) {
      if (fVar18 == -1e-06 || fVar18 < -1e-06 != NAN(fVar18)) goto LAB_0c6b052c;
    }
    else if (-1 < (char)(bVar9 & 0xf | (byte)(((uint)(fVar18 < 1e-06) << 0x1f) >> 0x18) |
                         (byte)(((uint)(fVar18 == 1e-06) << 0x1e) >> 0x18) |
                        (byte)(((uint)(1e-06 <= fVar18) << 0x1d) >> 0x18))) goto LAB_0c6b052c;
    if (param_2[0x77] == 0 && (uint)(0xb3 < (uint)param_2[0x76]) <= (uint)param_2[0x77]) {
      param_2[0x6d] = 0x477fff00;
    }
  }
LAB_0c6b052c:
  *param_2 = param_2[8];
  param_2[1] = param_2[9];
  return 0;
}


