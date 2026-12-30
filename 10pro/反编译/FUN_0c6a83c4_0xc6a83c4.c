// FUN_0c6a83c4 @ 0xc6a83c4  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s3 : 0x0c6a8474 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c6a83c4(undefined4 param_1,uint *param_2)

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
  int unaff_r4;
  uint *unaff_r5;
  uint unaff_r6;
  uint uVar13;
  uint unaff_r7;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint in_fpscr;
  byte bVar18;
  uint uVar17;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  undefined4 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  
  uVar15 = *param_2;
  uVar16 = param_2[1];
  if (unaff_r7 == 0 && unaff_r6 == 0) {
    if (uVar15 == 0 && uVar16 == 0) {
      return 7;
    }
  }
  else if (uVar16 < unaff_r6 || unaff_r6 - uVar16 < (uint)(uVar15 <= unaff_r7)) {
    return 7;
  }
  uVar6 = (undefined4)((ulonglong)*(undefined8 *)(unaff_r5 + 2) >> 0x20);
  uVar22 = (undefined4)*(undefined8 *)(unaff_r5 + 2);
  uVar12 = (undefined4)((ulonglong)*(undefined8 *)(unaff_r4 + 0xa8) >> 0x20);
  uVar25 = (undefined4)*(undefined8 *)(unaff_r4 + 0xa8);
  uVar26 = FUN_0c67db3c(uVar22,uVar6,uVar25,uVar12);
  uVar7 = (undefined4)((ulonglong)uVar26 >> 0x20);
  uVar4 = (undefined4)uVar26;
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
    uVar26 = FUN_0c67db3c(unaff_r5[4],unaff_r5[5],*(undefined4 *)(unaff_r4 + 0xb0),
                          *(undefined4 *)(unaff_r4 + 0xb4));
    uVar7 = (undefined4)((ulonglong)uVar26 >> 0x20);
    uVar4 = (undefined4)uVar26;
    iVar5 = FUN_0c67e3cc(uVar4,uVar7,0,0);
    if (iVar5 == 0) {
      uVar13 = 0xbe7ad7f2;
      iVar5 = FUN_0c67e3cc(uVar4,uVar7,0xa0000000);
    }
    else {
      uVar13 = 0x3e7ad7f2;
      iVar5 = FUN_0c67e390(uVar4,uVar7,0xa0000000);
    }
    if (iVar5 != 0) {
      fVar20 = (float)unaff_r5[7] - *(float *)(unaff_r4 + 0xbc);
      if (fVar20 == 0.0 || fVar20 < 0.0 != NAN(fVar20)) {
        uVar13 = in_fpscr & 0xfffffff | (uint)(fVar20 < -1e-07) << 0x1f |
                 (uint)(fVar20 == -1e-07) << 0x1e;
        in_fpscr = uVar13 | (uint)NAN(fVar20) << 0x1c;
        bVar18 = (byte)(uVar13 >> 0x18);
        uVar13 = (uint)(!(bool)(bVar18 >> 6 & 1) && bVar18 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1));
      }
      else {
        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar20 < 1e-07) << 0x1f |
                   (uint)(fVar20 == 1e-07) << 0x1e | (uint)(1e-07 <= fVar20) << 0x1d;
        if ((int)in_fpscr < 0) {
          uVar13 = 1;
        }
        if (-1 < (int)in_fpscr) {
          uVar13 = 0;
        }
      }
      if (uVar13 != 0) {
        return 7;
      }
    }
  }
  bVar18 = (byte)(in_fpscr >> 0x18);
  if ((unaff_r7 != 0 || unaff_r6 != 0) &&
     (uVar13 = unaff_r6 + (0xffffec77 < unaff_r7),
     uVar16 <= uVar13 && (uint)(unaff_r7 + 5000 <= uVar15) <= uVar16 - uVar13)) {
    fVar20 = (float)unaff_r5[7];
    bVar18 = (byte)((in_fpscr & 0xfffffff) >> 0x18);
    if (fVar20 != 0.0 && fVar20 < 0.0 == NAN(fVar20)) {
      uVar15 = in_fpscr & 0xfffffff | (uint)(fVar20 < 40.0) << 0x1f | (uint)(fVar20 == 40.0) << 0x1e
               | (uint)(40.0 <= fVar20) << 0x1d;
      bVar18 = (byte)(uVar15 >> 0x18);
      if ((int)uVar15 < 0) {
        uVar26 = FUN_0c6aef60(uVar22,uVar6,(int)*(undefined8 *)(unaff_r5 + 4),
                              (int)((ulonglong)*(undefined8 *)(unaff_r5 + 4) >> 0x20),uVar25,uVar12,
                              (int)*(undefined8 *)(unaff_r4 + 0xb0));
        uVar16 = *unaff_r5;
        uVar13 = unaff_r5[1];
        uVar26 = _fusion_async_cb((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x408f4000);
        uVar27 = FUN_0c67de40(uVar16 - *(uint *)(unaff_r4 + 0xa0),
                              (uVar13 - *(int *)(unaff_r4 + 0xa4)) -
                              (uint)(uVar16 < *(uint *)(unaff_r4 + 0xa0)));
        _fusion_center_update_image
                  ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,
                   (int)((ulonglong)uVar27 >> 0x20));
        fVar20 = (float)FUN_0c67e49c();
        fVar19 = (float)unaff_r5[7];
        fVar21 = *(float *)(unaff_r4 + 0xbc);
        cVar3 = *(char *)((int)unaff_r5 + 0x33);
        fVar19 = fVar19 * fVar19 + fVar21 * fVar21 + -fVar19 * fVar21 * 1.8;
        if ((cVar3 != '\0') || (*(char *)(unaff_r4 + 0xd3) != '\0')) {
          fVar19 = fVar19 * 75.0;
        }
        fVar23 = ((float)unaff_r5[9] + *(float *)(unaff_r4 + 0xc4)) * 0.5;
        fVar21 = fVar20 - fVar23;
        uVar15 = uVar15 & 0xfffffff | (uint)(fVar21 < 0.0) << 0x1f | (uint)(fVar21 == 0.0) << 0x1e;
        uVar17 = uVar15 | (uint)NAN(fVar21) << 0x1c;
        bVar18 = (byte)(uVar15 >> 0x18);
        if ((bool)(bVar18 >> 6 & 1) || bVar18 >> 7 != ((byte)(uVar17 >> 0x1c) & 1)) {
          fVar21 = -fVar21;
        }
        fVar23 = fVar23 + 0.01;
        uVar26 = FUN_0c67ddfc(fVar21);
        uVar27 = FUN_0c67ddfc(fVar23);
        uVar26 = _fusion_center_update_image
                           ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,
                            (int)((ulonglong)uVar27 >> 0x20));
        iVar5 = FUN_0c67e3b8((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0xc0000000,0x3fe4cccc);
        if (iVar5 == 0) {
          fVar21 = fVar21 / fVar23;
          uVar15 = uVar17 & 0xfffffff;
          uVar9 = uVar15 | (uint)(fVar21 < 0.35) << 0x1f;
          uVar17 = uVar9 | (uint)NAN(fVar21) << 0x1c;
          if ((byte)(uVar9 >> 0x1f) == ((byte)(uVar17 >> 0x1c) & 1)) {
LAB_0c6a85ec:
            fVar21 = 10.0;
            goto LAB_0c6a8542;
          }
          fVar21 = *(float *)(unaff_r4 + 0xd8);
          uVar17 = uVar15 | (uint)(fVar21 < 28.0) << 0x1f | (uint)(fVar21 == 28.0) << 0x1e |
                   (uint)(28.0 <= fVar21) << 0x1d;
          if ((int)uVar17 < 0) {
            fVar21 = (float)unaff_r5[0xe];
            uVar17 = uVar15 | (uint)(fVar21 < 28.0) << 0x1f | (uint)(fVar21 == 28.0) << 0x1e |
                     (uint)(28.0 <= fVar21) << 0x1d;
            if ((int)uVar17 < 0) goto LAB_0c6a85ec;
          }
        }
        else {
          fVar21 = 30.0;
LAB_0c6a8542:
          fVar19 = fVar19 + fVar21;
        }
        bVar18 = (byte)(uVar17 >> 0x18);
        if ((cVar3 == '\0') && (*(char *)(unaff_r4 + 0xd3) == '\0')) {
          if (10 < *(ushort *)(unaff_r4 + 0xd4)) {
            bVar18 = (byte)((uVar17 & 0xfffffff) >> 0x18);
            if ((*(float *)(unaff_r4 + 0xd8) < 25.0 == NAN(*(float *)(unaff_r4 + 0xd8))) &&
               (10 < (ushort)unaff_r5[0xd])) {
              uVar15 = uVar17 & 0xfffffff | (uint)((float)unaff_r5[0xe] < 25.0) << 0x1f;
              uVar17 = uVar15 | (uint)NAN((float)unaff_r5[0xe]) << 0x1c;
              bVar18 = (byte)(uVar17 >> 0x18);
              if ((byte)(uVar15 >> 0x1f) == (bVar18 >> 4 & 1)) goto LAB_0c6a86ae;
            }
          }
        }
        else {
LAB_0c6a86ae:
          uVar15 = uVar17 & 0xfffffff | (uint)(fVar19 == 200.0) << 0x1e |
                   (uint)(200.0 <= fVar19) << 0x1d;
          bVar18 = (byte)(uVar15 >> 0x18);
          if (((bool)(bVar18 >> 5 & 1) && !(bool)(bVar18 >> 6)) ||
             (uVar15 = uVar17 & 0xfffffff | (uint)(fVar20 == 10.0) << 0x1e |
                       (uint)(10.0 <= fVar20) << 0x1d, bVar18 = (byte)(uVar15 >> 0x18),
             (bool)(bVar18 >> 5 & 1) && !(bool)(bVar18 >> 6))) {
            bVar18 = (byte)((uVar15 & 0xfffffff) >> 0x18);
            if (fVar20 != 0.0 && fVar20 < 0.0 == NAN(fVar20)) {
              uVar15 = uVar15 & 0xfffffff | (uint)(fVar20 * fVar19 == 80.0) << 0x1e |
                       (uint)(80.0 <= fVar20 * fVar19) << 0x1d;
              bVar18 = (byte)(uVar15 >> 0x18);
              if (!(bool)(bVar18 >> 5 & 1) || (bool)(bVar18 >> 6)) goto LAB_0c6a86e6;
            }
          }
          else {
LAB_0c6a86e6:
            uVar14 = (uint)*(byte *)(unaff_r4 + 0x39);
            *(uint *)(unaff_r4 + (uVar14 + 8) * 8) = uVar16;
            *(uint *)(unaff_r4 + (uVar14 + 8) * 8 + 4) = uVar13;
            uVar9 = (uVar14 + 5) % 6;
            iVar5 = uVar9 + 8;
            uVar17 = *(uint *)(unaff_r4 + iVar5 * 8);
            iVar5 = *(int *)(unaff_r4 + iVar5 * 8 + 4);
            if (uVar17 == 0 && iVar5 == 0) {
LAB_0c6a8834:
              uVar15 = uVar15 & 0xfffffff | (uint)(fVar19 < 8.5) << 0x1f |
                       (uint)(fVar19 == 8.5) << 0x1e | (uint)(8.5 <= fVar19) << 0x1d;
              bVar18 = (byte)(uVar15 >> 0x18);
              if ((int)uVar15 < 0) {
                fVar19 = 8.5;
              }
            }
            else {
              iVar10 = unaff_r4 + uVar9 * 4;
              fVar21 = *(float *)(iVar10 + 0x70);
              uVar9 = uVar15 & 0xfffffff;
              uVar1 = uVar9 | (uint)(fVar21 < 1.0) << 0x1f | (uint)(fVar21 == 1.0) << 0x1e;
              uVar15 = uVar1 | (uint)NAN(fVar21) << 0x1c;
              bVar18 = (byte)(uVar1 >> 0x18);
              if (((bool)(bVar18 >> 6 & 1) || bVar18 >> 7 != ((byte)(uVar15 >> 0x1c) & 1)) ||
                 (uVar15 = uVar9 | (uint)(fVar21 < 6.0) << 0x1f | (uint)(fVar21 == 6.0) << 0x1e |
                           (uint)(6.0 <= fVar21) << 0x1d, -1 < (int)uVar15)) goto LAB_0c6a8834;
              fVar24 = *(float *)(iVar10 + 0x88);
              fVar23 = (float)FUN_0c67e6cc(uVar16 - uVar17,
                                           (uVar13 - iVar5) - (uint)(uVar16 < uVar17));
              fVar23 = (fVar23 * 1.5) / 1000.0 + fVar24;
              fVar23 = fVar23 / (fVar23 + fVar19);
              fVar20 = fVar23 * fVar20 + fVar21 * (1.0 - fVar23);
              fVar19 = fVar24 * 0.2 + fVar19 * 0.8;
              uVar15 = uVar15 & 0xfffffff | (uint)(fVar19 < 8.5) << 0x1f |
                       (uint)(fVar19 == 8.5) << 0x1e | (uint)(8.5 <= fVar19) << 0x1d;
              bVar18 = (byte)(uVar15 >> 0x18);
              if ((int)uVar15 < 0) {
                fVar19 = 8.5;
              }
            }
            iVar5 = unaff_r4 + uVar14 * 4;
            *(float *)(iVar5 + 0x70) = fVar20;
            *(float *)(iVar5 + 0x88) = fVar19;
            *(char *)(unaff_r4 + 0x39) = (char)((uVar14 + 1) % 6);
          }
        }
      }
    }
  }
  uVar15 = *(uint *)(unaff_r4 + 8);
  uVar16 = *(uint *)(unaff_r4 + 0xc);
  if (uVar15 == 0 && uVar16 == 0) {
    fVar20 = 0.0;
    iVar5 = *(byte *)(unaff_r4 + 0x39) + 8;
    if (*(int *)(unaff_r4 + iVar5 * 8) == 0 && *(int *)(unaff_r4 + iVar5 * 8 + 4) == 0) {
      *(undefined4 *)(unaff_r4 + 0x10) = 0;
    }
    else {
      bVar18 = 0;
      pfVar8 = (float *)(unaff_r4 + 0x70);
      piVar11 = (int *)(unaff_r4 + 0x38);
      do {
        piVar2 = piVar11 + 2;
        if (*piVar2 != 0 || piVar11[3] != 0) {
          bVar18 = bVar18 + 1;
          fVar20 = fVar20 + *pfVar8;
        }
        pfVar8 = pfVar8 + 1;
        piVar11 = piVar2;
      } while (piVar2 != (int *)(unaff_r4 + 0x68));
      *(float *)(unaff_r4 + 0x10) = fVar20 / (float)bVar18;
    }
  }
  else {
    fVar20 = *(float *)(unaff_r4 + 0x2c);
    if (fVar20 == 0.0 || fVar20 < 0.0 != NAN(fVar20)) {
      FUN_0c6a7a74();
    }
    else {
      uVar13 = (int)(((uint)*(byte *)(unaff_r4 + 0x39) - (uint)*(byte *)(unaff_r4 + 0x38)) + 5) % 6
               & 0xff;
      iVar5 = uVar13 + 8;
      uVar9 = *(uint *)(unaff_r4 + iVar5 * 8);
      uVar17 = *(uint *)(unaff_r4 + iVar5 * 8 + 4);
      if (uVar16 < uVar17 || uVar17 - uVar16 < (uint)(uVar15 <= uVar9)) {
        if (uVar17 - uVar16 != (uint)(uVar9 < uVar15) ||
            (uVar17 - uVar16) - (uint)(uVar9 < uVar15) < (uint)(1999 < uVar9 - uVar15))
        goto LAB_0c6a881e;
      }
      else if ((uVar16 - uVar17 != (uint)(uVar15 < uVar9) ||
                (uVar16 - uVar17) - (uint)(uVar15 < uVar9) < (uint)(1999 < uVar15 - uVar9)) ||
              (uVar9 == 0 && uVar17 == 0)) goto LAB_0c6a881e;
      iVar5 = unaff_r4 + uVar13 * 4;
      fVar19 = fVar20 * *(float *)(unaff_r4 + 0x24);
      fVar19 = fVar19 / (*(float *)(iVar5 + 0x88) + fVar20 * fVar19);
      fVar21 = *(float *)(unaff_r4 + 0x14) +
               fVar19 * (*(float *)(iVar5 + 0x70) - *(float *)(unaff_r4 + 0x10));
      *(float *)(unaff_r4 + 0x24) = *(float *)(unaff_r4 + 0x24) * (-fVar20 * fVar19 + 1.0);
      fVar20 = *(float *)(unaff_r4 + 0x28) - 0.001;
      if ((char)(bVar18 & 0xf | (byte)(((uint)(fVar20 < 0.001) << 0x1f) >> 0x18) |
                 (byte)(((uint)(fVar20 == 0.001) << 0x1e) >> 0x18) |
                (byte)(((uint)(0.001 <= fVar20) << 0x1d) >> 0x18)) < '\0') {
        fVar20 = 0.001;
      }
      *(float *)(unaff_r4 + 0x28) = fVar20;
      *(float *)(unaff_r4 + 0x14) = fVar21;
      *(float *)(unaff_r4 + 0x30) = *(float *)(unaff_r4 + 0x30) + fVar21;
      FUN_0c6a7a74();
      *(undefined4 *)(unaff_r4 + 0x14) = 0;
    }
  }
LAB_0c6a881e:
  func_0x0c4c8db0(unaff_r4 + 0xa0);
  return 0;
}


