// FUN_0c6ab68c @ 0xc6ab68c  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6ab78e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c6ab68c(void)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  byte bVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  char cVar8;
  uint uVar9;
  undefined4 in_r3;
  int *unaff_r4;
  uint *unaff_r5;
  int iVar10;
  int unaff_r6;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  char in_ZR;
  uint in_fpscr;
  uint uVar15;
  byte bVar17;
  uint uVar16;
  undefined8 in_d0;
  float extraout_s13;
  float fVar18;
  float extraout_s14;
  float extraout_s14_00;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  *(byte *)((int)unaff_r4 + 0x1de) = (byte)in_r3 & ~(byte)((int)in_r3 >> 0x1f);
  uVar11 = *unaff_r5;
  uVar13 = unaff_r5[1];
  *(undefined1 *)(unaff_r4 + 0x68) = 1;
  if (in_ZR == '\0') {
    fVar19 = (float)unaff_r5[2];
    uVar15 = in_fpscr & 0xfffffff;
    uVar9 = uVar15 | (uint)(fVar19 < 40.0) << 0x1f | (uint)(fVar19 == 40.0) << 0x1e;
    in_fpscr = uVar9 | (uint)NAN(fVar19) << 0x1c;
    bVar17 = (byte)(uVar9 >> 0x18);
    if ((bool)(bVar17 >> 6 & 1) || bVar17 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
      uVar9 = uVar15 | (uint)(fVar19 < 3.5) << 0x1f | (uint)(fVar19 == 3.5) << 0x1e;
      in_fpscr = uVar9 | (uint)NAN(fVar19) << 0x1c;
      bVar17 = (byte)(uVar9 >> 0x18);
      if (!(bool)(bVar17 >> 6 & 1) && bVar17 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar19 = (float)unaff_r5[6];
        uVar9 = uVar15 | (uint)(fVar19 < 0.0) << 0x1f;
        in_fpscr = uVar9 | (uint)NAN(fVar19) << 0x1c;
        if (((byte)(uVar9 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) &&
           (in_fpscr = uVar15 | (uint)(fVar19 == 1e-06) << 0x1e | (uint)(1e-06 <= fVar19) << 0x1d,
           bVar17 = (byte)(in_fpscr >> 0x18), !(bool)(bVar17 >> 5 & 1) || (bool)(bVar17 >> 6)))
        goto LAB_0c6ab6de;
      }
    }
    else {
LAB_0c6ab6de:
      unaff_r6 = 1;
      FUN_0c36f218(2,0x2ccd1241,0x2ccd129e,(int)cRam2cd5489a);
      *(undefined1 *)(unaff_r4 + 0x68) = 0;
    }
  }
  if (*unaff_r4 != 0 || unaff_r4[1] != 0) {
    fVar19 = (float)FUN_0c67e6cc(uVar11 - unaff_r4[0x1c],
                                 (uVar13 - unaff_r4[0x1d]) - (uint)(uVar11 < (uint)unaff_r4[0x1c]));
    fVar20 = (float)unaff_r4[0x19];
    fVar19 = fVar19 / 1000.0;
    fVar21 = (float)unaff_r4[0x1a];
    iVar14 = unaff_r4[4];
    if (unaff_r6 != 0) {
      unaff_r4[6] = iVar14;
      unaff_r4[7] = unaff_r4[5];
    }
    uVar22 = FUN_0c67ddfc();
    uVar23 = FUN_0c67ddfc(iVar14);
    uVar24 = FUN_0c67ddfc(unaff_r4[7]);
    uVar5 = FUN_0c67ddfc(unaff_r4[6]);
    in_d0 = FUN_0c6aef60(uVar5,(int)((ulonglong)in_d0 >> 0x20),(int)uVar24,
                         (int)((ulonglong)uVar24 >> 0x20),(int)uVar23,
                         (int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                         (int)((ulonglong)uVar22 >> 0x20));
    uVar5 = (undefined4)((ulonglong)in_d0 >> 0x20);
    fVar6 = (float)FUN_0c67e49c((int)in_d0,uVar5);
    sVar3 = (short)unaff_r4[0x77];
    if (((ushort)(sVar3 - 1U) < 5) || (sVar3 == 0xf)) {
      fVar18 = 12.5;
LAB_0c6ab7ba:
      fVar18 = fVar19 * fVar18;
      uVar15 = in_fpscr & 0xfffffff | (uint)(fVar6 < fVar18) << 0x1f |
               (uint)(fVar6 == fVar18) << 0x1e;
      in_fpscr = uVar15 | (uint)(NAN(fVar6) || NAN(fVar18)) << 0x1c;
      bVar17 = (byte)(uVar15 >> 0x18);
      bVar1 = !(bool)(bVar17 >> 6 & 1);
      bVar2 = bVar17 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1);
      fVar6 = (float)((uint)(bVar1 && bVar2) * (int)fVar18 + (uint)(!bVar1 || !bVar2) * (int)fVar6);
    }
    else if ((sVar3 == 6) || (sVar3 == 0x2c6)) {
      fVar18 = 30.0;
      goto LAB_0c6ab7ba;
    }
    unaff_r4[0x62] = (int)((float)unaff_r4[0x62] + fVar6);
    cVar8 = (char)unaff_r4[0x24];
    if (*(int *)(unaff_r4[0x25] + 4) != 0) {
      if (cVar8 == '\0') {
        uVar15 = in_fpscr & 0xfffffff;
        if ((int)(uVar15 | (uint)(fVar19 < 0.001) << 0x1f | (uint)(fVar19 == 0.001) << 0x1e |
                 (uint)(0.001 <= fVar19) << 0x1d) < 0) {
          fVar19 = 0.001;
        }
        fVar21 = (float)unaff_r4[2];
        uVar9 = uVar15 | (uint)(fVar21 < 30.0) << 0x1f | (uint)(fVar21 == 30.0) << 0x1e |
                (uint)(30.0 <= fVar21) << 0x1d;
        if ((int)uVar9 < 0) {
          fVar21 = (float)unaff_r5[6];
          uVar15 = uVar15 | (uint)(fVar21 < 2.0) << 0x1f | (uint)(fVar21 == 2.0) << 0x1e;
          uVar9 = uVar15 | (uint)NAN(fVar21) << 0x1c;
          bVar17 = (byte)(uVar15 >> 0x18);
          if ((bool)(bVar17 >> 6 & 1) || bVar17 >> 7 != ((byte)(uVar9 >> 0x1c) & 1))
          goto LAB_0c6ab9d0;
        }
        else {
LAB_0c6ab9d0:
          uVar9 = uVar9 & 0xfffffff;
          if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
LAB_0c6abb1c:
            fVar6 = 0.0;
          }
          else {
            fVar21 = fVar6 / fVar19;
            uVar15 = uVar9 | (uint)(fVar21 < 1.0) << 0x1f | (uint)(fVar21 == 1.0) << 0x1e;
            uVar16 = uVar15 | (uint)NAN(fVar21) << 0x1c;
            bVar17 = (byte)(uVar15 >> 0x18);
            if (((bool)(bVar17 >> 6 & 1) || bVar17 >> 7 != ((byte)(uVar16 >> 0x1c) & 1)) ||
               (uVar16 = uVar9 | (uint)(fVar21 < 4.0) << 0x1f | (uint)(fVar21 == 4.0) << 0x1e |
                         (uint)(4.0 <= fVar21) << 0x1d, -1 < (int)uVar16)) {
              bVar17 = (byte)(uVar16 >> 0x18);
              if ((char)unaff_r4[0x68] == '\x01') {
                fVar21 = (float)unaff_r5[2];
                uVar15 = uVar16 & 0xfffffff | (uint)(fVar21 < 30.0) << 0x1f |
                         (uint)(fVar21 == 30.0) << 0x1e | (uint)(30.0 <= fVar21) << 0x1d;
                if ((int)uVar15 < 0) {
                  fVar21 = (float)unaff_r5[6];
                  uVar9 = uVar16 & 0xfffffff | (uint)(fVar21 < 0.4) << 0x1f |
                          (uint)(fVar21 == 0.4) << 0x1e;
                  uVar15 = uVar9 | (uint)NAN(fVar21) << 0x1c;
                  bVar4 = (byte)(uVar9 >> 0x18);
                  bVar17 = (byte)(uVar15 >> 0x18);
                  if (!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == (bVar17 >> 4 & 1)) goto LAB_0c6ababe;
                }
                uVar9 = unaff_r4[0x20];
                if ((uVar9 != 0 || unaff_r4[0x21] != 0) &&
                   (uVar13 = uVar13 - unaff_r4[0x21],
                   uVar13 != uVar11 < uVar9 ||
                   uVar13 - (uVar11 < uVar9) < (uint)(5000 < uVar11 - uVar9))) {
                  fVar21 = (float)unaff_r5[6];
                  uVar15 = uVar15 & 0xfffffff | (uint)(fVar21 < 0.3) << 0x1f |
                           (uint)(fVar21 == 0.3) << 0x1e | (uint)(0.3 <= fVar21) << 0x1d;
                  if ((int)uVar15 < 0) goto LAB_0c6abb1c;
                }
                fVar21 = (float)unaff_r4[0x75];
                uVar13 = uVar15 & 0xfffffff | (uint)(fVar21 < 1.5) << 0x1f |
                         (uint)(fVar21 == 1.5) << 0x1e | (uint)(1.5 <= fVar21) << 0x1d;
                bVar17 = (byte)(uVar13 >> 0x18);
                if (-1 < (int)uVar13) {
                  fVar21 = 1.5;
                }
              }
              else {
LAB_0c6ababe:
                fVar21 = (float)unaff_r4[0x75];
              }
              fVar19 = fVar19 * fVar21;
              if (-1 < (char)(bVar17 & 0xf | (byte)(((uint)(fVar6 < fVar19) << 0x1f) >> 0x18) |
                              (byte)(((uint)(fVar6 == fVar19) << 0x1e) >> 0x18) |
                             (byte)(((uint)(fVar19 <= fVar6) << 0x1d) >> 0x18))) {
                fVar6 = fVar19;
              }
            }
            else {
              fVar19 = (float)unaff_r4[0x74];
              bVar17 = (byte)(uVar9 >> 0x18);
              if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
                fVar20 = fVar6 / fVar19;
                uVar15 = uVar9 | (uint)(fVar20 < 2.5) << 0x1f | (uint)(fVar20 == 2.5) << 0x1e |
                         (uint)(2.5 <= fVar20) << 0x1d;
                bVar17 = (byte)(uVar15 >> 0x18);
                if (-1 < (int)uVar15) {
                  fVar6 = fVar19;
                }
              }
              uVar15 = unaff_r4[0x20];
              if ((uVar15 != 0 || unaff_r4[0x21] != 0) &&
                 (uVar13 = uVar13 - unaff_r4[0x21],
                 uVar13 != uVar11 < uVar15 ||
                 uVar13 - (uVar11 < uVar15) < (uint)(5000 < uVar11 - uVar15))) {
                fVar19 = (float)unaff_r5[6];
                if ((char)(bVar17 & 0xf | (byte)(((uint)(fVar19 < 0.3) << 0x1f) >> 0x18) |
                           (byte)(((uint)(fVar19 == 0.3) << 0x1e) >> 0x18) |
                          (byte)(((uint)(0.3 <= fVar19) << 0x1d) >> 0x18)) < '\0') {
                  fVar6 = 0.0;
                }
              }
              unaff_r4[0x75] =
                   (int)((fVar21 + (float)unaff_r4[0x75] * (float)(uint)unaff_r4[0x76]) /
                        (float)(unaff_r4[0x76] + 1U));
              unaff_r4[0x76] = unaff_r4[0x76] + 1U;
            }
          }
        }
        unaff_r4[0x74] = (int)fVar6;
        fVar6 = (float)unaff_r4[0x5d] + fVar6;
LAB_0c6aba90:
        unaff_r4[0x5d] = (int)fVar6;
      }
      else {
        fVar21 = (float)unaff_r4[0x14];
        fVar19 = (float)unaff_r4[0x15];
        if ((char)unaff_r4[3] != '\x01') {
          fVar20 = (float)FUN_0c67e6cc(uVar11 - unaff_r4[0x1e],
                                       (uVar13 - unaff_r4[0x1f]) -
                                       (uint)(uVar11 < (uint)unaff_r4[0x1e]));
          bVar17 = (byte)(in_fpscr >> 0x18);
          fVar20 = fVar20 / 1000.0;
          if (((ushort)(sVar3 - 1U) < 5) || (sVar3 == 0xf)) {
            fVar6 = 12.5;
          }
          else if (sVar3 == 6) {
            fVar6 = 30.0;
          }
          else {
            fVar6 = (float)((uint)(sVar3 == 0x2c6) * 0x41f00000 +
                           (uint)(sVar3 != 0x2c6) * 0x41480000);
          }
          uVar22 = FUN_0c67ddfc(unaff_r4[5]);
          uVar23 = FUN_0c67ddfc(unaff_r4[4]);
          uVar24 = FUN_0c67ddfc(unaff_r4[7]);
          uVar7 = FUN_0c67ddfc(unaff_r4[6]);
          uVar22 = FUN_0c6aef60(uVar7,uVar5,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar23
                                ,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                                (int)((ulonglong)uVar22 >> 0x20));
          uVar7 = (undefined4)((ulonglong)uVar22 >> 0x20);
          fVar18 = (float)FUN_0c67e49c((int)uVar22,uVar7);
          fVar6 = fVar20 * fVar6;
          bVar17 = bVar17 & 0xf;
          bVar1 = fVar18 < fVar6 == (NAN(fVar18) || NAN(fVar6));
          fVar6 = (float)((uint)(fVar18 != fVar6 && bVar1) * (int)fVar6 +
                         (uint)(fVar18 == fVar6 || !bVar1) * (int)fVar18);
          uVar22 = FUN_0c67ddfc(unaff_r4[5]);
          uVar23 = FUN_0c67ddfc(unaff_r4[4]);
          uVar24 = FUN_0c67ddfc(unaff_r4[7]);
          uVar5 = FUN_0c67ddfc(unaff_r4[6]);
          in_d0 = FUN_0c6aef60(uVar5,uVar7,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar23,
                               (int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                               (int)((ulonglong)uVar22 >> 0x20));
          fVar18 = (float)((ulonglong)in_d0 >> 0x20);
          FUN_0c67e49c((int)in_d0,fVar18);
          iVar14 = FUN_0c6aadb0(unaff_r4[99]);
          if (iVar14 == 0) {
            iVar14 = FUN_0c6aadb0(extraout_s14);
            if ((iVar14 == 0) &&
               (fVar18 = extraout_s13 + 50.0,
               extraout_s14_00 != fVar18 &&
               extraout_s14_00 < fVar18 == (NAN(extraout_s14_00) || NAN(fVar18)))) {
              fVar6 = fVar19 * fVar20 * fVar21;
            }
          }
          else if ((extraout_s14 != fVar18 &&
                    extraout_s14 < fVar18 == (NAN(extraout_s14) || NAN(fVar18))) &&
                  ((unaff_r4[0x67] < 4 ||
                   (fVar6 = extraout_s14,
                   -1 < (char)(bVar17 & 0xf | (byte)(((uint)(extraout_s14 < 13.0) << 0x1f) >> 0x18)
                               | (byte)(((uint)(extraout_s14 == 13.0) << 0x1e) >> 0x18) |
                              (byte)(((uint)(13.0 <= extraout_s14) << 0x1d) >> 0x18)))))) {
            fVar6 = fVar19 * fVar20 * fVar21;
          }
          fVar6 = (float)unaff_r4[0x5d] + fVar6;
          goto LAB_0c6aba90;
        }
        uVar13 = *unaff_r5;
        uVar11 = unaff_r5[1];
        if ((char)unaff_r4[0x68] == '\x01') {
          fVar20 = (float)(longlong)unaff_r4[0xe];
          fVar6 = fVar19 * 3.0;
          in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar20 < fVar6) << 0x1f |
                     (uint)(fVar20 == fVar6) << 0x1e | (uint)(fVar6 <= fVar20) << 0x1d;
          if ((-1 < (int)in_fpscr) || (unaff_r4[0xc] == 0 && unaff_r4[0xd] == 0)) goto LAB_0c6abcb4;
          uVar9 = unaff_r4[0x1e];
          uVar15 = unaff_r4[0x1f];
          if (uVar11 < uVar15 || uVar15 - uVar11 < (uint)(uVar13 <= uVar9)) {
            fVar20 = 1.0;
          }
          else {
            fVar20 = (float)FUN_0c67e6cc(uVar13 - uVar9,(uVar11 - uVar15) - (uint)(uVar13 < uVar9));
            fVar20 = fVar20 / 1000.0;
          }
          uVar22 = FUN_0c67ddfc(unaff_r4[5]);
          uVar23 = FUN_0c67ddfc(unaff_r4[4]);
          uVar24 = FUN_0c67ddfc(unaff_r4[7]);
          uVar7 = FUN_0c67ddfc(unaff_r4[6]);
          in_d0 = FUN_0c6aef60(uVar7,uVar5,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar23,
                               (int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                               (int)((ulonglong)uVar22 >> 0x20));
          fVar6 = (float)FUN_0c67e49c((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
          fVar19 = fVar20 * fVar21 * fVar19;
          fVar19 = fVar19 + fVar19;
          if ((int)(in_fpscr & 0xfffffff | (uint)(fVar6 < fVar19) << 0x1f |
                    (uint)(fVar6 == fVar19) << 0x1e | (uint)(fVar19 <= fVar6) << 0x1d) < 0) {
            fVar19 = fVar6;
          }
          fVar20 = (fVar19 + (float)unaff_r4[0x66]) - (float)unaff_r4[0x5d];
          fVar21 = (float)unaff_r4[0x5d] * 0.05;
          if (fVar20 == 0.0 || fVar20 < 0.0 != NAN(fVar20)) {
            fVar20 = -fVar20;
          }
          if (fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) {
            unaff_r4[0x5d] = (int)(fVar19 + (float)unaff_r4[0x66]);
          }
          iVar14 = *(int *)(unaff_r4[0x26] + 4);
          if (unaff_r4[0xc] == 0 && unaff_r4[0xd] == 0) {
            fVar19 = 0.0;
          }
          else {
            fVar21 = (float)FUN_0c67e6cc();
            fVar19 = fVar19 / fVar21;
          }
          iVar12 = 1;
          for (iVar10 = iVar14 - unaff_r4[0xe]; iVar10 < iVar14; iVar10 = iVar10 + 1) {
            if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
              FUN_0c695330((float)unaff_r4[0x66] + fVar19 * (float)(longlong)iVar12,unaff_r4[0x26],
                           iVar10);
              iVar12 = iVar12 + 1;
            }
          }
        }
        else {
LAB_0c6abcb4:
          bVar17 = (byte)(in_fpscr >> 0x18);
          fVar20 = (float)FUN_0c67e6cc(uVar13 - unaff_r4[0x1c],
                                       (uVar11 - unaff_r4[0x1d]) -
                                       (uint)(uVar13 < (uint)unaff_r4[0x1c]));
          uVar22 = FUN_0c67ddfc(unaff_r4[5]);
          uVar23 = FUN_0c67ddfc(unaff_r4[4]);
          uVar24 = FUN_0c67ddfc(unaff_r4[7]);
          uVar7 = FUN_0c67ddfc(unaff_r4[6]);
          uVar22 = FUN_0c6aef60(uVar7,uVar5,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar23
                                ,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                                (int)((ulonglong)uVar22 >> 0x20));
          uVar5 = (undefined4)((ulonglong)uVar22 >> 0x20);
          fVar6 = (float)FUN_0c67e49c((int)uVar22,uVar5);
          fVar19 = (fVar20 / 1000.0) * fVar21 * fVar19;
          if ((char)(bVar17 & 0xf | (byte)(((uint)(fVar6 < fVar19) << 0x1f) >> 0x18) |
                     (byte)(((uint)(fVar6 == fVar19) << 0x1e) >> 0x18) |
                    (byte)(((uint)(fVar19 <= fVar6) << 0x1d) >> 0x18)) < '\0') {
            fVar19 = fVar6;
          }
          uVar22 = FUN_0c67ddfc(unaff_r4[5]);
          uVar23 = FUN_0c67ddfc(unaff_r4[4]);
          uVar24 = FUN_0c67ddfc(unaff_r4[7]);
          uVar7 = FUN_0c67ddfc(unaff_r4[6]);
          in_d0 = FUN_0c6aef60(uVar7,uVar5,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar23,
                               (int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                               (int)((ulonglong)uVar22 >> 0x20));
          fVar21 = (float)FUN_0c67e49c((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
          fVar20 = (float)unaff_r4[0x5d];
          fVar21 = fVar21 + (float)unaff_r4[0x66];
          if (fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) {
            unaff_r4[0x5d] = (int)(fVar20 + fVar19);
          }
        }
      }
      uVar5 = (undefined4)in_d0;
      if ((char)unaff_r4[3] == '\0') {
        if ((short)unaff_r4[0x24] == 0) {
          cVar8 = '\0';
          if ('\x02' < (char)unaff_r4[0x12]) {
            cVar8 = (char)unaff_r4[0x12] + -2;
          }
          *(char *)(unaff_r4 + 0x12) = cVar8;
        }
        if ((char)unaff_r4[0x12] < '\t') {
          *(undefined1 *)(unaff_r4 + 3) = 0;
        }
      }
      goto LAB_0c6ab55e;
    }
    fVar18 = (float)unaff_r4[2];
    uVar15 = in_fpscr & 0xfffffff | (uint)(fVar18 < 30.0) << 0x1f | (uint)(fVar18 == 30.0) << 0x1e |
             (uint)(30.0 <= fVar18) << 0x1d;
    if ((int)uVar15 < 0) {
      uVar9 = in_fpscr & 0xfffffff | (uint)((float)unaff_r5[6] < 2.5) << 0x1f;
      uVar15 = uVar9 | (uint)NAN((float)unaff_r5[6]) << 0x1c;
      if ((byte)(uVar9 >> 0x1f) == ((byte)(uVar15 >> 0x1c) & 1)) {
        uVar9 = unaff_r4[0x71] + (uint)(0xffffd8ef < (uint)unaff_r4[0x70]);
        bVar1 = uVar9 <= uVar13 && (uint)(uVar11 <= unaff_r4[0x70] + 10000U) <= uVar9 - uVar13;
        if (sVar3 != 6) goto LAB_0c6ab82e;
LAB_0c6ab8d4:
        if (!bVar1) goto LAB_0c6ab8d6;
        bVar1 = true;
      }
      else {
        if (sVar3 != 6) goto LAB_0c6ac760;
LAB_0c6ab8e4:
        uVar9 = uVar15 & 0xfffffff | (uint)((float)unaff_r5[6] < 3.5) << 0x1f;
        uVar15 = uVar9 | (uint)NAN((float)unaff_r5[6]) << 0x1c;
        if ((byte)(uVar9 >> 0x1f) == ((byte)(uVar15 >> 0x1c) & 1)) {
          uVar9 = unaff_r4[0x71] + (uint)(0xffffd8ef < (uint)unaff_r4[0x70]);
          bVar1 = uVar9 <= uVar13 && (uint)(uVar11 <= unaff_r4[0x70] + 10000U) <= uVar9 - uVar13;
        }
        else {
          bVar1 = false;
        }
      }
LAB_0c6ab838:
      uVar15 = uVar15 & 0xfffffff;
      uVar9 = uVar15 | (uint)(fVar18 < 30.0) << 0x1f | (uint)(fVar18 == 30.0) << 0x1e |
              (uint)(30.0 <= fVar18) << 0x1d;
      bVar17 = (byte)(uVar9 >> 0x18);
      bVar2 = false;
      if (-1 < (int)uVar9) {
LAB_0c6ab87c:
        if (cVar8 == '\0') {
LAB_0c6ab94a:
          if ((bVar1) || (bVar2)) goto LAB_0c6ab97a;
        }
        goto LAB_0c6ab94e;
      }
      fVar18 = (float)unaff_r5[6];
      if (!NAN(fVar18)) {
        uVar15 = uVar15 | (uint)(fVar18 < 2.5) << 0x1f | (uint)(fVar18 == 2.5) << 0x1e |
                 (uint)(2.5 <= fVar18) << 0x1d;
        bVar17 = (byte)(uVar15 >> 0x18);
        if ((int)uVar15 < 0) {
          uVar15 = unaff_r4[0x71] + (uint)(0xffff159f < (uint)unaff_r4[0x70]);
          if (uVar13 < uVar15 || uVar15 - uVar13 < (uint)(uVar11 <= unaff_r4[0x70] + 60000U)) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
        }
        goto LAB_0c6ab87c;
      }
      bVar17 = (byte)(uVar15 >> 0x18);
      if ((fVar18 < 0.0 != NAN(fVar18)) ||
         (uVar15 = uVar15 | (uint)(fVar18 < 0.1) << 0x1f | (uint)(fVar18 == 0.1) << 0x1e |
                   (uint)(0.1 <= fVar18) << 0x1d, bVar17 = (byte)(uVar15 >> 0x18), -1 < (int)uVar15)
         ) goto LAB_0c6ab87c;
      uVar15 = unaff_r4[0x71] + (uint)(0xffff8acf < (uint)unaff_r4[0x70]);
      if (cVar8 != '\0') goto LAB_0c6ab94e;
      if (uVar15 <= uVar13 && (uint)(uVar11 <= unaff_r4[0x70] + 30000U) <= uVar15 - uVar13)
      goto LAB_0c6ab94a;
      fVar6 = 0.0;
    }
    else {
      if (sVar3 != 6) {
LAB_0c6ac760:
        bVar1 = false;
LAB_0c6ab82e:
        if (sVar3 == 0x2c6) goto LAB_0c6ab8d4;
        goto LAB_0c6ab838;
      }
LAB_0c6ab8d6:
      uVar15 = uVar15 & 0xfffffff | (uint)(fVar18 < 50.0) << 0x1f | (uint)(fVar18 == 50.0) << 0x1e |
               (uint)(50.0 <= fVar18) << 0x1d;
      bVar17 = (byte)(uVar15 >> 0x18);
      if ((int)uVar15 < 0) goto LAB_0c6ab8e4;
LAB_0c6ab94e:
      if ((sVar3 != 6) &&
         ((sVar3 != 0x2c6 &&
          (fVar21 = fVar19 * 1.5 * fVar20 * fVar21,
          -1 < (char)(bVar17 & 0xf | (byte)(((uint)(fVar6 < fVar21) << 0x1f) >> 0x18) |
                      (byte)(((uint)(fVar6 == fVar21) << 0x1e) >> 0x18) |
                     (byte)(((uint)(fVar21 <= fVar6) << 0x1d) >> 0x18)))))) {
        fVar6 = fVar21;
      }
    }
LAB_0c6ab97a:
    unaff_r4[0x5d] = (int)((float)unaff_r4[0x5d] + fVar6);
  }
  uVar5 = (undefined4)in_d0;
LAB_0c6ab55e:
  FUN_0c6aaddc(uVar5);
  return *(undefined8 *)(unaff_r4 + 0x5e);
}


