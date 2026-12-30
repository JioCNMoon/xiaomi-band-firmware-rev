// FUN_0c86d170 @ 0xc86d170  (thumb)

byte * FUN_0c86d170(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  int *piVar14;
  int *piVar15;
  int unaff_r7;
  uint uVar16;
  uint uVar17;
  int unaff_r10;
  int *unaff_r11;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  
LAB_0c86cfba:
  do {
    pbVar10 = (byte *)(param_4 + 0x10);
    iVar9 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar9;
    if (iVar9 == unaff_r7 + 0x100) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f) < 0) {
        param_1 = (byte *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf8),
                                       *(uint *)(unaff_r7 + 0xf0) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0xe0) << 0x1f) < 0) {
        param_1 = (byte *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xe8),
                                       *(uint *)(unaff_r7 + 0xe0) & 0xfffffffe);
      }
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xd0) << 0x1f)) {
        return param_1;
      }
      pbVar10 = (byte *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xd8),
                                     *(uint *)(unaff_r7 + 0xd0) & 0xfffffffe);
      return pbVar10;
    }
    if ((int)((uint)*(byte *)(param_4 + 0xf) << 0x1f) < 0) {
      uVar16 = *(uint *)(param_4 + 0x13);
      param_1 = *(byte **)(param_4 + 0x17);
      uVar11 = uVar16;
      if (3 < uVar16) goto LAB_0c86ce56;
LAB_0c86cfec:
      uVar12 = uVar11;
      pbVar13 = param_1;
      uVar16 = uVar11;
      if (uVar11 == 2) goto LAB_0c86cff8;
LAB_0c86ce8c:
      if (uVar11 == 3) {
        uVar12 = uVar12 ^ (uint)pbVar13[2] << 0x10 ^ (uint)pbVar13[1] << 8;
        goto LAB_0c86ce96;
      }
      if (uVar11 == 1) goto LAB_0c86ce96;
    }
    else {
      uVar16 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
      param_1 = pbVar10;
      uVar11 = uVar16;
      if (uVar16 < 4) goto LAB_0c86cfec;
LAB_0c86ce56:
      pbVar13 = param_1 + (uVar16 - 4 & 0xfffffffc) + 4;
      pbVar4 = param_1;
      uVar12 = uVar16;
      do {
        pbVar3 = pbVar4 + 4;
        uVar12 = unaff_r10 * uVar12 ^
                 unaff_r10 *
                 (unaff_r10 * *(int *)pbVar4 ^ (uint)(unaff_r10 * *(int *)pbVar4) >> 0x18);
        pbVar4 = pbVar3;
      } while (pbVar3 != pbVar13);
      uVar11 = uVar16 & 3;
      if (uVar11 != 2) goto LAB_0c86ce8c;
LAB_0c86cff8:
      uVar12 = uVar12 ^ (uint)pbVar13[1] << 8;
LAB_0c86ce96:
      uVar12 = unaff_r10 * (*pbVar13 ^ uVar12);
    }
    uVar11 = unaff_r10 * (uVar12 ^ uVar12 >> 0xd);
    uVar12 = unaff_r11[1];
    uVar11 = uVar11 ^ uVar11 >> 0xf;
    if (uVar12 == 0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar18 = uVar12 - 1;
      *(uint *)(unaff_r7 + 0x14) = uVar12 & uVar18;
      if ((uVar12 & uVar18) == 0) {
        uVar17 = uVar11 & uVar18;
      }
      else {
        uVar17 = uVar11;
        if (uVar12 <= uVar11) {
          uVar17 = uVar11 - uVar12 * (uVar11 / uVar12);
        }
      }
      piVar6 = *(int **)(*unaff_r11 + uVar17 * 4);
      *(uint *)(unaff_r7 + 0x18) = uVar17 << 2;
      if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar18;
        *(byte **)(unaff_r7 + 0xc) = pbVar10;
        *(byte **)(unaff_r7 + 0x10) = param_1;
        do {
          uVar18 = piVar6[1];
          if (uVar11 != uVar18) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((uVar17 != (uVar18 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0)) goto LAB_0c86cf34;
                uVar18 = piVar6[1];
              } while (uVar11 != uVar18);
            }
            else {
              do {
                if (uVar12 <= uVar18) {
                  uVar18 = uVar18 - uVar12 * (uVar18 / uVar12);
                }
                if ((uVar17 != uVar18) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
                goto LAB_0c86cf34;
                uVar18 = piVar6[1];
              } while (uVar11 != uVar18);
            }
          }
          bVar1 = *(byte *)(piVar6 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar6[3] == uVar16) &&
               (param_1 = (byte *)FUN_0c130b48(piVar6[4],*(undefined4 *)(unaff_r7 + 0x10),uVar16),
               param_1 == (byte *)0x0)) {
LAB_0c86d16e:
              param_4 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c86cfba;
            }
          }
          else if (uVar16 == bVar1 >> 1) {
            if (uVar16 == 0) goto LAB_0c86d16e;
            pbVar4 = (byte *)(*(int *)(unaff_r7 + 0x10) + -1);
            pbVar10 = (byte *)(piVar6 + 2);
            while( true ) {
              pbVar10 = pbVar10 + 1;
              param_1 = (byte *)(uint)*pbVar10;
              pbVar4 = pbVar4 + 1;
              if (param_1 != (byte *)(uint)*pbVar4) break;
              if ((byte *)((int)(piVar6 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar10)) == (byte *)0x0)
              goto LAB_0c86d16e;
            }
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
LAB_0c86cf34:
        pbVar10 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar10;
    piVar6 = (int *)FUN_0c689664(0x18);
    param_4 = *(int *)(unaff_r7 + 0x14);
    if (piVar6 + 2 != (int *)0x0) {
      if ((int)((uint)*(byte *)(param_4 + -1) << 0x1f) < 0) {
        uVar16 = *(uint *)(param_4 + 3);
        uVar5 = *(undefined4 *)(param_4 + 7);
        if (uVar16 < 0xb) {
          *(char *)(piVar6 + 2) = (char)(uVar16 << 1);
          iVar9 = (int)piVar6 + 9;
        }
        else {
          *(int *)(unaff_r7 + 0xc) = param_4;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar5;
          if (0xffffffef < uVar16) goto LAB_0c86ef4e;
          uVar18 = uVar16 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x14) = uVar18;
          iVar9 = FUN_0c689664(uVar18);
          param_4 = *(int *)(unaff_r7 + 0xc);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar18 = *(uint *)(unaff_r7 + 0x14);
          piVar6[4] = iVar9;
          piVar6[2] = uVar18 | 1;
          piVar6[3] = uVar16;
        }
        *(int *)(unaff_r7 + 0x14) = param_4;
        func_0x0c4c7d80(iVar9,uVar5,uVar16 + 1);
        param_4 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar9 = *(int *)(param_4 + 3);
        iVar7 = *(int *)(param_4 + 7);
        piVar6[2] = *(int *)(param_4 + -1);
        piVar6[3] = iVar9;
        piVar6[4] = iVar7;
      }
      *(undefined1 *)(piVar6 + 5) = *(undefined1 *)(param_4 + 0xb);
    }
    fVar19 = (float)unaff_r11[4];
    fVar21 = (float)(unaff_r11[3] + 1);
    fVar20 = (float)uVar12 * fVar19;
    piVar6[1] = uVar11;
    *piVar6 = 0;
    if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
      if (uVar12 == 0) {
        uVar16 = 1;
        goto LAB_0c86d18e;
      }
      param_1 = (byte *)*unaff_r11;
      iVar9 = *(int *)(unaff_r7 + 0x18);
LAB_0c86cf9e:
      piVar8 = *(int **)(param_1 + iVar9);
      if (piVar8 != (int *)0x0) goto LAB_0c86cfa6;
LAB_0c86d2b4:
      *piVar6 = unaff_r11[2];
      iVar9 = *(int *)(unaff_r7 + 0x18);
      unaff_r11[2] = (int)piVar6;
      pbVar10 = param_1 + iVar9;
      pbVar10[0] = 0x70;
      pbVar10[1] = 0xd0;
      pbVar10[2] = 0x13;
      pbVar10[3] = 0x20;
      if (*piVar6 != 0) {
        uVar11 = *(uint *)(*piVar6 + 4);
        if ((uVar12 & uVar12 - 1) == 0) {
          uVar11 = uVar11 & uVar12 - 1;
        }
        else if (uVar12 <= uVar11) {
          uVar11 = uVar11 - uVar12 * (uVar11 / uVar12);
        }
        *(int **)(*unaff_r11 + uVar11 * 4) = piVar6;
      }
    }
    else {
      uVar16 = uVar12 * 2;
      if (uVar12 < 3) {
        uVar16 = uVar16 + 1;
      }
      else if ((uVar12 - 1 & uVar12) != 0) {
        uVar16 = uVar16 + 1;
      }
LAB_0c86d18e:
      fVar19 = (float)FPRoundInt(fVar21 / fVar19,0x20,1,0);
      uVar18 = (uint)(0.0 < fVar19) * (int)fVar19;
      if (uVar18 < uVar16) {
        uVar18 = uVar16;
      }
      if (uVar18 == 1) {
        uVar12 = unaff_r11[1];
        if (1 < uVar12) {
          uVar18 = 2;
          goto LAB_0c86d5d6;
        }
        *(int *)(unaff_r7 + 0x18) = param_4;
        puVar2 = (undefined4 *)FUN_0c689664(8);
        iVar9 = *unaff_r11;
        param_4 = *(int *)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar2;
        if (iVar9 != 0) {
          uVar18 = 2;
LAB_0c86d1dc:
          iVar7 = unaff_r11[1];
          *(int *)(unaff_r7 + 0x18) = param_4;
          FUN_0c688864(iVar9,iVar7 << 2);
          puVar2 = (undefined4 *)*unaff_r11;
          param_4 = *(int *)(unaff_r7 + 0x18);
          goto LAB_0c86d1ee;
        }
        uVar18 = 2;
        *puVar2 = 0;
        unaff_r11[1] = 2;
LAB_0c86d1fc:
        iVar9 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar9) = 0;
          iVar9 = iVar9 + 4;
        } while (uVar18 * 4 - iVar9 != 0);
        piVar8 = (int *)unaff_r11[2];
        if (piVar8 != (int *)0x0) {
          uVar16 = uVar18 - 1;
          uVar12 = piVar8[1];
          if ((uVar16 & uVar18) != 0) {
            if (uVar18 <= uVar12) {
              uVar12 = uVar12 - uVar18 * (uVar12 / uVar18);
            }
            *(undefined4 *)(*unaff_r11 + uVar12 * 4) = 0x2013d070;
            piVar14 = (int *)*piVar8;
joined_r0x0c86d23c:
            if (piVar14 != (int *)0x0) {
              do {
                uVar16 = piVar14[1];
                if (uVar18 <= uVar16) {
                  uVar16 = uVar16 - uVar18 * (uVar16 / uVar18);
                }
                if (uVar16 != uVar12) {
                  if (*(int *)(*unaff_r11 + uVar16 * 4) != 0) goto code_r0x0c86d24e;
                  *(int **)(*unaff_r11 + uVar16 * 4) = piVar8;
                }
                piVar15 = (int *)*piVar14;
                piVar8 = piVar14;
                piVar14 = piVar15;
                uVar12 = uVar16;
                if (piVar15 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c86d28a;
          }
LAB_0c86dd86:
          *(undefined4 *)(*unaff_r11 + (uVar16 & uVar12) * 4) = 0x2013d070;
          uVar12 = uVar16 & uVar12;
          piVar14 = (int *)*piVar8;
          while (piVar15 = piVar14, piVar15 != (int *)0x0) {
            uVar18 = piVar15[1] & uVar16;
            if (uVar18 != uVar12) {
              if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar18 * 4) = piVar8;
              }
              else {
                *piVar8 = *piVar15;
                *piVar15 = **(int **)(*unaff_r11 + uVar18 * 4);
                **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar15;
                piVar15 = piVar8;
                uVar18 = uVar12;
              }
            }
            uVar12 = uVar18;
            piVar8 = piVar15;
            piVar14 = (int *)*piVar15;
          }
        }
LAB_0c86d28a:
        uVar12 = unaff_r11[1];
      }
      else {
        if ((uVar18 - 1 & uVar18) != 0) {
          *(int *)(unaff_r7 + 0x18) = param_4;
          uVar18 = FUN_0c14b6ec(uVar18);
          param_4 = *(int *)(unaff_r7 + 0x18);
        }
        uVar12 = unaff_r11[1];
        if (uVar12 < uVar18) {
          *(int *)(unaff_r7 + 0x18) = param_4;
          if (0x3fffffff < uVar18) goto LAB_0c86ef4e;
          puVar2 = (undefined4 *)FUN_0c689664(uVar18 << 2);
          iVar9 = *unaff_r11;
          param_4 = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar2;
          if (iVar9 != 0) goto LAB_0c86d1dc;
LAB_0c86d1ee:
          uVar16 = 0;
          unaff_r11[1] = uVar18;
          *puVar2 = 0;
          if (uVar18 != 1) goto LAB_0c86d1fc;
          piVar8 = (int *)unaff_r11[2];
          if (piVar8 != (int *)0x0) {
            uVar12 = piVar8[1];
            goto LAB_0c86dd86;
          }
          goto LAB_0c86d28a;
        }
LAB_0c86d5d6:
        if (uVar18 < uVar12) {
          fVar19 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          uVar16 = (uint)(0.0 < fVar19) * (int)fVar19;
          if ((uVar12 < 3) || ((uVar12 - 1 & uVar12) != 0)) {
            *(int *)(unaff_r7 + 0x18) = param_4;
            uVar16 = FUN_0c14b6ec();
            param_4 = *(int *)(unaff_r7 + 0x18);
            if (uVar18 < uVar16) {
LAB_0c86d708:
              uVar18 = uVar16;
              if (uVar12 <= uVar16) goto LAB_0c86d28a;
            }
            else {
LAB_0c86e008:
              if (uVar18 == 0) {
                iVar9 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar9 == 0) {
                  unaff_r11[1] = 0;
                  param_1 = (byte *)0x0;
                }
                else {
                  iVar7 = unaff_r11[1];
                  *(int *)(unaff_r7 + 0x18) = param_4;
                  FUN_0c688864(iVar9,iVar7 << 2);
                  param_1 = (byte *)*unaff_r11;
                  param_4 = *(int *)(unaff_r7 + 0x18);
                  unaff_r11[1] = 0;
                }
                iVar9 = uVar11 << 2;
                uVar12 = 0;
                *(int *)(unaff_r7 + 0x18) = iVar9;
                goto LAB_0c86cf9e;
              }
            }
LAB_0c86d620:
            if (0x3fffffff < uVar18) {
LAB_0c86ef4e:
              uVar22 = heapcheck();
              pbVar10 = (byte *)uVar22;
              pbVar10[0] = 0xfc;
              pbVar10[1] = 0x18;
              pbVar10[2] = 0xdb;
              pbVar10[3] = 0x2c;
              FUN_0c8614bc(pbVar10 + 4);
              pbVar10[0x30] = 0;
              pbVar10[0x31] = 0;
              pbVar10[0x32] = 0;
              pbVar10[0x33] = 0;
              pbVar10[0x34] = 0;
              pbVar10[0x35] = 0;
              pbVar10[0x36] = 0;
              pbVar10[0x37] = 0;
              pbVar10[0x20] = 0;
              pbVar10[0x38] = 0;
              pbVar10[0x39] = 0;
              pbVar10[0x3a] = 0;
              pbVar10[0x3b] = 0;
              *(int *)(pbVar10 + 0x1c) = (int)((ulonglong)uVar22 >> 0x20);
              func_0x0c4c9398(pbVar10 + 0x24);
              puVar2 = (undefined4 *)FUN_0c8611b0(pbVar10 + 4);
              func_0x0c4c7b38(pbVar10 + 0x24,*puVar2);
              return pbVar10;
            }
          }
          else {
            if (1 < uVar16) {
              uVar16 = 1 << (0x20U - LZCOUNT(uVar16 - 1) & 0xff);
              if (uVar18 < uVar16) goto LAB_0c86d708;
              goto LAB_0c86d620;
            }
            if (uVar16 <= uVar18) goto LAB_0c86e008;
            uVar18 = 1;
          }
          *(int *)(unaff_r7 + 0x18) = param_4;
          puVar2 = (undefined4 *)FUN_0c689664(uVar18 * 4);
          iVar9 = *unaff_r11;
          param_4 = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar2;
          if (iVar9 == 0) {
            unaff_r11[1] = uVar18;
          }
          else {
            iVar7 = unaff_r11[1];
            *(int *)(unaff_r7 + 0x18) = param_4;
            FUN_0c688864(iVar9,iVar7 << 2);
            puVar2 = (undefined4 *)*unaff_r11;
            param_4 = *(int *)(unaff_r7 + 0x18);
            unaff_r11[1] = uVar18;
          }
          uVar16 = 0;
          *puVar2 = 0;
          if (uVar18 == 1) {
            piVar8 = (int *)unaff_r11[2];
            if (piVar8 != (int *)0x0) {
              uVar12 = piVar8[1];
              goto LAB_0c86ed22;
            }
          }
          else {
            iVar9 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar9) = 0;
              iVar9 = iVar9 + 4;
            } while (uVar18 * 4 != iVar9);
            piVar8 = (int *)unaff_r11[2];
            if (piVar8 != (int *)0x0) {
              uVar16 = uVar18 - 1;
              uVar12 = piVar8[1];
              if ((uVar16 & uVar18) != 0) {
                if (uVar18 <= uVar12) {
                  uVar12 = uVar12 - uVar18 * (uVar12 / uVar18);
                }
                *(undefined4 *)(*unaff_r11 + uVar12 * 4) = 0x2013d070;
                piVar14 = (int *)*piVar8;
joined_r0x0c86d6a8:
                if (piVar14 != (int *)0x0) {
                  do {
                    uVar16 = piVar14[1];
                    if (uVar18 <= uVar16) {
                      uVar16 = uVar16 - uVar18 * (uVar16 / uVar18);
                    }
                    if (uVar16 != uVar12) {
                      if (*(int *)(*unaff_r11 + uVar16 * 4) != 0) goto code_r0x0c86d6ba;
                      *(int **)(*unaff_r11 + uVar16 * 4) = piVar8;
                    }
                    piVar15 = (int *)*piVar14;
                    piVar8 = piVar14;
                    piVar14 = piVar15;
                    uVar12 = uVar16;
                    if (piVar15 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c86d28a;
              }
LAB_0c86ed22:
              *(undefined4 *)(*unaff_r11 + (uVar12 & uVar16) * 4) = 0x2013d070;
              uVar12 = uVar12 & uVar16;
              piVar14 = (int *)*piVar8;
              while (piVar15 = piVar14, piVar15 != (int *)0x0) {
                uVar18 = piVar15[1] & uVar16;
                if (uVar18 != uVar12) {
                  if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar18 * 4) = piVar8;
                  }
                  else {
                    *piVar8 = *piVar15;
                    *piVar15 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
                    **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar15;
                    piVar15 = piVar8;
                    uVar18 = uVar12;
                  }
                }
                uVar12 = uVar18;
                piVar8 = piVar15;
                piVar14 = (int *)*piVar15;
              }
            }
          }
          goto LAB_0c86d28a;
        }
      }
      param_1 = (byte *)*unaff_r11;
      if ((uVar12 - 1 & uVar12) == 0) {
        uVar11 = uVar11 & uVar12 - 1;
LAB_0c86d59a:
        iVar9 = uVar11 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar9;
        goto LAB_0c86cf9e;
      }
      if (uVar11 < uVar12) goto LAB_0c86d59a;
      iVar9 = (uVar11 - uVar12 * (uVar11 / uVar12)) * 4;
      *(int *)(unaff_r7 + 0x18) = iVar9;
      piVar8 = *(int **)(param_1 + iVar9);
      if (piVar8 == (int *)0x0) goto LAB_0c86d2b4;
LAB_0c86cfa6:
      *piVar6 = *piVar8;
      *piVar8 = (int)piVar6;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
  } while( true );
code_r0x0c86d24e:
  *piVar8 = *piVar14;
  *piVar14 = **(int **)(*unaff_r11 + uVar16 * 4);
  **(undefined4 **)(*unaff_r11 + uVar16 * 4) = piVar14;
  piVar14 = (int *)*piVar8;
  goto joined_r0x0c86d23c;
code_r0x0c86d6ba:
  *piVar8 = *piVar14;
  *piVar14 = **(int **)(*unaff_r11 + uVar16 * 4);
  **(undefined4 **)(*unaff_r11 + uVar16 * 4) = piVar14;
  piVar14 = (int *)*piVar8;
  goto joined_r0x0c86d6a8;
}


