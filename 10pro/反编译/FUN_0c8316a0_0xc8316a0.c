// FUN_0c8316a0 @ 0xc8316a0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c8316a0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 uVar7;
  byte bVar8;
  char *pcVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  char *pcVar22;
  int iVar23;
  int *unaff_r11;
  int iVar24;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 auStack_78 [4];
  char acStack_68 [68];
  
  if (*(short *)((int)param_1 + 0xe) == 3) {
    piVar21 = (int *)0x2cb61ac8;
    pcVar22 = (char *)0x2cb61ac8;
    do {
      pcVar9 = pcVar22;
      pcVar22 = pcVar9 + 1;
    } while (*pcVar22 != '\0');
    piVar16 = (int *)param_1[2];
    piVar13 = (int *)(pcVar9 + -0x2cb61ac7);
    piVar19 = piVar16 + *param_1 * 8;
    if (piVar16 != piVar19) {
      do {
        piVar2 = piVar16;
        if (-1 < (int)((uint)*(ushort *)((int)piVar16 + 0xe) << 0x15)) goto LAB_0c831832;
        if ((int)((uint)*(ushort *)((int)piVar16 + 0xe) << 0x13) < 0) {
          if (piVar13 == (int *)(0xd - (uint)*(byte *)((int)piVar16 + 0xd))) goto LAB_0c83170e;
        }
        else if (piVar13 == (int *)*piVar16) {
          while( true ) {
            piVar16 = (int *)piVar2[2];
LAB_0c83170e:
            if ((piVar16 != piVar21) &&
               (iVar1 = FUN_0c130b48(0x2cb61ac8,piVar16,piVar13), piVar16 = piVar2, iVar1 != 0))
            break;
            if (piVar19 == piVar2) goto LAB_0c8316e8;
            piVar2 = (int *)FUN_0c831604(param_1,0x2cb61ac8);
            if (-1 < (int)((uint)*(ushort *)((int)piVar2 + 0xe) << 0x15)) goto LAB_0c8316e8;
            if (((-1 < (int)((uint)*(ushort *)((int)piVar2 + 0xe) << 0x13)) &&
                (piVar2 = (int *)piVar2[2], piVar2 == (int *)0x0)) || ((char)*piVar2 == '\0')) {
              FUN_0c85475c(3,0x2cca1cc8,0x2cca1c74,0x200);
              return (int *)0x0;
            }
            piVar13 = (int *)report_screen_on_count_power_event(0x138);
            FUN_0c12a8bc(piVar13,0x80,0x2cb417c4,piVar2);
            iVar1 = FUN_0c831574(param_1,0x2cb9dcd8);
            if (iVar1 == 0) {
LAB_0c831762:
              iVar1 = 0x2cb31d9c;
            }
            else {
              iVar1 = FUN_0c831604(param_1,0x2cb9dcd8);
              if (-1 < (int)((uint)*(ushort *)(iVar1 + 0xe) << 0x15)) goto LAB_0c831762;
              if (-1 < (int)((uint)*(ushort *)(iVar1 + 0xe) << 0x13)) {
                iVar1 = *(int *)(iVar1 + 8);
              }
            }
            FUN_0c12a8bc(acStack_68,0x40,0x2cb417c4,iVar1);
            pcVar22 = (char *)0x2cba779c;
            if (acStack_68[0] == '/') {
              uVar10 = 1;
            }
            else {
              uVar10 = (uint)(acStack_68[0] == '\\');
            }
            FUN_0c130bd8(piVar13 + 0x20,acStack_68 + uVar10,0x3f);
            pcVar9 = (char *)0x2cba779c;
            do {
              pcVar5 = pcVar9;
              pcVar9 = pcVar5 + 1;
            } while (*pcVar9 != '\0');
            if (*(short *)((int)param_1 + 0xe) != 3) goto LAB_0c8318b2;
            piVar19 = (int *)param_1[2];
            piVar21 = piVar19 + *param_1 * 8;
            if (piVar19 != piVar21) {
              piVar2 = (int *)(pcVar5 + -0x2cba779b);
              do {
                if (-1 < (int)((uint)*(ushort *)((int)piVar19 + 0xe) << 0x15)) goto LAB_0c831832;
                if ((int)((uint)*(ushort *)((int)piVar19 + 0xe) << 0x13) < 0) {
                  piVar16 = piVar19;
                  if (piVar2 == (int *)(0xd - (uint)*(byte *)((int)piVar19 + 0xd))) {
LAB_0c831866:
                    if ((piVar16 == (int *)0x2cba779c) ||
                       (iVar1 = FUN_0c130b48(0x2cba779c,piVar16,piVar2), iVar1 == 0)) {
                      if (piVar21 != piVar19) {
                        iVar1 = FUN_0c831604(param_1,0x2cba779c);
                        if ((int)((uint)*(ushort *)(iVar1 + 0xe) << 0x15) < 0) {
                          if (-1 < (int)((uint)*(ushort *)(iVar1 + 0xe) << 0x13)) {
                            iVar1 = *(int *)(iVar1 + 8);
                          }
                          goto LAB_0c8317da;
                        }
                      }
                      break;
                    }
                  }
                }
                else if (piVar2 == (int *)*piVar19) {
                  piVar16 = (int *)piVar19[2];
                  goto LAB_0c831866;
                }
                piVar19 = piVar19 + 8;
              } while (piVar19 != piVar21);
            }
            iVar1 = 0x2cb31d9c;
LAB_0c8317da:
            piVar21 = (int *)0x2cca085c;
            FUN_0c12a8bc(piVar13 + 0x30,0x40,0x2cb417c4,iVar1);
            pcVar22 = (char *)0x2cca085c;
            do {
              pcVar9 = pcVar22;
              pcVar22 = pcVar9 + 1;
            } while (*pcVar22 != '\0');
            piVar2 = (int *)(uint)*(ushort *)((int)param_1 + 0xe);
            if (piVar2 != (int *)0x3) goto LAB_0c8318b2;
            piVar19 = (int *)param_1[2];
            unaff_r11 = piVar19 + *param_1 * 8;
            if (piVar19 == unaff_r11) goto LAB_0c83182e;
            pcVar22 = pcVar9 + -0x2cca085b;
            piVar16 = piVar19;
            while (piVar19 = piVar16, (int)((uint)*(ushort *)((int)piVar16 + 0xe) << 0x15) < 0) {
              if (-1 < (int)((uint)*(ushort *)((int)piVar16 + 0xe) << 0x13)) goto LAB_0c8318be;
              if (pcVar22 == (char *)(0xd - (uint)*(byte *)((int)piVar16 + 0xd))) goto LAB_0c8318ca;
LAB_0c831826:
              piVar19 = piVar19 + 8;
              piVar16 = piVar19;
              if (piVar19 == unaff_r11) {
LAB_0c83182e:
                iVar1 = 1;
                piVar16 = param_1;
                piVar14 = piVar13;
LAB_0c8318f2:
                do {
                  piVar14[0x41] = iVar1;
                  pcVar9 = (char *)0x2cba77a8;
                  do {
                    pcVar22 = pcVar9;
                    pcVar9 = pcVar22 + 1;
                  } while (*pcVar22 != '\0');
                  param_1 = piVar16;
                  piVar13 = piVar14;
                  piVar21 = (int *)0x2cba77a8;
                  if (piVar2 == (int *)0x3) {
                    piVar19 = (int *)piVar16[2];
                    pcVar22 = pcVar22 + -0x2cba77a8;
                    unaff_r11 = piVar19 + *piVar16 * 8;
                    for (; unaff_r11 != piVar19; piVar19 = piVar19 + 8) {
                      if (-1 < (int)((uint)*(ushort *)((int)piVar19 + 0xe) << 0x15))
                      goto LAB_0c831832;
                      if ((int)((uint)*(ushort *)((int)piVar19 + 0xe) << 0x13) < 0) {
                        piVar17 = piVar19;
                        if (pcVar22 == (char *)(0xd - (uint)*(byte *)((int)piVar19 + 0xd))) {
LAB_0c831990:
                          if ((piVar17 == (int *)0x2cba77a8) ||
                             (iVar1 = FUN_0c130b48(0x2cba77a8,piVar17,pcVar22), iVar1 == 0)) {
                            piVar21 = (int *)FUN_0c831604(piVar16,0x2cba77a8);
                            uVar10 = (uint)*(ushort *)((int)piVar21 + 0xe);
                            if ((int)(uVar10 << 0x1a) < 0) {
                              iVar1 = *piVar21;
                              piVar2 = (int *)(uint)*(ushort *)((int)piVar16 + 0xe);
                              goto LAB_0c8319b4;
                            }
                            if ((int)(uVar10 << 0x15) < 0) {
                              if (-1 < (int)(uVar10 << 0x13)) {
                                piVar21 = (int *)piVar21[2];
                              }
                              iVar1 = FUN_0c12bcd8(piVar21);
                              piVar2 = (int *)(uint)*(ushort *)((int)piVar16 + 0xe);
                              goto LAB_0c8319b4;
                            }
                            FUN_0c85475c(3,0x2cca1cfc,0x2cb81714,0x211,0x2cba77a8);
                            piVar2 = (int *)(uint)*(ushort *)((int)piVar16 + 0xe);
                            break;
                          }
                        }
                      }
                      else if (pcVar22 == (char *)*piVar19) {
                        piVar17 = (int *)piVar19[2];
                        goto LAB_0c831990;
                      }
                    }
                    iVar1 = 0;
LAB_0c8319b4:
                    piVar21 = (int *)0x2cca0868;
                    piVar14[0x40] = iVar1;
                    pcVar9 = (char *)0x2cca0868;
                    do {
                      pcVar22 = pcVar9;
                      pcVar9 = pcVar22 + 1;
                    } while (*pcVar22 != '\0');
                    if (piVar2 == (int *)0x3) {
                      piVar19 = (int *)piVar16[2];
                      pcVar22 = pcVar22 + -0x2cca0868;
                      unaff_r11 = piVar19 + *piVar16 * 8;
                      for (; unaff_r11 != piVar19; piVar19 = piVar19 + 8) {
                        if (-1 < (int)((uint)*(ushort *)((int)piVar19 + 0xe) << 0x15))
                        goto LAB_0c831832;
                        if ((int)((uint)*(ushort *)((int)piVar19 + 0xe) << 0x13) < 0) {
                          piVar17 = piVar19;
                          if (pcVar22 == (char *)(0xd - (uint)*(byte *)((int)piVar19 + 0xd))) {
LAB_0c831a3c:
                            if ((piVar17 == (int *)0x2cca0868) ||
                               (iVar1 = FUN_0c130b48(0x2cca0868,piVar17,pcVar22), iVar1 == 0)) {
                              piVar19 = (int *)FUN_0c831604(piVar16,0x2cca0868);
                              uVar10 = (uint)*(ushort *)((int)piVar19 + 0xe);
                              if ((int)(uVar10 << 0x1a) < 0) {
                                iVar1 = *piVar19;
                                piVar2 = (int *)(uint)*(ushort *)((int)piVar16 + 0xe);
                                goto LAB_0c831a60;
                              }
                              if ((int)(uVar10 << 0x15) < 0) {
                                if (-1 < (int)(uVar10 << 0x13)) {
                                  piVar19 = (int *)piVar19[2];
                                }
                                iVar1 = FUN_0c12bcd8(piVar19);
                                piVar2 = (int *)(uint)*(ushort *)((int)piVar16 + 0xe);
                                goto LAB_0c831a60;
                              }
                              FUN_0c85475c(3,0x2cca1cfc,0x2cb81714,0x211,0x2cca0868);
                              piVar2 = (int *)(uint)*(ushort *)((int)piVar16 + 0xe);
                              break;
                            }
                          }
                        }
                        else if (pcVar22 == (char *)*piVar19) {
                          piVar17 = (int *)piVar19[2];
                          goto LAB_0c831a3c;
                        }
                      }
                      iVar1 = 0;
LAB_0c831a60:
                      unaff_r11 = (int *)0x2cc59880;
                      piVar14[0x42] = iVar1;
                      *(char *)(piVar14 + 0x43) = '\0';
                      piVar14[0x48] = 0;
                      piVar17 = (int *)0x2cc59880;
                      do {
                        piVar19 = piVar17;
                        piVar17 = (int *)((int)piVar19 + 1);
                      } while ((char)*piVar19 != '\0');
                      if (piVar2 == (int *)0x3) {
                        piVar17 = (int *)piVar16[2];
                        iVar1 = *piVar16;
                        piVar19 = piVar19 + -0xb316620;
                        for (piVar2 = piVar17; piVar2 != piVar17 + iVar1 * 8; piVar2 = piVar2 + 8) {
                          if (-1 < (int)((uint)*(ushort *)((int)piVar2 + 0xe) << 0x15))
                          goto LAB_0c831832;
                          if ((int)((uint)*(ushort *)((int)piVar2 + 0xe) << 0x13) < 0) {
                            piVar18 = piVar2;
                            if (piVar19 == (int *)(0xd - (uint)*(byte *)((int)piVar2 + 0xd))) {
LAB_0c831aee:
                              if ((piVar18 == (int *)0x2cc59880) ||
                                 (iVar3 = FUN_0c130b48(0x2cc59880,piVar18,piVar19), iVar3 == 0)) {
                                piVar21 = (int *)FUN_0c831604(piVar16,0x2cc59880);
                                if (*(short *)((int)piVar21 + 0xe) == 4) {
                                  piVar19 = (int *)piVar21[2];
                                  pcVar22 = (char *)0x2ccbbda8;
                                  piVar21 = piVar19 + *piVar21 * 4;
                                  goto LAB_0c831b8c;
                                }
                                break;
                              }
                            }
                          }
                          else if (piVar19 == (int *)*piVar2) {
                            piVar18 = (int *)piVar2[2];
                            goto LAB_0c831aee;
                          }
                        }
LAB_0c831b0e:
                        bVar8 = 0;
LAB_0c831b10:
                        *(byte *)(piVar14 + 0x49) = bVar8 ^ 1;
                        pcVar22 = (char *)&uStack_88;
                        piVar18 = (int *)0x0;
                        *(char *)((int)piVar14 + 0x125) = '\0';
                        uStack_88 = uRam2cda8e10;
                        uStack_84 = uRam2cda8e14;
                        uStack_80 = uRam2cda8e18;
                        uStack_7c = uRam2cda8e1c;
                        do {
                          uVar7 = *(undefined4 *)(pcVar22 + (int)piVar18 * 4);
                          pcVar9 = (char *)0x2cc59880;
                          do {
                            pcVar5 = pcVar9;
                            pcVar9 = pcVar5 + 1;
                          } while (*pcVar5 != '\0');
                          piVar19 = (int *)(pcVar5 + -0x2cc59880);
                          for (param_1 = piVar17; param_1 != piVar17 + iVar1 * 8;
                              param_1 = param_1 + 8) {
                            piVar13 = piVar14;
                            piVar2 = piVar18;
                            piVar21 = piVar16;
                            if (-1 < (int)((uint)*(ushort *)((int)param_1 + 0xe) << 0x15))
                            goto LAB_0c831832;
                            if ((int)((uint)*(ushort *)((int)param_1 + 0xe) << 0x13) < 0) {
                              piVar13 = param_1;
                              if (piVar19 == (int *)(0xd - (uint)*(byte *)((int)param_1 + 0xd))) {
LAB_0c831b66:
                                if ((piVar13 == (int *)0x2cc59880) ||
                                   (iVar3 = FUN_0c130b48(0x2cc59880,piVar13,piVar19), iVar3 == 0)) {
                                  piVar13 = (int *)FUN_0c831604(piVar16,0x2cc59880);
                                  if (*(short *)((int)piVar13 + 0xe) == 4) {
                                    piVar2 = (int *)piVar13[2];
                                    param_1 = (int *)0x2ccbbda8;
                                    piVar11 = piVar2 + *piVar13 * 4;
                                    piVar13 = piVar14;
                                    goto LAB_0c831d06;
                                  }
                                  break;
                                }
                              }
                            }
                            else if (piVar19 == (int *)*param_1) {
                              piVar13 = (int *)param_1[2];
                              goto LAB_0c831b66;
                            }
                          }
LAB_0c831bee:
                          piVar18 = (int *)((int)piVar18 + 1);
                        } while (piVar18 != (int *)0x4);
LAB_0c831bf6:
                        iVar1 = FUN_0c831574(piVar16,0x2ccaf18c);
                        if (((((iVar1 == 0) ||
                              (iVar1 = FUN_0c831604(piVar16,0x2ccaf18c),
                              *(short *)(iVar1 + 0xe) != 3)) ||
                             (iVar3 = FUN_0c831574(iVar1,0x2cb4fa9c), iVar3 == 0)) ||
                            ((iVar1 = FUN_0c831604(iVar1,0x2cb4fa9c), *(short *)(iVar1 + 0xe) != 3
                             || (iVar3 = FUN_0c831574(iVar1,0x2cc59880), iVar3 == 0)))) ||
                           (piVar21 = (int *)FUN_0c831604(iVar1,0x2cc59880),
                           *(short *)((int)piVar21 + 0xe) != 4)) goto LAB_0c831c00;
                        iVar1 = piVar21[2];
                        iVar20 = iVar1 + *piVar21 * 0x10;
                        auStack_78[0] = uRam2cda8e20;
                        auStack_78[1] = uRam2cda8e24;
                        auStack_78[2] = uRam2cda8e28;
                        auStack_78[3] = uRam2cda8e2c;
                        goto LAB_0c831caa;
                      }
                    }
                  }
LAB_0c8318b2:
                  FUN_0c124180(0x2cc8eadc,0x483,0);
LAB_0c8318be:
                  if (pcVar22 != (char *)*piVar19) goto LAB_0c831826;
                  piVar16 = (int *)piVar19[2];
LAB_0c8318ca:
                  if ((piVar16 != piVar21) &&
                     (iVar1 = FUN_0c130b48(0x2cca085c,piVar16,pcVar22), iVar1 != 0))
                  goto LAB_0c831826;
                  if (unaff_r11 == piVar19) goto LAB_0c83182e;
                  piVar2 = (int *)FUN_0c831604(param_1,0x2cca085c);
                  uVar10 = (uint)*(ushort *)((int)piVar2 + 0xe);
                  piVar16 = param_1;
                  piVar14 = piVar13;
                  if ((int)(uVar10 << 0x1a) < 0) {
                    iVar1 = *piVar2;
                    piVar2 = (int *)(uint)*(ushort *)((int)param_1 + 0xe);
                    goto LAB_0c8318f2;
                  }
                  if (-1 < (int)(uVar10 << 0x15)) goto LAB_0c831a06;
                  if (-1 < (int)(uVar10 << 0x13)) {
                    piVar2 = (int *)piVar2[2];
                  }
                  iVar1 = FUN_0c12bcd8(piVar2);
                  piVar2 = (int *)(uint)*(ushort *)((int)param_1 + 0xe);
                } while( true );
              }
            }
LAB_0c831832:
            FUN_0c124180(0x2cc8eadc,0x7ca,0);
          }
        }
        piVar16 = piVar16 + 8;
      } while (piVar16 != piVar19);
    }
  }
LAB_0c8316e8:
  FUN_0c85475c(3,0x2cca1c80,0x2cca1c74,0x1fa);
  return (int *)0x0;
LAB_0c831b8c:
  if (piVar19 == piVar21) goto LAB_0c831b0e;
  pcVar9 = (char *)0x2ccbbda8;
  do {
    pcVar5 = pcVar9;
    pcVar9 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  param_1 = piVar16;
  if (*(short *)((int)piVar19 + 0xe) != 3) goto LAB_0c8318b2;
  piVar2 = (int *)piVar19[2];
  param_1 = piVar2 + *piVar19 * 8;
  for (; param_1 != piVar2; piVar2 = piVar2 + 8) {
    if (-1 < (int)((uint)*(ushort *)((int)piVar2 + 0xe) << 0x15)) goto LAB_0c831832;
    if ((int)((uint)*(ushort *)((int)piVar2 + 0xe) << 0x13) < 0) {
      piVar18 = piVar2;
      if (pcVar5 + -0x2ccbbda8 == (char *)(0xd - (uint)*(byte *)((int)piVar2 + 0xd))) {
LAB_0c831d5a:
        if ((piVar18 == (int *)0x2ccbbda8) || (iVar3 = FUN_0c130b48(0x2ccbbda8), iVar3 == 0)) {
          iVar3 = FUN_0c831604(piVar19,0x2ccbbda8);
          piVar2 = (int *)((uint)*(ushort *)(iVar3 + 0xe) << 0x15);
          if (-1 < (int)piVar2) {
LAB_0c831df0:
            FUN_0c124180(0x2cc8eadc,0x692,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if (-1 < (int)((uint)*(ushort *)(iVar3 + 0xe) << 0x13)) {
            iVar3 = *(int *)(iVar3 + 8);
          }
          iVar3 = func_0x0c4c9518(iVar3,0x2cc94f98);
          if (iVar3 == 0) {
            bVar8 = 1;
            goto LAB_0c831b10;
          }
          break;
        }
      }
    }
    else if (pcVar5 + -0x2ccbbda8 == (char *)*piVar2) {
      piVar18 = (int *)piVar2[2];
      goto LAB_0c831d5a;
    }
  }
  piVar19 = piVar19 + 4;
  goto LAB_0c831b8c;
LAB_0c831d06:
  if (piVar2 == piVar11) goto LAB_0c831bee;
  pcVar9 = (char *)0x2ccbbda8;
  do {
    pcVar5 = pcVar9;
    pcVar9 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  piVar19 = piVar14;
  if (*(short *)((int)piVar2 + 0xe) != 3) goto LAB_0c8318b2;
  piVar13 = (int *)piVar2[2];
  piVar12 = piVar13 + *piVar2 * 8;
  for (; piVar13 != piVar12; piVar13 = piVar13 + 8) {
    if (-1 < (int)((uint)*(ushort *)((int)piVar13 + 0xe) << 0x15)) goto LAB_0c831832;
    if ((int)((uint)*(ushort *)((int)piVar13 + 0xe) << 0x13) < 0) {
      piVar6 = piVar13;
      if (pcVar5 + -0x2ccbbda8 == (char *)(0xd - (uint)*(byte *)((int)piVar13 + 0xd))) {
LAB_0c831d9e:
        if ((piVar6 == (int *)0x2ccbbda8) || (iVar3 = FUN_0c130b48(0x2ccbbda8), iVar3 == 0)) {
          iVar3 = FUN_0c831604(piVar2,0x2ccbbda8);
          if (-1 < (int)((uint)*(ushort *)(iVar3 + 0xe) << 0x15)) goto LAB_0c831df0;
          if (-1 < (int)((uint)*(ushort *)(iVar3 + 0xe) << 0x13)) {
            iVar3 = *(int *)(iVar3 + 8);
          }
          iVar3 = func_0x0c4c9518(iVar3,uVar7);
          if (iVar3 == 0) {
            *(char *)((int)piVar14 + 0x125) = '\x01';
            goto LAB_0c831bf6;
          }
          break;
        }
      }
    }
    else if (pcVar5 + -0x2ccbbda8 == (char *)*piVar13) {
      piVar6 = (int *)piVar13[2];
      goto LAB_0c831d9e;
    }
  }
  piVar2 = piVar2 + 4;
  goto LAB_0c831d06;
LAB_0c831caa:
  if (iVar20 == iVar1) {
LAB_0c831c00:
    iVar3 = 0;
LAB_0c831c02:
    piVar14[0x4a] = 0;
    piVar14[0x4b] = 0;
    *(char *)((int)piVar14 + 0x126) = (char)iVar3;
    piVar14[0x4d] = 0;
    return piVar14;
  }
  if ((int)((uint)*(ushort *)(iVar1 + 0xe) << 0x15) < 0) {
    iVar23 = 5;
    puVar15 = auStack_78;
    iVar24 = iVar1;
    if (-1 < (int)((uint)*(ushort *)(iVar1 + 0xe) << 0x13)) {
      iVar24 = *(int *)(iVar1 + 8);
    }
    while (iVar23 = iVar23 + -1, iVar23 != 0) {
      iVar4 = func_0x0c4c9518(iVar24,*puVar15);
      puVar15 = puVar15 + 1;
      if (iVar4 == 0) goto LAB_0c831c02;
    }
  }
  iVar1 = iVar1 + 0x10;
  goto LAB_0c831caa;
LAB_0c831a06:
  FUN_0c85475c(3,0x2cca1cfc,0x2cb81714,0x211,piVar21);
  piVar2 = (int *)(uint)*(ushort *)((int)param_1 + 0xe);
  goto LAB_0c83182e;
}


