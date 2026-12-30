// FUN_0c6a83a8 @ 0xc6a83a8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s3 : 0x0c6a8474 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c6a83a8(int param_1,uint *param_2)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  uint in_fpscr;
  byte bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  
  if ((param_2 == (uint *)0x0) || (param_1 == 0)) {
    return 1;
  }
  uVar14 = *(uint *)(param_1 + 0xa0);
  uVar13 = *(uint *)(param_1 + 0xa4);
  uVar16 = *param_2;
  uVar17 = param_2[1];
  if (uVar14 == 0 && uVar13 == 0) {
    if (uVar16 == 0 && uVar17 == 0) {
      return 7;
    }
  }
  else if (uVar17 < uVar13 || uVar13 - uVar17 < (uint)(uVar16 <= uVar14)) {
    return 7;
  }
  uVar6 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 2) >> 0x20);
  uVar23 = (undefined4)*(undefined8 *)(param_2 + 2);
  uVar12 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0xa8) >> 0x20);
  uVar26 = (undefined4)*(undefined8 *)(param_1 + 0xa8);
  uVar27 = FUN_0c67db3c(uVar23,uVar6,uVar26,uVar12);
  uVar7 = (undefined4)((ulonglong)uVar27 >> 0x20);
  uVar4 = (undefined4)uVar27;
  iVar5 = FUN_0c67e3cc(uVar4,uVar7,0,0);
  if (iVar5 == 0) {
    iVar5 = FUN_0c67e3cc(uVar4,uVar7,0xa0000000,0xbe7ad7f2);
  }
  else {
    iVar5 = FUN_0c67e390(uVar4,uVar7,0xa0000000,0x3e7ad7f2);
  }
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  if (iVar5 != 0) {
    uVar27 = FUN_0c67db3c(param_2[4],param_2[5],*(undefined4 *)(param_1 + 0xb0),
                          *(undefined4 *)(param_1 + 0xb4));
    uVar7 = (undefined4)((ulonglong)uVar27 >> 0x20);
    uVar4 = (undefined4)uVar27;
    iVar5 = FUN_0c67e3cc(uVar4,uVar7,0,0);
    if (iVar5 == 0) {
      uVar9 = 0xbe7ad7f2;
      iVar5 = FUN_0c67e3cc(uVar4,uVar7,0xa0000000);
    }
    else {
      uVar9 = 0x3e7ad7f2;
      iVar5 = FUN_0c67e390(uVar4,uVar7,0xa0000000);
    }
    if (iVar5 != 0) {
      fVar21 = (float)param_2[7] - *(float *)(param_1 + 0xbc);
      if (fVar21 == 0.0 || fVar21 < 0.0 != NAN(fVar21)) {
        uVar9 = in_fpscr & 0xfffffff | (uint)(fVar21 < -1e-07) << 0x1f |
                (uint)(fVar21 == -1e-07) << 0x1e;
        in_fpscr = uVar9 | (uint)NAN(fVar21) << 0x1c;
        bVar19 = (byte)(uVar9 >> 0x18);
        uVar9 = (uint)(!(bool)(bVar19 >> 6 & 1) && bVar19 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1));
      }
      else {
        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar21 < 1e-07) << 0x1f |
                   (uint)(fVar21 == 1e-07) << 0x1e | (uint)(1e-07 <= fVar21) << 0x1d;
        if ((int)in_fpscr < 0) {
          uVar9 = 1;
        }
        if (-1 < (int)in_fpscr) {
          uVar9 = 0;
        }
      }
      if (uVar9 != 0) {
        return 7;
      }
    }
  }
  bVar19 = (byte)(in_fpscr >> 0x18);
  if ((uVar14 != 0 || uVar13 != 0) &&
     (uVar13 = uVar13 + (0xffffec77 < uVar14),
     uVar17 <= uVar13 && (uint)(uVar14 + 5000 <= uVar16) <= uVar17 - uVar13)) {
    fVar21 = (float)param_2[7];
    bVar19 = (byte)((in_fpscr & 0xfffffff) >> 0x18);
    if (fVar21 != 0.0 && fVar21 < 0.0 == NAN(fVar21)) {
      uVar13 = in_fpscr & 0xfffffff | (uint)(fVar21 < 40.0) << 0x1f | (uint)(fVar21 == 40.0) << 0x1e
               | (uint)(40.0 <= fVar21) << 0x1d;
      bVar19 = (byte)(uVar13 >> 0x18);
      if ((int)uVar13 < 0) {
        uVar27 = FUN_0c6aef60(uVar23,uVar6,(int)*(undefined8 *)(param_2 + 4),
                              (int)((ulonglong)*(undefined8 *)(param_2 + 4) >> 0x20),uVar26,uVar12,
                              (int)*(undefined8 *)(param_1 + 0xb0));
        uVar14 = *param_2;
        uVar16 = param_2[1];
        uVar27 = _fusion_async_cb((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x408f4000);
        uVar28 = FUN_0c67de40(uVar14 - *(uint *)(param_1 + 0xa0),
                              (uVar16 - *(int *)(param_1 + 0xa4)) -
                              (uint)(uVar14 < *(uint *)(param_1 + 0xa0)));
        _fusion_center_update_image
                  ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar28,
                   (int)((ulonglong)uVar28 >> 0x20));
        fVar21 = (float)FUN_0c67e49c();
        fVar20 = (float)param_2[7];
        fVar22 = *(float *)(param_1 + 0xbc);
        cVar3 = *(char *)((int)param_2 + 0x33);
        fVar20 = fVar20 * fVar20 + fVar22 * fVar22 + -fVar20 * fVar22 * 1.8;
        if ((cVar3 != '\0') || (*(char *)(param_1 + 0xd3) != '\0')) {
          fVar20 = fVar20 * 75.0;
        }
        fVar24 = ((float)param_2[9] + *(float *)(param_1 + 0xc4)) * 0.5;
        fVar22 = fVar21 - fVar24;
        uVar13 = uVar13 & 0xfffffff | (uint)(fVar22 < 0.0) << 0x1f | (uint)(fVar22 == 0.0) << 0x1e;
        uVar17 = uVar13 | (uint)NAN(fVar22) << 0x1c;
        bVar19 = (byte)(uVar13 >> 0x18);
        if ((bool)(bVar19 >> 6 & 1) || bVar19 >> 7 != ((byte)(uVar17 >> 0x1c) & 1)) {
          fVar22 = -fVar22;
        }
        fVar24 = fVar24 + 0.01;
        uVar27 = FUN_0c67ddfc(fVar22);
        uVar28 = FUN_0c67ddfc(fVar24);
        uVar27 = _fusion_center_update_image
                           ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar28,
                            (int)((ulonglong)uVar28 >> 0x20));
        iVar5 = FUN_0c67e3b8((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0xc0000000,0x3fe4cccc);
        if (iVar5 == 0) {
          fVar22 = fVar22 / fVar24;
          uVar13 = uVar17 & 0xfffffff;
          uVar9 = uVar13 | (uint)(fVar22 < 0.35) << 0x1f;
          uVar17 = uVar9 | (uint)NAN(fVar22) << 0x1c;
          if ((byte)(uVar9 >> 0x1f) == ((byte)(uVar17 >> 0x1c) & 1)) {
LAB_0c6a85ec:
            fVar22 = 10.0;
            goto LAB_0c6a8542;
          }
          fVar22 = *(float *)(param_1 + 0xd8);
          uVar17 = uVar13 | (uint)(fVar22 < 28.0) << 0x1f | (uint)(fVar22 == 28.0) << 0x1e |
                   (uint)(28.0 <= fVar22) << 0x1d;
          if ((int)uVar17 < 0) {
            fVar22 = (float)param_2[0xe];
            uVar17 = uVar13 | (uint)(fVar22 < 28.0) << 0x1f | (uint)(fVar22 == 28.0) << 0x1e |
                     (uint)(28.0 <= fVar22) << 0x1d;
            if ((int)uVar17 < 0) goto LAB_0c6a85ec;
          }
        }
        else {
          fVar22 = 30.0;
LAB_0c6a8542:
          fVar20 = fVar20 + fVar22;
        }
        bVar19 = (byte)(uVar17 >> 0x18);
        if ((cVar3 == '\0') && (*(char *)(param_1 + 0xd3) == '\0')) {
          if (10 < *(ushort *)(param_1 + 0xd4)) {
            bVar19 = (byte)((uVar17 & 0xfffffff) >> 0x18);
            if ((*(float *)(param_1 + 0xd8) < 25.0 == NAN(*(float *)(param_1 + 0xd8))) &&
               (10 < (ushort)param_2[0xd])) {
              uVar13 = uVar17 & 0xfffffff | (uint)((float)param_2[0xe] < 25.0) << 0x1f;
              uVar17 = uVar13 | (uint)NAN((float)param_2[0xe]) << 0x1c;
              bVar19 = (byte)(uVar17 >> 0x18);
              if ((byte)(uVar13 >> 0x1f) == (bVar19 >> 4 & 1)) goto LAB_0c6a86ae;
            }
          }
        }
        else {
LAB_0c6a86ae:
          uVar13 = uVar17 & 0xfffffff | (uint)(fVar20 == 200.0) << 0x1e |
                   (uint)(200.0 <= fVar20) << 0x1d;
          bVar19 = (byte)(uVar13 >> 0x18);
          if (((bool)(bVar19 >> 5 & 1) && !(bool)(bVar19 >> 6)) ||
             (uVar13 = uVar17 & 0xfffffff | (uint)(fVar21 == 10.0) << 0x1e |
                       (uint)(10.0 <= fVar21) << 0x1d, bVar19 = (byte)(uVar13 >> 0x18),
             (bool)(bVar19 >> 5 & 1) && !(bool)(bVar19 >> 6))) {
            bVar19 = (byte)((uVar13 & 0xfffffff) >> 0x18);
            if (fVar21 != 0.0 && fVar21 < 0.0 == NAN(fVar21)) {
              uVar13 = uVar13 & 0xfffffff | (uint)(fVar21 * fVar20 == 80.0) << 0x1e |
                       (uint)(80.0 <= fVar21 * fVar20) << 0x1d;
              bVar19 = (byte)(uVar13 >> 0x18);
              if (!(bool)(bVar19 >> 5 & 1) || (bool)(bVar19 >> 6)) goto LAB_0c6a86e6;
            }
          }
          else {
LAB_0c6a86e6:
            uVar15 = (uint)*(byte *)(param_1 + 0x39);
            *(uint *)(param_1 + (uVar15 + 8) * 8) = uVar14;
            *(uint *)(param_1 + (uVar15 + 8) * 8 + 4) = uVar16;
            uVar9 = (uVar15 + 5) % 6;
            iVar5 = uVar9 + 8;
            uVar17 = *(uint *)(param_1 + iVar5 * 8);
            iVar5 = *(int *)(param_1 + iVar5 * 8 + 4);
            if (uVar17 == 0 && iVar5 == 0) {
LAB_0c6a8834:
              uVar13 = uVar13 & 0xfffffff | (uint)(fVar20 < 8.5) << 0x1f |
                       (uint)(fVar20 == 8.5) << 0x1e | (uint)(8.5 <= fVar20) << 0x1d;
              bVar19 = (byte)(uVar13 >> 0x18);
              if ((int)uVar13 < 0) {
                fVar20 = 8.5;
              }
            }
            else {
              iVar10 = param_1 + uVar9 * 4;
              fVar22 = *(float *)(iVar10 + 0x70);
              uVar9 = uVar13 & 0xfffffff;
              uVar1 = uVar9 | (uint)(fVar22 < 1.0) << 0x1f | (uint)(fVar22 == 1.0) << 0x1e;
              uVar13 = uVar1 | (uint)NAN(fVar22) << 0x1c;
              bVar19 = (byte)(uVar1 >> 0x18);
              if (((bool)(bVar19 >> 6 & 1) || bVar19 >> 7 != ((byte)(uVar13 >> 0x1c) & 1)) ||
                 (uVar13 = uVar9 | (uint)(fVar22 < 6.0) << 0x1f | (uint)(fVar22 == 6.0) << 0x1e |
                           (uint)(6.0 <= fVar22) << 0x1d, -1 < (int)uVar13)) goto LAB_0c6a8834;
              fVar25 = *(float *)(iVar10 + 0x88);
              fVar24 = (float)FUN_0c67e6cc(uVar14 - uVar17,
                                           (uVar16 - iVar5) - (uint)(uVar14 < uVar17));
              fVar24 = (fVar24 * 1.5) / 1000.0 + fVar25;
              fVar24 = fVar24 / (fVar24 + fVar20);
              fVar21 = fVar24 * fVar21 + fVar22 * (1.0 - fVar24);
              fVar20 = fVar25 * 0.2 + fVar20 * 0.8;
              uVar13 = uVar13 & 0xfffffff | (uint)(fVar20 < 8.5) << 0x1f |
                       (uint)(fVar20 == 8.5) << 0x1e | (uint)(8.5 <= fVar20) << 0x1d;
              bVar19 = (byte)(uVar13 >> 0x18);
              if ((int)uVar13 < 0) {
                fVar20 = 8.5;
              }
            }
            iVar5 = param_1 + uVar15 * 4;
            *(float *)(iVar5 + 0x70) = fVar21;
            *(float *)(iVar5 + 0x88) = fVar20;
            *(char *)(param_1 + 0x39) = (char)((uVar15 + 1) % 6);
          }
        }
      }
    }
  }
  uVar13 = *(uint *)(param_1 + 8);
  uVar14 = *(uint *)(param_1 + 0xc);
  if (uVar13 == 0 && uVar14 == 0) {
    fVar21 = 0.0;
    iVar5 = *(byte *)(param_1 + 0x39) + 8;
    if (*(int *)(param_1 + iVar5 * 8) == 0 && *(int *)(param_1 + iVar5 * 8 + 4) == 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      bVar19 = 0;
      pfVar8 = (float *)(param_1 + 0x70);
      piVar11 = (int *)(param_1 + 0x38);
      do {
        piVar2 = piVar11 + 2;
        if (*piVar2 != 0 || piVar11[3] != 0) {
          bVar19 = bVar19 + 1;
          fVar21 = fVar21 + *pfVar8;
        }
        pfVar8 = pfVar8 + 1;
        piVar11 = piVar2;
      } while (piVar2 != (int *)(param_1 + 0x68));
      *(float *)(param_1 + 0x10) = fVar21 / (float)bVar19;
    }
  }
  else {
    fVar21 = *(float *)(param_1 + 0x2c);
    if (fVar21 == 0.0 || fVar21 < 0.0 != NAN(fVar21)) {
      FUN_0c6a7a74(param_1);
    }
    else {
      uVar16 = (int)(((uint)*(byte *)(param_1 + 0x39) - (uint)*(byte *)(param_1 + 0x38)) + 5) % 6 &
               0xff;
      uVar9 = *(uint *)(param_1 + (uVar16 + 8) * 8);
      uVar17 = *(uint *)(param_1 + (uVar16 + 8) * 8 + 4);
      if (uVar14 < uVar17 || uVar17 - uVar14 < (uint)(uVar13 <= uVar9)) {
        uVar14 = (uVar17 - uVar14) - (uint)(uVar9 < uVar13);
        bVar18 = 1999 < uVar9 - uVar13;
        uVar17 = uVar14 - !bVar18;
        if (uVar14 != 0 || uVar14 < bVar18) goto LAB_0c6a881e;
      }
      else if ((uVar14 - uVar17 != (uint)(uVar13 < uVar9) ||
                (uVar14 - uVar17) - (uint)(uVar13 < uVar9) < (uint)(1999 < uVar13 - uVar9)) ||
              (uVar9 == 0 && uVar17 == 0)) goto LAB_0c6a881e;
      iVar5 = param_1 + uVar16 * 4;
      fVar20 = fVar21 * *(float *)(param_1 + 0x24);
      fVar20 = fVar20 / (*(float *)(iVar5 + 0x88) + fVar21 * fVar20);
      fVar22 = *(float *)(param_1 + 0x14) +
               fVar20 * (*(float *)(iVar5 + 0x70) - *(float *)(param_1 + 0x10));
      *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) * (-fVar21 * fVar20 + 1.0);
      fVar21 = *(float *)(param_1 + 0x28) - 0.001;
      if ((char)(bVar19 & 0xf | (byte)(((uint)(fVar21 < 0.001) << 0x1f) >> 0x18) |
                 (byte)(((uint)(fVar21 == 0.001) << 0x1e) >> 0x18) |
                (byte)(((uint)(0.001 <= fVar21) << 0x1d) >> 0x18)) < '\0') {
        fVar21 = 0.001;
      }
      *(float *)(param_1 + 0x28) = fVar21;
      *(float *)(param_1 + 0x14) = fVar22;
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + fVar22;
      FUN_0c6a7a74(param_1,uVar16,uVar17);
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
LAB_0c6a881e:
  func_0x0c4c8db0(param_1 + 0xa0,param_2,0x48);
  return 0;
}


