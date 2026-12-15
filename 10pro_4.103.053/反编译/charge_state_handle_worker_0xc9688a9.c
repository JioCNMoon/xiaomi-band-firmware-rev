// charge_state_handle_worker @ 0xc9688a9  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int charge_state_handle_worker(undefined4 *param_1,undefined4 param_2,uint *param_3)

{
  ulonglong uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  char cVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 *unaff_r4;
  undefined4 uVar14;
  uint *puVar15;
  undefined4 *unaff_r5;
  code *pcVar16;
  uint *unaff_r6;
  uint *unaff_r8;
  bool bVar17;
  uint in_fpscr;
  float fVar18;
  int iVar19;
  float unaff_s16;
  undefined4 uStack_34;
  uint uStack_30;
  int *piStack_2c;
  int iStack_28;
  
  if ((param_1 != (undefined4 *)0x0) && (unaff_r6 = param_3, param_3 != (uint *)0x0)) {
    fVar18 = (float)VectorUnsignedToFloat(*param_3,(byte)(in_fpscr >> 0x16) & 3);
    uVar14 = *param_1;
    func_0x0ca9d35c(fRam0c968be0 / fVar18);
    uStack_34 = extraout_r1;
    func_0x0c983d1c(_DAT_0c968be8,_DAT_0c968be4,uVar14);
    uVar7 = *param_3;
    uVar11 = *(uint *)(param_1[0x1a] + 0x1c);
    if ((uVar11 < uVar7) || (uVar11 = *(uint *)(param_1[0x1a] + 0x24), uVar7 < uVar11)) {
      uVar7 = uVar11;
      *param_3 = uVar7;
    }
    fVar18 = (float)VectorUnsignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
    uVar11 = (uint)*(byte *)(param_1 + 0x1b);
    unaff_s16 = fRam0c968be0 / fVar18;
    unaff_r4 = param_1 + uVar11 * -0x1c;
    if (uVar11 == 0) {
      unaff_r8 = unaff_r4 + 0x78;
      uVar7 = *(uint *)(*_DAT_0c968bec + 0x34);
      uVar11 = *unaff_r8;
      bVar17 = uVar11 == 0x7fffffff;
      piVar12 = _DAT_0c968bec;
      if (!bVar17) goto LAB_0c968a2c;
LAB_0c968a24:
      bVar17 = (bool)hasExclusiveAccess(unaff_r8);
      if (bVar17) {
        *unaff_r8 = uVar7;
      }
LAB_0c968a2c:
      do {
        if (bVar17) {
LAB_0c968a30:
          in_fpscr = in_fpscr & 0xfffffff;
          if (fRam0c968bf0 <= unaff_s16) {
            if (unaff_s16 < fRam0c968bf8) {
              uVar7 = in_fpscr | (uint)(unaff_s16 < fRam0c968c04) << 0x1f |
                      (uint)(unaff_s16 == fRam0c968c04) << 0x1e;
              in_fpscr = uVar7 | (uint)(NAN(unaff_s16) || NAN(fRam0c968c04)) << 0x1c;
              bVar2 = (byte)(uVar7 >> 0x18);
              if (!((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))) {
                fVar18 = fRam0c968c30;
                goto LAB_0c968d4e;
              }
              fVar18 = fRam0c968c30;
            }
            else if (fRam0c968bfc <= unaff_s16) {
              if (fRam0c968c0c <= unaff_s16) {
                if (fRam0c968c14 <= unaff_s16) {
                  if (fRam0c968c1c <= unaff_s16) {
                    if (fRam0c968c24 <= unaff_s16) {
                      iVar19 = 0x271;
                      goto LAB_0c968a62;
                    }
                    uVar7 = in_fpscr | (uint)(unaff_s16 < fRam0c968c28) << 0x1f |
                            (uint)(unaff_s16 == fRam0c968c28) << 0x1e;
                    in_fpscr = uVar7 | (uint)(NAN(unaff_s16) || NAN(fRam0c968c28)) << 0x1c;
                    bVar2 = (byte)(uVar7 >> 0x18);
                    if (!((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))) {
                      fVar18 = fRam0c968c44;
                      goto LAB_0c968d4e;
                    }
                    fVar18 = fRam0c968c44;
                  }
                  else {
                    uVar7 = in_fpscr | (uint)(unaff_s16 < fRam0c968c20) << 0x1f |
                            (uint)(unaff_s16 == fRam0c968c20) << 0x1e;
                    in_fpscr = uVar7 | (uint)(NAN(unaff_s16) || NAN(fRam0c968c20)) << 0x1c;
                    bVar2 = (byte)(uVar7 >> 0x18);
                    if (!((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))) {
                      fVar18 = fRam0c968c40;
                      goto LAB_0c968d4e;
                    }
                    fVar18 = fRam0c968c40;
                  }
                }
                else {
                  uVar7 = in_fpscr | (uint)(unaff_s16 < fRam0c968c18) << 0x1f |
                          (uint)(unaff_s16 == fRam0c968c18) << 0x1e;
                  in_fpscr = uVar7 | (uint)(NAN(unaff_s16) || NAN(fRam0c968c18)) << 0x1c;
                  bVar2 = (byte)(uVar7 >> 0x18);
                  if (!((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))) {
                    fVar18 = fRam0c968c3c;
                    goto LAB_0c968d4e;
                  }
                  fVar18 = fRam0c968c3c;
                }
              }
              else {
                uVar7 = in_fpscr | (uint)(unaff_s16 < fRam0c968c10) << 0x1f |
                        (uint)(unaff_s16 == fRam0c968c10) << 0x1e;
                in_fpscr = uVar7 | (uint)(NAN(unaff_s16) || NAN(fRam0c968c10)) << 0x1c;
                bVar2 = (byte)(uVar7 >> 0x18);
                if (!((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))) {
                  fVar18 = fRam0c968c38;
                  goto LAB_0c968d4e;
                }
                fVar18 = fRam0c968c38;
              }
            }
            else {
              uVar7 = in_fpscr | (uint)(unaff_s16 < fRam0c968c00) << 0x1f |
                      (uint)(unaff_s16 == fRam0c968c00) << 0x1e;
              in_fpscr = uVar7 | (uint)(NAN(unaff_s16) || NAN(fRam0c968c00)) << 0x1c;
              bVar2 = (byte)(uVar7 >> 0x18);
              if (!((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))) {
                fVar18 = fRam0c968c34;
                goto LAB_0c968d4e;
              }
              fVar18 = fRam0c968c34;
            }
LAB_0c968a52:
            iVar19 = (uint)(0.0 < fRam0c968be0 / fVar18) * (int)(fRam0c968be0 / fVar18);
          }
          else {
            uVar7 = in_fpscr | (uint)(unaff_s16 < fRam0c968bf4) << 0x1f |
                    (uint)(unaff_s16 == fRam0c968bf4) << 0x1e;
            in_fpscr = uVar7 | (uint)(NAN(unaff_s16) || NAN(fRam0c968bf4)) << 0x1c;
            bVar2 = (byte)(uVar7 >> 0x18);
            if (!(!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
              fVar18 = 25.0;
              goto LAB_0c968a52;
            }
            fVar18 = 25.0;
LAB_0c968d4e:
            iVar19 = (uint)(0.0 < fRam0c968c2c / fVar18) * (int)(fRam0c968c2c / fVar18);
          }
LAB_0c968a62:
          *param_3 = param_1[0x10];
          param_1[0x10] = iVar19;
          *(undefined1 *)(param_1 + 0x19) = 1;
          if (*(char *)(unaff_r4 + 0x13) == '\0') {
            if (*(char *)(unaff_r4 + 0x2f) == '\0') goto LAB_0c9689cc;
LAB_0c968a7e:
            if (*(char *)((int)unaff_r4 + 0xbe) == '\0') goto LAB_0c9689cc;
            uVar7 = 0xffffffff;
LAB_0c968a8a:
            if ((uint)unaff_r4[0x2c] <= uVar7) {
              uVar7 = unaff_r4[0x2c];
            }
          }
          else {
            if (*(char *)((int)unaff_r4 + 0x4e) == '\0') {
              if (*(char *)(unaff_r4 + 0x2f) != '\0') goto LAB_0c968a7e;
              goto LAB_0c9689cc;
            }
            uVar7 = unaff_r4[0x10];
            if ((*(char *)(unaff_r4 + 0x2f) != '\0') && (*(char *)((int)unaff_r4 + 0xbe) != '\0'))
            goto LAB_0c968a8a;
          }
          uVar11 = 0;
          if (uVar7 != 0xffffffff) {
            if (uVar7 == unaff_r4[0x44]) {
              uVar11 = 1;
              unaff_r4[0x74] = 1;
              unaff_r4[0x75] = 0;
              *(undefined1 *)((int)unaff_r4 + 0x121) = 1;
            }
            else {
              unaff_r4[0x44] = uVar7;
              *(undefined1 *)((int)unaff_r4 + 0x121) = 1;
              uVar11 = func_0x0c9679f8(unaff_r4);
              *(undefined1 *)((int)unaff_r4 + 0x1f1) = 1;
            }
          }
          goto LAB_0c9689cc;
        }
        piStack_2c = piVar12;
        uVar11 = func_0x0ca67ca8(unaff_r8);
        if ((-1 < (int)uVar11) || ((uVar11 != 0xfffffffc && (uVar11 != 0xffffff83))))
        goto LAB_0c968a30;
        uVar7 = *(uint *)(*piStack_2c + 0x34);
        uVar11 = *unaff_r8;
        piVar12 = piStack_2c;
        if (uVar11 == 0x7fffffff) goto LAB_0c968a24;
        bVar17 = false;
      } while( true );
    }
    if (uVar11 != 1) {
      return -0x19;
    }
    unaff_r8 = unaff_r4 + 0x78;
    uVar7 = *(uint *)(*_DAT_0c968bec + 0x34);
    uVar11 = *unaff_r8;
    bVar17 = uVar11 == 0x7fffffff;
    piVar12 = _DAT_0c968bec;
    if (!bVar17) goto LAB_0c968942;
LAB_0c96893a:
    bVar17 = (bool)hasExclusiveAccess(unaff_r8);
    if (bVar17) {
      *unaff_r8 = uVar7;
    }
LAB_0c968942:
    do {
      if (bVar17) {
LAB_0c968946:
        in_fpscr = in_fpscr & 0xfffffff;
        unaff_r5 = param_1;
        if (unaff_s16 < fRam0c968bf0) {
          uVar7 = in_fpscr | (uint)(unaff_s16 < fRam0c968bf4) << 0x1f |
                  (uint)(unaff_s16 == fRam0c968bf4) << 0x1e;
          in_fpscr = uVar7 | (uint)(NAN(unaff_s16) || NAN(fRam0c968bf4)) << 0x1c;
          bVar2 = (byte)(uVar7 >> 0x18);
          if (!(!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
            fVar18 = 25.0;
            goto LAB_0c96896a;
          }
          fVar18 = 25.0;
          goto LAB_0c968d6a;
        }
        if (unaff_s16 < fRam0c968bf8) goto LAB_0c968b80;
        if (unaff_s16 < fRam0c968bfc) {
          uVar7 = in_fpscr | (uint)(unaff_s16 < fRam0c968c00) << 0x1f |
                  (uint)(unaff_s16 == fRam0c968c00) << 0x1e;
          in_fpscr = uVar7 | (uint)(NAN(unaff_s16) || NAN(fRam0c968c00)) << 0x1c;
          bVar2 = (byte)(uVar7 >> 0x18);
          if (!(!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
            fVar18 = fRam0c968c34;
            goto LAB_0c96896a;
          }
          fVar18 = fRam0c968c34;
          goto LAB_0c968d6a;
        }
        if (unaff_s16 < fRam0c968c0c) {
          uVar7 = in_fpscr | (uint)(unaff_s16 < fRam0c968c10) << 0x1f |
                  (uint)(unaff_s16 == fRam0c968c10) << 0x1e;
          in_fpscr = uVar7 | (uint)(NAN(unaff_s16) || NAN(fRam0c968c10)) << 0x1c;
          bVar2 = (byte)(uVar7 >> 0x18);
          if (!(!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
            fVar18 = fRam0c968c38;
            goto LAB_0c96896a;
          }
          fVar18 = fRam0c968c38;
          goto LAB_0c968d6a;
        }
        if (unaff_s16 < fRam0c968c14) {
          uVar7 = in_fpscr | (uint)(unaff_s16 < fRam0c968c18) << 0x1f |
                  (uint)(unaff_s16 == fRam0c968c18) << 0x1e;
          in_fpscr = uVar7 | (uint)(NAN(unaff_s16) || NAN(fRam0c968c18)) << 0x1c;
          bVar2 = (byte)(uVar7 >> 0x18);
          if (!(!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
            fVar18 = fRam0c968c3c;
            goto LAB_0c96896a;
          }
          fVar18 = fRam0c968c3c;
          goto LAB_0c968d6a;
        }
        if (fRam0c968c1c <= unaff_s16) {
          iVar19 = 0x4e2;
          goto LAB_0c96897a;
        }
        uVar7 = in_fpscr | (uint)(unaff_s16 < fRam0c968c20) << 0x1f |
                (uint)(unaff_s16 == fRam0c968c20) << 0x1e;
        in_fpscr = uVar7 | (uint)(NAN(unaff_s16) || NAN(fRam0c968c20)) << 0x1c;
        bVar2 = (byte)(uVar7 >> 0x18);
        if (!(!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
          fVar18 = fRam0c968c40;
          goto LAB_0c96896a;
        }
        fVar18 = fRam0c968c40;
        goto LAB_0c968d6a;
      }
      piStack_2c = piVar12;
      uVar11 = func_0x0ca67ca8(unaff_r8);
      if ((-1 < (int)uVar11) || ((uVar11 != 0xfffffffc && (uVar11 != 0xffffff83))))
      goto LAB_0c968946;
      uVar7 = *(uint *)(*piStack_2c + 0x34);
      uVar11 = *unaff_r8;
      piVar12 = piStack_2c;
      if (uVar11 == 0x7fffffff) goto LAB_0c96893a;
      bVar17 = false;
    } while( true );
  }
  uVar11 = func_0x0ca3dfe4(_DAT_0c968c08,0xbb3,0);
LAB_0c968b80:
  uVar7 = in_fpscr & 0xfffffff | (uint)(unaff_s16 < fRam0c968c04) << 0x1f |
          (uint)(unaff_s16 == fRam0c968c04) << 0x1e;
  in_fpscr = uVar7 | (uint)(NAN(unaff_s16) || NAN(fRam0c968c04)) << 0x1c;
  bVar2 = (byte)(uVar7 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
    fVar18 = fRam0c968c30;
LAB_0c96896a:
    iVar19 = (uint)(0.0 < fRam0c968be0 / fVar18) * (int)(fRam0c968be0 / fVar18);
    param_1 = unaff_r5;
    param_3 = unaff_r6;
  }
  else {
    fVar18 = fRam0c968c30;
LAB_0c968d6a:
    iVar19 = (uint)(0.0 < fRam0c968c2c / fVar18) * (int)(fRam0c968c2c / fVar18);
    param_1 = unaff_r5;
    param_3 = unaff_r6;
  }
LAB_0c96897a:
  *param_3 = param_1[0x10];
  param_1[0x10] = iVar19;
  *(undefined1 *)(param_1 + 0x19) = 1;
  if (*(char *)(unaff_r4 + 0x13) == '\0') {
    cVar6 = *(char *)(unaff_r4 + 0x2f);
joined_r0x0c968b6e:
    if ((cVar6 == '\0') || (*(char *)((int)unaff_r4 + 0xbf) == '\0')) goto LAB_0c9689cc;
    uVar7 = 0xffffffff;
LAB_0c9689a0:
    if ((uint)unaff_r4[0x2c] <= uVar7) {
      uVar7 = unaff_r4[0x2c];
    }
  }
  else {
    cVar6 = *(char *)(unaff_r4 + 0x2f);
    if (*(char *)((int)unaff_r4 + 0x4f) == '\0') goto joined_r0x0c968b6e;
    uVar7 = unaff_r4[0x10];
    if ((cVar6 != '\0') && (*(char *)((int)unaff_r4 + 0xbf) != '\0')) goto LAB_0c9689a0;
  }
  if (uVar7 != 0xffffffff) {
    if (unaff_r4[0x54] == uVar7) {
      uVar11 = 1;
      unaff_r4[0x74] = 1;
      unaff_r4[0x75] = 0;
      *(undefined1 *)((int)unaff_r4 + 0x161) = 1;
    }
    else {
      unaff_r4[0x54] = uVar7;
      *(undefined1 *)((int)unaff_r4 + 0x161) = 1;
      uVar11 = func_0x0c967930(unaff_r4);
      *(undefined1 *)((int)unaff_r4 + 0x1f1) = 1;
    }
  }
LAB_0c9689cc:
  ExclusiveAccess(unaff_r8);
  bVar17 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
  if (!bVar17) {
    *unaff_r8 = 0x7fffffff;
    uVar11 = 0;
  }
  if (bVar17 || uVar11 != 0) {
    func_0x0ca67ffc(unaff_r8);
  }
  piVar12 = _DAT_0c967f0c;
  if ((*(char *)(unaff_r4 + 0x72) != '\0') || (unaff_r4[0x74] == 0 && unaff_r4[0x75] == 0)) {
    return 0;
  }
  puVar15 = unaff_r4 + 0x78;
  uVar11 = *(uint *)(*_DAT_0c967f0c + 0x34);
  bVar17 = *puVar15 == 0x7fffffff;
  if (!bVar17) goto LAB_0c967c0e;
LAB_0c967c08:
  bVar17 = (bool)hasExclusiveAccess(puVar15);
  if (bVar17) {
    *puVar15 = uVar11;
  }
LAB_0c967c0e:
  do {
    if (((bVar17) || (iVar19 = func_0x0ca67ca8(puVar15), -1 < iVar19)) ||
       ((iVar19 != -4 && (iVar19 != -0x7d)))) {
      if (*(char *)(unaff_r4 + 0x48) == '\0') {
        if (*(char *)(unaff_r4 + 0x58) != '\0') goto LAB_0c967e74;
      }
      else {
        cVar6 = *(char *)((int)unaff_r4 + 0x105);
        if (*(char *)(unaff_r4 + 0x43) != cVar6) {
          if (*(char *)(unaff_r4 + 0x43) == '\0') {
            unaff_r4[0x44] = 0;
            unaff_r4[0x3e] = 0;
LAB_0c967c3e:
            puVar13 = unaff_r4 + 0x39;
            uVar14 = func_0x0c969874(puVar13);
            iVar19 = func_0x0c969a8c(puVar13,&uStack_30);
            if (-1 < iVar19) {
              if ((uStack_30 & 0xff) == 0) {
                iVar19 = func_0x0c969ec8(puVar13);
                if (iVar19 < 0) goto LAB_0c967c70;
                func_0x0ca545cc(uVar14);
              }
              func_0x0c9698d0(puVar13,0);
            }
          }
          else {
            puVar13 = unaff_r4 + 0x39;
            iVar19 = func_0x0c9697fc(puVar13,*(undefined1 *)**(undefined4 **)unaff_r4[0x38]);
            if (((-1 < iVar19) && (iVar19 = func_0x0c9697d4(puVar13,&uStack_30), -1 < iVar19)) &&
               ((uStack_30 & 0xff) < 4)) {
              unaff_r4[0x12] = *(undefined4 *)(_DAT_0c9682c8 + (uStack_30 & 0xff) * 4);
            }
            pbVar10 = (byte *)**(undefined4 **)unaff_r4[0x38];
            if (pbVar10[1] != 0xff) {
              func_0x0c969838(puVar13);
              pbVar10 = (byte *)**(undefined4 **)unaff_r4[0x38];
            }
            if (*pbVar10 < 4) {
              uVar14 = *(undefined4 *)(_DAT_0c9682cc + (uint)*pbVar10 * 4);
            }
            else {
              uVar14 = 0xffffffea;
            }
            unaff_r4[0x47] = uVar14;
            unaff_r4[0x42] = uVar14;
            func_0x0ca61a5c(2,&uStack_30);
            iVar19 = (int)piStack_2c +
                     (((((int)piStack_2c << 5 | uStack_30 >> 0x1b) - (int)piStack_2c) -
                      (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
                     (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
            uVar11 = (int)((longlong)_DAT_0c9682d0 * (longlong)iStack_28 >> 0x26) -
                     (iStack_28 >> 0x1f);
            unaff_r4[0x4c] = uStack_30 * 1000000 + uVar11;
            unaff_r4[0x4d] =
                 (int)piStack_2c +
                 ((int)uVar11 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar11) +
                 (((iVar19 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar19) -
                 (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
                 (uint)CARRY4(uStack_30 * 999999,uStack_30);
            if (*(char *)(unaff_r4 + 0x43) == '\0') goto LAB_0c967c3e;
            func_0x0c967ac0(unaff_r4);
          }
LAB_0c967c70:
          cVar6 = *(char *)(unaff_r4 + 0x43);
          *(char *)((int)unaff_r4 + 0x105) = cVar6;
        }
        *(undefined1 *)(unaff_r4 + 0x48) = 0;
        if (*(char *)(unaff_r4 + 0x58) == '\0') {
          iVar19 = unaff_r4[0x38];
          pcVar16 = *(code **)(*(int *)(iVar19 + 8) + 8);
          if (cVar6 == '\0') goto LAB_0c967c92;
LAB_0c967caa:
          if (pcVar16 != (code *)0x0) {
            (*pcVar16)(*(undefined4 *)(iVar19 + 4),1);
            cVar6 = *(char *)((int)unaff_r4 + 0x105);
          }
          uVar8 = *(undefined1 *)((int)unaff_r4 + 0x145);
        }
        else {
LAB_0c967e74:
          if (*(char *)((int)unaff_r4 + 0x145) != *(char *)(unaff_r4 + 0x53)) {
            if (*(char *)(unaff_r4 + 0x53) == '\0') {
              unaff_r4[0x54] = 0;
              unaff_r4[0x4e] = 0;
LAB_0c967e96:
              puVar13 = unaff_r4 + 0x39;
              iVar19 = func_0x0c969874(puVar13);
              iVar5 = func_0x0c9698a8(puVar13,&uStack_30);
              if (-1 < iVar5) {
                uVar11 = uStack_30 & 0xff;
                if (uVar11 == 2) {
                  iVar5 = func_0x0c96990c(puVar13);
                  if (iVar5 < 0) goto LAB_0c967eea;
                  uVar11 = uStack_30 & 0xff;
                }
                if (uVar11 == 0) {
                  uVar14 = func_0x0c969a58(puVar13);
                  iVar5 = func_0x0c969ec8(puVar13,0);
                  if (iVar5 < 0) goto LAB_0c967eea;
                  func_0x0ca545cc(uVar14);
                }
                iVar5 = func_0x0c969ab4(puVar13,0);
                if ((-1 < iVar5) && ((uStack_30 & 0xff) == 2)) {
                  func_0x0ca545cc(iVar19 << 1);
                  func_0x0c969944(puVar13);
                }
              }
            }
            else {
              puVar13 = unaff_r4 + 0x39;
              iVar19 = func_0x0c9699e0(puVar13,*(undefined1 *)(**(int **)unaff_r4[0x38] + 2));
              if (((-1 < iVar19) && (iVar19 = func_0x0c9699b8(puVar13,&uStack_30), -1 < iVar19)) &&
                 ((uStack_30 & 0xff) < 4)) {
                unaff_r4[0x2e] = *(undefined4 *)(_DAT_0c9682c4 + (uStack_30 & 0xff) * 4);
              }
              if (*(char *)(**(int **)unaff_r4[0x38] + 3) != -1) {
                func_0x0c969a1c(puVar13);
              }
              func_0x0ca61a5c(2,&uStack_30);
              iVar19 = (int)piStack_2c +
                       (((((int)piStack_2c << 5 | uStack_30 >> 0x1b) - (int)piStack_2c) -
                        (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
                       (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
              uVar11 = (int)((longlong)_DAT_0c9682d0 * (longlong)iStack_28 >> 0x26) -
                       (iStack_28 >> 0x1f);
              unaff_r4[0x5c] = uStack_30 * 1000000 + uVar11;
              unaff_r4[0x5d] =
                   (int)piStack_2c +
                   ((int)uVar11 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar11) +
                   (((iVar19 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar19) -
                   (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
                   (uint)CARRY4(uStack_30 * 999999,uStack_30);
              if (*(char *)(unaff_r4 + 0x53) == '\0') goto LAB_0c967e96;
              iVar19 = func_0x0c9698a8(puVar13,(int)&uStack_34 + 3);
              if ((-1 < iVar19) && (iVar19 = func_0x0c969a8c(puVar13,&uStack_30), -1 < iVar19)) {
                if ((uStack_34._3_1_ == '\x02') && ((uStack_30 & 0xfb) == 0)) {
                  uVar14 = func_0x0c969874(puVar13);
                  iVar19 = func_0x0c96990c(puVar13);
                  if (iVar19 < 0) goto LAB_0c967eea;
                  func_0x0ca545cc(uVar14);
                }
                iVar19 = func_0x0c969ab4(puVar13,0xc);
                if (-1 < iVar19) {
                  func_0x0ca545cc(200);
                }
              }
            }
LAB_0c967eea:
            *(undefined1 *)((int)unaff_r4 + 0x145) = *(undefined1 *)(unaff_r4 + 0x53);
          }
          iVar19 = unaff_r4[0x38];
          *(undefined1 *)(unaff_r4 + 0x58) = 0;
          cVar6 = *(char *)((int)unaff_r4 + 0x105);
          pcVar16 = *(code **)(*(int *)(iVar19 + 8) + 8);
          if (cVar6 != '\0') goto LAB_0c967caa;
LAB_0c967c92:
          if (*(char *)((int)unaff_r4 + 0x145) != '\0') goto LAB_0c967caa;
          uVar8 = 0;
          if (pcVar16 != (code *)0x0) {
            (*pcVar16)(*(undefined4 *)(iVar19 + 4),cVar6);
            cVar6 = *(char *)((int)unaff_r4 + 0x105);
            uVar8 = *(undefined1 *)((int)unaff_r4 + 0x145);
          }
        }
        func_0x0c983d1c(_DAT_0c967f14,_DAT_0c967f10,cVar6,uVar8);
      }
      if (*(char *)((int)unaff_r4 + 0x121) == '\0') {
        if (*(char *)((int)unaff_r4 + 0x161) != '\0') {
          uVar11 = unaff_r4[0x4e];
          goto LAB_0c967f3e;
        }
      }
      else {
        if (*(char *)((int)unaff_r4 + 0x105) == '\0') {
          *(undefined1 *)((int)unaff_r4 + 0x121) = 0;
        }
        else {
          uVar11 = unaff_r4[0x3e];
          if (unaff_r4[0x44] != uVar11) {
            fVar18 = (float)VectorUnsignedToFloat(unaff_r4[0x44],(byte)(in_fpscr >> 0x16) & 3);
            fVar18 = fRam0c9682b4 / fVar18;
            in_fpscr = in_fpscr & 0xfffffff;
            if (fVar18 < fRam0c9682b8) {
              uVar14 = 0xb;
LAB_0c968062:
              func_0x0c969798(unaff_r4 + 0x39,uVar14);
              func_0x0c967ac0(unaff_r4);
            }
            else {
              if (fVar18 < fRam0c9682bc) {
                uVar14 = 10;
                goto LAB_0c968062;
              }
              if (fVar18 < fRam0c9682c0) {
                uVar14 = 9;
                goto LAB_0c968062;
              }
              if (fVar18 < fRam0c9685e4) {
                uVar14 = 8;
                goto LAB_0c968062;
              }
              if (fVar18 < fRam0c9685e8) {
                uVar14 = 7;
                goto LAB_0c968062;
              }
              if (fRam0c9685f0 <= fVar18) {
                if (fVar18 < fRam0c9685f4) {
                  uVar14 = 5;
                  goto LAB_0c96860e;
                }
                func_0x0c969798(unaff_r4 + 0x39,5);
              }
              else {
                uVar14 = 6;
LAB_0c96860e:
                func_0x0c969798(unaff_r4 + 0x39,uVar14);
              }
              puVar13 = unaff_r4 + 0x39;
              iVar19 = func_0x0c9698a8(puVar13,(int)&uStack_34 + 3);
              if ((-1 < iVar19) && (iVar19 = func_0x0c969a8c(puVar13,&uStack_30), -1 < iVar19)) {
                if ((uStack_34._3_1_ == '\x02') && ((uStack_30 & 0xfb) == 0)) {
                  uVar14 = func_0x0c969874(puVar13);
                  iVar19 = func_0x0c96990c(puVar13);
                  if (iVar19 < 0) goto LAB_0c96806c;
                  func_0x0ca545cc(uVar14);
                }
                iVar19 = func_0x0c9698d0(puVar13,3);
                if (-1 < iVar19) {
                  func_0x0ca545cc(200);
                }
              }
            }
LAB_0c96806c:
            unaff_r4[0x4a] = 0;
            unaff_r4[0x4b] = 0;
            uVar11 = unaff_r4[0x44];
          }
          unaff_r4[0x3e] = uVar11;
          unaff_r4[0x49] = uVar11;
          *(undefined1 *)((int)unaff_r4 + 0x121) = 0;
          if ((*(char *)(unaff_r4 + 0x13) != '\0') && (*(char *)((int)unaff_r4 + 0x4e) != '\0')) {
            *(char *)(unaff_r4 + 0x14) = (char)((uint)unaff_r4[0x10] / uVar11);
            if (*(char *)(unaff_r4 + 0x19) != '\0') {
              unaff_r4[0x18] = unaff_r4[0x10];
              *(undefined1 *)(unaff_r4 + 0x19) = 0;
            }
          }
          if ((*(char *)(unaff_r4 + 0x2f) != '\0') && (*(char *)((int)unaff_r4 + 0xbe) != '\0')) {
            *(char *)(unaff_r4 + 0x30) = (char)((uint)unaff_r4[0x2c] / uVar11);
            if (*(char *)(unaff_r4 + 0x35) != '\0') {
              unaff_r4[0x34] = unaff_r4[0x2c];
              *(undefined1 *)(unaff_r4 + 0x35) = 0;
            }
          }
        }
        uVar11 = unaff_r4[0x4e];
        if (*(char *)((int)unaff_r4 + 0x161) != '\0') {
LAB_0c967f3e:
          if (*(char *)((int)unaff_r4 + 0x145) == '\0') {
            *(undefined1 *)((int)unaff_r4 + 0x161) = 0;
          }
          else {
            if (unaff_r4[0x54] != uVar11) {
              fVar18 = (float)VectorUnsignedToFloat(unaff_r4[0x54],(byte)(in_fpscr >> 0x16) & 3);
              fVar18 = fRam0c967f28 / fVar18;
              in_fpscr = in_fpscr & 0xfffffff;
              if (fRam0c967f2c <= fVar18) {
                if (fVar18 < fRam0c9685d8) {
                  iVar19 = 1;
                  goto LAB_0c967f74;
                }
                if (fVar18 < fRam0c9685dc) {
                  iVar19 = 2;
                  goto LAB_0c967f74;
                }
                if (fVar18 < fRam0c9685e4) {
                  iVar19 = 3;
                  goto LAB_0c967f74;
                }
                if (fVar18 < fRam0c9685e8) {
                  iVar19 = 4;
                  goto LAB_0c967f74;
                }
                if (fVar18 < fRam0c9685f0) {
                  iVar19 = 5;
                  goto LAB_0c967f74;
                }
                uVar8 = 6;
              }
              else {
                iVar19 = 0;
LAB_0c967f74:
                uVar8 = *(undefined1 *)(_DAT_0c9682b0 + iVar19 * 8);
              }
              func_0x0c96997c(unaff_r4 + 0x39,uVar8);
              unaff_r4[0x5a] = 0;
              unaff_r4[0x5b] = 0;
              uVar11 = unaff_r4[0x54];
            }
            unaff_r4[0x4e] = uVar11;
            unaff_r4[0x59] = uVar11;
            *(undefined1 *)((int)unaff_r4 + 0x161) = 0;
            if ((*(char *)(unaff_r4 + 0x13) != '\0') && (*(char *)((int)unaff_r4 + 0x4f) != '\0')) {
              *(char *)(unaff_r4 + 0x14) = (char)((uint)unaff_r4[0x10] / uVar11);
              if (*(char *)(unaff_r4 + 0x19) != '\0') {
                unaff_r4[0x18] = unaff_r4[0x10];
                *(undefined1 *)(unaff_r4 + 0x19) = 0;
              }
            }
            if ((*(char *)(unaff_r4 + 0x2f) != '\0') && (*(char *)((int)unaff_r4 + 0xbf) != '\0')) {
              *(char *)(unaff_r4 + 0x30) = (char)((uint)unaff_r4[0x2c] / uVar11);
              if (*(char *)(unaff_r4 + 0x35) != '\0') {
                unaff_r4[0x34] = unaff_r4[0x2c];
                *(undefined1 *)(unaff_r4 + 0x35) = 0;
              }
            }
          }
        }
        func_0x0c983d1c(_DAT_0c967f14,_DAT_0c967f18,unaff_r4[0x3e],uVar11);
      }
      if ((*(char *)((int)unaff_r4 + 0x122) != '\0') || (*(char *)((int)unaff_r4 + 0x162) != '\0'))
      {
        uVar11 = 0;
        if (*(char *)((int)unaff_r4 + 0x105) != '\0') {
          uVar11 = (uint)unaff_r4[0x45] / (uint)unaff_r4[0x44];
        }
        unaff_r4[0x40] = uVar11;
        uVar7 = 0;
        if (*(char *)((int)unaff_r4 + 0x145) != '\0') {
          uVar7 = (uint)unaff_r4[0x55] / (uint)unaff_r4[0x54];
        }
        unaff_r4[0x50] = uVar7;
        if (*(char *)((int)unaff_r4 + 0x122) != '\0') {
          if (uVar11 == 0) {
            func_0x0c969b84(unaff_r4 + 0x39);
            *(undefined1 *)(unaff_r4 + 0x41) = 0;
          }
          else if (*(char *)(unaff_r4 + 0x41) == '\0') {
            *(undefined1 *)(unaff_r4 + 0x41) = 1;
            func_0x0c969b84(unaff_r4 + 0x39);
          }
          *(undefined1 *)((int)unaff_r4 + 0x122) = 0;
        }
        puVar13 = unaff_r4 + 0x39;
        if (*(char *)((int)unaff_r4 + 0x162) != '\0') {
          if (unaff_r4[0x50] == 0) {
            func_0x0c969c40(puVar13,0);
            *(undefined1 *)(unaff_r4 + 0x51) = 0;
          }
          else if (*(char *)(unaff_r4 + 0x51) == '\0') {
            *(undefined1 *)(unaff_r4 + 0x51) = 1;
            func_0x0c969c40(puVar13);
          }
          *(undefined1 *)((int)unaff_r4 + 0x162) = 0;
        }
        unaff_r4[0x3f] = unaff_r4[0x45];
        unaff_r4[0x4f] = unaff_r4[0x55];
        if ((*(char *)(unaff_r4 + 0x41) == '\0') && (*(char *)(unaff_r4 + 0x51) == '\0')) {
          *(undefined1 *)(unaff_r4 + 0x72) = 0;
          func_0x0c969b30(puVar13,0);
          unaff_r4[0x6c] = 0;
          unaff_r4[0x6d] = 0;
          func_0x0ca6c348(0,unaff_r4 + 0x66);
        }
        else {
          func_0x0c969b30(puVar13,0);
          uVar7 = unaff_r4[0x40];
          uVar11 = unaff_r4[0x50];
          if ((uVar7 == 0) || (uVar11 == 0)) {
            iVar19 = (uVar7 + uVar11) * 8;
          }
          else {
            uVar9 = uVar7;
            if (uVar7 < uVar11) {
              uVar9 = uVar11;
            }
            iVar19 = uVar9 << 4;
          }
          unaff_r4[0x6c] = uVar7 + uVar11;
          unaff_r4[0x6d] = iVar19;
          func_0x0c969cfc(puVar13);
          func_0x0c969b30(puVar13,1);
          uVar11 = unaff_r4[0x3f];
          if (uVar11 <= (uint)unaff_r4[0x4f]) {
            uVar11 = unaff_r4[0x4f];
          }
          fVar18 = (float)VectorUnsignedToFloat(uVar11,(byte)(in_fpscr >> 0x16) & 3);
          uVar11 = (uint)(0.0 < fVar18 * 5.0) * (int)(fVar18 * 5.0);
          uVar1 = (ulonglong)_DAT_0c967f24;
          unaff_r4[0x6f] = (uint)(0.0 < fVar18 * 8.0) * (int)(fVar18 * 8.0);
          unaff_r4[0x6e] = uVar11;
          func_0x0ca6c144(0,unaff_r4 + 0x66,_DAT_0c967f1c,unaff_r4,(uint)(uVar1 * uVar11 >> 0x25),0)
          ;
          if (*(char *)(unaff_r4 + 0x72) == '\0') {
            *(undefined1 *)(unaff_r4 + 0x72) = 1;
            func_0x0c969d30(puVar13);
          }
        }
        func_0x0c983d1c(_DAT_0c967f14,_DAT_0c967f20,unaff_r4[0x6c],unaff_r4[0x6d],unaff_r4[0x3f],
                        unaff_r4[0x40],unaff_r4[0x4f],unaff_r4[0x50]);
      }
      iVar19 = 0;
      if (*(char *)((int)unaff_r4 + 0x123) == '\0') goto LAB_0c9682ea;
      uVar14 = unaff_r4[0x47];
      switch(uVar14) {
      case 2:
        iVar19 = func_0x0c9697fc(unaff_r4 + 0x39,3);
        break;
      default:
        iVar19 = -0x16;
        goto code_r0x0c9682d8;
      case 4:
        iVar19 = func_0x0c9697fc(unaff_r4 + 0x39,2);
        break;
      case 8:
        iVar19 = func_0x0c9697fc(unaff_r4 + 0x39,1);
        break;
      case 0x10:
        iVar19 = func_0x0c9697fc(unaff_r4 + 0x39,0);
      }
      if ((-1 < iVar19) && (iVar19 = func_0x0c9697d4(unaff_r4 + 0x39,&uStack_30), -1 < iVar19)) {
        if ((uStack_30 & 0xff) < 4) {
          iVar19 = 0;
          unaff_r4[0x12] = *(undefined4 *)(iRam0c9685e0 + (uStack_30 & 0xff) * 4);
        }
        else {
          iVar19 = -0x16;
        }
      }
      uVar14 = unaff_r4[0x47];
code_r0x0c9682d8:
      uVar4 = _DAT_0c9685cc;
      uVar3 = _DAT_0c9685c8;
      unaff_r4[0x42] = uVar14;
      *(undefined1 *)((int)unaff_r4 + 0x123) = 0;
      func_0x0c983d1c(uVar4,uVar3);
LAB_0c9682ea:
      if (*(char *)((int)unaff_r4 + 0x1f1) != '\0') {
        func_0x0c983d1c(_DAT_0c9685cc,_DAT_0c9685d4);
        func_0x0c969dd0(unaff_r4 + 0x39);
        func_0x0ca61a5c(2,&uStack_30);
        *(undefined1 *)((int)unaff_r4 + 0x1f1) = 0;
        iVar5 = (int)piStack_2c +
                (((((int)piStack_2c << 5 | uStack_30 >> 0x1b) - (int)piStack_2c) -
                 (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
        uVar11 = (int)((longlong)_DAT_0c9685ec * (longlong)iStack_28 >> 0x26) - (iStack_28 >> 0x1f);
        unaff_r4[0x5e] = uStack_30 * 1000000 + uVar11;
        unaff_r4[0x60] = 0;
        unaff_r4[0x61] = 0;
        unaff_r4[0x62] = 0;
        unaff_r4[99] = 0;
        unaff_r4[0x76] = 0;
        unaff_r4[0x77] = 0;
        unaff_r4[0x5f] =
             (int)piStack_2c +
             ((int)uVar11 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar11) +
             (((iVar5 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar5) -
             (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
             (uint)CARRY4(uStack_30 * 999999,uStack_30);
      }
      *(undefined8 *)(unaff_r4 + 0x74) = uRam0c9685c0;
      iVar5 = func_0x0c96a4a4(unaff_r4 + 0x7e,*(undefined1 *)(unaff_r4 + 0x13),
                              *(undefined1 *)(unaff_r4 + 0x2f),unaff_r4[0x6f]);
      ExclusiveAccess(puVar15);
      bVar17 = *puVar15 != (*puVar15 & 0x7fffffff);
      if (!bVar17) {
        *puVar15 = 0x7fffffff;
        iVar5 = 0;
      }
      if (bVar17 || iVar5 != 0) {
        func_0x0ca67ffc(puVar15);
      }
      iVar5 = 0;
      puVar13 = unaff_r4;
      if (*(char *)(unaff_r4 + 0x13) == '\0') goto LAB_0c968348;
      while( true ) {
        puVar13 = unaff_r4;
        if (unaff_r4[0x18] != 0) {
          (*(code *)unaff_r4[4])(unaff_r4[7]);
          func_0x0c983d1c(_DAT_0c9685cc,_DAT_0c9685d0,iVar5,unaff_r4[0x18]);
        }
LAB_0c968348:
        puVar13[0x18] = 0;
        if (iVar5 != 0) break;
        unaff_r4 = puVar13 + 0x1c;
        iVar5 = 1;
        if (*(char *)(puVar13 + 0x2f) == '\0') {
          puVar13[0x34] = 0;
          return iVar19;
        }
      }
      return iVar19;
    }
    uVar11 = *(uint *)(*piVar12 + 0x34);
    if (*puVar15 == 0x7fffffff) goto LAB_0c967c08;
    bVar17 = false;
  } while( true );
}


