// FUN_0c8af18c @ 0xc8af18c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8af18c(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int *unaff_r4;
  undefined4 uVar16;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar17;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar18;
  ushort *puVar19;
  int *piVar20;
  int *piVar21;
  bool bVar22;
  char cVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
  do {
    param_1[2] = unaff_r11[-7];
    param_4[2] = unaff_r11[-5];
    param_4[1] = unaff_r11[-6];
    if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
      piVar7 = (int *)unaff_r11[-3];
      unaff_r7[5] = unaff_r11[-2];
      if (piVar7 < (int *)0xb) {
        *(char *)(param_4 + 3) = (char)((int)piVar7 << 1);
        iVar5 = (int)param_1 + 0x15;
      }
      else {
        cVar23 = (int *)0xffffffee < piVar7;
        *unaff_r7 = param_4;
        if ((int *)0xffffffef < piVar7) goto LAB_0c8b1392;
        unaff_r7[1] = piVar7;
        unaff_r7[4] = (uint)(piVar7 + 4) & 0xfffffff0;
        iVar5 = FUN_0c689664((uint)(piVar7 + 4) & 0xfffffff0);
        uVar4 = unaff_r7[4];
        param_4 = (int *)*unaff_r7;
        piVar7 = (int *)unaff_r7[1];
        param_4[4] = (int)piVar7;
        param_4[5] = iVar5;
        param_4[3] = uVar4 | 1;
      }
      unaff_r7[4] = param_4;
      func_0x0c4c7d80(iVar5,unaff_r7[5],(int)piVar7 + 1);
      param_4 = (int *)unaff_r7[4];
    }
    else {
      iVar5 = unaff_r11[-3];
      iVar6 = unaff_r11[-2];
      param_1[5] = unaff_r11[-4];
      param_1[6] = iVar5;
      param_1[7] = iVar6;
    }
    piVar7 = (int *)(uint)*(byte *)(unaff_r11 + -1);
    *(byte *)(param_4 + 6) = *(byte *)(unaff_r11 + -1);
    do {
      fVar24 = (float)unaff_r4[4];
      fVar26 = (float)(unaff_r4[3] + 1);
      fVar25 = (float)unaff_r5 * fVar24;
      unaff_r8[1] = (int)unaff_r6;
      *unaff_r8 = 0;
      if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
        if (unaff_r5 == (int *)0x0) {
          piVar14 = (int *)0x1;
          goto LAB_0c8af928;
        }
        iVar5 = *unaff_r4;
LAB_0c8af1f6:
        puVar10 = *(undefined4 **)(iVar5 + (int)unaff_r9);
        if (puVar10 != (undefined4 *)0x0) goto LAB_0c8af200;
LAB_0c8afa3c:
        iVar6 = unaff_r4[2];
        unaff_r4[2] = (int)unaff_r8;
        *unaff_r8 = iVar6;
        *(undefined4 *)(iVar5 + (int)unaff_r9) = 0x2013d2a8;
        if (*unaff_r8 != 0) {
          piVar14 = *(int **)(*unaff_r8 + 4);
          if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
            piVar14 = (int *)((uint)piVar14 & (int)unaff_r5 - 1U);
          }
          else if (unaff_r5 <= piVar14) {
            piVar14 = (int *)((int)piVar14 - (int)unaff_r5 * ((uint)piVar14 / (uint)unaff_r5));
          }
          piVar7 = (int *)*unaff_r4;
          piVar7[(int)piVar14] = (int)unaff_r8;
        }
      }
      else {
        piVar14 = (int *)((int)unaff_r5 * 2);
        if (unaff_r5 < (int *)0x3) {
          piVar14 = (int *)((int)piVar14 + 1);
        }
        else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
          piVar14 = (int *)((int)piVar14 + 1);
        }
LAB_0c8af928:
        fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
        unaff_r9 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
        if (unaff_r9 < piVar14) {
          unaff_r9 = piVar14;
        }
        if (unaff_r9 == (int *)0x1) {
          unaff_r5 = (int *)unaff_r4[1];
          if ((int *)0x1 < unaff_r5) {
            unaff_r9 = (int *)0x2;
            goto LAB_0c8afa90;
          }
          puVar10 = (undefined4 *)FUN_0c689664(8);
          iVar5 = *unaff_r4;
          *unaff_r4 = (int)puVar10;
          if (iVar5 != 0) {
            unaff_r9 = (int *)0x2;
            goto LAB_0c8af970;
          }
          *puVar10 = 0;
          unaff_r9 = (int *)0x2;
          unaff_r4[1] = 2;
LAB_0c8af98a:
          iVar5 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while (iVar5 != (int)unaff_r9 * 4);
          piVar7 = (int *)unaff_r4[2];
          if (piVar7 != (int *)0x0) {
            uVar4 = (int)unaff_r9 - 1;
            piVar14 = (int *)piVar7[1];
            if ((uVar4 & (uint)unaff_r9) != 0) {
              if (unaff_r9 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9));
              }
              *(undefined4 *)(*unaff_r4 + (int)piVar14 * 4) = 0x2013d2a8;
              piVar8 = (int *)*piVar7;
joined_r0x0c8af9c2:
              piVar12 = piVar7;
              if (piVar8 != (int *)0x0) {
                do {
                  piVar7 = piVar8;
                  piVar21 = (int *)piVar7[1];
                  if (unaff_r9 <= piVar21) {
                    piVar21 = (int *)((int)piVar21 -
                                     (int)unaff_r9 * ((uint)piVar21 / (uint)unaff_r9));
                  }
                  if (piVar21 != piVar14) {
                    if (*(int *)(*unaff_r4 + (int)piVar21 * 4) != 0) goto code_r0x0c8af9e0;
                    *(int **)(*unaff_r4 + (int)piVar21 * 4) = piVar12;
                  }
                  piVar8 = (int *)*piVar7;
                  piVar12 = piVar7;
                  piVar14 = piVar21;
                  if ((int *)*piVar7 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8afa18;
            }
LAB_0c8aff66:
            *(undefined4 *)(*unaff_r4 + ((uint)piVar14 & uVar4) * 4) = 0x2013d2a8;
            uVar11 = (uint)piVar14 & uVar4;
            piVar14 = (int *)*piVar7;
            while (piVar8 = piVar14, piVar8 != (int *)0x0) {
              uVar15 = piVar8[1] & uVar4;
              if (uVar15 != uVar11) {
                if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar15 * 4) = piVar7;
                }
                else {
                  *piVar7 = *piVar8;
                  *piVar8 = **(int **)(*unaff_r4 + uVar15 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar8;
                  piVar8 = piVar7;
                  uVar15 = uVar11;
                }
              }
              uVar11 = uVar15;
              piVar7 = piVar8;
              piVar14 = (int *)*piVar8;
            }
          }
LAB_0c8afa18:
          unaff_r5 = (int *)unaff_r4[1];
        }
        else {
          if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
            unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
          }
          unaff_r5 = (int *)unaff_r4[1];
          if (unaff_r5 < unaff_r9) {
            cVar23 = (int *)0x3fffffff < unaff_r9;
            if ((bool)cVar23) goto LAB_0c8b1392;
            puVar10 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar5 = *unaff_r4;
            *unaff_r4 = (int)puVar10;
            if (iVar5 != 0) {
LAB_0c8af970:
              FUN_0c688864(iVar5,unaff_r4[1] << 2);
              puVar10 = (undefined4 *)*unaff_r4;
            }
            unaff_r4[1] = (int)unaff_r9;
            *puVar10 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c8af98a;
            piVar7 = (int *)unaff_r4[2];
            if (piVar7 != (int *)0x0) {
              uVar4 = 0;
              piVar14 = (int *)piVar7[1];
              goto LAB_0c8aff66;
            }
            goto LAB_0c8afa18;
          }
LAB_0c8afa90:
          if (unaff_r9 < unaff_r5) {
            fVar24 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
            piVar8 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
            piVar14 = unaff_r9;
            if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
              piVar8 = (int *)FUN_0c14b6ec();
              if (unaff_r9 < piVar8) {
LAB_0c8afba8:
                piVar14 = piVar8;
                if (unaff_r5 <= piVar8) goto LAB_0c8afa18;
              }
              else {
LAB_0c8b0130:
                if (unaff_r9 == (int *)0x0) {
                  iVar5 = *unaff_r4;
                  *unaff_r4 = 0;
                  if (iVar5 == 0) {
                    unaff_r4[1] = 0;
                    iVar5 = 0;
                  }
                  else {
                    FUN_0c688864(iVar5,unaff_r4[1] << 2);
                    iVar5 = *unaff_r4;
                    unaff_r4[1] = 0;
                  }
                  unaff_r5 = (int *)0x0;
                  unaff_r9 = (int *)((int)unaff_r6 << 2);
                  goto LAB_0c8af1f6;
                }
              }
LAB_0c8afad4:
              cVar23 = (int *)0x3fffffff < piVar14;
              if ((bool)cVar23) goto LAB_0c8b1392;
            }
            else {
              if ((int *)0x1 < piVar8) {
                piVar7 = (int *)(0x20 - LZCOUNT((int)piVar8 + -1));
                piVar8 = (int *)(1 << ((uint)piVar7 & 0xff));
                if (unaff_r9 < piVar8) goto LAB_0c8afba8;
                goto LAB_0c8afad4;
              }
              if (piVar8 <= unaff_r9) goto LAB_0c8b0130;
              piVar14 = (int *)0x1;
            }
            unaff_r7[5] = piVar14;
            puVar10 = (undefined4 *)FUN_0c689664((int)piVar14 * 4);
            iVar5 = *unaff_r4;
            uVar4 = unaff_r7[5];
            *unaff_r4 = (int)puVar10;
            if (iVar5 == 0) {
              unaff_r4[1] = uVar4;
            }
            else {
              iVar6 = unaff_r4[1];
              unaff_r7[5] = uVar4;
              FUN_0c688864(iVar5,iVar6 << 2);
              uVar4 = unaff_r7[5];
              puVar10 = (undefined4 *)*unaff_r4;
              unaff_r4[1] = uVar4;
            }
            uVar11 = 0;
            *puVar10 = 0;
            if (uVar4 == 1) {
              piVar7 = (int *)unaff_r4[2];
              if (piVar7 != (int *)0x0) {
                uVar15 = piVar7[1];
                goto LAB_0c8b10d0;
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar5) = 0;
                iVar5 = iVar5 + 4;
              } while ((int)piVar14 * 4 - iVar5 != 0);
              piVar7 = (int *)unaff_r4[2];
              if (piVar7 != (int *)0x0) {
                uVar11 = uVar4 - 1;
                uVar15 = piVar7[1];
                if ((uVar11 & uVar4) != 0) {
                  if (uVar4 <= uVar15) {
                    uVar15 = uVar15 - uVar4 * (uVar15 / uVar4);
                  }
                  *(undefined4 *)(*unaff_r4 + uVar15 * 4) = 0x2013d2a8;
                  piVar8 = (int *)*piVar7;
                  piVar14 = piVar7;
joined_r0x0c8afb48:
                  piVar7 = piVar14;
                  if (piVar8 != (int *)0x0) {
                    do {
                      piVar7 = piVar8;
                      uVar11 = piVar7[1];
                      if (uVar4 <= uVar11) {
                        uVar11 = uVar11 - uVar4 * (uVar11 / uVar4);
                      }
                      if (uVar11 != uVar15) {
                        if (*(int *)(*unaff_r4 + uVar11 * 4) != 0) goto code_r0x0c8afb60;
                        *(int **)(*unaff_r4 + uVar11 * 4) = piVar14;
                      }
                      piVar8 = (int *)*piVar7;
                      piVar14 = piVar7;
                      uVar15 = uVar11;
                      if ((int *)*piVar7 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8afa18;
                }
LAB_0c8b10d0:
                *(undefined4 *)(*unaff_r4 + (uVar15 & uVar11) * 4) = 0x2013d2a8;
                uVar4 = uVar15 & uVar11;
                piVar14 = (int *)*piVar7;
                while (piVar8 = piVar14, piVar8 != (int *)0x0) {
                  uVar15 = piVar8[1] & uVar11;
                  if (uVar4 != uVar15) {
                    if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar15 * 4) = piVar7;
                    }
                    else {
                      *piVar7 = *piVar8;
                      *piVar8 = **(int **)(*unaff_r4 + uVar15 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar8;
                      piVar8 = piVar7;
                      uVar15 = uVar4;
                    }
                  }
                  uVar4 = uVar15;
                  piVar7 = piVar8;
                  piVar14 = (int *)*piVar8;
                }
              }
            }
            goto LAB_0c8afa18;
          }
        }
        iVar5 = *unaff_r4;
        if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
          unaff_r6 = (int *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
LAB_0c8afa6e:
          unaff_r9 = (int *)((int)unaff_r6 << 2);
          goto LAB_0c8af1f6;
        }
        if (unaff_r6 < unaff_r5) goto LAB_0c8afa6e;
        unaff_r9 = (int *)(((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4);
        puVar10 = *(undefined4 **)(iVar5 + (int)unaff_r9);
        if (puVar10 == (undefined4 *)0x0) goto LAB_0c8afa3c;
LAB_0c8af200:
        piVar7 = (int *)*puVar10;
        *unaff_r8 = (int)piVar7;
        *puVar10 = unaff_r8;
      }
      unaff_r4[3] = unaff_r4[3] + 1;
      if (unaff_r10 == unaff_r7 + 0x2e) {
LAB_0c8aef44:
        unaff_r6 = unaff_r7 + 0x2e;
        uVar16 = unaff_r7[2];
        uVar17 = unaff_r7[3];
        if ((int)((uint)*(byte *)(unaff_r7 + 0x2a) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x2c],unaff_r7[0x2a] & 0xfffffffe);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x23) << 0x1f) < 0) goto LAB_0c8aee7e;
LAB_0c8aef58:
          bVar1 = *(byte *)(unaff_r7 + 0x1c);
        }
        else {
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x23) << 0x1f)) goto LAB_0c8aef58;
LAB_0c8aee7e:
          FUN_0c688864(unaff_r7[0x25],unaff_r7[0x23] & 0xfffffffe);
          bVar1 = *(byte *)(unaff_r7 + 0x1c);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x1e],unaff_r7[0x1c] & 0xfffffffe);
        }
        FUN_0c688864(uVar16,0x10);
        FUN_0c688864(uVar17,0x10);
        piVar8 = (int *)0x0;
        unaff_r7[0x35] = 0xf5;
        unaff_r7[0x2e] = 0xf4;
        unaff_r7[0x36] = &UNK_0c96ccc5;
        unaff_r4 = (int *)0x2013d28c;
        unaff_r7[0x37] = &UNK_0c96cea1;
        unaff_r7[0x38] = 0;
        unaff_r7[0x43] = 0xfc;
        unaff_r7[0x3c] = 0xfb;
        unaff_r7[0x3d] = &UNK_0c96d151;
        unaff_r7[0x3e] = &UNK_0c96cce1;
        unaff_r7[0x3f] = 0;
        unaff_r7[0x44] = &UNK_0c96d045;
        unaff_r7[0x45] = &UNK_0c96ccfd;
        piVar14 = piRam2013d290;
        piVar7 = (int *)&UNK_0c96c969;
        unaff_r7[0x2f] = &UNK_0c96cca9;
        unaff_r7[0x31] = 0;
        *(undefined1 *)(unaff_r7 + 0x34) = 0;
        *(undefined1 *)(unaff_r7 + 0x3b) = 0;
        *(undefined1 *)(unaff_r7 + 0x42) = 0;
        unaff_r7[0x46] = 0;
        *(undefined1 *)(unaff_r7 + 0x49) = 0;
        unaff_r7[0x30] = &UNK_0c96c969;
        if (piVar14 != (int *)0x0) goto LAB_0c8aefd6;
        goto LAB_0c8af220;
      }
LAB_0c8aeeb4:
      unaff_r10 = unaff_r11 + 7;
      unaff_r5 = (int *)unaff_r4[1];
      unaff_r6 = (int *)*unaff_r11;
      unaff_r11 = unaff_r10;
      if (unaff_r5 == (int *)0x0) {
        unaff_r9 = (int *)0x0;
      }
      else {
        uVar4 = (int)unaff_r5 - 1;
        piVar7 = (int *)((uint)unaff_r5 & uVar4);
        if (piVar7 == (int *)0x0) {
          piVar14 = (int *)((uint)unaff_r6 & uVar4);
        }
        else {
          piVar14 = unaff_r6;
          if (unaff_r5 <= unaff_r6) {
            piVar14 = (int *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
          }
        }
        unaff_r9 = (int *)((int)piVar14 << 2);
        puVar10 = *(undefined4 **)(*unaff_r4 + (int)piVar14 * 4);
        if ((puVar10 != (undefined4 *)0x0) && (piVar8 = (int *)*puVar10, piVar8 != (int *)0x0)) {
          if (piVar7 != (int *)0x0) {
            do {
              piVar7 = (int *)piVar8[1];
              if (unaff_r6 == piVar7) {
                piVar7 = (int *)piVar8[2];
                if (unaff_r6 == piVar7) goto LAB_0c8aef38;
              }
              else {
                if (unaff_r5 <= piVar7) {
                  piVar7 = (int *)((int)piVar7 - (int)unaff_r5 * ((uint)piVar7 / (uint)unaff_r5));
                }
                if (piVar14 != piVar7) goto LAB_0c8af17e;
              }
              piVar8 = (int *)*piVar8;
              if (piVar8 == (int *)0x0) goto LAB_0c8af17e;
            } while( true );
          }
          do {
            if (unaff_r6 == (int *)piVar8[1]) {
              piVar7 = (int *)piVar8[2];
              if (unaff_r6 == piVar7) goto LAB_0c8aef38;
              piVar8 = (int *)*piVar8;
            }
            else {
              piVar7 = (int *)((uint)piVar8[1] & uVar4);
              if (piVar14 != piVar7) break;
              piVar8 = (int *)*piVar8;
            }
            if (piVar8 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c8af17e:
      param_1 = (int *)FUN_0c689664(0x24);
      param_4 = param_1 + 2;
      unaff_r8 = param_1;
    } while (param_4 == (int *)0x0);
  } while( true );
code_r0x0c8af9e0:
  *piVar12 = *piVar7;
  *piVar7 = **(int **)(*unaff_r4 + (int)piVar21 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar21 * 4) = piVar7;
  piVar8 = (int *)*piVar12;
  piVar7 = piVar12;
  goto joined_r0x0c8af9c2;
code_r0x0c8afb60:
  *piVar14 = *piVar7;
  *piVar7 = **(int **)(*unaff_r4 + uVar11 * 4);
  **(undefined4 **)(*unaff_r4 + uVar11 * 4) = piVar7;
  piVar8 = (int *)*piVar14;
  goto joined_r0x0c8afb48;
LAB_0c8aef38:
  if (unaff_r10 == unaff_r7 + 0x2e) goto LAB_0c8aef44;
  goto LAB_0c8aeeb4;
LAB_0c8aefd6:
  do {
    piVar7 = piRam2013d28c;
    piRam2013d28c[(int)piVar8] = 0;
    piVar12 = piRam2013d294;
    piVar8 = (int *)((int)piVar8 + 1);
  } while (piVar14 != piVar8);
  piRam2013d294 = (int *)0x0;
  uRam2013d298 = 0;
  if (piVar12 == (int *)0x0) {
LAB_0c8af220:
    unaff_r7[5] = unaff_r6;
  }
  else {
    unaff_r9 = unaff_r7 + 0x35;
    unaff_r7[3] = unaff_r6;
    do {
      piVar21 = piVar12 + 2;
      piVar12[2] = unaff_r9[-7];
      piVar12[3] = unaff_r9[-6];
      piVar12[4] = unaff_r9[-5];
      unaff_r7[5] = unaff_r9;
      FUN_0c15daf8(piVar12 + 5,unaff_r9 + -4);
      piVar8 = (int *)*piVar21;
      *(char *)(piVar12 + 8) = (char)unaff_r9[-1];
      unaff_r5 = (int *)*piVar12;
      piVar12[1] = (int)piVar8;
      unaff_r8 = piRam2013d290;
      piVar14 = piRam2013d28c;
      if (piRam2013d290 == (int *)0x0) {
        fVar24 = (float)FPRoundInt((float)(uRam2013d298 + 1) / fRam2013d29c,0x20,1,0);
        unaff_r6 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
        if (unaff_r6 < (int *)0x2) {
          piVar7 = (int *)FUN_0c689664(8);
          if (piRam2013d28c != (int *)0x0) {
            unaff_r6 = (int *)0x2;
            piVar14 = piRam2013d28c;
            piRam2013d28c = piVar7;
            goto LAB_0c8b0348;
          }
          unaff_r6 = (int *)0x2;
          piRam2013d28c = piVar7;
          *piVar7 = 0;
          piRam2013d290 = (int *)0x2;
LAB_0c8b035e:
          iVar5 = 4;
          do {
            *(undefined4 *)((int)piRam2013d28c + iVar5) = 0;
            piVar7 = piRam2013d294;
            iVar5 = iVar5 + 4;
          } while (iVar5 != (int)unaff_r6 * 4);
          piVar14 = piRam2013d290;
          if (piRam2013d294 != (int *)0x0) {
            uVar4 = (int)unaff_r6 - 1;
            piVar8 = (int *)piRam2013d294[1];
            if ((uVar4 & (uint)unaff_r6) == 0) goto LAB_0c8b0d6e;
            if (unaff_r6 <= piVar8) {
              piVar8 = (int *)((int)piVar8 - (int)unaff_r6 * ((uint)piVar8 / (uint)unaff_r6));
            }
            piRam2013d28c[(int)piVar8] = 0x2013d294;
            piVar14 = (int *)*piVar7;
            while (piVar21 = piVar14, piVar14 = piRam2013d290, piVar21 != (int *)0x0) {
              piVar18 = (int *)piVar21[1];
              if (unaff_r6 <= piVar18) {
                piVar18 = (int *)((int)piVar18 - (int)unaff_r6 * ((uint)piVar18 / (uint)unaff_r6));
              }
              if (piVar18 == piVar8) {
LAB_0c8b03e2:
                piVar14 = (int *)*piVar21;
                piVar8 = piVar18;
                piVar7 = piVar21;
              }
              else {
                if (piRam2013d28c[(int)piVar18] == 0) {
                  piRam2013d28c[(int)piVar18] = (int)piVar7;
                  goto LAB_0c8b03e2;
                }
                *piVar7 = *piVar21;
                *piVar21 = *(int *)piRam2013d28c[(int)piVar18];
                *(int **)piRam2013d28c[(int)piVar18] = piVar21;
                piVar14 = (int *)*piVar7;
              }
            }
          }
        }
        else {
          if (unaff_r6 == (int *)0x0) {
            unaff_r6 = (int *)0x1;
          }
          if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) goto LAB_0c8b0a70;
LAB_0c8b0332:
          cVar23 = (int *)0x3fffffff < unaff_r6;
          if ((bool)cVar23) goto LAB_0c8b1392;
          piVar7 = (int *)FUN_0c689664((int)unaff_r6 << 2);
          bVar22 = piRam2013d28c != (int *)0x0;
          piVar14 = piRam2013d28c;
          piRam2013d28c = piVar7;
          if (bVar22) {
LAB_0c8b0348:
            FUN_0c688864(piVar14,(int)piRam2013d290 << 2);
          }
          piRam2013d290 = unaff_r6;
          *piRam2013d28c = 0;
          if (unaff_r6 != (int *)0x1) goto LAB_0c8b035e;
          piVar14 = piRam2013d290;
          if (piRam2013d294 == (int *)0x0) goto LAB_0c8b03ee;
          uVar4 = 0;
          piVar8 = (int *)piRam2013d294[1];
LAB_0c8b0d6e:
          piVar7 = piRam2013d294;
          piRam2013d28c[(uint)piVar8 & uVar4] = 0x2013d294;
          uVar11 = (uint)piVar8 & uVar4;
          piVar14 = (int *)*piVar7;
          while (piVar8 = piVar14, piVar14 = piRam2013d290, piVar8 != (int *)0x0) {
            uVar15 = piVar8[1] & uVar4;
            if (uVar15 != uVar11) {
              if (piRam2013d28c[uVar15] == 0) {
                piRam2013d28c[uVar15] = (int)piVar7;
              }
              else {
                *piVar7 = *piVar8;
                *piVar8 = *(int *)piRam2013d28c[uVar15];
                *(int **)piRam2013d28c[uVar15] = piVar8;
                piVar8 = piVar7;
                uVar15 = uVar11;
              }
            }
            uVar11 = uVar15;
            piVar7 = piVar8;
            piVar14 = (int *)*piVar8;
          }
        }
LAB_0c8b03ee:
        piVar18 = (int *)((int)piVar14 + -1);
        piVar8 = (int *)piVar12[1];
        uVar4 = (uint)piVar14 & (uint)piVar18;
        unaff_r8 = piVar14;
LAB_0c8b03fe:
        unaff_r10 = piRam2013d28c;
        if (uVar4 == 0) goto LAB_0c8b079e;
        if (unaff_r8 <= piVar8) {
          piVar8 = (int *)((int)piVar8 - (int)unaff_r8 * ((uint)piVar8 / (uint)unaff_r8));
        }
        puVar10 = (undefined4 *)piRam2013d28c[(int)piVar8];
        if (puVar10 == (undefined4 *)0x0) goto LAB_0c8b07ac;
LAB_0c8b041a:
        piVar7 = (int *)*puVar10;
        *piVar12 = (int)piVar7;
        *puVar10 = piVar12;
      }
      else {
        piVar18 = (int *)((int)piRam2013d290 + -1);
        uVar4 = (uint)piRam2013d290 & (uint)piVar18;
        if (uVar4 == 0) {
          piVar20 = (int *)((uint)piVar8 & (uint)piVar18);
          piVar9 = (int *)piRam2013d28c[(int)piVar20];
          if (piVar9 == (int *)0x0) goto LAB_0c8b095e;
LAB_0c8af05c:
          piVar9 = (int *)*piVar9;
          if (piVar9 == (int *)0x0) goto LAB_0c8b095e;
          if (uVar4 == 0) {
            do {
              while (piVar8 != (int *)piVar9[1]) {
                piVar7 = (int *)((uint)piVar18 & (uint)piVar9[1]);
                if ((piVar20 != piVar7) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
                goto LAB_0c8b0aa4;
              }
              piVar7 = (int *)*piVar21;
              unaff_r10 = (int *)0x0;
              if ((int *)piVar9[2] == piVar7) goto joined_r0x0c8af09a;
              piVar9 = (int *)*piVar9;
            } while (piVar9 != (int *)0x0);
LAB_0c8b0aa4:
            piVar14 = (int *)0x0;
          }
          else {
            unaff_r7[4] = uVar4;
            do {
              piVar7 = (int *)piVar9[1];
              if (piVar8 == piVar7) {
                piVar7 = (int *)piVar9[2];
                unaff_r10 = piVar14;
                if ((int *)*piVar21 == piVar7) goto joined_r0x0c8af09a;
              }
              else {
                if (unaff_r8 <= piVar7) {
                  piVar14 = (int *)((uint)piVar7 / (uint)unaff_r8);
                  piVar7 = (int *)((int)piVar7 - (int)unaff_r8 * (int)piVar14);
                }
                if (piVar20 != piVar7) break;
              }
              piVar9 = (int *)*piVar9;
            } while (piVar9 != (int *)0x0);
            uVar4 = unaff_r7[4];
          }
          fVar25 = (float)(uRam2013d298 + 1);
          fVar24 = (float)unaff_r8 * fRam2013d29c;
          unaff_r10 = piVar14;
          if (fVar25 != fVar24 && fVar25 < fVar24 == (NAN(fVar25) || NAN(fVar24)))
          goto LAB_0c8b06f2;
          uVar4 = (uint)unaff_r8 & (uint)piVar18;
          goto LAB_0c8b03fe;
        }
        piVar20 = piVar8;
        if (piRam2013d290 <= piVar8) {
          piVar20 = (int *)((int)piVar8 - (int)piRam2013d290 * ((uint)piVar8 / (uint)piRam2013d290))
          ;
        }
        piVar9 = (int *)piRam2013d28c[(int)piVar20];
        if (piVar9 != (int *)0x0) goto LAB_0c8af05c;
LAB_0c8b095e:
        fVar25 = (float)(uRam2013d298 + 1);
        fVar24 = (float)piRam2013d290 * fRam2013d29c;
        piVar7 = piVar18;
        unaff_r10 = piRam2013d28c;
        if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) goto LAB_0c8b03fe;
LAB_0c8b06f2:
        piVar14 = (int *)((int)unaff_r8 * 2);
        if (unaff_r8 < (int *)0x3) {
          fVar24 = (float)FPRoundInt(fVar25 / fRam2013d29c,0x20,1,0);
          unaff_r6 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (unaff_r6 < (int *)((int)piVar14 + 1)) {
            unaff_r6 = (int *)((int)piVar14 + 1);
          }
          if (((int)unaff_r6 - 1U & (uint)unaff_r6) == 0) goto LAB_0c8b0332;
LAB_0c8b0a70:
          unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
          unaff_r8 = piRam2013d290;
LAB_0c8b0728:
          if (unaff_r8 < unaff_r6) goto LAB_0c8b0332;
          piVar14 = unaff_r8;
          if (unaff_r6 < unaff_r8) goto LAB_0c8b0732;
          goto LAB_0c8b03ee;
        }
        fVar24 = (float)FPRoundInt(fVar25 / fRam2013d29c,0x20,1,0);
        piVar8 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
        if (uVar4 != 0) {
          piVar14 = (int *)((int)piVar14 + 1);
        }
        unaff_r6 = piVar14;
        if (piVar14 < piVar8) {
          unaff_r6 = piVar8;
        }
        if (unaff_r6 != (int *)0x1) {
          if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) goto LAB_0c8b0a70;
          goto LAB_0c8b0728;
        }
        unaff_r6 = (int *)0x2;
LAB_0c8b0732:
        fVar24 = (float)FPRoundInt((float)uRam2013d298 / fRam2013d29c,0x20,1,0);
        piVar14 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
        unaff_r10 = unaff_r6;
        if (((int *)0x2 < unaff_r8) && (((int)unaff_r8 - 1U & (uint)unaff_r8) == 0)) {
          if ((int *)0x1 < piVar14) {
            piVar8 = (int *)(1 << (0x20U - LZCOUNT((int)piVar14 + -1) & 0xff));
            if (unaff_r6 < piVar8) goto LAB_0c8b0be6;
            goto LAB_0c8b0bec;
          }
          if (piVar14 <= unaff_r6) goto LAB_0c8b076e;
          unaff_r10 = (int *)0x1;
LAB_0c8b0bf4:
          piVar14 = (int *)FUN_0c689664((int)unaff_r10 * 4);
          piVar7 = piRam2013d28c;
          bVar22 = piRam2013d28c != (int *)0x0;
          piRam2013d28c = piVar14;
          if (bVar22) {
            FUN_0c688864(piVar7,(int)piRam2013d290 << 2);
          }
          uVar4 = 0;
          piRam2013d290 = unaff_r10;
          *piRam2013d28c = 0;
          if (unaff_r10 == (int *)0x1) {
            piVar14 = piRam2013d290;
            if (piRam2013d294 != (int *)0x0) {
              piVar8 = (int *)piRam2013d294[1];
LAB_0c8b1236:
              piVar7 = piRam2013d294;
              piRam2013d28c[(uint)piVar8 & uVar4] = 0x2013d294;
              uVar11 = (uint)piVar8 & uVar4;
              piVar14 = (int *)*piVar7;
              while (piVar8 = piVar14, piVar14 = piRam2013d290, piVar8 != (int *)0x0) {
                uVar15 = piVar8[1] & uVar4;
                if (uVar15 != uVar11) {
                  if (piRam2013d28c[uVar15] == 0) {
                    piRam2013d28c[uVar15] = (int)piVar7;
                  }
                  else {
                    *piVar7 = *piVar8;
                    *piVar8 = *(int *)piRam2013d28c[uVar15];
                    *(int **)piRam2013d28c[uVar15] = piVar8;
                    piVar8 = piVar7;
                    uVar15 = uVar11;
                  }
                }
                uVar11 = uVar15;
                piVar7 = piVar8;
                piVar14 = (int *)*piVar8;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)((int)piRam2013d28c + iVar5) = 0;
              piVar7 = piRam2013d294;
              iVar5 = iVar5 + 4;
            } while ((int)unaff_r10 * 4 != iVar5);
            piVar14 = piRam2013d290;
            if (piRam2013d294 != (int *)0x0) {
              uVar4 = (int)unaff_r10 - 1;
              piVar8 = (int *)piRam2013d294[1];
              if ((uVar4 & (uint)unaff_r10) == 0) goto LAB_0c8b1236;
              if (unaff_r10 <= piVar8) {
                piVar8 = (int *)((int)piVar8 - (int)unaff_r10 * ((uint)piVar8 / (uint)unaff_r10));
              }
              piRam2013d28c[(int)piVar8] = 0x2013d294;
              piVar21 = (int *)*piVar7;
              piVar14 = piRam2013d290;
              while (piVar18 = piVar21, piRam2013d290 = piVar14, piVar18 != (int *)0x0) {
                piVar14 = (int *)piVar18[1];
                if (unaff_r10 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 -
                                   (int)unaff_r10 * ((uint)piVar14 / (uint)unaff_r10));
                }
                if (piVar14 != piVar8) {
                  if (piRam2013d28c[(int)piVar14] == 0) {
                    piRam2013d28c[(int)piVar14] = (int)piVar7;
                  }
                  else {
                    *piVar7 = *piVar18;
                    *piVar18 = *(int *)piRam2013d28c[(int)piVar14];
                    *(int **)piRam2013d28c[(int)piVar14] = piVar18;
                    piVar18 = piVar7;
                    piVar14 = piVar8;
                  }
                }
                piVar8 = piVar14;
                piVar14 = piRam2013d290;
                piVar7 = piVar18;
                piVar21 = (int *)*piVar18;
              }
            }
          }
          goto LAB_0c8b03ee;
        }
        piVar8 = (int *)FUN_0c14b6ec();
        if (unaff_r6 < piVar8) {
LAB_0c8b0be6:
          piVar14 = piRam2013d290;
          unaff_r10 = piVar8;
          if (unaff_r8 <= piVar8) goto LAB_0c8b03ee;
LAB_0c8b0bec:
          cVar23 = (int *)0x3fffffff < unaff_r10;
          if ((bool)cVar23) goto LAB_0c8b1392;
          goto LAB_0c8b0bf4;
        }
LAB_0c8b076e:
        piVar14 = piRam2013d28c;
        if (unaff_r6 != (int *)0x0) goto LAB_0c8b0bec;
        if (piRam2013d28c == (int *)0x0) {
          unaff_r10 = (int *)0x0;
          piRam2013d28c = unaff_r6;
        }
        else {
          piRam2013d28c = unaff_r6;
          FUN_0c688864(piVar14,(int)piRam2013d290 << 2);
          unaff_r10 = piRam2013d28c;
        }
        unaff_r8 = (int *)0x0;
        piVar18 = (int *)0xffffffff;
        piVar8 = (int *)piVar12[1];
        piRam2013d290 = unaff_r6;
LAB_0c8b079e:
        piVar8 = (int *)((uint)piVar8 & (uint)piVar18);
        puVar10 = (undefined4 *)unaff_r10[(int)piVar8];
        uVar4 = 0;
        if (puVar10 != (undefined4 *)0x0) goto LAB_0c8b041a;
LAB_0c8b07ac:
        *piVar12 = (int)piRam2013d294;
        piRam2013d294 = piVar12;
        piRam2013d28c[(int)piVar8] = 0x2013d294;
        piVar14 = piRam2013d28c;
        piVar7 = piVar18;
        if (*piVar12 != 0) {
          piVar7 = *(int **)(*piVar12 + 4);
          if (uVar4 == 0) {
            piVar7 = (int *)((uint)piVar7 & (uint)piVar18);
          }
          else if (unaff_r8 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)unaff_r8 * ((uint)piVar7 / (uint)unaff_r8));
          }
          piRam2013d28c[(int)piVar7] = (int)piVar12;
          piVar7 = piVar14;
        }
      }
      uRam2013d298 = uRam2013d298 + 1;
joined_r0x0c8af09a:
      if (unaff_r5 == (int *)0x0) {
        piVar7 = unaff_r7 + 0x4a;
        unaff_r6 = (int *)unaff_r7[3];
        if ((int *)unaff_r7[5] == piVar7) goto LAB_0c8af0f6;
        goto LAB_0c8af222;
      }
      unaff_r9 = unaff_r9 + 7;
      piVar12 = unaff_r5;
    } while (unaff_r9 != unaff_r7 + 0x51);
    unaff_r6 = (int *)unaff_r7[3];
    bVar1 = *(byte *)(unaff_r5 + 5);
    piVar7 = (int *)*unaff_r5;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
        FUN_0c688864(unaff_r5,0x24);
      }
      else {
        FUN_0c688864(unaff_r5,0x24);
      }
      if (piVar7 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar7 + 5);
      unaff_r5 = piVar7;
      piVar7 = (int *)*piVar7;
    }
    piVar7 = unaff_r7 + 0x4a;
    if ((int *)unaff_r7[5] == piVar7) {
LAB_0c8af0f6:
      bVar1 = *(byte *)(unaff_r7 + 0x46);
      goto joined_r0x0c8af0fc;
    }
  }
LAB_0c8af222:
  unaff_r7[3] = unaff_r6;
  unaff_r10 = (int *)(unaff_r7[5] + 0x1c);
LAB_0c8af22a:
  do {
    unaff_r5 = piRam2013d290;
    unaff_r6 = (int *)unaff_r10[-7];
    if (piRam2013d290 == (int *)0x0) {
      unaff_r9 = (int *)0x0;
    }
    else {
      uVar4 = (int)piRam2013d290 - 1;
      piVar7 = (int *)((uint)piRam2013d290 & uVar4);
      if (piVar7 == (int *)0x0) {
        piVar14 = (int *)((uint)unaff_r6 & uVar4);
      }
      else {
        piVar14 = unaff_r6;
        if (piRam2013d290 <= unaff_r6) {
          piVar14 = (int *)((int)unaff_r6 -
                           (int)piRam2013d290 * ((uint)unaff_r6 / (uint)piRam2013d290));
        }
      }
      unaff_r9 = (int *)((int)piVar14 << 2);
      if (((undefined4 *)piRam2013d28c[(int)piVar14] != (undefined4 *)0x0) &&
         (piVar8 = *(int **)piRam2013d28c[(int)piVar14], piVar8 != (int *)0x0)) {
        if (piVar7 == (int *)0x0) {
          do {
            if (unaff_r6 == (int *)piVar8[1]) {
              piVar7 = (int *)piVar8[2];
              if (unaff_r6 == piVar7) goto LAB_0c8af2b4;
              piVar8 = (int *)*piVar8;
            }
            else {
              piVar7 = (int *)((uint)piVar8[1] & uVar4);
              if (piVar14 != piVar7) break;
              piVar8 = (int *)*piVar8;
            }
          } while (piVar8 != (int *)0x0);
        }
        else {
          do {
            piVar7 = (int *)piVar8[1];
            if (unaff_r6 == piVar7) {
              piVar7 = (int *)piVar8[2];
              if (unaff_r6 == piVar7) goto LAB_0c8af2b4;
            }
            else {
              if (piRam2013d290 <= piVar7) {
                piVar7 = (int *)((int)piVar7 -
                                (int)piRam2013d290 * ((uint)piVar7 / (uint)piRam2013d290));
              }
              if (piVar14 != piVar7) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
      }
    }
    unaff_r8 = (int *)FUN_0c689664(0x24);
    piVar14 = unaff_r8 + 2;
    if (piVar14 != (int *)0x0) {
      iVar5 = unaff_r10[-6];
      unaff_r8[2] = unaff_r10[-7];
      iVar6 = unaff_r10[-5];
      unaff_r8[3] = iVar5;
      unaff_r8[4] = iVar6;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        piVar7 = (int *)unaff_r10[-3];
        unaff_r7[5] = unaff_r10[-2];
        if (piVar7 < (int *)0xb) {
          *(char *)(unaff_r8 + 5) = (char)((int)piVar7 << 1);
          iVar5 = (int)unaff_r8 + 0x15;
        }
        else {
          cVar23 = (int *)0xffffffee < piVar7;
          unaff_r7[1] = piVar14;
          if ((int *)0xffffffef < piVar7) goto LAB_0c8b1392;
          unaff_r7[2] = piVar7;
          unaff_r7[4] = (uint)(piVar7 + 4) & 0xfffffff0;
          iVar5 = FUN_0c689664((uint)(piVar7 + 4) & 0xfffffff0);
          uVar4 = unaff_r7[4];
          piVar14 = (int *)unaff_r7[1];
          piVar7 = (int *)unaff_r7[2];
          piVar14[4] = (int)piVar7;
          piVar14[5] = iVar5;
          piVar14[3] = uVar4 | 1;
        }
        unaff_r7[4] = piVar14;
        func_0x0c4c7d80(iVar5,unaff_r7[5],(int)piVar7 + 1);
        piVar14 = (int *)unaff_r7[4];
      }
      else {
        iVar5 = unaff_r10[-3];
        iVar6 = unaff_r10[-2];
        unaff_r8[5] = unaff_r10[-4];
        unaff_r8[6] = iVar5;
        unaff_r8[7] = iVar6;
      }
      piVar7 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar14 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar24 = fRam2013d29c;
    fVar26 = (float)(uRam2013d298 + 1);
    fVar25 = (float)unaff_r5 * fRam2013d29c;
    unaff_r8[1] = (int)unaff_r6;
    *unaff_r8 = 0;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      piVar14 = piRam2013d28c;
      if (unaff_r5 == (int *)0x0) {
        piVar14 = (int *)0x1;
        goto LAB_0c8af6a6;
      }
LAB_0c8af4cc:
      puVar10 = *(undefined4 **)((int)piVar14 + (int)unaff_r9);
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c8af4d6;
LAB_0c8af7b0:
      piVar8 = unaff_r8;
      *unaff_r8 = (int)piRam2013d294;
      piRam2013d294 = piVar8;
      *(undefined4 *)((int)piVar14 + (int)unaff_r9) = 0x2013d294;
      piVar14 = piRam2013d28c;
      if (*unaff_r8 != 0) {
        piVar7 = *(int **)(*unaff_r8 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar7 = (int *)((uint)piVar7 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar7) {
          piVar7 = (int *)((int)piVar7 - (int)unaff_r5 * ((uint)piVar7 / (uint)unaff_r5));
        }
        piRam2013d28c[(int)piVar7] = (int)unaff_r8;
        piVar7 = piVar14;
      }
    }
    else {
      piVar14 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
LAB_0c8af6a6:
      fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (unaff_r9 < piVar14) {
        unaff_r9 = piVar14;
      }
      if (unaff_r9 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d290) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c8afccc;
        }
        piVar7 = (int *)FUN_0c689664(8);
        if (piRam2013d28c != (int *)0x0) {
          unaff_r9 = (int *)0x2;
          piVar14 = piRam2013d28c;
          piRam2013d28c = piVar7;
          goto LAB_0c8af6ee;
        }
        piRam2013d28c = piVar7;
        *piVar7 = 0;
        unaff_r9 = (int *)0x2;
        piRam2013d290 = (int *)0x2;
LAB_0c8af708:
        iVar5 = 4;
        do {
          *(undefined4 *)((int)piRam2013d28c + iVar5) = 0;
          piVar7 = piRam2013d294;
          iVar5 = iVar5 + 4;
        } while ((int)unaff_r9 * 4 != iVar5);
        if (piRam2013d294 != (int *)0x0) {
          uVar4 = (int)unaff_r9 - 1;
          piVar14 = (int *)piRam2013d294[1];
          if ((uVar4 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9));
            }
            piRam2013d28c[(int)piVar14] = 0x2013d294;
            piVar8 = (int *)*piVar7;
joined_r0x0c8af740:
            piVar12 = piVar7;
            if (piVar8 != (int *)0x0) {
              do {
                piVar7 = piVar8;
                piVar21 = (int *)piVar7[1];
                if (unaff_r9 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)unaff_r9 * ((uint)piVar21 / (uint)unaff_r9))
                  ;
                }
                if (piVar21 != piVar14) {
                  if (piRam2013d28c[(int)piVar21] != 0) goto code_r0x0c8af750;
                  piRam2013d28c[(int)piVar21] = (int)piVar12;
                }
                piVar8 = (int *)*piVar7;
                piVar12 = piVar7;
                piVar14 = piVar21;
                if ((int *)*piVar7 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8af78a;
          }
LAB_0c8affd0:
          piVar7 = piRam2013d294;
          piRam2013d28c[(uint)piVar14 & uVar4] = 0x2013d294;
          uVar11 = (uint)piVar14 & uVar4;
          piVar14 = (int *)*piVar7;
          while (piVar8 = piVar14, piVar8 != (int *)0x0) {
            uVar15 = piVar8[1] & uVar4;
            if (uVar15 != uVar11) {
              if (piRam2013d28c[uVar15] == 0) {
                piRam2013d28c[uVar15] = (int)piVar7;
              }
              else {
                *piVar7 = *piVar8;
                *piVar8 = *(int *)piRam2013d28c[uVar15];
                *(int **)piRam2013d28c[uVar15] = piVar8;
                piVar8 = piVar7;
                uVar15 = uVar11;
              }
            }
            uVar11 = uVar15;
            piVar7 = piVar8;
            piVar14 = (int *)*piVar8;
          }
        }
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        if (piRam2013d290 < unaff_r9) {
          cVar23 = (int *)0x3fffffff < unaff_r9;
          unaff_r5 = piRam2013d290;
          if ((bool)cVar23) goto LAB_0c8b1392;
          piVar7 = (int *)FUN_0c689664((int)unaff_r9 << 2);
          bVar22 = piRam2013d28c != (int *)0x0;
          piVar14 = piRam2013d28c;
          piRam2013d28c = piVar7;
          if (bVar22) {
LAB_0c8af6ee:
            FUN_0c688864(piVar14,(int)piRam2013d290 << 2);
          }
          piRam2013d290 = unaff_r9;
          *piRam2013d28c = 0;
          if (unaff_r9 != (int *)0x1) goto LAB_0c8af708;
          piVar7 = piRam2013d294;
          if (piRam2013d294 != (int *)0x0) {
            uVar4 = 0;
            piVar14 = (int *)piRam2013d294[1];
            goto LAB_0c8affd0;
          }
        }
        else {
LAB_0c8afccc:
          unaff_r5 = piRam2013d290;
          if (unaff_r9 < piRam2013d290) {
            fVar24 = (float)FPRoundInt((float)uRam2013d298 / fRam2013d29c,0x20,1,0);
            piVar8 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
            piVar14 = unaff_r9;
            if ((piRam2013d290 < (int *)0x3) ||
               (((int)piRam2013d290 - 1U & (uint)piRam2013d290) != 0)) {
              piVar8 = (int *)FUN_0c14b6ec();
              if (unaff_r9 < piVar8) {
LAB_0c8afde6:
                piVar14 = piVar8;
                if (unaff_r5 <= piVar8) goto LAB_0c8af78a;
              }
              else {
LAB_0c8b015c:
                piVar8 = piRam2013d28c;
                if (unaff_r9 == (int *)0x0) {
                  if (piRam2013d28c == (int *)0x0) {
                    piVar14 = (int *)0x0;
                    piRam2013d28c = unaff_r9;
                  }
                  else {
                    piRam2013d28c = unaff_r9;
                    FUN_0c688864(piVar8,(int)piRam2013d290 << 2);
                    piVar14 = piRam2013d28c;
                  }
                  unaff_r5 = (int *)0x0;
                  unaff_r9 = (int *)((int)unaff_r6 << 2);
                  piRam2013d290 = (int *)0x0;
                  goto LAB_0c8af4cc;
                }
              }
LAB_0c8afd12:
              cVar23 = (int *)0x3fffffff < piVar14;
              if ((bool)cVar23) goto LAB_0c8b1392;
            }
            else {
              if ((int *)0x1 < piVar8) {
                piVar7 = (int *)(0x20 - LZCOUNT((int)piVar8 + -1));
                piVar8 = (int *)(1 << ((uint)piVar7 & 0xff));
                if (unaff_r9 < piVar8) goto LAB_0c8afde6;
                goto LAB_0c8afd12;
              }
              if (piVar8 <= unaff_r9) goto LAB_0c8b015c;
              piVar14 = (int *)0x1;
            }
            unaff_r7[5] = piVar14;
            piVar12 = (int *)FUN_0c689664((int)piVar14 * 4);
            piVar8 = piRam2013d290;
            piVar7 = piRam2013d28c;
            piVar21 = (int *)unaff_r7[5];
            bVar22 = piRam2013d28c != (int *)0x0;
            piRam2013d28c = piVar12;
            if (bVar22) {
              unaff_r7[5] = piVar21;
              FUN_0c688864(piVar7,(int)piVar8 << 2);
              piVar21 = (int *)unaff_r7[5];
            }
            uVar4 = 0;
            piRam2013d290 = piVar21;
            *piRam2013d28c = 0;
            if (piVar21 == (int *)0x1) {
              piVar7 = piRam2013d294;
              if (piRam2013d294 != (int *)0x0) {
                piVar14 = (int *)piRam2013d294[1];
LAB_0c8b1138:
                piVar7 = piRam2013d294;
                piRam2013d28c[(uint)piVar14 & uVar4] = 0x2013d294;
                uVar11 = (uint)piVar14 & uVar4;
                piVar14 = (int *)*piVar7;
                while (piVar8 = piVar14, piVar8 != (int *)0x0) {
                  uVar15 = piVar8[1] & uVar4;
                  if (uVar15 != uVar11) {
                    if (piRam2013d28c[uVar15] == 0) {
                      piRam2013d28c[uVar15] = (int)piVar7;
                    }
                    else {
                      *piVar7 = *piVar8;
                      *piVar8 = *(int *)piRam2013d28c[uVar15];
                      *(int **)piRam2013d28c[uVar15] = piVar8;
                      piVar8 = piVar7;
                      uVar15 = uVar11;
                    }
                  }
                  uVar11 = uVar15;
                  piVar7 = piVar8;
                  piVar14 = (int *)*piVar8;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)((int)piRam2013d28c + iVar5) = 0;
                piVar7 = piRam2013d294;
                iVar5 = iVar5 + 4;
              } while ((int)piVar14 * 4 - iVar5 != 0);
              if (piRam2013d294 != (int *)0x0) {
                uVar4 = (int)piVar21 - 1;
                piVar14 = (int *)piRam2013d294[1];
                if ((uVar4 & (uint)piVar21) == 0) goto LAB_0c8b1138;
                if (piVar21 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)piVar21 * ((uint)piVar14 / (uint)piVar21));
                }
                piRam2013d28c[(int)piVar14] = 0x2013d294;
                piVar8 = (int *)*piVar7;
                while (piVar12 = piVar8, piVar12 != (int *)0x0) {
                  piVar18 = (int *)piVar12[1];
                  if (piVar21 <= piVar18) {
                    piVar18 = (int *)((int)piVar18 - (int)piVar21 * ((uint)piVar18 / (uint)piVar21))
                    ;
                  }
                  if (piVar18 == piVar14) {
LAB_0c8afdd0:
                    piVar8 = (int *)*piVar12;
                    piVar14 = piVar18;
                    piVar7 = piVar12;
                  }
                  else {
                    if (piRam2013d28c[(int)piVar18] == 0) {
                      piRam2013d28c[(int)piVar18] = (int)piVar7;
                      goto LAB_0c8afdd0;
                    }
                    *piVar7 = *piVar12;
                    *piVar12 = *(int *)piRam2013d28c[(int)piVar18];
                    *(int **)piRam2013d28c[(int)piVar18] = piVar12;
                    piVar8 = (int *)*piVar7;
                  }
                }
              }
            }
          }
        }
      }
LAB_0c8af78a:
      unaff_r5 = piRam2013d290;
      piVar14 = piRam2013d28c;
      if (((int)piRam2013d290 - 1U & (uint)piRam2013d290) == 0) {
        unaff_r6 = (int *)((uint)unaff_r6 & (int)piRam2013d290 - 1U);
LAB_0c8afa7e:
        unaff_r9 = (int *)((int)unaff_r6 << 2);
        goto LAB_0c8af4cc;
      }
      if (unaff_r6 < piRam2013d290) goto LAB_0c8afa7e;
      iVar5 = (int)unaff_r6 - (int)piRam2013d290 * ((uint)unaff_r6 / (uint)piRam2013d290);
      unaff_r9 = (int *)(iVar5 * 4);
      puVar10 = (undefined4 *)piRam2013d28c[iVar5];
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c8af7b0;
LAB_0c8af4d6:
      piVar7 = (int *)*puVar10;
      *unaff_r8 = (int)piVar7;
      *puVar10 = unaff_r8;
    }
    uRam2013d298 = uRam2013d298 + 1;
    bVar22 = unaff_r10 != unaff_r7 + 0x4a;
    unaff_r10 = unaff_r10 + 7;
  } while (bVar22);
  goto LAB_0c8af2c0;
LAB_0c8af2b4:
  bVar22 = unaff_r10 == unaff_r7 + 0x4a;
  unaff_r10 = unaff_r10 + 7;
  if (bVar22) goto LAB_0c8af2c0;
  goto LAB_0c8af22a;
code_r0x0c8af750:
  *piVar12 = *piVar7;
  *piVar7 = *(int *)piRam2013d28c[(int)piVar21];
  *(int **)piRam2013d28c[(int)piVar21] = piVar7;
  piVar8 = (int *)*piVar12;
  piVar7 = piVar12;
  goto joined_r0x0c8af740;
LAB_0c8af2c0:
  bVar1 = *(byte *)(unaff_r7 + 0x46);
  unaff_r6 = (int *)unaff_r7[3];
joined_r0x0c8af0fc:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x48],unaff_r7[0x46] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x3f);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x3f);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x41],unaff_r7[0x3f] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x38);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x38);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x3a],unaff_r7[0x38] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x31);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x31);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x33],unaff_r7[0x31] & 0xfffffffe);
  }
  uVar3 = uRam2cdb3314;
  uVar17 = uRam2cdb3310;
  uVar16 = uRam2cdb330c;
  unaff_r7[0xf] = uRam2cdb3308;
  unaff_r7[0x10] = uVar16;
  unaff_r7[0x11] = uVar17;
  unaff_r7[0x12] = uVar3;
  uVar3 = uRam2cdb3324;
  uVar17 = uRam2cdb3320;
  uVar16 = uRam2cdb331c;
  unaff_r7[0x13] = uRam2cdb3318;
  unaff_r7[0x14] = uVar16;
  unaff_r7[0x15] = uVar17;
  unaff_r7[0x16] = uVar3;
  uVar16 = uRam2cdb332c;
  unaff_r4 = (int *)0x2013d278;
  unaff_r7[0x17] = uRam2cdb3328;
  unaff_r7[0x18] = uVar16;
  iVar5 = iRam2013d27c;
  if (iRam2013d27c != 0) {
    iVar6 = 0;
    do {
      *(undefined4 *)(iRam2013d278 + iVar6 * 4) = 0;
      unaff_r8 = piRam2013d280;
      iVar6 = iVar6 + 1;
    } while (iVar5 != iVar6);
    piRam2013d280 = (int *)0x0;
    uRam2013d284 = 0;
    if (unaff_r8 != (int *)0x0) {
      *unaff_r7 = unaff_r6;
      unaff_s16 = 0.0;
      unaff_r9 = unaff_r7 + 0x11;
      goto LAB_0c8af340;
    }
  }
  piVar14 = unaff_r7 + 0xf;
LAB_0c8af4fc:
  unaff_r7[4] = unaff_r6;
  unaff_r8 = piVar14;
  piVar14 = piVar14 + 2;
LAB_0c8af506:
  do {
    unaff_r9 = piVar14;
    piVar7 = (int *)unaff_r4[1];
    unaff_r5 = (int *)(uint)*(ushort *)(unaff_r9 + -2);
    unaff_r10 = unaff_r9;
    if (piVar7 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      uVar4 = (int)piVar7 - 1;
      if (((uint)piVar7 & uVar4) == 0) {
        piVar14 = (int *)((uint)unaff_r5 & uVar4);
      }
      else {
        piVar14 = unaff_r5;
        if (piVar7 <= unaff_r5) {
          piVar14 = (int *)((int)unaff_r5 - (int)piVar7 * ((uint)unaff_r5 / (uint)piVar7));
        }
      }
      iVar5 = (int)piVar14 << 2;
      piVar8 = *(int **)(*unaff_r4 + (int)piVar14 * 4);
      if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
        if (((uint)piVar7 & uVar4) == 0) {
          do {
            while (unaff_r5 != (int *)piVar8[1]) {
              if ((piVar14 != (int *)(uVar4 & (uint)piVar8[1])) ||
                 (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c8af606;
            }
            if ((int *)(uint)*(ushort *)(piVar8 + 2) == unaff_r5) goto LAB_0c8af560;
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
        else {
          do {
            piVar12 = (int *)piVar8[1];
            if (unaff_r5 == piVar12) {
              if ((int *)(uint)*(ushort *)(piVar8 + 2) == unaff_r5) goto LAB_0c8af560;
            }
            else {
              if (piVar7 <= piVar12) {
                piVar12 = (int *)((int)piVar12 - (int)piVar7 * ((uint)piVar12 / (uint)piVar7));
              }
              if (piVar14 != piVar12) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
      }
    }
LAB_0c8af606:
    unaff_r7[5] = piVar7;
    unaff_r8 = (int *)FUN_0c689664(0x10);
    piVar7 = (int *)unaff_r7[5];
    if (unaff_r8 + 2 != (int *)0x0) {
      iVar6 = unaff_r9[-1];
      unaff_r8[2] = unaff_r9[-2];
      unaff_r8[3] = iVar6;
    }
    fVar24 = (float)unaff_r4[4];
    fVar26 = (float)(unaff_r4[3] + 1);
    fVar25 = (float)piVar7 * fVar24;
    unaff_r8[1] = (int)unaff_r5;
    *unaff_r8 = 0;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      if (piVar7 == (int *)0x0) {
        piVar14 = (int *)0x1;
        goto LAB_0c8af7ea;
      }
      iVar6 = *unaff_r4;
LAB_0c8af658:
      puVar10 = *(undefined4 **)(iVar6 + iVar5);
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c8af660;
LAB_0c8af8ee:
      iVar13 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *unaff_r8 = iVar13;
      *(undefined4 *)(iVar6 + iVar5) = 0x2013d280;
      if (*unaff_r8 != 0) {
        piVar14 = *(int **)(*unaff_r8 + 4);
        if (((uint)piVar7 & (int)piVar7 - 1U) == 0) {
          piVar14 = (int *)((uint)piVar14 & (int)piVar7 - 1U);
        }
        else if (piVar7 <= piVar14) {
          piVar14 = (int *)((int)piVar14 - (int)piVar7 * ((uint)piVar14 / (uint)piVar7));
        }
        piVar7 = (int *)*unaff_r4;
        piVar7[(int)piVar14] = (int)unaff_r8;
      }
    }
    else {
      piVar14 = (int *)((int)piVar7 * 2);
      if (piVar7 < (int *)0x3) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
      else if (((int)piVar7 - 1U & (uint)piVar7) != 0) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
LAB_0c8af7ea:
      fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
      unaff_r6 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (unaff_r6 < piVar14) {
        unaff_r6 = piVar14;
      }
      if (unaff_r6 == (int *)0x1) {
        piVar7 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar7) {
          unaff_r6 = (int *)0x2;
          goto LAB_0c8afbb8;
        }
        puVar10 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *unaff_r4;
        *unaff_r4 = (int)puVar10;
        if (iVar5 != 0) {
          unaff_r6 = (int *)0x2;
          goto LAB_0c8af82e;
        }
        unaff_r6 = (int *)0x2;
        *puVar10 = 0;
        unaff_r4[1] = 2;
LAB_0c8af844:
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while ((int)unaff_r6 * 4 - iVar5 != 0);
        piVar7 = (int *)unaff_r4[2];
        if (piVar7 != (int *)0x0) {
          uVar4 = (int)unaff_r6 - 1;
          piVar14 = (int *)piVar7[1];
          if ((uVar4 & (uint)unaff_r6) != 0) {
            if (unaff_r6 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)unaff_r6 * ((uint)piVar14 / (uint)unaff_r6));
            }
            *(undefined4 *)(*unaff_r4 + (int)piVar14 * 4) = 0x2013d280;
            piVar8 = (int *)*piVar7;
joined_r0x0c8af87a:
            if (piVar8 != (int *)0x0) {
              do {
                piVar12 = piVar8;
                piVar8 = (int *)piVar12[1];
                if (unaff_r6 <= piVar8) {
                  piVar8 = (int *)((int)piVar8 - (int)unaff_r6 * ((uint)piVar8 / (uint)unaff_r6));
                }
                if (piVar8 != piVar14) {
                  if (*(int *)(*unaff_r4 + (int)piVar8 * 4) != 0) goto code_r0x0c8af890;
                  *(int **)(*unaff_r4 + (int)piVar8 * 4) = piVar7;
                }
                piVar14 = piVar8;
                piVar8 = (int *)*piVar12;
                piVar7 = piVar12;
                if ((int *)*piVar12 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8af8ca;
          }
LAB_0c8afefa:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar14 & uVar4) * 4) = 0x2013d280;
          uVar11 = (uint)piVar14 & uVar4;
          piVar14 = (int *)*piVar7;
          while (piVar8 = piVar14, piVar8 != (int *)0x0) {
            uVar15 = piVar8[1] & uVar4;
            if (uVar15 != uVar11) {
              if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar15 * 4) = piVar7;
              }
              else {
                *piVar7 = *piVar8;
                *piVar8 = **(int **)(*unaff_r4 + uVar15 * 4);
                **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar8;
                piVar8 = piVar7;
                uVar15 = uVar11;
              }
            }
            uVar11 = uVar15;
            piVar7 = piVar8;
            piVar14 = (int *)*piVar8;
          }
        }
LAB_0c8af8ca:
        piVar7 = (int *)unaff_r4[1];
      }
      else {
        if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
          unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
        }
        piVar7 = (int *)unaff_r4[1];
        if (piVar7 < unaff_r6) {
          cVar23 = (int *)0x3fffffff < unaff_r6;
          if ((bool)cVar23) goto LAB_0c8b1392;
          puVar10 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
          iVar5 = *unaff_r4;
          *unaff_r4 = (int)puVar10;
          if (iVar5 != 0) {
LAB_0c8af82e:
            FUN_0c688864(iVar5,unaff_r4[1] << 2);
            puVar10 = (undefined4 *)*unaff_r4;
          }
          unaff_r4[1] = (int)unaff_r6;
          *puVar10 = 0;
          if (unaff_r6 != (int *)0x1) goto LAB_0c8af844;
          piVar7 = (int *)unaff_r4[2];
          if (piVar7 != (int *)0x0) {
            uVar4 = 0;
            piVar14 = (int *)piVar7[1];
            goto LAB_0c8afefa;
          }
          goto LAB_0c8af8ca;
        }
LAB_0c8afbb8:
        if (unaff_r6 < piVar7) {
          fVar24 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar8 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          piVar14 = unaff_r6;
          if ((piVar7 < (int *)0x3) || (((int)piVar7 - 1U & (uint)piVar7) != 0)) {
            unaff_r7[5] = piVar7;
            piVar8 = (int *)FUN_0c14b6ec();
            if (unaff_r6 < piVar8) {
              piVar7 = (int *)unaff_r7[5];
LAB_0c8afbf6:
              piVar14 = piVar8;
              if (piVar7 <= piVar8) goto LAB_0c8af8ca;
            }
            else {
LAB_0c8b010e:
              if (unaff_r6 == (int *)0x0) {
                iVar5 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar5 == 0) {
                  unaff_r4[1] = 0;
                  iVar6 = 0;
                }
                else {
                  FUN_0c688864(iVar5,unaff_r4[1] << 2);
                  iVar6 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar7 = (int *)0x0;
                iVar5 = (int)unaff_r5 << 2;
                goto LAB_0c8af658;
              }
            }
LAB_0c8afbfc:
            cVar23 = (int *)0x3fffffff < piVar14;
            if ((bool)cVar23) goto LAB_0c8b1392;
          }
          else {
            if ((int *)0x1 < piVar8) {
              piVar8 = (int *)(1 << (0x20U - LZCOUNT((int)piVar8 + -1) & 0xff));
              if (unaff_r6 < piVar8) goto LAB_0c8afbf6;
              goto LAB_0c8afbfc;
            }
            if (piVar8 <= unaff_r6) goto LAB_0c8b010e;
            piVar14 = (int *)0x1;
          }
          unaff_r7[5] = piVar14;
          puVar10 = (undefined4 *)FUN_0c689664((int)piVar14 * 4);
          iVar5 = *unaff_r4;
          uVar4 = unaff_r7[5];
          *unaff_r4 = (int)puVar10;
          if (iVar5 == 0) {
            unaff_r4[1] = uVar4;
          }
          else {
            iVar6 = unaff_r4[1];
            unaff_r7[5] = uVar4;
            FUN_0c688864(iVar5,iVar6 << 2);
            uVar4 = unaff_r7[5];
            puVar10 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar4;
          }
          *puVar10 = 0;
          if (uVar4 == 1) {
            piVar7 = (int *)unaff_r4[2];
            if (piVar7 != (int *)0x0) {
              uVar15 = 0;
              uVar11 = piVar7[1];
LAB_0c8b11ac:
              uVar11 = uVar11 & uVar15;
              *(undefined4 *)(*unaff_r4 + uVar11 * 4) = 0x2013d280;
              piVar14 = (int *)*piVar7;
joined_r0x0c8b11bc:
              if (piVar14 != (int *)0x0) {
                do {
                  uVar4 = uVar15 & piVar14[1];
                  if (uVar4 != uVar11) {
                    if (*(int *)(*unaff_r4 + uVar4 * 4) != 0) goto code_r0x0c8b11ca;
                    *(int **)(*unaff_r4 + uVar4 * 4) = piVar7;
                  }
                  piVar8 = (int *)*piVar14;
                  piVar7 = piVar14;
                  uVar11 = uVar4;
                  piVar14 = piVar8;
                  if (piVar8 == (int *)0x0) break;
                } while( true );
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)piVar14 * 4 - iVar5 != 0);
            piVar7 = (int *)unaff_r4[2];
            if (piVar7 != (int *)0x0) {
              uVar15 = uVar4 - 1;
              uVar11 = piVar7[1];
              if ((uVar15 & uVar4) == 0) goto LAB_0c8b11ac;
              if (uVar4 <= uVar11) {
                uVar11 = uVar11 - uVar4 * (uVar11 / uVar4);
              }
              *(undefined4 *)(*unaff_r4 + uVar11 * 4) = 0x2013d280;
              for (piVar14 = (int *)*piVar7; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
                uVar15 = piVar14[1];
                if (uVar4 <= uVar15) {
                  uVar15 = uVar15 - uVar4 * (uVar15 / uVar4);
                }
                if (uVar15 != uVar11) {
                  if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar15 * 4) = piVar7;
                  }
                  else {
                    *piVar7 = *piVar14;
                    *piVar14 = **(undefined4 **)(*unaff_r4 + uVar15 * 4);
                    **(int **)(*unaff_r4 + uVar15 * 4) = (int)piVar14;
                    piVar14 = piVar7;
                    uVar15 = uVar11;
                  }
                }
                piVar7 = piVar14;
                uVar11 = uVar15;
              }
            }
          }
          goto LAB_0c8af8ca;
        }
      }
      iVar6 = *unaff_r4;
      if (((int)piVar7 - 1U & (uint)piVar7) == 0) {
        unaff_r5 = (int *)((uint)unaff_r5 & (int)piVar7 - 1U);
LAB_0c8afa78:
        iVar5 = (int)unaff_r5 << 2;
        goto LAB_0c8af658;
      }
      if (unaff_r5 < piVar7) goto LAB_0c8afa78;
      iVar5 = ((int)unaff_r5 - (int)piVar7 * ((uint)unaff_r5 / (uint)piVar7)) * 4;
      puVar10 = *(undefined4 **)(iVar6 + iVar5);
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c8af8ee;
LAB_0c8af660:
      piVar7 = (int *)*puVar10;
      *unaff_r8 = (int)piVar7;
      *puVar10 = unaff_r8;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    piVar14 = unaff_r9 + 2;
  } while (unaff_r9 != unaff_r7 + 0x19);
  goto LAB_0c8af56c;
LAB_0c8af560:
  piVar14 = unaff_r9 + 2;
  if (unaff_r9 == unaff_r7 + 0x19) goto LAB_0c8af56c;
  goto LAB_0c8af506;
code_r0x0c8af890:
  *piVar7 = *piVar12;
  *piVar12 = **(int **)(*unaff_r4 + (int)piVar8 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar8 * 4) = piVar12;
  piVar8 = (int *)*piVar7;
  goto joined_r0x0c8af87a;
code_r0x0c8b11ca:
  *piVar7 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + uVar4 * 4);
  **(undefined4 **)(*unaff_r4 + uVar4 * 4) = piVar14;
  piVar14 = (int *)*piVar7;
  goto joined_r0x0c8b11bc;
code_r0x0c8af3d8:
  unaff_r6 = (int *)*unaff_r7;
  do {
    piVar12 = (int *)*unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = piVar12;
    piVar7 = piVar8;
    unaff_r10 = unaff_r9;
  } while (piVar12 != (int *)0x0);
joined_r0x0c8b05a8:
  piVar8 = piVar14;
  unaff_r5 = piRam2013d270;
  unaff_r9 = piRam2013d274;
  if (piVar14 != unaff_r7 + 0x19) goto LAB_0c8af4fc;
  goto joined_r0x0c8af574;
LAB_0c8af3ae:
  piVar12 = (int *)*piVar12;
  if (piVar12 == (int *)0x0) {
LAB_0c8b05b6:
    uVar11 = unaff_r7[3];
    unaff_r8 = (int *)unaff_r7[4];
    goto LAB_0c8b05c0;
  }
  goto LAB_0c8af3b6;
LAB_0c8b08e8:
  piVar8 = (int *)0x2;
LAB_0c8b08ec:
  if (unaff_r5 <= piVar8) goto LAB_0c8b055e;
LAB_0c8b061e:
  fVar24 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar14 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
  if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
    piVar14 = (int *)FUN_0c14b6ec();
    if (piVar8 < piVar14) {
LAB_0c8b0b16:
      piVar8 = piVar14;
      if (unaff_r5 <= piVar14) goto LAB_0c8b055c;
LAB_0c8b0b1c:
      cVar23 = (int *)0x3fffffff < piVar8;
      if (!(bool)cVar23) goto LAB_0c8b0b24;
      goto LAB_0c8b1392;
    }
LAB_0c8b0654:
    if (piVar8 != (int *)0x0) goto LAB_0c8b0b1c;
    iVar5 = *unaff_r4;
    *unaff_r4 = 0;
    if (iVar5 == 0) {
      unaff_r4[1] = 0;
      iVar5 = 0;
    }
    else {
      FUN_0c688864(iVar5,unaff_r4[1] << 2);
      iVar5 = *unaff_r4;
      unaff_r4[1] = 0;
    }
    unaff_r5 = (int *)0x0;
    uVar11 = 0xffffffff;
    piVar7 = (int *)unaff_r8[1];
LAB_0c8b0682:
    piVar7 = (int *)((uint)piVar7 & uVar11);
    puVar10 = *(undefined4 **)(iVar5 + (int)piVar7 * 4);
    uVar4 = 0;
    piVar14 = unaff_r9;
    unaff_r9 = unaff_r10;
    goto joined_r0x0c8b0584;
  }
  if ((int *)0x1 < piVar14) {
    piVar7 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
    piVar14 = (int *)(1 << ((uint)piVar7 & 0xff));
    if (piVar8 < piVar14) goto LAB_0c8b0b16;
    goto LAB_0c8b0b1c;
  }
  if (piVar14 <= piVar8) goto LAB_0c8b0654;
  piVar8 = (int *)0x1;
LAB_0c8b0b24:
  unaff_r7[5] = piVar8;
  puVar10 = (undefined4 *)FUN_0c689664((int)piVar8 * 4);
  iVar5 = *unaff_r4;
  uVar15 = unaff_r7[5];
  *unaff_r4 = (int)puVar10;
  if (iVar5 == 0) {
    unaff_r4[1] = uVar15;
  }
  else {
    iVar6 = unaff_r4[1];
    unaff_r7[5] = uVar15;
    FUN_0c688864(iVar5,iVar6 << 2);
    uVar15 = unaff_r7[5];
    puVar10 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = uVar15;
  }
  uVar11 = 0;
  *puVar10 = 0;
  if (uVar15 == 1) {
    piVar7 = (int *)unaff_r4[2];
    if (piVar7 != (int *)0x0) goto LAB_0c8b129c;
    goto LAB_0c8b055c;
  }
  iVar5 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while ((int)piVar8 * 4 - iVar5 != 0);
  piVar7 = (int *)unaff_r4[2];
  if (piVar7 == (int *)0x0) goto LAB_0c8b055c;
  uVar11 = uVar15 - 1;
  uVar4 = piVar7[1];
  if ((uVar11 & uVar15) != 0) {
    if (uVar15 <= uVar4) {
      uVar4 = uVar4 - uVar15 * (uVar4 / uVar15);
    }
    *(undefined4 *)(*unaff_r4 + uVar4 * 4) = 0x2013d280;
    for (piVar14 = (int *)*piVar7; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
      uVar11 = piVar14[1];
      if (uVar15 <= uVar11) {
        uVar11 = uVar11 - uVar15 * (uVar11 / uVar15);
      }
      if (uVar11 != uVar4) {
        if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar11 * 4) = piVar7;
        }
        else {
          *piVar7 = *piVar14;
          *piVar14 = **(int **)(*unaff_r4 + uVar11 * 4);
          **(undefined4 **)(*unaff_r4 + uVar11 * 4) = piVar14;
          piVar14 = piVar7;
          uVar11 = uVar4;
        }
      }
      piVar7 = piVar14;
      uVar4 = uVar11;
    }
    goto LAB_0c8b055c;
  }
  goto LAB_0c8b129e;
LAB_0c8b1418:
  FUN_0c688864(piVar14,0x24);
  piVar14 = piVar7;
  do {
    if (piVar14 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar5 != 0) {
        FUN_0c688864(iVar5,uVar4 << 2);
      }
      return;
    }
    piVar7 = (int *)*piVar14;
    if (-1 < (int)((uint)*(byte *)(piVar14 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    FUN_0c688864(piVar14[7],piVar14[5] & 0xfffffffe);
    FUN_0c688864(piVar14,0x24);
    piVar14 = piVar7;
  } while( true );
LAB_0c8af56c:
  unaff_r6 = (int *)unaff_r7[4];
  piVar14 = unaff_r8;
  piVar8 = unaff_r9 + 2;
  unaff_r5 = piRam2013d270;
  unaff_r9 = piRam2013d274;
joined_r0x0c8af574:
  piRam2013d270 = unaff_r5;
  piRam2013d274 = unaff_r9;
  if (iRam2013d26c << 0x1f < 0) {
    unaff_r4 = (int *)0x2013d26c;
    if (unaff_r5 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)unaff_r5 << 1);
      iVar5 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar23 = (int *)0xffffffee < unaff_r5;
      unaff_r8 = piVar14;
      if ((int *)0xffffffef < unaff_r5) goto LAB_0c8b1392;
      iVar5 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      unaff_r7[0x2e] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x2f] = unaff_r5;
      unaff_r7[0x30] = iVar5;
    }
    func_0x0c4c7d80(iVar5,unaff_r9,(int)unaff_r5 + 1);
  }
  else {
    *unaff_r6 = iRam2013d26c;
    unaff_r6[1] = (int)unaff_r5;
    unaff_r6[2] = (int)unaff_r9;
    unaff_r9 = piVar8;
  }
  unaff_r4 = (int *)0x2013d26c;
  uVar16 = FUN_0c8cb898();
  FUN_0c8ad4cc(unaff_r6,0x2013d2a0,uVar16);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
  }
  piVar8 = piRam2013d274;
  piVar14 = piRam2013d270;
  piVar7 = (int *)(iRam2013d26c << 0x1f);
  if ((int)piVar7 < 0) {
    if (piRam2013d270 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)piRam2013d270 << 1);
      iVar5 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar23 = (int *)0xffffffee < piRam2013d270;
      unaff_r5 = piRam2013d270;
      unaff_r8 = piRam2013d274;
      if ((int *)0xffffffef < piRam2013d270) {
LAB_0c8b1392:
        uVar11 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar14 = piRam0000001b;
        uVar4 = uRam00000017;
        iVar5 = iRam00000013;
        if (cVar23 != '\0') {
LAB_0c8b129c:
          uVar4 = piVar7[1];
LAB_0c8b129e:
          *(undefined4 *)(*unaff_r4 + (uVar4 & uVar11) * 4) = 0x2013d280;
          uVar4 = uVar4 & uVar11;
          piVar14 = (int *)*piVar7;
          while (piVar8 = piVar14, piVar8 != (int *)0x0) {
            uVar15 = piVar8[1] & uVar11;
            if (uVar15 != uVar4) {
              if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar15 * 4) = piVar7;
              }
              else {
                *piVar7 = *piVar8;
                *piVar8 = **(int **)(*unaff_r4 + uVar15 * 4);
                **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar8;
                piVar8 = piVar7;
                uVar15 = uVar4;
              }
            }
            uVar4 = uVar15;
            piVar7 = piVar8;
            piVar14 = (int *)*piVar8;
          }
LAB_0c8b055c:
          do {
            unaff_r5 = (int *)unaff_r4[1];
LAB_0c8b055e:
            uVar11 = (int)unaff_r5 - 1;
            piVar7 = (int *)unaff_r8[1];
            iVar5 = *unaff_r4;
            uVar4 = (uint)unaff_r5 & uVar11;
LAB_0c8b056c:
            if (uVar4 == 0) goto LAB_0c8b0682;
            if (unaff_r5 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)unaff_r5 * ((uint)piVar7 / (uint)unaff_r5));
            }
            puVar10 = *(undefined4 **)(iVar5 + (int)piVar7 * 4);
            piVar14 = unaff_r9;
            unaff_r9 = unaff_r10;
joined_r0x0c8b0584:
            if (puVar10 == (undefined4 *)0x0) {
              *unaff_r8 = *(int *)((int)unaff_r4 + 8);
              *(int **)((int)unaff_r4 + 8) = unaff_r8;
              *(undefined4 *)(*unaff_r4 + (int)piVar7 * 4) = 0x2013d280;
              if (*unaff_r8 != 0) {
                piVar8 = *(int **)(*unaff_r8 + 4);
                if (uVar4 == 0) {
                  piVar8 = (int *)((uint)piVar8 & uVar11);
                }
                else if (unaff_r5 <= piVar8) {
                  piVar8 = (int *)((int)piVar8 - (int)unaff_r5 * ((uint)piVar8 / (uint)unaff_r5));
                }
                piVar7 = (int *)*unaff_r4;
                piVar7[(int)piVar8] = (int)unaff_r8;
              }
            }
            else {
              piVar7 = (int *)*puVar10;
              *unaff_r8 = (int)piVar7;
              *puVar10 = unaff_r8;
            }
            *(int *)((int)unaff_r4 + 0xc) = *(int *)((int)unaff_r4 + 0xc) + 1;
            unaff_r8 = unaff_r6;
            piVar8 = piVar7;
joined_r0x0c8af3c8:
            if (unaff_r8 == (int *)0x0) {
              unaff_r6 = (int *)*unaff_r7;
              piVar7 = piVar8;
              unaff_r10 = unaff_r9;
              goto joined_r0x0c8b05a8;
            }
            unaff_r9 = unaff_r9 + 2;
            if (unaff_r7 + 0x1b == unaff_r9) goto code_r0x0c8af3d8;
LAB_0c8af340:
            uVar2 = *(ushort *)(unaff_r9 + -2);
            iVar5 = unaff_r9[-1];
            puVar19 = (ushort *)(unaff_r8 + 2);
            *(ushort *)(unaff_r8 + 2) = uVar2;
            unaff_r8[3] = iVar5;
            piVar7 = (int *)(uint)uVar2;
            unaff_r6 = (int *)*unaff_r8;
            unaff_r8[1] = (int)piVar7;
            unaff_r5 = (int *)unaff_r4[1];
            unaff_r10 = unaff_r9;
            if (unaff_r5 == (int *)0x0) {
              fVar24 = (float)unaff_r4[4];
              fVar25 = (float)(unaff_r4[3] + 1);
              if ((int)((uint)(fVar24 * unaff_s16 < fVar25) << 0x1f) < 0) {
                piVar8 = (int *)0x0;
                goto LAB_0c8b093c;
              }
              piVar14 = (int *)0x1;
              goto LAB_0c8b0466;
            }
            uVar11 = (int)unaff_r5 - 1;
            uVar4 = (uint)unaff_r5 & uVar11;
            unaff_r7[5] = uVar11;
            if (uVar4 == 0) {
              iVar5 = *unaff_r4;
              piVar21 = (int *)((uint)piVar7 & uVar11);
              piVar12 = *(int **)(iVar5 + (int)piVar21 * 4);
              if (piVar12 != (int *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
              fVar24 = (float)unaff_r4[4];
              fVar25 = (float)(unaff_r4[3] + 1);
              if (-1 < (int)((uint)((float)unaff_r5 * fVar24 < fVar25) << 0x1f)) goto LAB_0c8b056c;
              goto LAB_0c8b05e6;
            }
            piVar21 = piVar7;
            if (unaff_r5 <= piVar7) {
              piVar21 = (int *)((int)piVar7 - (int)unaff_r5 * ((uint)piVar7 / (uint)unaff_r5));
            }
            iVar5 = *unaff_r4;
            piVar12 = *(int **)(iVar5 + (int)piVar21 * 4);
            if (piVar12 == (int *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
            piVar12 = (int *)*piVar12;
            if (piVar12 == (int *)0x0) goto LAB_0c8b09a2;
            unaff_r7[3] = uVar11;
            unaff_r7[4] = unaff_r8;
            unaff_r8 = unaff_r6;
            piVar14 = unaff_r9;
            if (uVar4 != 0) {
LAB_0c8af3b6:
              piVar8 = (int *)piVar12[1];
              if (piVar7 != piVar8) {
                if (unaff_r5 <= piVar8) {
                  piVar8 = (int *)((int)piVar8 - (int)unaff_r5 * ((uint)piVar8 / (uint)unaff_r5));
                }
                if (piVar21 == piVar8) goto LAB_0c8af3ae;
                goto LAB_0c8b05b6;
              }
              piVar8 = (int *)(uint)*(ushort *)(piVar12 + 2);
              if ((int *)(uint)*puVar19 != (int *)(uint)*(ushort *)(piVar12 + 2)) goto LAB_0c8af3ae;
              goto joined_r0x0c8af3c8;
            }
            unaff_r7[1] = iVar5;
            unaff_r7[2] = 0;
            do {
              if (piVar7 != (int *)piVar12[1]) {
                if (piVar21 == (int *)(unaff_r7[5] & (uint)piVar12[1])) {
                  piVar12 = (int *)*piVar12;
                  goto joined_r0x0c8b0ae4;
                }
                break;
              }
              piVar8 = piVar7;
              if (*(ushort *)(piVar12 + 2) == *puVar19) goto joined_r0x0c8af3c8;
              piVar12 = (int *)*piVar12;
joined_r0x0c8b0ae4:
            } while (piVar12 != (int *)0x0);
            uVar11 = unaff_r7[3];
            unaff_r8 = (int *)unaff_r7[4];
            iVar5 = unaff_r7[1];
            uVar4 = unaff_r7[2];
LAB_0c8b05c0:
            fVar24 = (float)unaff_r4[4];
            fVar25 = (float)(unaff_r4[3] + 1);
            fVar26 = (float)unaff_r5 * fVar24;
            if (fVar25 == fVar26 || fVar25 < fVar26 != (NAN(fVar25) || NAN(fVar26)))
            goto LAB_0c8b056c;
LAB_0c8b05e6:
            piVar8 = (int *)((int)unaff_r5 * 2);
            if ((int *)0x2 < unaff_r5) {
              fVar24 = (float)FPRoundInt(fVar25 / fVar24,0x20,1,0);
              piVar14 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
              if ((unaff_r7[5] & (uint)unaff_r5) != 0) {
                piVar8 = (int *)((int)piVar8 + 1);
              }
              if (piVar8 < piVar14) {
                piVar8 = piVar14;
              }
              if (piVar8 == (int *)0x1) {
                piVar8 = (int *)0x2;
                goto LAB_0c8b061e;
              }
LAB_0c8b0484:
              if (((int)piVar8 - 1U & (uint)piVar8) != 0) {
                piVar8 = (int *)FUN_0c14b6ec(piVar8);
                unaff_r5 = (int *)unaff_r4[1];
              }
              if (piVar8 <= unaff_r5) goto LAB_0c8b08ec;
              cVar23 = (int *)0x3fffffff < piVar8;
              if ((bool)cVar23) goto LAB_0c8b1392;
              puVar10 = (undefined4 *)FUN_0c689664((int)piVar8 << 2);
              iVar5 = *unaff_r4;
              *unaff_r4 = (int)puVar10;
              if (iVar5 != 0) {
LAB_0c8b04ae:
                FUN_0c688864(iVar5,unaff_r4[1] << 2);
                puVar10 = (undefined4 *)*unaff_r4;
              }
              uVar4 = 0;
              unaff_r4[1] = (int)piVar8;
              *puVar10 = 0;
              if (piVar8 != (int *)0x1) goto LAB_0c8b04c8;
              piVar7 = (int *)unaff_r4[2];
              if (piVar7 == (int *)0x0) goto LAB_0c8b055c;
              piVar14 = (int *)piVar7[1];
LAB_0c8b0dd8:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar14 & uVar4) * 4) = 0x2013d280;
              uVar11 = (uint)piVar14 & uVar4;
              piVar14 = (int *)*piVar7;
joined_r0x0c8b0dea:
              do {
                piVar8 = piVar14;
                if (piVar8 == (int *)0x0) goto LAB_0c8b055c;
                uVar15 = piVar8[1] & uVar4;
                if (uVar15 != uVar11) {
                  if (*(int *)(*unaff_r4 + uVar15 * 4) != 0) {
                    *piVar7 = *piVar8;
                    *piVar8 = **(int **)(*unaff_r4 + uVar15 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar8;
                    piVar14 = (int *)*piVar7;
                    goto joined_r0x0c8b0dea;
                  }
                  *(int **)(*unaff_r4 + uVar15 * 4) = piVar7;
                }
                uVar11 = uVar15;
                piVar14 = (int *)*piVar8;
                piVar7 = piVar8;
              } while( true );
            }
LAB_0c8b093c:
            piVar14 = (int *)((int)piVar8 + 1);
LAB_0c8b0466:
            fVar24 = (float)FPRoundInt(fVar25 / fVar24,0x20,1,0);
            piVar8 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
            if (piVar8 < piVar14) {
              piVar8 = piVar14;
            }
            if (piVar8 != (int *)0x1) goto LAB_0c8b0484;
            if ((int *)0x1 < unaff_r5) goto LAB_0c8b08e8;
            puVar10 = (undefined4 *)FUN_0c689664(8);
            iVar5 = *unaff_r4;
            *unaff_r4 = (int)puVar10;
            if (iVar5 != 0) {
              piVar8 = (int *)0x2;
              goto LAB_0c8b04ae;
            }
            *puVar10 = 0;
            piVar8 = (int *)0x2;
            unaff_r4[1] = 2;
LAB_0c8b04c8:
            iVar5 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while (iVar5 != (int)piVar8 * 4);
            piVar7 = (int *)unaff_r4[2];
            if (piVar7 != (int *)0x0) {
              uVar4 = (int)piVar8 - 1;
              piVar14 = (int *)piVar7[1];
              if ((uVar4 & (uint)piVar8) == 0) goto LAB_0c8b0dd8;
              if (piVar8 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar8 * ((uint)piVar14 / (uint)piVar8));
              }
              *(undefined4 *)(*unaff_r4 + (int)piVar14 * 4) = 0x2013d280;
              piVar12 = (int *)*piVar7;
              while (piVar12 != (int *)0x0) {
                piVar21 = (int *)piVar12[1];
                if (piVar8 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar8 * ((uint)piVar21 / (uint)piVar8));
                }
                if (piVar21 == piVar14) {
LAB_0c8b0554:
                  piVar7 = piVar12;
                  piVar12 = (int *)*piVar12;
                  piVar14 = piVar21;
                }
                else {
                  if (*(int *)(*unaff_r4 + (int)piVar21 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar21 * 4) = piVar7;
                    goto LAB_0c8b0554;
                  }
                  *piVar7 = *piVar12;
                  *piVar12 = **(undefined4 **)(*unaff_r4 + (int)piVar21 * 4);
                  **(int **)(*unaff_r4 + (int)piVar21 * 4) = (int)piVar12;
                  piVar12 = (int *)*piVar7;
                }
              }
            }
          } while( true );
        }
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piStack_1c = piRam0000001b;
        piRam0000001b = (int *)0x0;
        if (iStack_18 != 0) {
          uVar11 = piVar14[1];
          if ((uVar4 & uVar4 - 1) == 0) {
            uVar11 = uVar11 & uVar4 - 1;
          }
          else if (uVar4 <= uVar11) {
            uVar11 = uVar11 - uVar4 * (uVar11 / uVar4);
          }
          *(int ***)(iVar5 + uVar11 * 4) = &piStack_1c;
          if (iRam0000001f != 0) {
            uVar11 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar11 = uVar11 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar11) {
              uVar11 = uVar11 - uRam00000017 * (uVar11 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar11 * 4) = 0x1b;
          }
        }
        piStack_10 = unaff_r4;
        piStack_c = unaff_r5;
        if (piVar14 == (int *)0x0) goto LAB_0c8b1448;
        piVar7 = (int *)*piVar14;
        if ((int)((uint)*(byte *)(piVar14 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
        goto LAB_0c8b1418;
      }
      piVar7 = piRam2013d270 + 4;
      iVar5 = FUN_0c689664((uint)piVar7 & 0xfffffff0);
      unaff_r7[0x2e] = (uint)piVar7 & 0xfffffff0 | 1;
      unaff_r7[0x2f] = piVar14;
      unaff_r7[0x30] = iVar5;
    }
    func_0x0c4c7d80(iVar5,piVar8,(int)piVar14 + 1);
  }
  else {
    *unaff_r6 = iRam2013d26c;
    unaff_r6[1] = (int)piVar14;
    unaff_r6[2] = (int)piVar8;
  }
  uVar16 = FUN_0c8cb898();
  FUN_0c8ae090(unaff_r6,0x2013d28c,uVar16);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f)) {
    return;
  }
  FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
  return;
}


