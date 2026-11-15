//  @ 0xc421218  (thumb)

void FUN_0c421218(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  byte bVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  uint unaff_r11;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  float extraout_s13;
  float fVar23;
  float extraout_s15;
  float fVar24;
  undefined8 unaff_d8;
  float unaff_s18;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  float fVar25;
  float fVar26;
  longlong unaff_d12;
  float fVar27;
  undefined4 uVar28;
  undefined8 unaff_d13;
  float unaff_s28;
  float fVar29;
  float fVar30;
  
code_r0x0c421218:
  iVar10 = 0;
  for (uVar14 = *(uint *)(unaff_r7 + 0x48); uVar14 < unaff_r11; uVar14 = uVar14 + 1) {
    iVar3 = func_0x0c3f4060();
    *(int *)(unaff_r7 + 0x14) = iVar3;
    *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
    iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar3 != 2) {
      func_0x0c3ef6ec(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14));
      if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
        iVar10 = iVar10 + 1;
      }
      func_0x0c3ef724(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14));
      if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
        iVar10 = iVar10 + 1;
      }
    }
  }
  uVar20 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
  fVar22 = (float)((ulonglong)unaff_d11 >> 0x20);
  fVar26 = (float)((ulonglong)unaff_d12 >> 0x20);
  fVar25 = fVar22;
  fVar18 = unaff_s28;
  if (iVar10 == 0) {
    switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x19) >> 0x1d) {
    case 1:
      fVar18 = *(float *)(unaff_r7 + 0xa8) * 0.5;
      break;
    case 2:
      fVar18 = *(float *)(unaff_r7 + 0xa8);
      break;
    case 3:
      if (1 < *(uint *)(unaff_r7 + 0x40)) {
        fVar25 = (float)func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0xa8),fVar22);
        fVar25 = fVar25 / (float)(*(int *)(unaff_r7 + 0x40) - 1);
        fVar18 = fVar22;
      }
      break;
    case 4:
      fVar25 = *(float *)(unaff_r7 + 0xa8) / (float)*(uint *)(unaff_r7 + 0x40);
      fVar18 = fVar25 * 0.5;
      break;
    case 5:
      fVar25 = *(float *)(unaff_r7 + 0xa8) / (float)(*(int *)(unaff_r7 + 0x40) + 1);
      fVar18 = fVar25;
    }
  }
  uVar28 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
  *(float *)(unaff_r7 + 0xac) = (float)unaff_d13 + fVar18;
  *(float *)(unaff_r7 + 0xb0) = fVar22;
  uVar1 = func_0x0c3f4094();
  fVar27 = 0.0;
  uVar14 = *(uint *)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
  fVar19 = unaff_s28;
  for (; fVar29 = (float)unaff_d8, uVar14 < unaff_r11; uVar14 = uVar14 + 1) {
    iVar3 = func_0x0c3f4060();
    func_0x0c4349f0(unaff_r7 + 0xb4,iVar3 + 0xd8,0x11c);
    if (-1 < *(int *)(iVar3 + 0x18) << 9) {
      if ((uint)(*(int *)(iVar3 + 0x18) << 0xe) >> 0x1e == 2) {
        iVar4 = func_0x0c3ef528(iVar3);
        if (iVar4 == 0) {
          if ((*(ushort *)(iVar3 + 0x1a) & 3) != 2) goto LAB_0c42061e;
          if (*(int *)(unaff_r7 + 100) != 0) {
            bVar7 = *(byte *)(unaff_r6 + 0x2c75d756);
            *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4 + (uint)bVar7 * 4);
            *(uint *)(unaff_r7 + 4) = (uint)bVar7 << 2;
            fVar29 = (float)func_0x0c3ef910();
            iVar4 = *(int *)(unaff_r7 + 4);
            fVar29 = *(float *)(unaff_r7 + 0x40) + fVar29 + fVar18;
            goto LAB_0c420748;
          }
        }
        else if (*(int *)(unaff_r7 + 100) != 0) {
          uVar1 = func_0x0c3ef498(unaff_s18,iVar3);
          *(undefined4 *)(unaff_r7 + 0x40) = uVar1;
          fVar29 = (float)func_0x0c3ef910();
          *(float *)(unaff_r7 + 0x40) = *(float *)(unaff_r7 + 0x40) + fVar29;
          fVar29 = (float)func_0x0c3ef5dc(iVar3);
          fVar29 = fVar29 + *(float *)(unaff_r7 + 0x40);
          iVar4 = (uint)*(byte *)(unaff_r6 + 0x2c75d756) << 2;
LAB_0c420748:
          *(float *)(iVar3 + iVar4 + 0xd8) = fVar29;
        }
      }
      else {
LAB_0c42061e:
        func_0x0c3ef6ec(unaff_r7 + 0x74,iVar3);
        if (*(char *)(unaff_r7 + 0x78) == '\x03') {
          *(float *)(unaff_r7 + 0xac) =
               *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar10 + *(float *)(unaff_r7 + 0xac);
        }
        fVar21 = *(float *)(unaff_r7 + 0xac);
        if (*(int *)(unaff_r7 + 100) != 0) {
          *(float *)(iVar3 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4 + 0xd8) =
               *(float *)(unaff_r7 + 0xb4 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4) + fVar21;
        }
        *(float *)(unaff_r7 + 0x40) = fVar21;
        func_0x0c3ef724(unaff_r7 + 0x74,iVar3);
        if (*(char *)(unaff_r7 + 0x78) == '\x03') {
          *(float *)(unaff_r7 + 0xac) =
               *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar10 + *(float *)(unaff_r7 + 0x40);
        }
        *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xac);
        if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
          fVar21 = (float)func_0x0c3ef694(iVar3);
          *(float *)(unaff_r7 + 0xb0) = fVar29;
          *(float *)(unaff_r7 + 0xac) =
               fVar21 + fVar25 + *(float *)(unaff_r7 + 0x104) + *(float *)(unaff_r7 + 0x40);
        }
        else {
          fVar29 = (float)func_0x0c3f0138();
          *(float *)(unaff_r7 + 0xac) = fVar29 + fVar25 + *(float *)(unaff_r7 + 0x40);
          if (*(int *)(unaff_r7 + 0x14) == 0) {
            *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb0);
            uVar1 = func_0x0c3f0138(iVar3);
            uVar1 = func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0x40),uVar1);
            *(undefined4 *)(unaff_r7 + 0xb0) = uVar1;
          }
          else {
            uVar1 = FUN_0c41e5cc(iVar3);
            *(undefined4 *)(unaff_r7 + 0x40) = uVar1;
            fVar29 = (float)func_0x0c3ef5dc(iVar3,0);
            uVar1 = *(undefined4 *)(iVar3 + 0x1dc);
            *(float *)(unaff_r7 + 4) = fVar29 + *(float *)(unaff_r7 + 0x40);
            *(undefined4 *)(unaff_r7 + 0x40) = uVar1;
            fVar29 = (float)func_0x0c3ef694(iVar3,0);
            *(float *)(unaff_r7 + 0x40) =
                 (fVar29 + *(float *)(unaff_r7 + 0x40)) - *(float *)(unaff_r7 + 4);
            fVar27 = (float)func_0x0c3ef258(fVar27);
            fVar19 = (float)func_0x0c3ef258(fVar19,*(undefined4 *)(unaff_r7 + 0x40));
          }
        }
      }
    }
  }
  fVar25 = *(float *)(unaff_r7 + 0x20) + *(float *)(unaff_r7 + 0xac);
  *(float *)(unaff_r7 + 0xac) = fVar25;
  if (*(int *)(unaff_r7 + 0x14) != 0) {
    *(float *)(unaff_r7 + 0xb0) = fVar27 + fVar19;
  }
  fVar18 = fVar29;
  if ((*(uint *)(unaff_r7 + 0x50) & 0xfd) == 0) {
    fVar18 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                    *(undefined4 *)(unaff_r7 + 0x44),uVar28);
    fVar18 = fVar18 - *(float *)(unaff_r7 + 0x4c);
  }
  if ((*(int *)(unaff_r7 + 0x30) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
    *(float *)(unaff_r7 + 0xb0) = fVar29;
  }
  fVar19 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                  *(undefined4 *)(unaff_r7 + 0x44),uVar28);
  fVar19 = fVar19 - *(float *)(unaff_r7 + 0x4c);
  *(float *)(unaff_r7 + 0xb0) = fVar19;
  fVar27 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (*(int *)(unaff_r7 + 100) != 0) {
    while (*(uint *)(unaff_r7 + 0x48) < unaff_r11) {
      iVar10 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar10 + 0x18) << 9) {
        *(int *)(unaff_r7 + 0xb4) = iVar10 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar3 == 2) {
          iVar3 = func_0x0c3ef528(iVar10);
          if (iVar3 != 0) {
            fVar21 = (float)func_0x0c3ef498(iVar10);
            fVar30 = (float)func_0x0c3ef910();
            fVar17 = (float)func_0x0c3ef5dc(iVar10);
            fVar17 = fVar17 + fVar21 + fVar30;
            *(float *)(iVar10 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar17;
            if (!NAN(fVar17)) goto LAB_0c42087c;
          }
          fVar21 = (float)func_0x0c3ef910();
          fVar30 = (float)func_0x0c3ef5dc(iVar10);
          *(float *)(iVar10 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar30 + fVar21;
        }
        else {
          iVar3 = func_0x0c3f010c();
          fVar21 = fVar27;
          if (((iVar3 == 4) &&
              (func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar10), *(char *)(unaff_r7 + 0xb8) != '\x03')) &&
             (func_0x0c3ef724(unaff_r7 + 0x74,iVar10), *(char *)(unaff_r7 + 0x78) != '\x03')) {
            iVar3 = func_0x0c3f017c(iVar10);
            if (iVar3 == 0) {
              fVar17 = *(float *)(iVar10 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8);
              *(float *)(unaff_r7 + 0x74) = fVar17;
              fVar30 = fVar19;
              if (!NAN(*(float *)(iVar10 + 0xd4))) {
                fVar30 = (float)func_0x0c3ef694(iVar10);
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar24 = fVar17 / *(float *)(iVar10 + 0xd4);
                }
                else {
                  fVar24 = fVar17 * *(float *)(iVar10 + 0xd4);
                }
                fVar30 = fVar30 + fVar24;
              }
              *(float *)(unaff_r7 + 0xb4) = fVar30;
              fVar30 = (float)func_0x0c3ef694(iVar10);
              *(float *)(unaff_r7 + 0x74) = fVar30 + fVar17;
              *(undefined1 *)(unaff_r7 + 0x6c) = 1;
              *(undefined1 *)(unaff_r7 + 0x70) = 1;
              func_0x0c3f030c(unaff_s18,iVar10);
              fVar17 = (float)func_0x0c3f030c(iVar10);
              fVar30 = *(float *)(unaff_r7 + 0xb4);
              if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                fVar17 = *(float *)(unaff_r7 + 0x74);
              }
              if (1 < *(uint *)(unaff_r7 + 0x5c)) {
                fVar17 = fVar30;
                fVar30 = *(float *)(unaff_r7 + 0x74);
              }
              if ((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d == 4) {
                uVar14 = 0;
              }
              else {
                uVar14 = *(uint *)(unaff_r7 + 0x30);
                if (uVar14 != 0) {
                  uVar14 = 1;
                }
              }
              if (NAN(fVar17)) {
                uVar8 = 0;
              }
              else if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                uVar8 = *(uint *)(unaff_r7 + 100);
              }
              else {
                uVar8 = uVar14 ^ 1;
              }
              uVar12 = 0;
              if (!NAN(fVar30)) {
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  uVar12 = uVar14 ^ 1;
                }
                else {
                  uVar12 = *(uint *)(unaff_r7 + 100);
                }
              }
              func_0x0c42124c(iVar10,*(undefined4 *)(unaff_r7 + 0x58),uVar8,uVar12);
            }
          }
          else {
            fVar30 = (float)func_0x0c3f0138(iVar10);
            fVar30 = fVar18 - fVar30;
            func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar10);
            if ((*(char *)(unaff_r7 + 0xb8) == '\x03') &&
               (func_0x0c3ef724(unaff_r7 + 0x74,iVar10), *(char *)(unaff_r7 + 0x78) == '\x03')) {
              fVar30 = fVar30 * 0.5;
LAB_0c42091a:
              fVar21 = (float)func_0x0c3ef258(unaff_s28,fVar30);
              fVar21 = fVar27 + fVar21;
            }
            else {
              func_0x0c3ef724(unaff_r7 + 0xb4,iVar10);
              if (*(char *)(unaff_r7 + 0xb8) != '\x03') {
                func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar10);
                if (*(char *)(unaff_r7 + 0xb8) == '\x03') goto LAB_0c42091a;
                if (iVar3 != 1) {
                  if (iVar3 == 2) {
                    fVar30 = fVar30 * 0.5;
                  }
                  fVar21 = fVar27 + fVar30;
                }
              }
            }
          }
          iVar10 = iVar10 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
          *(float *)(iVar10 + 0xd8) = fVar26 + *(float *)(iVar10 + 0xd8) + fVar21;
        }
      }
LAB_0c42087c:
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
    }
  }
  uVar1 = func_0x0c3ef258((int)unaff_d11,fVar25);
  fVar26 = fVar26 + fVar19;
  *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x38) + 1;
  unaff_d11 = CONCAT44(fVar22,uVar1);
  if (unaff_r11 < *(uint *)(unaff_r7 + 0x34)) {
    uVar1 = *(undefined4 *)(unaff_r7 + 0x48);
    *(uint *)(unaff_r7 + 0x48) = unaff_r11;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar1;
    func_0x0c4349c0(unaff_r7 + 0xb4,0,0x2c);
    func_0x0c3fa820(unaff_r7 + 200,*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
    *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0x78) = 2;
    uVar1 = func_0x0c3efdc0(unaff_r7 + 0x74);
    uVar2 = func_0x0c3efe22();
    uVar1 = func_0x0c3ef240(uVar1,uVar2);
    *(undefined4 *)(unaff_r7 + 0x78) = 0x12;
    iVar10 = func_0x0c3efdc0(unaff_r7 + 0x74);
    fVar25 = 0.0;
    for (unaff_r11 = *(uint *)(unaff_r7 + 0x48);
        unaff_r11 < (uint)(*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
        unaff_r11 = unaff_r11 + 1) {
      iVar3 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar3 + 0x18) << 9) {
        *(int *)(unaff_r7 + 0x74) = iVar3 + 0x18;
        *(undefined4 *)(unaff_r7 + 0x78) = 0x10;
        iVar4 = func_0x0c3efdc0(unaff_r7 + 0x74);
        if (iVar4 != 2) {
          *(undefined4 *)(iVar3 + 500) = *(undefined4 *)(unaff_r7 + 0x38);
          fVar18 = (float)func_0x0c3ef694(iVar3,uVar1);
          fVar19 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar3 + 0x128),uVar20,iVar3,uVar1);
          fVar27 = fVar19 + fVar25 + fVar18;
          if (((fVar27 != unaff_s18 && fVar27 < unaff_s18 == (NAN(fVar27) || NAN(unaff_s18))) &&
              (iVar10 != 0)) && (*(int *)(unaff_r7 + 0xb4) != 0)) break;
          fVar25 = fVar25 + fVar18 + fVar19;
          *(float *)(unaff_r7 + 0xb8) = *(float *)(unaff_r7 + 0xb8) + fVar18 + fVar19;
          *(int *)(unaff_r7 + 0xb4) = *(int *)(unaff_r7 + 0xb4) + 1;
          iVar4 = func_0x0c3efdd6(iVar3);
          if (iVar4 != 0) {
            fVar18 = (float)func_0x0c3ef888(iVar3);
            *(float *)(unaff_r7 + 0xbc) = *(float *)(unaff_r7 + 0xbc) + fVar18;
            fVar18 = (float)func_0x0c3ef8c4(iVar3);
            *(float *)(unaff_r7 + 0xc0) =
                 *(float *)(unaff_r7 + 0xc0) + -fVar18 * *(float *)(iVar3 + 0x128);
          }
          piVar11 = *(int **)(unaff_r7 + 0xcc);
          if (piVar11 == *(int **)(unaff_r7 + 0xd0)) {
            uVar8 = (int)piVar11 - *(int *)(unaff_r7 + 200);
            iVar4 = (int)uVar8 >> 2;
            uVar14 = iVar4 + 1;
            if (0x3fffffff < uVar14) {
              uVar14 = func_0x0c064b80();
            }
            if (uVar8 < 0x7ffffff9) {
              uVar8 = iVar4 << 1;
              if ((uint)(iVar4 << 1) < uVar14) {
                uVar8 = uVar14;
              }
            }
            else {
              uVar8 = 0x3fffffff;
            }
            func_0x0c187df8(unaff_r7 + 0x74,uVar8);
            piVar11 = *(int **)(unaff_r7 + 0x7c);
            if (piVar11 != (int *)0x0) {
              *piVar11 = iVar3;
            }
            *(int **)(unaff_r7 + 0x7c) = piVar11 + 1;
            func_0x0c187582(unaff_r7 + 200,unaff_r7 + 0x74);
            func_0x0c468688(unaff_r7 + 0x74);
          }
          else {
            if (piVar11 != (int *)0x0) {
              *piVar11 = iVar3;
            }
            *(int **)(unaff_r7 + 0xcc) = piVar11 + 1;
          }
        }
      }
    }
    fVar25 = *(float *)(unaff_r7 + 0xbc);
    if ((fVar25 != 0.0 && fVar25 < 0.0 == NAN(fVar25)) && ((int)((uint)(fVar25 < 1.0) << 0x1f) < 0))
    {
      *(undefined4 *)(unaff_r7 + 0xbc) = 0x3f800000;
    }
    fVar25 = *(float *)(unaff_r7 + 0xc0);
    if ((fVar25 != 0.0 && fVar25 < 0.0 == NAN(fVar25)) && ((int)((uint)(fVar25 < 1.0) << 0x1f) < 0))
    {
      *(undefined4 *)(unaff_r7 + 0xc0) = 0x3f800000;
    }
    fVar18 = *(float *)(unaff_r7 + 0xb8);
    fVar25 = *(float *)(unaff_r7 + 0xbc);
    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4);
    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xb4);
    *(float *)(unaff_r7 + 0x8c) = fVar18;
    *(float *)(unaff_r7 + 0x90) = fVar25;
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
    fVar19 = unaff_s18;
    if (*(int *)(unaff_r7 + 0x60) == 1) {
LAB_0c41f91c:
      if (!NAN(fVar19)) goto LAB_0c421118;
LAB_0c41f928:
      if ((int)((uint)(fVar18 < 0.0) << 0x1f) < 0) {
        fVar18 = -fVar18;
        goto LAB_0c42111c;
      }
    }
    else {
      uVar2 = func_0x0c3ef46c(uVar28,*(undefined4 *)(unaff_r4 + 0xc4));
      uVar1 = *(undefined4 *)(unaff_r4 + 0xcc);
      *(undefined4 *)(unaff_r7 + 0x20) = uVar2;
      fVar30 = (float)func_0x0c3ef46c(uVar28,uVar1);
      fVar27 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 200));
      fVar21 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 0xd0));
      uVar14 = *(uint *)(unaff_r7 + 0x5c);
      if (uVar14 < 2) {
        fVar21 = *(float *)(unaff_r7 + 0x24);
      }
      fVar19 = extraout_s15;
      if (uVar14 < 2) {
        fVar19 = *(float *)(unaff_r7 + 0x20);
      }
      if (uVar14 < 2) {
        fVar19 = fVar19 - fVar21;
      }
      else {
        fVar19 = fVar27 - *(float *)(unaff_r7 + 0x28);
      }
      fVar27 = extraout_s13;
      if (1 < uVar14) {
        fVar27 = *(float *)(unaff_r7 + 0x28);
      }
      if (uVar14 < 2) {
        fVar30 = fVar30 - fVar21;
      }
      else {
        fVar30 = fVar21 - fVar27;
      }
      if (((NAN(fVar19)) || (-1 < (int)((uint)(fVar18 < fVar19) << 0x1f))) &&
         ((NAN(fVar30) || (fVar19 = fVar30, -1 < (int)((uint)(fVar30 < fVar18) << 0x1f))))) {
        iVar10 = *(int *)(unaff_r4 + 0x208);
        if (*(char *)(iVar10 + 0xb) == '\0') {
          if (((!NAN(fVar25)) || (fVar19 = fVar18, fVar25 != 0.0)) &&
             (fVar25 = (float)func_0x0c3ef888(), fVar19 = unaff_s18, NAN(fVar25))) {
            fVar19 = (float)((uint)(fVar25 == 0.0) * (int)fVar18 +
                            (uint)(fVar25 != 0.0) * (int)unaff_s18);
          }
        }
        else {
          *(byte *)(unaff_r4 + 0x120) = *(byte *)(unaff_r4 + 0x120) | 4;
          fVar19 = unaff_s18;
        }
        if (*(char *)(iVar10 + 0xb) != '\0') goto LAB_0c41f91c;
        goto LAB_0c41f928;
      }
LAB_0c421118:
      fVar18 = fVar19 - fVar18;
LAB_0c42111c:
      *(float *)(unaff_r7 + 0xa8) = fVar18;
    }
    if (*(int *)(unaff_r7 + 0xc) == 0) {
      fVar18 = *(float *)(unaff_r7 + 0xa8);
      fVar25 = 0.0;
      piVar16 = piVar11;
      while (piVar13 != piVar16) {
        piVar15 = piVar16 + 1;
        uVar1 = *(undefined4 *)(*piVar16 + 0x128);
        *(int *)(unaff_r7 + 0x20) = *piVar16;
        fVar27 = (float)func_0x0c3f01e8(uVar1,uVar20);
        piVar16 = piVar15;
        if ((int)((uint)(fVar18 < 0.0) << 0x1f) < 0) {
          fVar21 = (float)func_0x0c3ef8c4();
          if (-(fVar21 * fVar27) != 0.0) {
            fVar30 = *(float *)(unaff_r7 + 0x94);
            fVar21 = fVar27 + -(fVar21 * fVar27) * (fVar18 / fVar30);
            *(float *)(unaff_r7 + 0x14) = fVar21;
            fVar21 = (float)func_0x0c3f028c(fVar21,fVar19,*(undefined4 *)(unaff_r7 + 0x20));
            if (*(float *)(unaff_r7 + 0x14) != fVar21) {
              fVar25 = fVar25 + (fVar21 - fVar27);
              fVar27 = (float)func_0x0c3ef8c4(*(undefined4 *)(unaff_r7 + 0x20));
              *(float *)(unaff_r7 + 0x94) =
                   fVar30 + fVar27 * *(float *)(*(int *)(unaff_r7 + 0x20) + 0x128);
            }
          }
        }
        else if (fVar18 != 0.0 && fVar18 < 0.0 == NAN(fVar18)) {
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x20);
          fVar21 = (float)func_0x0c3ef888();
          uVar1 = *(undefined4 *)(unaff_r7 + 0x20);
          if (fVar21 != 0.0) {
            fVar30 = fVar27 + fVar21 * (fVar18 / *(float *)(unaff_r7 + 0x90));
            *(float *)(unaff_r7 + 0x20) = fVar30;
            *(float *)(unaff_r7 + 0x14) = *(float *)(unaff_r7 + 0x90);
            fVar30 = (float)func_0x0c3f028c(fVar30,fVar19,uVar1);
            if (*(float *)(unaff_r7 + 0x20) != fVar30) {
              fVar25 = fVar25 + (fVar30 - fVar27);
              *(float *)(unaff_r7 + 0x90) = *(float *)(unaff_r7 + 0x14) - fVar21;
            }
          }
        }
      }
      fVar25 = fVar18 - fVar25;
      *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
      *(float *)(unaff_r7 + 0xa8) = fVar25;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
      uVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      fVar27 = 0.0;
      *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
      while (piVar16 != piVar11) {
        iVar10 = *piVar11;
        fVar30 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar10 + 0x128),uVar20,iVar10);
        fVar21 = fVar30;
        if (!NAN(fVar25)) {
          if (0.0 <= fVar25) {
            if ((fVar25 != 0.0) && (fVar17 = (float)func_0x0c3ef888(iVar10), fVar17 != 0.0)) {
              fVar17 = fVar17 * (fVar25 / *(float *)(unaff_r7 + 0x90));
              goto LAB_0c4200f0;
            }
          }
          else {
            fVar17 = (float)func_0x0c3ef8c4(iVar10);
            fVar17 = -(fVar17 * fVar30);
            if (fVar17 != 0.0) {
              if (*(float *)(unaff_r7 + 0x94) != 0.0) {
                fVar17 = fVar17 * (fVar25 / *(float *)(unaff_r7 + 0x94));
              }
LAB_0c4200f0:
              fVar21 = (float)func_0x0c3f028c(fVar30 + fVar17,fVar19,iVar10);
            }
          }
        }
        *(float *)(unaff_r7 + 4) = fVar21;
        uVar1 = func_0x0c3ef694(iVar10);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
        fVar17 = (float)func_0x0c3ef694(iVar10);
        fVar23 = *(float *)(iVar10 + 0xd4);
        fVar24 = *(float *)(unaff_r7 + 4) + *(float *)(unaff_r7 + 0x14);
        fVar27 = fVar27 + (fVar21 - fVar30);
        *(float *)(unaff_r7 + 0x70) = fVar24;
        *(undefined1 *)(unaff_r7 + 0x6b) = 1;
        if (NAN(fVar23)) {
          if (((NAN(fVar29)) || (iVar3 = func_0x0c3f017c(iVar10), iVar3 != 0)) ||
             ((*(int *)(unaff_r7 + 0x50) != 1 ||
              ((((*(int *)(unaff_r7 + 0x20) != 0 && (*(int *)(unaff_r7 + 0x3c) != 0)) ||
                (iVar3 = func_0x0c3f010c(), iVar3 != 4)) ||
               ((func_0x0c3ef6ec(unaff_r7 + 0x74,iVar10), *(char *)(unaff_r7 + 0x78) == '\x03' ||
                (func_0x0c3ef724(unaff_r7 + 0xb4,iVar10), *(char *)(unaff_r7 + 0xb8) == '\x03'))))))
             )) {
            iVar3 = func_0x0c3f017c(iVar10);
            if (iVar3 == 0) {
              *(float *)(unaff_r7 + 0x6c) = fVar29;
              uVar6 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
            }
            else {
              puVar9 = (undefined4 *)(iVar10 + 0x20c + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 8);
              uVar1 = *puVar9;
              *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(puVar9 + 1);
              fVar21 = (float)func_0x0c4686d4(uVar1);
              *(float *)(unaff_r7 + 0x6c) = fVar21 + fVar17;
              if ((*(int *)(unaff_r7 + 0x14) == 2) && (*(int *)(unaff_r7 + 0x50) != 1)) {
                uVar6 = 0;
              }
              else {
                uVar6 = !NAN(fVar21 + fVar17);
              }
            }
          }
          else {
            *(float *)(unaff_r7 + 0x6c) = fVar29;
            uVar6 = 1;
          }
          *(undefined1 *)(unaff_r7 + 0x6a) = uVar6;
        }
        else {
          fVar24 = fVar24 - *(float *)(unaff_r7 + 0x14);
          if (*(uint *)(unaff_r7 + 0x5c) < 2) {
            fVar24 = fVar24 / fVar23;
          }
          else {
            fVar24 = fVar23 * fVar24;
          }
          *(float *)(unaff_r7 + 0x6c) = fVar17 + fVar24;
          *(undefined1 *)(unaff_r7 + 0x6a) = 1;
        }
        func_0x0c3f030c(fVar19,iVar10);
        func_0x0c3f030c(iVar10);
        iVar3 = func_0x0c3f017c(iVar10);
        if (((iVar3 == 0) && (iVar3 = func_0x0c3f010c(), iVar3 == 4)) &&
           (func_0x0c3ef6ec(unaff_r7 + 0x74,iVar10), *(char *)(unaff_r7 + 0x78) != '\x03')) {
          func_0x0c3ef724(unaff_r7 + 0xb4,iVar10);
        }
        uVar1 = *(undefined4 *)(unaff_r7 + 0x6c);
        uVar2 = *(undefined4 *)(unaff_r7 + 0x70);
        uVar6 = *(undefined1 *)(unaff_r7 + 0x6a);
        uVar5 = *(undefined1 *)(unaff_r7 + 0x6b);
        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
          uVar1 = *(undefined4 *)(unaff_r7 + 0x70);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x6c);
          uVar6 = *(undefined1 *)(unaff_r7 + 0x6b);
          uVar5 = *(undefined1 *)(unaff_r7 + 0x6a);
        }
        func_0x0c42124c(uVar1,uVar2,iVar10,*(byte *)(unaff_r4 + 0x120) & 3,uVar6,uVar5);
        bVar7 = *(byte *)(unaff_r4 + 0x120);
        if (((int)((uint)bVar7 << 0x1b) < 0) || ((int)((uint)*(byte *)(iVar10 + 0x120) << 0x1b) < 0)
           ) {
          bVar7 = bVar7 | 0x10;
        }
        else {
          bVar7 = bVar7 & 0xef;
        }
        *(byte *)(unaff_r4 + 0x120) = bVar7;
        piVar11 = piVar11 + 1;
      }
      *(float *)(unaff_r7 + 0xa8) = fVar18 - fVar27;
    }
    unaff_d12 = (ulonglong)(uint)fVar26 << 0x20;
    fVar25 = *(float *)(unaff_r7 + 0xa8);
    unaff_d10 = CONCAT44(uVar20,fVar25);
    bVar7 = *(byte *)(unaff_r4 + 0x120);
    uVar14 = ((uint)bVar7 << 0x1b) >> 0x1f;
    if ((int)((uint)(fVar25 < 0.0) << 0x1f) < 0) {
      uVar14 = 1;
    }
    if (uVar14 == 0) {
      bVar7 = bVar7 & 0xef;
    }
    else {
      bVar7 = bVar7 | 0x10;
    }
    *(byte *)(unaff_r4 + 0x120) = bVar7;
    fVar18 = (float)func_0x0c3efa60(uVar28);
    unaff_d13 = CONCAT44(uVar28,fVar18);
    uVar1 = func_0x0c3efa88(uVar28);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
    unaff_s18 = fVar19;
    if ((*(int *)(unaff_r7 + 0x60) == 2) && (fVar25 != 0.0 && fVar25 < 0.0 == NAN(fVar25))) {
      iVar3 = unaff_r4 + 0xc4;
      uVar14 = (uint)*(byte *)(unaff_r6 + 0x2c75d752);
      iVar10 = func_0x0c468830(*(undefined4 *)(iVar3 + uVar14 * 4));
      if ((iVar10 != 0) ||
         (fVar26 = (float)func_0x0c3ef46c(uVar20,*(undefined4 *)(iVar3 + uVar14 * 4)), NAN(fVar26)))
      {
        *(float *)(unaff_r7 + 0xa8) = fVar22;
      }
      else {
        fVar26 = (float)func_0x0c3ef46c(uVar20,*(undefined4 *)(iVar3 + uVar14 * 4));
        unaff_d10 = CONCAT44(uVar20,fVar19 - fVar25);
        uVar20 = func_0x0c3ef258(fVar22,((fVar26 - fVar18) - *(float *)(unaff_r7 + 0x20)) -
                                        (fVar19 - fVar25));
        *(undefined4 *)(unaff_r7 + 0xa8) = uVar20;
      }
    }
    goto code_r0x0c421218;
  }
  if ((*(int *)(unaff_r7 + 100) != 0) &&
     (((*(int *)(unaff_r7 + 0x30) != 0 && (1 < *(uint *)(unaff_r7 + 0x48))) ||
      (iVar10 = func_0x0c3f4094(), iVar10 != 0)))) {
    if (NAN(fVar29)) goto LAB_0c420b42;
    fVar25 = fVar29 - fVar26;
    switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d) {
    case 2:
code_r0x0c420bb0:
      unaff_d8 = CONCAT44(fVar27 + fVar25 * 0.5,fVar29);
      break;
    case 3:
      unaff_d8 = CONCAT44(fVar27 + fVar25,fVar29);
      break;
    case 4:
      if (fVar29 == fVar26 || fVar29 < fVar26 != (NAN(fVar29) || NAN(fVar26))) break;
      uVar14 = *(uint *)(unaff_r7 + 0x48);
code_r0x0c420b56:
      fVar25 = fVar25 / (float)uVar14;
      goto LAB_0c420b5e;
    case 6:
      if ((fVar29 != fVar26 && fVar29 < fVar26 == (NAN(fVar29) || NAN(fVar26))) &&
         (1 < *(uint *)(unaff_r7 + 0x48))) {
        uVar14 = *(uint *)(unaff_r7 + 0x38);
        goto code_r0x0c420b56;
      }
      break;
    case 7:
      if (fVar29 == fVar26 || fVar29 < fVar26 != (NAN(fVar29) || NAN(fVar26)))
      goto code_r0x0c420bb0;
      uVar14 = *(uint *)(unaff_r7 + 0x48);
      unaff_d8 = CONCAT44(fVar27 + fVar25 / (float)(uint)(*(int *)(unaff_r7 + 0x48) << 1),fVar29);
      if (1 < uVar14) goto code_r0x0c420b56;
    }
LAB_0c420b42:
    fVar25 = 0.0;
LAB_0c420b5e:
    unaff_d11 = CONCAT44(fVar25,uVar1);
    fVar18 = 0.0;
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    uVar14 = 0;
    while (uVar8 = uVar14, fVar22 = fVar18, fVar19 = fVar18, fVar27 = fVar18,
          *(int *)(unaff_r7 + 0x48) != *(int *)(unaff_r7 + 0x40)) {
      for (; uVar8 < *(uint *)(unaff_r7 + 0x34); uVar8 = uVar8 + 1) {
        iVar10 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar10 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar10 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar3 != 2) {
            if (*(int *)(iVar10 + 500) != *(int *)(unaff_r7 + 0x40)) break;
            fVar29 = *(float *)(iVar10 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
            if ((!NAN(fVar29)) && (fVar29 < 0.0 == NAN(fVar29))) {
              fVar21 = (float)func_0x0c3ef694(iVar10);
              fVar27 = (float)func_0x0c3ef258(fVar27,fVar21 + fVar29);
            }
            iVar3 = func_0x0c3f010c();
            if (iVar3 == 5) {
              fVar29 = (float)FUN_0c41e5cc(iVar10);
              fVar21 = (float)func_0x0c3ef5dc(iVar10,0);
              *(float *)(unaff_r7 + 0x3c) = fVar21 + fVar29;
              fVar30 = *(float *)(iVar10 + 0x1dc);
              fVar29 = (float)func_0x0c3ef694(iVar10,0);
              fVar21 = *(float *)(unaff_r7 + 0x3c);
              fVar22 = (float)func_0x0c3ef258(fVar22);
              fVar19 = (float)func_0x0c3ef258(fVar19,(fVar29 + fVar30) - fVar21);
              fVar27 = (float)func_0x0c3ef258(fVar27,fVar22 + fVar19);
            }
          }
        }
      }
      fVar27 = fVar27 + fVar25;
      while( true ) {
        fVar19 = (float)((ulonglong)unaff_d8 >> 0x20);
        uVar1 = (undefined4)unaff_d8;
        if (uVar8 <= uVar14) break;
        iVar10 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar10 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar10 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar3 != 2) {
            uVar2 = func_0x0c3f010c();
            switch(uVar2) {
            case 1:
              fVar29 = (float)func_0x0c3ef5dc(iVar10);
              *(float *)(iVar10 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar29 + fVar19;
              break;
            case 2:
              *(float *)(iVar10 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar19 + (fVar27 - *(float *)(iVar10 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4
                                                + 0x1d8)) * 0.5;
              break;
            case 3:
              fVar29 = (float)func_0x0c3ef638(iVar10);
              *(float *)(iVar10 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   ((fVar27 + fVar19) - fVar29) -
                   *(float *)(iVar10 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
              break;
            case 4:
              fVar29 = (float)func_0x0c3ef5dc(iVar10);
              *(float *)(iVar10 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar29 + fVar19;
              iVar3 = func_0x0c3f017c(uVar1,iVar10);
              if (iVar3 == 0) {
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar29 = *(float *)(iVar10 + 0x1d8);
                  fVar19 = (float)func_0x0c3ef694(iVar10);
                  fVar29 = fVar19 + fVar29;
                  fVar19 = fVar27;
                }
                else {
                  fVar29 = *(float *)(iVar10 + 0x1dc);
                  fVar19 = (float)func_0x0c3ef694(iVar10);
                  fVar19 = fVar19 + fVar29;
                  fVar29 = fVar27;
                }
                iVar3 = func_0x0c3ef2ac(fVar29,*(undefined4 *)(iVar10 + 0x1d8));
                if ((iVar3 == 0) ||
                   (iVar3 = func_0x0c3ef2ac(fVar19,*(undefined4 *)(iVar10 + 0x1dc)), iVar3 == 0)) {
                  func_0x0c42124c(fVar29,fVar19,iVar10,*(undefined4 *)(unaff_r7 + 0x58),1);
                }
              }
              break;
            case 5:
              fVar29 = (float)FUN_0c41e5cc(iVar10);
              fVar21 = (float)func_0x0c3ef498(uVar1,iVar10,0);
              *(float *)(iVar10 + 0xdc) = fVar21 + ((fVar22 + fVar19) - fVar29);
            }
          }
        }
        uVar14 = uVar14 + 1;
      }
      unaff_d8 = CONCAT44(fVar19 + fVar27,uVar1);
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
      uVar14 = uVar8;
    }
  }
  uVar1 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x1c),uVar28,uVar28);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar1;
  uVar1 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x18));
  iVar10 = *(int *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar1;
  if (iVar10 == 0) {
LAB_0c42053c:
    uVar20 = func_0x0c3f028c((int)unaff_d11,uVar20,uVar28);
LAB_0c420550:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8) = uVar20;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar10 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar10 == 2) {
      if ((*(int *)(unaff_r7 + 0x60) == 2) &&
         (iVar10 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar10 == 2)) {
        fVar25 = *(float *)(unaff_r7 + 0x2c);
        uVar20 = func_0x0c3f01e8((int)unaff_d11,uVar20);
        uVar20 = func_0x0c3ef282(fVar25 + unaff_s18,uVar20);
        uVar20 = func_0x0c3ef258(uVar20,*(undefined4 *)(unaff_r7 + 0x2c));
        goto LAB_0c420550;
      }
    }
    else if (*(int *)(unaff_r7 + 0x60) == 2) goto LAB_0c42053c;
  }
  if (*(int *)(unaff_r7 + 0x50) == 0) {
LAB_0c421004:
    uVar20 = func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + fVar26,*(undefined4 *)(unaff_r7 + 0x44),
                             uVar28);
LAB_0c42101c:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) = uVar20;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar10 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar10 == 2) {
      if ((*(int *)(unaff_r7 + 0x50) == 2) &&
         (iVar10 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar10 == 2)) {
        fVar25 = *(float *)(unaff_r7 + 0x4c);
        uVar20 = func_0x0c3f01e8(fVar25 + fVar26,*(undefined4 *)(unaff_r7 + 0x44));
        uVar20 = func_0x0c3ef282(fVar25 + (float)unaff_d8,uVar20);
        uVar20 = func_0x0c3ef258(uVar20,*(undefined4 *)(unaff_r7 + 0x4c));
        goto LAB_0c42101c;
      }
    }
    else if (*(int *)(unaff_r7 + 0x50) == 2) goto LAB_0c421004;
  }
  if (*(int *)(unaff_r7 + 100) != 0) {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
    iVar10 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar10 == 2) {
      iVar10 = 0;
      do {
        iVar3 = func_0x0c3f407a();
        *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar4 != 2) {
          iVar4 = iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
          *(float *)(iVar4 + 0xd8) =
               (*(float *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) -
               *(float *)(iVar4 + 0xd8)) -
               *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
        }
        iVar10 = iVar10 + 1;
      } while (*(int *)(unaff_r7 + 0x34) != iVar10);
    }
    piVar13 = *(int **)(unaff_r4 + 0x200);
    piVar11 = *(int **)(unaff_r4 + 0x1fc);
    while (piVar13 != piVar11) {
      piVar16 = piVar11 + 1;
      iVar10 = *piVar11;
      iVar3 = *(int *)(iVar10 + 0x18);
      *(int *)(unaff_r7 + 0x60) = iVar10;
      piVar11 = piVar16;
      if (-1 < iVar3 << 9) {
        *(int *)(unaff_r7 + 0xb4) = iVar10 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar10 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar10 == 2) {
          func_0x0c42183c();
        }
      }
    }
    if ((unaff_r5 & 0xfd) != 1) {
      if ((unaff_r6 & 0xfd) != 1) goto LAB_0c420faa;
      *(undefined4 *)(unaff_r7 + 100) = 0;
    }
    iVar10 = 0;
    do {
      iVar3 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar3 + 0x18) << 9) {
        if ((unaff_r6 & 0xfd) == 1) {
          func_0x0c3f02c4();
        }
        if (*(int *)(unaff_r7 + 100) != 0) {
          func_0x0c3f02c4();
        }
      }
      iVar10 = iVar10 + 1;
    } while (*(int *)(unaff_r7 + 0x34) != iVar10);
  }
LAB_0c420faa:
  func_0x0c4686a4(unaff_r7 + 0x9c);
  return;
}


