// FUN_0c576aac @ 0xc576aac  (thumb)

void FUN_0c576aac(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  undefined4 *unaff_r4;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int unaff_r6;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined1 *unaff_r7;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int unaff_r11;
  int iVar19;
  int iVar20;
  char in_CY;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 in_stack_00000374;
  int iVar23;
  undefined4 *in_stack_0000037c;
  undefined4 *in_stack_00000380;
  int in_stack_00000384;
  undefined4 in_stack_00000388;
  undefined4 in_stack_000003a0;
  undefined1 uVar24;
  undefined4 in_stack_000003a8;
  int in_stack_000003ac;
  
  if (in_CY == '\0') goto LAB_0c57685c;
  iVar3 = 0x11;
  if (in_CY != '\0') {
    puRam00000011 = unaff_r7;
    FUN_0c131664(in_stack_00000374);
    iVar3 = FUN_0c134990(in_stack_00000374);
    FUN_0c130d20(6,0x2cbdc3cc,0x2cbdc434,0x2cd384fc);
    iVar8 = *(int *)(iVar3 + 8);
    iVar3 = iVar8;
    if (iVar8 < 6) {
      iVar3 = 6;
    }
    iVar18 = iVar3 + -6;
    FUN_0c130d20(6,0x2cbdc3e4,0x2cbdc434,0x2cd384fc);
    if (iVar18 < iVar8 + 1) {
      if (iVar18 < 0x18) {
        iVar9 = (iVar8 - (iVar3 + -7)) + iVar18 + -1;
        if (0x16 < iVar9) {
          iVar9 = 0x17;
        }
        iVar23 = 0;
        iVar17 = 0x2011d364;
        do {
          iVar5 = iVar18;
          iVar18 = FUN_0c3ff4a4();
          if (iVar18 == 0) {
            uVar15 = 0;
            iVar18 = 0;
            iVar16 = 0;
            iVar13 = 0;
            do {
              uVar12 = 0;
              iVar20 = iVar23;
              do {
                while ((*(uint *)(in_stack_00000384 + (iVar5 * 4 + iVar18 + 10) * 4 + 4) &
                       1 << (uVar12 & 0xff)) != 0) {
                  iVar13 = iVar13 + (uVar15 + uVar12 & 0xff);
                  uVar12 = uVar12 + 1;
                  FUN_0c130d20(6,0x2cbdc410,0x2cbdc434,0x2cd384fc);
                  iVar16 = iVar16 + 1;
                  iVar20 = 1;
                  iVar23 = 1;
                  if (uVar12 == 0x20) goto LAB_0c5775b8;
                }
                uVar12 = uVar12 + 1;
                iVar23 = iVar20;
              } while (uVar12 != 0x20);
LAB_0c5775b8:
              iVar18 = iVar18 + 1;
              uVar15 = uVar15 + 0x20 & 0xff;
            } while (iVar18 != 4);
            if (iVar16 == 0) {
              uVar24 = 0;
            }
            else {
              uVar24 = (undefined1)(iVar13 / iVar16);
            }
          }
          else {
            uVar24 = 0x19;
            iVar23 = iVar18;
          }
          *(undefined1 *)(iVar17 + 4) = uVar24;
          iVar18 = in_stack_00000384 + iVar5 * 0x10;
          uVar15 = *(uint *)(iVar18 + 0x1b8);
          uVar6 = *(uint *)(iVar18 + 0x1b4);
          uVar12 = *(uint *)(iVar18 + 0x1b0);
          uVar10 = *(uint *)(iVar18 + 0x1ac);
          if (uVar15 < uVar6) {
            if (uVar6 < uVar12) {
LAB_0c577510:
              if (uVar12 < uVar10) goto LAB_0c577508;
              iVar16 = 1;
              uVar15 = uVar12;
            }
            else if (uVar6 < uVar10) {
LAB_0c577508:
              iVar16 = 0;
              uVar15 = uVar10;
            }
            else {
              iVar16 = 2;
              uVar15 = uVar6;
            }
LAB_0c576c88:
            iVar13 = 0;
            do {
              if (iVar16 != iVar13) {
                while (*(uint *)(in_stack_00000384 + (iVar5 * 4 + iVar13 + 0x6a) * 4 + 4) == uVar15)
                {
                  uVar12 = 0;
                  cVar7 = '\0';
                  iVar20 = 0;
                  iVar19 = 0;
                  do {
                    uVar10 = 0;
                    do {
                      if ((1 << (uVar10 & 0xff) &
                          *(uint *)(in_stack_00000384 + (iVar5 * 4 + iVar19 + 10) * 4 + 4)) != 0) {
                        cVar7 = cVar7 + '\x01';
                        iVar20 = iVar20 + (uVar12 + uVar10 & 0xff);
                      }
                      uVar10 = uVar10 + 1;
                    } while (uVar10 != 0x20);
                    iVar19 = iVar19 + 1;
                    uVar12 = uVar12 + 0x20 & 0xff;
                  } while (iVar19 != 4);
                  uVar21 = FUN_0c67ddb8(iVar20);
                  uVar22 = FUN_0c67ddd8(cVar7);
                  uVar14 = _fusion_center_update_image
                                     ((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                                      (int)((ulonglong)uVar22 >> 0x20));
                  uVar21 = FUN_0c685550(uVar14);
                  uVar12 = FUN_0c67e45c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
                  uVar12 = uVar12 & 0xff;
                  FUN_0c130d20(6,0x2cbdaee0,0x2cbdac74,0x2cd384b8);
                  if (0x18 < uVar12 - 1) {
                    if (uVar12 - 0x1a < 0x19) {
                      iVar16 = 1;
                    }
                    else if (uVar12 - 0x33 < 0x1e) {
                      iVar16 = 2;
                    }
                    else if (uVar12 - 0x51 < 0x14) {
                      iVar16 = 3;
                    }
                    break;
                  }
                  iVar13 = iVar13 + 1;
                  iVar16 = 0;
                  if (iVar13 == 4) goto LAB_0c5776be;
                }
              }
              iVar13 = iVar13 + 1;
            } while (iVar13 != 4);
            if (iVar16 == 0) {
LAB_0c5776be:
              uVar14 = 0x2cbdc958;
            }
            else if (iVar16 == 1) {
              uVar14 = 0x2cbdc9e0;
            }
            else {
              if (iVar16 != 2) goto LAB_0c57752c;
              uVar14 = 0x2cbdc9b0;
            }
          }
          else {
            if (uVar15 < uVar12) goto LAB_0c577510;
            if (uVar15 < uVar10) goto LAB_0c577508;
            if (uVar15 != 0) {
              iVar16 = 3;
              goto LAB_0c576c88;
            }
LAB_0c57752c:
            uVar14 = 0x2cbdc984;
          }
          *(undefined4 *)(iVar17 + 8) = uVar14;
          uVar12 = *(uint *)(iVar18 + 0x1b4);
          iVar18 = iVar5 * 0x10 + in_stack_00000384;
          uVar15 = *(uint *)(iVar18 + 0x1b8);
          uVar10 = *(uint *)(iVar18 + 0x1b0);
          uVar6 = *(uint *)(iVar18 + 0x1ac);
          if (uVar15 < uVar12) {
            if (uVar12 < uVar10) {
LAB_0c577550:
              if (uVar10 < uVar6) goto LAB_0c577532;
              iVar18 = 1;
              uVar15 = uVar10;
            }
            else if (uVar12 < uVar6) {
LAB_0c577532:
              iVar18 = 0;
              uVar15 = uVar6;
            }
            else {
              iVar18 = 2;
              uVar15 = uVar12;
            }
LAB_0c576d0a:
            iVar16 = 0;
            do {
              if (iVar18 != iVar16) {
                while (*(uint *)(in_stack_00000384 + (iVar5 * 4 + iVar16 + 0x6a) * 4 + 4) == uVar15)
                {
                  uVar12 = 0;
                  iVar20 = 0;
                  cVar7 = '\0';
                  iVar13 = 0;
                  do {
                    uVar10 = 0;
                    do {
                      if ((1 << (uVar10 & 0xff) &
                          *(uint *)(in_stack_00000384 + (iVar5 * 4 + iVar20 + 10) * 4 + 4)) != 0) {
                        cVar7 = cVar7 + '\x01';
                        iVar13 = iVar13 + (uVar12 + uVar10 & 0xff);
                      }
                      uVar10 = uVar10 + 1;
                    } while (uVar10 != 0x20);
                    iVar20 = iVar20 + 1;
                    uVar12 = uVar12 + 0x20 & 0xff;
                  } while (iVar20 != 4);
                  uVar21 = FUN_0c67ddb8(iVar13);
                  uVar22 = FUN_0c67ddd8(cVar7);
                  uVar14 = _fusion_center_update_image
                                     ((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                                      (int)((ulonglong)uVar22 >> 0x20));
                  uVar21 = FUN_0c685550(uVar14);
                  uVar12 = FUN_0c67e45c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
                  uVar12 = uVar12 & 0xff;
                  FUN_0c130d20(6,0x2cbdaee0,0x2cbdac74,0x2cd384b8);
                  if (0x18 < uVar12 - 1) {
                    if (uVar12 - 0x1a < 0x19) {
                      iVar18 = 1;
                    }
                    else if (uVar12 - 0x33 < 0x1e) {
                      iVar18 = 2;
                    }
                    else if (uVar12 - 0x51 < 0x14) {
                      iVar18 = 3;
                    }
                    break;
                  }
                  iVar16 = iVar16 + 1;
                  iVar18 = 0;
                  if (iVar16 == 4) goto LAB_0c576d3a;
                }
              }
              iVar16 = iVar16 + 1;
            } while (iVar16 != 4);
LAB_0c576d3a:
            uVar24 = (undefined1)iVar18;
          }
          else {
            if (uVar15 < uVar10) goto LAB_0c577550;
            if (uVar15 < uVar6) goto LAB_0c577532;
            if (uVar15 != 0) {
              iVar18 = 3;
              goto LAB_0c576d0a;
            }
            uVar24 = 4;
          }
          FUN_0c130d20(6,0x2cbdc440,0x2cbdc434,0x2cd384a4);
          iVar18 = iVar5 + 1;
          *(undefined1 *)(iVar17 + 5) = uVar24;
          iVar17 = iVar17 + 0xc;
        } while (iVar18 <= iVar9);
        if (iVar5 < iVar8) goto LAB_0c576b14;
      }
      else {
        iVar23 = 0;
LAB_0c576b14:
        iVar9 = unaff_r11 + (iVar18 - iVar3) * 0xc;
        iVar3 = iVar23;
        do {
          iVar23 = FUN_0c3ff4a4();
          if (iVar23 == 0) {
            iVar23 = 0;
            uVar12 = 0;
            uVar15 = 0;
            iVar17 = 0;
            do {
              uVar10 = 0;
              iVar5 = iVar3;
              do {
                while ((1 << (uVar10 & 0xff) &
                       *(uint *)(in_stack_00000384 + (iVar18 * 4 + iVar23 + 10) * 4 + 4)) != 0) {
                  iVar17 = iVar17 + (uVar12 + uVar10 & 0xff);
                  uVar10 = uVar10 + 1;
                  FUN_0c130d20(6,0x2cbdc410,0x2cbdc434,0x2cd384fc);
                  uVar15 = uVar15 + 1;
                  iVar5 = 1;
                  iVar3 = 1;
                  if (uVar10 == 0x20) goto LAB_0c576bca;
                }
                uVar10 = uVar10 + 1;
                iVar3 = iVar5;
              } while (uVar10 != 0x20);
LAB_0c576bca:
              iVar23 = iVar23 + 1;
              uVar12 = uVar12 + 0x20 & 0xff;
            } while (iVar23 != 4);
            iVar23 = iVar3;
            if (uVar15 != 0) {
              uVar15 = iVar17 / (int)uVar15 & 0xff;
            }
          }
          else {
            uVar15 = 0x19;
          }
          *(char *)(iVar9 + 0x4c) = (char)uVar15;
          FUN_0c130d20(6,0x2cbdc454,0x2cbdc434,0x2cd384e0);
          *(undefined4 *)(iVar9 + 0x50) = 0;
          FUN_0c130d20(6,0x2cbdc454,0x2cbdc434,0x2cd384a4);
          *(undefined1 *)(iVar9 + 0x4d) = 4;
          iVar9 = iVar9 + 0xc;
          bVar1 = iVar18 < iVar8;
          iVar18 = iVar18 + 1;
          iVar3 = iVar23;
        } while (bVar1);
      }
      FUN_0c130d20(6,0x2cb91a9c,0x2cbdc434,0x2cd3850c);
      if (iVar23 == 0) goto LAB_0c5767b4;
      bVar2 = *(byte *)(in_stack_000003ac + 0x10);
      FUN_0c130d20(6,0x2cbdca98,0x2cbdc434,0x2cd3850c);
      uVar14 = 0xdcc7;
      uVar24 = (undefined1)((uint)in_stack_000003a0 >> 0x18);
      if (bVar2 < 0x1a) {
        uVar11 = *in_stack_0000037c;
        uVar4 = Keyboard(0x2010cf28);
        func_0x0c4c90d8(uVar11,uVar4,CONCAT13(uVar24,0xffffff),0x2cbbd668);
        uVar11 = *in_stack_0000037c;
        uVar4 = Keyboard(0x2010ced4);
        FUN_0c125c38(0x2cbdc614);
      }
      else {
        uVar4 = *in_stack_0000037c;
        if (bVar2 < 0x33) {
          uVar14 = 0xb4fa13;
          uVar11 = Keyboard(0x2010cf28);
          func_0x0c4c90d8(uVar4,uVar11,CONCAT13(uVar24,0xffffff),0x2cbbd668);
          uVar11 = *in_stack_0000037c;
          uVar4 = Keyboard(0x2010ced4);
          FUN_0c125c38(0x2cbdb898);
        }
        else if (bVar2 < 0x51) {
          uVar14 = 0xffbb00;
          uVar11 = Keyboard(0x2010cf28);
          func_0x0c4c90d8(uVar4,uVar11,CONCAT22((short)(CONCAT13(uVar24,0xff0000) >> 0x10),0xffff),
                          0x2cbbd668);
          uVar11 = *in_stack_0000037c;
          uVar4 = Keyboard(0x2010ced4);
          FUN_0c125c38(0x2cbdb8a8);
        }
        else {
          uVar14 = 0xff8a05;
          uVar11 = Keyboard(0x2010cf28);
          func_0x0c4c90d8(uVar4,uVar11,CONCAT22((short)(CONCAT13(uVar24,0xff0000) >> 0x10),0xffff),
                          0x2cbbd668);
          uVar11 = *in_stack_0000037c;
          uVar4 = Keyboard(0x2010ced4);
          FUN_0c125c38(0x2cbdb8bc);
        }
      }
      func_0x0c4c90d8(uVar11,uVar4,uVar14,0x2cb4c0ac);
      uVar12 = *(byte *)(unaff_r11 + 4) - 1;
      uVar15 = uVar12;
      if (uVar12 < 100) {
        uVar15 = 1;
      }
      if (99 < uVar12) {
        uVar15 = 0;
      }
      if (*(byte *)(unaff_r11 + 0x10) - 1 < 100) {
        uVar15 = uVar15 + 1;
      }
      uVar12 = *(byte *)(unaff_r11 + 0x1c) - 1;
      if (uVar12 < 100) {
        uVar15 = uVar15 + 1;
      }
      uVar10 = *(byte *)(unaff_r11 + 0x28) - 1;
      if (uVar12 < 100) {
        uVar15 = uVar15 & 0xff;
      }
      if (uVar10 < 100) {
        uVar15 = uVar15 + 1;
      }
      uVar12 = *(byte *)(unaff_r11 + 0x34) - 1;
      if (uVar10 < 100) {
        uVar15 = uVar15 & 0xff;
      }
      if (uVar12 < 100) {
        uVar15 = uVar15 + 1;
      }
      uVar10 = *(byte *)(unaff_r11 + 0x40) - 1;
      if (uVar12 < 100) {
        uVar15 = uVar15 & 0xff;
      }
      if (uVar10 < 100) {
        uVar15 = uVar15 + 1;
      }
      if (uVar10 < 100) {
        uVar15 = uVar15 & 0xff;
      }
      uVar14 = *in_stack_00000380;
      if (*(byte *)(unaff_r11 + 0x4c) - 1 < 100) {
        uVar15 = uVar15 + 1 & 0xff;
        FUN_0c130d20(6,0x2cbdc47c,0x2cbdc434,0x2cd38490);
        if (*(byte *)(unaff_r11 + 4) - 1 < 100) {
LAB_0c5772e8:
          if ((*(int *)(unaff_r11 + 8) != 0) && (*(byte *)(unaff_r11 + 5) < 4)) {
            fRam2011d30c = (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 5) * 0x10 + 0x6d);
            iVar3 = 1;
            uRam2011d308 = 0x422c0000;
            goto LAB_0c577312;
          }
          FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
          bVar2 = *(byte *)(unaff_r11 + 0x10);
        }
        else {
          bVar2 = *(byte *)(unaff_r11 + 0x10);
        }
        iVar3 = 0;
        if (bVar2 - 1 < 100) {
LAB_0c576e90:
          if ((*(int *)(unaff_r11 + 0x14) == 0) || (3 < *(byte *)(unaff_r11 + 0x11))) {
            FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
          }
          else {
            *(float *)(iVar3 * 8 + 0x2011d30c) =
                 (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x11) * 0x10 + 0x6d);
            *(undefined4 *)(iVar3 * 8 + 0x2011d308) = 0x42a60000;
            iVar3 = iVar3 + 1;
          }
        }
LAB_0c576ec2:
        if (*(byte *)(unaff_r11 + 0x1c) - 1 < 100) {
          iVar8 = iVar3;
          if ((int)uVar15 <= iVar3) goto LAB_0c577290;
          if ((*(int *)(unaff_r11 + 0x20) == 0) || (3 < *(byte *)(unaff_r11 + 0x1d))) {
            FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
          }
          else {
            *(float *)(iVar3 * 8 + 0x2011d30c) =
                 (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x1d) * 0x10 + 0x6d);
            *(undefined4 *)(iVar3 * 8 + 0x2011d308) = 0x42f60000;
            iVar3 = iVar3 + 1;
          }
        }
LAB_0c576f04:
        if (99 < *(byte *)(unaff_r11 + 0x28) - 1) goto LAB_0c576f94;
        if (iVar3 < (int)uVar15) {
          if ((*(int *)(unaff_r11 + 0x2c) == 0) || (3 < *(byte *)(unaff_r11 + 0x29))) {
            FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
          }
          else {
            *(float *)(iVar3 * 8 + 0x2011d30c) =
                 (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x29) * 0x10 + 0x6d);
            *(undefined4 *)(iVar3 * 8 + 0x2011d308) = 0x43230000;
            iVar3 = iVar3 + 1;
          }
          goto LAB_0c576f94;
        }
LAB_0c57729c:
        if (*(byte *)(unaff_r11 + 0x34) - 1 < 100) goto LAB_0c5772a8;
LAB_0c576fd6:
        if (99 < *(byte *)(unaff_r11 + 0x40) - 1) goto LAB_0c577016;
        if (iVar3 < (int)uVar15) {
          if ((*(int *)(unaff_r11 + 0x44) == 0) || (3 < *(byte *)(unaff_r11 + 0x41))) {
            FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
          }
          else {
            *(float *)(iVar3 * 8 + 0x2011d30c) =
                 (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x41) * 0x10 + 0x6d);
            *(undefined4 *)(iVar3 * 8 + 0x2011d308) = 0x43730000;
            iVar3 = iVar3 + 1;
          }
          goto LAB_0c577016;
        }
      }
      else {
        FUN_0c130d20(6,0x2cbdc47c,0x2cbdc434,0x2cd38490);
        if (99 < *(byte *)(unaff_r11 + 4) - 1) {
          iVar3 = 0;
LAB_0c577312:
          if (99 < *(byte *)(unaff_r11 + 0x10) - 1) goto LAB_0c576ec2;
          if (iVar3 < (int)uVar15) goto LAB_0c576e90;
          iVar8 = iVar3;
          if (*(byte *)(unaff_r11 + 0x1c) - 1 < 100) goto LAB_0c577290;
          goto LAB_0c576f04;
        }
        if (uVar15 != 0) goto LAB_0c5772e8;
        iVar3 = 0;
        iVar8 = 0;
        if (99 < *(byte *)(unaff_r11 + 0x1c) - 1) goto LAB_0c576f04;
LAB_0c577290:
        iVar3 = iVar8;
        if (*(byte *)(unaff_r11 + 0x28) - 1 < 100) goto LAB_0c57729c;
LAB_0c576f94:
        if (99 < *(byte *)(unaff_r11 + 0x34) - 1) goto LAB_0c576fd6;
        if (iVar3 < (int)uVar15) {
          if ((*(int *)(unaff_r11 + 0x38) == 0) || (3 < *(byte *)(unaff_r11 + 0x35))) {
            FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
          }
          else {
            *(float *)(iVar3 * 8 + 0x2011d30c) =
                 (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x35) * 0x10 + 0x6d);
            *(undefined4 *)(iVar3 * 8 + 0x2011d308) = 0x434b0000;
            iVar3 = iVar3 + 1;
          }
          goto LAB_0c576fd6;
        }
LAB_0c5772a8:
        if (*(byte *)(unaff_r11 + 0x40) - 1 < 100) goto LAB_0c577054;
LAB_0c577016:
        if ((*(byte *)(unaff_r11 + 0x4c) - 1 < 100) && (iVar3 < (int)uVar15)) {
          if ((*(int *)(unaff_r11 + 0x50) == 0) || (3 < *(byte *)(unaff_r11 + 0x4d))) {
            FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
          }
          else {
            *(float *)(iVar3 * 8 + 0x2011d30c) =
                 (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x4d) * 0x10 + 0x6d);
            *(undefined4 *)(iVar3 * 8 + 0x2011d308) = 0x438d8000;
          }
        }
      }
LAB_0c577054:
      uVar4 = func_0x0c4c7e80(uVar14);
      func_0x0c4c8238(uVar4,0x2011d308,uVar15);
      func_0x0c4c8f10(uVar4,2,0);
      func_0x0c4c8ed0(uVar4,0x4d6b64,0);
      if (*(byte *)(unaff_r11 + 0x4c) - 1 < 100) {
        uVar4 = func_0x0c4c8d58(uVar14,0);
        if ((*(int *)(unaff_r11 + 0x50) == 0) || (3 < *(byte *)(unaff_r11 + 0x4d))) {
          FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
        }
        else {
          func_0x0c4c7fa0();
          func_0x0c4c9188(uVar4,1,0x10b,(uint)*(byte *)(unaff_r11 + 0x4d) * 0x10 + 0x5d);
        }
      }
      if (*(byte *)(unaff_r11 + 0x40) - 1 < 100) {
        uVar4 = func_0x0c4c8d58(uVar14,0);
        if ((*(int *)(unaff_r11 + 0x44) == 0) || (3 < *(byte *)(unaff_r11 + 0x41))) {
          FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
        }
        else {
          func_0x0c4c7fa0();
          func_0x0c4c9188(uVar4,1,0xe3,(uint)*(byte *)(unaff_r11 + 0x41) * 0x10 + 0x5d);
        }
      }
      if (*(byte *)(unaff_r11 + 0x34) - 1 < 100) {
        uVar4 = func_0x0c4c8d58(uVar14,0);
        if ((*(int *)(unaff_r11 + 0x38) == 0) || (3 < *(byte *)(unaff_r11 + 0x35))) {
          FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
        }
        else {
          func_0x0c4c7fa0();
          func_0x0c4c9188(uVar4,1,0xbb,(uint)*(byte *)(unaff_r11 + 0x35) * 0x10 + 0x5d);
        }
      }
      if (*(byte *)(unaff_r11 + 0x28) - 1 < 100) {
        uVar4 = func_0x0c4c8d58(uVar14,0);
        if ((*(int *)(unaff_r11 + 0x2c) == 0) || (3 < *(byte *)(unaff_r11 + 0x29))) {
          FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
        }
        else {
          func_0x0c4c7fa0();
          func_0x0c4c9188(uVar4,1,0x93,(uint)*(byte *)(unaff_r11 + 0x29) * 0x10 + 0x5d);
        }
      }
      if (*(byte *)(unaff_r11 + 0x1c) - 1 < 100) {
        uVar4 = func_0x0c4c8d58(uVar14,0);
        if ((*(int *)(unaff_r11 + 0x20) == 0) || (3 < *(byte *)(unaff_r11 + 0x1d))) {
          FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
        }
        else {
          func_0x0c4c7fa0();
          func_0x0c4c9188(uVar4,1,0x6b,(uint)*(byte *)(unaff_r11 + 0x1d) * 0x10 + 0x5d);
        }
      }
      if (*(byte *)(unaff_r11 + 0x10) - 1 < 100) {
        uVar4 = func_0x0c4c8d58(uVar14,0);
        if ((*(int *)(unaff_r11 + 0x14) == 0) || (3 < *(byte *)(unaff_r11 + 0x11))) {
          FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
        }
        else {
          func_0x0c4c7fa0();
          func_0x0c4c9188(uVar4,1,0x43,(uint)*(byte *)(unaff_r11 + 0x11) * 0x10 + 0x5d);
        }
      }
      if (*(byte *)(unaff_r11 + 4) - 1 < 100) {
        uVar14 = func_0x0c4c8d58(uVar14,0);
        if ((*(int *)(unaff_r11 + 8) == 0) || (3 < *(byte *)(unaff_r11 + 5))) {
          FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
        }
        else {
          func_0x0c4c7fa0();
          func_0x0c4c9188(uVar14,1,0x1b,(uint)*(byte *)(unaff_r11 + 5) * 0x10 + 0x5d);
        }
      }
    }
    else {
      FUN_0c130d20(6,0x2cb91a9c,0x2cbdc434,0x2cd3850c);
LAB_0c5767b4:
      uVar4 = *in_stack_0000037c;
      uVar14 = Keyboard(0x2010cf28);
      func_0x0c4c90d8(uVar4,uVar14,0xffffff,0x2cb417c4);
      uVar4 = *in_stack_0000037c;
      uVar14 = Keyboard(0x2010ced4);
      func_0x0c4c90d8(uVar4,uVar14,0xffffff,0x2cb417c4);
    }
    FUN_0c131664(in_stack_00000374);
    unaff_r6 = FUN_0c134990(in_stack_00000374);
    unaff_r4 = (undefined4 *)0x2011d3bc;
    FUN_0c134990(in_stack_00000374);
    if (iRam2011d3bc != 0) {
      func_0x0c4c8de8();
    }
    iRam2011d3bc = 0;
    iRam2011d3bc = func_0x0c4c8f30(in_stack_00000388);
    FUN_0c3ff898(iRam2011d3bc,0x2010d000,0xff,0);
    func_0x0c4c8a70(iRam2011d3bc,
                    CONCAT22((short)(CONCAT13((char)((uint)in_stack_000003a8 >> 0x18),0x230000) >>
                                    0x10),0x7e72),0);
    func_0x0c4c8d60(iRam2011d3bc,0x2cbd256c,*(undefined4 *)(unaff_r6 + 8));
    iVar3 = FUN_0c3fb834();
    unaff_r7 = &stack0x00000350;
    if (iVar3 == 0) goto LAB_0c57685c;
    param_3 = 0;
    param_2 = 0;
    iVar3 = iRam2011d3bc;
  }
  func_0x0c4c9160(iVar3,param_2,param_3);
LAB_0c57685c:
  func_0x0c4c9188(*unaff_r4,6,0xffffffec,0xffffffee);
  if (iRam2011d3b8 != 0) {
    func_0x0c4c8de8();
  }
  iRam2011d3b8 = 0;
  iRam2011d3b8 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x38));
  FUN_0c3ff898(iRam2011d3b8,0x2010d000,0xff,0);
  unaff_r7[0x62] = 0x23;
  *(undefined2 *)(unaff_r7 + 0x60) = 0x7e72;
  func_0x0c4c8a70(iRam2011d3b8,*(undefined4 *)(unaff_r7 + 0x60),0);
  func_0x0c4c8d60(iRam2011d3b8,0x2cbd256c,*(int *)(unaff_r6 + 8) + -6);
  iVar3 = FUN_0c3fb834();
  if (iVar3 != 0) {
    func_0x0c4c9160(iRam2011d3b8,0,0);
  }
  func_0x0c4c9188(iRam2011d3b8,4,0x14,0xffffffee);
  if (*(int *)(unaff_r6 + 8) < 6) {
    func_0x0c4c9490(iRam2011d3b8,0x2cb8c080);
    func_0x0c4c9490(*unaff_r4,0x2cbdafd4);
  }
  FUN_0c5fc1fc(*(undefined4 *)(unaff_r7 + 0x5c));
  return;
}


