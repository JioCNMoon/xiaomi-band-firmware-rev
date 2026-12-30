// FUN_0c6ab578 @ 0xc6ab578  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6ab78e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c6ab578(undefined4 param_1,uint *param_2)

{
  bool bVar1;
  short sVar2;
  longlong lVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *unaff_r4;
  uint *unaff_r5;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  byte bVar24;
  bool bVar25;
  byte bVar26;
  uint in_fpscr;
  uint uVar27;
  undefined8 in_d0;
  float extraout_s13;
  float fVar28;
  float extraout_s14;
  float extraout_s14_00;
  float extraout_s14_01;
  float fVar29;
  float fVar30;
  float fVar31;
  uint uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  longlong lVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  uint uStack0000001c;
  uint uStack00000020;
  
  uStack0000001c = *param_2;
  uStack00000020 = param_2[1];
  lVar41 = _fusion_center_sync_device_list(param_2[5]);
  uVar16 = (uint)((ulonglong)lVar41 >> 0x20);
  uVar18 = (uint)lVar41;
  uVar12 = unaff_r4[0x1c];
  uVar13 = unaff_r4[0x1d];
  cVar7 = (char)unaff_r5[7];
  *(short *)(unaff_r4 + 0x77) = (short)unaff_r5[9];
  if ((uStack00000020 < uVar13 || uVar13 - uStack00000020 < (uint)(uStack0000001c <= uVar12)) ||
     ((lVar41 == 0 && (cVar7 == '\x01')))) {
    uVar8 = 0x2ccd1248;
LAB_0c6ab5c0:
    FUN_0c36f218(2,0x2ccd1241,uVar8,(int)cRam2cd5489a);
    goto LAB_0c6ab55e;
  }
  iVar21 = *unaff_r4;
  iVar9 = unaff_r4[1];
  uVar42 = CONCAT44(uVar18,uVar18);
  if ((((iVar21 == 0 && iVar9 == 0) && (uVar42 = CONCAT44(uVar18,uVar18), cVar7 == '\0')) &&
      (uVar42 = FUN_0c6aadb0(unaff_r4[4],uVar18,uVar18), (int)uVar42 != 0)) &&
     (uVar42 = FUN_0c6aadb0(unaff_r4[5]), (int)uVar42 != 0)) {
    unaff_r4[6] = unaff_r5[3];
    unaff_r4[7] = unaff_r5[4];
    unaff_r4[4] = unaff_r5[3];
    unaff_r4[5] = unaff_r5[4];
  }
  uVar42 = FUN_0c6aadb0(unaff_r4[6],(int)uVar42,(int)((ulonglong)uVar42 >> 0x20));
  uVar27 = (uint)((ulonglong)uVar42 >> 0x20);
  if ((int)uVar42 != 0) {
    uVar42 = FUN_0c6aadb0(unaff_r4[7]);
    uVar27 = (uint)((ulonglong)uVar42 >> 0x20);
    if (((int)uVar42 != 0) && (cVar7 == '\0')) {
      uVar8 = 0x2ccd1275;
      goto LAB_0c6ab5c0;
    }
  }
  uVar23 = unaff_r4[0x16];
  uVar14 = unaff_r4[0x17];
  if ((uVar16 < uVar14 || uVar14 - uVar16 < (uint)(uVar18 <= uVar23)) && (cVar7 == '\x01')) {
    cVar7 = *(char *)((int)unaff_r4 + 0x1a6) + '\x01';
    *(char *)((int)unaff_r4 + 0x1a6) = cVar7;
    if ('\x06' < cVar7) {
      unaff_r4[0x61] = 0;
    }
    goto LAB_0c6ab55e;
  }
  *(undefined1 *)((int)unaff_r4 + 0x1a6) = 0;
  uVar32 = unaff_r5[2];
  unaff_r4[2] = uVar32;
  fVar4 = (float)((ulonglong)in_d0 >> 0x20);
  if (cVar7 == '\0') {
    *(undefined1 *)((int)unaff_r4 + 0x1df) = 0;
    unaff_r4[6] = unaff_r5[3];
    unaff_r4[7] = unaff_r5[4];
    bVar26 = *(char *)((int)unaff_r4 + 0x1de) - 10;
    *(byte *)((int)unaff_r4 + 0x1de) = bVar26 & ~((char)bVar26 >> 0x1f);
    uVar16 = *unaff_r5;
    uVar18 = unaff_r5[1];
    *(undefined1 *)(unaff_r4 + 0x68) = 1;
    if (iVar21 == 0 && iVar9 == 0) {
LAB_0c6ab718:
      bVar25 = false;
    }
    else {
      fVar29 = (float)unaff_r5[2];
      uVar12 = in_fpscr & 0xfffffff;
      uVar13 = uVar12 | (uint)(fVar29 < 40.0) << 0x1f | (uint)(fVar29 == 40.0) << 0x1e;
      in_fpscr = uVar13 | (uint)NAN(fVar29) << 0x1c;
      bVar26 = (byte)(uVar13 >> 0x18);
      if ((bool)(bVar26 >> 6 & 1) || bVar26 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        uVar13 = uVar12 | (uint)(fVar29 < 3.5) << 0x1f | (uint)(fVar29 == 3.5) << 0x1e;
        in_fpscr = uVar13 | (uint)NAN(fVar29) << 0x1c;
        bVar26 = (byte)(uVar13 >> 0x18);
        if (!(bool)(bVar26 >> 6 & 1) && bVar26 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar29 = (float)unaff_r5[6];
          uVar13 = uVar12 | (uint)(fVar29 < 0.0) << 0x1f;
          in_fpscr = uVar13 | (uint)NAN(fVar29) << 0x1c;
          if (((byte)(uVar13 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) &&
             (in_fpscr = uVar12 | (uint)(fVar29 == 1e-06) << 0x1e | (uint)(1e-06 <= fVar29) << 0x1d,
             bVar26 = (byte)(in_fpscr >> 0x18), !(bool)(bVar26 >> 5 & 1) || (bool)(bVar26 >> 6)))
          goto LAB_0c6ab6de;
        }
        goto LAB_0c6ab718;
      }
LAB_0c6ab6de:
      bVar25 = true;
      FUN_0c36f218(2,0x2ccd1241,0x2ccd129e,(int)cRam2cd5489a);
      *(undefined1 *)(unaff_r4 + 0x68) = 0;
    }
    if (*unaff_r4 != 0 || unaff_r4[1] != 0) {
      fVar29 = (float)FUN_0c67e6cc(uVar16 - unaff_r4[0x1c],
                                   (uVar18 - unaff_r4[0x1d]) - (uint)(uVar16 < (uint)unaff_r4[0x1c])
                                  );
      fVar33 = (float)unaff_r4[0x19];
      fVar29 = fVar29 / 1000.0;
      fVar35 = (float)unaff_r4[0x1a];
      iVar9 = unaff_r4[4];
      if (bVar25) {
        unaff_r4[6] = iVar9;
        unaff_r4[7] = unaff_r4[5];
      }
      uVar42 = FUN_0c67ddfc();
      uVar43 = FUN_0c67ddfc(iVar9);
      uVar44 = FUN_0c67ddfc(unaff_r4[7]);
      uVar8 = FUN_0c67ddfc(unaff_r4[6]);
      in_d0 = FUN_0c6aef60(uVar8,fVar4,(int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(int)uVar43,
                           (int)((ulonglong)uVar43 >> 0x20),(int)uVar42,
                           (int)((ulonglong)uVar42 >> 0x20));
      uVar8 = (undefined4)((ulonglong)in_d0 >> 0x20);
      fVar4 = (float)FUN_0c67e49c((int)in_d0,uVar8);
      sVar2 = (short)unaff_r4[0x77];
      if (((ushort)(sVar2 - 1U) < 5) || (sVar2 == 0xf)) {
        fVar28 = 12.5;
LAB_0c6ab7ba:
        fVar28 = fVar29 * fVar28;
        uVar12 = in_fpscr & 0xfffffff | (uint)(fVar4 < fVar28) << 0x1f |
                 (uint)(fVar4 == fVar28) << 0x1e;
        in_fpscr = uVar12 | (uint)(NAN(fVar4) || NAN(fVar28)) << 0x1c;
        bVar26 = (byte)(uVar12 >> 0x18);
        bVar25 = !(bool)(bVar26 >> 6 & 1);
        bVar1 = bVar26 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1);
        fVar4 = (float)((uint)(bVar25 && bVar1) * (int)fVar28 +
                       (uint)(!bVar25 || !bVar1) * (int)fVar4);
      }
      else if ((sVar2 == 6) || (sVar2 == 0x2c6)) {
        fVar28 = 30.0;
        goto LAB_0c6ab7ba;
      }
      unaff_r4[0x62] = (int)((float)unaff_r4[0x62] + fVar4);
      cVar7 = (char)unaff_r4[0x24];
      if (*(int *)(unaff_r4[0x25] + 4) != 0) {
        if (cVar7 == '\0') {
          in_fpscr = in_fpscr & 0xfffffff;
          if ((int)(in_fpscr | (uint)(fVar29 < 0.001) << 0x1f | (uint)(fVar29 == 0.001) << 0x1e |
                   (uint)(0.001 <= fVar29) << 0x1d) < 0) {
            fVar29 = 0.001;
          }
          fVar35 = (float)unaff_r4[2];
          uVar12 = in_fpscr | (uint)(fVar35 < 30.0) << 0x1f | (uint)(fVar35 == 30.0) << 0x1e |
                   (uint)(30.0 <= fVar35) << 0x1d;
          if ((int)uVar12 < 0) {
            fVar35 = (float)unaff_r5[6];
            uVar13 = in_fpscr | (uint)(fVar35 < 2.0) << 0x1f | (uint)(fVar35 == 2.0) << 0x1e;
            uVar12 = uVar13 | (uint)NAN(fVar35) << 0x1c;
            bVar26 = (byte)(uVar13 >> 0x18);
            if ((bool)(bVar26 >> 6 & 1) || bVar26 >> 7 != ((byte)(uVar12 >> 0x1c) & 1))
            goto LAB_0c6ab9d0;
          }
          else {
LAB_0c6ab9d0:
            uVar12 = uVar12 & 0xfffffff;
            if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
LAB_0c6abb1c:
              fVar4 = 0.0;
            }
            else {
              fVar35 = fVar4 / fVar29;
              uVar13 = uVar12 | (uint)(fVar35 < 1.0) << 0x1f | (uint)(fVar35 == 1.0) << 0x1e;
              uVar27 = uVar13 | (uint)NAN(fVar35) << 0x1c;
              bVar26 = (byte)(uVar13 >> 0x18);
              if (((bool)(bVar26 >> 6 & 1) || bVar26 >> 7 != ((byte)(uVar27 >> 0x1c) & 1)) ||
                 (uVar27 = uVar12 | (uint)(fVar35 < 4.0) << 0x1f | (uint)(fVar35 == 4.0) << 0x1e |
                           (uint)(4.0 <= fVar35) << 0x1d, -1 < (int)uVar27)) {
                bVar26 = (byte)(uVar27 >> 0x18);
                if ((char)unaff_r4[0x68] == '\x01') {
                  fVar35 = (float)unaff_r5[2];
                  uVar12 = uVar27 & 0xfffffff | (uint)(fVar35 < 30.0) << 0x1f |
                           (uint)(fVar35 == 30.0) << 0x1e | (uint)(30.0 <= fVar35) << 0x1d;
                  if ((int)uVar12 < 0) {
                    fVar35 = (float)unaff_r5[6];
                    uVar13 = uVar27 & 0xfffffff | (uint)(fVar35 < 0.4) << 0x1f |
                             (uint)(fVar35 == 0.4) << 0x1e;
                    uVar12 = uVar13 | (uint)NAN(fVar35) << 0x1c;
                    bVar24 = (byte)(uVar13 >> 0x18);
                    bVar26 = (byte)(uVar12 >> 0x18);
                    if (!(bool)(bVar24 >> 6 & 1) && bVar24 >> 7 == (bVar26 >> 4 & 1))
                    goto LAB_0c6ababe;
                  }
                  uVar13 = unaff_r4[0x20];
                  if ((uVar13 != 0 || unaff_r4[0x21] != 0) &&
                     (uVar18 = uVar18 - unaff_r4[0x21],
                     uVar18 != uVar16 < uVar13 ||
                     uVar18 - (uVar16 < uVar13) < (uint)(5000 < uVar16 - uVar13))) {
                    fVar35 = (float)unaff_r5[6];
                    uVar12 = uVar12 & 0xfffffff | (uint)(fVar35 < 0.3) << 0x1f |
                             (uint)(fVar35 == 0.3) << 0x1e | (uint)(0.3 <= fVar35) << 0x1d;
                    if ((int)uVar12 < 0) goto LAB_0c6abb1c;
                  }
                  fVar35 = (float)unaff_r4[0x75];
                  uVar18 = uVar12 & 0xfffffff | (uint)(fVar35 < 1.5) << 0x1f |
                           (uint)(fVar35 == 1.5) << 0x1e | (uint)(1.5 <= fVar35) << 0x1d;
                  bVar26 = (byte)(uVar18 >> 0x18);
                  if (-1 < (int)uVar18) {
                    fVar35 = 1.5;
                  }
                }
                else {
LAB_0c6ababe:
                  fVar35 = (float)unaff_r4[0x75];
                }
                fVar29 = fVar29 * fVar35;
                if (-1 < (char)(bVar26 & 0xf | (byte)(((uint)(fVar4 < fVar29) << 0x1f) >> 0x18) |
                                (byte)(((uint)(fVar4 == fVar29) << 0x1e) >> 0x18) |
                               (byte)(((uint)(fVar29 <= fVar4) << 0x1d) >> 0x18))) {
                  fVar4 = fVar29;
                }
              }
              else {
                fVar29 = (float)unaff_r4[0x74];
                bVar26 = (byte)(uVar12 >> 0x18);
                if (fVar29 != 0.0 && fVar29 < 0.0 == NAN(fVar29)) {
                  fVar33 = fVar4 / fVar29;
                  uVar12 = uVar12 | (uint)(fVar33 < 2.5) << 0x1f | (uint)(fVar33 == 2.5) << 0x1e |
                           (uint)(2.5 <= fVar33) << 0x1d;
                  bVar26 = (byte)(uVar12 >> 0x18);
                  if (-1 < (int)uVar12) {
                    fVar4 = fVar29;
                  }
                }
                uVar12 = unaff_r4[0x20];
                if ((uVar12 != 0 || unaff_r4[0x21] != 0) &&
                   (uVar18 = uVar18 - unaff_r4[0x21],
                   uVar18 != uVar16 < uVar12 ||
                   uVar18 - (uVar16 < uVar12) < (uint)(5000 < uVar16 - uVar12))) {
                  fVar29 = (float)unaff_r5[6];
                  if ((char)(bVar26 & 0xf | (byte)(((uint)(fVar29 < 0.3) << 0x1f) >> 0x18) |
                             (byte)(((uint)(fVar29 == 0.3) << 0x1e) >> 0x18) |
                            (byte)(((uint)(0.3 <= fVar29) << 0x1d) >> 0x18)) < '\0') {
                    fVar4 = 0.0;
                  }
                }
                unaff_r4[0x75] =
                     (int)((fVar35 + (float)unaff_r4[0x75] * (float)(uint)unaff_r4[0x76]) /
                          (float)(unaff_r4[0x76] + 1U));
                unaff_r4[0x76] = unaff_r4[0x76] + 1U;
              }
            }
          }
          unaff_r4[0x74] = (int)fVar4;
          fVar4 = (float)unaff_r4[0x5d] + fVar4;
LAB_0c6aba90:
          unaff_r4[0x5d] = (int)fVar4;
        }
        else {
          fVar35 = (float)unaff_r4[0x14];
          fVar29 = (float)unaff_r4[0x15];
          if ((char)unaff_r4[3] != '\x01') {
            fVar33 = (float)FUN_0c67e6cc(uVar16 - unaff_r4[0x1e],
                                         (uVar18 - unaff_r4[0x1f]) -
                                         (uint)(uVar16 < (uint)unaff_r4[0x1e]));
            bVar26 = (byte)(in_fpscr >> 0x18);
            fVar33 = fVar33 / 1000.0;
            if (((ushort)(sVar2 - 1U) < 5) || (sVar2 == 0xf)) {
              fVar4 = 12.5;
            }
            else if (sVar2 == 6) {
              fVar4 = 30.0;
            }
            else {
              fVar4 = (float)((uint)(sVar2 == 0x2c6) * 0x41f00000 +
                             (uint)(sVar2 != 0x2c6) * 0x41480000);
            }
            uVar42 = FUN_0c67ddfc(unaff_r4[5]);
            uVar43 = FUN_0c67ddfc(unaff_r4[4]);
            uVar44 = FUN_0c67ddfc(unaff_r4[7]);
            uVar5 = FUN_0c67ddfc(unaff_r4[6]);
            uVar42 = FUN_0c6aef60(uVar5,uVar8,(int)uVar44,(int)((ulonglong)uVar44 >> 0x20),
                                  (int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar42,
                                  (int)((ulonglong)uVar42 >> 0x20));
            uVar5 = (undefined4)((ulonglong)uVar42 >> 0x20);
            fVar28 = (float)FUN_0c67e49c((int)uVar42,uVar5);
            fVar4 = fVar33 * fVar4;
            bVar26 = bVar26 & 0xf;
            bVar25 = fVar28 < fVar4 == (NAN(fVar28) || NAN(fVar4));
            fVar4 = (float)((uint)(fVar28 != fVar4 && bVar25) * (int)fVar4 +
                           (uint)(fVar28 == fVar4 || !bVar25) * (int)fVar28);
            uVar42 = FUN_0c67ddfc(unaff_r4[5]);
            uVar43 = FUN_0c67ddfc(unaff_r4[4]);
            uVar44 = FUN_0c67ddfc(unaff_r4[7]);
            uVar8 = FUN_0c67ddfc(unaff_r4[6]);
            in_d0 = FUN_0c6aef60(uVar8,uVar5,(int)uVar44,(int)((ulonglong)uVar44 >> 0x20),
                                 (int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar42,
                                 (int)((ulonglong)uVar42 >> 0x20));
            fVar28 = (float)((ulonglong)in_d0 >> 0x20);
            FUN_0c67e49c((int)in_d0,fVar28);
            iVar9 = FUN_0c6aadb0(unaff_r4[99]);
            if (iVar9 == 0) {
              iVar9 = FUN_0c6aadb0(extraout_s14);
              if ((iVar9 == 0) &&
                 (fVar28 = extraout_s13 + 50.0,
                 extraout_s14_00 != fVar28 &&
                 extraout_s14_00 < fVar28 == (NAN(extraout_s14_00) || NAN(fVar28)))) {
                fVar4 = fVar29 * fVar33 * fVar35;
              }
            }
            else if ((extraout_s14 != fVar28 &&
                      extraout_s14 < fVar28 == (NAN(extraout_s14) || NAN(fVar28))) &&
                    ((unaff_r4[0x67] < 4 ||
                     (fVar4 = extraout_s14,
                     -1 < (char)(bVar26 & 0xf |
                                 (byte)(((uint)(extraout_s14 < 13.0) << 0x1f) >> 0x18) |
                                 (byte)(((uint)(extraout_s14 == 13.0) << 0x1e) >> 0x18) |
                                (byte)(((uint)(13.0 <= extraout_s14) << 0x1d) >> 0x18)))))) {
              fVar4 = fVar29 * fVar33 * fVar35;
            }
            fVar4 = (float)unaff_r4[0x5d] + fVar4;
            goto LAB_0c6aba90;
          }
          uVar18 = *unaff_r5;
          uVar16 = unaff_r5[1];
          if ((char)unaff_r4[0x68] == '\x01') {
            fVar4 = (float)(longlong)unaff_r4[0xe];
            fVar33 = fVar29 * 3.0;
            in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar4 < fVar33) << 0x1f |
                       (uint)(fVar4 == fVar33) << 0x1e | (uint)(fVar33 <= fVar4) << 0x1d;
            if ((-1 < (int)in_fpscr) || (unaff_r4[0xc] == 0 && unaff_r4[0xd] == 0))
            goto LAB_0c6abcb4;
            uVar13 = unaff_r4[0x1e];
            uVar12 = unaff_r4[0x1f];
            if (uVar16 < uVar12 || uVar12 - uVar16 < (uint)(uVar18 <= uVar13)) {
              fVar4 = 1.0;
            }
            else {
              fVar4 = (float)FUN_0c67e6cc(uVar18 - uVar13,
                                          (uVar16 - uVar12) - (uint)(uVar18 < uVar13));
              fVar4 = fVar4 / 1000.0;
            }
            uVar42 = FUN_0c67ddfc(unaff_r4[5]);
            uVar43 = FUN_0c67ddfc(unaff_r4[4]);
            uVar44 = FUN_0c67ddfc(unaff_r4[7]);
            uVar5 = FUN_0c67ddfc(unaff_r4[6]);
            in_d0 = FUN_0c6aef60(uVar5,uVar8,(int)uVar44,(int)((ulonglong)uVar44 >> 0x20),
                                 (int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar42,
                                 (int)((ulonglong)uVar42 >> 0x20));
            fVar33 = (float)FUN_0c67e49c((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
            fVar29 = fVar4 * fVar35 * fVar29;
            fVar29 = fVar29 + fVar29;
            if ((int)(in_fpscr & 0xfffffff | (uint)(fVar33 < fVar29) << 0x1f |
                      (uint)(fVar33 == fVar29) << 0x1e | (uint)(fVar29 <= fVar33) << 0x1d) < 0) {
              fVar29 = fVar33;
            }
            fVar35 = (fVar29 + (float)unaff_r4[0x66]) - (float)unaff_r4[0x5d];
            fVar4 = (float)unaff_r4[0x5d] * 0.05;
            if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
              fVar35 = -fVar35;
            }
            if (fVar4 != fVar35 && fVar4 < fVar35 == (NAN(fVar4) || NAN(fVar35))) {
              unaff_r4[0x5d] = (int)(fVar29 + (float)unaff_r4[0x66]);
            }
            iVar9 = *(int *)(unaff_r4[0x26] + 4);
            if (unaff_r4[0xc] == 0 && unaff_r4[0xd] == 0) {
              fVar29 = 0.0;
            }
            else {
              fVar4 = (float)FUN_0c67e6cc();
              fVar29 = fVar29 / fVar4;
            }
            iVar17 = 1;
            for (iVar21 = iVar9 - unaff_r4[0xe]; iVar21 < iVar9; iVar21 = iVar21 + 1) {
              if (fVar29 != 0.0 && fVar29 < 0.0 == NAN(fVar29)) {
                FUN_0c695330((float)unaff_r4[0x66] + fVar29 * (float)(longlong)iVar17,unaff_r4[0x26]
                             ,iVar21);
                iVar17 = iVar17 + 1;
              }
            }
          }
          else {
LAB_0c6abcb4:
            bVar26 = (byte)(in_fpscr >> 0x18);
            fVar4 = (float)FUN_0c67e6cc(uVar18 - unaff_r4[0x1c],
                                        (uVar16 - unaff_r4[0x1d]) -
                                        (uint)(uVar18 < (uint)unaff_r4[0x1c]));
            uVar42 = FUN_0c67ddfc(unaff_r4[5]);
            uVar43 = FUN_0c67ddfc(unaff_r4[4]);
            uVar44 = FUN_0c67ddfc(unaff_r4[7]);
            uVar5 = FUN_0c67ddfc(unaff_r4[6]);
            uVar42 = FUN_0c6aef60(uVar5,uVar8,(int)uVar44,(int)((ulonglong)uVar44 >> 0x20),
                                  (int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar42,
                                  (int)((ulonglong)uVar42 >> 0x20));
            uVar8 = (undefined4)((ulonglong)uVar42 >> 0x20);
            fVar33 = (float)FUN_0c67e49c((int)uVar42,uVar8);
            fVar29 = (fVar4 / 1000.0) * fVar35 * fVar29;
            if ((char)(bVar26 & 0xf | (byte)(((uint)(fVar33 < fVar29) << 0x1f) >> 0x18) |
                       (byte)(((uint)(fVar33 == fVar29) << 0x1e) >> 0x18) |
                      (byte)(((uint)(fVar29 <= fVar33) << 0x1d) >> 0x18)) < '\0') {
              fVar29 = fVar33;
            }
            uVar42 = FUN_0c67ddfc(unaff_r4[5]);
            uVar43 = FUN_0c67ddfc(unaff_r4[4]);
            uVar44 = FUN_0c67ddfc(unaff_r4[7]);
            uVar5 = FUN_0c67ddfc(unaff_r4[6]);
            in_d0 = FUN_0c6aef60(uVar5,uVar8,(int)uVar44,(int)((ulonglong)uVar44 >> 0x20),
                                 (int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar42,
                                 (int)((ulonglong)uVar42 >> 0x20));
            fVar4 = (float)FUN_0c67e49c((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
            fVar35 = (float)unaff_r4[0x5d];
            fVar4 = fVar4 + (float)unaff_r4[0x66];
            if (fVar4 != fVar35 && fVar4 < fVar35 == (NAN(fVar4) || NAN(fVar35))) {
              unaff_r4[0x5d] = (int)(fVar35 + fVar29);
            }
          }
        }
        if ((char)unaff_r4[3] == '\0') {
          if ((short)unaff_r4[0x24] == 0) {
            cVar7 = '\0';
            if ('\x02' < (char)unaff_r4[0x12]) {
              cVar7 = (char)unaff_r4[0x12] + -2;
            }
            *(char *)(unaff_r4 + 0x12) = cVar7;
          }
          if ((char)unaff_r4[0x12] < '\t') {
            *(undefined1 *)(unaff_r4 + 3) = 0;
          }
        }
        goto LAB_0c6abc72;
      }
      fVar28 = (float)unaff_r4[2];
      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar28 < 30.0) << 0x1f | (uint)(fVar28 == 30.0) << 0x1e
               | (uint)(30.0 <= fVar28) << 0x1d;
      if ((int)uVar12 < 0) {
        uVar13 = in_fpscr & 0xfffffff | (uint)((float)unaff_r5[6] < 2.5) << 0x1f;
        uVar12 = uVar13 | (uint)NAN((float)unaff_r5[6]) << 0x1c;
        if ((byte)(uVar13 >> 0x1f) == ((byte)(uVar12 >> 0x1c) & 1)) {
          uVar13 = unaff_r4[0x71] + (uint)(0xffffd8ef < (uint)unaff_r4[0x70]);
          bVar25 = uVar13 <= uVar18 && (uint)(uVar16 <= unaff_r4[0x70] + 10000U) <= uVar13 - uVar18;
          if (sVar2 != 6) goto LAB_0c6ab82e;
LAB_0c6ab8d4:
          if (!bVar25) goto LAB_0c6ab8d6;
          bVar25 = true;
        }
        else {
          if (sVar2 != 6) goto LAB_0c6ac760;
LAB_0c6ab8e4:
          uVar13 = uVar12 & 0xfffffff | (uint)((float)unaff_r5[6] < 3.5) << 0x1f;
          uVar12 = uVar13 | (uint)NAN((float)unaff_r5[6]) << 0x1c;
          if ((byte)(uVar13 >> 0x1f) == ((byte)(uVar12 >> 0x1c) & 1)) {
            uVar13 = unaff_r4[0x71] + (uint)(0xffffd8ef < (uint)unaff_r4[0x70]);
            bVar25 = uVar13 <= uVar18 &&
                     (uint)(uVar16 <= unaff_r4[0x70] + 10000U) <= uVar13 - uVar18;
          }
          else {
            bVar25 = false;
          }
        }
LAB_0c6ab838:
        uVar12 = uVar12 & 0xfffffff;
        uVar13 = uVar12 | (uint)(fVar28 < 30.0) << 0x1f | (uint)(fVar28 == 30.0) << 0x1e |
                 (uint)(30.0 <= fVar28) << 0x1d;
        bVar26 = (byte)(uVar13 >> 0x18);
        bVar1 = false;
        if (-1 < (int)uVar13) {
LAB_0c6ab87c:
          if (cVar7 == '\0') {
LAB_0c6ab94a:
            if ((bVar25) || (bVar1)) goto LAB_0c6ab97a;
          }
          goto LAB_0c6ab94e;
        }
        fVar28 = (float)unaff_r5[6];
        if (!NAN(fVar28)) {
          uVar12 = uVar12 | (uint)(fVar28 < 2.5) << 0x1f | (uint)(fVar28 == 2.5) << 0x1e |
                   (uint)(2.5 <= fVar28) << 0x1d;
          bVar26 = (byte)(uVar12 >> 0x18);
          if ((int)uVar12 < 0) {
            uVar12 = unaff_r4[0x71] + (uint)(0xffff159f < (uint)unaff_r4[0x70]);
            if (uVar18 < uVar12 || uVar12 - uVar18 < (uint)(uVar16 <= unaff_r4[0x70] + 60000U)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
          }
          goto LAB_0c6ab87c;
        }
        bVar26 = (byte)(uVar12 >> 0x18);
        if ((fVar28 < 0.0 != NAN(fVar28)) ||
           (uVar12 = uVar12 | (uint)(fVar28 < 0.1) << 0x1f | (uint)(fVar28 == 0.1) << 0x1e |
                     (uint)(0.1 <= fVar28) << 0x1d, bVar26 = (byte)(uVar12 >> 0x18),
           -1 < (int)uVar12)) goto LAB_0c6ab87c;
        uVar12 = unaff_r4[0x71] + (uint)(0xffff8acf < (uint)unaff_r4[0x70]);
        if (cVar7 != '\0') goto LAB_0c6ab94e;
        if (uVar12 <= uVar18 && (uint)(uVar16 <= unaff_r4[0x70] + 30000U) <= uVar12 - uVar18)
        goto LAB_0c6ab94a;
        fVar4 = 0.0;
      }
      else {
        if (sVar2 != 6) {
LAB_0c6ac760:
          bVar25 = false;
LAB_0c6ab82e:
          if (sVar2 == 0x2c6) goto LAB_0c6ab8d4;
          goto LAB_0c6ab838;
        }
LAB_0c6ab8d6:
        uVar12 = uVar12 & 0xfffffff | (uint)(fVar28 < 50.0) << 0x1f | (uint)(fVar28 == 50.0) << 0x1e
                 | (uint)(50.0 <= fVar28) << 0x1d;
        bVar26 = (byte)(uVar12 >> 0x18);
        if ((int)uVar12 < 0) goto LAB_0c6ab8e4;
LAB_0c6ab94e:
        if ((sVar2 != 6) &&
           ((sVar2 != 0x2c6 &&
            (fVar35 = fVar29 * 1.5 * fVar33 * fVar35,
            -1 < (char)(bVar26 & 0xf | (byte)(((uint)(fVar4 < fVar35) << 0x1f) >> 0x18) |
                        (byte)(((uint)(fVar4 == fVar35) << 0x1e) >> 0x18) |
                       (byte)(((uint)(fVar35 <= fVar4) << 0x1d) >> 0x18)))))) {
          fVar4 = fVar35;
        }
      }
LAB_0c6ab97a:
      unaff_r4[0x5d] = (int)((float)unaff_r4[0x5d] + fVar4);
    }
    uVar8 = (undefined4)in_d0;
  }
  else {
    if (cVar7 == '\x01') {
      *(longlong *)(unaff_r4 + 8) = lVar41;
      if ((char)unaff_r4[0x6b] < '\x15') {
        *(char *)(unaff_r4 + 0x6b) = (char)unaff_r4[0x6b] + '\x01';
      }
      iVar9 = unaff_r4[0x25];
      if (((0x13 < *(int *)(iVar9 + 4)) && (unaff_r4[0x23] != 0 || unaff_r4[0x22] != 0)) &&
         (*(char *)((int)unaff_r4 + 0x1de) < '3')) {
        *(char *)((int)unaff_r4 + 0x1de) = *(char *)((int)unaff_r4 + 0x1de) + '\x01';
      }
      fVar29 = (float)unaff_r4[0x14];
      uVar20 = *unaff_r5;
      uVar22 = unaff_r5[1];
      if (*(int *)(iVar9 + 4) == 0) {
        fVar4 = (float)unaff_r5[8];
        bVar25 = fVar4 < 0.7 == NAN(fVar4);
        fVar35 = (float)((uint)(fVar4 != 0.7 && bVar25) * (int)fVar4 +
                        (uint)(fVar4 == 0.7 || !bVar25) * 0x3f333333);
        unaff_r4[0x6a] = (int)fVar4;
        unaff_r4[0x14] = (int)fVar35;
        unaff_r4[0x19] = (int)fVar35;
        fVar4 = (float)FUN_0c67e6cc(uVar18,uVar16);
        fVar29 = (float)unaff_r4[0x5d];
        fVar4 = fVar4 * fVar35;
        if (fVar4 != fVar29 && fVar4 < fVar29 == (NAN(fVar4) || NAN(fVar29))) {
          unaff_r4[0x5d] = (int)fVar4;
        }
        FUN_0c6aaddc(uVar32);
        unaff_r4[100] = unaff_r4[0x5d];
        *(undefined1 *)((int)unaff_r4 + 0x1df) = 1;
        unaff_r4[0x72] = 0;
        unaff_r4[0x73] = 0;
        goto LAB_0c6ab55e;
      }
      uVar32 = uVar27 - uVar23;
      uVar27 = (uVar16 - uVar14) - (uint)(uVar27 < uVar23);
      if ((char)unaff_r4[0x24] == '\x01') {
        fVar33 = (float)unaff_r4[0x60];
        uVar12 = in_fpscr & 0xfffffff | (uint)(fVar33 < 2.17) << 0x1f |
                 (uint)(fVar33 == 2.17) << 0x1e;
        in_fpscr = uVar12 | (uint)NAN(fVar33) << 0x1c;
        bVar26 = (byte)(uVar12 >> 0x18);
        fVar35 = fVar29;
        if (((!(bool)(bVar26 >> 6 & 1) && bVar26 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
            (*(char *)((int)unaff_r4 + 0x91) == '\x01')) &&
           (*(char *)((int)unaff_r4 + 0x1df) != '\0')) {
          fVar35 = (fVar33 * (float)unaff_r5[8] * 60.0) / 130.0;
        }
        fVar33 = (float)FUN_0c67e6cc(uVar32,uVar27);
        uVar13 = unaff_r4[0x20];
        uVar12 = unaff_r4[0x21];
        fVar33 = fVar33 * fVar35;
        if (uVar12 < uVar22 || uVar22 - uVar12 < (uint)(uVar13 <= uVar20)) {
          uVar14 = (uVar22 - uVar12) - (uint)(uVar20 < uVar13);
          uVar12 = uVar20 - uVar13;
        }
        else {
          uVar14 = 0;
          uVar12 = uVar14;
        }
        if ((char)unaff_r4[3] == '\x01') {
          if ((uVar14 == 0 && (900 < uVar12) <= uVar14) && (uVar27 != 0 || uVar27 < (10 < uVar32)))
          {
            fVar33 = ((float)(longlong)(int)uVar12 / 1000.0) * fVar35 * (float)unaff_r4[0x15];
          }
          unaff_r4[0x5d] = (int)((float)unaff_r4[0x5d] + fVar33);
          *(undefined1 *)((int)unaff_r4 + 0x1b9) = 1;
        }
        else {
          fVar33 = fVar33 + (float)unaff_r4[0x6d];
          uVar12 = in_fpscr & 0xfffffff | (uint)(fVar33 < 0.0) << 0x1f |
                   (uint)(fVar33 == 0.0) << 0x1e;
          in_fpscr = uVar12 | (uint)NAN(fVar33) << 0x1c;
          bVar26 = (byte)(uVar12 >> 0x18);
          *(undefined1 *)((int)unaff_r4 + 0x1b9) = 0;
          unaff_r4[0x6d] = (int)fVar33;
          cVar7 = (char)unaff_r4[0x6e] + '\x01';
          *(char *)(unaff_r4 + 0x6e) = cVar7;
          if ((!(bool)(bVar26 >> 6 & 1) && bVar26 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
             ('\x01' < cVar7)) {
            *(undefined1 *)(unaff_r4 + 3) = 1;
            unaff_r4[0x6d] = 0;
            unaff_r4[0x5d] = (int)((float)unaff_r4[0x5d] + fVar33);
            *(undefined2 *)(unaff_r4 + 0x6e) = 0x100;
          }
        }
      }
      else if ((char)unaff_r4[0x24] == '\0') {
        uVar19 = uVar27;
        uVar15 = uVar32;
        if (uVar16 < uVar14 || uVar14 - uVar16 < (uint)(uVar18 <= uVar23)) {
          uVar19 = 0;
          uVar15 = 0;
        }
        fVar35 = (float)FUN_0c67e6cc(uVar15,uVar19,0,(uVar14 - uVar16) - (uint)(uVar18 > uVar23));
        fVar33 = fVar29 * fVar35;
        if (uVar13 < uVar22 || uVar22 - uVar13 < (uint)(uVar12 <= uVar20)) {
          fVar28 = (float)FUN_0c67e6cc(uVar20 - uVar12,(uVar22 - uVar13) - (uint)(uVar20 < uVar12));
          fVar28 = fVar28 / 1000.0;
        }
        else {
          fVar28 = 1.0;
        }
        fVar39 = (float)unaff_r4[0x15];
        fVar36 = (float)unaff_r4[0x65];
        fVar38 = fVar29 * fVar28 * fVar39;
        if (((char)unaff_r4[3] == '\x01') &&
           (in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar28 < 30.0) << 0x1f |
                       (uint)(fVar28 == 30.0) << 0x1e | (uint)(30.0 <= fVar28) << 0x1d,
           (int)in_fpscr < 0)) {
          unaff_r4[0x5d] = (int)((float)unaff_r4[0x5d] + fVar38);
          fVar37 = fVar38;
        }
        else {
          fVar37 = 0.0;
        }
        uVar13 = in_fpscr & 0xfffffff | (uint)(fVar33 < 0.0) << 0x1f | (uint)(fVar33 == 0.0) << 0x1e
        ;
        uVar12 = uVar13 | (uint)NAN(fVar33) << 0x1c;
        fVar31 = (float)unaff_r4[0x5d];
        uVar14 = uVar20 - unaff_r4[0x20];
        fVar40 = fVar31 - fVar36;
        iVar21 = (uVar22 - unaff_r4[0x21]) - (uint)(uVar20 < (uint)unaff_r4[0x20]);
        bVar26 = (byte)(uVar13 >> 0x18);
        if ((bool)(bVar26 >> 6 & 1) || bVar26 >> 7 != ((byte)(uVar12 >> 0x1c) & 1)) {
          fVar34 = 0.0;
        }
        else {
          fVar34 = fVar40 / fVar33;
        }
        fVar6 = (float)FUN_0c67e6cc(uVar14,iVar21);
        fVar6 = fVar6 / 1000.0;
        uVar12 = uVar12 & 0xfffffff;
        in_fpscr = uVar12 | (uint)(fVar6 < 0.001) << 0x1f | (uint)(fVar6 == 0.001) << 0x1e |
                   (uint)(0.001 <= fVar6) << 0x1d;
        if ((-1 < (int)in_fpscr) &&
           (in_fpscr = uVar12 | (uint)(fVar6 < 0.9) << 0x1f | (uint)(fVar6 == 0.9) << 0x1e |
                       (uint)(0.9 <= fVar6) << 0x1d, -1 < (int)in_fpscr)) {
          fVar35 = fVar35 / fVar6;
          uVar13 = uVar12 | (uint)(fVar35 < 4.9) << 0x1f | (uint)(fVar35 == 4.9) << 0x1e;
          in_fpscr = uVar13 | (uint)NAN(fVar35) << 0x1c;
          bVar26 = (byte)(uVar13 >> 0x18);
          if ((bool)(bVar26 >> 6 & 1) || bVar26 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
            uVar23 = uVar12 | (uint)(fVar33 < fVar40) << 0x1f;
            uVar13 = uVar23 | (uint)(NAN(fVar33) || NAN(fVar40)) << 0x1c;
            if (((((byte)(uVar23 >> 0x1f) != ((byte)(uVar13 >> 0x1c) & 1)) ||
                 (uVar23 = uVar12 | (uint)(fVar36 < 0.5) << 0x1f | (uint)(fVar36 == 0.5) << 0x1e,
                 uVar13 = uVar23 | (uint)NAN(fVar36) << 0x1c, bVar26 = (byte)(uVar23 >> 0x18),
                 (bool)(bVar26 >> 6 & 1) || bVar26 >> 7 != ((byte)(uVar13 >> 0x1c) & 1))) ||
                (uVar13 = uVar12 | (uint)(fVar36 == fVar31) << 0x1e |
                          (uint)(fVar31 <= fVar36) << 0x1d, bVar26 = (byte)(uVar13 >> 0x18),
                (bool)(bVar26 >> 5 & 1) && !(bool)(bVar26 >> 6))) || ((char)unaff_r4[0x6b] < '\x02')
               ) {
LAB_0c6ac618:
              uVar14 = uVar13 & 0xfffffff | (uint)(fVar34 < 3.0) << 0x1f |
                       (uint)(fVar34 == 3.0) << 0x1e;
              uVar12 = uVar14 | (uint)NAN(fVar34) << 0x1c;
              bVar26 = (byte)(uVar14 >> 0x18);
              if ((bool)(bVar26 >> 6 & 1) || bVar26 >> 7 != ((byte)(uVar12 >> 0x1c) & 1)) {
                fVar34 = 1.0;
                fVar33 = 2.6;
              }
              else {
                fVar33 = 4.0;
              }
              if (((uVar19 == 0 && (7 < uVar15) <= uVar19) &&
                  (uVar12 = uVar13 & 0xfffffff | (uint)(fVar28 < 1.5) << 0x1f |
                            (uint)(fVar28 == 1.5) << 0x1e | (uint)(1.5 <= fVar28) << 0x1d,
                  (int)uVar12 < 0)) || (*(char *)((int)unaff_r4 + 0x91) == '\x01')) {
                uVar13 = uVar12 & 0xfffffff;
                uVar14 = uVar13 | (uint)(fVar35 < 2.6) << 0x1f | (uint)(fVar35 == 2.6) << 0x1e |
                         (uint)(2.6 <= fVar35) << 0x1d;
                uVar12 = uVar14 | (uint)NAN(fVar35) << 0x1c;
                if (-1 < (int)uVar14) {
                  if ((bool)((byte)(uVar14 >> 0x1e) & 1) || ((byte)(uVar12 >> 0x1c) & 1) != 0)
                  goto LAB_0c6ac576;
                  fVar38 = fVar31 + fVar37 * (4.5 - fVar35);
                  goto LAB_0c6ac612;
                }
                if (NAN(fVar35)) {
                  fVar35 = (fVar33 - fVar35) * fVar37;
                  uVar13 = uVar13 | (uint)(fVar37 < fVar35) << 0x1f |
                           (uint)(fVar37 == fVar35) << 0x1e;
                  uVar12 = uVar13 | (uint)(NAN(fVar37) || NAN(fVar35)) << 0x1c;
                  bVar26 = (byte)(uVar13 >> 0x18);
                  bVar25 = !(bool)(bVar26 >> 6 & 1);
                  bVar1 = bVar26 >> 7 == ((byte)(uVar12 >> 0x1c) & 1);
                  unaff_r4[0x5d] =
                       (int)(fVar31 - (float)((uint)(bVar25 && bVar1) * (int)fVar35 +
                                             (uint)(!bVar25 || !bVar1) * (int)fVar37));
                }
                else {
                  fVar34 = fVar37 * fVar34;
                  uVar13 = uVar13 | (uint)(fVar37 < fVar34) << 0x1f |
                           (uint)(fVar37 == fVar34) << 0x1e;
                  uVar12 = uVar13 | (uint)(NAN(fVar37) || NAN(fVar34)) << 0x1c;
                  bVar26 = (byte)(uVar13 >> 0x18);
                  bVar25 = !(bool)(bVar26 >> 6 & 1);
                  bVar1 = bVar26 >> 7 == ((byte)(uVar12 >> 0x1c) & 1);
                  unaff_r4[0x5d] =
                       (int)(fVar31 - (float)((uint)(bVar25 && bVar1) * (int)fVar34 +
                                             (uint)(!bVar25 || !bVar1) * (int)fVar37));
                }
              }
            }
            else {
              if ((iVar21 < (int)(uint)(uVar14 < 10000)) || (uVar19 == 0 && (9 < uVar15) <= uVar19))
              {
                fVar30 = fVar39 * 3.0;
                uVar13 = uVar12 | (uint)(fVar35 < fVar30) << 0x1f | (uint)(fVar35 == fVar30) << 0x1e
                         | (uint)(fVar30 <= fVar35) << 0x1d;
                if (-1 < (int)uVar13) goto LAB_0c6ac618;
              }
              lVar41 = FUN_0c67e758(uVar14,iVar21,1000,0);
              iVar17 = (int)((ulonglong)lVar41 >> 0x20);
              uVar23 = (uint)lVar41;
              uVar15 = unaff_r4[0x72];
              iVar10 = unaff_r4[0x73];
              fVar36 = fVar36 + fVar33;
              if ((int)((iVar10 - iVar17) - (uint)(uVar15 < uVar23)) < 0 ==
                  (SBORROW4(iVar10,iVar17) != SBORROW4(iVar10 - iVar17,(uint)(uVar15 < uVar23)))) {
                uVar19 = 0;
              }
              else {
                lVar3 = lVar41 - *(longlong *)(unaff_r4 + 0x72);
                if (((int)((ulonglong)lVar3 >> 0x20) < (int)(uint)((uint)lVar3 < 3)) &&
                   (lVar41 == 8)) {
                  fVar35 = fVar36 - fVar31;
                  uVar13 = uVar13 & 0xfffffff | (uint)(fVar35 < 5.0) << 0x1f |
                           (uint)(fVar35 == 5.0) << 0x1e | (uint)(5.0 <= fVar35) << 0x1d;
                  if ((int)uVar13 < 0) {
                    uVar19 = 1;
                  }
                  if (-1 < (int)uVar13) {
                    uVar19 = 0;
                  }
                }
                else {
                  uVar19 = 1;
                }
              }
              uVar42 = FUN_0c6aadb0(fVar40);
              iVar17 = (int)((ulonglong)uVar42 >> 0x20);
              if (iVar10 < (int)(uint)(uVar15 < 3)) {
                if (iVar21 < (int)(uint)(uVar14 < 2000)) {
                  bVar25 = true;
                }
                else {
                  bVar25 = false;
                }
              }
              else {
                bVar25 = false;
              }
              uVar13 = uVar13 & 0xfffffff;
              uVar14 = uVar13 | (uint)(fVar34 < 0.34) << 0x1f;
              if (fVar34 == 0.34 || SUB41(uVar14 >> 0x1f,0) != NAN(fVar34)) {
                bVar1 = false;
              }
              else if ((fVar36 < fVar31) || (fVar38 * 6.0 < fVar36 - fVar31)) {
                uVar14 = uVar13 | (uint)(fVar31 < fVar36) << 0x1f;
                if (SUB41(uVar14 >> 0x1f,0) == (NAN(fVar31) || NAN(fVar36))) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
              }
              else {
                bVar1 = true;
                uVar14 = uVar13;
              }
              uVar13 = uVar14 & 0xfffffff | (uint)(fVar33 < fVar40) << 0x1f |
                       (uint)(fVar33 == fVar40) << 0x1e;
              uVar12 = uVar13 | (uint)(NAN(fVar33) || NAN(fVar40)) << 0x1c;
              bVar26 = (byte)(uVar13 >> 0x18);
              if ((((bool)(bVar26 >> 6 & 1) || bVar26 >> 7 != ((byte)(uVar12 >> 0x1c) & 1)) ||
                  (uVar12 = uVar14 & 0xfffffff | (uint)(fVar34 < 0.8) << 0x1f |
                            (uint)(fVar34 == 0.8) << 0x1e | (uint)(0.8 <= fVar34) << 0x1d,
                  -1 < (int)uVar12)) ||
                 ((int)((iVar10 - iVar17) - (uint)(uVar15 < uVar23)) < 0 !=
                  (SBORROW4(iVar10,iVar17) != SBORROW4(iVar10 - iVar17,(uint)(uVar15 < uVar23))))) {
                bVar1 = false;
LAB_0c6ac546:
                if (((int)uVar42 == 0) && (uVar19 == 0 && !bVar1)) goto LAB_0c6ac576;
              }
              else if (!bVar25) goto LAB_0c6ac546;
              fVar35 = (float)FUN_0c67e6cc(uVar32,uVar27);
              fVar35 = fVar35 / fVar6;
              fVar39 = fVar39 * 5.0;
              uVar12 = uVar12 & 0xfffffff | (uint)(fVar35 < fVar39) << 0x1f |
                       (uint)(fVar35 == fVar39) << 0x1e | (uint)(fVar39 <= fVar35) << 0x1d;
              if ((int)uVar12 < 0) {
                unaff_r4[0x5d] = (int)fVar36;
              }
              else {
                fVar38 = (fVar31 - fVar37) + fVar38;
LAB_0c6ac612:
                unaff_r4[0x5d] = (int)fVar38;
              }
            }
LAB_0c6ac576:
            fVar33 = (float)unaff_r4[0x66];
            fVar35 = (float)unaff_r4[0x5d];
            uVar12 = uVar12 & 0xfffffff;
            in_fpscr = uVar12 | (uint)(fVar33 < fVar35) << 0x1f | (uint)(fVar33 == fVar35) << 0x1e |
                       (uint)(fVar35 <= fVar33) << 0x1d;
            unaff_r4[0x72] = 0;
            unaff_r4[0x73] = 0;
            if ((int)in_fpscr < 0) {
              fVar33 = fVar35 - fVar33;
              fVar39 = fVar35 * 0.05;
              if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
                fVar33 = -fVar33;
              }
              in_fpscr = uVar12 | (uint)(fVar39 < fVar33) << 0x1f | (uint)(fVar39 == fVar33) << 0x1e
                         | (uint)(fVar33 <= fVar39) << 0x1d;
              if (((int)in_fpscr < 0) && (*(char *)((int)unaff_r4 + 0x91) != '\x01')) {
                uVar12 = uVar12 | (uint)(fVar28 < 1.0) << 0x1f | (uint)(fVar28 == 1.0) << 0x1e;
                in_fpscr = uVar12 | (uint)NAN(fVar28) << 0x1c;
                bVar26 = (byte)(uVar12 >> 0x18);
                bVar24 = bVar26 >> 7;
                bVar25 = (bool)(bVar26 >> 6 & 1);
                bVar26 = (byte)(in_fpscr >> 0x1c) & 1;
                if (!bVar25 && bVar24 == bVar26) {
                  fVar35 = fVar35 - fVar37;
                }
                if (!bVar25 && bVar24 == bVar26) {
                  unaff_r4[0x66] = (int)fVar35;
                }
              }
            }
          }
        }
      }
      uVar14 = uVar20 - unaff_r4[0x20];
      uVar13 = (uVar22 - unaff_r4[0x21]) - (uint)(uVar20 < (uint)unaff_r4[0x20]);
      fVar35 = (float)FUN_0c67e6cc(uVar14,uVar13);
      fVar35 = fVar35 / 1000.0;
      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar35 < 0.5) << 0x1f | (uint)(fVar35 == 0.5) << 0x1e;
      uVar23 = uVar12 | (uint)NAN(fVar35) << 0x1c;
      bVar26 = (byte)(uVar12 >> 0x18);
      if (((bool)(bVar26 >> 6 & 1) || bVar26 >> 7 != ((byte)(uVar23 >> 0x1c) & 1)) ||
         (uVar27 == 0 && (10 < uVar32) <= uVar27)) {
LAB_0c6ac6b6:
        if ((char)unaff_r4[3] != '\x01') {
          if (uVar27 == 0 && (4 < uVar32) <= uVar27) {
            cVar7 = '\x03';
LAB_0c6ac6d0:
            *(char *)(unaff_r4 + 0x12) = (char)unaff_r4[0x12] + cVar7;
          }
          else if (uVar27 == 0 && (9 < uVar32) <= uVar27) {
            cVar7 = '\x01';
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
        fVar33 = (float)FUN_0c67e6cc(uVar32,uVar27);
        fVar33 = fVar33 / fVar35;
        uVar12 = uVar23 & 0xfffffff | (uint)(fVar33 < 2.5) << 0x1f | (uint)(fVar33 == 2.5) << 0x1e;
        uVar23 = uVar12 | (uint)NAN(fVar33) << 0x1c;
        bVar26 = (byte)(uVar12 >> 0x18);
        if ((bool)(bVar26 >> 6 & 1) || bVar26 >> 7 != ((byte)(uVar23 >> 0x1c) & 1))
        goto LAB_0c6ac6b6;
        uVar11 = 0;
        *(undefined1 *)(unaff_r4 + 3) = 0;
LAB_0c6ac11c:
        *(undefined1 *)(unaff_r4 + 0x12) = uVar11;
LAB_0c6ac120:
        if (9 < unaff_r4[0xe]) {
          *(undefined1 *)(unaff_r4 + 3) = 1;
          *(undefined1 *)(unaff_r4 + 0x12) = 0xf;
          fVar35 = (float)FUN_0c67e6cc(unaff_r4[0x10],unaff_r4[0x11]);
          unaff_r4[0x5d] = (int)((float)unaff_r4[0x5d] + fVar29 * fVar35);
        }
      }
      if ((1 < *(int *)(unaff_r4[0x26] + 4)) || (uVar13 != 0 || uVar13 < (4999 < uVar14))) {
        *(undefined1 *)((int)unaff_r4 + 0xd) = 0;
        if (uVar16 != unaff_r4[0xb] || uVar18 != unaff_r4[10]) {
          fVar29 = (float)in_d0;
          if ((int)(uVar18 - unaff_r4[10]) < 1) {
            FUN_0c6952cc(iVar9,0);
            bVar26 = (byte)(uVar23 >> 0x18);
            FUN_0c6954c0(unaff_r4[0x29]);
            iVar9 = FUN_0c6aadb0();
            if (iVar9 == 0) {
              fVar4 = (float)FUN_0c67e6cc(uVar18,uVar16);
              fVar35 = (fVar4 - fVar29) / fVar29;
              goto LAB_0c6ac29e;
            }
          }
          else {
            *(undefined1 *)((int)unaff_r4 + 0xd) = 1;
            fVar33 = (float)unaff_r4[0x5d];
            FUN_0c6952cc(unaff_r4[0x26],0);
            fVar35 = (float)FUN_0c67e6cc(uVar18,uVar16);
            FUN_0c6952cc(unaff_r4[0x25],0);
            fVar35 = fVar35 - fVar29;
            if ('\n' < (char)unaff_r4[0x6b]) {
              uVar18 = unaff_r4[8];
              uVar16 = unaff_r4[9];
              if (uVar16 != 0 || uVar16 < (200 < uVar18)) {
                fVar28 = (float)FUN_0c67e6cc(uVar20 - unaff_r4[0x70],
                                             (uVar22 - unaff_r4[0x71]) -
                                             (uint)(uVar20 < (uint)unaff_r4[0x70]),uVar18,
                                             uVar16 - (200 >= uVar18));
                fVar28 = fVar28 / 1000.0;
                uVar18 = uVar23 & 0xfffffff | (uint)(fVar28 < 120.0) << 0x1f |
                         (uint)(fVar28 == 120.0) << 0x1e;
                uVar23 = uVar18 | (uint)NAN(fVar28) << 0x1c;
                bVar26 = (byte)(uVar18 >> 0x18);
                if ((!(bool)(bVar26 >> 6 & 1) && bVar26 >> 7 == ((byte)(uVar23 >> 0x1c) & 1)) &&
                   (iVar9 = FUN_0c6aadb0(fVar35), iVar9 == 0)) {
                  fVar33 = fVar33 - fVar29;
                  iVar9 = FUN_0c6aadb0(fVar33);
                  if (iVar9 == 0) {
                    uVar18 = uVar23 & 0xfffffff;
                    uVar16 = uVar18 | (uint)(fVar33 < fVar4) << 0x1f |
                             (uint)(fVar33 == fVar4) << 0x1e;
                    uVar23 = uVar16 | (uint)(NAN(fVar33) || NAN(fVar4)) << 0x1c;
                    bVar26 = (byte)(uVar16 >> 0x18);
                    if (!(bool)(bVar26 >> 6 & 1) && bVar26 >> 7 == ((byte)(uVar23 >> 0x1c) & 1)) {
                      fVar4 = (float)unaff_r4[0x15];
                      if (fVar4 == 175.0 || fVar4 < 175.0 != NAN(fVar4)) {
                        fVar4 = 1.5;
                      }
                      else {
                        fVar4 = 1.8;
                      }
                      fVar33 = fVar33 / fVar35;
                      fVar4 = (float)unaff_r4[0x6a] * fVar4;
                      if (-1 < (int)(uVar18 | (uint)(fVar33 < fVar4) << 0x1f |
                                     (uint)(fVar33 == fVar4) << 0x1e |
                                    (uint)(fVar4 <= fVar33) << 0x1d)) {
                        fVar33 = fVar4;
                      }
                      fVar4 = (float)unaff_r4[0x6a] * 0.9;
                      uVar18 = uVar18 | (uint)(fVar4 < fVar33) << 0x1f |
                               (uint)(fVar4 == fVar33) << 0x1e;
                      uVar23 = uVar18 | (uint)(NAN(fVar4) || NAN(fVar33)) << 0x1c;
                      bVar26 = (byte)(uVar18 >> 0x18);
                      bVar25 = !(bool)(bVar26 >> 6 & 1);
                      bVar1 = bVar26 >> 7 == ((byte)(uVar23 >> 0x1c) & 1);
                      unaff_r4[0x14] =
                           (uint)(bVar25 && bVar1) * (int)fVar4 +
                           (uint)(!bVar25 || !bVar1) * (int)fVar33;
                    }
                  }
                }
              }
            }
            bVar26 = (byte)(uVar23 >> 0x18);
            FUN_0c6954c0(unaff_r4[0x29]);
            fVar4 = (float)FUN_0c67e6cc(uVar20 - unaff_r4[0x20],
                                        (uVar22 - unaff_r4[0x21]) -
                                        (uint)(uVar20 < (uint)unaff_r4[0x20]));
            iVar9 = FUN_0c6aadb0(fVar4 / 1000.0 + fVar29);
            if ((iVar9 == 0) && (iVar9 = FUN_0c6aadb0(fVar35), iVar9 == 0)) {
              fVar35 = fVar35 / extraout_s14_01;
LAB_0c6ac29e:
              if ((char)(bVar26 & 0xf | (byte)(((uint)(fVar35 < 4.0) << 0x1f) >> 0x18) |
                         (byte)(((uint)(fVar35 == 4.0) << 0x1e) >> 0x18) |
                        (byte)(((uint)(4.0 <= fVar35) << 0x1d) >> 0x18)) < '\0') {
                unaff_r4[0x15] = (int)fVar35;
              }
            }
          }
        }
      }
    }
LAB_0c6abc72:
    uVar8 = (undefined4)in_d0;
  }
  FUN_0c6aaddc(uVar8);
LAB_0c6ab55e:
  return *(undefined8 *)(unaff_r4 + 0x5e);
}


