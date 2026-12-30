// FUN_0c8c35a8 @ 0xc8c35a8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8c35a8(undefined4 param_1,uint param_2,int param_3,int *param_4)

{
  char *pcVar1;
  ushort uVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar15;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *puVar16;
  int *unaff_r10;
  uint *puVar17;
  undefined4 uVar18;
  uint *unaff_r11;
  int *piVar19;
  uint *puVar20;
  char in_NG;
  undefined8 uVar21;
  
  do {
    piVar15 = _FUN_0c8c37d8;
    if (in_NG == '\0') goto LAB_0c8c3462;
    if ((int)(param_2 << 0x13) < 0) {
      piVar19 = unaff_r10;
      if (param_3 == 0xd - (uint)*(byte *)((int)unaff_r10 + 0xd)) {
LAB_0c8c363c:
        if (piVar19 == param_4) {
LAB_0c8c3650:
          piVar15 = (int *)unaff_r7[2];
          unaff_r4 = (int *)(*(ushort *)((int)unaff_r10 + 0x1e) & 0x20);
          if ((*(ushort *)((int)unaff_r10 + 0x1e) & 0x20) == 0) {
            FUN_0c9089b4(2,0x2cca7054,0x2cca70ec);
            unaff_r7[0xb] = unaff_r4;
            unaff_r5 = (int *)(uint)*(ushort *)((int)unaff_r6 + 0xe);
            goto LAB_0c8c35f0;
          }
          unaff_r7[0xb] = unaff_r10[4];
          unaff_r5 = (int *)(uint)*(ushort *)((int)unaff_r6 + 0xe);
          goto LAB_0c8c35f0;
        }
        unaff_r7[1] = param_3;
        iVar3 = FUN_0c130b48(piVar15);
        param_3 = unaff_r7[1];
        param_4 = _FUN_0c8c37d8;
        if (iVar3 == 0) goto LAB_0c8c3650;
      }
    }
    else if (param_3 == *unaff_r10) {
      piVar19 = (int *)unaff_r10[2];
      goto LAB_0c8c363c;
    }
    unaff_r10 = unaff_r10 + 8;
LAB_0c8c359e:
    if (unaff_r10 == unaff_r4) {
      piVar15 = (int *)unaff_r7[2];
LAB_0c8c35f0:
      unaff_r10 = (int *)0x2cca599c;
      pcVar1 = (char *)0x2cca599c;
      do {
        pcVar9 = pcVar1;
        pcVar1 = pcVar9 + 1;
      } while (*pcVar9 != '\0');
      if (unaff_r5 != (int *)0x3) goto LAB_0c8c3472;
      pbVar4 = (byte *)((int)unaff_r8 + (int)unaff_r11);
      unaff_r6 = (uint *)unaff_r6[2];
      unaff_r8 = (uint *)(pcVar9 + -0x2cca599c);
      unaff_r11 = unaff_r6 + *(int *)pbVar4 * 8;
      for (; unaff_r11 != unaff_r6; unaff_r6 = unaff_r6 + 8) {
        param_4 = (int *)(uint)*(ushort *)((int)unaff_r6 + 0xe);
        unaff_r5 = piVar15;
        if (-1 < (int)param_4 << 0x15) goto LAB_0c8c3462;
        unaff_r4 = (int *)((int)param_4 << 0x13);
        if ((int)unaff_r4 < 0) {
          puVar11 = unaff_r6;
          if (unaff_r8 == (uint *)(0xd - (uint)*(byte *)((int)unaff_r6 + 0xd))) {
LAB_0c8c33ea:
            if ((puVar11 == (uint *)0x2cca599c) ||
               (iVar3 = FUN_0c130b48(0x2cca599c,puVar11,unaff_r8), iVar3 == 0)) {
              uVar2 = *(ushort *)((int)unaff_r6 + 0x1e);
              if ((uVar2 & 0x20) == 0) {
                FUN_0c9089b4(2,0x2cca7054,0x2cca7104);
                unaff_r7[0xc] = uVar2 & 0x20;
              }
              else {
                unaff_r7[0xc] = unaff_r6[4];
              }
              break;
            }
          }
        }
        else if (unaff_r8 == (uint *)*unaff_r6) {
          puVar11 = (uint *)unaff_r6[2];
          goto LAB_0c8c33ea;
        }
      }
      unaff_r6 = *(uint **)(unaff_r7[3] + 0x274);
      puVar11 = *(uint **)(unaff_r7[3] + 0x278);
      if (puVar11 == unaff_r6) {
        uVar8 = (int)puVar11 - *(int *)(unaff_r7[3] + 0x270);
        iVar3 = (int)uVar8 >> 2;
        uVar6 = iVar3 * -0x49249249 + 1;
        if (0x9249249 < uVar6) goto LAB_0c8c3886;
        if (uVar8 < 0x7fffffd5) {
          uVar12 = iVar3 * 0x6db6db6e;
          if (((uint)(iVar3 * 0x6db6db6e) < uVar6) || (uVar6 = uVar12, uVar12 != 0))
          goto LAB_0c8c3782;
        }
        else {
          uVar6 = 0x9249249;
LAB_0c8c3782:
          uVar12 = uVar6;
          uVar6 = FUN_0c689664(uVar12 * 0x1c);
        }
        puVar11 = (uint *)(uVar6 + uVar8);
        if (puVar11 != (uint *)0x0) {
          if ((int)((uint)*(byte *)(unaff_r7 + 6) << 0x1f) < 0) {
            uVar8 = unaff_r7[7];
            uVar18 = unaff_r7[8];
            if (uVar8 < 0xb) {
              puVar5 = (undefined1 *)((int)puVar11 + 1);
              *(char *)puVar11 = (char)(uVar8 << 1);
            }
            else {
              if (0xffffffef < uVar8) {
LAB_0c8c3886:
                uVar21 = heapcheck();
                iVar3 = (int)uVar21;
                if (*(char *)(iVar3 + 0x264) != '\x02') {
                  FUN_0c9089b4(1,0x2cca7158,0x2cca711c,*(char *)(iVar3 + 0x264),unaff_r4,piVar15);
                  func_0x0ca00aa0(*(undefined4 *)(iVar3 + 0x260));
                }
                FUN_0c8c307c(iVar3,(int)((ulonglong)uVar21 >> 0x20));
                if (*(char *)(iVar3 + 0x264) == '\0') {
                  func_0x0ca00430(*(undefined4 *)(iVar3 + 0x260));
                  return;
                }
                return;
              }
              uVar10 = uVar8 + 0x10 & 0xfffffff0;
              puVar5 = (undefined1 *)FUN_0c689664(uVar10);
              *puVar11 = uVar10 | 1;
              puVar11[1] = uVar8;
              puVar11[2] = (uint)puVar5;
            }
            func_0x0ca00680(puVar5,uVar18,uVar8 + 1);
          }
          else {
            uVar8 = unaff_r9[1];
            uVar10 = unaff_r9[2];
            *puVar11 = *unaff_r9;
            puVar11[1] = uVar8;
            puVar11[2] = uVar10;
          }
          uVar8 = unaff_r7[0xc];
          puVar11[4] = unaff_r7[10];
          uVar10 = unaff_r7[0xb];
          puVar11[6] = uVar8;
          puVar11[5] = uVar10;
          puVar11[3] = unaff_r7[9];
        }
        puVar17 = *(uint **)(unaff_r7[3] + 0x270);
        puVar16 = *(uint **)(unaff_r7[3] + 0x274);
        unaff_r11 = puVar11 + 7;
        puVar14 = puVar16;
        puVar20 = puVar11;
        while (puVar17 != puVar14) {
          puVar13 = puVar14 + -7;
          uVar8 = puVar14[-6];
          uVar10 = puVar14[-5];
          puVar20[-7] = *puVar13;
          puVar20[-6] = uVar8;
          puVar20[-5] = uVar10;
          *puVar13 = 0;
          puVar14[-6] = 0;
          puVar14[-5] = 0;
          puVar20[-3] = puVar14[-3];
          puVar20[-2] = puVar14[-2];
          puVar20[-1] = puVar14[-1];
          puVar20[-4] = puVar14[-4];
          puVar14 = puVar13;
          puVar20 = puVar20 + -7;
        }
        unaff_r6 = puVar11 + (((uint)((int)puVar16 - (int)puVar17) >> 2) * 0x36db6db7 & 0x3fffffff)
                             * -7;
        iVar3 = unaff_r7[3];
        puVar11 = *(uint **)(iVar3 + 0x274);
        unaff_r10 = *(int **)(iVar3 + 0x278);
        *(uint **)(iVar3 + 0x274) = unaff_r11;
        *(uint *)(iVar3 + 0x278) = uVar12 * 0x1c + uVar6;
        unaff_r8 = *(uint **)(iVar3 + 0x270);
        *(uint **)(iVar3 + 0x270) = unaff_r6;
        while (unaff_r9 = puVar11, unaff_r8 != unaff_r9) {
          puVar11 = unaff_r9 + -7;
          if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
            FUN_0c688864(unaff_r9[-5],*puVar11 & 0xfffffffe);
          }
        }
        if (unaff_r8 != (uint *)0x0) {
          FUN_0c688864(unaff_r8,(int)unaff_r10 - (int)unaff_r8);
        }
      }
      else {
        unaff_r8 = unaff_r6 + 7;
        if (unaff_r6 != (uint *)0x0) {
          if ((int)((uint)*(byte *)(unaff_r7 + 6) << 0x1f) < 0) {
            unaff_r9 = (uint *)unaff_r7[7];
            unaff_r10 = (int *)unaff_r7[8];
            if (unaff_r9 < (uint *)0xb) {
              pbVar4 = (byte *)((int)unaff_r6 + 1);
              *(byte *)unaff_r6 = (byte)((int)unaff_r9 << 1);
            }
            else {
              if ((uint *)0xffffffef < unaff_r9) goto LAB_0c8c3886;
              unaff_r11 = (uint *)((uint)(unaff_r9 + 4) & 0xfffffff0);
              pbVar4 = (byte *)FUN_0c689664(unaff_r11);
              *unaff_r6 = (uint)unaff_r11 | 1;
              unaff_r6[1] = (uint)unaff_r9;
              unaff_r6[2] = (uint)pbVar4;
            }
            func_0x0ca00680(pbVar4,unaff_r10,(byte *)((int)unaff_r9 + 1));
          }
          else {
            uVar6 = unaff_r9[1];
            uVar8 = unaff_r9[2];
            *unaff_r6 = *unaff_r9;
            unaff_r6[1] = uVar6;
            unaff_r6[2] = uVar8;
          }
          uVar8 = unaff_r7[10];
          uVar12 = unaff_r7[0xc];
          uVar6 = unaff_r7[9];
          unaff_r6[5] = unaff_r7[0xb];
          unaff_r6[6] = uVar12;
          unaff_r6[3] = uVar6;
          unaff_r6[4] = uVar8;
        }
        *(uint **)(unaff_r7[3] + 0x274) = unaff_r8;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 6) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[8],unaff_r7[6] & 0xfffffffe);
      }
      param_4 = (int *)(uint)*(ushort *)((int)unaff_r7 + 0x46);
      piVar15 = (int *)((int)piVar15 + 1);
      if (param_4 != (int *)0x4) {
        FUN_0c124180(0x2cc8eadc,0x5c0,0);
        unaff_r5 = piVar15;
        goto LAB_0c8c3462;
      }
      if (piVar15 < (int *)unaff_r7[0xe]) {
        unaff_r8 = (uint *)unaff_r7[0x10];
        unaff_r11 = (uint *)((int)piVar15 * 0x10);
        unaff_r6 = unaff_r8 + (int)piVar15 * 4;
        if (*(short *)((int)unaff_r6 + 0xe) == 3) {
          unaff_r10 = (int *)0x2ccbab00;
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
            pcVar9 = pcVar1;
            pcVar1 = pcVar9 + 1;
          } while (*pcVar1 != '\0');
          if (*(short *)((int)unaff_r6 + 0xe) == 3) {
            unaff_r4 = (int *)unaff_r6[2];
            unaff_r5 = unaff_r4 + unaff_r8[(int)piVar15 * 4] * 8;
            param_4 = (int *)0x3;
            if (unaff_r5 == unaff_r4) goto LAB_0c8c32ec;
            pcVar9 = pcVar9 + -0x2ccbaaff;
            unaff_r7[2] = piVar15;
            do {
              if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15)) goto LAB_0c8c3462;
              piVar19 = unaff_r4;
              if ((int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13) < 0) {
                if (pcVar9 == (char *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd)))
                goto LAB_0c8c32ae;
              }
              else if (pcVar9 == (char *)*unaff_r4) goto LAB_0c8c346e;
LAB_0c8c3220:
              unaff_r4 = unaff_r4 + 8;
            } while (unaff_r5 != unaff_r4);
            piVar15 = (int *)unaff_r7[2];
LAB_0c8c32ec:
            unaff_r4 = (int *)0x2cb34fd4;
            pcVar1 = (char *)0x2cb34fd4;
            do {
              pcVar9 = pcVar1;
              pcVar1 = pcVar9 + 1;
            } while (*pcVar1 != '\0');
            if (param_4 != (int *)0x3) goto LAB_0c8c3472;
            unaff_r10 = (int *)unaff_r6[2];
            unaff_r5 = unaff_r10 + *(int *)((int)unaff_r8 + (int)unaff_r11) * 8;
            piVar19 = (int *)0x3;
            if (unaff_r5 != unaff_r10) {
              pcVar9 = pcVar9 + -0x2cb34fd3;
              unaff_r7[2] = piVar15;
              do {
                if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x15)) goto LAB_0c8c3462;
                if ((int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x13) < 0) {
                  piVar15 = unaff_r10;
                  if (pcVar9 == (char *)(0xd - (uint)*(byte *)((int)unaff_r10 + 0xd))) {
LAB_0c8c34ea:
                    if (piVar15 != (int *)0x2cb34fd4) {
                      *unaff_r7 = param_4;
                      unaff_r7[1] = pcVar9;
                      iVar3 = FUN_0c130b48(0x2cb34fd4);
                      param_4 = (int *)*unaff_r7;
                      pcVar9 = (char *)unaff_r7[1];
                      if (iVar3 != 0) goto LAB_0c8c3338;
                    }
                    piVar15 = (int *)unaff_r7[2];
                    piVar19 = param_4;
                    if (unaff_r5 != unaff_r10) {
                      uVar2 = *(ushort *)((int)unaff_r10 + 0x1e);
                      if ((uVar2 & 0x20) == 0) {
                        FUN_0c9089b4(2,0x2cca7054,0x2cca70b4);
                        unaff_r7[9] = uVar2 & 0x20;
                        piVar19 = (int *)(uint)*(ushort *)((int)unaff_r6 + 0xe);
                      }
                      else {
                        unaff_r7[9] = unaff_r10[4];
                        piVar19 = (int *)(uint)*(ushort *)((int)unaff_r6 + 0xe);
                      }
                    }
                    goto LAB_0c8c3344;
                  }
                }
                else if (pcVar9 == (char *)*unaff_r10) {
                  piVar15 = (int *)unaff_r10[2];
                  goto LAB_0c8c34ea;
                }
LAB_0c8c3338:
                unaff_r10 = unaff_r10 + 8;
              } while (unaff_r5 != unaff_r10);
              piVar15 = (int *)unaff_r7[2];
              piVar19 = param_4;
            }
LAB_0c8c3344:
            unaff_r4 = (int *)0x2cb397b4;
            pcVar1 = (char *)0x2cb397b4;
            do {
              pcVar9 = pcVar1;
              pcVar1 = pcVar9 + 1;
            } while (*pcVar1 != '\0');
            if (piVar19 != (int *)0x3) goto LAB_0c8c3472;
            param_4 = (int *)unaff_r6[2];
            unaff_r10 = param_4 + *(int *)((int)unaff_r8 + (int)unaff_r11) * 8;
            uVar6 = 3;
            piVar19 = _FUN_0c8c37d8;
            if (param_4 == unaff_r10) break;
            unaff_r7[2] = piVar15;
            pcVar9 = pcVar9 + -0x2cb397b3;
            unaff_r7[1] = 3;
            unaff_r5 = param_4;
            while ((int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x15) < 0) {
              param_4 = (int *)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x13);
              if ((int)param_4 < 0) {
                piVar15 = unaff_r5;
                if (pcVar9 == (char *)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd))) {
LAB_0c8c3548:
                  if (piVar15 != (int *)0x2cb397b4) {
                    *unaff_r7 = pcVar9;
                    iVar3 = FUN_0c130b48(0x2cb397b4);
                    pcVar9 = (char *)*unaff_r7;
                    if (iVar3 != 0) goto LAB_0c8c338a;
                  }
                  uVar6 = unaff_r7[1];
                  piVar15 = (int *)unaff_r7[2];
                  piVar19 = _FUN_0c8c37d8;
                  if (unaff_r5 != unaff_r10) {
                    uVar2 = *(ushort *)((int)unaff_r5 + 0x1e);
                    if ((uVar2 & 0x20) == 0) {
                      FUN_0c9089b4(2,0x2cca7054,0x2cca70d0);
                      unaff_r7[10] = uVar2 & 0x20;
                      uVar6 = (uint)*(ushort *)((int)unaff_r6 + 0xe);
                      piVar19 = _FUN_0c8c37d8;
                    }
                    else {
                      unaff_r7[10] = unaff_r5[4];
                      uVar6 = (uint)*(ushort *)((int)unaff_r6 + 0xe);
                      piVar19 = _FUN_0c8c37d8;
                    }
                  }
                  goto LAB_0c8c357a;
                }
              }
              else if (pcVar9 == (char *)*unaff_r5) {
                piVar15 = (int *)unaff_r5[2];
                goto LAB_0c8c3548;
              }
LAB_0c8c338a:
              unaff_r5 = unaff_r5 + 8;
              if (unaff_r5 == unaff_r10) {
                uVar6 = unaff_r7[1];
                piVar15 = (int *)unaff_r7[2];
                piVar19 = _FUN_0c8c37d8;
                goto LAB_0c8c357a;
              }
            }
LAB_0c8c3462:
            pcVar9 = (char *)0x0;
            FUN_0c124180(0x2cc8eadc,0x7ca);
            piVar19 = unaff_r4;
LAB_0c8c346e:
            unaff_r4 = (int *)piVar19[2];
LAB_0c8c32ae:
            if (unaff_r4 != unaff_r10) {
              *unaff_r7 = param_4;
              unaff_r7[1] = pcVar9;
              iVar3 = FUN_0c130b48(0x2ccbab00);
              param_4 = (int *)*unaff_r7;
              pcVar9 = (char *)unaff_r7[1];
              unaff_r4 = piVar19;
              if (iVar3 != 0) goto LAB_0c8c3220;
            }
            piVar15 = (int *)unaff_r7[2];
            if (piVar19 != unaff_r5) {
              if ((int)((uint)*(ushort *)((int)piVar19 + 0x1e) << 0x15) < 0) {
                if ((int)((uint)*(ushort *)((int)piVar19 + 0x1e) << 0x13) < 0) {
                  piVar19 = piVar19 + 4;
                }
                else {
                  piVar19 = (int *)piVar19[6];
                }
                FUN_0c15d974(unaff_r9,piVar19);
                param_4 = (int *)(uint)*(ushort *)((int)unaff_r6 + 0xe);
              }
              else {
                FUN_0c9089b4(2,0x2cca7054,0x2cca7098);
                FUN_0c15d974(unaff_r9,0x2cb31d9c);
                param_4 = (int *)(uint)*(ushort *)((int)unaff_r6 + 0xe);
              }
            }
            goto LAB_0c8c32ec;
          }
          goto LAB_0c8c3472;
        }
        goto LAB_0c8c347e;
      }
      goto LAB_0c8c348a;
    }
    param_2 = (uint)*(ushort *)((int)unaff_r10 + 0xe);
    in_NG = (int)(param_2 << 0x15) < 0;
  } while( true );
LAB_0c8c357a:
  do {
    piVar7 = piVar19;
    param_4 = _FUN_0c8c37d8;
    piVar19 = (int *)((int)piVar7 + 1);
  } while ((char)*piVar7 != '\0');
  if (uVar6 != 3) {
LAB_0c8c3472:
    FUN_0c124180(0x2cc8eadc,0x483,0);
LAB_0c8c347e:
    FUN_0c9089b4(2,0x2cca7054,0x2cca707c,piVar15);
LAB_0c8c348a:
    piVar15 = (int *)unaff_r7[0x13];
    if (piVar15 == (int *)0x0) goto LAB_0c8c3268;
    iVar3 = *piVar15;
    goto joined_r0x0c8c3494;
  }
  unaff_r10 = (int *)unaff_r6[2];
  unaff_r7[2] = piVar15;
  param_3 = (int)piVar7 - (int)param_4;
  unaff_r4 = unaff_r10 + *(int *)((int)unaff_r8 + (int)unaff_r11) * 8;
  unaff_r5 = (int *)0x3;
  goto LAB_0c8c359e;
joined_r0x0c8c3494:
  if (iVar3 == 0) {
LAB_0c8c3256:
    if (piVar15[4] != 0) {
      FUN_0c688864(piVar15[4],1);
    }
    FUN_0c688864(piVar15,0x14);
LAB_0c8c3268:
    aod_alarm_cb(unaff_r7[0x16]);
    if (unaff_r7[0x15] != 0) {
      FUN_0c688864(unaff_r7[0x15],1);
    }
    return;
  }
  if (piVar15[2] == iVar3) {
    *(undefined4 *)(iVar3 + 4) = 0;
    goto LAB_0c8c3256;
  }
  iVar3 = *(int *)(iVar3 + 8);
  aod_alarm_cb();
  *piVar15 = iVar3;
  goto joined_r0x0c8c3494;
}


