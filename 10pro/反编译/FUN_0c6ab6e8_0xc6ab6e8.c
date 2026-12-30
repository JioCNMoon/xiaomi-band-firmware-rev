// FUN_0c6ab6e8 @ 0xc6ab6e8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6ab78e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c6ab6e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  byte bVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  int *unaff_r4;
  uint *unaff_r5;
  int iVar12;
  uint unaff_r7;
  int iVar13;
  uint unaff_r8;
  int unaff_r9;
  int iVar14;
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
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  FUN_0c36f218(param_1,param_2,0x2ccd129e,(int)*(char *)(param_4 + 2));
  *(undefined1 *)(unaff_r4 + 0x68) = 0;
  if (*unaff_r4 != 0 || unaff_r4[1] != 0) {
    fVar5 = (float)FUN_0c67e6cc(unaff_r7 - unaff_r4[0x1c],
                                (unaff_r8 - unaff_r4[0x1d]) -
                                (uint)(unaff_r7 < (uint)unaff_r4[0x1c]));
    fVar19 = (float)unaff_r4[0x19];
    fVar5 = fVar5 / 1000.0;
    fVar20 = (float)unaff_r4[0x1a];
    iVar14 = unaff_r4[4];
    if (unaff_r9 != 0) {
      unaff_r4[6] = iVar14;
      unaff_r4[7] = unaff_r4[5];
    }
    uVar21 = FUN_0c67ddfc();
    uVar22 = FUN_0c67ddfc(iVar14);
    uVar23 = FUN_0c67ddfc(unaff_r4[7]);
    uVar6 = FUN_0c67ddfc(unaff_r4[6]);
    in_d0 = FUN_0c6aef60(uVar6,(int)((ulonglong)in_d0 >> 0x20),(int)uVar23,
                         (int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                         (int)((ulonglong)uVar22 >> 0x20),(int)uVar21,
                         (int)((ulonglong)uVar21 >> 0x20));
    uVar6 = (undefined4)((ulonglong)in_d0 >> 0x20);
    fVar7 = (float)FUN_0c67e49c((int)in_d0,uVar6);
    sVar3 = (short)unaff_r4[0x77];
    if (((ushort)(sVar3 - 1U) < 5) || (sVar3 == 0xf)) {
      fVar18 = 12.5;
LAB_0c6ab7ba:
      fVar18 = fVar5 * fVar18;
      uVar15 = in_fpscr & 0xfffffff | (uint)(fVar7 < fVar18) << 0x1f |
               (uint)(fVar7 == fVar18) << 0x1e;
      in_fpscr = uVar15 | (uint)(NAN(fVar7) || NAN(fVar18)) << 0x1c;
      bVar17 = (byte)(uVar15 >> 0x18);
      bVar1 = !(bool)(bVar17 >> 6 & 1);
      bVar2 = bVar17 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1);
      fVar7 = (float)((uint)(bVar1 && bVar2) * (int)fVar18 + (uint)(!bVar1 || !bVar2) * (int)fVar7);
    }
    else if ((sVar3 == 6) || (sVar3 == 0x2c6)) {
      fVar18 = 30.0;
      goto LAB_0c6ab7ba;
    }
    unaff_r4[0x62] = (int)((float)unaff_r4[0x62] + fVar7);
    cVar9 = (char)unaff_r4[0x24];
    if (*(int *)(unaff_r4[0x25] + 4) != 0) {
      if (cVar9 == '\0') {
        in_fpscr = in_fpscr & 0xfffffff;
        if ((int)(in_fpscr | (uint)(fVar5 < 0.001) << 0x1f | (uint)(fVar5 == 0.001) << 0x1e |
                 (uint)(0.001 <= fVar5) << 0x1d) < 0) {
          fVar5 = 0.001;
        }
        fVar20 = (float)unaff_r4[2];
        uVar15 = in_fpscr | (uint)(fVar20 < 30.0) << 0x1f | (uint)(fVar20 == 30.0) << 0x1e |
                 (uint)(30.0 <= fVar20) << 0x1d;
        if ((int)uVar15 < 0) {
          fVar20 = (float)unaff_r5[6];
          uVar10 = in_fpscr | (uint)(fVar20 < 2.0) << 0x1f | (uint)(fVar20 == 2.0) << 0x1e;
          uVar15 = uVar10 | (uint)NAN(fVar20) << 0x1c;
          bVar17 = (byte)(uVar10 >> 0x18);
          if ((bool)(bVar17 >> 6 & 1) || bVar17 >> 7 != ((byte)(uVar15 >> 0x1c) & 1))
          goto LAB_0c6ab9d0;
        }
        else {
LAB_0c6ab9d0:
          uVar15 = uVar15 & 0xfffffff;
          if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) {
LAB_0c6abb1c:
            fVar7 = 0.0;
          }
          else {
            fVar20 = fVar7 / fVar5;
            uVar10 = uVar15 | (uint)(fVar20 < 1.0) << 0x1f | (uint)(fVar20 == 1.0) << 0x1e;
            uVar16 = uVar10 | (uint)NAN(fVar20) << 0x1c;
            bVar17 = (byte)(uVar10 >> 0x18);
            if (((bool)(bVar17 >> 6 & 1) || bVar17 >> 7 != ((byte)(uVar16 >> 0x1c) & 1)) ||
               (uVar16 = uVar15 | (uint)(fVar20 < 4.0) << 0x1f | (uint)(fVar20 == 4.0) << 0x1e |
                         (uint)(4.0 <= fVar20) << 0x1d, -1 < (int)uVar16)) {
              bVar17 = (byte)(uVar16 >> 0x18);
              if ((char)unaff_r4[0x68] == '\x01') {
                fVar20 = (float)unaff_r5[2];
                uVar15 = uVar16 & 0xfffffff | (uint)(fVar20 < 30.0) << 0x1f |
                         (uint)(fVar20 == 30.0) << 0x1e | (uint)(30.0 <= fVar20) << 0x1d;
                if ((int)uVar15 < 0) {
                  fVar20 = (float)unaff_r5[6];
                  uVar10 = uVar16 & 0xfffffff | (uint)(fVar20 < 0.4) << 0x1f |
                           (uint)(fVar20 == 0.4) << 0x1e;
                  uVar15 = uVar10 | (uint)NAN(fVar20) << 0x1c;
                  bVar4 = (byte)(uVar10 >> 0x18);
                  bVar17 = (byte)(uVar15 >> 0x18);
                  if (!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == (bVar17 >> 4 & 1)) goto LAB_0c6ababe;
                }
                uVar10 = unaff_r4[0x20];
                if ((uVar10 != 0 || unaff_r4[0x21] != 0) &&
                   (uVar16 = unaff_r8 - unaff_r4[0x21],
                   uVar16 != unaff_r7 < uVar10 ||
                   uVar16 - (unaff_r7 < uVar10) < (uint)(5000 < unaff_r7 - uVar10))) {
                  fVar20 = (float)unaff_r5[6];
                  uVar15 = uVar15 & 0xfffffff | (uint)(fVar20 < 0.3) << 0x1f |
                           (uint)(fVar20 == 0.3) << 0x1e | (uint)(0.3 <= fVar20) << 0x1d;
                  if ((int)uVar15 < 0) goto LAB_0c6abb1c;
                }
                fVar20 = (float)unaff_r4[0x75];
                uVar15 = uVar15 & 0xfffffff | (uint)(fVar20 < 1.5) << 0x1f |
                         (uint)(fVar20 == 1.5) << 0x1e | (uint)(1.5 <= fVar20) << 0x1d;
                bVar17 = (byte)(uVar15 >> 0x18);
                if (-1 < (int)uVar15) {
                  fVar20 = 1.5;
                }
              }
              else {
LAB_0c6ababe:
                fVar20 = (float)unaff_r4[0x75];
              }
              fVar5 = fVar5 * fVar20;
              if (-1 < (char)(bVar17 & 0xf | (byte)(((uint)(fVar7 < fVar5) << 0x1f) >> 0x18) |
                              (byte)(((uint)(fVar7 == fVar5) << 0x1e) >> 0x18) |
                             (byte)(((uint)(fVar5 <= fVar7) << 0x1d) >> 0x18))) {
                fVar7 = fVar5;
              }
            }
            else {
              fVar5 = (float)unaff_r4[0x74];
              bVar17 = (byte)(uVar15 >> 0x18);
              if (fVar5 != 0.0 && fVar5 < 0.0 == NAN(fVar5)) {
                fVar19 = fVar7 / fVar5;
                uVar15 = uVar15 | (uint)(fVar19 < 2.5) << 0x1f | (uint)(fVar19 == 2.5) << 0x1e |
                         (uint)(2.5 <= fVar19) << 0x1d;
                bVar17 = (byte)(uVar15 >> 0x18);
                if (-1 < (int)uVar15) {
                  fVar7 = fVar5;
                }
              }
              uVar15 = unaff_r4[0x20];
              if ((uVar15 != 0 || unaff_r4[0x21] != 0) &&
                 (uVar10 = unaff_r8 - unaff_r4[0x21],
                 uVar10 != unaff_r7 < uVar15 ||
                 uVar10 - (unaff_r7 < uVar15) < (uint)(5000 < unaff_r7 - uVar15))) {
                fVar5 = (float)unaff_r5[6];
                if ((char)(bVar17 & 0xf | (byte)(((uint)(fVar5 < 0.3) << 0x1f) >> 0x18) |
                           (byte)(((uint)(fVar5 == 0.3) << 0x1e) >> 0x18) |
                          (byte)(((uint)(0.3 <= fVar5) << 0x1d) >> 0x18)) < '\0') {
                  fVar7 = 0.0;
                }
              }
              unaff_r4[0x75] =
                   (int)((fVar20 + (float)unaff_r4[0x75] * (float)(uint)unaff_r4[0x76]) /
                        (float)(unaff_r4[0x76] + 1U));
              unaff_r4[0x76] = unaff_r4[0x76] + 1U;
            }
          }
        }
        unaff_r4[0x74] = (int)fVar7;
        fVar7 = (float)unaff_r4[0x5d] + fVar7;
LAB_0c6aba90:
        unaff_r4[0x5d] = (int)fVar7;
      }
      else {
        fVar20 = (float)unaff_r4[0x14];
        fVar5 = (float)unaff_r4[0x15];
        if ((char)unaff_r4[3] != '\x01') {
          fVar19 = (float)FUN_0c67e6cc(unaff_r7 - unaff_r4[0x1e],
                                       (unaff_r8 - unaff_r4[0x1f]) -
                                       (uint)(unaff_r7 < (uint)unaff_r4[0x1e]));
          bVar17 = (byte)(in_fpscr >> 0x18);
          fVar19 = fVar19 / 1000.0;
          if (((ushort)(sVar3 - 1U) < 5) || (sVar3 == 0xf)) {
            fVar7 = 12.5;
          }
          else if (sVar3 == 6) {
            fVar7 = 30.0;
          }
          else {
            fVar7 = (float)((uint)(sVar3 == 0x2c6) * 0x41f00000 +
                           (uint)(sVar3 != 0x2c6) * 0x41480000);
          }
          uVar21 = FUN_0c67ddfc(unaff_r4[5]);
          uVar22 = FUN_0c67ddfc(unaff_r4[4]);
          uVar23 = FUN_0c67ddfc(unaff_r4[7]);
          uVar8 = FUN_0c67ddfc(unaff_r4[6]);
          uVar21 = FUN_0c6aef60(uVar8,uVar6,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22
                                ,(int)((ulonglong)uVar22 >> 0x20),(int)uVar21,
                                (int)((ulonglong)uVar21 >> 0x20));
          uVar8 = (undefined4)((ulonglong)uVar21 >> 0x20);
          fVar18 = (float)FUN_0c67e49c((int)uVar21,uVar8);
          fVar7 = fVar19 * fVar7;
          bVar17 = bVar17 & 0xf;
          bVar1 = fVar18 < fVar7 == (NAN(fVar18) || NAN(fVar7));
          fVar7 = (float)((uint)(fVar18 != fVar7 && bVar1) * (int)fVar7 +
                         (uint)(fVar18 == fVar7 || !bVar1) * (int)fVar18);
          uVar21 = FUN_0c67ddfc(unaff_r4[5]);
          uVar22 = FUN_0c67ddfc(unaff_r4[4]);
          uVar23 = FUN_0c67ddfc(unaff_r4[7]);
          uVar6 = FUN_0c67ddfc(unaff_r4[6]);
          in_d0 = FUN_0c6aef60(uVar6,uVar8,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                               (int)((ulonglong)uVar22 >> 0x20),(int)uVar21,
                               (int)((ulonglong)uVar21 >> 0x20));
          fVar18 = (float)((ulonglong)in_d0 >> 0x20);
          FUN_0c67e49c((int)in_d0,fVar18);
          iVar14 = FUN_0c6aadb0(unaff_r4[99]);
          if (iVar14 == 0) {
            iVar14 = FUN_0c6aadb0(extraout_s14);
            if ((iVar14 == 0) &&
               (fVar18 = extraout_s13 + 50.0,
               extraout_s14_00 != fVar18 &&
               extraout_s14_00 < fVar18 == (NAN(extraout_s14_00) || NAN(fVar18)))) {
              fVar7 = fVar5 * fVar19 * fVar20;
            }
          }
          else if ((extraout_s14 != fVar18 &&
                    extraout_s14 < fVar18 == (NAN(extraout_s14) || NAN(fVar18))) &&
                  ((unaff_r4[0x67] < 4 ||
                   (fVar7 = extraout_s14,
                   -1 < (char)(bVar17 & 0xf | (byte)(((uint)(extraout_s14 < 13.0) << 0x1f) >> 0x18)
                               | (byte)(((uint)(extraout_s14 == 13.0) << 0x1e) >> 0x18) |
                              (byte)(((uint)(13.0 <= extraout_s14) << 0x1d) >> 0x18)))))) {
            fVar7 = fVar5 * fVar19 * fVar20;
          }
          fVar7 = (float)unaff_r4[0x5d] + fVar7;
          goto LAB_0c6aba90;
        }
        uVar15 = *unaff_r5;
        uVar10 = unaff_r5[1];
        if ((char)unaff_r4[0x68] == '\x01') {
          fVar19 = (float)(longlong)unaff_r4[0xe];
          fVar7 = fVar5 * 3.0;
          in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar19 < fVar7) << 0x1f |
                     (uint)(fVar19 == fVar7) << 0x1e | (uint)(fVar7 <= fVar19) << 0x1d;
          if ((-1 < (int)in_fpscr) || (unaff_r4[0xc] == 0 && unaff_r4[0xd] == 0)) goto LAB_0c6abcb4;
          uVar11 = unaff_r4[0x1e];
          uVar16 = unaff_r4[0x1f];
          if (uVar10 < uVar16 || uVar16 - uVar10 < (uint)(uVar15 <= uVar11)) {
            fVar19 = 1.0;
          }
          else {
            fVar19 = (float)FUN_0c67e6cc(uVar15 - uVar11,(uVar10 - uVar16) - (uint)(uVar15 < uVar11)
                                        );
            fVar19 = fVar19 / 1000.0;
          }
          uVar21 = FUN_0c67ddfc(unaff_r4[5]);
          uVar22 = FUN_0c67ddfc(unaff_r4[4]);
          uVar23 = FUN_0c67ddfc(unaff_r4[7]);
          uVar8 = FUN_0c67ddfc(unaff_r4[6]);
          in_d0 = FUN_0c6aef60(uVar8,uVar6,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                               (int)((ulonglong)uVar22 >> 0x20),(int)uVar21,
                               (int)((ulonglong)uVar21 >> 0x20));
          fVar7 = (float)FUN_0c67e49c((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
          fVar5 = fVar19 * fVar20 * fVar5;
          fVar5 = fVar5 + fVar5;
          if ((int)(in_fpscr & 0xfffffff | (uint)(fVar7 < fVar5) << 0x1f |
                    (uint)(fVar7 == fVar5) << 0x1e | (uint)(fVar5 <= fVar7) << 0x1d) < 0) {
            fVar5 = fVar7;
          }
          fVar19 = (fVar5 + (float)unaff_r4[0x66]) - (float)unaff_r4[0x5d];
          fVar20 = (float)unaff_r4[0x5d] * 0.05;
          if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) {
            fVar19 = -fVar19;
          }
          if (fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) {
            unaff_r4[0x5d] = (int)(fVar5 + (float)unaff_r4[0x66]);
          }
          iVar14 = *(int *)(unaff_r4[0x26] + 4);
          if (unaff_r4[0xc] == 0 && unaff_r4[0xd] == 0) {
            fVar5 = 0.0;
          }
          else {
            fVar20 = (float)FUN_0c67e6cc();
            fVar5 = fVar5 / fVar20;
          }
          iVar13 = 1;
          for (iVar12 = iVar14 - unaff_r4[0xe]; iVar12 < iVar14; iVar12 = iVar12 + 1) {
            if (fVar5 != 0.0 && fVar5 < 0.0 == NAN(fVar5)) {
              FUN_0c695330((float)unaff_r4[0x66] + fVar5 * (float)(longlong)iVar13,unaff_r4[0x26],
                           iVar12);
              iVar13 = iVar13 + 1;
            }
          }
        }
        else {
LAB_0c6abcb4:
          bVar17 = (byte)(in_fpscr >> 0x18);
          fVar19 = (float)FUN_0c67e6cc(uVar15 - unaff_r4[0x1c],
                                       (uVar10 - unaff_r4[0x1d]) -
                                       (uint)(uVar15 < (uint)unaff_r4[0x1c]));
          uVar21 = FUN_0c67ddfc(unaff_r4[5]);
          uVar22 = FUN_0c67ddfc(unaff_r4[4]);
          uVar23 = FUN_0c67ddfc(unaff_r4[7]);
          uVar8 = FUN_0c67ddfc(unaff_r4[6]);
          uVar21 = FUN_0c6aef60(uVar8,uVar6,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22
                                ,(int)((ulonglong)uVar22 >> 0x20),(int)uVar21,
                                (int)((ulonglong)uVar21 >> 0x20));
          uVar6 = (undefined4)((ulonglong)uVar21 >> 0x20);
          fVar7 = (float)FUN_0c67e49c((int)uVar21,uVar6);
          fVar5 = (fVar19 / 1000.0) * fVar20 * fVar5;
          if ((char)(bVar17 & 0xf | (byte)(((uint)(fVar7 < fVar5) << 0x1f) >> 0x18) |
                     (byte)(((uint)(fVar7 == fVar5) << 0x1e) >> 0x18) |
                    (byte)(((uint)(fVar5 <= fVar7) << 0x1d) >> 0x18)) < '\0') {
            fVar5 = fVar7;
          }
          uVar21 = FUN_0c67ddfc(unaff_r4[5]);
          uVar22 = FUN_0c67ddfc(unaff_r4[4]);
          uVar23 = FUN_0c67ddfc(unaff_r4[7]);
          uVar8 = FUN_0c67ddfc(unaff_r4[6]);
          in_d0 = FUN_0c6aef60(uVar8,uVar6,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                               (int)((ulonglong)uVar22 >> 0x20),(int)uVar21,
                               (int)((ulonglong)uVar21 >> 0x20));
          fVar20 = (float)FUN_0c67e49c((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
          fVar19 = (float)unaff_r4[0x5d];
          fVar20 = fVar20 + (float)unaff_r4[0x66];
          if (fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) {
            unaff_r4[0x5d] = (int)(fVar19 + fVar5);
          }
        }
      }
      uVar6 = (undefined4)in_d0;
      if ((char)unaff_r4[3] == '\0') {
        if ((short)unaff_r4[0x24] == 0) {
          cVar9 = '\0';
          if ('\x02' < (char)unaff_r4[0x12]) {
            cVar9 = (char)unaff_r4[0x12] + -2;
          }
          *(char *)(unaff_r4 + 0x12) = cVar9;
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
      uVar10 = in_fpscr & 0xfffffff | (uint)((float)unaff_r5[6] < 2.5) << 0x1f;
      uVar15 = uVar10 | (uint)NAN((float)unaff_r5[6]) << 0x1c;
      if ((byte)(uVar10 >> 0x1f) == ((byte)(uVar15 >> 0x1c) & 1)) {
        uVar10 = unaff_r4[0x71] + (uint)(0xffffd8ef < (uint)unaff_r4[0x70]);
        bVar1 = uVar10 <= unaff_r8 &&
                (uint)(unaff_r7 <= unaff_r4[0x70] + 10000U) <= uVar10 - unaff_r8;
        if (sVar3 != 6) goto LAB_0c6ab82e;
LAB_0c6ab8d4:
        if (!bVar1) goto LAB_0c6ab8d6;
        bVar1 = true;
      }
      else {
        if (sVar3 != 6) goto LAB_0c6ac760;
LAB_0c6ab8e4:
        uVar10 = uVar15 & 0xfffffff | (uint)((float)unaff_r5[6] < 3.5) << 0x1f;
        uVar15 = uVar10 | (uint)NAN((float)unaff_r5[6]) << 0x1c;
        if ((byte)(uVar10 >> 0x1f) == ((byte)(uVar15 >> 0x1c) & 1)) {
          uVar10 = unaff_r4[0x71] + (uint)(0xffffd8ef < (uint)unaff_r4[0x70]);
          bVar1 = uVar10 <= unaff_r8 &&
                  (uint)(unaff_r7 <= unaff_r4[0x70] + 10000U) <= uVar10 - unaff_r8;
        }
        else {
          bVar1 = false;
        }
      }
LAB_0c6ab838:
      uVar15 = uVar15 & 0xfffffff;
      uVar10 = uVar15 | (uint)(fVar18 < 30.0) << 0x1f | (uint)(fVar18 == 30.0) << 0x1e |
               (uint)(30.0 <= fVar18) << 0x1d;
      bVar17 = (byte)(uVar10 >> 0x18);
      bVar2 = false;
      if (-1 < (int)uVar10) {
LAB_0c6ab87c:
        if (cVar9 == '\0') {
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
          if (unaff_r8 < uVar15 || uVar15 - unaff_r8 < (uint)(unaff_r7 <= unaff_r4[0x70] + 60000U))
          {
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
      if (cVar9 != '\0') goto LAB_0c6ab94e;
      if (uVar15 <= unaff_r8 && (uint)(unaff_r7 <= unaff_r4[0x70] + 30000U) <= uVar15 - unaff_r8)
      goto LAB_0c6ab94a;
      fVar7 = 0.0;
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
          (fVar20 = fVar5 * 1.5 * fVar19 * fVar20,
          -1 < (char)(bVar17 & 0xf | (byte)(((uint)(fVar7 < fVar20) << 0x1f) >> 0x18) |
                      (byte)(((uint)(fVar7 == fVar20) << 0x1e) >> 0x18) |
                     (byte)(((uint)(fVar20 <= fVar7) << 0x1d) >> 0x18)))))) {
        fVar7 = fVar20;
      }
    }
LAB_0c6ab97a:
    unaff_r4[0x5d] = (int)((float)unaff_r4[0x5d] + fVar7);
  }
  uVar6 = (undefined4)in_d0;
LAB_0c6ab55e:
  FUN_0c6aaddc(uVar6);
  return *(undefined8 *)(unaff_r4 + 0x5e);
}


