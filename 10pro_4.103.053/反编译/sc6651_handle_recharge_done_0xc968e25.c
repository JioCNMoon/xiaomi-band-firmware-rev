// sc6651_handle_recharge_done @ 0xc968e25  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sc6651_handle_recharge_done(undefined4 *param_1,undefined4 param_2,int param_3)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 *unaff_r4;
  uint *puVar15;
  code *pcVar16;
  uint *unaff_r8;
  bool bVar17;
  uint in_fpscr;
  float fVar18;
  char cStack_31;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_1c;
  
  if (param_1 == (undefined4 *)0x0) {
    func_0x0ca3dfe4(_DAT_0c969088,0xbc7,0);
LAB_0c96900a:
    *(undefined1 *)((int)unaff_r4 + 0x161) = 1;
LAB_0c968fe4:
    iVar5 = func_0x0c967930(unaff_r4);
LAB_0c968f78:
    ExclusiveAccess(unaff_r8);
    bVar17 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
    if (!bVar17) {
      *unaff_r8 = 0x7fffffff;
      iVar5 = 0;
    }
    if (bVar17 || iVar5 != 0) {
      func_0x0ca67ffc(unaff_r8);
    }
    piVar12 = _DAT_0c967f0c;
    if (*(char *)(unaff_r4 + 0x72) == '\0') {
      iVar5 = 0;
      if (unaff_r4[0x74] != 0 || unaff_r4[0x75] != 0) {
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
          if (((bVar17) || (iVar5 = func_0x0ca67ca8(puVar15), -1 < iVar5)) ||
             ((iVar5 != -4 && (iVar5 != -0x7d)))) {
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
                  puVar14 = unaff_r4 + 0x39;
                  uVar13 = func_0x0c969874(puVar14);
                  iVar5 = func_0x0c969a8c(puVar14,&uStack_30);
                  if (-1 < iVar5) {
                    if ((uStack_30 & 0xff) == 0) {
                      iVar5 = func_0x0c969ec8(puVar14);
                      if (iVar5 < 0) goto LAB_0c967c70;
                      func_0x0ca545cc(uVar13);
                    }
                    func_0x0c9698d0(puVar14,0);
                  }
                }
                else {
                  puVar14 = unaff_r4 + 0x39;
                  iVar5 = func_0x0c9697fc(puVar14,*(undefined1 *)**(undefined4 **)unaff_r4[0x38]);
                  if (((-1 < iVar5) && (iVar5 = func_0x0c9697d4(puVar14,&uStack_30), -1 < iVar5)) &&
                     ((uStack_30 & 0xff) < 4)) {
                    unaff_r4[0x12] = *(undefined4 *)(_DAT_0c9682c8 + (uStack_30 & 0xff) * 4);
                  }
                  pbVar10 = (byte *)**(undefined4 **)unaff_r4[0x38];
                  if (pbVar10[1] != 0xff) {
                    func_0x0c969838(puVar14);
                    pbVar10 = (byte *)**(undefined4 **)unaff_r4[0x38];
                  }
                  if (*pbVar10 < 4) {
                    uVar13 = *(undefined4 *)(_DAT_0c9682cc + (uint)*pbVar10 * 4);
                  }
                  else {
                    uVar13 = 0xffffffea;
                  }
                  unaff_r4[0x47] = uVar13;
                  unaff_r4[0x42] = uVar13;
                  func_0x0ca61a5c(2,&uStack_30);
                  iVar5 = iStack_2c +
                          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                           (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17)
                          + (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
                  uVar11 = (int)((longlong)_DAT_0c9682d0 * (longlong)iStack_28 >> 0x26) -
                           (iStack_28 >> 0x1f);
                  unaff_r4[0x4c] = uStack_30 * 1000000 + uVar11;
                  unaff_r4[0x4d] =
                       iStack_2c +
                       (((iVar5 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar5) -
                       (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
                       (uint)CARRY4(uStack_30 * 999999,uStack_30) +
                       ((int)uVar11 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar11);
                  if (*(char *)(unaff_r4 + 0x43) == '\0') goto LAB_0c967c3e;
                  func_0x0c967ac0(unaff_r4);
                }
LAB_0c967c70:
                cVar6 = *(char *)(unaff_r4 + 0x43);
                *(char *)((int)unaff_r4 + 0x105) = cVar6;
              }
              *(undefined1 *)(unaff_r4 + 0x48) = 0;
              if (*(char *)(unaff_r4 + 0x58) == '\0') {
                iVar5 = unaff_r4[0x38];
                pcVar16 = *(code **)(*(int *)(iVar5 + 8) + 8);
                if (cVar6 == '\0') goto LAB_0c967c92;
LAB_0c967caa:
                if (pcVar16 != (code *)0x0) {
                  (*pcVar16)(*(undefined4 *)(iVar5 + 4),1);
                  cVar6 = *(char *)((int)unaff_r4 + 0x105);
                }
                uVar7 = *(undefined1 *)((int)unaff_r4 + 0x145);
              }
              else {
LAB_0c967e74:
                if (*(char *)((int)unaff_r4 + 0x145) != *(char *)(unaff_r4 + 0x53)) {
                  if (*(char *)(unaff_r4 + 0x53) == '\0') {
                    unaff_r4[0x54] = 0;
                    unaff_r4[0x4e] = 0;
LAB_0c967e96:
                    puVar14 = unaff_r4 + 0x39;
                    iVar5 = func_0x0c969874(puVar14);
                    iVar4 = func_0x0c9698a8(puVar14,&uStack_30);
                    if (-1 < iVar4) {
                      uVar11 = uStack_30 & 0xff;
                      if (uVar11 == 2) {
                        iVar4 = func_0x0c96990c(puVar14);
                        if (iVar4 < 0) goto LAB_0c967eea;
                        uVar11 = uStack_30 & 0xff;
                      }
                      if (uVar11 == 0) {
                        uVar13 = func_0x0c969a58(puVar14);
                        iVar4 = func_0x0c969ec8(puVar14,0);
                        if (iVar4 < 0) goto LAB_0c967eea;
                        func_0x0ca545cc(uVar13);
                      }
                      iVar4 = func_0x0c969ab4(puVar14,0);
                      if ((-1 < iVar4) && ((uStack_30 & 0xff) == 2)) {
                        func_0x0ca545cc(iVar5 << 1);
                        func_0x0c969944(puVar14);
                      }
                    }
                  }
                  else {
                    puVar14 = unaff_r4 + 0x39;
                    iVar5 = func_0x0c9699e0(puVar14,*(undefined1 *)(**(int **)unaff_r4[0x38] + 2));
                    if (((-1 < iVar5) && (iVar5 = func_0x0c9699b8(puVar14,&uStack_30), -1 < iVar5))
                       && ((uStack_30 & 0xff) < 4)) {
                      unaff_r4[0x2e] = *(undefined4 *)(_DAT_0c9682c4 + (uStack_30 & 0xff) * 4);
                    }
                    if (*(char *)(**(int **)unaff_r4[0x38] + 3) != -1) {
                      func_0x0c969a1c(puVar14);
                    }
                    func_0x0ca61a5c(2,&uStack_30);
                    iVar5 = iStack_2c +
                            ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                             (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 |
                            uStack_30 * 0x1f >> 0x17) + (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
                    uVar11 = (int)((longlong)_DAT_0c9682d0 * (longlong)iStack_28 >> 0x26) -
                             (iStack_28 >> 0x1f);
                    unaff_r4[0x5c] = uStack_30 * 1000000 + uVar11;
                    unaff_r4[0x5d] =
                         iStack_2c +
                         (((iVar5 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar5) -
                         (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
                         (uint)CARRY4(uStack_30 * 999999,uStack_30) +
                         ((int)uVar11 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar11);
                    if (*(char *)(unaff_r4 + 0x53) == '\0') goto LAB_0c967e96;
                    iVar5 = func_0x0c9698a8(puVar14,&cStack_31);
                    if ((-1 < iVar5) && (iVar5 = func_0x0c969a8c(puVar14,&uStack_30), -1 < iVar5)) {
                      if ((cStack_31 == '\x02') && ((uStack_30 & 0xfb) == 0)) {
                        uVar13 = func_0x0c969874(puVar14);
                        iVar5 = func_0x0c96990c(puVar14);
                        if (iVar5 < 0) goto LAB_0c967eea;
                        func_0x0ca545cc(uVar13);
                      }
                      iVar5 = func_0x0c969ab4(puVar14,0xc);
                      if (-1 < iVar5) {
                        func_0x0ca545cc(200);
                      }
                    }
                  }
LAB_0c967eea:
                  *(undefined1 *)((int)unaff_r4 + 0x145) = *(undefined1 *)(unaff_r4 + 0x53);
                }
                iVar5 = unaff_r4[0x38];
                *(undefined1 *)(unaff_r4 + 0x58) = 0;
                cVar6 = *(char *)((int)unaff_r4 + 0x105);
                pcVar16 = *(code **)(*(int *)(iVar5 + 8) + 8);
                if (cVar6 != '\0') goto LAB_0c967caa;
LAB_0c967c92:
                if (*(char *)((int)unaff_r4 + 0x145) != '\0') goto LAB_0c967caa;
                uVar7 = 0;
                if (pcVar16 != (code *)0x0) {
                  (*pcVar16)(*(undefined4 *)(iVar5 + 4),cVar6);
                  cVar6 = *(char *)((int)unaff_r4 + 0x105);
                  uVar7 = *(undefined1 *)((int)unaff_r4 + 0x145);
                }
              }
              func_0x0c983d1c(_DAT_0c967f14,_DAT_0c967f10,cVar6,uVar7);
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
                  fVar18 = (float)VectorUnsignedToFloat(unaff_r4[0x44],(byte)(in_fpscr >> 0x16) & 3)
                  ;
                  fVar18 = fRam0c9682b4 / fVar18;
                  in_fpscr = in_fpscr & 0xfffffff;
                  if (fVar18 < fRam0c9682b8) {
                    uVar13 = 0xb;
LAB_0c968062:
                    func_0x0c969798(unaff_r4 + 0x39,uVar13);
                    func_0x0c967ac0(unaff_r4);
                  }
                  else {
                    if (fVar18 < fRam0c9682bc) {
                      uVar13 = 10;
                      goto LAB_0c968062;
                    }
                    if (fVar18 < fRam0c9682c0) {
                      uVar13 = 9;
                      goto LAB_0c968062;
                    }
                    if (fVar18 < fRam0c9685e4) {
                      uVar13 = 8;
                      goto LAB_0c968062;
                    }
                    if (fVar18 < fRam0c9685e8) {
                      uVar13 = 7;
                      goto LAB_0c968062;
                    }
                    if (fRam0c9685f0 <= fVar18) {
                      if (fVar18 < fRam0c9685f4) {
                        uVar13 = 5;
                        goto LAB_0c96860e;
                      }
                      func_0x0c969798(unaff_r4 + 0x39,5);
                    }
                    else {
                      uVar13 = 6;
LAB_0c96860e:
                      func_0x0c969798(unaff_r4 + 0x39,uVar13);
                    }
                    puVar14 = unaff_r4 + 0x39;
                    iVar5 = func_0x0c9698a8(puVar14,&cStack_31);
                    if ((-1 < iVar5) && (iVar5 = func_0x0c969a8c(puVar14,&uStack_30), -1 < iVar5)) {
                      if ((cStack_31 == '\x02') && ((uStack_30 & 0xfb) == 0)) {
                        uVar13 = func_0x0c969874(puVar14);
                        iVar5 = func_0x0c96990c(puVar14);
                        if (iVar5 < 0) goto LAB_0c96806c;
                        func_0x0ca545cc(uVar13);
                      }
                      iVar5 = func_0x0c9698d0(puVar14,3);
                      if (-1 < iVar5) {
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
                if ((*(char *)(unaff_r4 + 0x13) != '\0') &&
                   (*(char *)((int)unaff_r4 + 0x4e) != '\0')) {
                  *(char *)(unaff_r4 + 0x14) = (char)((uint)unaff_r4[0x10] / uVar11);
                  if (*(char *)(unaff_r4 + 0x19) != '\0') {
                    unaff_r4[0x18] = unaff_r4[0x10];
                    *(undefined1 *)(unaff_r4 + 0x19) = 0;
                  }
                }
                if ((*(char *)(unaff_r4 + 0x2f) != '\0') &&
                   (*(char *)((int)unaff_r4 + 0xbe) != '\0')) {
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
                    fVar18 = (float)VectorUnsignedToFloat
                                              (unaff_r4[0x54],(byte)(in_fpscr >> 0x16) & 3);
                    fVar18 = fRam0c967f28 / fVar18;
                    in_fpscr = in_fpscr & 0xfffffff;
                    if (fRam0c967f2c <= fVar18) {
                      if (fVar18 < fRam0c9685d8) {
                        iVar5 = 1;
                        goto LAB_0c967f74;
                      }
                      if (fVar18 < fRam0c9685dc) {
                        iVar5 = 2;
                        goto LAB_0c967f74;
                      }
                      if (fVar18 < fRam0c9685e4) {
                        iVar5 = 3;
                        goto LAB_0c967f74;
                      }
                      if (fVar18 < fRam0c9685e8) {
                        iVar5 = 4;
                        goto LAB_0c967f74;
                      }
                      if (fVar18 < fRam0c9685f0) {
                        iVar5 = 5;
                        goto LAB_0c967f74;
                      }
                      uVar7 = 6;
                    }
                    else {
                      iVar5 = 0;
LAB_0c967f74:
                      uVar7 = *(undefined1 *)(_DAT_0c9682b0 + iVar5 * 8);
                    }
                    func_0x0c96997c(unaff_r4 + 0x39,uVar7);
                    unaff_r4[0x5a] = 0;
                    unaff_r4[0x5b] = 0;
                    uVar11 = unaff_r4[0x54];
                  }
                  unaff_r4[0x4e] = uVar11;
                  unaff_r4[0x59] = uVar11;
                  *(undefined1 *)((int)unaff_r4 + 0x161) = 0;
                  if ((*(char *)(unaff_r4 + 0x13) != '\0') &&
                     (*(char *)((int)unaff_r4 + 0x4f) != '\0')) {
                    *(char *)(unaff_r4 + 0x14) = (char)((uint)unaff_r4[0x10] / uVar11);
                    if (*(char *)(unaff_r4 + 0x19) != '\0') {
                      unaff_r4[0x18] = unaff_r4[0x10];
                      *(undefined1 *)(unaff_r4 + 0x19) = 0;
                    }
                  }
                  if ((*(char *)(unaff_r4 + 0x2f) != '\0') &&
                     (*(char *)((int)unaff_r4 + 0xbf) != '\0')) {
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
            if ((*(char *)((int)unaff_r4 + 0x122) != '\0') ||
               (*(char *)((int)unaff_r4 + 0x162) != '\0')) {
              uVar11 = 0;
              if (*(char *)((int)unaff_r4 + 0x105) != '\0') {
                uVar11 = (uint)unaff_r4[0x45] / (uint)unaff_r4[0x44];
              }
              unaff_r4[0x40] = uVar11;
              uVar8 = 0;
              if (*(char *)((int)unaff_r4 + 0x145) != '\0') {
                uVar8 = (uint)unaff_r4[0x55] / (uint)unaff_r4[0x54];
              }
              unaff_r4[0x50] = uVar8;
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
              puVar14 = unaff_r4 + 0x39;
              if (*(char *)((int)unaff_r4 + 0x162) != '\0') {
                if (unaff_r4[0x50] == 0) {
                  func_0x0c969c40(puVar14,0);
                  *(undefined1 *)(unaff_r4 + 0x51) = 0;
                }
                else if (*(char *)(unaff_r4 + 0x51) == '\0') {
                  *(undefined1 *)(unaff_r4 + 0x51) = 1;
                  func_0x0c969c40(puVar14);
                }
                *(undefined1 *)((int)unaff_r4 + 0x162) = 0;
              }
              unaff_r4[0x3f] = unaff_r4[0x45];
              unaff_r4[0x4f] = unaff_r4[0x55];
              if ((*(char *)(unaff_r4 + 0x41) == '\0') && (*(char *)(unaff_r4 + 0x51) == '\0')) {
                *(undefined1 *)(unaff_r4 + 0x72) = 0;
                func_0x0c969b30(puVar14,0);
                unaff_r4[0x6c] = 0;
                unaff_r4[0x6d] = 0;
                func_0x0ca6c348(0,unaff_r4 + 0x66);
              }
              else {
                func_0x0c969b30(puVar14,0);
                uVar8 = unaff_r4[0x40];
                uVar11 = unaff_r4[0x50];
                if ((uVar8 == 0) || (uVar11 == 0)) {
                  iVar5 = (uVar8 + uVar11) * 8;
                }
                else {
                  uVar9 = uVar8;
                  if (uVar8 < uVar11) {
                    uVar9 = uVar11;
                  }
                  iVar5 = uVar9 << 4;
                }
                unaff_r4[0x6c] = uVar8 + uVar11;
                unaff_r4[0x6d] = iVar5;
                func_0x0c969cfc(puVar14);
                func_0x0c969b30(puVar14,1);
                uVar11 = unaff_r4[0x3f];
                if (uVar11 <= (uint)unaff_r4[0x4f]) {
                  uVar11 = unaff_r4[0x4f];
                }
                fVar18 = (float)VectorUnsignedToFloat(uVar11,(byte)(in_fpscr >> 0x16) & 3);
                uVar11 = (uint)(0.0 < fVar18 * 5.0) * (int)(fVar18 * 5.0);
                uVar1 = (ulonglong)_DAT_0c967f24;
                unaff_r4[0x6f] = (uint)(0.0 < fVar18 * 8.0) * (int)(fVar18 * 8.0);
                unaff_r4[0x6e] = uVar11;
                func_0x0ca6c144(0,unaff_r4 + 0x66,_DAT_0c967f1c,unaff_r4,
                                (uint)(uVar1 * uVar11 >> 0x25),0);
                if (*(char *)(unaff_r4 + 0x72) == '\0') {
                  *(undefined1 *)(unaff_r4 + 0x72) = 1;
                  func_0x0c969d30(puVar14);
                }
              }
              func_0x0c983d1c(_DAT_0c967f14,_DAT_0c967f20,unaff_r4[0x6c],unaff_r4[0x6d],
                              unaff_r4[0x3f],unaff_r4[0x40],unaff_r4[0x4f],unaff_r4[0x50]);
            }
            iVar5 = 0;
            if (*(char *)((int)unaff_r4 + 0x123) == '\0') goto LAB_0c9682ea;
            uVar13 = unaff_r4[0x47];
            switch(uVar13) {
            case 2:
              iVar5 = func_0x0c9697fc(unaff_r4 + 0x39,3);
              break;
            default:
              iVar5 = -0x16;
              goto code_r0x0c9682d8;
            case 4:
              iVar5 = func_0x0c9697fc(unaff_r4 + 0x39,2);
              break;
            case 8:
              iVar5 = func_0x0c9697fc(unaff_r4 + 0x39,1);
              break;
            case 0x10:
              iVar5 = func_0x0c9697fc(unaff_r4 + 0x39,0);
            }
            if ((-1 < iVar5) && (iVar5 = func_0x0c9697d4(unaff_r4 + 0x39,&uStack_30), -1 < iVar5)) {
              if ((uStack_30 & 0xff) < 4) {
                iVar5 = 0;
                unaff_r4[0x12] = *(undefined4 *)(iRam0c9685e0 + (uStack_30 & 0xff) * 4);
              }
              else {
                iVar5 = -0x16;
              }
            }
            uVar13 = unaff_r4[0x47];
code_r0x0c9682d8:
            uVar3 = _DAT_0c9685cc;
            uVar2 = _DAT_0c9685c8;
            unaff_r4[0x42] = uVar13;
            *(undefined1 *)((int)unaff_r4 + 0x123) = 0;
            func_0x0c983d1c(uVar3,uVar2);
LAB_0c9682ea:
            if (*(char *)((int)unaff_r4 + 0x1f1) != '\0') {
              func_0x0c983d1c(_DAT_0c9685cc,_DAT_0c9685d4);
              func_0x0c969dd0(unaff_r4 + 0x39);
              func_0x0ca61a5c(2,&uStack_30);
              *(undefined1 *)((int)unaff_r4 + 0x1f1) = 0;
              iVar4 = iStack_2c +
                      ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                       (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
                      (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
              uVar11 = (int)((longlong)_DAT_0c9685ec * (longlong)iStack_28 >> 0x26) -
                       (iStack_28 >> 0x1f);
              unaff_r4[0x5e] = uStack_30 * 1000000 + uVar11;
              unaff_r4[0x60] = 0;
              unaff_r4[0x61] = 0;
              unaff_r4[0x62] = 0;
              unaff_r4[99] = 0;
              unaff_r4[0x76] = 0;
              unaff_r4[0x77] = 0;
              unaff_r4[0x5f] =
                   iStack_2c +
                   (((iVar4 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar4) -
                   (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
                   (uint)CARRY4(uStack_30 * 999999,uStack_30) +
                   ((int)uVar11 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar11);
            }
            *(undefined8 *)(unaff_r4 + 0x74) = uRam0c9685c0;
            iVar4 = func_0x0c96a4a4(unaff_r4 + 0x7e,*(undefined1 *)(unaff_r4 + 0x13),
                                    *(undefined1 *)(unaff_r4 + 0x2f),unaff_r4[0x6f]);
            ExclusiveAccess(puVar15);
            bVar17 = *puVar15 != (*puVar15 & 0x7fffffff);
            if (!bVar17) {
              *puVar15 = 0x7fffffff;
              iVar4 = 0;
            }
            if (bVar17 || iVar4 != 0) {
              func_0x0ca67ffc(puVar15);
            }
            iVar4 = 0;
            puVar14 = unaff_r4;
            if (*(char *)(unaff_r4 + 0x13) == '\0') goto LAB_0c968348;
            while( true ) {
              puVar14 = unaff_r4;
              if (unaff_r4[0x18] != 0) {
                (*(code *)unaff_r4[4])(unaff_r4[7]);
                func_0x0c983d1c(_DAT_0c9685cc,_DAT_0c9685d0,iVar4,unaff_r4[0x18]);
              }
LAB_0c968348:
              puVar14[0x18] = 0;
              if (iVar4 != 0) break;
              unaff_r4 = puVar14 + 0x1c;
              iVar4 = 1;
              if (*(char *)(puVar14 + 0x2f) == '\0') {
                puVar14[0x34] = 0;
                return iVar5;
              }
            }
            return iVar5;
          }
          uVar11 = *(uint *)(*piVar12 + 0x34);
          if (*puVar15 == 0x7fffffff) goto LAB_0c967c08;
          bVar17 = false;
        } while( true );
      }
    }
    else {
      iVar5 = 0;
    }
  }
  else {
    func_0x0c983d1c(_DAT_0c969080,_DAT_0c96907c,*param_1,param_3);
    uVar11 = (uint)*(byte *)(param_1 + 0x1b);
    unaff_r4 = param_1 + uVar11 * -0x1c;
    if (uVar11 == 0) {
      unaff_r8 = unaff_r4 + 0x78;
      uVar11 = *(uint *)(*_DAT_0c969084 + 0x34);
      bVar17 = *unaff_r8 == 0x7fffffff;
      piVar12 = _DAT_0c969084;
      if (!bVar17) goto LAB_0c968eec;
LAB_0c968ee4:
      bVar17 = (bool)hasExclusiveAccess(unaff_r8);
      if (bVar17) {
        *unaff_r8 = uVar11;
      }
LAB_0c968eec:
      do {
        if (bVar17) {
LAB_0c968ef0:
          *(char *)(param_1 + 0x13) = (char)param_3;
          cVar6 = *(char *)(unaff_r4 + 0x13);
          unaff_r4[0x74] = 1;
          unaff_r4[0x75] = 0;
          *(char *)(unaff_r4 + 0x43) = cVar6;
          *(undefined1 *)(unaff_r4 + 0x48) = 1;
          *(undefined1 *)((int)unaff_r4 + 0x1f1) = 1;
          if (param_3 != 0) {
            param_1[0x10] = *(undefined4 *)(param_1[0x1a] + 0x20);
            uVar13 = *(undefined4 *)(param_1[0x1a] + 0x14);
            *(undefined1 *)(param_1 + 0x14) = 0;
            param_1[0x11] = uVar13;
            cVar6 = *(char *)(unaff_r4 + 0x13);
          }
          if ((cVar6 == '\0') || (*(char *)((int)unaff_r4 + 0x4e) == '\0')) {
            if ((*(char *)(unaff_r4 + 0x2f) != '\0') && (*(char *)((int)unaff_r4 + 0xbe) != '\0')) {
              uVar11 = 0xffffffff;
              goto LAB_0c968f48;
            }
          }
          else {
            uVar11 = unaff_r4[0x10];
            if ((*(char *)(unaff_r4 + 0x2f) != '\0') && (*(char *)((int)unaff_r4 + 0xbe) != '\0')) {
LAB_0c968f48:
              if ((uint)unaff_r4[0x2c] <= uVar11) {
                uVar11 = unaff_r4[0x2c];
              }
            }
            if (uVar11 != 0xffffffff) {
              if (unaff_r4[0x44] == uVar11) {
                *(undefined1 *)((int)unaff_r4 + 0x121) = 1;
              }
              else {
                unaff_r4[0x44] = uVar11;
                *(undefined1 *)((int)unaff_r4 + 0x121) = 1;
                func_0x0c9679f8(unaff_r4);
                *(undefined1 *)((int)unaff_r4 + 0x1f1) = 1;
              }
            }
          }
          iVar5 = func_0x0c9679f8(unaff_r4);
          goto LAB_0c968f78;
        }
        piStack_1c = piVar12;
        iVar5 = func_0x0ca67ca8(unaff_r8);
        if ((-1 < iVar5) || ((iVar5 != -4 && (iVar5 != -0x7d)))) goto LAB_0c968ef0;
        uVar11 = *(uint *)(*piStack_1c + 0x34);
        piVar12 = piStack_1c;
        if (*unaff_r8 == 0x7fffffff) goto LAB_0c968ee4;
        bVar17 = false;
      } while( true );
    }
    if (uVar11 == 1) {
      unaff_r8 = unaff_r4 + 0x78;
      uVar11 = *(uint *)(*_DAT_0c969084 + 0x34);
      bVar17 = *unaff_r8 == 0x7fffffff;
      piVar12 = _DAT_0c969084;
      if (!bVar17) goto LAB_0c968e76;
LAB_0c968e6e:
      bVar17 = (bool)hasExclusiveAccess(unaff_r8);
      if (bVar17) {
        *unaff_r8 = uVar11;
      }
LAB_0c968e76:
      do {
        if (bVar17) {
LAB_0c968e7a:
          *(char *)(param_1 + 0x13) = (char)param_3;
          cVar6 = *(char *)(unaff_r4 + 0x2f);
          unaff_r4[0x74] = 1;
          unaff_r4[0x75] = 0;
          *(char *)(unaff_r4 + 0x53) = cVar6;
          *(undefined1 *)(unaff_r4 + 0x58) = 1;
          *(undefined1 *)((int)unaff_r4 + 0x1f1) = 1;
          if (param_3 != 0) {
            param_1[0x10] = *(undefined4 *)(param_1[0x1a] + 0x20);
            uVar13 = *(undefined4 *)(param_1[0x1a] + 0x14);
            *(undefined1 *)(param_1 + 0x14) = 0;
            param_1[0x11] = uVar13;
            cVar6 = *(char *)(unaff_r4 + 0x2f);
          }
          if ((*(char *)(unaff_r4 + 0x13) == '\0') || (*(char *)((int)unaff_r4 + 0x4f) == '\0')) {
            if ((cVar6 == '\0') || (*(char *)((int)unaff_r4 + 0xbf) == '\0')) goto LAB_0c968fe4;
            uVar11 = 0xffffffff;
LAB_0c968fba:
            if ((uint)unaff_r4[0x2c] <= uVar11) {
              uVar11 = unaff_r4[0x2c];
            }
          }
          else {
            uVar11 = unaff_r4[0x10];
            if ((cVar6 != '\0') && (*(char *)((int)unaff_r4 + 0xbf) != '\0')) goto LAB_0c968fba;
          }
          if (uVar11 == 0xffffffff) goto LAB_0c968fe4;
          if (unaff_r4[0x54] == uVar11) goto LAB_0c96900a;
          unaff_r4[0x54] = uVar11;
          *(undefined1 *)((int)unaff_r4 + 0x161) = 1;
          func_0x0c967930(unaff_r4);
          *(undefined1 *)((int)unaff_r4 + 0x1f1) = 1;
          goto LAB_0c968fe4;
        }
        piStack_1c = piVar12;
        iVar5 = func_0x0ca67ca8(unaff_r8);
        if ((-1 < iVar5) || ((iVar5 != -4 && (iVar5 != -0x7d)))) goto LAB_0c968e7a;
        uVar11 = *(uint *)(*piStack_1c + 0x34);
        piVar12 = piStack_1c;
        if (*unaff_r8 == 0x7fffffff) goto LAB_0c968e6e;
        bVar17 = false;
      } while( true );
    }
    iVar5 = -0x19;
  }
  return iVar5;
}


