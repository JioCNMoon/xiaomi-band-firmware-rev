// FUN_0c6ab544 @ 0xc6ab544  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6ab78e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c6ab544(int *param_1,uint *param_2)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  longlong lVar4;
  undefined4 uVar5;
  float fVar6;
  uint extraout_r1;
  uint uVar7;
  uint extraout_r1_00;
  char cVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  char cVar13;
  undefined1 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  byte bVar28;
  bool bVar29;
  byte bVar30;
  bool bVar31;
  uint in_fpscr;
  undefined8 in_d0;
  float extraout_s13;
  float fVar32;
  float extraout_s14;
  float extraout_s14_00;
  float extraout_s14_01;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  uint uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  longlong lVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  int iStack_70;
  int iStack_6c;
  
  if (param_1 == (int *)0x0) {
    func_0x0c4c8980(&iStack_70,0,0x10);
    goto LAB_0c6ab55e;
  }
  uVar15 = *param_2;
  uVar16 = param_2[1];
  lVar46 = _fusion_center_sync_device_list(param_2[5]);
  uVar21 = (uint)((ulonglong)lVar46 >> 0x20);
  uVar23 = (uint)lVar46;
  uVar17 = param_1[0x1c];
  uVar18 = param_1[0x1d];
  cVar13 = (char)param_2[7];
  *(short *)(param_1 + 0x77) = (short)param_2[9];
  if ((uVar16 < uVar18 || uVar18 - uVar16 < (uint)(uVar15 <= uVar17)) ||
     ((lVar46 == 0 && (cVar13 == '\x01')))) {
    uVar9 = 0x2ccd1248;
LAB_0c6ab5c0:
    FUN_0c36f218(2,0x2ccd1241,uVar9,(int)cRam2cd5489a,0x2ccd1241);
  }
  else {
    iVar25 = *param_1;
    iVar10 = param_1[1];
    uVar47 = CONCAT44(uVar23,uVar23);
    if ((((iVar25 == 0 && iVar10 == 0) && (uVar47 = CONCAT44(uVar23,uVar23), cVar13 == '\0')) &&
        (uVar47 = FUN_0c6aadb0(param_1[4],uVar23,uVar23), (int)uVar47 != 0)) &&
       (uVar47 = FUN_0c6aadb0(param_1[5]), (int)uVar47 != 0)) {
      param_1[6] = param_2[3];
      param_1[7] = param_2[4];
      param_1[4] = param_2[3];
      param_1[5] = param_2[4];
    }
    uVar47 = FUN_0c6aadb0(param_1[6],(int)uVar47,(int)((ulonglong)uVar47 >> 0x20));
    uVar7 = (uint)((ulonglong)uVar47 >> 0x20);
    if ((int)uVar47 != 0) {
      uVar47 = FUN_0c6aadb0(param_1[7]);
      uVar7 = (uint)((ulonglong)uVar47 >> 0x20);
      if (((int)uVar47 != 0) && (cVar13 == '\0')) {
        uVar9 = 0x2ccd1275;
        goto LAB_0c6ab5c0;
      }
    }
    uVar27 = param_1[0x16];
    uVar19 = param_1[0x17];
    if ((uVar21 < uVar19 || uVar19 - uVar21 < (uint)(uVar23 <= uVar27)) && (cVar13 == '\x01')) {
      cVar13 = *(char *)((int)param_1 + 0x1a6) + '\x01';
      *(char *)((int)param_1 + 0x1a6) = cVar13;
      if ('\x06' < cVar13) {
        param_1[0x61] = 0;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x1a6) = 0;
      uVar37 = param_2[2];
      param_1[2] = uVar37;
      fVar34 = (float)((ulonglong)in_d0 >> 0x20);
      if (cVar13 == '\0') {
        *(undefined1 *)((int)param_1 + 0x1df) = 0;
        param_1[6] = param_2[3];
        param_1[7] = param_2[4];
        bVar30 = *(char *)((int)param_1 + 0x1de) - 10;
        *(byte *)((int)param_1 + 0x1de) = bVar30 & ~((char)bVar30 >> 0x1f);
        uVar21 = *param_2;
        uVar23 = param_2[1];
        *(undefined1 *)(param_1 + 0x68) = 1;
        if (iVar25 == 0 && iVar10 == 0) {
LAB_0c6ab718:
          bVar29 = false;
        }
        else {
          fVar33 = (float)param_2[2];
          uVar17 = in_fpscr & 0xfffffff;
          uVar18 = uVar17 | (uint)(fVar33 < 40.0) << 0x1f | (uint)(fVar33 == 40.0) << 0x1e;
          in_fpscr = uVar18 | (uint)NAN(fVar33) << 0x1c;
          bVar30 = (byte)(uVar18 >> 0x18);
          if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
            uVar18 = uVar17 | (uint)(fVar33 < 3.5) << 0x1f | (uint)(fVar33 == 3.5) << 0x1e;
            in_fpscr = uVar18 | (uint)NAN(fVar33) << 0x1c;
            bVar30 = (byte)(uVar18 >> 0x18);
            if (!(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
              fVar33 = (float)param_2[6];
              uVar18 = uVar17 | (uint)(fVar33 < 0.0) << 0x1f;
              in_fpscr = uVar18 | (uint)NAN(fVar33) << 0x1c;
              if (((byte)(uVar18 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) &&
                 (in_fpscr = uVar17 | (uint)(fVar33 == 1e-06) << 0x1e |
                             (uint)(1e-06 <= fVar33) << 0x1d, bVar30 = (byte)(in_fpscr >> 0x18),
                 !(bool)(bVar30 >> 5 & 1) || (bool)(bVar30 >> 6))) goto LAB_0c6ab6de;
            }
            goto LAB_0c6ab718;
          }
LAB_0c6ab6de:
          bVar29 = true;
          FUN_0c36f218(2,0x2ccd1241,0x2ccd129e,(int)cRam2cd5489a,0x2ccd1241,1);
          *(undefined1 *)(param_1 + 0x68) = 0;
          uVar7 = extraout_r1;
        }
        if (*param_1 != 0 || param_1[1] != 0) {
          fVar33 = (float)FUN_0c67e6cc(uVar21 - param_1[0x1c],
                                       (uVar23 - param_1[0x1d]) -
                                       (uint)(uVar21 < (uint)param_1[0x1c]));
          fVar38 = (float)param_1[0x19];
          fVar33 = fVar33 / 1000.0;
          fVar40 = (float)param_1[0x1a];
          iVar10 = param_1[4];
          if (bVar29) {
            param_1[6] = iVar10;
            param_1[7] = param_1[5];
          }
          uVar47 = FUN_0c67ddfc();
          uVar48 = FUN_0c67ddfc(iVar10);
          uVar49 = FUN_0c67ddfc(param_1[7]);
          uVar9 = FUN_0c67ddfc(param_1[6]);
          in_d0 = FUN_0c6aef60(uVar9,fVar34,(int)uVar49,(int)((ulonglong)uVar49 >> 0x20),(int)uVar48
                               ,(int)((ulonglong)uVar48 >> 0x20),(int)uVar47,
                               (int)((ulonglong)uVar47 >> 0x20));
          uVar9 = (undefined4)((ulonglong)in_d0 >> 0x20);
          uVar47 = FUN_0c67e49c((int)in_d0,uVar9);
          uVar7 = (uint)((ulonglong)uVar47 >> 0x20);
          fVar34 = (float)uVar47;
          sVar3 = (short)param_1[0x77];
          if (((ushort)(sVar3 - 1U) < 5) || (sVar3 == 0xf)) {
            fVar32 = 12.5;
LAB_0c6ab7ba:
            fVar32 = fVar33 * fVar32;
            uVar17 = in_fpscr & 0xfffffff | (uint)(fVar34 < fVar32) << 0x1f |
                     (uint)(fVar34 == fVar32) << 0x1e;
            in_fpscr = uVar17 | (uint)(NAN(fVar34) || NAN(fVar32)) << 0x1c;
            bVar30 = (byte)(uVar17 >> 0x18);
            bVar29 = !(bool)(bVar30 >> 6 & 1);
            bVar1 = bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1);
            fVar34 = (float)((uint)(bVar29 && bVar1) * (int)fVar32 +
                            (uint)(!bVar29 || !bVar1) * (int)fVar34);
          }
          else if ((sVar3 == 6) || (sVar3 == 0x2c6)) {
            fVar32 = 30.0;
            goto LAB_0c6ab7ba;
          }
          param_1[0x62] = (int)((float)param_1[0x62] + fVar34);
          cVar8 = (char)param_1[0x24];
          if (*(int *)(param_1[0x25] + 4) != 0) {
            if (cVar8 == '\0') {
              in_fpscr = in_fpscr & 0xfffffff;
              if ((int)(in_fpscr | (uint)(fVar33 < 0.001) << 0x1f | (uint)(fVar33 == 0.001) << 0x1e
                       | (uint)(0.001 <= fVar33) << 0x1d) < 0) {
                fVar33 = 0.001;
              }
              fVar40 = (float)param_1[2];
              uVar17 = in_fpscr | (uint)(fVar40 < 30.0) << 0x1f | (uint)(fVar40 == 30.0) << 0x1e |
                       (uint)(30.0 <= fVar40) << 0x1d;
              if ((int)uVar17 < 0) {
                fVar40 = (float)param_2[6];
                uVar18 = in_fpscr | (uint)(fVar40 < 2.0) << 0x1f | (uint)(fVar40 == 2.0) << 0x1e;
                uVar17 = uVar18 | (uint)NAN(fVar40) << 0x1c;
                bVar30 = (byte)(uVar18 >> 0x18);
                if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar17 >> 0x1c) & 1))
                goto LAB_0c6ab9d0;
              }
              else {
LAB_0c6ab9d0:
                uVar17 = uVar17 & 0xfffffff;
                if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
LAB_0c6abb1c:
                  fVar34 = 0.0;
                }
                else {
                  fVar40 = fVar34 / fVar33;
                  uVar18 = uVar17 | (uint)(fVar40 < 1.0) << 0x1f | (uint)(fVar40 == 1.0) << 0x1e;
                  uVar19 = uVar18 | (uint)NAN(fVar40) << 0x1c;
                  bVar30 = (byte)(uVar18 >> 0x18);
                  if (((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar19 >> 0x1c) & 1)) ||
                     (uVar19 = uVar17 | (uint)(fVar40 < 4.0) << 0x1f | (uint)(fVar40 == 4.0) << 0x1e
                               | (uint)(4.0 <= fVar40) << 0x1d, -1 < (int)uVar19)) {
                    bVar30 = (byte)(uVar19 >> 0x18);
                    if ((char)param_1[0x68] == '\x01') {
                      fVar40 = (float)param_2[2];
                      uVar17 = uVar19 & 0xfffffff | (uint)(fVar40 < 30.0) << 0x1f |
                               (uint)(fVar40 == 30.0) << 0x1e | (uint)(30.0 <= fVar40) << 0x1d;
                      if ((int)uVar17 < 0) {
                        fVar40 = (float)param_2[6];
                        uVar18 = uVar19 & 0xfffffff | (uint)(fVar40 < 0.4) << 0x1f |
                                 (uint)(fVar40 == 0.4) << 0x1e;
                        uVar17 = uVar18 | (uint)NAN(fVar40) << 0x1c;
                        bVar28 = (byte)(uVar18 >> 0x18);
                        bVar30 = (byte)(uVar17 >> 0x18);
                        if (!(bool)(bVar28 >> 6 & 1) && bVar28 >> 7 == (bVar30 >> 4 & 1))
                        goto LAB_0c6ababe;
                      }
                      uVar18 = param_1[0x20];
                      uVar7 = uVar18 | param_1[0x21];
                      if ((uVar7 != 0) &&
                         (uVar7 = 0x1389, uVar23 = uVar23 - param_1[0x21],
                         uVar23 != uVar21 < uVar18 ||
                         uVar23 - (uVar21 < uVar18) < (uint)(5000 < uVar21 - uVar18))) {
                        fVar40 = (float)param_2[6];
                        uVar17 = uVar17 & 0xfffffff | (uint)(fVar40 < 0.3) << 0x1f |
                                 (uint)(fVar40 == 0.3) << 0x1e | (uint)(0.3 <= fVar40) << 0x1d;
                        if ((int)uVar17 < 0) goto LAB_0c6abb1c;
                      }
                      fVar40 = (float)param_1[0x75];
                      uVar23 = uVar17 & 0xfffffff | (uint)(fVar40 < 1.5) << 0x1f |
                               (uint)(fVar40 == 1.5) << 0x1e | (uint)(1.5 <= fVar40) << 0x1d;
                      bVar30 = (byte)(uVar23 >> 0x18);
                      if (-1 < (int)uVar23) {
                        fVar40 = 1.5;
                      }
                    }
                    else {
LAB_0c6ababe:
                      fVar40 = (float)param_1[0x75];
                    }
                    fVar33 = fVar33 * fVar40;
                    if (-1 < (char)(bVar30 & 0xf | (byte)(((uint)(fVar34 < fVar33) << 0x1f) >> 0x18)
                                    | (byte)(((uint)(fVar34 == fVar33) << 0x1e) >> 0x18) |
                                   (byte)(((uint)(fVar33 <= fVar34) << 0x1d) >> 0x18))) {
                      fVar34 = fVar33;
                    }
                  }
                  else {
                    fVar33 = (float)param_1[0x74];
                    bVar30 = (byte)(uVar17 >> 0x18);
                    if (fVar33 != 0.0 && fVar33 < 0.0 == NAN(fVar33)) {
                      fVar38 = fVar34 / fVar33;
                      uVar17 = uVar17 | (uint)(fVar38 < 2.5) << 0x1f | (uint)(fVar38 == 2.5) << 0x1e
                               | (uint)(2.5 <= fVar38) << 0x1d;
                      bVar30 = (byte)(uVar17 >> 0x18);
                      if (-1 < (int)uVar17) {
                        fVar34 = fVar33;
                      }
                    }
                    uVar17 = param_1[0x20];
                    uVar7 = uVar17 | param_1[0x21];
                    if ((uVar7 != 0) &&
                       (uVar7 = 0x1389, uVar23 = uVar23 - param_1[0x21],
                       uVar23 != uVar21 < uVar17 ||
                       uVar23 - (uVar21 < uVar17) < (uint)(5000 < uVar21 - uVar17))) {
                      fVar33 = (float)param_2[6];
                      if ((char)(bVar30 & 0xf | (byte)(((uint)(fVar33 < 0.3) << 0x1f) >> 0x18) |
                                 (byte)(((uint)(fVar33 == 0.3) << 0x1e) >> 0x18) |
                                (byte)(((uint)(0.3 <= fVar33) << 0x1d) >> 0x18)) < '\0') {
                        fVar34 = 0.0;
                      }
                    }
                    param_1[0x75] =
                         (int)((fVar40 + (float)param_1[0x75] * (float)(uint)param_1[0x76]) /
                              (float)(param_1[0x76] + 1U));
                    param_1[0x76] = param_1[0x76] + 1U;
                  }
                }
              }
              param_1[0x74] = (int)fVar34;
              fVar34 = (float)param_1[0x5d] + fVar34;
LAB_0c6aba90:
              param_1[0x5d] = (int)fVar34;
            }
            else {
              fVar40 = (float)param_1[0x14];
              fVar33 = (float)param_1[0x15];
              if ((char)param_1[3] != '\x01') {
                fVar38 = (float)FUN_0c67e6cc(uVar21 - param_1[0x1e],
                                             (uVar23 - param_1[0x1f]) -
                                             (uint)(uVar21 < (uint)param_1[0x1e]));
                bVar30 = (byte)(in_fpscr >> 0x18);
                fVar38 = fVar38 / 1000.0;
                if (((ushort)(sVar3 - 1U) < 5) || (sVar3 == 0xf)) {
                  fVar34 = 12.5;
                }
                else if (sVar3 == 6) {
                  fVar34 = 30.0;
                }
                else {
                  fVar34 = (float)((uint)(sVar3 == 0x2c6) * 0x41f00000 +
                                  (uint)(sVar3 != 0x2c6) * 0x41480000);
                }
                uVar47 = FUN_0c67ddfc(param_1[5]);
                uVar48 = FUN_0c67ddfc(param_1[4]);
                uVar49 = FUN_0c67ddfc(param_1[7]);
                uVar5 = FUN_0c67ddfc(param_1[6]);
                uVar47 = FUN_0c6aef60(uVar5,uVar9,(int)uVar49,(int)((ulonglong)uVar49 >> 0x20),
                                      (int)uVar48,(int)((ulonglong)uVar48 >> 0x20),(int)uVar47,
                                      (int)((ulonglong)uVar47 >> 0x20));
                uVar5 = (undefined4)((ulonglong)uVar47 >> 0x20);
                fVar32 = (float)FUN_0c67e49c((int)uVar47,uVar5);
                fVar34 = fVar38 * fVar34;
                bVar30 = bVar30 & 0xf;
                bVar29 = fVar32 < fVar34 == (NAN(fVar32) || NAN(fVar34));
                fVar34 = (float)((uint)(fVar32 != fVar34 && bVar29) * (int)fVar34 +
                                (uint)(fVar32 == fVar34 || !bVar29) * (int)fVar32);
                uVar47 = FUN_0c67ddfc(param_1[5]);
                uVar48 = FUN_0c67ddfc(param_1[4]);
                uVar49 = FUN_0c67ddfc(param_1[7]);
                uVar9 = FUN_0c67ddfc(param_1[6]);
                in_d0 = FUN_0c6aef60(uVar9,uVar5,(int)uVar49,(int)((ulonglong)uVar49 >> 0x20),
                                     (int)uVar48,(int)((ulonglong)uVar48 >> 0x20),(int)uVar47,
                                     (int)((ulonglong)uVar47 >> 0x20));
                fVar32 = (float)((ulonglong)in_d0 >> 0x20);
                FUN_0c67e49c((int)in_d0,fVar32);
                uVar47 = FUN_0c6aadb0(param_1[99]);
                uVar7 = (uint)((ulonglong)uVar47 >> 0x20);
                if ((int)uVar47 == 0) {
                  uVar47 = FUN_0c6aadb0(extraout_s14);
                  uVar7 = (uint)((ulonglong)uVar47 >> 0x20);
                  if (((int)uVar47 == 0) &&
                     (fVar32 = extraout_s13 + 50.0,
                     extraout_s14_00 != fVar32 &&
                     extraout_s14_00 < fVar32 == (NAN(extraout_s14_00) || NAN(fVar32)))) {
                    fVar34 = fVar33 * fVar38 * fVar40;
                  }
                }
                else if ((extraout_s14 != fVar32 &&
                          extraout_s14 < fVar32 == (NAN(extraout_s14) || NAN(fVar32))) &&
                        ((param_1[0x67] < 4 ||
                         (fVar34 = extraout_s14,
                         -1 < (char)(bVar30 & 0xf |
                                     (byte)(((uint)(extraout_s14 < 13.0) << 0x1f) >> 0x18) |
                                     (byte)(((uint)(extraout_s14 == 13.0) << 0x1e) >> 0x18) |
                                    (byte)(((uint)(13.0 <= extraout_s14) << 0x1d) >> 0x18)))))) {
                  fVar34 = fVar33 * fVar38 * fVar40;
                }
                fVar34 = (float)param_1[0x5d] + fVar34;
                goto LAB_0c6aba90;
              }
              uVar23 = *param_2;
              uVar21 = param_2[1];
              if ((char)param_1[0x68] == '\x01') {
                fVar34 = (float)(longlong)param_1[0xe];
                fVar38 = fVar33 * 3.0;
                in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar34 < fVar38) << 0x1f |
                           (uint)(fVar34 == fVar38) << 0x1e | (uint)(fVar38 <= fVar34) << 0x1d;
                if ((-1 < (int)in_fpscr) || (param_1[0xc] == 0 && param_1[0xd] == 0))
                goto LAB_0c6abcb4;
                uVar18 = param_1[0x1e];
                uVar17 = param_1[0x1f];
                if (uVar21 < uVar17 || uVar17 - uVar21 < (uint)(uVar23 <= uVar18)) {
                  fVar34 = 1.0;
                }
                else {
                  fVar34 = (float)FUN_0c67e6cc(uVar23 - uVar18,
                                               (uVar21 - uVar17) - (uint)(uVar23 < uVar18));
                  fVar34 = fVar34 / 1000.0;
                }
                uVar47 = FUN_0c67ddfc(param_1[5]);
                uVar48 = FUN_0c67ddfc(param_1[4]);
                uVar49 = FUN_0c67ddfc(param_1[7]);
                uVar5 = FUN_0c67ddfc(param_1[6]);
                in_d0 = FUN_0c6aef60(uVar5,uVar9,(int)uVar49,(int)((ulonglong)uVar49 >> 0x20),
                                     (int)uVar48,(int)((ulonglong)uVar48 >> 0x20),(int)uVar47,
                                     (int)((ulonglong)uVar47 >> 0x20));
                fVar38 = (float)FUN_0c67e49c((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
                fVar33 = fVar34 * fVar40 * fVar33;
                uVar7 = param_1[0xd];
                fVar33 = fVar33 + fVar33;
                if ((int)(in_fpscr & 0xfffffff | (uint)(fVar38 < fVar33) << 0x1f |
                          (uint)(fVar38 == fVar33) << 0x1e | (uint)(fVar33 <= fVar38) << 0x1d) < 0)
                {
                  fVar33 = fVar38;
                }
                fVar40 = (fVar33 + (float)param_1[0x66]) - (float)param_1[0x5d];
                fVar34 = (float)param_1[0x5d] * 0.05;
                if (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40)) {
                  fVar40 = -fVar40;
                }
                if (fVar34 != fVar40 && fVar34 < fVar40 == (NAN(fVar34) || NAN(fVar40))) {
                  param_1[0x5d] = (int)(fVar33 + (float)param_1[0x66]);
                }
                iVar10 = *(int *)(param_1[0x26] + 4);
                if (param_1[0xc] == 0 && uVar7 == 0) {
                  fVar33 = 0.0;
                }
                else {
                  uVar47 = FUN_0c67e6cc();
                  uVar7 = (uint)((ulonglong)uVar47 >> 0x20);
                  fVar33 = fVar33 / (float)uVar47;
                }
                iVar22 = 1;
                for (iVar25 = iVar10 - param_1[0xe]; iVar25 < iVar10; iVar25 = iVar25 + 1) {
                  if (fVar33 != 0.0 && fVar33 < 0.0 == NAN(fVar33)) {
                    FUN_0c695330((float)param_1[0x66] + fVar33 * (float)(longlong)iVar22,
                                 param_1[0x26],iVar25);
                    iVar22 = iVar22 + 1;
                    uVar7 = extraout_r1_00;
                  }
                }
              }
              else {
LAB_0c6abcb4:
                bVar30 = (byte)(in_fpscr >> 0x18);
                fVar34 = (float)FUN_0c67e6cc(uVar23 - param_1[0x1c],
                                             (uVar21 - param_1[0x1d]) -
                                             (uint)(uVar23 < (uint)param_1[0x1c]));
                uVar47 = FUN_0c67ddfc(param_1[5]);
                uVar48 = FUN_0c67ddfc(param_1[4]);
                uVar49 = FUN_0c67ddfc(param_1[7]);
                uVar5 = FUN_0c67ddfc(param_1[6]);
                uVar47 = FUN_0c6aef60(uVar5,uVar9,(int)uVar49,(int)((ulonglong)uVar49 >> 0x20),
                                      (int)uVar48,(int)((ulonglong)uVar48 >> 0x20),(int)uVar47,
                                      (int)((ulonglong)uVar47 >> 0x20));
                uVar9 = (undefined4)((ulonglong)uVar47 >> 0x20);
                fVar38 = (float)FUN_0c67e49c((int)uVar47,uVar9);
                fVar33 = (fVar34 / 1000.0) * fVar40 * fVar33;
                if ((char)(bVar30 & 0xf | (byte)(((uint)(fVar38 < fVar33) << 0x1f) >> 0x18) |
                           (byte)(((uint)(fVar38 == fVar33) << 0x1e) >> 0x18) |
                          (byte)(((uint)(fVar33 <= fVar38) << 0x1d) >> 0x18)) < '\0') {
                  fVar33 = fVar38;
                }
                uVar47 = FUN_0c67ddfc(param_1[5]);
                uVar48 = FUN_0c67ddfc(param_1[4]);
                uVar49 = FUN_0c67ddfc(param_1[7]);
                uVar5 = FUN_0c67ddfc(param_1[6]);
                in_d0 = FUN_0c6aef60(uVar5,uVar9,(int)uVar49,(int)((ulonglong)uVar49 >> 0x20),
                                     (int)uVar48,(int)((ulonglong)uVar48 >> 0x20),(int)uVar47,
                                     (int)((ulonglong)uVar47 >> 0x20));
                uVar47 = FUN_0c67e49c((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
                uVar7 = (uint)((ulonglong)uVar47 >> 0x20);
                fVar40 = (float)param_1[0x5d];
                fVar34 = (float)uVar47 + (float)param_1[0x66];
                if (fVar34 != fVar40 && fVar34 < fVar40 == (NAN(fVar34) || NAN(fVar40))) {
                  param_1[0x5d] = (int)(fVar40 + fVar33);
                }
              }
            }
            if ((char)param_1[3] == '\0') {
              if ((short)param_1[0x24] == 0) {
                cVar8 = '\0';
                if ('\x02' < (char)param_1[0x12]) {
                  cVar8 = (char)param_1[0x12] + -2;
                }
                *(char *)(param_1 + 0x12) = cVar8;
              }
              if ((char)param_1[0x12] < '\t') {
                *(undefined1 *)(param_1 + 3) = 0;
              }
            }
            goto LAB_0c6abc72;
          }
          fVar32 = (float)param_1[2];
          uVar15 = in_fpscr & 0xfffffff | (uint)(fVar32 < 30.0) << 0x1f |
                   (uint)(fVar32 == 30.0) << 0x1e | (uint)(30.0 <= fVar32) << 0x1d;
          if ((int)uVar15 < 0) {
            uVar16 = in_fpscr & 0xfffffff | (uint)((float)param_2[6] < 2.5) << 0x1f;
            uVar15 = uVar16 | (uint)NAN((float)param_2[6]) << 0x1c;
            if ((byte)(uVar16 >> 0x1f) == ((byte)(uVar15 >> 0x1c) & 1)) {
              uVar7 = param_1[0x70];
              uVar16 = param_1[0x71] + (uint)(0xffffd8ef < uVar7);
              bVar29 = uVar16 <= uVar23 && (uint)(uVar21 <= uVar7 + 10000) <= uVar16 - uVar23;
              if (sVar3 != 6) goto LAB_0c6ab82e;
LAB_0c6ab8d4:
              if (!bVar29) goto LAB_0c6ab8d6;
              bVar29 = true;
            }
            else {
              if (sVar3 != 6) goto LAB_0c6ac760;
LAB_0c6ab8e4:
              uVar16 = uVar15 & 0xfffffff | (uint)((float)param_2[6] < 3.5) << 0x1f;
              uVar15 = uVar16 | (uint)NAN((float)param_2[6]) << 0x1c;
              if ((byte)(uVar16 >> 0x1f) == ((byte)(uVar15 >> 0x1c) & 1)) {
                uVar7 = param_1[0x70];
                uVar16 = param_1[0x71] + (uint)(0xffffd8ef < uVar7);
                bVar29 = uVar16 <= uVar23 && (uint)(uVar21 <= uVar7 + 10000) <= uVar16 - uVar23;
              }
              else {
                bVar29 = false;
              }
            }
LAB_0c6ab838:
            uVar15 = uVar15 & 0xfffffff;
            uVar16 = uVar15 | (uint)(fVar32 < 30.0) << 0x1f | (uint)(fVar32 == 30.0) << 0x1e |
                     (uint)(30.0 <= fVar32) << 0x1d;
            bVar30 = (byte)(uVar16 >> 0x18);
            bVar1 = false;
            if (-1 < (int)uVar16) {
LAB_0c6ab87c:
              if (cVar8 == '\0') {
LAB_0c6ab94a:
                if ((bVar29) || (bVar1)) goto LAB_0c6ab97a;
              }
              goto LAB_0c6ab94e;
            }
            fVar32 = (float)param_2[6];
            if (!NAN(fVar32)) {
              uVar15 = uVar15 | (uint)(fVar32 < 2.5) << 0x1f | (uint)(fVar32 == 2.5) << 0x1e |
                       (uint)(2.5 <= fVar32) << 0x1d;
              bVar30 = (byte)(uVar15 >> 0x18);
              if ((int)uVar15 < 0) {
                uVar7 = param_1[0x70];
                uVar15 = param_1[0x71] + (uint)(0xffff159f < uVar7);
                if (uVar23 < uVar15 || uVar15 - uVar23 < (uint)(uVar21 <= uVar7 + 60000)) {
                  bVar1 = false;
                }
                else {
                  bVar1 = true;
                }
              }
              goto LAB_0c6ab87c;
            }
            bVar30 = (byte)(uVar15 >> 0x18);
            if ((fVar32 < 0.0 != NAN(fVar32)) ||
               (uVar15 = uVar15 | (uint)(fVar32 < 0.1) << 0x1f | (uint)(fVar32 == 0.1) << 0x1e |
                         (uint)(0.1 <= fVar32) << 0x1d, bVar30 = (byte)(uVar15 >> 0x18),
               -1 < (int)uVar15)) goto LAB_0c6ab87c;
            uVar7 = param_1[0x71] + (uint)(0xffff8acf < (uint)param_1[0x70]);
            if (cVar8 != '\0') goto LAB_0c6ab94e;
            bVar31 = uVar21 <= param_1[0x70] + 30000U;
            uVar15 = uVar7 - uVar23;
            bVar2 = uVar7 <= uVar23;
            uVar7 = (uVar7 - uVar23) - (uint)!bVar31;
            if (bVar2 && bVar31 <= uVar15) goto LAB_0c6ab94a;
            fVar34 = 0.0;
          }
          else {
            if (sVar3 != 6) {
LAB_0c6ac760:
              bVar29 = false;
LAB_0c6ab82e:
              uVar7 = 0x2c6;
              if (sVar3 == 0x2c6) goto LAB_0c6ab8d4;
              goto LAB_0c6ab838;
            }
LAB_0c6ab8d6:
            uVar15 = uVar15 & 0xfffffff | (uint)(fVar32 < 50.0) << 0x1f |
                     (uint)(fVar32 == 50.0) << 0x1e | (uint)(50.0 <= fVar32) << 0x1d;
            bVar30 = (byte)(uVar15 >> 0x18);
            if ((int)uVar15 < 0) goto LAB_0c6ab8e4;
LAB_0c6ab94e:
            if ((sVar3 != 6) &&
               ((sVar3 != 0x2c6 &&
                (fVar40 = fVar33 * 1.5 * fVar38 * fVar40,
                -1 < (char)(bVar30 & 0xf | (byte)(((uint)(fVar34 < fVar40) << 0x1f) >> 0x18) |
                            (byte)(((uint)(fVar34 == fVar40) << 0x1e) >> 0x18) |
                           (byte)(((uint)(fVar40 <= fVar34) << 0x1d) >> 0x18)))))) {
              fVar34 = fVar40;
            }
          }
LAB_0c6ab97a:
          param_1[0x5d] = (int)((float)param_1[0x5d] + fVar34);
        }
        uVar9 = (undefined4)in_d0;
        cVar13 = '\0';
        uVar15 = uVar21;
        uVar16 = uVar23;
      }
      else {
        if (cVar13 == '\x01') {
          *(longlong *)(param_1 + 8) = lVar46;
          if ((char)param_1[0x6b] < '\x15') {
            *(char *)(param_1 + 0x6b) = (char)param_1[0x6b] + '\x01';
          }
          iVar10 = param_1[0x25];
          if (((0x13 < *(int *)(iVar10 + 4)) && (param_1[0x23] != 0 || param_1[0x22] != 0)) &&
             (*(char *)((int)param_1 + 0x1de) < '3')) {
            *(char *)((int)param_1 + 0x1de) = *(char *)((int)param_1 + 0x1de) + '\x01';
          }
          fVar33 = (float)param_1[0x14];
          uVar24 = *param_2;
          uVar26 = param_2[1];
          if (*(int *)(iVar10 + 4) == 0) {
            fVar34 = (float)param_2[8];
            bVar29 = fVar34 < 0.7 == NAN(fVar34);
            fVar33 = (float)((uint)(fVar34 != 0.7 && bVar29) * (int)fVar34 +
                            (uint)(fVar34 == 0.7 || !bVar29) * 0x3f333333);
            param_1[0x6a] = (int)fVar34;
            param_1[0x14] = (int)fVar33;
            param_1[0x19] = (int)fVar33;
            uVar47 = FUN_0c67e6cc(uVar23,uVar21);
            fVar34 = (float)param_1[0x5d];
            fVar33 = (float)uVar47 * fVar33;
            if (fVar33 != fVar34 && fVar33 < fVar34 == (NAN(fVar33) || NAN(fVar34))) {
              param_1[0x5d] = (int)fVar33;
            }
            FUN_0c6aaddc(uVar37,param_1,(int)((ulonglong)uVar47 >> 0x20),uVar24,uVar26,1);
            param_1[100] = param_1[0x5d];
            *(undefined1 *)((int)param_1 + 0x1df) = 1;
            param_1[0x72] = 0;
            param_1[0x73] = 0;
            goto LAB_0c6ab5c6;
          }
          uVar37 = uVar7 - uVar27;
          uVar11 = (uVar21 - uVar19) - (uint)(uVar7 < uVar27);
          if ((char)param_1[0x24] == '\x01') {
            fVar38 = (float)param_1[0x60];
            uVar17 = in_fpscr & 0xfffffff | (uint)(fVar38 < 2.17) << 0x1f |
                     (uint)(fVar38 == 2.17) << 0x1e;
            in_fpscr = uVar17 | (uint)NAN(fVar38) << 0x1c;
            bVar30 = (byte)(uVar17 >> 0x18);
            fVar40 = fVar33;
            if (((!(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
                (*(char *)((int)param_1 + 0x91) == '\x01')) &&
               (*(char *)((int)param_1 + 0x1df) != '\0')) {
              fVar40 = (fVar38 * (float)param_2[8] * 60.0) / 130.0;
            }
            fVar38 = (float)FUN_0c67e6cc(uVar37,uVar11);
            uVar18 = param_1[0x20];
            uVar17 = param_1[0x21];
            fVar38 = fVar38 * fVar40;
            if (uVar17 < uVar26 || uVar26 - uVar17 < (uint)(uVar18 <= uVar24)) {
              uVar7 = (uVar26 - uVar17) - (uint)(uVar24 < uVar18);
              uVar17 = uVar24 - uVar18;
            }
            else {
              uVar7 = 0;
              uVar17 = uVar7;
            }
            if ((char)param_1[3] == '\x01') {
              if ((uVar7 == 0 && (900 < uVar17) <= uVar7) && (uVar11 != 0 || uVar11 < (10 < uVar37))
                 ) {
                fVar38 = ((float)(longlong)(int)uVar17 / 1000.0) * fVar40 * (float)param_1[0x15];
              }
              param_1[0x5d] = (int)((float)param_1[0x5d] + fVar38);
              *(undefined1 *)((int)param_1 + 0x1b9) = 1;
            }
            else {
              fVar38 = fVar38 + (float)param_1[0x6d];
              uVar17 = in_fpscr & 0xfffffff | (uint)(fVar38 < 0.0) << 0x1f |
                       (uint)(fVar38 == 0.0) << 0x1e;
              in_fpscr = uVar17 | (uint)NAN(fVar38) << 0x1c;
              bVar30 = (byte)(uVar17 >> 0x18);
              *(undefined1 *)((int)param_1 + 0x1b9) = 0;
              param_1[0x6d] = (int)fVar38;
              cVar8 = (char)param_1[0x6e] + '\x01';
              *(char *)(param_1 + 0x6e) = cVar8;
              if ((!(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
                 ('\x01' < cVar8)) {
                *(undefined1 *)(param_1 + 3) = 1;
                param_1[0x6d] = 0;
                param_1[0x5d] = (int)((float)param_1[0x5d] + fVar38);
                *(undefined2 *)(param_1 + 0x6e) = 0x100;
              }
            }
          }
          else if ((char)param_1[0x24] == '\0') {
            uVar7 = uVar11;
            uVar20 = uVar37;
            if (uVar21 < uVar19 || uVar19 - uVar21 < (uint)(uVar23 <= uVar27)) {
              uVar7 = 0;
              uVar20 = 0;
            }
            fVar40 = (float)FUN_0c67e6cc(uVar20,uVar7,0,(uVar19 - uVar21) - (uint)(uVar23 > uVar27))
            ;
            fVar38 = fVar33 * fVar40;
            if (uVar18 < uVar26 || uVar26 - uVar18 < (uint)(uVar17 <= uVar24)) {
              fVar32 = (float)FUN_0c67e6cc(uVar24 - uVar17,
                                           (uVar26 - uVar18) - (uint)(uVar24 < uVar17));
              fVar32 = fVar32 / 1000.0;
            }
            else {
              fVar32 = 1.0;
            }
            fVar44 = (float)param_1[0x15];
            fVar41 = (float)param_1[0x65];
            fVar43 = fVar33 * fVar32 * fVar44;
            if (((char)param_1[3] == '\x01') &&
               (in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar32 < 30.0) << 0x1f |
                           (uint)(fVar32 == 30.0) << 0x1e | (uint)(30.0 <= fVar32) << 0x1d,
               (int)in_fpscr < 0)) {
              param_1[0x5d] = (int)((float)param_1[0x5d] + fVar43);
              fVar42 = fVar43;
            }
            else {
              fVar42 = 0.0;
            }
            uVar18 = in_fpscr & 0xfffffff | (uint)(fVar38 < 0.0) << 0x1f |
                     (uint)(fVar38 == 0.0) << 0x1e;
            uVar17 = uVar18 | (uint)NAN(fVar38) << 0x1c;
            fVar36 = (float)param_1[0x5d];
            uVar19 = uVar24 - param_1[0x20];
            fVar45 = fVar36 - fVar41;
            iVar25 = (uVar26 - param_1[0x21]) - (uint)(uVar24 < (uint)param_1[0x20]);
            bVar30 = (byte)(uVar18 >> 0x18);
            if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar17 >> 0x1c) & 1)) {
              fVar39 = 0.0;
            }
            else {
              fVar39 = fVar45 / fVar38;
            }
            fVar6 = (float)FUN_0c67e6cc(uVar19,iVar25);
            fVar6 = fVar6 / 1000.0;
            uVar17 = uVar17 & 0xfffffff;
            in_fpscr = uVar17 | (uint)(fVar6 < 0.001) << 0x1f | (uint)(fVar6 == 0.001) << 0x1e |
                       (uint)(0.001 <= fVar6) << 0x1d;
            if ((-1 < (int)in_fpscr) &&
               (in_fpscr = uVar17 | (uint)(fVar6 < 0.9) << 0x1f | (uint)(fVar6 == 0.9) << 0x1e |
                           (uint)(0.9 <= fVar6) << 0x1d, -1 < (int)in_fpscr)) {
              fVar40 = fVar40 / fVar6;
              uVar18 = uVar17 | (uint)(fVar40 < 4.9) << 0x1f | (uint)(fVar40 == 4.9) << 0x1e;
              in_fpscr = uVar18 | (uint)NAN(fVar40) << 0x1c;
              bVar30 = (byte)(uVar18 >> 0x18);
              if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                uVar27 = uVar17 | (uint)(fVar38 < fVar45) << 0x1f;
                uVar18 = uVar27 | (uint)(NAN(fVar38) || NAN(fVar45)) << 0x1c;
                if (((((byte)(uVar27 >> 0x1f) != ((byte)(uVar18 >> 0x1c) & 1)) ||
                     (uVar27 = uVar17 | (uint)(fVar41 < 0.5) << 0x1f | (uint)(fVar41 == 0.5) << 0x1e
                     , uVar18 = uVar27 | (uint)NAN(fVar41) << 0x1c, bVar30 = (byte)(uVar27 >> 0x18),
                     (bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar18 >> 0x1c) & 1))) ||
                    (uVar18 = uVar17 | (uint)(fVar41 == fVar36) << 0x1e |
                              (uint)(fVar36 <= fVar41) << 0x1d, bVar30 = (byte)(uVar18 >> 0x18),
                    (bool)(bVar30 >> 5 & 1) && !(bool)(bVar30 >> 6))) ||
                   ((char)param_1[0x6b] < '\x02')) {
LAB_0c6ac618:
                  uVar19 = uVar18 & 0xfffffff | (uint)(fVar39 < 3.0) << 0x1f |
                           (uint)(fVar39 == 3.0) << 0x1e;
                  uVar17 = uVar19 | (uint)NAN(fVar39) << 0x1c;
                  bVar30 = (byte)(uVar19 >> 0x18);
                  if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar17 >> 0x1c) & 1)) {
                    fVar39 = 1.0;
                    fVar38 = 2.6;
                  }
                  else {
                    fVar38 = 4.0;
                  }
                  if (((uVar7 == 0 && (7 < uVar20) <= uVar7) &&
                      (uVar17 = uVar18 & 0xfffffff | (uint)(fVar32 < 1.5) << 0x1f |
                                (uint)(fVar32 == 1.5) << 0x1e | (uint)(1.5 <= fVar32) << 0x1d,
                      (int)uVar17 < 0)) || (*(char *)((int)param_1 + 0x91) == '\x01')) {
                    uVar18 = uVar17 & 0xfffffff;
                    uVar7 = uVar18 | (uint)(fVar40 < 2.6) << 0x1f | (uint)(fVar40 == 2.6) << 0x1e |
                            (uint)(2.6 <= fVar40) << 0x1d;
                    uVar17 = uVar7 | (uint)NAN(fVar40) << 0x1c;
                    if (-1 < (int)uVar7) {
                      if ((bool)((byte)(uVar7 >> 0x1e) & 1) || ((byte)(uVar17 >> 0x1c) & 1) != 0)
                      goto LAB_0c6ac576;
                      fVar43 = fVar36 + fVar42 * (4.5 - fVar40);
                      goto LAB_0c6ac612;
                    }
                    if (NAN(fVar40)) {
                      fVar40 = (fVar38 - fVar40) * fVar42;
                      uVar18 = uVar18 | (uint)(fVar42 < fVar40) << 0x1f |
                               (uint)(fVar42 == fVar40) << 0x1e;
                      uVar17 = uVar18 | (uint)(NAN(fVar42) || NAN(fVar40)) << 0x1c;
                      bVar30 = (byte)(uVar18 >> 0x18);
                      bVar29 = !(bool)(bVar30 >> 6 & 1);
                      bVar1 = bVar30 >> 7 == ((byte)(uVar17 >> 0x1c) & 1);
                      param_1[0x5d] =
                           (int)(fVar36 - (float)((uint)(bVar29 && bVar1) * (int)fVar40 +
                                                 (uint)(!bVar29 || !bVar1) * (int)fVar42));
                    }
                    else {
                      fVar39 = fVar42 * fVar39;
                      uVar18 = uVar18 | (uint)(fVar42 < fVar39) << 0x1f |
                               (uint)(fVar42 == fVar39) << 0x1e;
                      uVar17 = uVar18 | (uint)(NAN(fVar42) || NAN(fVar39)) << 0x1c;
                      bVar30 = (byte)(uVar18 >> 0x18);
                      bVar29 = !(bool)(bVar30 >> 6 & 1);
                      bVar1 = bVar30 >> 7 == ((byte)(uVar17 >> 0x1c) & 1);
                      param_1[0x5d] =
                           (int)(fVar36 - (float)((uint)(bVar29 && bVar1) * (int)fVar39 +
                                                 (uint)(!bVar29 || !bVar1) * (int)fVar42));
                    }
                  }
                }
                else {
                  if ((iVar25 < (int)(uint)(uVar19 < 10000)) ||
                     (uVar7 == 0 && (9 < uVar20) <= uVar7)) {
                    fVar35 = fVar44 * 3.0;
                    uVar18 = uVar17 | (uint)(fVar40 < fVar35) << 0x1f |
                             (uint)(fVar40 == fVar35) << 0x1e | (uint)(fVar35 <= fVar40) << 0x1d;
                    if (-1 < (int)uVar18) goto LAB_0c6ac618;
                  }
                  lVar46 = FUN_0c67e758(uVar19,iVar25,1000,0);
                  iVar22 = (int)((ulonglong)lVar46 >> 0x20);
                  uVar27 = (uint)lVar46;
                  uVar20 = param_1[0x72];
                  iVar12 = param_1[0x73];
                  fVar41 = fVar41 + fVar38;
                  if ((int)((iVar12 - iVar22) - (uint)(uVar20 < uVar27)) < 0 ==
                      (SBORROW4(iVar12,iVar22) != SBORROW4(iVar12 - iVar22,(uint)(uVar20 < uVar27)))
                     ) {
                    uVar7 = 0;
                  }
                  else {
                    lVar4 = lVar46 - *(longlong *)(param_1 + 0x72);
                    if (((int)((ulonglong)lVar4 >> 0x20) < (int)(uint)((uint)lVar4 < 3)) &&
                       (lVar46 == 8)) {
                      fVar40 = fVar41 - fVar36;
                      uVar18 = uVar18 & 0xfffffff | (uint)(fVar40 < 5.0) << 0x1f |
                               (uint)(fVar40 == 5.0) << 0x1e | (uint)(5.0 <= fVar40) << 0x1d;
                      if ((int)uVar18 < 0) {
                        uVar7 = 1;
                      }
                      if (-1 < (int)uVar18) {
                        uVar7 = 0;
                      }
                    }
                    else {
                      uVar7 = 1;
                    }
                  }
                  uVar47 = FUN_0c6aadb0(fVar45);
                  iVar22 = (int)((ulonglong)uVar47 >> 0x20);
                  if (iVar12 < (int)(uint)(uVar20 < 3)) {
                    if (iVar25 < (int)(uint)(uVar19 < 2000)) {
                      bVar29 = true;
                    }
                    else {
                      bVar29 = false;
                    }
                  }
                  else {
                    bVar29 = false;
                  }
                  uVar18 = uVar18 & 0xfffffff;
                  uVar19 = uVar18 | (uint)(fVar39 < 0.34) << 0x1f;
                  if (fVar39 == 0.34 || SUB41(uVar19 >> 0x1f,0) != NAN(fVar39)) {
                    bVar1 = false;
                  }
                  else if ((fVar41 < fVar36) || (fVar43 * 6.0 < fVar41 - fVar36)) {
                    uVar19 = uVar18 | (uint)(fVar36 < fVar41) << 0x1f;
                    if (SUB41(uVar19 >> 0x1f,0) == (NAN(fVar36) || NAN(fVar41))) {
                      bVar1 = true;
                    }
                    else {
                      bVar1 = false;
                    }
                  }
                  else {
                    bVar1 = true;
                    uVar19 = uVar18;
                  }
                  uVar18 = uVar19 & 0xfffffff | (uint)(fVar38 < fVar45) << 0x1f |
                           (uint)(fVar38 == fVar45) << 0x1e;
                  uVar17 = uVar18 | (uint)(NAN(fVar38) || NAN(fVar45)) << 0x1c;
                  bVar30 = (byte)(uVar18 >> 0x18);
                  if ((((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar17 >> 0x1c) & 1)) ||
                      (uVar17 = uVar19 & 0xfffffff | (uint)(fVar39 < 0.8) << 0x1f |
                                (uint)(fVar39 == 0.8) << 0x1e | (uint)(0.8 <= fVar39) << 0x1d,
                      -1 < (int)uVar17)) ||
                     ((int)((iVar12 - iVar22) - (uint)(uVar20 < uVar27)) < 0 !=
                      (SBORROW4(iVar12,iVar22) != SBORROW4(iVar12 - iVar22,(uint)(uVar20 < uVar27)))
                     )) {
                    bVar1 = false;
LAB_0c6ac546:
                    if (((int)uVar47 == 0) && (uVar7 == 0 && !bVar1)) goto LAB_0c6ac576;
                  }
                  else if (!bVar29) goto LAB_0c6ac546;
                  fVar40 = (float)FUN_0c67e6cc(uVar37,uVar11);
                  fVar40 = fVar40 / fVar6;
                  fVar44 = fVar44 * 5.0;
                  uVar17 = uVar17 & 0xfffffff | (uint)(fVar40 < fVar44) << 0x1f |
                           (uint)(fVar40 == fVar44) << 0x1e | (uint)(fVar44 <= fVar40) << 0x1d;
                  if ((int)uVar17 < 0) {
                    param_1[0x5d] = (int)fVar41;
                  }
                  else {
                    fVar43 = (fVar36 - fVar42) + fVar43;
LAB_0c6ac612:
                    param_1[0x5d] = (int)fVar43;
                  }
                }
LAB_0c6ac576:
                fVar38 = (float)param_1[0x66];
                fVar40 = (float)param_1[0x5d];
                uVar17 = uVar17 & 0xfffffff;
                in_fpscr = uVar17 | (uint)(fVar38 < fVar40) << 0x1f |
                           (uint)(fVar38 == fVar40) << 0x1e | (uint)(fVar40 <= fVar38) << 0x1d;
                param_1[0x72] = 0;
                param_1[0x73] = 0;
                if ((int)in_fpscr < 0) {
                  fVar38 = fVar40 - fVar38;
                  fVar44 = fVar40 * 0.05;
                  if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                    fVar38 = -fVar38;
                  }
                  in_fpscr = uVar17 | (uint)(fVar44 < fVar38) << 0x1f |
                             (uint)(fVar44 == fVar38) << 0x1e | (uint)(fVar38 <= fVar44) << 0x1d;
                  if (((int)in_fpscr < 0) && (*(char *)((int)param_1 + 0x91) != '\x01')) {
                    uVar17 = uVar17 | (uint)(fVar32 < 1.0) << 0x1f | (uint)(fVar32 == 1.0) << 0x1e;
                    in_fpscr = uVar17 | (uint)NAN(fVar32) << 0x1c;
                    bVar30 = (byte)(uVar17 >> 0x18);
                    bVar28 = bVar30 >> 7;
                    bVar29 = (bool)(bVar30 >> 6 & 1);
                    bVar30 = (byte)(in_fpscr >> 0x1c) & 1;
                    if (!bVar29 && bVar28 == bVar30) {
                      fVar40 = fVar40 - fVar42;
                    }
                    if (!bVar29 && bVar28 == bVar30) {
                      param_1[0x66] = (int)fVar40;
                    }
                  }
                }
              }
            }
          }
          uVar19 = uVar24 - param_1[0x20];
          uVar18 = (uVar26 - param_1[0x21]) - (uint)(uVar24 < (uint)param_1[0x20]);
          uVar47 = FUN_0c67e6cc(uVar19,uVar18);
          uVar7 = (uint)((ulonglong)uVar47 >> 0x20);
          fVar40 = (float)uVar47 / 1000.0;
          uVar17 = in_fpscr & 0xfffffff | (uint)(fVar40 < 0.5) << 0x1f |
                   (uint)(fVar40 == 0.5) << 0x1e;
          uVar27 = uVar17 | (uint)NAN(fVar40) << 0x1c;
          bVar30 = (byte)(uVar17 >> 0x18);
          if (((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar27 >> 0x1c) & 1)) ||
             (uVar11 == 0 && (10 < uVar37) <= uVar11)) {
LAB_0c6ac6b6:
            if ((char)param_1[3] != '\x01') {
              if (uVar11 == 0 && (4 < uVar37) <= uVar11) {
                cVar8 = '\x03';
LAB_0c6ac6d0:
                *(char *)(param_1 + 0x12) = (char)param_1[0x12] + cVar8;
              }
              else if (uVar11 == 0 && (9 < uVar37) <= uVar11) {
                cVar8 = '\x01';
                goto LAB_0c6ac6d0;
              }
              if ('\b' < (char)param_1[0x12]) {
                *(undefined1 *)(param_1 + 3) = 1;
                uVar14 = 0xe;
                goto LAB_0c6ac11c;
              }
              goto LAB_0c6ac120;
            }
          }
          else {
            uVar47 = FUN_0c67e6cc(uVar37,uVar11);
            uVar7 = (uint)((ulonglong)uVar47 >> 0x20);
            fVar40 = (float)uVar47 / fVar40;
            uVar17 = uVar27 & 0xfffffff | (uint)(fVar40 < 2.5) << 0x1f |
                     (uint)(fVar40 == 2.5) << 0x1e;
            uVar27 = uVar17 | (uint)NAN(fVar40) << 0x1c;
            bVar30 = (byte)(uVar17 >> 0x18);
            if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar27 >> 0x1c) & 1))
            goto LAB_0c6ac6b6;
            uVar14 = 0;
            *(undefined1 *)(param_1 + 3) = 0;
LAB_0c6ac11c:
            *(undefined1 *)(param_1 + 0x12) = uVar14;
LAB_0c6ac120:
            if (9 < param_1[0xe]) {
              *(undefined1 *)(param_1 + 3) = 1;
              *(undefined1 *)(param_1 + 0x12) = 0xf;
              uVar47 = FUN_0c67e6cc(param_1[0x10],param_1[0x11]);
              uVar7 = (uint)((ulonglong)uVar47 >> 0x20);
              param_1[0x5d] = (int)((float)param_1[0x5d] + fVar33 * (float)uVar47);
            }
          }
          if ((1 < *(int *)(param_1[0x26] + 4)) || (uVar18 != 0 || uVar18 < (4999 < uVar19))) {
            *(undefined1 *)((int)param_1 + 0xd) = 0;
            if (uVar21 != param_1[0xb] || uVar23 != param_1[10]) {
              fVar33 = (float)in_d0;
              if ((int)(uVar23 - param_1[10]) < 1) {
                FUN_0c6952cc(iVar10,0);
                bVar30 = (byte)(uVar27 >> 0x18);
                FUN_0c6954c0(param_1[0x29]);
                uVar47 = FUN_0c6aadb0();
                uVar7 = (uint)((ulonglong)uVar47 >> 0x20);
                if ((int)uVar47 == 0) {
                  uVar47 = FUN_0c67e6cc(uVar23,uVar21);
                  uVar7 = (uint)((ulonglong)uVar47 >> 0x20);
                  fVar40 = ((float)uVar47 - fVar33) / fVar33;
LAB_0c6ac29e:
                  if ((char)(bVar30 & 0xf | (byte)(((uint)(fVar40 < 4.0) << 0x1f) >> 0x18) |
                             (byte)(((uint)(fVar40 == 4.0) << 0x1e) >> 0x18) |
                            (byte)(((uint)(4.0 <= fVar40) << 0x1d) >> 0x18)) < '\0') {
                    param_1[0x15] = (int)fVar40;
                  }
                }
              }
              else {
                *(undefined1 *)((int)param_1 + 0xd) = 1;
                fVar38 = (float)param_1[0x5d];
                FUN_0c6952cc(param_1[0x26],0);
                fVar40 = (float)FUN_0c67e6cc(uVar23,uVar21);
                FUN_0c6952cc(param_1[0x25],0);
                fVar40 = fVar40 - fVar33;
                if ('\n' < (char)param_1[0x6b]) {
                  uVar23 = param_1[8];
                  uVar21 = param_1[9];
                  if (uVar21 != 0 || uVar21 < (200 < uVar23)) {
                    fVar32 = (float)FUN_0c67e6cc(uVar24 - param_1[0x70],
                                                 (uVar26 - param_1[0x71]) -
                                                 (uint)(uVar24 < (uint)param_1[0x70]),uVar23,
                                                 uVar21 - (200 >= uVar23));
                    fVar32 = fVar32 / 1000.0;
                    uVar23 = uVar27 & 0xfffffff | (uint)(fVar32 < 120.0) << 0x1f |
                             (uint)(fVar32 == 120.0) << 0x1e;
                    uVar27 = uVar23 | (uint)NAN(fVar32) << 0x1c;
                    bVar30 = (byte)(uVar23 >> 0x18);
                    if ((!(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(uVar27 >> 0x1c) & 1)) &&
                       (iVar10 = FUN_0c6aadb0(fVar40), iVar10 == 0)) {
                      fVar38 = fVar38 - fVar33;
                      iVar10 = FUN_0c6aadb0(fVar38);
                      if (iVar10 == 0) {
                        uVar23 = uVar27 & 0xfffffff;
                        uVar21 = uVar23 | (uint)(fVar38 < fVar34) << 0x1f |
                                 (uint)(fVar38 == fVar34) << 0x1e;
                        uVar27 = uVar21 | (uint)(NAN(fVar38) || NAN(fVar34)) << 0x1c;
                        bVar30 = (byte)(uVar21 >> 0x18);
                        if (!(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(uVar27 >> 0x1c) & 1))
                        {
                          fVar34 = (float)param_1[0x15];
                          if (fVar34 == 175.0 || fVar34 < 175.0 != NAN(fVar34)) {
                            fVar34 = 1.5;
                          }
                          else {
                            fVar34 = 1.8;
                          }
                          fVar38 = fVar38 / fVar40;
                          fVar34 = (float)param_1[0x6a] * fVar34;
                          if (-1 < (int)(uVar23 | (uint)(fVar38 < fVar34) << 0x1f |
                                         (uint)(fVar38 == fVar34) << 0x1e |
                                        (uint)(fVar34 <= fVar38) << 0x1d)) {
                            fVar38 = fVar34;
                          }
                          fVar34 = (float)param_1[0x6a] * 0.9;
                          uVar23 = uVar23 | (uint)(fVar34 < fVar38) << 0x1f |
                                   (uint)(fVar34 == fVar38) << 0x1e;
                          uVar27 = uVar23 | (uint)(NAN(fVar34) || NAN(fVar38)) << 0x1c;
                          bVar30 = (byte)(uVar23 >> 0x18);
                          bVar29 = !(bool)(bVar30 >> 6 & 1);
                          bVar1 = bVar30 >> 7 == ((byte)(uVar27 >> 0x1c) & 1);
                          param_1[0x14] =
                               (uint)(bVar29 && bVar1) * (int)fVar34 +
                               (uint)(!bVar29 || !bVar1) * (int)fVar38;
                        }
                      }
                    }
                  }
                }
                bVar30 = (byte)(uVar27 >> 0x18);
                FUN_0c6954c0(param_1[0x29]);
                fVar34 = (float)FUN_0c67e6cc(uVar24 - param_1[0x20],
                                             (uVar26 - param_1[0x21]) -
                                             (uint)(uVar24 < (uint)param_1[0x20]));
                uVar47 = FUN_0c6aadb0(fVar34 / 1000.0 + fVar33);
                uVar7 = (uint)((ulonglong)uVar47 >> 0x20);
                if ((int)uVar47 == 0) {
                  uVar47 = FUN_0c6aadb0(fVar40);
                  uVar7 = (uint)((ulonglong)uVar47 >> 0x20);
                  if ((int)uVar47 == 0) {
                    fVar40 = fVar40 / extraout_s14_01;
                    goto LAB_0c6ac29e;
                  }
                }
              }
            }
          }
        }
LAB_0c6abc72:
        uVar9 = (undefined4)in_d0;
      }
      FUN_0c6aaddc(uVar9,param_1,uVar7,uVar15,uVar16,cVar13);
    }
  }
LAB_0c6ab5c6:
  iStack_70 = param_1[0x5e];
  iStack_6c = param_1[0x5f];
LAB_0c6ab55e:
  return CONCAT44(iStack_6c,iStack_70);
}


