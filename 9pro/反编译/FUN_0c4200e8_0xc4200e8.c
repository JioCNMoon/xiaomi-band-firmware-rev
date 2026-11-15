//  @ 0xc4200e8  (thumb)

void FUN_0c4200e8(float param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  byte bVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar10;
  int *piVar11;
  int *unaff_r9;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int *unaff_r10;
  uint unaff_r11;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  float extraout_s13;
  float fVar23;
  float extraout_s15;
  float fVar24;
  float fVar25;
  undefined8 unaff_d8;
  float unaff_s18;
  float fVar26;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  longlong unaff_d12;
  float fVar27;
  float fVar28;
  longlong unaff_d13;
  uint uVar29;
  undefined8 unaff_d14;
  float fVar30;
  
LAB_0c4200f0:
  do {
    param_1 = (float)func_0x0c3f028c(param_1,unaff_s18,unaff_r8);
    piVar11 = unaff_r9;
LAB_0c4200fc:
    do {
      do {
        fVar20 = (float)unaff_d14;
        *(float *)(unaff_r7 + 4) = param_1;
        uVar15 = func_0x0c3ef694(unaff_r8);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar15;
        fVar16 = (float)func_0x0c3ef694(unaff_r8);
        fVar23 = *(float *)(unaff_r8 + 0xd4);
        fVar24 = *(float *)(unaff_r7 + 4) + *(float *)(unaff_r7 + 0x14);
        unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),
                             (float)unaff_d13 + (param_1 - (float)((ulonglong)unaff_d14 >> 0x20)));
        *(float *)(unaff_r7 + 0x70) = fVar24;
        *(undefined1 *)(unaff_r7 + 0x6b) = 1;
        fVar19 = (float)unaff_d8;
        if (NAN(fVar23)) {
          if ((((NAN(fVar19)) || (iVar1 = func_0x0c3f017c(unaff_r8), iVar1 != 0)) ||
              (*(int *)(unaff_r7 + 0x50) != 1)) ||
             (((*(int *)(unaff_r7 + 0x20) != 0 && (*(int *)(unaff_r7 + 0x3c) != 0)) ||
              ((iVar1 = func_0x0c3f010c(), iVar1 != 4 ||
               ((func_0x0c3ef6ec(unaff_r7 + 0x74,unaff_r8), *(char *)(unaff_r7 + 0x78) == '\x03' ||
                (func_0x0c3ef724(unaff_r7 + 0xb4,unaff_r8), *(char *)(unaff_r7 + 0xb8) == '\x03'))))
              )))) {
            iVar1 = func_0x0c3f017c(unaff_r8);
            if (iVar1 == 0) {
              *(float *)(unaff_r7 + 0x6c) = fVar19;
              uVar7 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
            }
            else {
              puVar9 = (undefined4 *)(unaff_r8 + 0x20c + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 8)
              ;
              uVar15 = *puVar9;
              *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(puVar9 + 1);
              fVar24 = (float)func_0x0c4686d4(uVar15);
              *(float *)(unaff_r7 + 0x6c) = fVar24 + fVar16;
              if ((*(int *)(unaff_r7 + 0x14) == 2) && (*(int *)(unaff_r7 + 0x50) != 1)) {
                uVar7 = 0;
              }
              else {
                uVar7 = !NAN(fVar24 + fVar16);
              }
            }
          }
          else {
            *(float *)(unaff_r7 + 0x6c) = fVar19;
            uVar7 = 1;
          }
          *(undefined1 *)(unaff_r7 + 0x6a) = uVar7;
        }
        else {
          fVar24 = fVar24 - *(float *)(unaff_r7 + 0x14);
          if (*(uint *)(unaff_r7 + 0x5c) < 2) {
            fVar24 = fVar24 / fVar23;
          }
          else {
            fVar24 = fVar23 * fVar24;
          }
          *(float *)(unaff_r7 + 0x6c) = fVar16 + fVar24;
          *(undefined1 *)(unaff_r7 + 0x6a) = 1;
        }
        func_0x0c3f030c(unaff_s18,unaff_r8);
        func_0x0c3f030c(unaff_r8);
        iVar1 = func_0x0c3f017c(unaff_r8);
        if (((iVar1 == 0) && (iVar1 = func_0x0c3f010c(), iVar1 == 4)) &&
           (func_0x0c3ef6ec(unaff_r7 + 0x74,unaff_r8), *(char *)(unaff_r7 + 0x78) != '\x03')) {
          func_0x0c3ef724(unaff_r7 + 0xb4,unaff_r8);
        }
        uVar15 = *(undefined4 *)(unaff_r7 + 0x6c);
        uVar21 = *(undefined4 *)(unaff_r7 + 0x70);
        uVar7 = *(undefined1 *)(unaff_r7 + 0x6a);
        uVar5 = *(undefined1 *)(unaff_r7 + 0x6b);
        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
          uVar15 = *(undefined4 *)(unaff_r7 + 0x70);
          uVar21 = *(undefined4 *)(unaff_r7 + 0x6c);
          uVar7 = *(undefined1 *)(unaff_r7 + 0x6b);
          uVar5 = *(undefined1 *)(unaff_r7 + 0x6a);
        }
        func_0x0c42124c(uVar15,uVar21,unaff_r8,*(byte *)(unaff_r4 + 0x120) & 3,uVar7,uVar5);
        bVar6 = *(byte *)(unaff_r4 + 0x120);
        if (((int)((uint)bVar6 << 0x1b) < 0) ||
           ((int)((uint)*(byte *)(unaff_r8 + 0x120) << 0x1b) < 0)) {
          bVar6 = bVar6 | 0x10;
        }
        else {
          bVar6 = bVar6 & 0xef;
        }
        *(byte *)(unaff_r4 + 0x120) = bVar6;
        while (unaff_r10 == piVar11) {
          uVar29 = (uint)((ulonglong)unaff_d13 >> 0x20);
          *(float *)(unaff_r7 + 0xa8) = (float)unaff_d12 - (float)unaff_d13;
          fVar16 = unaff_s18;
          do {
            uVar15 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
            fVar24 = *(float *)(unaff_r7 + 0xa8);
            bVar6 = *(byte *)(unaff_r4 + 0x120);
            uVar4 = ((uint)bVar6 << 0x1b) >> 0x1f;
            if ((int)((uint)(fVar24 < 0.0) << 0x1f) < 0) {
              uVar4 = 1;
            }
            if (uVar4 == 0) {
              bVar6 = bVar6 & 0xef;
            }
            else {
              bVar6 = bVar6 | 0x10;
            }
            *(byte *)(unaff_r4 + 0x120) = bVar6;
            fVar23 = (float)func_0x0c3efa60(uVar29);
            uVar21 = func_0x0c3efa88(uVar29);
            *(undefined4 *)(unaff_r7 + 0x20) = uVar21;
            fVar26 = (float)((ulonglong)unaff_d11 >> 0x20);
            if ((*(int *)(unaff_r7 + 0x60) == 2) && (fVar24 != 0.0 && fVar24 < 0.0 == NAN(fVar24)))
            {
              iVar10 = unaff_r4 + 0xc4;
              uVar4 = (uint)*(byte *)(unaff_r6 + 0x2c75d752);
              iVar1 = func_0x0c468830(*(undefined4 *)(iVar10 + uVar4 * 4));
              if ((iVar1 != 0) ||
                 (fVar22 = (float)func_0x0c3ef46c(uVar15,*(undefined4 *)(iVar10 + uVar4 * 4)),
                 NAN(fVar22))) {
                *(float *)(unaff_r7 + 0xa8) = fVar26;
              }
              else {
                fVar22 = (float)func_0x0c3ef46c(uVar15,*(undefined4 *)(iVar10 + uVar4 * 4));
                uVar21 = func_0x0c3ef258(fVar26,((fVar22 - fVar23) - *(float *)(unaff_r7 + 0x20)) -
                                                (fVar16 - fVar24));
                *(undefined4 *)(unaff_r7 + 0xa8) = uVar21;
              }
            }
            iVar1 = 0;
            for (uVar4 = *(uint *)(unaff_r7 + 0x48); uVar4 < unaff_r11; uVar4 = uVar4 + 1) {
              iVar10 = func_0x0c3f4060();
              *(int *)(unaff_r7 + 0x14) = iVar10;
              *(int *)(unaff_r7 + 0xb4) = iVar10 + 0x18;
              *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
              iVar10 = func_0x0c3efdc0(unaff_r7 + 0xb4);
              if (iVar10 != 2) {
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
            fVar27 = (float)((ulonglong)unaff_d12 >> 0x20);
            fVar24 = fVar26;
            fVar22 = fVar20;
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
                  fVar24 = (float)func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0xa8),fVar26);
                  fVar24 = fVar24 / (float)(*(int *)(unaff_r7 + 0x40) - 1);
                  fVar22 = fVar26;
                }
                break;
              case 4:
                fVar24 = *(float *)(unaff_r7 + 0xa8) / (float)*(uint *)(unaff_r7 + 0x40);
                fVar22 = fVar24 * 0.5;
                break;
              case 5:
                fVar24 = *(float *)(unaff_r7 + 0xa8) / (float)(*(int *)(unaff_r7 + 0x40) + 1);
                fVar22 = fVar24;
              }
            }
            *(float *)(unaff_r7 + 0xac) = fVar23 + fVar22;
            *(float *)(unaff_r7 + 0xb0) = fVar26;
            uVar21 = func_0x0c3f4094();
            fVar28 = 0.0;
            uVar4 = *(uint *)(unaff_r7 + 0x48);
            *(undefined4 *)(unaff_r7 + 0x14) = uVar21;
            fVar23 = fVar20;
            for (; uVar4 < unaff_r11; uVar4 = uVar4 + 1) {
              iVar10 = func_0x0c3f4060();
              func_0x0c4349f0(unaff_r7 + 0xb4,iVar10 + 0xd8,0x11c);
              if (-1 < *(int *)(iVar10 + 0x18) << 9) {
                if ((uint)(*(int *)(iVar10 + 0x18) << 0xe) >> 0x1e == 2) {
                  iVar3 = func_0x0c3ef528(iVar10);
                  if (iVar3 == 0) {
                    if ((*(ushort *)(iVar10 + 0x1a) & 3) != 2) goto LAB_0c42061e;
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
                    uVar21 = func_0x0c3ef498(fVar16,iVar10);
                    *(undefined4 *)(unaff_r7 + 0x40) = uVar21;
                    fVar30 = (float)func_0x0c3ef910();
                    *(float *)(unaff_r7 + 0x40) = *(float *)(unaff_r7 + 0x40) + fVar30;
                    fVar30 = (float)func_0x0c3ef5dc(iVar10);
                    fVar30 = fVar30 + *(float *)(unaff_r7 + 0x40);
                    iVar3 = (uint)*(byte *)(unaff_r6 + 0x2c75d756) << 2;
LAB_0c420748:
                    *(float *)(iVar10 + iVar3 + 0xd8) = fVar30;
                  }
                }
                else {
LAB_0c42061e:
                  func_0x0c3ef6ec(unaff_r7 + 0x74,iVar10);
                  if (*(char *)(unaff_r7 + 0x78) == '\x03') {
                    *(float *)(unaff_r7 + 0xac) =
                         *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar1 +
                         *(float *)(unaff_r7 + 0xac);
                  }
                  fVar30 = *(float *)(unaff_r7 + 0xac);
                  if (*(int *)(unaff_r7 + 100) != 0) {
                    *(float *)(iVar10 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4 + 0xd8) =
                         *(float *)(unaff_r7 + 0xb4 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4) +
                         fVar30;
                  }
                  *(float *)(unaff_r7 + 0x40) = fVar30;
                  func_0x0c3ef724(unaff_r7 + 0x74,iVar10);
                  if (*(char *)(unaff_r7 + 0x78) == '\x03') {
                    *(float *)(unaff_r7 + 0xac) =
                         *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar1 +
                         *(float *)(unaff_r7 + 0x40);
                  }
                  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xac);
                  if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
                    fVar30 = (float)func_0x0c3ef694(iVar10);
                    *(float *)(unaff_r7 + 0xb0) = fVar19;
                    *(float *)(unaff_r7 + 0xac) =
                         fVar30 + fVar24 + *(float *)(unaff_r7 + 0x104) +
                         *(float *)(unaff_r7 + 0x40);
                  }
                  else {
                    fVar30 = (float)func_0x0c3f0138();
                    *(float *)(unaff_r7 + 0xac) = fVar30 + fVar24 + *(float *)(unaff_r7 + 0x40);
                    if (*(int *)(unaff_r7 + 0x14) == 0) {
                      *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb0);
                      uVar21 = func_0x0c3f0138(iVar10);
                      uVar21 = func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0x40),uVar21);
                      *(undefined4 *)(unaff_r7 + 0xb0) = uVar21;
                    }
                    else {
                      uVar21 = FUN_0c41e5cc(iVar10);
                      *(undefined4 *)(unaff_r7 + 0x40) = uVar21;
                      fVar30 = (float)func_0x0c3ef5dc(iVar10,0);
                      uVar21 = *(undefined4 *)(iVar10 + 0x1dc);
                      *(float *)(unaff_r7 + 4) = fVar30 + *(float *)(unaff_r7 + 0x40);
                      *(undefined4 *)(unaff_r7 + 0x40) = uVar21;
                      fVar30 = (float)func_0x0c3ef694(iVar10,0);
                      *(float *)(unaff_r7 + 0x40) =
                           (fVar30 + *(float *)(unaff_r7 + 0x40)) - *(float *)(unaff_r7 + 4);
                      fVar28 = (float)func_0x0c3ef258(fVar28);
                      fVar23 = (float)func_0x0c3ef258(fVar23,*(undefined4 *)(unaff_r7 + 0x40));
                    }
                  }
                }
              }
            }
            fVar24 = *(float *)(unaff_r7 + 0x20) + *(float *)(unaff_r7 + 0xac);
            *(float *)(unaff_r7 + 0xac) = fVar24;
            if (*(int *)(unaff_r7 + 0x14) != 0) {
              *(float *)(unaff_r7 + 0xb0) = fVar28 + fVar23;
            }
            fVar23 = fVar19;
            if ((*(uint *)(unaff_r7 + 0x50) & 0xfd) == 0) {
              fVar23 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) +
                                              *(float *)(unaff_r7 + 0xb0),
                                              *(undefined4 *)(unaff_r7 + 0x44),uVar29);
              fVar23 = fVar23 - *(float *)(unaff_r7 + 0x4c);
            }
            if ((*(int *)(unaff_r7 + 0x30) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
              *(float *)(unaff_r7 + 0xb0) = fVar19;
            }
            fVar22 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) +
                                            *(float *)(unaff_r7 + 0xb0),
                                            *(undefined4 *)(unaff_r7 + 0x44),uVar29);
            fVar22 = fVar22 - *(float *)(unaff_r7 + 0x4c);
            *(float *)(unaff_r7 + 0xb0) = fVar22;
            fVar28 = (float)((ulonglong)unaff_d8 >> 0x20);
            if (*(int *)(unaff_r7 + 100) != 0) {
              while (*(uint *)(unaff_r7 + 0x48) < unaff_r11) {
                iVar1 = func_0x0c3f4060();
                if (-1 < *(int *)(iVar1 + 0x18) << 9) {
                  *(int *)(unaff_r7 + 0xb4) = iVar1 + 0x18;
                  *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
                  iVar10 = func_0x0c3efdc0(unaff_r7 + 0xb4);
                  if (iVar10 == 2) {
                    iVar10 = func_0x0c3ef528(iVar1);
                    if (iVar10 != 0) {
                      fVar30 = (float)func_0x0c3ef498(iVar1);
                      fVar17 = (float)func_0x0c3ef910();
                      fVar18 = (float)func_0x0c3ef5dc(iVar1);
                      fVar18 = fVar18 + fVar30 + fVar17;
                      *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar18
                      ;
                      if (!NAN(fVar18)) goto LAB_0c42087c;
                    }
                    fVar30 = (float)func_0x0c3ef910();
                    fVar17 = (float)func_0x0c3ef5dc(iVar1);
                    *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                         fVar17 + fVar30;
                  }
                  else {
                    iVar10 = func_0x0c3f010c();
                    fVar30 = fVar28;
                    if (((iVar10 == 4) &&
                        (func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar1),
                        *(char *)(unaff_r7 + 0xb8) != '\x03')) &&
                       (func_0x0c3ef724(unaff_r7 + 0x74,iVar1), *(char *)(unaff_r7 + 0x78) != '\x03'
                       )) {
                      iVar10 = func_0x0c3f017c(iVar1);
                      if (iVar10 == 0) {
                        fVar18 = *(float *)(iVar1 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 +
                                           0x1d8);
                        *(float *)(unaff_r7 + 0x74) = fVar18;
                        fVar17 = fVar22;
                        if (!NAN(*(float *)(iVar1 + 0xd4))) {
                          fVar17 = (float)func_0x0c3ef694(iVar1);
                          if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                            fVar25 = fVar18 / *(float *)(iVar1 + 0xd4);
                          }
                          else {
                            fVar25 = fVar18 * *(float *)(iVar1 + 0xd4);
                          }
                          fVar17 = fVar17 + fVar25;
                        }
                        *(float *)(unaff_r7 + 0xb4) = fVar17;
                        fVar17 = (float)func_0x0c3ef694(iVar1);
                        *(float *)(unaff_r7 + 0x74) = fVar17 + fVar18;
                        *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                        *(undefined1 *)(unaff_r7 + 0x70) = 1;
                        func_0x0c3f030c(fVar16,iVar1);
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
                        uVar12 = 0;
                        if (!NAN(fVar17)) {
                          if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                            uVar12 = uVar4 ^ 1;
                          }
                          else {
                            uVar12 = *(uint *)(unaff_r7 + 100);
                          }
                        }
                        func_0x0c42124c(iVar1,*(undefined4 *)(unaff_r7 + 0x58),uVar8,uVar12);
                      }
                    }
                    else {
                      fVar17 = (float)func_0x0c3f0138(iVar1);
                      fVar17 = fVar23 - fVar17;
                      func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar1);
                      if ((*(char *)(unaff_r7 + 0xb8) == '\x03') &&
                         (func_0x0c3ef724(unaff_r7 + 0x74,iVar1),
                         *(char *)(unaff_r7 + 0x78) == '\x03')) {
                        fVar17 = fVar17 * 0.5;
LAB_0c42091a:
                        fVar30 = (float)func_0x0c3ef258(fVar20,fVar17);
                        fVar30 = fVar28 + fVar30;
                      }
                      else {
                        func_0x0c3ef724(unaff_r7 + 0xb4,iVar1);
                        if (*(char *)(unaff_r7 + 0xb8) != '\x03') {
                          func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar1);
                          if (*(char *)(unaff_r7 + 0xb8) == '\x03') goto LAB_0c42091a;
                          if (iVar10 != 1) {
                            if (iVar10 == 2) {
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
            uVar21 = func_0x0c3ef258((int)unaff_d11,fVar24);
            fVar27 = fVar27 + fVar22;
            *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x38) + 1;
            unaff_d11 = CONCAT44(fVar26,uVar21);
            if (*(uint *)(unaff_r7 + 0x34) <= unaff_r11) {
              if ((*(int *)(unaff_r7 + 100) == 0) ||
                 (((*(int *)(unaff_r7 + 0x30) == 0 || (*(uint *)(unaff_r7 + 0x48) < 2)) &&
                  (iVar1 = func_0x0c3f4094(), iVar1 == 0)))) goto LAB_0c420504;
              if (NAN(fVar19)) goto LAB_0c420b42;
              fVar24 = fVar19 - fVar27;
              switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d) {
              case 2:
code_r0x0c420bb0:
                unaff_d8 = CONCAT44(fVar28 + fVar24 * 0.5,fVar19);
                break;
              case 3:
                unaff_d8 = CONCAT44(fVar28 + fVar24,fVar19);
                break;
              case 4:
                if (fVar19 == fVar27 || fVar19 < fVar27 != (NAN(fVar19) || NAN(fVar27))) break;
                uVar4 = *(uint *)(unaff_r7 + 0x48);
code_r0x0c420b56:
                fVar24 = fVar24 / (float)uVar4;
                goto LAB_0c420b5e;
              case 6:
                if ((fVar19 != fVar27 && fVar19 < fVar27 == (NAN(fVar19) || NAN(fVar27))) &&
                   (1 < *(uint *)(unaff_r7 + 0x48))) {
                  uVar4 = *(uint *)(unaff_r7 + 0x38);
                  goto code_r0x0c420b56;
                }
                break;
              case 7:
                if (fVar19 == fVar27 || fVar19 < fVar27 != (NAN(fVar19) || NAN(fVar27)))
                goto code_r0x0c420bb0;
                uVar4 = *(uint *)(unaff_r7 + 0x48);
                unaff_d8 = CONCAT44(fVar28 + fVar24 / (float)(uint)(*(int *)(unaff_r7 + 0x48) << 1),
                                    fVar19);
                if (1 < uVar4) goto code_r0x0c420b56;
              }
LAB_0c420b42:
              fVar24 = 0.0;
LAB_0c420b5e:
              unaff_d11 = CONCAT44(fVar24,uVar21);
              fVar23 = 0.0;
              *(undefined4 *)(unaff_r7 + 0x40) = 0;
              uVar4 = 0;
              goto LAB_0c420b68;
            }
            uVar21 = *(undefined4 *)(unaff_r7 + 0x48);
            *(uint *)(unaff_r7 + 0x48) = unaff_r11;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar21;
            func_0x0c4349c0(unaff_r7 + 0xb4,0,0x2c);
            func_0x0c3fa820(unaff_r7 + 200,
                            *(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
            *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
            *(undefined4 *)(unaff_r7 + 0x78) = 2;
            uVar21 = func_0x0c3efdc0(unaff_r7 + 0x74);
            uVar2 = func_0x0c3efe22();
            uVar21 = func_0x0c3ef240(uVar21,uVar2);
            *(undefined4 *)(unaff_r7 + 0x78) = 0x12;
            iVar1 = func_0x0c3efdc0(unaff_r7 + 0x74);
            fVar24 = 0.0;
            for (unaff_r11 = *(uint *)(unaff_r7 + 0x48);
                unaff_r11 < (uint)(*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
                unaff_r11 = unaff_r11 + 1) {
              iVar10 = func_0x0c3f4060();
              if (-1 < *(int *)(iVar10 + 0x18) << 9) {
                *(int *)(unaff_r7 + 0x74) = iVar10 + 0x18;
                *(undefined4 *)(unaff_r7 + 0x78) = 0x10;
                iVar3 = func_0x0c3efdc0(unaff_r7 + 0x74);
                if (iVar3 != 2) {
                  *(undefined4 *)(iVar10 + 500) = *(undefined4 *)(unaff_r7 + 0x38);
                  fVar23 = (float)func_0x0c3ef694(iVar10,uVar21);
                  fVar26 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar10 + 0x128),uVar15,iVar10,
                                                  uVar21);
                  fVar22 = fVar26 + fVar24 + fVar23;
                  if (((fVar22 != fVar16 && fVar22 < fVar16 == (NAN(fVar22) || NAN(fVar16))) &&
                      (iVar1 != 0)) && (*(int *)(unaff_r7 + 0xb4) != 0)) break;
                  fVar24 = fVar24 + fVar23 + fVar26;
                  *(float *)(unaff_r7 + 0xb8) = *(float *)(unaff_r7 + 0xb8) + fVar23 + fVar26;
                  *(int *)(unaff_r7 + 0xb4) = *(int *)(unaff_r7 + 0xb4) + 1;
                  iVar3 = func_0x0c3efdd6(iVar10);
                  if (iVar3 != 0) {
                    fVar23 = (float)func_0x0c3ef888(iVar10);
                    *(float *)(unaff_r7 + 0xbc) = *(float *)(unaff_r7 + 0xbc) + fVar23;
                    fVar23 = (float)func_0x0c3ef8c4(iVar10);
                    *(float *)(unaff_r7 + 0xc0) =
                         *(float *)(unaff_r7 + 0xc0) + -fVar23 * *(float *)(iVar10 + 0x128);
                  }
                  piVar11 = *(int **)(unaff_r7 + 0xcc);
                  if (piVar11 == *(int **)(unaff_r7 + 0xd0)) {
                    uVar8 = (int)piVar11 - *(int *)(unaff_r7 + 200);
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
                    piVar11 = *(int **)(unaff_r7 + 0x7c);
                    if (piVar11 != (int *)0x0) {
                      *piVar11 = iVar10;
                    }
                    *(int **)(unaff_r7 + 0x7c) = piVar11 + 1;
                    func_0x0c187582(unaff_r7 + 200,unaff_r7 + 0x74);
                    func_0x0c468688(unaff_r7 + 0x74);
                  }
                  else {
                    if (piVar11 != (int *)0x0) {
                      *piVar11 = iVar10;
                    }
                    *(int **)(unaff_r7 + 0xcc) = piVar11 + 1;
                  }
                }
              }
            }
            fVar24 = *(float *)(unaff_r7 + 0xbc);
            if ((fVar24 != 0.0 && fVar24 < 0.0 == NAN(fVar24)) &&
               ((int)((uint)(fVar24 < 1.0) << 0x1f) < 0)) {
              *(undefined4 *)(unaff_r7 + 0xbc) = 0x3f800000;
            }
            fVar24 = *(float *)(unaff_r7 + 0xc0);
            if ((fVar24 != 0.0 && fVar24 < 0.0 == NAN(fVar24)) &&
               ((int)((uint)(fVar24 < 1.0) << 0x1f) < 0)) {
              *(undefined4 *)(unaff_r7 + 0xc0) = 0x3f800000;
            }
            fVar23 = *(float *)(unaff_r7 + 0xb8);
            fVar24 = *(float *)(unaff_r7 + 0xbc);
            unaff_d10 = CONCAT44(uVar15,fVar24);
            *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4);
            *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xb4);
            *(float *)(unaff_r7 + 0x8c) = fVar23;
            *(float *)(unaff_r7 + 0x90) = fVar24;
            *(uint *)(unaff_r7 + 0xc4) = unaff_r11;
            *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0xc0);
            *(uint *)(unaff_r7 + 0x98) = unaff_r11;
            if (*(int *)(unaff_r7 + 0x9c) != 0) {
              func_0x0c4908d0();
            }
            piVar11 = *(int **)(unaff_r7 + 200);
            *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0xd0);
            piVar13 = *(int **)(unaff_r7 + 0xcc);
            *(undefined4 *)(unaff_r7 + 200) = 0;
            *(undefined4 *)(unaff_r7 + 0xcc) = 0;
            *(undefined4 *)(unaff_r7 + 0xd0) = 0;
            *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0xd4);
            *(int **)(unaff_r7 + 0x9c) = piVar11;
            *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xd8);
            *(int **)(unaff_r7 + 0xa0) = piVar13;
            *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0xdc);
            func_0x0c4686a4(unaff_r7 + 200);
            unaff_s18 = fVar16;
            if (*(int *)(unaff_r7 + 0x60) == 1) {
LAB_0c41f91c:
              if (!NAN(unaff_s18)) goto LAB_0c421118;
LAB_0c41f928:
              if ((int)((uint)(fVar23 < 0.0) << 0x1f) < 0) {
                fVar23 = -fVar23;
                goto LAB_0c42111c;
              }
            }
            else {
              uVar2 = func_0x0c3ef46c(uVar29,*(undefined4 *)(unaff_r4 + 0xc4));
              uVar21 = *(undefined4 *)(unaff_r4 + 0xcc);
              *(undefined4 *)(unaff_r7 + 0x20) = uVar2;
              fVar28 = (float)func_0x0c3ef46c(uVar29,uVar21);
              fVar26 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 200));
              fVar22 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 0xd0));
              uVar4 = *(uint *)(unaff_r7 + 0x5c);
              if (uVar4 < 2) {
                fVar22 = *(float *)(unaff_r7 + 0x24);
              }
              fVar30 = extraout_s15;
              if (uVar4 < 2) {
                fVar30 = *(float *)(unaff_r7 + 0x20);
              }
              if (uVar4 < 2) {
                unaff_s18 = fVar30 - fVar22;
              }
              else {
                unaff_s18 = fVar26 - *(float *)(unaff_r7 + 0x28);
              }
              fVar26 = extraout_s13;
              if (1 < uVar4) {
                fVar26 = *(float *)(unaff_r7 + 0x28);
              }
              if (uVar4 < 2) {
                fVar28 = fVar28 - fVar22;
              }
              else {
                fVar28 = fVar22 - fVar26;
              }
              if (((NAN(unaff_s18)) || (-1 < (int)((uint)(fVar23 < unaff_s18) << 0x1f))) &&
                 ((NAN(fVar28) || (unaff_s18 = fVar28, -1 < (int)((uint)(fVar28 < fVar23) << 0x1f)))
                 )) {
                iVar1 = *(int *)(unaff_r4 + 0x208);
                if (*(char *)(iVar1 + 0xb) == '\0') {
                  if (((!NAN(fVar24)) || (unaff_s18 = fVar23, fVar24 != 0.0)) &&
                     (fVar24 = (float)func_0x0c3ef888(), unaff_s18 = fVar16, NAN(fVar24))) {
                    unaff_s18 = (float)((uint)(fVar24 == 0.0) * (int)fVar23 +
                                       (uint)(fVar24 != 0.0) * (int)fVar16);
                  }
                }
                else {
                  *(byte *)(unaff_r4 + 0x120) = *(byte *)(unaff_r4 + 0x120) | 4;
                  unaff_s18 = fVar16;
                }
                if (*(char *)(iVar1 + 0xb) != '\0') goto LAB_0c41f91c;
                goto LAB_0c41f928;
              }
LAB_0c421118:
              fVar23 = unaff_s18 - fVar23;
LAB_0c42111c:
              *(float *)(unaff_r7 + 0xa8) = fVar23;
            }
            unaff_d12 = (ulonglong)(uint)fVar27 << 0x20;
            fVar16 = unaff_s18;
          } while (*(int *)(unaff_r7 + 0xc) != 0);
          fVar24 = *(float *)(unaff_r7 + 0xa8);
          unaff_d12 = CONCAT44(fVar27,fVar24);
          fVar16 = 0.0;
          unaff_r10 = piVar11;
          while (piVar13 != unaff_r10) {
            piVar14 = unaff_r10 + 1;
            uVar21 = *(undefined4 *)(*unaff_r10 + 0x128);
            *(int *)(unaff_r7 + 0x20) = *unaff_r10;
            fVar23 = (float)func_0x0c3f01e8(uVar21,uVar15);
            unaff_r10 = piVar14;
            if ((int)((uint)(fVar24 < 0.0) << 0x1f) < 0) {
              fVar26 = (float)func_0x0c3ef8c4();
              if (-(fVar26 * fVar23) != 0.0) {
                fVar22 = *(float *)(unaff_r7 + 0x94);
                fVar26 = fVar23 + -(fVar26 * fVar23) * (fVar24 / fVar22);
                *(float *)(unaff_r7 + 0x14) = fVar26;
                fVar26 = (float)func_0x0c3f028c(fVar26,unaff_s18,*(undefined4 *)(unaff_r7 + 0x20));
                if (*(float *)(unaff_r7 + 0x14) != fVar26) {
                  fVar16 = fVar16 + (fVar26 - fVar23);
                  fVar23 = (float)func_0x0c3ef8c4(*(undefined4 *)(unaff_r7 + 0x20));
                  *(float *)(unaff_r7 + 0x94) =
                       fVar22 + fVar23 * *(float *)(*(int *)(unaff_r7 + 0x20) + 0x128);
                }
              }
            }
            else if (fVar24 != 0.0 && fVar24 < 0.0 == NAN(fVar24)) {
              *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x20);
              fVar26 = (float)func_0x0c3ef888();
              uVar21 = *(undefined4 *)(unaff_r7 + 0x20);
              if (fVar26 != 0.0) {
                fVar22 = fVar23 + fVar26 * (fVar24 / *(float *)(unaff_r7 + 0x90));
                *(float *)(unaff_r7 + 0x20) = fVar22;
                *(float *)(unaff_r7 + 0x14) = *(float *)(unaff_r7 + 0x90);
                fVar22 = (float)func_0x0c3f028c(fVar22,unaff_s18,uVar21);
                if (*(float *)(unaff_r7 + 0x20) != fVar22) {
                  fVar16 = fVar16 + (fVar22 - fVar23);
                  *(float *)(unaff_r7 + 0x90) = *(float *)(unaff_r7 + 0x14) - fVar26;
                }
              }
            }
          }
          unaff_d10 = CONCAT44(uVar15,fVar24 - fVar16);
          *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
          *(float *)(unaff_r7 + 0xa8) = fVar24 - fVar16;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
          uVar15 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          unaff_d13 = (ulonglong)uVar29 << 0x20;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar15;
        }
        unaff_r9 = piVar11 + 1;
        unaff_r8 = *piVar11;
        param_1 = (float)func_0x0c3f01e8(*(undefined4 *)(unaff_r8 + 0x128),
                                         (int)((ulonglong)unaff_d10 >> 0x20),unaff_r8);
        fVar16 = (float)unaff_d10;
        unaff_d14 = CONCAT44(param_1,fVar20);
        piVar11 = unaff_r9;
      } while (NAN(fVar16));
      if (0.0 <= fVar16) {
        if ((fVar16 != 0.0) && (fVar24 = (float)func_0x0c3ef888(unaff_r8), fVar24 != 0.0)) {
          param_1 = param_1 + fVar24 * (fVar16 / *(float *)(unaff_r7 + 0x90));
          goto LAB_0c4200f0;
        }
        goto LAB_0c4200fc;
      }
      fVar24 = (float)func_0x0c3ef8c4(unaff_r8);
      fVar24 = -(fVar24 * param_1);
    } while (fVar24 == 0.0);
    if (*(float *)(unaff_r7 + 0x94) == 0.0) {
      param_1 = param_1 + fVar24;
    }
    else {
      param_1 = param_1 + fVar24 * (fVar16 / *(float *)(unaff_r7 + 0x94));
    }
  } while( true );
LAB_0c420b68:
  uVar8 = uVar4;
  fVar19 = fVar23;
  fVar20 = fVar23;
  fVar26 = fVar23;
  if (*(int *)(unaff_r7 + 0x48) == *(int *)(unaff_r7 + 0x40)) goto LAB_0c420504;
  for (; uVar8 < *(uint *)(unaff_r7 + 0x34); uVar8 = uVar8 + 1) {
    iVar1 = func_0x0c3f4060();
    if (-1 < *(int *)(iVar1 + 0x18) << 9) {
      *(int *)(unaff_r7 + 0xb4) = iVar1 + 0x18;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
      iVar10 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      if (iVar10 != 2) {
        if (*(int *)(iVar1 + 500) != *(int *)(unaff_r7 + 0x40)) break;
        fVar22 = *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
        if ((!NAN(fVar22)) && (fVar22 < 0.0 == NAN(fVar22))) {
          fVar28 = (float)func_0x0c3ef694(iVar1);
          fVar26 = (float)func_0x0c3ef258(fVar26,fVar28 + fVar22);
        }
        iVar10 = func_0x0c3f010c();
        if (iVar10 == 5) {
          fVar22 = (float)FUN_0c41e5cc(iVar1);
          fVar28 = (float)func_0x0c3ef5dc(iVar1,0);
          *(float *)(unaff_r7 + 0x3c) = fVar28 + fVar22;
          fVar30 = *(float *)(iVar1 + 0x1dc);
          fVar22 = (float)func_0x0c3ef694(iVar1,0);
          fVar28 = *(float *)(unaff_r7 + 0x3c);
          fVar19 = (float)func_0x0c3ef258(fVar19);
          fVar20 = (float)func_0x0c3ef258(fVar20,(fVar22 + fVar30) - fVar28);
          fVar26 = (float)func_0x0c3ef258(fVar26,fVar19 + fVar20);
        }
      }
    }
  }
  fVar26 = fVar26 + fVar24;
  while( true ) {
    fVar20 = (float)((ulonglong)unaff_d8 >> 0x20);
    uVar21 = (undefined4)unaff_d8;
    if (uVar8 <= uVar4) break;
    iVar1 = func_0x0c3f4060();
    if (-1 < *(int *)(iVar1 + 0x18) << 9) {
      *(int *)(unaff_r7 + 0xb4) = iVar1 + 0x18;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
      iVar10 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      if (iVar10 != 2) {
        uVar2 = func_0x0c3f010c();
        switch(uVar2) {
        case 1:
          fVar22 = (float)func_0x0c3ef5dc(iVar1);
          *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar22 + fVar20;
          break;
        case 2:
          *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
               fVar20 + (fVar26 - *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 +
                                            0x1d8)) * 0.5;
          break;
        case 3:
          fVar22 = (float)func_0x0c3ef638(iVar1);
          *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
               ((fVar26 + fVar20) - fVar22) -
               *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
          break;
        case 4:
          fVar22 = (float)func_0x0c3ef5dc(iVar1);
          *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar22 + fVar20;
          iVar10 = func_0x0c3f017c(uVar21,iVar1);
          if (iVar10 == 0) {
            if (*(uint *)(unaff_r7 + 0x5c) < 2) {
              fVar22 = *(float *)(iVar1 + 0x1d8);
              fVar20 = (float)func_0x0c3ef694(iVar1);
              fVar22 = fVar20 + fVar22;
              fVar20 = fVar26;
            }
            else {
              fVar22 = *(float *)(iVar1 + 0x1dc);
              fVar20 = (float)func_0x0c3ef694(iVar1);
              fVar20 = fVar20 + fVar22;
              fVar22 = fVar26;
            }
            iVar10 = func_0x0c3ef2ac(fVar22,*(undefined4 *)(iVar1 + 0x1d8));
            if ((iVar10 == 0) ||
               (iVar10 = func_0x0c3ef2ac(fVar20,*(undefined4 *)(iVar1 + 0x1dc)), iVar10 == 0)) {
              func_0x0c42124c(fVar22,fVar20,iVar1,*(undefined4 *)(unaff_r7 + 0x58),1);
            }
          }
          break;
        case 5:
          fVar22 = (float)FUN_0c41e5cc(iVar1);
          fVar28 = (float)func_0x0c3ef498(uVar21,iVar1,0);
          *(float *)(iVar1 + 0xdc) = fVar28 + ((fVar19 + fVar20) - fVar22);
        }
      }
    }
    uVar4 = uVar4 + 1;
  }
  unaff_d8 = CONCAT44(fVar20 + fVar26,uVar21);
  *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
  uVar4 = uVar8;
  goto LAB_0c420b68;
LAB_0c420504:
  uVar21 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x1c),uVar29,uVar29);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar21;
  uVar21 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x18));
  iVar1 = *(int *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar21;
  if (iVar1 == 0) {
LAB_0c42053c:
    uVar15 = func_0x0c3f028c((int)unaff_d11,uVar15,uVar29);
LAB_0c420550:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8) = uVar15;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar1 == 2) {
      if ((*(int *)(unaff_r7 + 0x60) == 2) && (iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar1 == 2)
         ) {
        fVar24 = *(float *)(unaff_r7 + 0x2c);
        uVar15 = func_0x0c3f01e8((int)unaff_d11,uVar15);
        uVar15 = func_0x0c3ef282(fVar24 + fVar16,uVar15);
        uVar15 = func_0x0c3ef258(uVar15,*(undefined4 *)(unaff_r7 + 0x2c));
        goto LAB_0c420550;
      }
    }
    else if (*(int *)(unaff_r7 + 0x60) == 2) goto LAB_0c42053c;
  }
  if (*(int *)(unaff_r7 + 0x50) == 0) {
LAB_0c421004:
    uVar15 = func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + fVar27,*(undefined4 *)(unaff_r7 + 0x44),
                             uVar29);
LAB_0c42101c:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) = uVar15;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar1 == 2) {
      if ((*(int *)(unaff_r7 + 0x50) == 2) && (iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar1 == 2)
         ) {
        fVar16 = *(float *)(unaff_r7 + 0x4c);
        uVar15 = func_0x0c3f01e8(fVar16 + fVar27,*(undefined4 *)(unaff_r7 + 0x44));
        uVar15 = func_0x0c3ef282(fVar16 + (float)unaff_d8,uVar15);
        uVar15 = func_0x0c3ef258(uVar15,*(undefined4 *)(unaff_r7 + 0x4c));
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
        iVar10 = func_0x0c3f407a();
        *(int *)(unaff_r7 + 0xb4) = iVar10 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar3 != 2) {
          iVar3 = iVar10 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
          *(float *)(iVar3 + 0xd8) =
               (*(float *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) -
               *(float *)(iVar3 + 0xd8)) -
               *(float *)(iVar10 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
        }
        iVar1 = iVar1 + 1;
      } while (*(int *)(unaff_r7 + 0x34) != iVar1);
    }
    piVar13 = *(int **)(unaff_r4 + 0x200);
    piVar11 = *(int **)(unaff_r4 + 0x1fc);
    while (piVar13 != piVar11) {
      piVar14 = piVar11 + 1;
      iVar1 = *piVar11;
      iVar10 = *(int *)(iVar1 + 0x18);
      *(int *)(unaff_r7 + 0x60) = iVar1;
      piVar11 = piVar14;
      if (-1 < iVar10 << 9) {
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
      iVar10 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar10 + 0x18) << 9) {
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


