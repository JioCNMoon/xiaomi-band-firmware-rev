//  @ 0xc42015c  (thumb)

void FUN_0c42015c(float param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  byte bVar6;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar11;
  int *piVar12;
  int *unaff_r9;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int *unaff_r10;
  uint unaff_r11;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  float extraout_s13;
  float in_s14;
  float extraout_s15;
  float in_s15;
  float fVar23;
  float fVar24;
  undefined8 unaff_d8;
  float unaff_s18;
  float fVar25;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  float fVar26;
  longlong unaff_d12;
  float fVar27;
  float fVar28;
  longlong unaff_d13;
  undefined8 unaff_d14;
  float fVar29;
  float fVar30;
  
code_r0x0c42015c:
  if ((bool)in_CY && !(bool)in_ZR) {
    in_s15 = in_s14 * param_1;
  }
  *(float *)(unaff_r7 + 0x6c) = (float)((ulonglong)unaff_d14 >> 0x20) + in_s15;
  *(undefined1 *)(unaff_r7 + 0x6a) = 1;
  piVar12 = unaff_r9;
  do {
    func_0x0c3f030c(unaff_s18,unaff_r8);
    func_0x0c3f030c(unaff_r8);
    iVar1 = func_0x0c3f017c(unaff_r8);
    if (((iVar1 == 0) && (iVar1 = func_0x0c3f010c(), iVar1 == 4)) &&
       (func_0x0c3ef6ec(unaff_r7 + 0x74,unaff_r8), *(char *)(unaff_r7 + 0x78) != '\x03')) {
      func_0x0c3ef724(unaff_r7 + 0xb4,unaff_r8);
    }
    uVar16 = *(undefined4 *)(unaff_r7 + 0x6c);
    uVar21 = *(undefined4 *)(unaff_r7 + 0x70);
    uVar7 = *(undefined1 *)(unaff_r7 + 0x6a);
    uVar5 = *(undefined1 *)(unaff_r7 + 0x6b);
    if (*(uint *)(unaff_r7 + 0x5c) < 2) {
      uVar16 = *(undefined4 *)(unaff_r7 + 0x70);
      uVar21 = *(undefined4 *)(unaff_r7 + 0x6c);
      uVar7 = *(undefined1 *)(unaff_r7 + 0x6b);
      uVar5 = *(undefined1 *)(unaff_r7 + 0x6a);
    }
    func_0x0c42124c(uVar16,uVar21,unaff_r8,*(byte *)(unaff_r4 + 0x120) & 3,uVar7,uVar5);
    bVar6 = *(byte *)(unaff_r4 + 0x120);
    if (((int)((uint)bVar6 << 0x1b) < 0) || ((int)((uint)*(byte *)(unaff_r8 + 0x120) << 0x1b) < 0))
    {
      bVar6 = bVar6 | 0x10;
    }
    else {
      bVar6 = bVar6 & 0xef;
    }
    *(byte *)(unaff_r4 + 0x120) = bVar6;
    while( true ) {
      uVar9 = (uint)((ulonglong)unaff_d13 >> 0x20);
      fVar24 = (float)unaff_d8;
      if (unaff_r10 != piVar12) break;
      *(float *)(unaff_r7 + 0xa8) = (float)unaff_d12 - (float)unaff_d13;
      fVar26 = unaff_s18;
      do {
        uVar16 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
        fVar25 = *(float *)(unaff_r7 + 0xa8);
        bVar6 = *(byte *)(unaff_r4 + 0x120);
        uVar4 = ((uint)bVar6 << 0x1b) >> 0x1f;
        if ((int)((uint)(fVar25 < 0.0) << 0x1f) < 0) {
          uVar4 = 1;
        }
        if (uVar4 == 0) {
          bVar6 = bVar6 & 0xef;
        }
        else {
          bVar6 = bVar6 | 0x10;
        }
        *(byte *)(unaff_r4 + 0x120) = bVar6;
        fVar20 = (float)func_0x0c3efa60(uVar9);
        uVar21 = func_0x0c3efa88(uVar9);
        *(undefined4 *)(unaff_r7 + 0x20) = uVar21;
        fVar19 = (float)((ulonglong)unaff_d11 >> 0x20);
        if ((*(int *)(unaff_r7 + 0x60) == 2) && (fVar25 != 0.0 && fVar25 < 0.0 == NAN(fVar25))) {
          iVar11 = unaff_r4 + 0xc4;
          uVar4 = (uint)*(byte *)(unaff_r6 + 0x2c75d752);
          iVar1 = func_0x0c468830(*(undefined4 *)(iVar11 + uVar4 * 4));
          if ((iVar1 != 0) ||
             (fVar22 = (float)func_0x0c3ef46c(uVar16,*(undefined4 *)(iVar11 + uVar4 * 4)),
             NAN(fVar22))) {
            *(float *)(unaff_r7 + 0xa8) = fVar19;
          }
          else {
            fVar22 = (float)func_0x0c3ef46c(uVar16,*(undefined4 *)(iVar11 + uVar4 * 4));
            uVar21 = func_0x0c3ef258(fVar19,((fVar22 - fVar20) - *(float *)(unaff_r7 + 0x20)) -
                                            (fVar26 - fVar25));
            *(undefined4 *)(unaff_r7 + 0xa8) = uVar21;
          }
        }
        iVar1 = 0;
        for (uVar4 = *(uint *)(unaff_r7 + 0x48); uVar4 < unaff_r11; uVar4 = uVar4 + 1) {
          iVar11 = func_0x0c3f4060();
          *(int *)(unaff_r7 + 0x14) = iVar11;
          *(int *)(unaff_r7 + 0xb4) = iVar11 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar11 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar11 != 2) {
            func_0x0c3ef6ec(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14));
            if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
              iVar1 = iVar1 + 1;
            }
            func_0x0c3ef724(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14));
            if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
              iVar1 = iVar1 + 1;
            }
          }
        }
        fVar29 = (float)unaff_d14;
        fVar27 = (float)((ulonglong)unaff_d12 >> 0x20);
        fVar25 = fVar19;
        fVar22 = fVar29;
        if (iVar1 == 0) {
          switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x19) >> 0x1d) {
          case 1:
            fVar22 = *(float *)(unaff_r7 + 0xa8) * 0.5;
            break;
          case 2:
            fVar22 = *(float *)(unaff_r7 + 0xa8);
            break;
          case 3:
            if (1 < *(uint *)(unaff_r7 + 0x40)) {
              fVar25 = (float)func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0xa8),fVar19);
              fVar25 = fVar25 / (float)(*(int *)(unaff_r7 + 0x40) - 1);
              fVar22 = fVar19;
            }
            break;
          case 4:
            fVar25 = *(float *)(unaff_r7 + 0xa8) / (float)*(uint *)(unaff_r7 + 0x40);
            fVar22 = fVar25 * 0.5;
            break;
          case 5:
            fVar25 = *(float *)(unaff_r7 + 0xa8) / (float)(*(int *)(unaff_r7 + 0x40) + 1);
            fVar22 = fVar25;
          }
        }
        *(float *)(unaff_r7 + 0xac) = fVar20 + fVar22;
        *(float *)(unaff_r7 + 0xb0) = fVar19;
        uVar21 = func_0x0c3f4094();
        fVar28 = 0.0;
        uVar4 = *(uint *)(unaff_r7 + 0x48);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar21;
        fVar20 = fVar29;
        for (; uVar4 < unaff_r11; uVar4 = uVar4 + 1) {
          iVar11 = func_0x0c3f4060();
          func_0x0c4349f0(unaff_r7 + 0xb4,iVar11 + 0xd8,0x11c);
          if (-1 < *(int *)(iVar11 + 0x18) << 9) {
            if ((uint)(*(int *)(iVar11 + 0x18) << 0xe) >> 0x1e == 2) {
              iVar3 = func_0x0c3ef528(iVar11);
              if (iVar3 == 0) {
                if ((*(ushort *)(iVar11 + 0x1a) & 3) != 2) goto LAB_0c42061e;
                if (*(int *)(unaff_r7 + 100) != 0) {
                  bVar6 = *(byte *)(unaff_r6 + 0x2c75d756);
                  *(undefined4 *)(unaff_r7 + 0x40) =
                       *(undefined4 *)(unaff_r7 + 0xb4 + (uint)bVar6 * 4);
                  *(uint *)(unaff_r7 + 4) = (uint)bVar6 << 2;
                  fVar30 = (float)func_0x0c3ef910();
                  iVar3 = *(int *)(unaff_r7 + 4);
                  fVar30 = *(float *)(unaff_r7 + 0x40) + fVar30 + fVar22;
                  goto LAB_0c420748;
                }
              }
              else if (*(int *)(unaff_r7 + 100) != 0) {
                uVar21 = func_0x0c3ef498(fVar26,iVar11);
                *(undefined4 *)(unaff_r7 + 0x40) = uVar21;
                fVar30 = (float)func_0x0c3ef910();
                *(float *)(unaff_r7 + 0x40) = *(float *)(unaff_r7 + 0x40) + fVar30;
                fVar30 = (float)func_0x0c3ef5dc(iVar11);
                fVar30 = fVar30 + *(float *)(unaff_r7 + 0x40);
                iVar3 = (uint)*(byte *)(unaff_r6 + 0x2c75d756) << 2;
LAB_0c420748:
                *(float *)(iVar11 + iVar3 + 0xd8) = fVar30;
              }
            }
            else {
LAB_0c42061e:
              func_0x0c3ef6ec(unaff_r7 + 0x74,iVar11);
              if (*(char *)(unaff_r7 + 0x78) == '\x03') {
                *(float *)(unaff_r7 + 0xac) =
                     *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar1 +
                     *(float *)(unaff_r7 + 0xac);
              }
              fVar30 = *(float *)(unaff_r7 + 0xac);
              if (*(int *)(unaff_r7 + 100) != 0) {
                *(float *)(iVar11 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4 + 0xd8) =
                     *(float *)(unaff_r7 + 0xb4 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4) +
                     fVar30;
              }
              *(float *)(unaff_r7 + 0x40) = fVar30;
              func_0x0c3ef724(unaff_r7 + 0x74,iVar11);
              if (*(char *)(unaff_r7 + 0x78) == '\x03') {
                *(float *)(unaff_r7 + 0xac) =
                     *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar1 +
                     *(float *)(unaff_r7 + 0x40);
              }
              *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xac);
              if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
                fVar30 = (float)func_0x0c3ef694(iVar11);
                *(float *)(unaff_r7 + 0xb0) = fVar24;
                *(float *)(unaff_r7 + 0xac) =
                     fVar30 + fVar25 + *(float *)(unaff_r7 + 0x104) + *(float *)(unaff_r7 + 0x40);
              }
              else {
                fVar30 = (float)func_0x0c3f0138();
                *(float *)(unaff_r7 + 0xac) = fVar30 + fVar25 + *(float *)(unaff_r7 + 0x40);
                if (*(int *)(unaff_r7 + 0x14) == 0) {
                  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb0);
                  uVar21 = func_0x0c3f0138(iVar11);
                  uVar21 = func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0x40),uVar21);
                  *(undefined4 *)(unaff_r7 + 0xb0) = uVar21;
                }
                else {
                  uVar21 = FUN_0c41e5cc(iVar11);
                  *(undefined4 *)(unaff_r7 + 0x40) = uVar21;
                  fVar30 = (float)func_0x0c3ef5dc(iVar11,0);
                  uVar21 = *(undefined4 *)(iVar11 + 0x1dc);
                  *(float *)(unaff_r7 + 4) = fVar30 + *(float *)(unaff_r7 + 0x40);
                  *(undefined4 *)(unaff_r7 + 0x40) = uVar21;
                  fVar30 = (float)func_0x0c3ef694(iVar11,0);
                  *(float *)(unaff_r7 + 0x40) =
                       (fVar30 + *(float *)(unaff_r7 + 0x40)) - *(float *)(unaff_r7 + 4);
                  fVar28 = (float)func_0x0c3ef258(fVar28);
                  fVar20 = (float)func_0x0c3ef258(fVar20,*(undefined4 *)(unaff_r7 + 0x40));
                }
              }
            }
          }
        }
        fVar25 = *(float *)(unaff_r7 + 0x20) + *(float *)(unaff_r7 + 0xac);
        *(float *)(unaff_r7 + 0xac) = fVar25;
        if (*(int *)(unaff_r7 + 0x14) != 0) {
          *(float *)(unaff_r7 + 0xb0) = fVar28 + fVar20;
        }
        fVar20 = fVar24;
        if ((*(uint *)(unaff_r7 + 0x50) & 0xfd) == 0) {
          fVar20 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                          *(undefined4 *)(unaff_r7 + 0x44),uVar9);
          fVar20 = fVar20 - *(float *)(unaff_r7 + 0x4c);
        }
        unaff_d14 = CONCAT44(fVar20,fVar29);
        if ((*(int *)(unaff_r7 + 0x30) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
          *(float *)(unaff_r7 + 0xb0) = fVar24;
        }
        fVar22 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                        *(undefined4 *)(unaff_r7 + 0x44),uVar9);
        fVar22 = fVar22 - *(float *)(unaff_r7 + 0x4c);
        *(float *)(unaff_r7 + 0xb0) = fVar22;
        fVar28 = (float)((ulonglong)unaff_d8 >> 0x20);
        if (*(int *)(unaff_r7 + 100) != 0) {
          while (*(uint *)(unaff_r7 + 0x48) < unaff_r11) {
            iVar1 = func_0x0c3f4060();
            if (-1 < *(int *)(iVar1 + 0x18) << 9) {
              *(int *)(unaff_r7 + 0xb4) = iVar1 + 0x18;
              *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
              iVar11 = func_0x0c3efdc0(unaff_r7 + 0xb4);
              if (iVar11 == 2) {
                iVar11 = func_0x0c3ef528(iVar1);
                if (iVar11 != 0) {
                  fVar30 = (float)func_0x0c3ef498(iVar1);
                  fVar17 = (float)func_0x0c3ef910();
                  fVar18 = (float)func_0x0c3ef5dc(iVar1);
                  fVar18 = fVar18 + fVar30 + fVar17;
                  *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar18;
                  if (!NAN(fVar18)) goto LAB_0c42087c;
                }
                fVar30 = (float)func_0x0c3ef910();
                fVar17 = (float)func_0x0c3ef5dc(iVar1);
                *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                     fVar17 + fVar30;
              }
              else {
                iVar11 = func_0x0c3f010c();
                fVar30 = fVar28;
                if (((iVar11 == 4) &&
                    (func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar1), *(char *)(unaff_r7 + 0xb8) != '\x03'))
                   && (func_0x0c3ef724(unaff_r7 + 0x74,iVar1), *(char *)(unaff_r7 + 0x78) != '\x03')
                   ) {
                  iVar11 = func_0x0c3f017c(iVar1);
                  if (iVar11 == 0) {
                    fVar18 = *(float *)(iVar1 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8);
                    *(float *)(unaff_r7 + 0x74) = fVar18;
                    fVar17 = fVar22;
                    if (!NAN(*(float *)(iVar1 + 0xd4))) {
                      fVar17 = (float)func_0x0c3ef694(iVar1);
                      if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                        fVar23 = fVar18 / *(float *)(iVar1 + 0xd4);
                      }
                      else {
                        fVar23 = fVar18 * *(float *)(iVar1 + 0xd4);
                      }
                      fVar17 = fVar17 + fVar23;
                    }
                    *(float *)(unaff_r7 + 0xb4) = fVar17;
                    fVar17 = (float)func_0x0c3ef694(iVar1);
                    *(float *)(unaff_r7 + 0x74) = fVar17 + fVar18;
                    *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                    *(undefined1 *)(unaff_r7 + 0x70) = 1;
                    func_0x0c3f030c(fVar26,iVar1);
                    fVar18 = (float)func_0x0c3f030c(iVar1);
                    fVar17 = *(float *)(unaff_r7 + 0xb4);
                    if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                      fVar18 = *(float *)(unaff_r7 + 0x74);
                    }
                    if (1 < *(uint *)(unaff_r7 + 0x5c)) {
                      fVar18 = fVar17;
                      fVar17 = *(float *)(unaff_r7 + 0x74);
                    }
                    if ((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d == 4) {
                      uVar4 = 0;
                    }
                    else {
                      uVar4 = *(uint *)(unaff_r7 + 0x30);
                      if (uVar4 != 0) {
                        uVar4 = 1;
                      }
                    }
                    if (NAN(fVar18)) {
                      uVar8 = 0;
                    }
                    else if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                      uVar8 = *(uint *)(unaff_r7 + 100);
                    }
                    else {
                      uVar8 = uVar4 ^ 1;
                    }
                    uVar13 = 0;
                    if (!NAN(fVar17)) {
                      if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                        uVar13 = uVar4 ^ 1;
                      }
                      else {
                        uVar13 = *(uint *)(unaff_r7 + 100);
                      }
                    }
                    func_0x0c42124c(iVar1,*(undefined4 *)(unaff_r7 + 0x58),uVar8,uVar13);
                  }
                }
                else {
                  fVar17 = (float)func_0x0c3f0138(iVar1);
                  fVar17 = fVar20 - fVar17;
                  func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar1);
                  if ((*(char *)(unaff_r7 + 0xb8) == '\x03') &&
                     (func_0x0c3ef724(unaff_r7 + 0x74,iVar1), *(char *)(unaff_r7 + 0x78) == '\x03'))
                  {
                    fVar17 = fVar17 * 0.5;
LAB_0c42091a:
                    fVar30 = (float)func_0x0c3ef258(fVar29,fVar17);
                    fVar30 = fVar28 + fVar30;
                  }
                  else {
                    func_0x0c3ef724(unaff_r7 + 0xb4,iVar1);
                    if (*(char *)(unaff_r7 + 0xb8) != '\x03') {
                      func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar1);
                      if (*(char *)(unaff_r7 + 0xb8) == '\x03') goto LAB_0c42091a;
                      if (iVar11 != 1) {
                        if (iVar11 == 2) {
                          fVar17 = fVar17 * 0.5;
                        }
                        fVar30 = fVar28 + fVar17;
                      }
                    }
                  }
                }
                iVar1 = iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
                *(float *)(iVar1 + 0xd8) = fVar27 + *(float *)(iVar1 + 0xd8) + fVar30;
              }
            }
LAB_0c42087c:
            *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
          }
        }
        uVar21 = func_0x0c3ef258((int)unaff_d11,fVar25);
        fVar27 = fVar27 + fVar22;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x38) + 1;
        unaff_d11 = CONCAT44(fVar19,uVar21);
        if (*(uint *)(unaff_r7 + 0x34) <= unaff_r11) {
          if ((*(int *)(unaff_r7 + 100) == 0) ||
             (((*(int *)(unaff_r7 + 0x30) == 0 || (*(uint *)(unaff_r7 + 0x48) < 2)) &&
              (iVar1 = func_0x0c3f4094(), iVar1 == 0)))) goto LAB_0c420504;
          if (NAN(fVar24)) goto LAB_0c420b42;
          fVar25 = fVar24 - fVar27;
          switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d) {
          case 2:
code_r0x0c420bb0:
            unaff_d8 = CONCAT44(fVar28 + fVar25 * 0.5,fVar24);
            break;
          case 3:
            unaff_d8 = CONCAT44(fVar28 + fVar25,fVar24);
            break;
          case 4:
            if (fVar24 == fVar27 || fVar24 < fVar27 != (NAN(fVar24) || NAN(fVar27))) break;
            uVar4 = *(uint *)(unaff_r7 + 0x48);
code_r0x0c420b56:
            fVar25 = fVar25 / (float)uVar4;
            goto LAB_0c420b5e;
          case 6:
            if ((fVar24 != fVar27 && fVar24 < fVar27 == (NAN(fVar24) || NAN(fVar27))) &&
               (1 < *(uint *)(unaff_r7 + 0x48))) {
              uVar4 = *(uint *)(unaff_r7 + 0x38);
              goto code_r0x0c420b56;
            }
            break;
          case 7:
            if (fVar24 == fVar27 || fVar24 < fVar27 != (NAN(fVar24) || NAN(fVar27)))
            goto code_r0x0c420bb0;
            uVar4 = *(uint *)(unaff_r7 + 0x48);
            unaff_d8 = CONCAT44(fVar28 + fVar25 / (float)(uint)(*(int *)(unaff_r7 + 0x48) << 1),
                                fVar24);
            if (1 < uVar4) goto code_r0x0c420b56;
          }
LAB_0c420b42:
          fVar25 = 0.0;
LAB_0c420b5e:
          unaff_d11 = CONCAT44(fVar25,uVar21);
          fVar24 = 0.0;
          *(undefined4 *)(unaff_r7 + 0x40) = 0;
          uVar4 = 0;
          goto LAB_0c420b68;
        }
        uVar21 = *(undefined4 *)(unaff_r7 + 0x48);
        *(uint *)(unaff_r7 + 0x48) = unaff_r11;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar21;
        func_0x0c4349c0(unaff_r7 + 0xb4,0,0x2c);
        func_0x0c3fa820(unaff_r7 + 200,*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2)
        ;
        *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
        *(undefined4 *)(unaff_r7 + 0x78) = 2;
        uVar21 = func_0x0c3efdc0(unaff_r7 + 0x74);
        uVar2 = func_0x0c3efe22();
        uVar21 = func_0x0c3ef240(uVar21,uVar2);
        *(undefined4 *)(unaff_r7 + 0x78) = 0x12;
        iVar1 = func_0x0c3efdc0(unaff_r7 + 0x74);
        fVar25 = 0.0;
        for (unaff_r11 = *(uint *)(unaff_r7 + 0x48);
            unaff_r11 < (uint)(*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
            unaff_r11 = unaff_r11 + 1) {
          iVar11 = func_0x0c3f4060();
          if (-1 < *(int *)(iVar11 + 0x18) << 9) {
            *(int *)(unaff_r7 + 0x74) = iVar11 + 0x18;
            *(undefined4 *)(unaff_r7 + 0x78) = 0x10;
            iVar3 = func_0x0c3efdc0(unaff_r7 + 0x74);
            if (iVar3 != 2) {
              *(undefined4 *)(iVar11 + 500) = *(undefined4 *)(unaff_r7 + 0x38);
              fVar20 = (float)func_0x0c3ef694(iVar11,uVar21);
              fVar19 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar11 + 0x128),uVar16,iVar11,uVar21);
              fVar22 = fVar19 + fVar25 + fVar20;
              if (((fVar22 != fVar26 && fVar22 < fVar26 == (NAN(fVar22) || NAN(fVar26))) &&
                  (iVar1 != 0)) && (*(int *)(unaff_r7 + 0xb4) != 0)) break;
              fVar25 = fVar25 + fVar20 + fVar19;
              *(float *)(unaff_r7 + 0xb8) = *(float *)(unaff_r7 + 0xb8) + fVar20 + fVar19;
              *(int *)(unaff_r7 + 0xb4) = *(int *)(unaff_r7 + 0xb4) + 1;
              iVar3 = func_0x0c3efdd6(iVar11);
              if (iVar3 != 0) {
                fVar20 = (float)func_0x0c3ef888(iVar11);
                *(float *)(unaff_r7 + 0xbc) = *(float *)(unaff_r7 + 0xbc) + fVar20;
                fVar20 = (float)func_0x0c3ef8c4(iVar11);
                *(float *)(unaff_r7 + 0xc0) =
                     *(float *)(unaff_r7 + 0xc0) + -fVar20 * *(float *)(iVar11 + 0x128);
              }
              piVar12 = *(int **)(unaff_r7 + 0xcc);
              if (piVar12 == *(int **)(unaff_r7 + 0xd0)) {
                uVar8 = (int)piVar12 - *(int *)(unaff_r7 + 200);
                iVar3 = (int)uVar8 >> 2;
                uVar4 = iVar3 + 1;
                if (0x3fffffff < uVar4) {
                  uVar4 = func_0x0c064b80();
                }
                if (uVar8 < 0x7ffffff9) {
                  uVar8 = iVar3 << 1;
                  if ((uint)(iVar3 << 1) < uVar4) {
                    uVar8 = uVar4;
                  }
                }
                else {
                  uVar8 = 0x3fffffff;
                }
                func_0x0c187df8(unaff_r7 + 0x74,uVar8);
                piVar12 = *(int **)(unaff_r7 + 0x7c);
                if (piVar12 != (int *)0x0) {
                  *piVar12 = iVar11;
                }
                *(int **)(unaff_r7 + 0x7c) = piVar12 + 1;
                func_0x0c187582(unaff_r7 + 200,unaff_r7 + 0x74);
                func_0x0c468688(unaff_r7 + 0x74);
              }
              else {
                if (piVar12 != (int *)0x0) {
                  *piVar12 = iVar11;
                }
                *(int **)(unaff_r7 + 0xcc) = piVar12 + 1;
              }
            }
          }
        }
        fVar25 = *(float *)(unaff_r7 + 0xbc);
        if ((fVar25 != 0.0 && fVar25 < 0.0 == NAN(fVar25)) &&
           ((int)((uint)(fVar25 < 1.0) << 0x1f) < 0)) {
          *(undefined4 *)(unaff_r7 + 0xbc) = 0x3f800000;
        }
        fVar25 = *(float *)(unaff_r7 + 0xc0);
        if ((fVar25 != 0.0 && fVar25 < 0.0 == NAN(fVar25)) &&
           ((int)((uint)(fVar25 < 1.0) << 0x1f) < 0)) {
          *(undefined4 *)(unaff_r7 + 0xc0) = 0x3f800000;
        }
        fVar20 = *(float *)(unaff_r7 + 0xb8);
        fVar25 = *(float *)(unaff_r7 + 0xbc);
        unaff_d10 = CONCAT44(uVar16,fVar25);
        *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4);
        *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xb4);
        *(float *)(unaff_r7 + 0x8c) = fVar20;
        *(float *)(unaff_r7 + 0x90) = fVar25;
        *(uint *)(unaff_r7 + 0xc4) = unaff_r11;
        *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0xc0);
        *(uint *)(unaff_r7 + 0x98) = unaff_r11;
        if (*(int *)(unaff_r7 + 0x9c) != 0) {
          func_0x0c4908d0();
        }
        piVar12 = *(int **)(unaff_r7 + 200);
        *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0xd0);
        piVar14 = *(int **)(unaff_r7 + 0xcc);
        *(undefined4 *)(unaff_r7 + 200) = 0;
        *(undefined4 *)(unaff_r7 + 0xcc) = 0;
        *(undefined4 *)(unaff_r7 + 0xd0) = 0;
        *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0xd4);
        *(int **)(unaff_r7 + 0x9c) = piVar12;
        *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xd8);
        *(int **)(unaff_r7 + 0xa0) = piVar14;
        *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0xdc);
        func_0x0c4686a4(unaff_r7 + 200);
        unaff_s18 = fVar26;
        if (*(int *)(unaff_r7 + 0x60) == 1) {
LAB_0c41f91c:
          if (!NAN(unaff_s18)) goto LAB_0c421118;
LAB_0c41f928:
          if ((int)((uint)(fVar20 < 0.0) << 0x1f) < 0) {
            fVar20 = -fVar20;
            goto LAB_0c42111c;
          }
        }
        else {
          uVar2 = func_0x0c3ef46c(uVar9,*(undefined4 *)(unaff_r4 + 0xc4));
          uVar21 = *(undefined4 *)(unaff_r4 + 0xcc);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar2;
          fVar28 = (float)func_0x0c3ef46c(uVar9,uVar21);
          unaff_d14 = CONCAT44(fVar28,fVar29);
          fVar19 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 200));
          fVar22 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 0xd0));
          uVar4 = *(uint *)(unaff_r7 + 0x5c);
          if (uVar4 < 2) {
            fVar22 = *(float *)(unaff_r7 + 0x24);
          }
          fVar29 = extraout_s15;
          if (uVar4 < 2) {
            fVar29 = *(float *)(unaff_r7 + 0x20);
          }
          if (uVar4 < 2) {
            unaff_s18 = fVar29 - fVar22;
          }
          else {
            unaff_s18 = fVar19 - *(float *)(unaff_r7 + 0x28);
          }
          fVar19 = extraout_s13;
          if (1 < uVar4) {
            fVar19 = *(float *)(unaff_r7 + 0x28);
          }
          if (uVar4 < 2) {
            fVar28 = fVar28 - fVar22;
          }
          else {
            fVar28 = fVar22 - fVar19;
          }
          if (((NAN(unaff_s18)) || (-1 < (int)((uint)(fVar20 < unaff_s18) << 0x1f))) &&
             ((NAN(fVar28) || (unaff_s18 = fVar28, -1 < (int)((uint)(fVar28 < fVar20) << 0x1f))))) {
            iVar1 = *(int *)(unaff_r4 + 0x208);
            if (*(char *)(iVar1 + 0xb) == '\0') {
              if (((!NAN(fVar25)) || (unaff_s18 = fVar20, fVar25 != 0.0)) &&
                 (fVar25 = (float)func_0x0c3ef888(), unaff_s18 = fVar26, NAN(fVar25))) {
                unaff_s18 = (float)((uint)(fVar25 == 0.0) * (int)fVar20 +
                                   (uint)(fVar25 != 0.0) * (int)fVar26);
              }
            }
            else {
              *(byte *)(unaff_r4 + 0x120) = *(byte *)(unaff_r4 + 0x120) | 4;
              unaff_s18 = fVar26;
            }
            if (*(char *)(iVar1 + 0xb) != '\0') goto LAB_0c41f91c;
            goto LAB_0c41f928;
          }
LAB_0c421118:
          fVar20 = unaff_s18 - fVar20;
LAB_0c42111c:
          *(float *)(unaff_r7 + 0xa8) = fVar20;
        }
        unaff_d12 = (ulonglong)(uint)fVar27 << 0x20;
        fVar26 = unaff_s18;
      } while (*(int *)(unaff_r7 + 0xc) != 0);
      fVar26 = *(float *)(unaff_r7 + 0xa8);
      unaff_d12 = CONCAT44(fVar27,fVar26);
      fVar24 = 0.0;
      unaff_r10 = piVar12;
      while (piVar14 != unaff_r10) {
        piVar15 = unaff_r10 + 1;
        uVar21 = *(undefined4 *)(*unaff_r10 + 0x128);
        *(int *)(unaff_r7 + 0x20) = *unaff_r10;
        fVar25 = (float)func_0x0c3f01e8(uVar21,uVar16);
        uVar21 = (undefined4)unaff_d14;
        unaff_r10 = piVar15;
        if ((int)((uint)(fVar26 < 0.0) << 0x1f) < 0) {
          fVar20 = (float)func_0x0c3ef8c4();
          if (-(fVar20 * fVar25) != 0.0) {
            fVar19 = *(float *)(unaff_r7 + 0x94);
            unaff_d14 = CONCAT44(fVar19,uVar21);
            fVar20 = fVar25 + -(fVar20 * fVar25) * (fVar26 / fVar19);
            *(float *)(unaff_r7 + 0x14) = fVar20;
            fVar20 = (float)func_0x0c3f028c(fVar20,unaff_s18,*(undefined4 *)(unaff_r7 + 0x20));
            if (*(float *)(unaff_r7 + 0x14) != fVar20) {
              fVar24 = fVar24 + (fVar20 - fVar25);
              fVar25 = (float)func_0x0c3ef8c4(*(undefined4 *)(unaff_r7 + 0x20));
              fVar19 = fVar19 + fVar25 * *(float *)(*(int *)(unaff_r7 + 0x20) + 0x128);
              unaff_d14 = CONCAT44(fVar19,uVar21);
              *(float *)(unaff_r7 + 0x94) = fVar19;
            }
          }
        }
        else if (fVar26 != 0.0 && fVar26 < 0.0 == NAN(fVar26)) {
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x20);
          fVar20 = (float)func_0x0c3ef888();
          unaff_d14 = CONCAT44(fVar20,uVar21);
          uVar21 = *(undefined4 *)(unaff_r7 + 0x20);
          if (fVar20 != 0.0) {
            fVar19 = fVar25 + fVar20 * (fVar26 / *(float *)(unaff_r7 + 0x90));
            *(float *)(unaff_r7 + 0x20) = fVar19;
            *(float *)(unaff_r7 + 0x14) = *(float *)(unaff_r7 + 0x90);
            fVar19 = (float)func_0x0c3f028c(fVar19,unaff_s18,uVar21);
            if (*(float *)(unaff_r7 + 0x20) != fVar19) {
              fVar24 = fVar24 + (fVar19 - fVar25);
              *(float *)(unaff_r7 + 0x90) = *(float *)(unaff_r7 + 0x14) - fVar20;
            }
          }
        }
      }
      unaff_d10 = CONCAT44(uVar16,fVar26 - fVar24);
      *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
      *(float *)(unaff_r7 + 0xa8) = fVar26 - fVar24;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
      uVar16 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      unaff_d13 = (ulonglong)uVar9 << 0x20;
      *(undefined4 *)(unaff_r7 + 0x20) = uVar16;
    }
    unaff_r9 = piVar12 + 1;
    unaff_r8 = *piVar12;
    fVar25 = (float)func_0x0c3f01e8(*(undefined4 *)(unaff_r8 + 0x128),
                                    (int)((ulonglong)unaff_d10 >> 0x20),unaff_r8);
    fVar20 = (float)unaff_d10;
    fVar26 = fVar25;
    if (!NAN(fVar20)) {
      if (0.0 <= fVar20) {
        if ((fVar20 != 0.0) && (fVar19 = (float)func_0x0c3ef888(unaff_r8), fVar19 != 0.0)) {
          fVar19 = fVar19 * (fVar20 / *(float *)(unaff_r7 + 0x90));
          goto LAB_0c4200f0;
        }
      }
      else {
        fVar19 = (float)func_0x0c3ef8c4(unaff_r8);
        fVar19 = -(fVar19 * fVar25);
        if (fVar19 != 0.0) {
          if (*(float *)(unaff_r7 + 0x94) != 0.0) {
            fVar19 = fVar19 * (fVar20 / *(float *)(unaff_r7 + 0x94));
          }
LAB_0c4200f0:
          fVar26 = (float)func_0x0c3f028c(fVar25 + fVar19,unaff_s18,unaff_r8);
        }
      }
    }
    *(float *)(unaff_r7 + 4) = fVar26;
    uVar16 = func_0x0c3ef694(unaff_r8);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar16;
    fVar20 = (float)func_0x0c3ef694(unaff_r8);
    in_s14 = *(float *)(unaff_r8 + 0xd4);
    in_s15 = *(float *)(unaff_r7 + 4) + *(float *)(unaff_r7 + 0x14);
    unaff_d13 = CONCAT44(uVar9,(float)unaff_d13 + (fVar26 - fVar25));
    *(float *)(unaff_r7 + 0x70) = in_s15;
    unaff_d14 = CONCAT44(fVar20,(int)unaff_d14);
    *(undefined1 *)(unaff_r7 + 0x6b) = 1;
    if (!NAN(in_s14)) break;
    if ((((NAN(fVar24)) || (iVar1 = func_0x0c3f017c(unaff_r8), iVar1 != 0)) ||
        (*(int *)(unaff_r7 + 0x50) != 1)) ||
       (((*(int *)(unaff_r7 + 0x20) != 0 && (*(int *)(unaff_r7 + 0x3c) != 0)) ||
        ((iVar1 = func_0x0c3f010c(), iVar1 != 4 ||
         ((func_0x0c3ef6ec(unaff_r7 + 0x74,unaff_r8), *(char *)(unaff_r7 + 0x78) == '\x03' ||
          (func_0x0c3ef724(unaff_r7 + 0xb4,unaff_r8), *(char *)(unaff_r7 + 0xb8) == '\x03')))))))) {
      iVar1 = func_0x0c3f017c(unaff_r8);
      if (iVar1 == 0) {
        *(float *)(unaff_r7 + 0x6c) = fVar24;
        uVar7 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar10 = (undefined4 *)(unaff_r8 + 0x20c + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 8);
        uVar16 = *puVar10;
        *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(puVar10 + 1);
        fVar24 = (float)func_0x0c4686d4(uVar16);
        *(float *)(unaff_r7 + 0x6c) = fVar24 + fVar20;
        if ((*(int *)(unaff_r7 + 0x14) == 2) && (*(int *)(unaff_r7 + 0x50) != 1)) {
          uVar7 = 0;
        }
        else {
          uVar7 = !NAN(fVar24 + fVar20);
        }
      }
    }
    else {
      *(float *)(unaff_r7 + 0x6c) = fVar24;
      uVar7 = 1;
    }
    *(undefined1 *)(unaff_r7 + 0x6a) = uVar7;
    piVar12 = unaff_r9;
  } while( true );
  param_1 = in_s15 - *(float *)(unaff_r7 + 0x14);
  uVar9 = *(uint *)(unaff_r7 + 0x5c);
  in_CY = uVar9 != 0;
  in_ZR = uVar9 == 1;
  if (uVar9 < 2) {
    in_s15 = param_1 / in_s14;
  }
  goto code_r0x0c42015c;
LAB_0c420b68:
  uVar8 = uVar4;
  fVar20 = fVar24;
  fVar19 = fVar24;
  fVar22 = fVar24;
  if (*(int *)(unaff_r7 + 0x48) == *(int *)(unaff_r7 + 0x40)) goto LAB_0c420504;
  for (; uVar8 < *(uint *)(unaff_r7 + 0x34); uVar8 = uVar8 + 1) {
    iVar1 = func_0x0c3f4060();
    if (-1 < *(int *)(iVar1 + 0x18) << 9) {
      *(int *)(unaff_r7 + 0xb4) = iVar1 + 0x18;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
      iVar11 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      if (iVar11 != 2) {
        if (*(int *)(iVar1 + 500) != *(int *)(unaff_r7 + 0x40)) break;
        fVar29 = *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
        if ((!NAN(fVar29)) && (fVar29 < 0.0 == NAN(fVar29))) {
          fVar28 = (float)func_0x0c3ef694(iVar1);
          fVar22 = (float)func_0x0c3ef258(fVar22,fVar28 + fVar29);
        }
        iVar11 = func_0x0c3f010c();
        if (iVar11 == 5) {
          fVar29 = (float)FUN_0c41e5cc(iVar1);
          fVar28 = (float)func_0x0c3ef5dc(iVar1,0);
          *(float *)(unaff_r7 + 0x3c) = fVar28 + fVar29;
          fVar30 = *(float *)(iVar1 + 0x1dc);
          fVar29 = (float)func_0x0c3ef694(iVar1,0);
          fVar28 = *(float *)(unaff_r7 + 0x3c);
          fVar20 = (float)func_0x0c3ef258(fVar20);
          fVar19 = (float)func_0x0c3ef258(fVar19,(fVar29 + fVar30) - fVar28);
          fVar22 = (float)func_0x0c3ef258(fVar22,fVar20 + fVar19);
        }
      }
    }
  }
  fVar22 = fVar22 + fVar25;
  while( true ) {
    fVar19 = (float)((ulonglong)unaff_d8 >> 0x20);
    uVar21 = (undefined4)unaff_d8;
    if (uVar8 <= uVar4) break;
    iVar1 = func_0x0c3f4060();
    if (-1 < *(int *)(iVar1 + 0x18) << 9) {
      *(int *)(unaff_r7 + 0xb4) = iVar1 + 0x18;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
      iVar11 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      if (iVar11 != 2) {
        uVar2 = func_0x0c3f010c();
        switch(uVar2) {
        case 1:
          fVar29 = (float)func_0x0c3ef5dc(iVar1);
          *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar29 + fVar19;
          break;
        case 2:
          *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
               fVar19 + (fVar22 - *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 +
                                            0x1d8)) * 0.5;
          break;
        case 3:
          fVar29 = (float)func_0x0c3ef638(iVar1);
          *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
               ((fVar22 + fVar19) - fVar29) -
               *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
          break;
        case 4:
          fVar29 = (float)func_0x0c3ef5dc(iVar1);
          *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar29 + fVar19;
          iVar11 = func_0x0c3f017c(uVar21,iVar1);
          if (iVar11 == 0) {
            if (*(uint *)(unaff_r7 + 0x5c) < 2) {
              fVar29 = *(float *)(iVar1 + 0x1d8);
              fVar19 = (float)func_0x0c3ef694(iVar1);
              fVar29 = fVar19 + fVar29;
              fVar19 = fVar22;
            }
            else {
              fVar29 = *(float *)(iVar1 + 0x1dc);
              fVar19 = (float)func_0x0c3ef694(iVar1);
              fVar19 = fVar19 + fVar29;
              fVar29 = fVar22;
            }
            iVar11 = func_0x0c3ef2ac(fVar29,*(undefined4 *)(iVar1 + 0x1d8));
            if ((iVar11 == 0) ||
               (iVar11 = func_0x0c3ef2ac(fVar19,*(undefined4 *)(iVar1 + 0x1dc)), iVar11 == 0)) {
              func_0x0c42124c(fVar29,fVar19,iVar1,*(undefined4 *)(unaff_r7 + 0x58),1);
            }
          }
          break;
        case 5:
          fVar29 = (float)FUN_0c41e5cc(iVar1);
          fVar28 = (float)func_0x0c3ef498(uVar21,iVar1,0);
          *(float *)(iVar1 + 0xdc) = fVar28 + ((fVar20 + fVar19) - fVar29);
        }
      }
    }
    uVar4 = uVar4 + 1;
  }
  unaff_d8 = CONCAT44(fVar19 + fVar22,uVar21);
  *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
  uVar4 = uVar8;
  goto LAB_0c420b68;
LAB_0c420504:
  uVar21 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x1c),uVar9,uVar9);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar21;
  uVar21 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x18));
  iVar1 = *(int *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar21;
  if (iVar1 == 0) {
LAB_0c42053c:
    uVar16 = func_0x0c3f028c((int)unaff_d11,uVar16,uVar9);
LAB_0c420550:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8) = uVar16;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar1 == 2) {
      if ((*(int *)(unaff_r7 + 0x60) == 2) && (iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar1 == 2)
         ) {
        fVar24 = *(float *)(unaff_r7 + 0x2c);
        uVar16 = func_0x0c3f01e8((int)unaff_d11,uVar16);
        uVar16 = func_0x0c3ef282(fVar24 + fVar26,uVar16);
        uVar16 = func_0x0c3ef258(uVar16,*(undefined4 *)(unaff_r7 + 0x2c));
        goto LAB_0c420550;
      }
    }
    else if (*(int *)(unaff_r7 + 0x60) == 2) goto LAB_0c42053c;
  }
  if (*(int *)(unaff_r7 + 0x50) == 0) {
LAB_0c421004:
    uVar16 = func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + fVar27,*(undefined4 *)(unaff_r7 + 0x44),
                             uVar9);
LAB_0c42101c:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) = uVar16;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar1 == 2) {
      if ((*(int *)(unaff_r7 + 0x50) == 2) && (iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar1 == 2)
         ) {
        fVar24 = *(float *)(unaff_r7 + 0x4c);
        uVar16 = func_0x0c3f01e8(fVar24 + fVar27,*(undefined4 *)(unaff_r7 + 0x44));
        uVar16 = func_0x0c3ef282(fVar24 + (float)unaff_d8,uVar16);
        uVar16 = func_0x0c3ef258(uVar16,*(undefined4 *)(unaff_r7 + 0x4c));
        goto LAB_0c42101c;
      }
    }
    else if (*(int *)(unaff_r7 + 0x50) == 2) goto LAB_0c421004;
  }
  if (*(int *)(unaff_r7 + 100) != 0) {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
    iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar1 == 2) {
      iVar1 = 0;
      do {
        iVar11 = func_0x0c3f407a();
        *(int *)(unaff_r7 + 0xb4) = iVar11 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar3 != 2) {
          iVar3 = iVar11 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
          *(float *)(iVar3 + 0xd8) =
               (*(float *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) -
               *(float *)(iVar3 + 0xd8)) -
               *(float *)(iVar11 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
        }
        iVar1 = iVar1 + 1;
      } while (*(int *)(unaff_r7 + 0x34) != iVar1);
    }
    piVar14 = *(int **)(unaff_r4 + 0x200);
    piVar12 = *(int **)(unaff_r4 + 0x1fc);
    while (piVar14 != piVar12) {
      piVar15 = piVar12 + 1;
      iVar1 = *piVar12;
      iVar11 = *(int *)(iVar1 + 0x18);
      *(int *)(unaff_r7 + 0x60) = iVar1;
      piVar12 = piVar15;
      if (-1 < iVar11 << 9) {
        *(int *)(unaff_r7 + 0xb4) = iVar1 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar1 == 2) {
          func_0x0c42183c();
        }
      }
    }
    if ((unaff_r5 & 0xfd) != 1) {
      if ((unaff_r6 & 0xfd) != 1) goto LAB_0c420faa;
      *(undefined4 *)(unaff_r7 + 100) = 0;
    }
    iVar1 = 0;
    do {
      iVar11 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar11 + 0x18) << 9) {
        if ((unaff_r6 & 0xfd) == 1) {
          func_0x0c3f02c4();
        }
        if (*(int *)(unaff_r7 + 100) != 0) {
          func_0x0c3f02c4();
        }
      }
      iVar1 = iVar1 + 1;
    } while (*(int *)(unaff_r7 + 0x34) != iVar1);
  }
LAB_0c420faa:
  func_0x0c4686a4(unaff_r7 + 0x9c);
  return;
}


