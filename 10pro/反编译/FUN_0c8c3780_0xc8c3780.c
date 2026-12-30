// FUN_0c8c3780 @ 0xc8c3780  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8c3780(void)

{
  char *pcVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  int iVar14;
  uint in_r3;
  int *unaff_r4;
  int *piVar15;
  int *unaff_r5;
  uint *puVar16;
  undefined4 *unaff_r7;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  uint *unaff_r9;
  uint *puVar20;
  int *piVar21;
  uint unaff_r10;
  undefined4 uVar22;
  uint *puVar23;
  short sVar24;
  int *piVar25;
  bool bVar26;
  undefined8 uVar27;
  
LAB_0c8c3782:
  uVar9 = in_r3;
  uVar4 = FUN_0c689664(uVar9 * 0x1c);
LAB_0c8c36bc:
  puVar16 = (uint *)(uVar4 + unaff_r10);
  if (puVar16 != (uint *)0x0) {
    if ((int)((uint)*(byte *)(unaff_r7 + 6) << 0x1f) < 0) {
      uVar8 = unaff_r7[7];
      uVar22 = unaff_r7[8];
      if (uVar8 < 0xb) {
        puVar6 = (undefined1 *)((int)puVar16 + 1);
        *(char *)puVar16 = (char)(uVar8 << 1);
      }
      else {
        if (0xffffffef < uVar8) {
LAB_0c8c3886:
          uVar27 = heapcheck();
          iVar14 = (int)uVar27;
          if (*(char *)(iVar14 + 0x264) != '\x02') {
            FUN_0c9089b4(1,0x2cca7158,0x2cca711c,*(char *)(iVar14 + 0x264),unaff_r4,unaff_r5);
            func_0x0ca00aa0(*(undefined4 *)(iVar14 + 0x260));
          }
          FUN_0c8c307c(iVar14,(int)((ulonglong)uVar27 >> 0x20));
          if (*(char *)(iVar14 + 0x264) == '\0') {
            func_0x0ca00430(*(undefined4 *)(iVar14 + 0x260));
            return;
          }
          return;
        }
        uVar11 = uVar8 + 0x10 & 0xfffffff0;
        puVar6 = (undefined1 *)FUN_0c689664(uVar11);
        *puVar16 = uVar11 | 1;
        puVar16[1] = uVar8;
        puVar16[2] = (uint)puVar6;
      }
      func_0x0ca00680(puVar6,uVar22,uVar8 + 1);
    }
    else {
      uVar8 = unaff_r9[1];
      uVar11 = unaff_r9[2];
      *puVar16 = *unaff_r9;
      puVar16[1] = uVar8;
      puVar16[2] = uVar11;
    }
    uVar8 = unaff_r7[0xc];
    puVar16[4] = unaff_r7[10];
    uVar11 = unaff_r7[0xb];
    puVar16[6] = uVar8;
    puVar16[5] = uVar11;
    puVar16[3] = unaff_r7[9];
  }
  puVar20 = *(uint **)(unaff_r7[3] + 0x270);
  puVar18 = *(uint **)(unaff_r7[3] + 0x274);
  puVar23 = puVar16 + 7;
  puVar19 = puVar18;
  puVar17 = puVar16;
  while (puVar20 != puVar19) {
    puVar13 = puVar19 + -7;
    uVar8 = puVar19[-6];
    uVar11 = puVar19[-5];
    puVar17[-7] = *puVar13;
    puVar17[-6] = uVar8;
    puVar17[-5] = uVar11;
    *puVar13 = 0;
    puVar19[-6] = 0;
    puVar19[-5] = 0;
    puVar17[-3] = puVar19[-3];
    puVar17[-2] = puVar19[-2];
    puVar17[-1] = puVar19[-1];
    puVar17[-4] = puVar19[-4];
    puVar19 = puVar13;
    puVar17 = puVar17 + -7;
  }
  puVar16 = puVar16 + (((uint)((int)puVar18 - (int)puVar20) >> 2) * 0x36db6db7 & 0x3fffffff) * -7;
  iVar14 = unaff_r7[3];
  puVar19 = *(uint **)(iVar14 + 0x274);
  piVar21 = *(int **)(iVar14 + 0x278);
  *(uint **)(iVar14 + 0x274) = puVar23;
  *(uint *)(iVar14 + 0x278) = uVar9 * 0x1c + uVar4;
  puVar17 = *(uint **)(iVar14 + 0x270);
  *(uint **)(iVar14 + 0x270) = puVar16;
  while (unaff_r9 = puVar19, puVar17 != unaff_r9) {
    puVar19 = unaff_r9 + -7;
    if ((int)((uint)(byte)*puVar19 << 0x1f) < 0) {
      FUN_0c688864(unaff_r9[-5],*puVar19 & 0xfffffffe);
    }
  }
  if (puVar17 != (uint *)0x0) {
    FUN_0c688864(puVar17,(int)piVar21 - (int)puVar17);
  }
LAB_0c8c3442:
  if ((int)((uint)*(byte *)(unaff_r7 + 6) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[8],unaff_r7[6] & 0xfffffffe);
  }
  piVar12 = (int *)(uint)*(ushort *)((int)unaff_r7 + 0x46);
  unaff_r5 = (int *)((int)unaff_r5 + 1);
  if (piVar12 != (int *)0x4) {
    FUN_0c124180(0x2cc8eadc,0x5c0,0);
    goto LAB_0c8c3462;
  }
  if (unaff_r5 < (int *)unaff_r7[0xe]) {
    puVar17 = (uint *)unaff_r7[0x10];
    puVar23 = (uint *)((int)unaff_r5 * 0x10);
    puVar16 = puVar17 + (int)unaff_r5 * 4;
    if (*(short *)((int)puVar16 + 0xe) == 3) {
      piVar21 = (int *)0x2ccbab00;
      unaff_r9 = unaff_r7 + 6;
      unaff_r7[6] = 0;
      unaff_r7[7] = 0;
      unaff_r7[8] = 0;
      unaff_r7[9] = 0;
      unaff_r7[10] = 0;
      unaff_r7[0xb] = 0;
      unaff_r7[0xc] = 0;
      pcVar1 = (char *)0x2ccbab00;
      do {
        pcVar10 = pcVar1;
        pcVar1 = pcVar10 + 1;
      } while (*pcVar1 != '\0');
      if (*(short *)((int)puVar16 + 0xe) == 3) {
        unaff_r4 = (int *)puVar16[2];
        uVar4 = puVar17[(int)unaff_r5 * 4];
        piVar12 = (int *)0x3;
        if (unaff_r4 + uVar4 * 8 == unaff_r4) goto LAB_0c8c32ec;
        pcVar10 = pcVar10 + -0x2ccbaaff;
        unaff_r7[2] = unaff_r5;
        unaff_r5 = unaff_r4 + uVar4 * 8;
        do {
          if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15)) goto LAB_0c8c3462;
          piVar25 = unaff_r4;
          if ((int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13) < 0) {
            if (pcVar10 == (char *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd))) goto LAB_0c8c32ae;
          }
          else if (pcVar10 == (char *)*unaff_r4) goto LAB_0c8c346e;
LAB_0c8c3220:
          unaff_r4 = unaff_r4 + 8;
          if (unaff_r5 == unaff_r4) {
            unaff_r5 = (int *)unaff_r7[2];
LAB_0c8c32ec:
            unaff_r4 = (int *)0x2cb34fd4;
            pcVar1 = (char *)0x2cb34fd4;
            do {
              pcVar10 = pcVar1;
              pcVar1 = pcVar10 + 1;
            } while (*pcVar1 != '\0');
            if (piVar12 == (int *)0x3) {
              piVar21 = (int *)puVar16[2];
              piVar15 = piVar21 + *(int *)((int)puVar17 + (int)puVar23) * 8;
              piVar25 = (int *)0x3;
              if (piVar15 != piVar21) {
                pcVar10 = pcVar10 + -0x2cb34fd3;
                unaff_r7[2] = unaff_r5;
                do {
                  unaff_r5 = piVar15;
                  if (-1 < (int)((uint)*(ushort *)((int)piVar21 + 0xe) << 0x15)) goto LAB_0c8c3462;
                  if ((int)((uint)*(ushort *)((int)piVar21 + 0xe) << 0x13) < 0) {
                    piVar25 = piVar21;
                    if (pcVar10 == (char *)(0xd - (uint)*(byte *)((int)piVar21 + 0xd))) {
LAB_0c8c34ea:
                      if (piVar25 != (int *)0x2cb34fd4) {
                        *unaff_r7 = piVar12;
                        unaff_r7[1] = pcVar10;
                        iVar14 = FUN_0c130b48(0x2cb34fd4);
                        piVar12 = (int *)*unaff_r7;
                        pcVar10 = (char *)unaff_r7[1];
                        if (iVar14 != 0) goto LAB_0c8c3338;
                      }
                      unaff_r5 = (int *)unaff_r7[2];
                      piVar25 = piVar12;
                      if (piVar15 != piVar21) {
                        uVar2 = *(ushort *)((int)piVar21 + 0x1e);
                        if ((uVar2 & 0x20) == 0) {
                          FUN_0c9089b4(2,0x2cca7054,0x2cca70b4);
                          unaff_r7[9] = uVar2 & 0x20;
                          piVar25 = (int *)(uint)*(ushort *)((int)puVar16 + 0xe);
                        }
                        else {
                          unaff_r7[9] = piVar21[4];
                          piVar25 = (int *)(uint)*(ushort *)((int)puVar16 + 0xe);
                        }
                      }
                      goto LAB_0c8c3344;
                    }
                  }
                  else if (pcVar10 == (char *)*piVar21) {
                    piVar25 = (int *)piVar21[2];
                    goto LAB_0c8c34ea;
                  }
LAB_0c8c3338:
                  piVar21 = piVar21 + 8;
                } while (piVar15 != piVar21);
                unaff_r5 = (int *)unaff_r7[2];
                piVar25 = piVar12;
              }
LAB_0c8c3344:
              unaff_r4 = (int *)0x2cb397b4;
              pcVar1 = (char *)0x2cb397b4;
              do {
                pcVar10 = pcVar1;
                pcVar1 = pcVar10 + 1;
              } while (*pcVar1 != '\0');
              if (piVar25 == (int *)0x3) {
                piVar12 = (int *)puVar16[2];
                piVar21 = piVar12 + *(int *)((int)puVar17 + (int)puVar23) * 8;
                uVar4 = 3;
                piVar25 = _FUN_0c8c37d8;
                piVar15 = unaff_r5;
                if (piVar12 != piVar21) {
                  unaff_r7[2] = unaff_r5;
                  pcVar10 = pcVar10 + -0x2cb397b3;
                  unaff_r7[1] = 3;
                  unaff_r5 = piVar12;
                  do {
                    if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x15))
                    goto LAB_0c8c3462;
                    piVar12 = (int *)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x13);
                    if ((int)piVar12 < 0) {
                      piVar25 = unaff_r5;
                      if (pcVar10 == (char *)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd))) {
LAB_0c8c3548:
                        if (piVar25 != (int *)0x2cb397b4) {
                          *unaff_r7 = pcVar10;
                          iVar14 = FUN_0c130b48(0x2cb397b4);
                          pcVar10 = (char *)*unaff_r7;
                          if (iVar14 != 0) goto LAB_0c8c338a;
                        }
                        uVar4 = unaff_r7[1];
                        piVar15 = (int *)unaff_r7[2];
                        piVar25 = _FUN_0c8c37d8;
                        if (unaff_r5 != piVar21) {
                          uVar2 = *(ushort *)((int)unaff_r5 + 0x1e);
                          if ((uVar2 & 0x20) == 0) {
                            FUN_0c9089b4(2,0x2cca7054,0x2cca70d0);
                            unaff_r7[10] = uVar2 & 0x20;
                            uVar4 = (uint)*(ushort *)((int)puVar16 + 0xe);
                            piVar25 = _FUN_0c8c37d8;
                          }
                          else {
                            unaff_r7[10] = unaff_r5[4];
                            uVar4 = (uint)*(ushort *)((int)puVar16 + 0xe);
                            piVar25 = _FUN_0c8c37d8;
                          }
                        }
                        goto LAB_0c8c357a;
                      }
                    }
                    else if (pcVar10 == (char *)*unaff_r5) {
                      piVar25 = (int *)unaff_r5[2];
                      goto LAB_0c8c3548;
                    }
LAB_0c8c338a:
                    unaff_r5 = unaff_r5 + 8;
                  } while (unaff_r5 != piVar21);
                  uVar4 = unaff_r7[1];
                  piVar25 = _FUN_0c8c37d8;
                  piVar15 = (int *)unaff_r7[2];
                }
LAB_0c8c357a:
                do {
                  unaff_r5 = piVar15;
                  piVar7 = piVar25;
                  piVar12 = _FUN_0c8c37d8;
                  piVar25 = (int *)((int)piVar7 + 1);
                  piVar15 = unaff_r5;
                } while ((char)*piVar7 != '\0');
                if (uVar4 == 3) {
                  piVar21 = (int *)puVar16[2];
                  unaff_r7[2] = unaff_r5;
                  iVar14 = (int)piVar7 - (int)piVar12;
                  unaff_r4 = piVar21 + *(int *)((int)puVar17 + (int)puVar23) * 8;
                  for (; piVar25 = _FUN_0c8c37d8, piVar21 != unaff_r4; piVar21 = piVar21 + 8) {
                    unaff_r5 = (int *)0x3;
                    if (-1 < (int)((uint)*(ushort *)((int)piVar21 + 0xe) << 0x15))
                    goto LAB_0c8c3462;
                    if ((int)((uint)*(ushort *)((int)piVar21 + 0xe) << 0x13) < 0) {
                      piVar15 = piVar21;
                      if (iVar14 == 0xd - (uint)*(byte *)((int)piVar21 + 0xd)) {
LAB_0c8c363c:
                        if (piVar15 != piVar12) {
                          unaff_r7[1] = iVar14;
                          iVar3 = FUN_0c130b48(piVar25);
                          iVar14 = unaff_r7[1];
                          piVar12 = _FUN_0c8c37d8;
                          if (iVar3 != 0) goto LAB_0c8c35bc;
                        }
                        unaff_r5 = (int *)unaff_r7[2];
                        unaff_r4 = (int *)(*(ushort *)((int)piVar21 + 0x1e) & 0x20);
                        if ((*(ushort *)((int)piVar21 + 0x1e) & 0x20) == 0) {
                          FUN_0c9089b4(2,0x2cca7054,0x2cca70ec);
                          unaff_r7[0xb] = unaff_r4;
                          sVar24 = *(short *)((int)puVar16 + 0xe);
                        }
                        else {
                          unaff_r7[0xb] = piVar21[4];
                          sVar24 = *(short *)((int)puVar16 + 0xe);
                        }
                        goto LAB_0c8c35f0;
                      }
                    }
                    else if (iVar14 == *piVar21) {
                      piVar15 = (int *)piVar21[2];
                      goto LAB_0c8c363c;
                    }
LAB_0c8c35bc:
                  }
                  unaff_r5 = (int *)unaff_r7[2];
                  sVar24 = 3;
LAB_0c8c35f0:
                  piVar21 = (int *)0x2cca599c;
                  pcVar1 = (char *)0x2cca599c;
                  do {
                    pcVar10 = pcVar1;
                    pcVar1 = pcVar10 + 1;
                  } while (*pcVar10 != '\0');
                  if (sVar24 == 3) {
                    pbVar5 = (byte *)((int)puVar17 + (int)puVar23);
                    puVar16 = (uint *)puVar16[2];
                    puVar17 = (uint *)(pcVar10 + -0x2cca599c);
                    puVar23 = puVar16 + *(int *)pbVar5 * 8;
                    do {
                      if (puVar23 == puVar16) {
LAB_0c8c340a:
                        puVar16 = *(uint **)(unaff_r7[3] + 0x274);
                        puVar19 = *(uint **)(unaff_r7[3] + 0x278);
                        if (puVar19 == puVar16) {
                          unaff_r10 = (int)puVar19 - *(int *)(unaff_r7[3] + 0x270);
                          iVar14 = (int)unaff_r10 >> 2;
                          uVar4 = iVar14 * -0x49249249 + 1;
                          if (0x9249249 < uVar4) goto LAB_0c8c3886;
                          in_r3 = 0x9249249;
                          if (((0x7fffffd4 < unaff_r10) ||
                              (uVar9 = iVar14 * 0x6db6db6e, in_r3 = uVar4,
                              (uint)(iVar14 * 0x6db6db6e) < uVar4)) ||
                             (in_r3 = uVar9, uVar4 = uVar9, uVar9 != 0)) goto LAB_0c8c3782;
                          goto LAB_0c8c36bc;
                        }
                        puVar17 = puVar16 + 7;
                        if (puVar16 != (uint *)0x0) {
                          if ((int)((uint)*(byte *)(unaff_r7 + 6) << 0x1f) < 0) {
                            unaff_r9 = (uint *)unaff_r7[7];
                            piVar21 = (int *)unaff_r7[8];
                            if (unaff_r9 < (uint *)0xb) {
                              pbVar5 = (byte *)((int)puVar16 + 1);
                              *(byte *)puVar16 = (byte)((int)unaff_r9 << 1);
                            }
                            else {
                              if ((uint *)0xffffffef < unaff_r9) goto LAB_0c8c3886;
                              puVar23 = (uint *)((uint)(unaff_r9 + 4) & 0xfffffff0);
                              pbVar5 = (byte *)FUN_0c689664(puVar23);
                              *puVar16 = (uint)puVar23 | 1;
                              puVar16[1] = (uint)unaff_r9;
                              puVar16[2] = (uint)pbVar5;
                            }
                            func_0x0ca00680(pbVar5,piVar21,(byte *)((int)unaff_r9 + 1));
                          }
                          else {
                            uVar4 = unaff_r9[1];
                            uVar9 = unaff_r9[2];
                            *puVar16 = *unaff_r9;
                            puVar16[1] = uVar4;
                            puVar16[2] = uVar9;
                          }
                          uVar9 = unaff_r7[10];
                          uVar8 = unaff_r7[0xc];
                          uVar4 = unaff_r7[9];
                          puVar16[5] = unaff_r7[0xb];
                          puVar16[6] = uVar8;
                          puVar16[3] = uVar4;
                          puVar16[4] = uVar9;
                        }
                        *(uint **)(unaff_r7[3] + 0x274) = puVar17;
                        goto LAB_0c8c3442;
                      }
                      piVar12 = (int *)(uint)*(ushort *)((int)puVar16 + 0xe);
                      if (-1 < (int)piVar12 << 0x15) goto LAB_0c8c3462;
                      unaff_r4 = (int *)((int)piVar12 << 0x13);
                      if ((int)unaff_r4 < 0) {
                        puVar19 = puVar16;
                        if (puVar17 == (uint *)(0xd - (uint)*(byte *)((int)puVar16 + 0xd))) {
LAB_0c8c33ea:
                          if ((puVar19 == (uint *)0x2cca599c) ||
                             (iVar14 = FUN_0c130b48(0x2cca599c,puVar19,puVar17), iVar14 == 0)) {
                            uVar2 = *(ushort *)((int)puVar16 + 0x1e);
                            if ((uVar2 & 0x20) == 0) {
                              FUN_0c9089b4(2,0x2cca7054,0x2cca7104);
                              unaff_r7[0xc] = uVar2 & 0x20;
                            }
                            else {
                              unaff_r7[0xc] = puVar16[4];
                            }
                            goto LAB_0c8c340a;
                          }
                        }
                      }
                      else if (puVar17 == (uint *)*puVar16) {
                        puVar19 = (uint *)puVar16[2];
                        goto LAB_0c8c33ea;
                      }
                      puVar16 = puVar16 + 8;
                    } while( true );
                  }
                }
              }
            }
            break;
          }
        } while( true );
      }
      FUN_0c124180(0x2cc8eadc,0x483,0);
    }
    FUN_0c9089b4(2,0x2cca7054,0x2cca707c,unaff_r5);
  }
  piVar21 = (int *)unaff_r7[0x13];
  if (piVar21 != (int *)0x0) {
    iVar14 = *piVar21;
    while (iVar14 != 0) {
      if (piVar21[2] == iVar14) {
        *(undefined4 *)(iVar14 + 4) = 0;
        break;
      }
      iVar14 = *(int *)(iVar14 + 8);
      aod_alarm_cb();
      *piVar21 = iVar14;
    }
    if (piVar21[4] != 0) {
      FUN_0c688864(piVar21[4],1);
    }
    FUN_0c688864(piVar21,0x14);
  }
  aod_alarm_cb(unaff_r7[0x16]);
  if (unaff_r7[0x15] != 0) {
    FUN_0c688864(unaff_r7[0x15],1);
  }
  return;
LAB_0c8c3462:
  pcVar10 = (char *)0x0;
  FUN_0c124180(0x2cc8eadc,0x7ca);
  piVar25 = unaff_r4;
LAB_0c8c346e:
  unaff_r4 = (int *)piVar25[2];
LAB_0c8c32ae:
  if (unaff_r4 != piVar21) {
    *unaff_r7 = piVar12;
    unaff_r7[1] = pcVar10;
    iVar14 = FUN_0c130b48(0x2ccbab00);
    piVar12 = (int *)*unaff_r7;
    pcVar10 = (char *)unaff_r7[1];
    unaff_r4 = piVar25;
    if (iVar14 != 0) goto LAB_0c8c3220;
  }
  bVar26 = piVar25 != unaff_r5;
  unaff_r5 = (int *)unaff_r7[2];
  if (bVar26) {
    if ((int)((uint)*(ushort *)((int)piVar25 + 0x1e) << 0x15) < 0) {
      if ((int)((uint)*(ushort *)((int)piVar25 + 0x1e) << 0x13) < 0) {
        piVar25 = piVar25 + 4;
      }
      else {
        piVar25 = (int *)piVar25[6];
      }
      FUN_0c15d974(unaff_r9,piVar25);
      piVar12 = (int *)(uint)*(ushort *)((int)puVar16 + 0xe);
    }
    else {
      FUN_0c9089b4(2,0x2cca7054,0x2cca7098);
      FUN_0c15d974(unaff_r9,0x2cb31d9c);
      piVar12 = (int *)(uint)*(ushort *)((int)puVar16 + 0xe);
    }
  }
  goto LAB_0c8c32ec;
}


