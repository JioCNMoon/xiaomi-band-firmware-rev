//  @ 0xc4206fa  (thumb)

void FUN_0c4206fa(undefined4 param_1,undefined4 param_2)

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
  int unaff_r8;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  uint unaff_r10;
  uint uVar15;
  int *piVar16;
  uint unaff_r11;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  float extraout_s13;
  float fVar21;
  float extraout_s15;
  float fVar22;
  float fVar23;
  undefined8 unaff_d8;
  float unaff_s18;
  float fVar24;
  undefined8 unaff_d10;
  undefined4 uVar25;
  undefined8 unaff_d11;
  float fVar26;
  float fVar27;
  undefined8 unaff_d12;
  float fVar28;
  uint uVar29;
  longlong unaff_d13;
  undefined8 unaff_d14;
  float fVar30;
  float fVar31;
  
  do {
    uVar18 = func_0x0c3ef258(param_1,param_2);
    *(undefined4 *)(unaff_r7 + 0xb0) = uVar18;
LAB_0c42076e:
    do {
      unaff_r10 = unaff_r10 + 1;
      while( true ) {
        fVar23 = (float)unaff_d8;
        uVar18 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
        uVar2 = (undefined4)unaff_d14;
        fVar28 = (float)((ulonglong)unaff_d14 >> 0x20);
        if (unaff_r10 < unaff_r11) break;
        fVar27 = (float)((ulonglong)unaff_d12 >> 0x20);
        fVar26 = *(float *)(unaff_r7 + 0x20) + *(float *)(unaff_r7 + 0xac);
        *(float *)(unaff_r7 + 0xac) = fVar26;
        if (*(int *)(unaff_r7 + 0x14) != 0) {
          fVar28 = (float)unaff_d13 + fVar28;
          unaff_d13 = CONCAT44(uVar18,fVar28);
          *(float *)(unaff_r7 + 0xb0) = fVar28;
        }
        uVar29 = (uint)((ulonglong)unaff_d13 >> 0x20);
        fVar28 = fVar23;
        if ((*(uint *)(unaff_r7 + 0x50) & 0xfd) == 0) {
          fVar28 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                          *(undefined4 *)(unaff_r7 + 0x44),uVar29);
          fVar28 = fVar28 - *(float *)(unaff_r7 + 0x4c);
        }
        if ((*(int *)(unaff_r7 + 0x30) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
          *(float *)(unaff_r7 + 0xb0) = fVar23;
        }
        fVar17 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                        *(undefined4 *)(unaff_r7 + 0x44),uVar29);
        fVar17 = fVar17 - *(float *)(unaff_r7 + 0x4c);
        *(float *)(unaff_r7 + 0xb0) = fVar17;
        fVar24 = (float)((ulonglong)unaff_d8 >> 0x20);
        if (*(int *)(unaff_r7 + 100) != 0) {
          while (uVar18 = (undefined4)((ulonglong)unaff_d10 >> 0x20),
                *(uint *)(unaff_r7 + 0x48) < unaff_r11) {
            iVar10 = func_0x0c3f4060();
            if (-1 < *(int *)(iVar10 + 0x18) << 9) {
              *(int *)(unaff_r7 + 0xb4) = iVar10 + 0x18;
              *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
              iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
              if (iVar3 == 2) {
                iVar3 = func_0x0c3ef528(iVar10);
                if (iVar3 != 0) {
                  fVar30 = (float)func_0x0c3ef498(iVar10);
                  fVar20 = (float)func_0x0c3ef910();
                  unaff_d10 = CONCAT44(uVar18,fVar30 + fVar20);
                  fVar31 = (float)func_0x0c3ef5dc(iVar10);
                  fVar31 = fVar31 + fVar30 + fVar20;
                  *(float *)(iVar10 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar31;
                  if (!NAN(fVar31)) goto LAB_0c42087c;
                }
                fVar30 = (float)func_0x0c3ef910();
                unaff_d10 = CONCAT44(uVar18,fVar30);
                fVar20 = (float)func_0x0c3ef5dc(iVar10);
                *(float *)(iVar10 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                     fVar20 + fVar30;
              }
              else {
                iVar3 = func_0x0c3f010c();
                fVar30 = fVar24;
                if (((iVar3 == 4) &&
                    (func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar10), *(char *)(unaff_r7 + 0xb8) != '\x03'))
                   && (func_0x0c3ef724(unaff_r7 + 0x74,iVar10), *(char *)(unaff_r7 + 0x78) != '\x03'
                      )) {
                  iVar3 = func_0x0c3f017c(iVar10);
                  if (iVar3 == 0) {
                    fVar31 = *(float *)(iVar10 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8)
                    ;
                    unaff_d10 = CONCAT44(uVar18,fVar31);
                    *(float *)(unaff_r7 + 0x74) = fVar31;
                    fVar20 = fVar17;
                    if (!NAN(*(float *)(iVar10 + 0xd4))) {
                      fVar20 = (float)func_0x0c3ef694(iVar10);
                      if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                        fVar22 = fVar31 / *(float *)(iVar10 + 0xd4);
                      }
                      else {
                        fVar22 = fVar31 * *(float *)(iVar10 + 0xd4);
                      }
                      fVar20 = fVar20 + fVar22;
                    }
                    *(float *)(unaff_r7 + 0xb4) = fVar20;
                    fVar20 = (float)func_0x0c3ef694(iVar10);
                    *(float *)(unaff_r7 + 0x74) = fVar20 + fVar31;
                    *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                    *(undefined1 *)(unaff_r7 + 0x70) = 1;
                    func_0x0c3f030c(unaff_s18,iVar10);
                    fVar31 = (float)func_0x0c3f030c(iVar10);
                    fVar20 = *(float *)(unaff_r7 + 0xb4);
                    if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                      fVar31 = *(float *)(unaff_r7 + 0x74);
                    }
                    if (1 < *(uint *)(unaff_r7 + 0x5c)) {
                      fVar31 = fVar20;
                      fVar20 = *(float *)(unaff_r7 + 0x74);
                    }
                    if ((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d == 4) {
                      uVar15 = 0;
                    }
                    else {
                      uVar15 = *(uint *)(unaff_r7 + 0x30);
                      if (uVar15 != 0) {
                        uVar15 = 1;
                      }
                    }
                    if (NAN(fVar31)) {
                      uVar8 = 0;
                    }
                    else if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                      uVar8 = *(uint *)(unaff_r7 + 100);
                    }
                    else {
                      uVar8 = uVar15 ^ 1;
                    }
                    uVar12 = 0;
                    if (!NAN(fVar20)) {
                      if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                        uVar12 = uVar15 ^ 1;
                      }
                      else {
                        uVar12 = *(uint *)(unaff_r7 + 100);
                      }
                    }
                    func_0x0c42124c(iVar10,*(undefined4 *)(unaff_r7 + 0x58),uVar8,uVar12);
                  }
                }
                else {
                  fVar20 = (float)func_0x0c3f0138(iVar10);
                  fVar20 = fVar28 - fVar20;
                  unaff_d10 = CONCAT44(uVar18,fVar20);
                  func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar10);
                  if ((*(char *)(unaff_r7 + 0xb8) == '\x03') &&
                     (func_0x0c3ef724(unaff_r7 + 0x74,iVar10), *(char *)(unaff_r7 + 0x78) == '\x03')
                     ) {
                    fVar20 = fVar20 * 0.5;
LAB_0c42091a:
                    fVar30 = (float)func_0x0c3ef258(uVar2,fVar20);
                    fVar30 = fVar24 + fVar30;
                  }
                  else {
                    func_0x0c3ef724(unaff_r7 + 0xb4,iVar10);
                    if (*(char *)(unaff_r7 + 0xb8) != '\x03') {
                      func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar10);
                      if (*(char *)(unaff_r7 + 0xb8) == '\x03') goto LAB_0c42091a;
                      if (iVar3 != 1) {
                        if (iVar3 == 2) {
                          fVar20 = fVar20 * 0.5;
                        }
                        fVar30 = fVar24 + fVar20;
                      }
                    }
                  }
                }
                iVar10 = iVar10 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
                *(float *)(iVar10 + 0xd8) = fVar27 + *(float *)(iVar10 + 0xd8) + fVar30;
              }
            }
LAB_0c42087c:
            *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
          }
        }
        uVar19 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
        uVar18 = func_0x0c3ef258((int)unaff_d11,fVar26);
        fVar27 = fVar27 + fVar17;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x38) + 1;
        uVar25 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
        unaff_d11 = CONCAT44(uVar25,uVar18);
        if (*(uint *)(unaff_r7 + 0x34) <= unaff_r11) {
          if ((*(int *)(unaff_r7 + 100) == 0) ||
             (((*(int *)(unaff_r7 + 0x30) == 0 || (*(uint *)(unaff_r7 + 0x48) < 2)) &&
              (iVar10 = func_0x0c3f4094(), iVar10 == 0)))) goto LAB_0c420504;
          if (NAN(fVar23)) goto LAB_0c420b42;
          fVar28 = fVar23 - fVar27;
          switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d) {
          case 2:
code_r0x0c420bb0:
            unaff_d8 = CONCAT44(fVar24 + fVar28 * 0.5,fVar23);
            break;
          case 3:
            unaff_d8 = CONCAT44(fVar24 + fVar28,fVar23);
            break;
          case 4:
            if (fVar23 == fVar27 || fVar23 < fVar27 != (NAN(fVar23) || NAN(fVar27))) break;
            uVar15 = *(uint *)(unaff_r7 + 0x48);
code_r0x0c420b56:
            fVar28 = fVar28 / (float)uVar15;
            goto LAB_0c420b5e;
          case 6:
            if ((fVar23 != fVar27 && fVar23 < fVar27 == (NAN(fVar23) || NAN(fVar27))) &&
               (1 < *(uint *)(unaff_r7 + 0x48))) {
              uVar15 = *(uint *)(unaff_r7 + 0x38);
              goto code_r0x0c420b56;
            }
            break;
          case 7:
            if (fVar23 == fVar27 || fVar23 < fVar27 != (NAN(fVar23) || NAN(fVar27)))
            goto code_r0x0c420bb0;
            uVar15 = *(uint *)(unaff_r7 + 0x48);
            unaff_d8 = CONCAT44(fVar24 + fVar28 / (float)(uint)(*(int *)(unaff_r7 + 0x48) << 1),
                                fVar23);
            if (1 < uVar15) goto code_r0x0c420b56;
          }
LAB_0c420b42:
          fVar28 = 0.0;
LAB_0c420b5e:
          unaff_d11 = CONCAT44(fVar28,uVar18);
          fVar23 = 0.0;
          *(undefined4 *)(unaff_r7 + 0x40) = 0;
          uVar15 = 0;
          goto LAB_0c420b68;
        }
        uVar18 = *(undefined4 *)(unaff_r7 + 0x48);
        *(uint *)(unaff_r7 + 0x48) = unaff_r11;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar18;
        func_0x0c4349c0(unaff_r7 + 0xb4,0,0x2c);
        func_0x0c3fa820(unaff_r7 + 200,*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2)
        ;
        *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
        *(undefined4 *)(unaff_r7 + 0x78) = 2;
        uVar18 = func_0x0c3efdc0(unaff_r7 + 0x74);
        uVar1 = func_0x0c3efe22();
        uVar18 = func_0x0c3ef240(uVar18,uVar1);
        *(undefined4 *)(unaff_r7 + 0x78) = 0x12;
        iVar10 = func_0x0c3efdc0(unaff_r7 + 0x74);
        fVar28 = 0.0;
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
              fVar26 = (float)func_0x0c3ef694(iVar3,uVar18);
              fVar17 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar3 + 0x128),uVar19,iVar3,uVar18);
              fVar24 = fVar17 + fVar28 + fVar26;
              if (((fVar24 != unaff_s18 && fVar24 < unaff_s18 == (NAN(fVar24) || NAN(unaff_s18))) &&
                  (iVar10 != 0)) && (*(int *)(unaff_r7 + 0xb4) != 0)) break;
              fVar28 = fVar28 + fVar26 + fVar17;
              *(float *)(unaff_r7 + 0xb8) = *(float *)(unaff_r7 + 0xb8) + fVar26 + fVar17;
              *(int *)(unaff_r7 + 0xb4) = *(int *)(unaff_r7 + 0xb4) + 1;
              iVar4 = func_0x0c3efdd6(iVar3);
              if (iVar4 != 0) {
                fVar26 = (float)func_0x0c3ef888(iVar3);
                *(float *)(unaff_r7 + 0xbc) = *(float *)(unaff_r7 + 0xbc) + fVar26;
                fVar26 = (float)func_0x0c3ef8c4(iVar3);
                *(float *)(unaff_r7 + 0xc0) =
                     *(float *)(unaff_r7 + 0xc0) + -fVar26 * *(float *)(iVar3 + 0x128);
              }
              piVar11 = *(int **)(unaff_r7 + 0xcc);
              if (piVar11 == *(int **)(unaff_r7 + 0xd0)) {
                uVar8 = (int)piVar11 - *(int *)(unaff_r7 + 200);
                iVar4 = (int)uVar8 >> 2;
                uVar15 = iVar4 + 1;
                if (0x3fffffff < uVar15) {
                  uVar15 = func_0x0c064b80();
                }
                if (uVar8 < 0x7ffffff9) {
                  uVar8 = iVar4 << 1;
                  if ((uint)(iVar4 << 1) < uVar15) {
                    uVar8 = uVar15;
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
        fVar28 = *(float *)(unaff_r7 + 0xbc);
        if ((fVar28 != 0.0 && fVar28 < 0.0 == NAN(fVar28)) &&
           ((int)((uint)(fVar28 < 1.0) << 0x1f) < 0)) {
          *(undefined4 *)(unaff_r7 + 0xbc) = 0x3f800000;
        }
        fVar28 = *(float *)(unaff_r7 + 0xc0);
        if ((fVar28 != 0.0 && fVar28 < 0.0 == NAN(fVar28)) &&
           ((int)((uint)(fVar28 < 1.0) << 0x1f) < 0)) {
          *(undefined4 *)(unaff_r7 + 0xc0) = 0x3f800000;
        }
        fVar26 = *(float *)(unaff_r7 + 0xb8);
        fVar28 = *(float *)(unaff_r7 + 0xbc);
        *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4);
        *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xb4);
        *(float *)(unaff_r7 + 0x8c) = fVar26;
        *(float *)(unaff_r7 + 0x90) = fVar28;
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
        fVar17 = unaff_s18;
        if (*(int *)(unaff_r7 + 0x60) == 1) {
LAB_0c41f91c:
          if (!NAN(fVar17)) goto LAB_0c421118;
LAB_0c41f928:
          if ((int)((uint)(fVar26 < 0.0) << 0x1f) < 0) {
            fVar26 = -fVar26;
            goto LAB_0c42111c;
          }
        }
        else {
          uVar1 = func_0x0c3ef46c(uVar29,*(undefined4 *)(unaff_r4 + 0xc4));
          uVar18 = *(undefined4 *)(unaff_r4 + 0xcc);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
          fVar20 = (float)func_0x0c3ef46c(uVar29,uVar18);
          fVar24 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 200));
          fVar30 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 0xd0));
          uVar15 = *(uint *)(unaff_r7 + 0x5c);
          if (uVar15 < 2) {
            fVar30 = *(float *)(unaff_r7 + 0x24);
          }
          fVar17 = extraout_s15;
          if (uVar15 < 2) {
            fVar17 = *(float *)(unaff_r7 + 0x20);
          }
          if (uVar15 < 2) {
            fVar17 = fVar17 - fVar30;
          }
          else {
            fVar17 = fVar24 - *(float *)(unaff_r7 + 0x28);
          }
          fVar24 = extraout_s13;
          if (1 < uVar15) {
            fVar24 = *(float *)(unaff_r7 + 0x28);
          }
          if (uVar15 < 2) {
            fVar20 = fVar20 - fVar30;
          }
          else {
            fVar20 = fVar30 - fVar24;
          }
          if (((NAN(fVar17)) || (-1 < (int)((uint)(fVar26 < fVar17) << 0x1f))) &&
             ((NAN(fVar20) || (fVar17 = fVar20, -1 < (int)((uint)(fVar20 < fVar26) << 0x1f))))) {
            iVar10 = *(int *)(unaff_r4 + 0x208);
            if (*(char *)(iVar10 + 0xb) == '\0') {
              if (((!NAN(fVar28)) || (fVar17 = fVar26, fVar28 != 0.0)) &&
                 (fVar28 = (float)func_0x0c3ef888(), fVar17 = unaff_s18, NAN(fVar28))) {
                fVar17 = (float)((uint)(fVar28 == 0.0) * (int)fVar26 +
                                (uint)(fVar28 != 0.0) * (int)unaff_s18);
              }
            }
            else {
              *(byte *)(unaff_r4 + 0x120) = *(byte *)(unaff_r4 + 0x120) | 4;
              fVar17 = unaff_s18;
            }
            if (*(char *)(iVar10 + 0xb) != '\0') goto LAB_0c41f91c;
            goto LAB_0c41f928;
          }
LAB_0c421118:
          fVar26 = fVar17 - fVar26;
LAB_0c42111c:
          *(float *)(unaff_r7 + 0xa8) = fVar26;
        }
        if (*(int *)(unaff_r7 + 0xc) == 0) {
          fVar26 = *(float *)(unaff_r7 + 0xa8);
          fVar28 = 0.0;
          piVar16 = piVar11;
          while (piVar13 != piVar16) {
            piVar14 = piVar16 + 1;
            uVar18 = *(undefined4 *)(*piVar16 + 0x128);
            *(int *)(unaff_r7 + 0x20) = *piVar16;
            fVar24 = (float)func_0x0c3f01e8(uVar18,uVar19);
            piVar16 = piVar14;
            if ((int)((uint)(fVar26 < 0.0) << 0x1f) < 0) {
              fVar30 = (float)func_0x0c3ef8c4();
              if (-(fVar30 * fVar24) != 0.0) {
                fVar20 = *(float *)(unaff_r7 + 0x94);
                fVar30 = fVar24 + -(fVar30 * fVar24) * (fVar26 / fVar20);
                *(float *)(unaff_r7 + 0x14) = fVar30;
                fVar30 = (float)func_0x0c3f028c(fVar30,fVar17,*(undefined4 *)(unaff_r7 + 0x20));
                if (*(float *)(unaff_r7 + 0x14) != fVar30) {
                  fVar28 = fVar28 + (fVar30 - fVar24);
                  fVar24 = (float)func_0x0c3ef8c4(*(undefined4 *)(unaff_r7 + 0x20));
                  *(float *)(unaff_r7 + 0x94) =
                       fVar20 + fVar24 * *(float *)(*(int *)(unaff_r7 + 0x20) + 0x128);
                }
              }
            }
            else if (fVar26 != 0.0 && fVar26 < 0.0 == NAN(fVar26)) {
              *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x20);
              fVar30 = (float)func_0x0c3ef888();
              uVar18 = *(undefined4 *)(unaff_r7 + 0x20);
              if (fVar30 != 0.0) {
                fVar20 = fVar24 + fVar30 * (fVar26 / *(float *)(unaff_r7 + 0x90));
                *(float *)(unaff_r7 + 0x20) = fVar20;
                *(float *)(unaff_r7 + 0x14) = *(float *)(unaff_r7 + 0x90);
                fVar20 = (float)func_0x0c3f028c(fVar20,fVar17,uVar18);
                if (*(float *)(unaff_r7 + 0x20) != fVar20) {
                  fVar28 = fVar28 + (fVar20 - fVar24);
                  *(float *)(unaff_r7 + 0x90) = *(float *)(unaff_r7 + 0x14) - fVar30;
                }
              }
            }
          }
          fVar28 = fVar26 - fVar28;
          *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
          *(float *)(unaff_r7 + 0xa8) = fVar28;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
          uVar18 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          fVar24 = 0.0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar18;
          while (piVar16 != piVar11) {
            iVar10 = *piVar11;
            fVar20 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar10 + 0x128),uVar19,iVar10);
            fVar30 = fVar20;
            if (!NAN(fVar28)) {
              if (0.0 <= fVar28) {
                if ((fVar28 != 0.0) && (fVar31 = (float)func_0x0c3ef888(iVar10), fVar31 != 0.0)) {
                  fVar31 = fVar31 * (fVar28 / *(float *)(unaff_r7 + 0x90));
                  goto LAB_0c4200f0;
                }
              }
              else {
                fVar31 = (float)func_0x0c3ef8c4(iVar10);
                fVar31 = -(fVar31 * fVar20);
                if (fVar31 != 0.0) {
                  if (*(float *)(unaff_r7 + 0x94) != 0.0) {
                    fVar31 = fVar31 * (fVar28 / *(float *)(unaff_r7 + 0x94));
                  }
LAB_0c4200f0:
                  fVar30 = (float)func_0x0c3f028c(fVar20 + fVar31,fVar17,iVar10);
                }
              }
            }
            *(float *)(unaff_r7 + 4) = fVar30;
            uVar18 = func_0x0c3ef694(iVar10);
            *(undefined4 *)(unaff_r7 + 0x14) = uVar18;
            fVar31 = (float)func_0x0c3ef694(iVar10);
            fVar21 = *(float *)(iVar10 + 0xd4);
            fVar22 = *(float *)(unaff_r7 + 4) + *(float *)(unaff_r7 + 0x14);
            fVar24 = fVar24 + (fVar30 - fVar20);
            *(float *)(unaff_r7 + 0x70) = fVar22;
            *(undefined1 *)(unaff_r7 + 0x6b) = 1;
            if (NAN(fVar21)) {
              if (((NAN(fVar23)) || (iVar3 = func_0x0c3f017c(iVar10), iVar3 != 0)) ||
                 ((*(int *)(unaff_r7 + 0x50) != 1 ||
                  ((((*(int *)(unaff_r7 + 0x20) != 0 && (*(int *)(unaff_r7 + 0x3c) != 0)) ||
                    (iVar3 = func_0x0c3f010c(), iVar3 != 4)) ||
                   ((func_0x0c3ef6ec(unaff_r7 + 0x74,iVar10), *(char *)(unaff_r7 + 0x78) == '\x03'
                    || (func_0x0c3ef724(unaff_r7 + 0xb4,iVar10),
                       *(char *)(unaff_r7 + 0xb8) == '\x03')))))))) {
                iVar3 = func_0x0c3f017c(iVar10);
                if (iVar3 == 0) {
                  *(float *)(unaff_r7 + 0x6c) = fVar23;
                  uVar6 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
                }
                else {
                  puVar9 = (undefined4 *)
                           (iVar10 + 0x20c + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 8);
                  uVar18 = *puVar9;
                  *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(puVar9 + 1);
                  fVar30 = (float)func_0x0c4686d4(uVar18);
                  *(float *)(unaff_r7 + 0x6c) = fVar30 + fVar31;
                  if ((*(int *)(unaff_r7 + 0x14) == 2) && (*(int *)(unaff_r7 + 0x50) != 1)) {
                    uVar6 = 0;
                  }
                  else {
                    uVar6 = !NAN(fVar30 + fVar31);
                  }
                }
              }
              else {
                *(float *)(unaff_r7 + 0x6c) = fVar23;
                uVar6 = 1;
              }
              *(undefined1 *)(unaff_r7 + 0x6a) = uVar6;
            }
            else {
              fVar22 = fVar22 - *(float *)(unaff_r7 + 0x14);
              if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                fVar22 = fVar22 / fVar21;
              }
              else {
                fVar22 = fVar21 * fVar22;
              }
              *(float *)(unaff_r7 + 0x6c) = fVar31 + fVar22;
              *(undefined1 *)(unaff_r7 + 0x6a) = 1;
            }
            func_0x0c3f030c(fVar17,iVar10);
            func_0x0c3f030c(iVar10);
            iVar3 = func_0x0c3f017c(iVar10);
            if (((iVar3 == 0) && (iVar3 = func_0x0c3f010c(), iVar3 == 4)) &&
               (func_0x0c3ef6ec(unaff_r7 + 0x74,iVar10), *(char *)(unaff_r7 + 0x78) != '\x03')) {
              func_0x0c3ef724(unaff_r7 + 0xb4,iVar10);
            }
            uVar18 = *(undefined4 *)(unaff_r7 + 0x6c);
            uVar1 = *(undefined4 *)(unaff_r7 + 0x70);
            uVar6 = *(undefined1 *)(unaff_r7 + 0x6a);
            uVar5 = *(undefined1 *)(unaff_r7 + 0x6b);
            if (*(uint *)(unaff_r7 + 0x5c) < 2) {
              uVar18 = *(undefined4 *)(unaff_r7 + 0x70);
              uVar1 = *(undefined4 *)(unaff_r7 + 0x6c);
              uVar6 = *(undefined1 *)(unaff_r7 + 0x6b);
              uVar5 = *(undefined1 *)(unaff_r7 + 0x6a);
            }
            func_0x0c42124c(uVar18,uVar1,iVar10,*(byte *)(unaff_r4 + 0x120) & 3,uVar6,uVar5);
            bVar7 = *(byte *)(unaff_r4 + 0x120);
            if (((int)((uint)bVar7 << 0x1b) < 0) ||
               ((int)((uint)*(byte *)(iVar10 + 0x120) << 0x1b) < 0)) {
              bVar7 = bVar7 | 0x10;
            }
            else {
              bVar7 = bVar7 & 0xef;
            }
            *(byte *)(unaff_r4 + 0x120) = bVar7;
            piVar11 = piVar11 + 1;
          }
          *(float *)(unaff_r7 + 0xa8) = fVar26 - fVar24;
        }
        fVar23 = *(float *)(unaff_r7 + 0xa8);
        bVar7 = *(byte *)(unaff_r4 + 0x120);
        uVar15 = ((uint)bVar7 << 0x1b) >> 0x1f;
        if ((int)((uint)(fVar23 < 0.0) << 0x1f) < 0) {
          uVar15 = 1;
        }
        if (uVar15 == 0) {
          bVar7 = bVar7 & 0xef;
        }
        else {
          bVar7 = bVar7 | 0x10;
        }
        *(byte *)(unaff_r4 + 0x120) = bVar7;
        fVar28 = (float)func_0x0c3efa60(uVar29);
        uVar18 = func_0x0c3efa88(uVar29);
        *(undefined4 *)(unaff_r7 + 0x20) = uVar18;
        if ((*(int *)(unaff_r7 + 0x60) == 2) && (fVar23 != 0.0 && fVar23 < 0.0 == NAN(fVar23))) {
          iVar3 = unaff_r4 + 0xc4;
          uVar15 = (uint)*(byte *)(unaff_r6 + 0x2c75d752);
          iVar10 = func_0x0c468830(*(undefined4 *)(iVar3 + uVar15 * 4));
          if ((iVar10 != 0) ||
             (fVar26 = (float)func_0x0c3ef46c(uVar19,*(undefined4 *)(iVar3 + uVar15 * 4)),
             NAN(fVar26))) {
            *(undefined4 *)(unaff_r7 + 0xa8) = uVar25;
          }
          else {
            fVar26 = (float)func_0x0c3ef46c(uVar19,*(undefined4 *)(iVar3 + uVar15 * 4));
            uVar18 = func_0x0c3ef258(uVar25,((fVar26 - fVar28) - *(float *)(unaff_r7 + 0x20)) -
                                            (fVar17 - fVar23));
            *(undefined4 *)(unaff_r7 + 0xa8) = uVar18;
          }
        }
        unaff_r8 = 0;
        for (uVar15 = *(uint *)(unaff_r7 + 0x48); uVar15 < unaff_r11; uVar15 = uVar15 + 1) {
          iVar10 = func_0x0c3f4060();
          *(int *)(unaff_r7 + 0x14) = iVar10;
          *(int *)(unaff_r7 + 0xb4) = iVar10 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar10 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar10 != 2) {
            func_0x0c3ef6ec(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14));
            if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
              unaff_r8 = unaff_r8 + 1;
            }
            func_0x0c3ef724(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14));
            if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
              unaff_r8 = unaff_r8 + 1;
            }
          }
        }
        if (unaff_r8 != 0) {
LAB_0c4205c2:
          unaff_d12 = CONCAT44(fVar27,uVar25);
          unaff_d10 = CONCAT44(uVar19,uVar2);
          goto LAB_0c420424;
        }
        switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x19) >> 0x1d) {
        case 1:
          fVar23 = *(float *)(unaff_r7 + 0xa8) * 0.5;
          goto code_r0x0c420420;
        case 2:
          fVar23 = *(float *)(unaff_r7 + 0xa8);
code_r0x0c420420:
          unaff_d10 = CONCAT44(uVar19,fVar23);
          unaff_d12 = CONCAT44(fVar27,uVar25);
          break;
        case 3:
          if (*(uint *)(unaff_r7 + 0x40) < 2) goto LAB_0c4205c2;
          fVar23 = (float)func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0xa8),uVar25);
          unaff_d10 = CONCAT44(uVar19,uVar25);
          unaff_d12 = CONCAT44(fVar27,fVar23 / (float)(*(int *)(unaff_r7 + 0x40) - 1));
          break;
        case 4:
          fVar23 = *(float *)(unaff_r7 + 0xa8) / (float)*(uint *)(unaff_r7 + 0x40);
          unaff_d12 = CONCAT44(fVar27,fVar23);
          unaff_d10 = CONCAT44(uVar19,fVar23 * 0.5);
          break;
        case 5:
          fVar23 = *(float *)(unaff_r7 + 0xa8) / (float)(*(int *)(unaff_r7 + 0x40) + 1);
          unaff_d10 = CONCAT44(uVar19,fVar23);
          unaff_d12 = CONCAT44(fVar27,fVar23);
          break;
        default:
          goto LAB_0c4205c2;
        }
LAB_0c420424:
        *(float *)(unaff_r7 + 0xac) = fVar28 + (float)unaff_d10;
        *(undefined4 *)(unaff_r7 + 0xb0) = uVar25;
        uVar18 = func_0x0c3f4094();
        unaff_d14 = CONCAT44(uVar2,uVar2);
        unaff_d13 = (ulonglong)uVar29 << 0x20;
        unaff_r10 = *(uint *)(unaff_r7 + 0x48);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar18;
        unaff_s18 = fVar17;
      }
      iVar10 = func_0x0c3f4060();
      func_0x0c4349f0(unaff_r7 + 0xb4,iVar10 + 0xd8,0x11c);
    } while (*(int *)(iVar10 + 0x18) << 9 < 0);
    if ((uint)(*(int *)(iVar10 + 0x18) << 0xe) >> 0x1e == 2) {
      iVar3 = func_0x0c3ef528(iVar10);
      if (iVar3 != 0) break;
      if ((*(ushort *)(iVar10 + 0x1a) & 3) != 2) goto LAB_0c42061e;
      if (*(int *)(unaff_r7 + 100) != 0) {
        bVar7 = *(byte *)(unaff_r6 + 0x2c75d756);
        *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4 + (uint)bVar7 * 4);
        *(uint *)(unaff_r7 + 4) = (uint)bVar7 << 2;
        fVar23 = (float)func_0x0c3ef910();
        iVar3 = *(int *)(unaff_r7 + 4);
        fVar23 = *(float *)(unaff_r7 + 0x40) + fVar23 + (float)unaff_d10;
        goto LAB_0c420748;
      }
      goto LAB_0c42076e;
    }
LAB_0c42061e:
    func_0x0c3ef6ec(unaff_r7 + 0x74,iVar10);
    if (*(char *)(unaff_r7 + 0x78) == '\x03') {
      *(float *)(unaff_r7 + 0xac) =
           *(float *)(unaff_r7 + 0xa8) / (float)(longlong)unaff_r8 + *(float *)(unaff_r7 + 0xac);
    }
    fVar26 = *(float *)(unaff_r7 + 0xac);
    if (*(int *)(unaff_r7 + 100) != 0) {
      *(float *)(iVar10 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4 + 0xd8) =
           *(float *)(unaff_r7 + 0xb4 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4) + fVar26;
    }
    *(float *)(unaff_r7 + 0x40) = fVar26;
    func_0x0c3ef724(unaff_r7 + 0x74,iVar10);
    if (*(char *)(unaff_r7 + 0x78) == '\x03') {
      *(float *)(unaff_r7 + 0xac) =
           *(float *)(unaff_r7 + 0xa8) / (float)(longlong)unaff_r8 + *(float *)(unaff_r7 + 0x40);
    }
    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xac);
    if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
      fVar28 = (float)func_0x0c3ef694(iVar10);
      *(float *)(unaff_r7 + 0xb0) = fVar23;
      *(float *)(unaff_r7 + 0xac) =
           fVar28 + (float)unaff_d12 + *(float *)(unaff_r7 + 0x104) + *(float *)(unaff_r7 + 0x40);
      goto LAB_0c42076e;
    }
    fVar23 = (float)func_0x0c3f0138();
    *(float *)(unaff_r7 + 0xac) = fVar23 + (float)unaff_d12 + *(float *)(unaff_r7 + 0x40);
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      uVar19 = FUN_0c41e5cc(iVar10);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar19;
      fVar23 = (float)func_0x0c3ef5dc(iVar10,0);
      uVar19 = *(undefined4 *)(iVar10 + 0x1dc);
      *(float *)(unaff_r7 + 4) = fVar23 + *(float *)(unaff_r7 + 0x40);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar19;
      fVar23 = (float)func_0x0c3ef694(iVar10,0);
      *(float *)(unaff_r7 + 0x40) =
           (fVar23 + *(float *)(unaff_r7 + 0x40)) - *(float *)(unaff_r7 + 4);
      uVar19 = func_0x0c3ef258((float)unaff_d13);
      unaff_d13 = CONCAT44(uVar18,uVar19);
      uVar18 = func_0x0c3ef258(fVar28,*(undefined4 *)(unaff_r7 + 0x40));
      unaff_d14 = CONCAT44(uVar18,uVar2);
      goto LAB_0c42076e;
    }
    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb0);
    param_2 = func_0x0c3f0138(iVar10);
    param_1 = *(undefined4 *)(unaff_r7 + 0x40);
  } while( true );
  if (*(int *)(unaff_r7 + 100) != 0) {
    uVar18 = func_0x0c3ef498(unaff_s18,iVar10);
    *(undefined4 *)(unaff_r7 + 0x40) = uVar18;
    fVar23 = (float)func_0x0c3ef910();
    *(float *)(unaff_r7 + 0x40) = *(float *)(unaff_r7 + 0x40) + fVar23;
    fVar23 = (float)func_0x0c3ef5dc(iVar10);
    fVar23 = fVar23 + *(float *)(unaff_r7 + 0x40);
    iVar3 = (uint)*(byte *)(unaff_r6 + 0x2c75d756) << 2;
LAB_0c420748:
    *(float *)(iVar10 + iVar3 + 0xd8) = fVar23;
  }
  goto LAB_0c42076e;
LAB_0c420b68:
  uVar19 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
  uVar8 = uVar15;
  fVar26 = fVar23;
  fVar17 = fVar23;
  fVar24 = fVar23;
  if (*(int *)(unaff_r7 + 0x48) == *(int *)(unaff_r7 + 0x40)) goto LAB_0c420504;
  for (; uVar8 < *(uint *)(unaff_r7 + 0x34); uVar8 = uVar8 + 1) {
    iVar10 = func_0x0c3f4060();
    if (-1 < *(int *)(iVar10 + 0x18) << 9) {
      *(int *)(unaff_r7 + 0xb4) = iVar10 + 0x18;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
      iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      if (iVar3 != 2) {
        if (*(int *)(iVar10 + 500) != *(int *)(unaff_r7 + 0x40)) break;
        fVar30 = *(float *)(iVar10 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
        if ((!NAN(fVar30)) && (fVar30 < 0.0 == NAN(fVar30))) {
          fVar20 = (float)func_0x0c3ef694(iVar10);
          fVar24 = (float)func_0x0c3ef258(fVar24,fVar20 + fVar30);
        }
        iVar3 = func_0x0c3f010c();
        if (iVar3 == 5) {
          fVar30 = (float)FUN_0c41e5cc(iVar10);
          fVar20 = (float)func_0x0c3ef5dc(iVar10,0);
          *(float *)(unaff_r7 + 0x3c) = fVar20 + fVar30;
          fVar31 = *(float *)(iVar10 + 0x1dc);
          fVar30 = (float)func_0x0c3ef694(iVar10,0);
          fVar20 = *(float *)(unaff_r7 + 0x3c);
          fVar26 = (float)func_0x0c3ef258(fVar26);
          fVar17 = (float)func_0x0c3ef258(fVar17,(fVar30 + fVar31) - fVar20);
          fVar24 = (float)func_0x0c3ef258(fVar24,fVar26 + fVar17);
        }
      }
    }
  }
  fVar24 = fVar24 + fVar28;
  unaff_d10 = CONCAT44(uVar19,fVar24);
  while( true ) {
    fVar17 = (float)((ulonglong)unaff_d8 >> 0x20);
    uVar18 = (undefined4)unaff_d8;
    if (uVar8 <= uVar15) break;
    iVar10 = func_0x0c3f4060();
    if (-1 < *(int *)(iVar10 + 0x18) << 9) {
      *(int *)(unaff_r7 + 0xb4) = iVar10 + 0x18;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
      iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      if (iVar3 != 2) {
        uVar2 = func_0x0c3f010c();
        switch(uVar2) {
        case 1:
          fVar30 = (float)func_0x0c3ef5dc(iVar10);
          *(float *)(iVar10 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar30 + fVar17;
          break;
        case 2:
          *(float *)(iVar10 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
               fVar17 + (fVar24 - *(float *)(iVar10 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 +
                                            0x1d8)) * 0.5;
          break;
        case 3:
          fVar30 = (float)func_0x0c3ef638(iVar10);
          *(float *)(iVar10 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
               ((fVar24 + fVar17) - fVar30) -
               *(float *)(iVar10 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
          break;
        case 4:
          fVar30 = (float)func_0x0c3ef5dc(iVar10);
          *(float *)(iVar10 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar30 + fVar17;
          iVar3 = func_0x0c3f017c(uVar18,iVar10);
          if (iVar3 == 0) {
            if (*(uint *)(unaff_r7 + 0x5c) < 2) {
              fVar30 = *(float *)(iVar10 + 0x1d8);
              fVar17 = (float)func_0x0c3ef694(iVar10);
              fVar30 = fVar17 + fVar30;
              fVar17 = fVar24;
            }
            else {
              fVar30 = *(float *)(iVar10 + 0x1dc);
              fVar17 = (float)func_0x0c3ef694(iVar10);
              fVar17 = fVar17 + fVar30;
              fVar30 = fVar24;
            }
            iVar3 = func_0x0c3ef2ac(fVar30,*(undefined4 *)(iVar10 + 0x1d8));
            if ((iVar3 == 0) ||
               (iVar3 = func_0x0c3ef2ac(fVar17,*(undefined4 *)(iVar10 + 0x1dc)), iVar3 == 0)) {
              func_0x0c42124c(fVar30,fVar17,iVar10,*(undefined4 *)(unaff_r7 + 0x58),1);
            }
          }
          break;
        case 5:
          fVar30 = (float)FUN_0c41e5cc(iVar10);
          fVar20 = (float)func_0x0c3ef498(uVar18,iVar10,0);
          *(float *)(iVar10 + 0xdc) = fVar20 + ((fVar26 + fVar17) - fVar30);
        }
      }
    }
    uVar15 = uVar15 + 1;
  }
  unaff_d8 = CONCAT44(fVar17 + fVar24,uVar18);
  *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
  uVar15 = uVar8;
  goto LAB_0c420b68;
LAB_0c420504:
  uVar18 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x1c),uVar29,uVar29);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar18;
  uVar18 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x18));
  iVar10 = *(int *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar18;
  if (iVar10 == 0) {
LAB_0c42053c:
    uVar18 = func_0x0c3f028c((int)unaff_d11,uVar19,uVar29);
LAB_0c420550:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8) = uVar18;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar10 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar10 == 2) {
      if ((*(int *)(unaff_r7 + 0x60) == 2) &&
         (iVar10 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar10 == 2)) {
        fVar23 = *(float *)(unaff_r7 + 0x2c);
        uVar18 = func_0x0c3f01e8((int)unaff_d11,uVar19);
        uVar18 = func_0x0c3ef282(fVar23 + unaff_s18,uVar18);
        uVar18 = func_0x0c3ef258(uVar18,*(undefined4 *)(unaff_r7 + 0x2c));
        goto LAB_0c420550;
      }
    }
    else if (*(int *)(unaff_r7 + 0x60) == 2) goto LAB_0c42053c;
  }
  if (*(int *)(unaff_r7 + 0x50) == 0) {
LAB_0c421004:
    uVar18 = func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + fVar27,*(undefined4 *)(unaff_r7 + 0x44),
                             uVar29);
LAB_0c42101c:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) = uVar18;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar10 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar10 == 2) {
      if ((*(int *)(unaff_r7 + 0x50) == 2) &&
         (iVar10 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar10 == 2)) {
        fVar23 = *(float *)(unaff_r7 + 0x4c);
        uVar18 = func_0x0c3f01e8(fVar23 + fVar27,*(undefined4 *)(unaff_r7 + 0x44));
        uVar18 = func_0x0c3ef282(fVar23 + (float)unaff_d8,uVar18);
        uVar18 = func_0x0c3ef258(uVar18,*(undefined4 *)(unaff_r7 + 0x4c));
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


