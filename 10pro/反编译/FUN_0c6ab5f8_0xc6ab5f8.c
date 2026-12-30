// FUN_0c6ab5f8 @ 0xc6ab5f8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6ab78e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c6ab5f8(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  short sVar2;
  longlong lVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  int *unaff_r4;
  uint *unaff_r5;
  int iVar14;
  uint uVar15;
  int unaff_r6;
  uint unaff_r7;
  int iVar16;
  uint unaff_r8;
  uint uVar17;
  int iVar18;
  int unaff_r11;
  uint uVar19;
  uint uVar20;
  byte bVar21;
  bool bVar22;
  byte bVar23;
  uint in_fpscr;
  uint uVar24;
  uint uVar25;
  undefined8 in_d0;
  float extraout_s13;
  float fVar26;
  float extraout_s14;
  float extraout_s14_00;
  float extraout_s14_01;
  float fVar27;
  float fVar28;
  float fVar29;
  uint uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  longlong lVar42;
  uint in_stack_00000010;
  uint in_stack_00000014;
  
  if (param_1 != 0) {
    unaff_r4[6] = unaff_r5[3];
    unaff_r4[7] = unaff_r5[4];
    unaff_r4[4] = unaff_r5[3];
    unaff_r4[5] = unaff_r5[4];
  }
  uVar39 = FUN_0c6aadb0(unaff_r4[6]);
  uVar17 = (uint)((ulonglong)uVar39 >> 0x20);
  if ((int)uVar39 != 0) {
    uVar39 = FUN_0c6aadb0(unaff_r4[7]);
    uVar17 = (uint)((ulonglong)uVar39 >> 0x20);
    if (((int)uVar39 != 0) && (unaff_r6 == 0)) {
      FUN_0c36f218(2,0x2ccd1241,0x2ccd1275,(int)cRam2cd5489a);
      goto LAB_0c6ab55e;
    }
  }
  uVar20 = unaff_r4[0x16];
  uVar12 = unaff_r4[0x17];
  if ((unaff_r8 < uVar12 || uVar12 - unaff_r8 < (uint)(unaff_r7 <= uVar20)) && (unaff_r6 == 1)) {
    cVar8 = *(char *)((int)unaff_r4 + 0x1a6) + '\x01';
    *(char *)((int)unaff_r4 + 0x1a6) = cVar8;
    if ('\x06' < cVar8) {
      unaff_r4[0x61] = 0;
    }
    goto LAB_0c6ab55e;
  }
  *(undefined1 *)((int)unaff_r4 + 0x1a6) = 0;
  uVar30 = unaff_r5[2];
  unaff_r4[2] = uVar30;
  fVar5 = (float)((ulonglong)in_d0 >> 0x20);
  if (unaff_r6 == 0) {
    *(undefined1 *)((int)unaff_r4 + 0x1df) = 0;
    unaff_r4[6] = unaff_r5[3];
    unaff_r4[7] = unaff_r5[4];
    bVar23 = *(char *)((int)unaff_r4 + 0x1de) - 10;
    *(byte *)((int)unaff_r4 + 0x1de) = bVar23 & ~((char)bVar23 >> 0x1f);
    uVar12 = *unaff_r5;
    uVar17 = unaff_r5[1];
    *(undefined1 *)(unaff_r4 + 0x68) = 1;
    if (unaff_r11 == 0 && param_3 == 0) {
LAB_0c6ab718:
      bVar22 = false;
    }
    else {
      fVar27 = (float)unaff_r5[2];
      uVar20 = in_fpscr & 0xfffffff;
      uVar30 = uVar20 | (uint)(fVar27 < 40.0) << 0x1f | (uint)(fVar27 == 40.0) << 0x1e;
      in_fpscr = uVar30 | (uint)NAN(fVar27) << 0x1c;
      bVar23 = (byte)(uVar30 >> 0x18);
      if ((bool)(bVar23 >> 6 & 1) || bVar23 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        uVar30 = uVar20 | (uint)(fVar27 < 3.5) << 0x1f | (uint)(fVar27 == 3.5) << 0x1e;
        in_fpscr = uVar30 | (uint)NAN(fVar27) << 0x1c;
        bVar23 = (byte)(uVar30 >> 0x18);
        if (!(bool)(bVar23 >> 6 & 1) && bVar23 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar27 = (float)unaff_r5[6];
          uVar30 = uVar20 | (uint)(fVar27 < 0.0) << 0x1f;
          in_fpscr = uVar30 | (uint)NAN(fVar27) << 0x1c;
          if (((byte)(uVar30 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) &&
             (in_fpscr = uVar20 | (uint)(fVar27 == 1e-06) << 0x1e | (uint)(1e-06 <= fVar27) << 0x1d,
             bVar23 = (byte)(in_fpscr >> 0x18), !(bool)(bVar23 >> 5 & 1) || (bool)(bVar23 >> 6)))
          goto LAB_0c6ab6de;
        }
        goto LAB_0c6ab718;
      }
LAB_0c6ab6de:
      bVar22 = true;
      FUN_0c36f218(2,0x2ccd1241,0x2ccd129e,(int)cRam2cd5489a);
      *(undefined1 *)(unaff_r4 + 0x68) = 0;
    }
    if (*unaff_r4 != 0 || unaff_r4[1] != 0) {
      fVar27 = (float)FUN_0c67e6cc(uVar12 - unaff_r4[0x1c],
                                   (uVar17 - unaff_r4[0x1d]) - (uint)(uVar12 < (uint)unaff_r4[0x1c])
                                  );
      fVar31 = (float)unaff_r4[0x19];
      fVar27 = fVar27 / 1000.0;
      fVar33 = (float)unaff_r4[0x1a];
      iVar18 = unaff_r4[4];
      if (bVar22) {
        unaff_r4[6] = iVar18;
        unaff_r4[7] = unaff_r4[5];
      }
      uVar39 = FUN_0c67ddfc();
      uVar40 = FUN_0c67ddfc(iVar18);
      uVar41 = FUN_0c67ddfc(unaff_r4[7]);
      uVar4 = FUN_0c67ddfc(unaff_r4[6]);
      in_d0 = FUN_0c6aef60(uVar4,fVar5,(int)uVar41,(int)((ulonglong)uVar41 >> 0x20),(int)uVar40,
                           (int)((ulonglong)uVar40 >> 0x20),(int)uVar39,
                           (int)((ulonglong)uVar39 >> 0x20));
      uVar4 = (undefined4)((ulonglong)in_d0 >> 0x20);
      fVar5 = (float)FUN_0c67e49c((int)in_d0,uVar4);
      sVar2 = (short)unaff_r4[0x77];
      if (((ushort)(sVar2 - 1U) < 5) || (sVar2 == 0xf)) {
        fVar26 = 12.5;
LAB_0c6ab7ba:
        fVar26 = fVar27 * fVar26;
        uVar20 = in_fpscr & 0xfffffff | (uint)(fVar5 < fVar26) << 0x1f |
                 (uint)(fVar5 == fVar26) << 0x1e;
        in_fpscr = uVar20 | (uint)(NAN(fVar5) || NAN(fVar26)) << 0x1c;
        bVar23 = (byte)(uVar20 >> 0x18);
        bVar22 = !(bool)(bVar23 >> 6 & 1);
        bVar1 = bVar23 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1);
        fVar5 = (float)((uint)(bVar22 && bVar1) * (int)fVar26 +
                       (uint)(!bVar22 || !bVar1) * (int)fVar5);
      }
      else if ((sVar2 == 6) || (sVar2 == 0x2c6)) {
        fVar26 = 30.0;
        goto LAB_0c6ab7ba;
      }
      unaff_r4[0x62] = (int)((float)unaff_r4[0x62] + fVar5);
      cVar8 = (char)unaff_r4[0x24];
      if (*(int *)(unaff_r4[0x25] + 4) != 0) {
        if (cVar8 == '\0') {
          in_fpscr = in_fpscr & 0xfffffff;
          if ((int)(in_fpscr | (uint)(fVar27 < 0.001) << 0x1f | (uint)(fVar27 == 0.001) << 0x1e |
                   (uint)(0.001 <= fVar27) << 0x1d) < 0) {
            fVar27 = 0.001;
          }
          fVar33 = (float)unaff_r4[2];
          uVar20 = in_fpscr | (uint)(fVar33 < 30.0) << 0x1f | (uint)(fVar33 == 30.0) << 0x1e |
                   (uint)(30.0 <= fVar33) << 0x1d;
          if ((int)uVar20 < 0) {
            fVar33 = (float)unaff_r5[6];
            uVar30 = in_fpscr | (uint)(fVar33 < 2.0) << 0x1f | (uint)(fVar33 == 2.0) << 0x1e;
            uVar20 = uVar30 | (uint)NAN(fVar33) << 0x1c;
            bVar23 = (byte)(uVar30 >> 0x18);
            if ((bool)(bVar23 >> 6 & 1) || bVar23 >> 7 != ((byte)(uVar20 >> 0x1c) & 1))
            goto LAB_0c6ab9d0;
          }
          else {
LAB_0c6ab9d0:
            uVar20 = uVar20 & 0xfffffff;
            if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
LAB_0c6abb1c:
              fVar5 = 0.0;
            }
            else {
              fVar33 = fVar5 / fVar27;
              uVar30 = uVar20 | (uint)(fVar33 < 1.0) << 0x1f | (uint)(fVar33 == 1.0) << 0x1e;
              uVar24 = uVar30 | (uint)NAN(fVar33) << 0x1c;
              bVar23 = (byte)(uVar30 >> 0x18);
              if (((bool)(bVar23 >> 6 & 1) || bVar23 >> 7 != ((byte)(uVar24 >> 0x1c) & 1)) ||
                 (uVar24 = uVar20 | (uint)(fVar33 < 4.0) << 0x1f | (uint)(fVar33 == 4.0) << 0x1e |
                           (uint)(4.0 <= fVar33) << 0x1d, -1 < (int)uVar24)) {
                bVar23 = (byte)(uVar24 >> 0x18);
                if ((char)unaff_r4[0x68] == '\x01') {
                  fVar33 = (float)unaff_r5[2];
                  uVar20 = uVar24 & 0xfffffff | (uint)(fVar33 < 30.0) << 0x1f |
                           (uint)(fVar33 == 30.0) << 0x1e | (uint)(30.0 <= fVar33) << 0x1d;
                  if ((int)uVar20 < 0) {
                    fVar33 = (float)unaff_r5[6];
                    uVar30 = uVar24 & 0xfffffff | (uint)(fVar33 < 0.4) << 0x1f |
                             (uint)(fVar33 == 0.4) << 0x1e;
                    uVar20 = uVar30 | (uint)NAN(fVar33) << 0x1c;
                    bVar21 = (byte)(uVar30 >> 0x18);
                    bVar23 = (byte)(uVar20 >> 0x18);
                    if (!(bool)(bVar21 >> 6 & 1) && bVar21 >> 7 == (bVar23 >> 4 & 1))
                    goto LAB_0c6ababe;
                  }
                  uVar30 = unaff_r4[0x20];
                  if ((uVar30 != 0 || unaff_r4[0x21] != 0) &&
                     (uVar17 = uVar17 - unaff_r4[0x21],
                     uVar17 != uVar12 < uVar30 ||
                     uVar17 - (uVar12 < uVar30) < (uint)(5000 < uVar12 - uVar30))) {
                    fVar33 = (float)unaff_r5[6];
                    uVar20 = uVar20 & 0xfffffff | (uint)(fVar33 < 0.3) << 0x1f |
                             (uint)(fVar33 == 0.3) << 0x1e | (uint)(0.3 <= fVar33) << 0x1d;
                    if ((int)uVar20 < 0) goto LAB_0c6abb1c;
                  }
                  fVar33 = (float)unaff_r4[0x75];
                  uVar17 = uVar20 & 0xfffffff | (uint)(fVar33 < 1.5) << 0x1f |
                           (uint)(fVar33 == 1.5) << 0x1e | (uint)(1.5 <= fVar33) << 0x1d;
                  bVar23 = (byte)(uVar17 >> 0x18);
                  if (-1 < (int)uVar17) {
                    fVar33 = 1.5;
                  }
                }
                else {
LAB_0c6ababe:
                  fVar33 = (float)unaff_r4[0x75];
                }
                fVar27 = fVar27 * fVar33;
                if (-1 < (char)(bVar23 & 0xf | (byte)(((uint)(fVar5 < fVar27) << 0x1f) >> 0x18) |
                                (byte)(((uint)(fVar5 == fVar27) << 0x1e) >> 0x18) |
                               (byte)(((uint)(fVar27 <= fVar5) << 0x1d) >> 0x18))) {
                  fVar5 = fVar27;
                }
              }
              else {
                fVar27 = (float)unaff_r4[0x74];
                bVar23 = (byte)(uVar20 >> 0x18);
                if (fVar27 != 0.0 && fVar27 < 0.0 == NAN(fVar27)) {
                  fVar31 = fVar5 / fVar27;
                  uVar20 = uVar20 | (uint)(fVar31 < 2.5) << 0x1f | (uint)(fVar31 == 2.5) << 0x1e |
                           (uint)(2.5 <= fVar31) << 0x1d;
                  bVar23 = (byte)(uVar20 >> 0x18);
                  if (-1 < (int)uVar20) {
                    fVar5 = fVar27;
                  }
                }
                uVar20 = unaff_r4[0x20];
                if ((uVar20 != 0 || unaff_r4[0x21] != 0) &&
                   (uVar17 = uVar17 - unaff_r4[0x21],
                   uVar17 != uVar12 < uVar20 ||
                   uVar17 - (uVar12 < uVar20) < (uint)(5000 < uVar12 - uVar20))) {
                  fVar27 = (float)unaff_r5[6];
                  if ((char)(bVar23 & 0xf | (byte)(((uint)(fVar27 < 0.3) << 0x1f) >> 0x18) |
                             (byte)(((uint)(fVar27 == 0.3) << 0x1e) >> 0x18) |
                            (byte)(((uint)(0.3 <= fVar27) << 0x1d) >> 0x18)) < '\0') {
                    fVar5 = 0.0;
                  }
                }
                unaff_r4[0x75] =
                     (int)((fVar33 + (float)unaff_r4[0x75] * (float)(uint)unaff_r4[0x76]) /
                          (float)(unaff_r4[0x76] + 1U));
                unaff_r4[0x76] = unaff_r4[0x76] + 1U;
              }
            }
          }
          unaff_r4[0x74] = (int)fVar5;
          fVar5 = (float)unaff_r4[0x5d] + fVar5;
LAB_0c6aba90:
          unaff_r4[0x5d] = (int)fVar5;
        }
        else {
          fVar33 = (float)unaff_r4[0x14];
          fVar27 = (float)unaff_r4[0x15];
          if ((char)unaff_r4[3] != '\x01') {
            fVar31 = (float)FUN_0c67e6cc(uVar12 - unaff_r4[0x1e],
                                         (uVar17 - unaff_r4[0x1f]) -
                                         (uint)(uVar12 < (uint)unaff_r4[0x1e]));
            bVar23 = (byte)(in_fpscr >> 0x18);
            fVar31 = fVar31 / 1000.0;
            if (((ushort)(sVar2 - 1U) < 5) || (sVar2 == 0xf)) {
              fVar5 = 12.5;
            }
            else if (sVar2 == 6) {
              fVar5 = 30.0;
            }
            else {
              fVar5 = (float)((uint)(sVar2 == 0x2c6) * 0x41f00000 +
                             (uint)(sVar2 != 0x2c6) * 0x41480000);
            }
            uVar39 = FUN_0c67ddfc(unaff_r4[5]);
            uVar40 = FUN_0c67ddfc(unaff_r4[4]);
            uVar41 = FUN_0c67ddfc(unaff_r4[7]);
            uVar6 = FUN_0c67ddfc(unaff_r4[6]);
            uVar39 = FUN_0c6aef60(uVar6,uVar4,(int)uVar41,(int)((ulonglong)uVar41 >> 0x20),
                                  (int)uVar40,(int)((ulonglong)uVar40 >> 0x20),(int)uVar39,
                                  (int)((ulonglong)uVar39 >> 0x20));
            uVar6 = (undefined4)((ulonglong)uVar39 >> 0x20);
            fVar26 = (float)FUN_0c67e49c((int)uVar39,uVar6);
            fVar5 = fVar31 * fVar5;
            bVar23 = bVar23 & 0xf;
            bVar22 = fVar26 < fVar5 == (NAN(fVar26) || NAN(fVar5));
            fVar5 = (float)((uint)(fVar26 != fVar5 && bVar22) * (int)fVar5 +
                           (uint)(fVar26 == fVar5 || !bVar22) * (int)fVar26);
            uVar39 = FUN_0c67ddfc(unaff_r4[5]);
            uVar40 = FUN_0c67ddfc(unaff_r4[4]);
            uVar41 = FUN_0c67ddfc(unaff_r4[7]);
            uVar4 = FUN_0c67ddfc(unaff_r4[6]);
            in_d0 = FUN_0c6aef60(uVar4,uVar6,(int)uVar41,(int)((ulonglong)uVar41 >> 0x20),
                                 (int)uVar40,(int)((ulonglong)uVar40 >> 0x20),(int)uVar39,
                                 (int)((ulonglong)uVar39 >> 0x20));
            fVar26 = (float)((ulonglong)in_d0 >> 0x20);
            FUN_0c67e49c((int)in_d0,fVar26);
            iVar18 = FUN_0c6aadb0(unaff_r4[99]);
            if (iVar18 == 0) {
              iVar18 = FUN_0c6aadb0(extraout_s14);
              if ((iVar18 == 0) &&
                 (fVar26 = extraout_s13 + 50.0,
                 extraout_s14_00 != fVar26 &&
                 extraout_s14_00 < fVar26 == (NAN(extraout_s14_00) || NAN(fVar26)))) {
                fVar5 = fVar27 * fVar31 * fVar33;
              }
            }
            else if ((extraout_s14 != fVar26 &&
                      extraout_s14 < fVar26 == (NAN(extraout_s14) || NAN(fVar26))) &&
                    ((unaff_r4[0x67] < 4 ||
                     (fVar5 = extraout_s14,
                     -1 < (char)(bVar23 & 0xf |
                                 (byte)(((uint)(extraout_s14 < 13.0) << 0x1f) >> 0x18) |
                                 (byte)(((uint)(extraout_s14 == 13.0) << 0x1e) >> 0x18) |
                                (byte)(((uint)(13.0 <= extraout_s14) << 0x1d) >> 0x18)))))) {
              fVar5 = fVar27 * fVar31 * fVar33;
            }
            fVar5 = (float)unaff_r4[0x5d] + fVar5;
            goto LAB_0c6aba90;
          }
          uVar17 = *unaff_r5;
          uVar12 = unaff_r5[1];
          if ((char)unaff_r4[0x68] == '\x01') {
            fVar5 = (float)(longlong)unaff_r4[0xe];
            fVar31 = fVar27 * 3.0;
            in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar5 < fVar31) << 0x1f |
                       (uint)(fVar5 == fVar31) << 0x1e | (uint)(fVar31 <= fVar5) << 0x1d;
            if ((-1 < (int)in_fpscr) || (unaff_r4[0xc] == 0 && unaff_r4[0xd] == 0))
            goto LAB_0c6abcb4;
            uVar30 = unaff_r4[0x1e];
            uVar20 = unaff_r4[0x1f];
            if (uVar12 < uVar20 || uVar20 - uVar12 < (uint)(uVar17 <= uVar30)) {
              fVar5 = 1.0;
            }
            else {
              fVar5 = (float)FUN_0c67e6cc(uVar17 - uVar30,
                                          (uVar12 - uVar20) - (uint)(uVar17 < uVar30));
              fVar5 = fVar5 / 1000.0;
            }
            uVar39 = FUN_0c67ddfc(unaff_r4[5]);
            uVar40 = FUN_0c67ddfc(unaff_r4[4]);
            uVar41 = FUN_0c67ddfc(unaff_r4[7]);
            uVar6 = FUN_0c67ddfc(unaff_r4[6]);
            in_d0 = FUN_0c6aef60(uVar6,uVar4,(int)uVar41,(int)((ulonglong)uVar41 >> 0x20),
                                 (int)uVar40,(int)((ulonglong)uVar40 >> 0x20),(int)uVar39,
                                 (int)((ulonglong)uVar39 >> 0x20));
            fVar31 = (float)FUN_0c67e49c((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
            fVar27 = fVar5 * fVar33 * fVar27;
            fVar27 = fVar27 + fVar27;
            if ((int)(in_fpscr & 0xfffffff | (uint)(fVar31 < fVar27) << 0x1f |
                      (uint)(fVar31 == fVar27) << 0x1e | (uint)(fVar27 <= fVar31) << 0x1d) < 0) {
              fVar27 = fVar31;
            }
            fVar33 = (fVar27 + (float)unaff_r4[0x66]) - (float)unaff_r4[0x5d];
            fVar5 = (float)unaff_r4[0x5d] * 0.05;
            if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
              fVar33 = -fVar33;
            }
            if (fVar5 != fVar33 && fVar5 < fVar33 == (NAN(fVar5) || NAN(fVar33))) {
              unaff_r4[0x5d] = (int)(fVar27 + (float)unaff_r4[0x66]);
            }
            iVar18 = *(int *)(unaff_r4[0x26] + 4);
            if (unaff_r4[0xc] == 0 && unaff_r4[0xd] == 0) {
              fVar27 = 0.0;
            }
            else {
              fVar5 = (float)FUN_0c67e6cc();
              fVar27 = fVar27 / fVar5;
            }
            iVar16 = 1;
            for (iVar14 = iVar18 - unaff_r4[0xe]; iVar14 < iVar18; iVar14 = iVar14 + 1) {
              if (fVar27 != 0.0 && fVar27 < 0.0 == NAN(fVar27)) {
                FUN_0c695330((float)unaff_r4[0x66] + fVar27 * (float)(longlong)iVar16,unaff_r4[0x26]
                             ,iVar14);
                iVar16 = iVar16 + 1;
              }
            }
          }
          else {
LAB_0c6abcb4:
            bVar23 = (byte)(in_fpscr >> 0x18);
            fVar5 = (float)FUN_0c67e6cc(uVar17 - unaff_r4[0x1c],
                                        (uVar12 - unaff_r4[0x1d]) -
                                        (uint)(uVar17 < (uint)unaff_r4[0x1c]));
            uVar39 = FUN_0c67ddfc(unaff_r4[5]);
            uVar40 = FUN_0c67ddfc(unaff_r4[4]);
            uVar41 = FUN_0c67ddfc(unaff_r4[7]);
            uVar6 = FUN_0c67ddfc(unaff_r4[6]);
            uVar39 = FUN_0c6aef60(uVar6,uVar4,(int)uVar41,(int)((ulonglong)uVar41 >> 0x20),
                                  (int)uVar40,(int)((ulonglong)uVar40 >> 0x20),(int)uVar39,
                                  (int)((ulonglong)uVar39 >> 0x20));
            uVar4 = (undefined4)((ulonglong)uVar39 >> 0x20);
            fVar31 = (float)FUN_0c67e49c((int)uVar39,uVar4);
            fVar27 = (fVar5 / 1000.0) * fVar33 * fVar27;
            if ((char)(bVar23 & 0xf | (byte)(((uint)(fVar31 < fVar27) << 0x1f) >> 0x18) |
                       (byte)(((uint)(fVar31 == fVar27) << 0x1e) >> 0x18) |
                      (byte)(((uint)(fVar27 <= fVar31) << 0x1d) >> 0x18)) < '\0') {
              fVar27 = fVar31;
            }
            uVar39 = FUN_0c67ddfc(unaff_r4[5]);
            uVar40 = FUN_0c67ddfc(unaff_r4[4]);
            uVar41 = FUN_0c67ddfc(unaff_r4[7]);
            uVar6 = FUN_0c67ddfc(unaff_r4[6]);
            in_d0 = FUN_0c6aef60(uVar6,uVar4,(int)uVar41,(int)((ulonglong)uVar41 >> 0x20),
                                 (int)uVar40,(int)((ulonglong)uVar40 >> 0x20),(int)uVar39,
                                 (int)((ulonglong)uVar39 >> 0x20));
            fVar5 = (float)FUN_0c67e49c((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
            fVar33 = (float)unaff_r4[0x5d];
            fVar5 = fVar5 + (float)unaff_r4[0x66];
            if (fVar5 != fVar33 && fVar5 < fVar33 == (NAN(fVar5) || NAN(fVar33))) {
              unaff_r4[0x5d] = (int)(fVar33 + fVar27);
            }
          }
        }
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
        goto LAB_0c6abc72;
      }
      fVar26 = (float)unaff_r4[2];
      uVar20 = in_fpscr & 0xfffffff | (uint)(fVar26 < 30.0) << 0x1f | (uint)(fVar26 == 30.0) << 0x1e
               | (uint)(30.0 <= fVar26) << 0x1d;
      if ((int)uVar20 < 0) {
        uVar30 = in_fpscr & 0xfffffff | (uint)((float)unaff_r5[6] < 2.5) << 0x1f;
        uVar20 = uVar30 | (uint)NAN((float)unaff_r5[6]) << 0x1c;
        if ((byte)(uVar30 >> 0x1f) == ((byte)(uVar20 >> 0x1c) & 1)) {
          uVar30 = unaff_r4[0x71] + (uint)(0xffffd8ef < (uint)unaff_r4[0x70]);
          bVar22 = uVar30 <= uVar17 && (uint)(uVar12 <= unaff_r4[0x70] + 10000U) <= uVar30 - uVar17;
          if (sVar2 != 6) goto LAB_0c6ab82e;
LAB_0c6ab8d4:
          if (!bVar22) goto LAB_0c6ab8d6;
          bVar22 = true;
        }
        else {
          if (sVar2 != 6) goto LAB_0c6ac760;
LAB_0c6ab8e4:
          uVar30 = uVar20 & 0xfffffff | (uint)((float)unaff_r5[6] < 3.5) << 0x1f;
          uVar20 = uVar30 | (uint)NAN((float)unaff_r5[6]) << 0x1c;
          if ((byte)(uVar30 >> 0x1f) == ((byte)(uVar20 >> 0x1c) & 1)) {
            uVar30 = unaff_r4[0x71] + (uint)(0xffffd8ef < (uint)unaff_r4[0x70]);
            bVar22 = uVar30 <= uVar17 &&
                     (uint)(uVar12 <= unaff_r4[0x70] + 10000U) <= uVar30 - uVar17;
          }
          else {
            bVar22 = false;
          }
        }
LAB_0c6ab838:
        uVar20 = uVar20 & 0xfffffff;
        uVar30 = uVar20 | (uint)(fVar26 < 30.0) << 0x1f | (uint)(fVar26 == 30.0) << 0x1e |
                 (uint)(30.0 <= fVar26) << 0x1d;
        bVar23 = (byte)(uVar30 >> 0x18);
        bVar1 = false;
        if (-1 < (int)uVar30) {
LAB_0c6ab87c:
          if (cVar8 == '\0') {
LAB_0c6ab94a:
            if ((bVar22) || (bVar1)) goto LAB_0c6ab97a;
          }
          goto LAB_0c6ab94e;
        }
        fVar26 = (float)unaff_r5[6];
        if (!NAN(fVar26)) {
          uVar20 = uVar20 | (uint)(fVar26 < 2.5) << 0x1f | (uint)(fVar26 == 2.5) << 0x1e |
                   (uint)(2.5 <= fVar26) << 0x1d;
          bVar23 = (byte)(uVar20 >> 0x18);
          if ((int)uVar20 < 0) {
            uVar20 = unaff_r4[0x71] + (uint)(0xffff159f < (uint)unaff_r4[0x70]);
            if (uVar17 < uVar20 || uVar20 - uVar17 < (uint)(uVar12 <= unaff_r4[0x70] + 60000U)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
          }
          goto LAB_0c6ab87c;
        }
        bVar23 = (byte)(uVar20 >> 0x18);
        if ((fVar26 < 0.0 != NAN(fVar26)) ||
           (uVar20 = uVar20 | (uint)(fVar26 < 0.1) << 0x1f | (uint)(fVar26 == 0.1) << 0x1e |
                     (uint)(0.1 <= fVar26) << 0x1d, bVar23 = (byte)(uVar20 >> 0x18),
           -1 < (int)uVar20)) goto LAB_0c6ab87c;
        uVar20 = unaff_r4[0x71] + (uint)(0xffff8acf < (uint)unaff_r4[0x70]);
        if (cVar8 != '\0') goto LAB_0c6ab94e;
        if (uVar20 <= uVar17 && (uint)(uVar12 <= unaff_r4[0x70] + 30000U) <= uVar20 - uVar17)
        goto LAB_0c6ab94a;
        fVar5 = 0.0;
      }
      else {
        if (sVar2 != 6) {
LAB_0c6ac760:
          bVar22 = false;
LAB_0c6ab82e:
          if (sVar2 == 0x2c6) goto LAB_0c6ab8d4;
          goto LAB_0c6ab838;
        }
LAB_0c6ab8d6:
        uVar20 = uVar20 & 0xfffffff | (uint)(fVar26 < 50.0) << 0x1f | (uint)(fVar26 == 50.0) << 0x1e
                 | (uint)(50.0 <= fVar26) << 0x1d;
        bVar23 = (byte)(uVar20 >> 0x18);
        if ((int)uVar20 < 0) goto LAB_0c6ab8e4;
LAB_0c6ab94e:
        if ((sVar2 != 6) &&
           ((sVar2 != 0x2c6 &&
            (fVar33 = fVar27 * 1.5 * fVar31 * fVar33,
            -1 < (char)(bVar23 & 0xf | (byte)(((uint)(fVar5 < fVar33) << 0x1f) >> 0x18) |
                        (byte)(((uint)(fVar5 == fVar33) << 0x1e) >> 0x18) |
                       (byte)(((uint)(fVar33 <= fVar5) << 0x1d) >> 0x18)))))) {
          fVar5 = fVar33;
        }
      }
LAB_0c6ab97a:
      unaff_r4[0x5d] = (int)((float)unaff_r4[0x5d] + fVar5);
    }
    uVar4 = (undefined4)in_d0;
  }
  else {
    if (unaff_r6 == 1) {
      unaff_r4[8] = unaff_r7;
      unaff_r4[9] = unaff_r8;
      if ((char)unaff_r4[0x6b] < '\x15') {
        *(char *)(unaff_r4 + 0x6b) = (char)unaff_r4[0x6b] + '\x01';
      }
      iVar18 = unaff_r4[0x25];
      if (((0x13 < *(int *)(iVar18 + 4)) && (unaff_r4[0x23] != 0 || unaff_r4[0x22] != 0)) &&
         (*(char *)((int)unaff_r4 + 0x1de) < '3')) {
        *(char *)((int)unaff_r4 + 0x1de) = *(char *)((int)unaff_r4 + 0x1de) + '\x01';
      }
      fVar27 = (float)unaff_r4[0x14];
      uVar24 = *unaff_r5;
      uVar19 = unaff_r5[1];
      if (*(int *)(iVar18 + 4) == 0) {
        fVar5 = (float)unaff_r5[8];
        bVar22 = fVar5 < 0.7 == NAN(fVar5);
        fVar33 = (float)((uint)(fVar5 != 0.7 && bVar22) * (int)fVar5 +
                        (uint)(fVar5 == 0.7 || !bVar22) * 0x3f333333);
        unaff_r4[0x6a] = (int)fVar5;
        unaff_r4[0x14] = (int)fVar33;
        unaff_r4[0x19] = (int)fVar33;
        fVar5 = (float)FUN_0c67e6cc();
        fVar27 = (float)unaff_r4[0x5d];
        fVar5 = fVar5 * fVar33;
        if (fVar5 != fVar27 && fVar5 < fVar27 == (NAN(fVar5) || NAN(fVar27))) {
          unaff_r4[0x5d] = (int)fVar5;
        }
        FUN_0c6aaddc(uVar30);
        unaff_r4[100] = unaff_r4[0x5d];
        *(undefined1 *)((int)unaff_r4 + 0x1df) = 1;
        unaff_r4[0x72] = 0;
        unaff_r4[0x73] = 0;
        goto LAB_0c6ab55e;
      }
      uVar30 = uVar17 - uVar20;
      uVar17 = (unaff_r8 - uVar12) - (uint)(uVar17 < uVar20);
      if ((char)unaff_r4[0x24] == '\x01') {
        fVar31 = (float)unaff_r4[0x60];
        uVar12 = in_fpscr & 0xfffffff | (uint)(fVar31 < 2.17) << 0x1f |
                 (uint)(fVar31 == 2.17) << 0x1e;
        in_fpscr = uVar12 | (uint)NAN(fVar31) << 0x1c;
        bVar23 = (byte)(uVar12 >> 0x18);
        fVar33 = fVar27;
        if (((!(bool)(bVar23 >> 6 & 1) && bVar23 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
            (*(char *)((int)unaff_r4 + 0x91) == '\x01')) &&
           (*(char *)((int)unaff_r4 + 0x1df) != '\0')) {
          fVar33 = (fVar31 * (float)unaff_r5[8] * 60.0) / 130.0;
        }
        fVar31 = (float)FUN_0c67e6cc(uVar30,uVar17);
        uVar20 = unaff_r4[0x20];
        uVar12 = unaff_r4[0x21];
        fVar31 = fVar31 * fVar33;
        if (uVar12 < uVar19 || uVar19 - uVar12 < (uint)(uVar20 <= uVar24)) {
          uVar9 = (uVar19 - uVar12) - (uint)(uVar24 < uVar20);
          uVar12 = uVar24 - uVar20;
        }
        else {
          uVar9 = 0;
          uVar12 = uVar9;
        }
        if ((char)unaff_r4[3] == '\x01') {
          if ((uVar9 == 0 && (900 < uVar12) <= uVar9) && (uVar17 != 0 || uVar17 < (10 < uVar30))) {
            fVar31 = ((float)(longlong)(int)uVar12 / 1000.0) * fVar33 * (float)unaff_r4[0x15];
          }
          unaff_r4[0x5d] = (int)((float)unaff_r4[0x5d] + fVar31);
          *(undefined1 *)((int)unaff_r4 + 0x1b9) = 1;
        }
        else {
          fVar31 = fVar31 + (float)unaff_r4[0x6d];
          uVar12 = in_fpscr & 0xfffffff | (uint)(fVar31 < 0.0) << 0x1f |
                   (uint)(fVar31 == 0.0) << 0x1e;
          in_fpscr = uVar12 | (uint)NAN(fVar31) << 0x1c;
          bVar23 = (byte)(uVar12 >> 0x18);
          *(undefined1 *)((int)unaff_r4 + 0x1b9) = 0;
          unaff_r4[0x6d] = (int)fVar31;
          cVar8 = (char)unaff_r4[0x6e] + '\x01';
          *(char *)(unaff_r4 + 0x6e) = cVar8;
          if ((!(bool)(bVar23 >> 6 & 1) && bVar23 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
             ('\x01' < cVar8)) {
            *(undefined1 *)(unaff_r4 + 3) = 1;
            unaff_r4[0x6d] = 0;
            unaff_r4[0x5d] = (int)((float)unaff_r4[0x5d] + fVar31);
            *(undefined2 *)(unaff_r4 + 0x6e) = 0x100;
          }
        }
      }
      else if ((char)unaff_r4[0x24] == '\0') {
        uVar9 = uVar17;
        uVar25 = uVar30;
        if (unaff_r8 < uVar12 || uVar12 - unaff_r8 < (uint)(unaff_r7 <= uVar20)) {
          uVar9 = 0;
          uVar25 = 0;
        }
        fVar33 = (float)FUN_0c67e6cc(uVar25,uVar9,0,(uVar12 - unaff_r8) - (uint)(unaff_r7 > uVar20))
        ;
        fVar31 = fVar27 * fVar33;
        if (in_stack_00000014 < uVar19 ||
            uVar19 - in_stack_00000014 < (uint)(in_stack_00000010 <= uVar24)) {
          fVar26 = (float)FUN_0c67e6cc(uVar24 - in_stack_00000010,
                                       (uVar19 - in_stack_00000014) -
                                       (uint)(uVar24 < in_stack_00000010));
          fVar26 = fVar26 / 1000.0;
        }
        else {
          fVar26 = 1.0;
        }
        fVar37 = (float)unaff_r4[0x15];
        fVar34 = (float)unaff_r4[0x65];
        fVar36 = fVar27 * fVar26 * fVar37;
        if (((char)unaff_r4[3] == '\x01') &&
           (in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar26 < 30.0) << 0x1f |
                       (uint)(fVar26 == 30.0) << 0x1e | (uint)(30.0 <= fVar26) << 0x1d,
           (int)in_fpscr < 0)) {
          unaff_r4[0x5d] = (int)((float)unaff_r4[0x5d] + fVar36);
          fVar35 = fVar36;
        }
        else {
          fVar35 = 0.0;
        }
        uVar20 = in_fpscr & 0xfffffff | (uint)(fVar31 < 0.0) << 0x1f | (uint)(fVar31 == 0.0) << 0x1e
        ;
        uVar12 = uVar20 | (uint)NAN(fVar31) << 0x1c;
        fVar29 = (float)unaff_r4[0x5d];
        uVar13 = uVar24 - unaff_r4[0x20];
        fVar38 = fVar29 - fVar34;
        iVar14 = (uVar19 - unaff_r4[0x21]) - (uint)(uVar24 < (uint)unaff_r4[0x20]);
        bVar23 = (byte)(uVar20 >> 0x18);
        if ((bool)(bVar23 >> 6 & 1) || bVar23 >> 7 != ((byte)(uVar12 >> 0x1c) & 1)) {
          fVar32 = 0.0;
        }
        else {
          fVar32 = fVar38 / fVar31;
        }
        fVar7 = (float)FUN_0c67e6cc(uVar13,iVar14);
        fVar7 = fVar7 / 1000.0;
        uVar12 = uVar12 & 0xfffffff;
        in_fpscr = uVar12 | (uint)(fVar7 < 0.001) << 0x1f | (uint)(fVar7 == 0.001) << 0x1e |
                   (uint)(0.001 <= fVar7) << 0x1d;
        if ((-1 < (int)in_fpscr) &&
           (in_fpscr = uVar12 | (uint)(fVar7 < 0.9) << 0x1f | (uint)(fVar7 == 0.9) << 0x1e |
                       (uint)(0.9 <= fVar7) << 0x1d, -1 < (int)in_fpscr)) {
          fVar33 = fVar33 / fVar7;
          uVar20 = uVar12 | (uint)(fVar33 < 4.9) << 0x1f | (uint)(fVar33 == 4.9) << 0x1e;
          in_fpscr = uVar20 | (uint)NAN(fVar33) << 0x1c;
          bVar23 = (byte)(uVar20 >> 0x18);
          if ((bool)(bVar23 >> 6 & 1) || bVar23 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
            uVar15 = uVar12 | (uint)(fVar31 < fVar38) << 0x1f;
            uVar20 = uVar15 | (uint)(NAN(fVar31) || NAN(fVar38)) << 0x1c;
            if (((((byte)(uVar15 >> 0x1f) != ((byte)(uVar20 >> 0x1c) & 1)) ||
                 (uVar15 = uVar12 | (uint)(fVar34 < 0.5) << 0x1f | (uint)(fVar34 == 0.5) << 0x1e,
                 uVar20 = uVar15 | (uint)NAN(fVar34) << 0x1c, bVar23 = (byte)(uVar15 >> 0x18),
                 (bool)(bVar23 >> 6 & 1) || bVar23 >> 7 != ((byte)(uVar20 >> 0x1c) & 1))) ||
                (uVar20 = uVar12 | (uint)(fVar34 == fVar29) << 0x1e |
                          (uint)(fVar29 <= fVar34) << 0x1d, bVar23 = (byte)(uVar20 >> 0x18),
                (bool)(bVar23 >> 5 & 1) && !(bool)(bVar23 >> 6))) || ((char)unaff_r4[0x6b] < '\x02')
               ) {
LAB_0c6ac618:
              uVar13 = uVar20 & 0xfffffff | (uint)(fVar32 < 3.0) << 0x1f |
                       (uint)(fVar32 == 3.0) << 0x1e;
              uVar12 = uVar13 | (uint)NAN(fVar32) << 0x1c;
              bVar23 = (byte)(uVar13 >> 0x18);
              if ((bool)(bVar23 >> 6 & 1) || bVar23 >> 7 != ((byte)(uVar12 >> 0x1c) & 1)) {
                fVar32 = 1.0;
                fVar31 = 2.6;
              }
              else {
                fVar31 = 4.0;
              }
              if (((uVar9 == 0 && (7 < uVar25) <= uVar9) &&
                  (uVar12 = uVar20 & 0xfffffff | (uint)(fVar26 < 1.5) << 0x1f |
                            (uint)(fVar26 == 1.5) << 0x1e | (uint)(1.5 <= fVar26) << 0x1d,
                  (int)uVar12 < 0)) || (*(char *)((int)unaff_r4 + 0x91) == '\x01')) {
                uVar20 = uVar12 & 0xfffffff;
                uVar9 = uVar20 | (uint)(fVar33 < 2.6) << 0x1f | (uint)(fVar33 == 2.6) << 0x1e |
                        (uint)(2.6 <= fVar33) << 0x1d;
                uVar12 = uVar9 | (uint)NAN(fVar33) << 0x1c;
                if (-1 < (int)uVar9) {
                  if ((bool)((byte)(uVar9 >> 0x1e) & 1) || ((byte)(uVar12 >> 0x1c) & 1) != 0)
                  goto LAB_0c6ac576;
                  fVar36 = fVar29 + fVar35 * (4.5 - fVar33);
                  goto LAB_0c6ac612;
                }
                if (NAN(fVar33)) {
                  fVar33 = (fVar31 - fVar33) * fVar35;
                  uVar20 = uVar20 | (uint)(fVar35 < fVar33) << 0x1f |
                           (uint)(fVar35 == fVar33) << 0x1e;
                  uVar12 = uVar20 | (uint)(NAN(fVar35) || NAN(fVar33)) << 0x1c;
                  bVar23 = (byte)(uVar20 >> 0x18);
                  bVar22 = !(bool)(bVar23 >> 6 & 1);
                  bVar1 = bVar23 >> 7 == ((byte)(uVar12 >> 0x1c) & 1);
                  unaff_r4[0x5d] =
                       (int)(fVar29 - (float)((uint)(bVar22 && bVar1) * (int)fVar33 +
                                             (uint)(!bVar22 || !bVar1) * (int)fVar35));
                }
                else {
                  fVar32 = fVar35 * fVar32;
                  uVar20 = uVar20 | (uint)(fVar35 < fVar32) << 0x1f |
                           (uint)(fVar35 == fVar32) << 0x1e;
                  uVar12 = uVar20 | (uint)(NAN(fVar35) || NAN(fVar32)) << 0x1c;
                  bVar23 = (byte)(uVar20 >> 0x18);
                  bVar22 = !(bool)(bVar23 >> 6 & 1);
                  bVar1 = bVar23 >> 7 == ((byte)(uVar12 >> 0x1c) & 1);
                  unaff_r4[0x5d] =
                       (int)(fVar29 - (float)((uint)(bVar22 && bVar1) * (int)fVar32 +
                                             (uint)(!bVar22 || !bVar1) * (int)fVar35));
                }
              }
            }
            else {
              if ((iVar14 < (int)(uint)(uVar13 < 10000)) || (uVar9 == 0 && (9 < uVar25) <= uVar9)) {
                fVar28 = fVar37 * 3.0;
                uVar20 = uVar12 | (uint)(fVar33 < fVar28) << 0x1f | (uint)(fVar33 == fVar28) << 0x1e
                         | (uint)(fVar28 <= fVar33) << 0x1d;
                if (-1 < (int)uVar20) goto LAB_0c6ac618;
              }
              lVar42 = FUN_0c67e758(uVar13,iVar14,1000,0);
              iVar16 = (int)((ulonglong)lVar42 >> 0x20);
              uVar25 = (uint)lVar42;
              uVar15 = unaff_r4[0x72];
              iVar10 = unaff_r4[0x73];
              fVar34 = fVar34 + fVar31;
              if ((int)((iVar10 - iVar16) - (uint)(uVar15 < uVar25)) < 0 ==
                  (SBORROW4(iVar10,iVar16) != SBORROW4(iVar10 - iVar16,(uint)(uVar15 < uVar25)))) {
                uVar9 = 0;
              }
              else {
                lVar3 = lVar42 - *(longlong *)(unaff_r4 + 0x72);
                if (((int)((ulonglong)lVar3 >> 0x20) < (int)(uint)((uint)lVar3 < 3)) &&
                   (lVar42 == 8)) {
                  fVar33 = fVar34 - fVar29;
                  uVar20 = uVar20 & 0xfffffff | (uint)(fVar33 < 5.0) << 0x1f |
                           (uint)(fVar33 == 5.0) << 0x1e | (uint)(5.0 <= fVar33) << 0x1d;
                  if ((int)uVar20 < 0) {
                    uVar9 = 1;
                  }
                  if (-1 < (int)uVar20) {
                    uVar9 = 0;
                  }
                }
                else {
                  uVar9 = 1;
                }
              }
              uVar39 = FUN_0c6aadb0(fVar38);
              iVar16 = (int)((ulonglong)uVar39 >> 0x20);
              if (iVar10 < (int)(uint)(uVar15 < 3)) {
                if (iVar14 < (int)(uint)(uVar13 < 2000)) {
                  bVar22 = true;
                }
                else {
                  bVar22 = false;
                }
              }
              else {
                bVar22 = false;
              }
              uVar20 = uVar20 & 0xfffffff;
              uVar13 = uVar20 | (uint)(fVar32 < 0.34) << 0x1f;
              if (fVar32 == 0.34 || SUB41(uVar13 >> 0x1f,0) != NAN(fVar32)) {
                bVar1 = false;
              }
              else if ((fVar34 < fVar29) || (fVar36 * 6.0 < fVar34 - fVar29)) {
                uVar13 = uVar20 | (uint)(fVar29 < fVar34) << 0x1f;
                if (SUB41(uVar13 >> 0x1f,0) == (NAN(fVar29) || NAN(fVar34))) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
              }
              else {
                bVar1 = true;
                uVar13 = uVar20;
              }
              uVar20 = uVar13 & 0xfffffff | (uint)(fVar31 < fVar38) << 0x1f |
                       (uint)(fVar31 == fVar38) << 0x1e;
              uVar12 = uVar20 | (uint)(NAN(fVar31) || NAN(fVar38)) << 0x1c;
              bVar23 = (byte)(uVar20 >> 0x18);
              if ((((bool)(bVar23 >> 6 & 1) || bVar23 >> 7 != ((byte)(uVar12 >> 0x1c) & 1)) ||
                  (uVar12 = uVar13 & 0xfffffff | (uint)(fVar32 < 0.8) << 0x1f |
                            (uint)(fVar32 == 0.8) << 0x1e | (uint)(0.8 <= fVar32) << 0x1d,
                  -1 < (int)uVar12)) ||
                 ((int)((iVar10 - iVar16) - (uint)(uVar15 < uVar25)) < 0 !=
                  (SBORROW4(iVar10,iVar16) != SBORROW4(iVar10 - iVar16,(uint)(uVar15 < uVar25))))) {
                bVar1 = false;
LAB_0c6ac546:
                if (((int)uVar39 == 0) && (uVar9 == 0 && !bVar1)) goto LAB_0c6ac576;
              }
              else if (!bVar22) goto LAB_0c6ac546;
              fVar33 = (float)FUN_0c67e6cc(uVar30,uVar17);
              fVar33 = fVar33 / fVar7;
              fVar37 = fVar37 * 5.0;
              uVar12 = uVar12 & 0xfffffff | (uint)(fVar33 < fVar37) << 0x1f |
                       (uint)(fVar33 == fVar37) << 0x1e | (uint)(fVar37 <= fVar33) << 0x1d;
              if ((int)uVar12 < 0) {
                unaff_r4[0x5d] = (int)fVar34;
              }
              else {
                fVar36 = (fVar29 - fVar35) + fVar36;
LAB_0c6ac612:
                unaff_r4[0x5d] = (int)fVar36;
              }
            }
LAB_0c6ac576:
            fVar31 = (float)unaff_r4[0x66];
            fVar33 = (float)unaff_r4[0x5d];
            uVar12 = uVar12 & 0xfffffff;
            in_fpscr = uVar12 | (uint)(fVar31 < fVar33) << 0x1f | (uint)(fVar31 == fVar33) << 0x1e |
                       (uint)(fVar33 <= fVar31) << 0x1d;
            unaff_r4[0x72] = 0;
            unaff_r4[0x73] = 0;
            if ((int)in_fpscr < 0) {
              fVar31 = fVar33 - fVar31;
              fVar37 = fVar33 * 0.05;
              if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
                fVar31 = -fVar31;
              }
              in_fpscr = uVar12 | (uint)(fVar37 < fVar31) << 0x1f | (uint)(fVar37 == fVar31) << 0x1e
                         | (uint)(fVar31 <= fVar37) << 0x1d;
              if (((int)in_fpscr < 0) && (*(char *)((int)unaff_r4 + 0x91) != '\x01')) {
                uVar12 = uVar12 | (uint)(fVar26 < 1.0) << 0x1f | (uint)(fVar26 == 1.0) << 0x1e;
                in_fpscr = uVar12 | (uint)NAN(fVar26) << 0x1c;
                bVar23 = (byte)(uVar12 >> 0x18);
                bVar21 = bVar23 >> 7;
                bVar22 = (bool)(bVar23 >> 6 & 1);
                bVar23 = (byte)(in_fpscr >> 0x1c) & 1;
                if (!bVar22 && bVar21 == bVar23) {
                  fVar33 = fVar33 - fVar35;
                }
                if (!bVar22 && bVar21 == bVar23) {
                  unaff_r4[0x66] = (int)fVar33;
                }
              }
            }
          }
        }
      }
      uVar9 = uVar24 - unaff_r4[0x20];
      uVar20 = (uVar19 - unaff_r4[0x21]) - (uint)(uVar24 < (uint)unaff_r4[0x20]);
      fVar33 = (float)FUN_0c67e6cc(uVar9,uVar20);
      fVar33 = fVar33 / 1000.0;
      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar33 < 0.5) << 0x1f | (uint)(fVar33 == 0.5) << 0x1e;
      uVar25 = uVar12 | (uint)NAN(fVar33) << 0x1c;
      bVar23 = (byte)(uVar12 >> 0x18);
      if (((bool)(bVar23 >> 6 & 1) || bVar23 >> 7 != ((byte)(uVar25 >> 0x1c) & 1)) ||
         (uVar17 == 0 && (10 < uVar30) <= uVar17)) {
LAB_0c6ac6b6:
        if ((char)unaff_r4[3] != '\x01') {
          if (uVar17 == 0 && (4 < uVar30) <= uVar17) {
            cVar8 = '\x03';
LAB_0c6ac6d0:
            *(char *)(unaff_r4 + 0x12) = (char)unaff_r4[0x12] + cVar8;
          }
          else if (uVar17 == 0 && (9 < uVar30) <= uVar17) {
            cVar8 = '\x01';
            goto LAB_0c6ac6d0;
          }
          if ('\b' < (char)unaff_r4[0x12]) {
            *(undefined1 *)(unaff_r4 + 3) = 1;
            uVar11 = 0xe;
            goto LAB_0c6ac11c;
          }
          goto LAB_0c6ac120;
        }
      }
      else {
        fVar31 = (float)FUN_0c67e6cc(uVar30,uVar17);
        fVar31 = fVar31 / fVar33;
        uVar12 = uVar25 & 0xfffffff | (uint)(fVar31 < 2.5) << 0x1f | (uint)(fVar31 == 2.5) << 0x1e;
        uVar25 = uVar12 | (uint)NAN(fVar31) << 0x1c;
        bVar23 = (byte)(uVar12 >> 0x18);
        if ((bool)(bVar23 >> 6 & 1) || bVar23 >> 7 != ((byte)(uVar25 >> 0x1c) & 1))
        goto LAB_0c6ac6b6;
        uVar11 = 0;
        *(undefined1 *)(unaff_r4 + 3) = 0;
LAB_0c6ac11c:
        *(undefined1 *)(unaff_r4 + 0x12) = uVar11;
LAB_0c6ac120:
        if (9 < unaff_r4[0xe]) {
          *(undefined1 *)(unaff_r4 + 3) = 1;
          *(undefined1 *)(unaff_r4 + 0x12) = 0xf;
          fVar33 = (float)FUN_0c67e6cc(unaff_r4[0x10],unaff_r4[0x11]);
          unaff_r4[0x5d] = (int)((float)unaff_r4[0x5d] + fVar27 * fVar33);
        }
      }
      if ((1 < *(int *)(unaff_r4[0x26] + 4)) || (uVar20 != 0 || uVar20 < (4999 < uVar9))) {
        *(undefined1 *)((int)unaff_r4 + 0xd) = 0;
        if (unaff_r8 != unaff_r4[0xb] || unaff_r7 != unaff_r4[10]) {
          fVar27 = (float)in_d0;
          if ((int)(unaff_r7 - unaff_r4[10]) < 1) {
            FUN_0c6952cc(iVar18,0);
            bVar23 = (byte)(uVar25 >> 0x18);
            FUN_0c6954c0(unaff_r4[0x29]);
            iVar18 = FUN_0c6aadb0();
            if (iVar18 == 0) {
              fVar5 = (float)FUN_0c67e6cc();
              fVar33 = (fVar5 - fVar27) / fVar27;
              goto LAB_0c6ac29e;
            }
          }
          else {
            *(undefined1 *)((int)unaff_r4 + 0xd) = 1;
            fVar31 = (float)unaff_r4[0x5d];
            FUN_0c6952cc(unaff_r4[0x26],0);
            fVar33 = (float)FUN_0c67e6cc();
            FUN_0c6952cc(unaff_r4[0x25],0);
            fVar33 = fVar33 - fVar27;
            if ('\n' < (char)unaff_r4[0x6b]) {
              uVar17 = unaff_r4[8];
              uVar12 = unaff_r4[9];
              if (uVar12 != 0 || uVar12 < (200 < uVar17)) {
                fVar26 = (float)FUN_0c67e6cc(uVar24 - unaff_r4[0x70],
                                             (uVar19 - unaff_r4[0x71]) -
                                             (uint)(uVar24 < (uint)unaff_r4[0x70]),uVar17,
                                             uVar12 - (200 >= uVar17));
                fVar26 = fVar26 / 1000.0;
                uVar17 = uVar25 & 0xfffffff | (uint)(fVar26 < 120.0) << 0x1f |
                         (uint)(fVar26 == 120.0) << 0x1e;
                uVar25 = uVar17 | (uint)NAN(fVar26) << 0x1c;
                bVar23 = (byte)(uVar17 >> 0x18);
                if ((!(bool)(bVar23 >> 6 & 1) && bVar23 >> 7 == ((byte)(uVar25 >> 0x1c) & 1)) &&
                   (iVar18 = FUN_0c6aadb0(fVar33), iVar18 == 0)) {
                  fVar31 = fVar31 - fVar27;
                  iVar18 = FUN_0c6aadb0(fVar31);
                  if (iVar18 == 0) {
                    uVar17 = uVar25 & 0xfffffff;
                    uVar12 = uVar17 | (uint)(fVar31 < fVar5) << 0x1f |
                             (uint)(fVar31 == fVar5) << 0x1e;
                    uVar25 = uVar12 | (uint)(NAN(fVar31) || NAN(fVar5)) << 0x1c;
                    bVar23 = (byte)(uVar12 >> 0x18);
                    if (!(bool)(bVar23 >> 6 & 1) && bVar23 >> 7 == ((byte)(uVar25 >> 0x1c) & 1)) {
                      fVar5 = (float)unaff_r4[0x15];
                      if (fVar5 == 175.0 || fVar5 < 175.0 != NAN(fVar5)) {
                        fVar5 = 1.5;
                      }
                      else {
                        fVar5 = 1.8;
                      }
                      fVar31 = fVar31 / fVar33;
                      fVar5 = (float)unaff_r4[0x6a] * fVar5;
                      if (-1 < (int)(uVar17 | (uint)(fVar31 < fVar5) << 0x1f |
                                     (uint)(fVar31 == fVar5) << 0x1e |
                                    (uint)(fVar5 <= fVar31) << 0x1d)) {
                        fVar31 = fVar5;
                      }
                      fVar5 = (float)unaff_r4[0x6a] * 0.9;
                      uVar17 = uVar17 | (uint)(fVar5 < fVar31) << 0x1f |
                               (uint)(fVar5 == fVar31) << 0x1e;
                      uVar25 = uVar17 | (uint)(NAN(fVar5) || NAN(fVar31)) << 0x1c;
                      bVar23 = (byte)(uVar17 >> 0x18);
                      bVar22 = !(bool)(bVar23 >> 6 & 1);
                      bVar1 = bVar23 >> 7 == ((byte)(uVar25 >> 0x1c) & 1);
                      unaff_r4[0x14] =
                           (uint)(bVar22 && bVar1) * (int)fVar5 +
                           (uint)(!bVar22 || !bVar1) * (int)fVar31;
                    }
                  }
                }
              }
            }
            bVar23 = (byte)(uVar25 >> 0x18);
            FUN_0c6954c0(unaff_r4[0x29]);
            fVar5 = (float)FUN_0c67e6cc(uVar24 - unaff_r4[0x20],
                                        (uVar19 - unaff_r4[0x21]) -
                                        (uint)(uVar24 < (uint)unaff_r4[0x20]));
            iVar18 = FUN_0c6aadb0(fVar5 / 1000.0 + fVar27);
            if ((iVar18 == 0) && (iVar18 = FUN_0c6aadb0(fVar33), iVar18 == 0)) {
              fVar33 = fVar33 / extraout_s14_01;
LAB_0c6ac29e:
              if ((char)(bVar23 & 0xf | (byte)(((uint)(fVar33 < 4.0) << 0x1f) >> 0x18) |
                         (byte)(((uint)(fVar33 == 4.0) << 0x1e) >> 0x18) |
                        (byte)(((uint)(4.0 <= fVar33) << 0x1d) >> 0x18)) < '\0') {
                unaff_r4[0x15] = (int)fVar33;
              }
            }
          }
        }
      }
    }
LAB_0c6abc72:
    uVar4 = (undefined4)in_d0;
  }
  FUN_0c6aaddc(uVar4);
LAB_0c6ab55e:
  return *(undefined8 *)(unaff_r4 + 0x5e);
}


