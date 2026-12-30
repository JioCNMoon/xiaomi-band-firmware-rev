// FUN_0c8afa60 @ 0xc8afa60  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8afa60(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int *unaff_r4;
  undefined4 uVar16;
  int *piVar17;
  int *piVar18;
  undefined4 *unaff_r7;
  undefined4 uVar19;
  int *unaff_r8;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar20;
  ushort *puVar21;
  int *piVar22;
  int *piVar23;
  bool bVar24;
  char cVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c8afa60:
  param_4 = (int *)((uint)param_4 & param_3);
LAB_0c8afa62:
  piVar6 = (int *)*unaff_r4;
  piVar6[(int)param_4] = (int)unaff_r8;
LAB_0c8af20a:
  unaff_r4[3] = unaff_r4[3] + 1;
  if (unaff_r10 != unaff_r7 + 0x2e) {
LAB_0c8aeeb4:
    unaff_r10 = unaff_r11 + 7;
    piVar17 = (int *)unaff_r4[1];
    piVar18 = (int *)*unaff_r11;
    if (piVar17 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      uVar5 = (int)piVar17 - 1;
      piVar6 = (int *)((uint)piVar17 & uVar5);
      if (piVar6 == (int *)0x0) {
        piVar13 = (int *)((uint)piVar18 & uVar5);
      }
      else {
        piVar13 = piVar18;
        if (piVar17 <= piVar18) {
          piVar13 = (int *)((int)piVar18 - (int)piVar17 * ((uint)piVar18 / (uint)piVar17));
        }
      }
      piVar7 = (int *)((int)piVar13 << 2);
      puVar12 = *(undefined4 **)(*unaff_r4 + (int)piVar13 * 4);
      if ((puVar12 != (undefined4 *)0x0) && (piVar4 = (int *)*puVar12, piVar4 != (int *)0x0)) {
        if (piVar6 != (int *)0x0) {
          do {
            piVar6 = (int *)piVar4[1];
            if (piVar18 == piVar6) {
              piVar6 = (int *)piVar4[2];
              if (piVar18 == piVar6) goto LAB_0c8aef38;
            }
            else {
              if (piVar17 <= piVar6) {
                piVar6 = (int *)((int)piVar6 - (int)piVar17 * ((uint)piVar6 / (uint)piVar17));
              }
              if (piVar13 != piVar6) goto LAB_0c8af17e;
            }
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c8af17e;
          } while( true );
        }
        do {
          if (piVar18 == (int *)piVar4[1]) {
            piVar6 = (int *)piVar4[2];
            if (piVar18 == piVar6) goto LAB_0c8aef38;
            piVar4 = (int *)*piVar4;
          }
          else {
            piVar6 = (int *)((uint)piVar4[1] & uVar5);
            if (piVar13 != piVar6) break;
            piVar4 = (int *)*piVar4;
          }
          if (piVar4 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8af17e:
    unaff_r8 = (int *)FUN_0c689664(0x24);
    piVar13 = unaff_r8 + 2;
    if (piVar13 != (int *)0x0) {
      unaff_r8[2] = *unaff_r11;
      unaff_r8[4] = unaff_r11[2];
      unaff_r8[3] = unaff_r11[1];
      if (-1 < (int)((uint)*(byte *)(unaff_r11 + 3) << 0x1f)) {
        iVar10 = unaff_r11[4];
        iVar9 = unaff_r11[5];
        unaff_r8[5] = unaff_r11[3];
        unaff_r8[6] = iVar10;
        unaff_r8[7] = iVar9;
LAB_0c8af1b6:
        piVar6 = (int *)(uint)*(byte *)(unaff_r11 + 6);
        *(byte *)(piVar13 + 6) = *(byte *)(unaff_r11 + 6);
        goto LAB_0c8af1bc;
      }
      piVar6 = (int *)unaff_r11[4];
      unaff_r7[5] = unaff_r11[5];
      if (piVar6 < (int *)0xb) {
        *(char *)(unaff_r8 + 5) = (char)((int)piVar6 << 1);
        iVar10 = (int)unaff_r8 + 0x15;
LAB_0c8afebe:
        unaff_r7[4] = piVar13;
        func_0x0c4c7d80(iVar10,unaff_r7[5],(int)piVar6 + 1);
        piVar13 = (int *)unaff_r7[4];
        goto LAB_0c8af1b6;
      }
      cVar25 = (int *)0xffffffee < piVar6;
      *unaff_r7 = piVar13;
      if (piVar6 < (int *)0xfffffff0) {
        unaff_r7[1] = piVar6;
        unaff_r7[4] = (uint)(piVar6 + 4) & 0xfffffff0;
        iVar10 = FUN_0c689664((uint)(piVar6 + 4) & 0xfffffff0);
        uVar5 = unaff_r7[4];
        piVar13 = (int *)*unaff_r7;
        piVar6 = (int *)unaff_r7[1];
        piVar13[4] = (int)piVar6;
        piVar13[5] = iVar10;
        piVar13[3] = uVar5 | 1;
        goto LAB_0c8afebe;
      }
      goto LAB_0c8b1392;
    }
LAB_0c8af1bc:
    fVar26 = (float)unaff_r4[4];
    fVar28 = (float)(unaff_r4[3] + 1);
    fVar27 = (float)piVar17 * fVar26;
    unaff_r8[1] = (int)piVar18;
    *unaff_r8 = 0;
    if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
      if (piVar17 == (int *)0x0) {
        piVar13 = (int *)0x1;
        goto LAB_0c8af928;
      }
      iVar10 = *unaff_r4;
LAB_0c8af1f6:
      puVar12 = *(undefined4 **)(iVar10 + (int)piVar7);
    }
    else {
      piVar13 = (int *)((int)piVar17 * 2);
      if (piVar17 < (int *)0x3) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
      else if (((int)piVar17 - 1U & (uint)piVar17) != 0) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
LAB_0c8af928:
      fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
      piVar7 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
      if (piVar7 < piVar13) {
        piVar7 = piVar13;
      }
      if (piVar7 == (int *)0x1) {
        piVar17 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar17) {
          piVar7 = (int *)0x2;
          goto LAB_0c8afa90;
        }
        puVar12 = (undefined4 *)FUN_0c689664(8);
        iVar10 = *unaff_r4;
        *unaff_r4 = (int)puVar12;
        if (iVar10 != 0) {
          piVar7 = (int *)0x2;
LAB_0c8af970:
          FUN_0c688864(iVar10,unaff_r4[1] << 2);
          puVar12 = (undefined4 *)*unaff_r4;
          goto LAB_0c8af97a;
        }
        *puVar12 = 0;
        piVar7 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c8af98a:
        iVar10 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar10) = 0;
          iVar10 = iVar10 + 4;
        } while (iVar10 != (int)piVar7 * 4);
        piVar6 = (int *)unaff_r4[2];
        if (piVar6 != (int *)0x0) {
          uVar5 = (int)piVar7 - 1;
          piVar17 = (int *)piVar6[1];
          if ((uVar5 & (uint)piVar7) != 0) {
            if (piVar7 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar7 * ((uint)piVar17 / (uint)piVar7));
            }
            *(undefined4 *)(*unaff_r4 + (int)piVar17 * 4) = 0x2013d2a8;
            piVar13 = (int *)*piVar6;
joined_r0x0c8af9c2:
            piVar4 = piVar6;
            if (piVar13 != (int *)0x0) {
              do {
                piVar6 = piVar13;
                piVar23 = (int *)piVar6[1];
                if (piVar7 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar7 * ((uint)piVar23 / (uint)piVar7));
                }
                if (piVar23 != piVar17) {
                  if (*(int *)(*unaff_r4 + (int)piVar23 * 4) != 0) goto code_r0x0c8af9e0;
                  *(int **)(*unaff_r4 + (int)piVar23 * 4) = piVar4;
                }
                piVar13 = (int *)*piVar6;
                piVar4 = piVar6;
                piVar17 = piVar23;
                if ((int *)*piVar6 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8afa18;
          }
LAB_0c8aff66:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar17 & uVar5) * 4) = 0x2013d2a8;
          uVar11 = (uint)piVar17 & uVar5;
          piVar17 = (int *)*piVar6;
          while (piVar7 = piVar17, piVar7 != (int *)0x0) {
            uVar15 = piVar7[1] & uVar5;
            if (uVar15 != uVar11) {
              if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar15 * 4) = piVar6;
              }
              else {
                *piVar6 = *piVar7;
                *piVar7 = **(int **)(*unaff_r4 + uVar15 * 4);
                **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar7;
                piVar7 = piVar6;
                uVar15 = uVar11;
              }
            }
            uVar11 = uVar15;
            piVar6 = piVar7;
            piVar17 = (int *)*piVar7;
          }
        }
LAB_0c8afa18:
        piVar17 = (int *)unaff_r4[1];
      }
      else {
        if (((int)piVar7 - 1U & (uint)piVar7) != 0) {
          piVar7 = (int *)FUN_0c14b6ec(piVar7);
        }
        piVar17 = (int *)unaff_r4[1];
        if (piVar17 < piVar7) {
          cVar25 = (int *)0x3fffffff < piVar7;
          if ((bool)cVar25) goto LAB_0c8b1392;
          puVar12 = (undefined4 *)FUN_0c689664((int)piVar7 << 2);
          iVar10 = *unaff_r4;
          *unaff_r4 = (int)puVar12;
          if (iVar10 != 0) goto LAB_0c8af970;
LAB_0c8af97a:
          unaff_r4[1] = (int)piVar7;
          *puVar12 = 0;
          if (piVar7 != (int *)0x1) goto LAB_0c8af98a;
          piVar6 = (int *)unaff_r4[2];
          if (piVar6 != (int *)0x0) {
            uVar5 = 0;
            piVar17 = (int *)piVar6[1];
            goto LAB_0c8aff66;
          }
          goto LAB_0c8afa18;
        }
LAB_0c8afa90:
        if (piVar7 < piVar17) {
          fVar26 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar4 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
          piVar13 = piVar7;
          if ((piVar17 < (int *)0x3) || (((int)piVar17 - 1U & (uint)piVar17) != 0)) {
            piVar4 = (int *)FUN_0c14b6ec();
            if (piVar7 < piVar4) {
LAB_0c8afba8:
              piVar13 = piVar4;
              if (piVar17 <= piVar4) goto LAB_0c8afa18;
            }
            else {
LAB_0c8b0130:
              if (piVar7 == (int *)0x0) {
                iVar10 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar10 == 0) {
                  unaff_r4[1] = 0;
                  iVar10 = 0;
                }
                else {
                  FUN_0c688864(iVar10,unaff_r4[1] << 2);
                  iVar10 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar17 = (int *)0x0;
                piVar7 = (int *)((int)piVar18 << 2);
                goto LAB_0c8af1f6;
              }
            }
LAB_0c8afad4:
            cVar25 = (int *)0x3fffffff < piVar13;
            if ((bool)cVar25) goto LAB_0c8b1392;
          }
          else {
            if ((int *)0x1 < piVar4) {
              piVar6 = (int *)(0x20 - LZCOUNT((int)piVar4 + -1));
              piVar4 = (int *)(1 << ((uint)piVar6 & 0xff));
              if (piVar7 < piVar4) goto LAB_0c8afba8;
              goto LAB_0c8afad4;
            }
            if (piVar4 <= piVar7) goto LAB_0c8b0130;
            piVar13 = (int *)0x1;
          }
          unaff_r7[5] = piVar13;
          puVar12 = (undefined4 *)FUN_0c689664((int)piVar13 * 4);
          iVar10 = *unaff_r4;
          uVar5 = unaff_r7[5];
          *unaff_r4 = (int)puVar12;
          if (iVar10 == 0) {
            unaff_r4[1] = uVar5;
          }
          else {
            iVar9 = unaff_r4[1];
            unaff_r7[5] = uVar5;
            FUN_0c688864(iVar10,iVar9 << 2);
            uVar5 = unaff_r7[5];
            puVar12 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar5;
          }
          uVar11 = 0;
          *puVar12 = 0;
          if (uVar5 == 1) {
            piVar6 = (int *)unaff_r4[2];
            if (piVar6 != (int *)0x0) {
              uVar15 = piVar6[1];
LAB_0c8b10d0:
              *(undefined4 *)(*unaff_r4 + (uVar15 & uVar11) * 4) = 0x2013d2a8;
              uVar5 = uVar15 & uVar11;
              piVar17 = (int *)*piVar6;
              while (piVar7 = piVar17, piVar7 != (int *)0x0) {
                uVar15 = piVar7[1] & uVar11;
                if (uVar5 != uVar15) {
                  if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar15 * 4) = piVar6;
                  }
                  else {
                    *piVar6 = *piVar7;
                    *piVar7 = **(int **)(*unaff_r4 + uVar15 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar7;
                    piVar7 = piVar6;
                    uVar15 = uVar5;
                  }
                }
                uVar5 = uVar15;
                piVar6 = piVar7;
                piVar17 = (int *)*piVar7;
              }
            }
          }
          else {
            iVar10 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar10) = 0;
              iVar10 = iVar10 + 4;
            } while ((int)piVar13 * 4 - iVar10 != 0);
            piVar6 = (int *)unaff_r4[2];
            if (piVar6 != (int *)0x0) {
              uVar11 = uVar5 - 1;
              uVar15 = piVar6[1];
              if ((uVar11 & uVar5) == 0) goto LAB_0c8b10d0;
              if (uVar5 <= uVar15) {
                uVar15 = uVar15 - uVar5 * (uVar15 / uVar5);
              }
              *(undefined4 *)(*unaff_r4 + uVar15 * 4) = 0x2013d2a8;
              piVar17 = (int *)*piVar6;
              if (piVar17 == (int *)0x0) goto LAB_0c8afa18;
              do {
                uVar11 = piVar17[1];
                if (uVar5 <= uVar11) {
                  uVar11 = uVar11 - uVar5 * (uVar11 / uVar5);
                }
                if (uVar11 == uVar15) {
LAB_0c8afb92:
                  piVar7 = (int *)*piVar17;
                  piVar6 = piVar17;
                  uVar15 = uVar11;
                }
                else {
                  if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar11 * 4) = piVar6;
                    goto LAB_0c8afb92;
                  }
                  *piVar6 = *piVar17;
                  *piVar17 = **(int **)(*unaff_r4 + uVar11 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar11 * 4) = piVar17;
                  piVar7 = (int *)*piVar6;
                }
                piVar17 = piVar7;
              } while (piVar17 != (int *)0x0);
            }
          }
          goto LAB_0c8afa18;
        }
      }
      iVar10 = *unaff_r4;
      if (((int)piVar17 - 1U & (uint)piVar17) == 0) {
        piVar18 = (int *)((uint)piVar18 & (int)piVar17 - 1U);
LAB_0c8afa6e:
        piVar7 = (int *)((int)piVar18 << 2);
        goto LAB_0c8af1f6;
      }
      if (piVar18 < piVar17) goto LAB_0c8afa6e;
      piVar7 = (int *)(((int)piVar18 - (int)piVar17 * ((uint)piVar18 / (uint)piVar17)) * 4);
      puVar12 = *(undefined4 **)(iVar10 + (int)piVar7);
    }
    if (puVar12 != (undefined4 *)0x0) {
      piVar6 = (int *)*puVar12;
      *unaff_r8 = (int)piVar6;
      *puVar12 = unaff_r8;
      unaff_r11 = unaff_r10;
      goto LAB_0c8af20a;
    }
    iVar9 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r8;
    *unaff_r8 = iVar9;
    *(undefined4 *)(iVar10 + (int)piVar7) = 0x2013d2a8;
    unaff_r11 = unaff_r10;
    if (*unaff_r8 != 0) goto code_r0x0c8afa56;
    goto LAB_0c8af20a;
  }
LAB_0c8aef44:
  piVar18 = unaff_r7 + 0x2e;
  uVar16 = unaff_r7[2];
  uVar19 = unaff_r7[3];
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
  FUN_0c688864(uVar19,0x10);
  piVar7 = (int *)0x0;
  unaff_r7[0x35] = 0xf5;
  uVar16 = FUN_0c8af264;
  unaff_r7[0x2e] = 0xf4;
  unaff_r7[0x36] = uVar16;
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
  piVar17 = piRam2013d290;
  piVar6 = (int *)&UNK_0c96c969;
  unaff_r7[0x2f] = &UNK_0c96cca9;
  unaff_r7[0x31] = 0;
  *(undefined1 *)(unaff_r7 + 0x34) = 0;
  *(undefined1 *)(unaff_r7 + 0x3b) = 0;
  *(undefined1 *)(unaff_r7 + 0x42) = 0;
  unaff_r7[0x46] = 0;
  *(undefined1 *)(unaff_r7 + 0x49) = 0;
  unaff_r7[0x30] = &UNK_0c96c969;
  if (piVar17 == (int *)0x0) goto LAB_0c8af220;
  do {
    piVar6 = piRam2013d28c;
    piRam2013d28c[(int)piVar7] = 0;
    piVar13 = piRam2013d294;
    piVar7 = (int *)((int)piVar7 + 1);
  } while (piVar17 != piVar7);
  piRam2013d294 = (int *)0x0;
  uRam2013d298 = 0;
  if (piVar13 == (int *)0x0) goto LAB_0c8af220;
  piVar7 = unaff_r7 + 0x35;
  unaff_r7[3] = piVar18;
  do {
    piVar23 = piVar13 + 2;
    piVar13[2] = piVar7[-7];
    piVar13[3] = piVar7[-6];
    piVar13[4] = piVar7[-5];
    unaff_r7[5] = piVar7;
    FUN_0c15daf8(piVar13 + 5,piVar7 + -4);
    piVar4 = (int *)*piVar23;
    *(char *)(piVar13 + 8) = (char)piVar7[-1];
    piVar17 = (int *)*piVar13;
    piVar13[1] = (int)piVar4;
    unaff_r8 = piRam2013d290;
    piVar18 = piRam2013d28c;
    if (piRam2013d290 == (int *)0x0) {
      fVar26 = (float)FPRoundInt((float)(uRam2013d298 + 1) / fRam2013d29c,0x20,1,0);
      piVar18 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
      if ((int *)0x1 < piVar18) {
        if (piVar18 == (int *)0x0) {
          piVar18 = (int *)0x1;
        }
        if (((int)piVar18 - 1U & (uint)piVar18) != 0) goto LAB_0c8b0a70;
LAB_0c8b0332:
        cVar25 = (int *)0x3fffffff < piVar18;
        if (!(bool)cVar25) {
          piVar6 = (int *)FUN_0c689664((int)piVar18 << 2);
          bVar24 = piRam2013d28c != (int *)0x0;
          piVar4 = piRam2013d28c;
          piRam2013d28c = piVar6;
          if (bVar24) goto LAB_0c8b0348;
LAB_0c8b0352:
          piRam2013d290 = piVar18;
          *piRam2013d28c = 0;
          if (piVar18 != (int *)0x1) goto LAB_0c8b035e;
          piVar23 = piRam2013d290;
          if (piRam2013d294 == (int *)0x0) goto LAB_0c8b03ee;
          uVar5 = 0;
          piVar4 = (int *)piRam2013d294[1];
LAB_0c8b0d6e:
          piVar6 = piRam2013d294;
          piRam2013d28c[(uint)piVar4 & uVar5] = 0x2013d294;
          uVar11 = (uint)piVar4 & uVar5;
          piVar18 = (int *)*piVar6;
          while (piVar4 = piVar18, piVar23 = piRam2013d290, piVar4 != (int *)0x0) {
            uVar15 = piVar4[1] & uVar5;
            if (uVar15 != uVar11) {
              if (piRam2013d28c[uVar15] == 0) {
                piRam2013d28c[uVar15] = (int)piVar6;
              }
              else {
                *piVar6 = *piVar4;
                *piVar4 = *(int *)piRam2013d28c[uVar15];
                *(int **)piRam2013d28c[uVar15] = piVar4;
                piVar4 = piVar6;
                uVar15 = uVar11;
              }
            }
            uVar11 = uVar15;
            piVar6 = piVar4;
            piVar18 = (int *)*piVar4;
          }
          goto LAB_0c8b03ee;
        }
        goto LAB_0c8b1392;
      }
      piVar6 = (int *)FUN_0c689664(8);
      if (piRam2013d28c != (int *)0x0) {
        piVar18 = (int *)0x2;
        piVar4 = piRam2013d28c;
        piRam2013d28c = piVar6;
LAB_0c8b0348:
        FUN_0c688864(piVar4,(int)piRam2013d290 << 2);
        goto LAB_0c8b0352;
      }
      piVar18 = (int *)0x2;
      piRam2013d28c = piVar6;
      *piVar6 = 0;
      piRam2013d290 = (int *)0x2;
LAB_0c8b035e:
      iVar10 = 4;
      do {
        *(undefined4 *)((int)piRam2013d28c + iVar10) = 0;
        piVar6 = piRam2013d294;
        iVar10 = iVar10 + 4;
      } while (iVar10 != (int)piVar18 * 4);
      piVar23 = piRam2013d290;
      if (piRam2013d294 != (int *)0x0) {
        uVar5 = (int)piVar18 - 1;
        piVar4 = (int *)piRam2013d294[1];
        if ((uVar5 & (uint)piVar18) == 0) goto LAB_0c8b0d6e;
        if (piVar18 <= piVar4) {
          piVar4 = (int *)((int)piVar4 - (int)piVar18 * ((uint)piVar4 / (uint)piVar18));
        }
        piRam2013d28c[(int)piVar4] = 0x2013d294;
        piVar23 = (int *)*piVar6;
        while (uVar16 = piVar23, piVar23 = piRam2013d290, (int *)uVar16 != (int *)0x0) {
          piVar20 = *(int **)(uVar16 + 4);
          if (piVar18 <= piVar20) {
            piVar20 = (int *)((int)piVar20 - (int)piVar18 * ((uint)piVar20 / (uint)piVar18));
          }
          if (piVar20 == piVar4) {
LAB_0c8b03e2:
            piVar23 = *(int **)uVar16;
            piVar4 = piVar20;
            piVar6 = (int *)uVar16;
          }
          else {
            if (*(int *)((int)piRam2013d28c + (int)piVar20 * 4) == 0) {
              *(int **)((int)piRam2013d28c + (int)piVar20 * 4) = piVar6;
              goto LAB_0c8b03e2;
            }
            *piVar6 = *(int *)uVar16;
            *(int *)uVar16 = *(int *)piRam2013d28c[(int)piVar20];
            *(undefined4 *)piRam2013d28c[(int)piVar20] = uVar16;
            piVar23 = (int *)*piVar6;
          }
        }
      }
LAB_0c8b03ee:
      piVar20 = (int *)((int)piVar23 + -1);
      piVar4 = (int *)piVar13[1];
      uVar5 = (uint)piVar23 & (uint)piVar20;
      unaff_r8 = piVar23;
LAB_0c8b03fe:
      unaff_r10 = piRam2013d28c;
      if (uVar5 == 0) goto LAB_0c8b079e;
      if (unaff_r8 <= piVar4) {
        piVar4 = (int *)((int)piVar4 - (int)unaff_r8 * ((uint)piVar4 / (uint)unaff_r8));
      }
      puVar12 = (undefined4 *)piRam2013d28c[(int)piVar4];
      if (puVar12 == (undefined4 *)0x0) goto LAB_0c8b07ac;
LAB_0c8b041a:
      piVar6 = (int *)*puVar12;
      *piVar13 = (int)piVar6;
      *puVar12 = piVar13;
      goto LAB_0c8b0424;
    }
    piVar20 = (int *)((int)piRam2013d290 + -1);
    uVar5 = (uint)piRam2013d290 & (uint)piVar20;
    if (uVar5 != 0) {
      piVar22 = piVar4;
      if (piRam2013d290 <= piVar4) {
        piVar22 = (int *)((int)piVar4 - (int)piRam2013d290 * ((uint)piVar4 / (uint)piRam2013d290));
      }
      piVar8 = (int *)piRam2013d28c[(int)piVar22];
      if (piVar8 == (int *)0x0) goto LAB_0c8b095e;
LAB_0c8af05c:
      piVar8 = (int *)*piVar8;
      if (piVar8 == (int *)0x0) goto LAB_0c8b095e;
      if (uVar5 == 0) {
        do {
          while (piVar4 != (int *)piVar8[1]) {
            piVar6 = (int *)((uint)piVar20 & (uint)piVar8[1]);
            if ((piVar22 != piVar6) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
            goto LAB_0c8b0aa4;
          }
          piVar6 = (int *)*piVar23;
          unaff_r10 = (int *)0x0;
          if ((int *)piVar8[2] == piVar6) goto joined_r0x0c8b042c;
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
LAB_0c8b0aa4:
        piVar18 = (int *)0x0;
LAB_0c8b06ca:
        fVar27 = (float)(uRam2013d298 + 1);
        fVar26 = (float)unaff_r8 * fRam2013d29c;
        unaff_r10 = piVar18;
        if (fVar27 != fVar26 && fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26))) goto LAB_0c8b06f2;
        uVar5 = (uint)unaff_r8 & (uint)piVar20;
        goto LAB_0c8b03fe;
      }
      unaff_r7[4] = uVar5;
      do {
        piVar6 = (int *)piVar8[1];
        if (piVar4 == piVar6) {
          piVar6 = (int *)piVar8[2];
          unaff_r10 = piVar18;
          if ((int *)*piVar23 != piVar6) goto LAB_0c8af082;
          goto joined_r0x0c8b042c;
        }
        if (unaff_r8 <= piVar6) {
          piVar18 = (int *)((uint)piVar6 / (uint)unaff_r8);
          piVar6 = (int *)((int)piVar6 - (int)unaff_r8 * (int)piVar18);
        }
        if (piVar22 != piVar6) break;
LAB_0c8af082:
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
      uVar5 = unaff_r7[4];
      goto LAB_0c8b06ca;
    }
    piVar22 = (int *)((uint)piVar4 & (uint)piVar20);
    piVar8 = (int *)piRam2013d28c[(int)piVar22];
    if (piVar8 != (int *)0x0) goto LAB_0c8af05c;
LAB_0c8b095e:
    fVar27 = (float)(uRam2013d298 + 1);
    fVar26 = (float)piRam2013d290 * fRam2013d29c;
    piVar6 = piVar20;
    unaff_r10 = piRam2013d28c;
    if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) goto LAB_0c8b03fe;
LAB_0c8b06f2:
    piVar4 = (int *)((int)unaff_r8 * 2);
    if (unaff_r8 < (int *)0x3) {
      fVar26 = (float)FPRoundInt(fVar27 / fRam2013d29c,0x20,1,0);
      piVar18 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
      if (piVar18 < (int *)((int)piVar4 + 1)) {
        piVar18 = (int *)((int)piVar4 + 1);
      }
      if (((int)piVar18 - 1U & (uint)piVar18) == 0) goto LAB_0c8b0332;
LAB_0c8b0a70:
      piVar18 = (int *)FUN_0c14b6ec(piVar18);
      unaff_r8 = piRam2013d290;
LAB_0c8b0728:
      if (unaff_r8 < piVar18) goto LAB_0c8b0332;
      piVar23 = unaff_r8;
      if (piVar18 < unaff_r8) goto LAB_0c8b0732;
      goto LAB_0c8b03ee;
    }
    fVar26 = (float)FPRoundInt(fVar27 / fRam2013d29c,0x20,1,0);
    piVar23 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
    if (uVar5 != 0) {
      piVar4 = (int *)((int)piVar4 + 1);
    }
    piVar18 = piVar4;
    if (piVar4 < piVar23) {
      piVar18 = piVar23;
    }
    if (piVar18 != (int *)0x1) {
      if (((int)piVar18 - 1U & (uint)piVar18) != 0) goto LAB_0c8b0a70;
      goto LAB_0c8b0728;
    }
    piVar18 = (int *)0x2;
LAB_0c8b0732:
    fVar26 = (float)FPRoundInt((float)uRam2013d298 / fRam2013d29c,0x20,1,0);
    piVar4 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
    unaff_r10 = piVar18;
    if (((int *)0x2 < unaff_r8) && (((int)unaff_r8 - 1U & (uint)unaff_r8) == 0)) {
      if ((int *)0x1 < piVar4) {
        piVar4 = (int *)(1 << (0x20U - LZCOUNT((int)piVar4 + -1) & 0xff));
        if (piVar18 < piVar4) goto LAB_0c8b0be6;
        goto LAB_0c8b0bec;
      }
      if (piVar4 <= piVar18) goto LAB_0c8b076e;
      unaff_r10 = (int *)0x1;
LAB_0c8b0bf4:
      piVar18 = (int *)FUN_0c689664((int)unaff_r10 * 4);
      piVar6 = piRam2013d28c;
      bVar24 = piRam2013d28c != (int *)0x0;
      piRam2013d28c = piVar18;
      if (bVar24) {
        FUN_0c688864(piVar6,(int)piRam2013d290 << 2);
      }
      uVar5 = 0;
      piRam2013d290 = unaff_r10;
      *piRam2013d28c = 0;
      if (unaff_r10 == (int *)0x1) {
        piVar23 = piRam2013d290;
        if (piRam2013d294 != (int *)0x0) {
          piVar18 = (int *)piRam2013d294[1];
LAB_0c8b1236:
          piVar6 = piRam2013d294;
          piRam2013d28c[(uint)piVar18 & uVar5] = 0x2013d294;
          uVar11 = (uint)piVar18 & uVar5;
          piVar18 = (int *)*piVar6;
          while (piVar4 = piVar18, piVar23 = piRam2013d290, piVar4 != (int *)0x0) {
            uVar15 = piVar4[1] & uVar5;
            if (uVar15 != uVar11) {
              if (piRam2013d28c[uVar15] == 0) {
                piRam2013d28c[uVar15] = (int)piVar6;
              }
              else {
                *piVar6 = *piVar4;
                *piVar4 = *(int *)piRam2013d28c[uVar15];
                *(int **)piRam2013d28c[uVar15] = piVar4;
                piVar4 = piVar6;
                uVar15 = uVar11;
              }
            }
            uVar11 = uVar15;
            piVar6 = piVar4;
            piVar18 = (int *)*piVar4;
          }
        }
      }
      else {
        iVar10 = 4;
        do {
          *(undefined4 *)((int)piRam2013d28c + iVar10) = 0;
          piVar6 = piRam2013d294;
          iVar10 = iVar10 + 4;
        } while ((int)unaff_r10 * 4 != iVar10);
        piVar23 = piRam2013d290;
        if (piRam2013d294 != (int *)0x0) {
          uVar5 = (int)unaff_r10 - 1;
          piVar18 = (int *)piRam2013d294[1];
          if ((uVar5 & (uint)unaff_r10) == 0) goto LAB_0c8b1236;
          if (unaff_r10 <= piVar18) {
            piVar18 = (int *)((int)piVar18 - (int)unaff_r10 * ((uint)piVar18 / (uint)unaff_r10));
          }
          piRam2013d28c[(int)piVar18] = 0x2013d294;
          piVar4 = (int *)*piVar6;
          piVar23 = piRam2013d290;
          while (piVar20 = piVar4, piRam2013d290 = piVar23, piVar20 != (int *)0x0) {
            piVar23 = (int *)piVar20[1];
            if (unaff_r10 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)unaff_r10 * ((uint)piVar23 / (uint)unaff_r10));
            }
            if (piVar23 != piVar18) {
              if (piRam2013d28c[(int)piVar23] == 0) {
                piRam2013d28c[(int)piVar23] = (int)piVar6;
              }
              else {
                *piVar6 = *piVar20;
                *piVar20 = *(int *)piRam2013d28c[(int)piVar23];
                *(int **)piRam2013d28c[(int)piVar23] = piVar20;
                piVar20 = piVar6;
                piVar23 = piVar18;
              }
            }
            piVar18 = piVar23;
            piVar23 = piRam2013d290;
            piVar6 = piVar20;
            piVar4 = (int *)*piVar20;
          }
        }
      }
      goto LAB_0c8b03ee;
    }
    piVar4 = (int *)FUN_0c14b6ec();
    if (piVar18 < piVar4) {
LAB_0c8b0be6:
      piVar23 = piRam2013d290;
      unaff_r10 = piVar4;
      if (unaff_r8 <= piVar4) goto LAB_0c8b03ee;
LAB_0c8b0bec:
      cVar25 = (int *)0x3fffffff < unaff_r10;
      if ((bool)cVar25) goto LAB_0c8b1392;
      goto LAB_0c8b0bf4;
    }
LAB_0c8b076e:
    piVar4 = piRam2013d28c;
    if (piVar18 != (int *)0x0) goto LAB_0c8b0bec;
    if (piRam2013d28c == (int *)0x0) {
      unaff_r10 = (int *)0x0;
      piRam2013d28c = piVar18;
    }
    else {
      piRam2013d28c = piVar18;
      FUN_0c688864(piVar4,(int)piRam2013d290 << 2);
      unaff_r10 = piRam2013d28c;
    }
    unaff_r8 = (int *)0x0;
    piVar20 = (int *)0xffffffff;
    piVar4 = (int *)piVar13[1];
    piRam2013d290 = piVar18;
LAB_0c8b079e:
    piVar4 = (int *)((uint)piVar4 & (uint)piVar20);
    puVar12 = (undefined4 *)unaff_r10[(int)piVar4];
    uVar5 = 0;
    if (puVar12 != (undefined4 *)0x0) goto LAB_0c8b041a;
LAB_0c8b07ac:
    *piVar13 = (int)piRam2013d294;
    piRam2013d294 = piVar13;
    piRam2013d28c[(int)piVar4] = 0x2013d294;
    piVar18 = piRam2013d28c;
    piVar6 = piVar20;
    if (*piVar13 != 0) {
      piVar6 = *(int **)(*piVar13 + 4);
      if (uVar5 == 0) {
        piVar6 = (int *)((uint)piVar6 & (uint)piVar20);
      }
      else if (unaff_r8 <= piVar6) {
        piVar6 = (int *)((int)piVar6 - (int)unaff_r8 * ((uint)piVar6 / (uint)unaff_r8));
      }
      piRam2013d28c[(int)piVar6] = (int)piVar13;
      piVar6 = piVar18;
    }
LAB_0c8b0424:
    uRam2013d298 = uRam2013d298 + 1;
joined_r0x0c8b042c:
    if (piVar17 == (int *)0x0) {
      piVar6 = unaff_r7 + 0x4a;
      piVar18 = (int *)unaff_r7[3];
      if ((int *)unaff_r7[5] == piVar6) goto LAB_0c8af0f6;
      goto LAB_0c8af222;
    }
    piVar7 = piVar7 + 7;
    piVar13 = piVar17;
    if (piVar7 == unaff_r7 + 0x51) {
      piVar18 = (int *)unaff_r7[3];
      bVar1 = *(byte *)(piVar17 + 5);
      piVar6 = (int *)*piVar17;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar17[7],piVar17[5] & 0xfffffffe);
          FUN_0c688864(piVar17,0x24);
        }
        else {
          FUN_0c688864(piVar17,0x24);
        }
        if (piVar6 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar6 + 5);
        piVar17 = piVar6;
        piVar6 = (int *)*piVar6;
      }
      piVar6 = unaff_r7 + 0x4a;
      if ((int *)unaff_r7[5] == piVar6) {
LAB_0c8af0f6:
        bVar1 = *(byte *)(unaff_r7 + 0x46);
        goto joined_r0x0c8af0fc;
      }
      goto LAB_0c8af222;
    }
  } while( true );
LAB_0c8aef38:
  unaff_r11 = unaff_r10;
  if (unaff_r10 == unaff_r7 + 0x2e) goto LAB_0c8aef44;
  goto LAB_0c8aeeb4;
LAB_0c8af220:
  unaff_r7[5] = piVar18;
LAB_0c8af222:
  unaff_r7[3] = piVar18;
  unaff_r10 = (int *)(unaff_r7[5] + 0x1c);
LAB_0c8af22a:
  do {
    piVar17 = piRam2013d290;
    piVar18 = (int *)unaff_r10[-7];
    if (piRam2013d290 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      uVar5 = (int)piRam2013d290 - 1;
      piVar6 = (int *)((uint)piRam2013d290 & uVar5);
      if (piVar6 == (int *)0x0) {
        piVar13 = (int *)((uint)piVar18 & uVar5);
      }
      else {
        piVar13 = piVar18;
        if (piRam2013d290 <= piVar18) {
          piVar13 = (int *)((int)piVar18 -
                           (int)piRam2013d290 * ((uint)piVar18 / (uint)piRam2013d290));
        }
      }
      piVar7 = (int *)((int)piVar13 << 2);
      if (((undefined4 *)piRam2013d28c[(int)piVar13] != (undefined4 *)0x0) &&
         (piVar4 = *(int **)piRam2013d28c[(int)piVar13], piVar4 != (int *)0x0)) {
        if (piVar6 == (int *)0x0) {
          do {
            if (piVar18 == (int *)piVar4[1]) {
              piVar6 = (int *)piVar4[2];
              if (piVar18 == piVar6) goto LAB_0c8af2b4;
              piVar4 = (int *)*piVar4;
            }
            else {
              piVar6 = (int *)((uint)piVar4[1] & uVar5);
              if (piVar13 != piVar6) break;
              piVar4 = (int *)*piVar4;
            }
          } while (piVar4 != (int *)0x0);
        }
        else {
          do {
            piVar6 = (int *)piVar4[1];
            if (piVar18 == piVar6) {
              piVar6 = (int *)piVar4[2];
              if (piVar18 == piVar6) goto LAB_0c8af2b4;
            }
            else {
              if (piRam2013d290 <= piVar6) {
                piVar6 = (int *)((int)piVar6 -
                                (int)piRam2013d290 * ((uint)piVar6 / (uint)piRam2013d290));
              }
              if (piVar13 != piVar6) break;
            }
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
      }
    }
    unaff_r8 = (int *)FUN_0c689664(0x24);
    piVar13 = unaff_r8 + 2;
    if (piVar13 != (int *)0x0) {
      iVar10 = unaff_r10[-6];
      unaff_r8[2] = unaff_r10[-7];
      iVar9 = unaff_r10[-5];
      unaff_r8[3] = iVar10;
      unaff_r8[4] = iVar9;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        piVar6 = (int *)unaff_r10[-3];
        unaff_r7[5] = unaff_r10[-2];
        if (piVar6 < (int *)0xb) {
          *(char *)(unaff_r8 + 5) = (char)((int)piVar6 << 1);
          iVar10 = (int)unaff_r8 + 0x15;
        }
        else {
          cVar25 = (int *)0xffffffee < piVar6;
          unaff_r7[1] = piVar13;
          if ((int *)0xffffffef < piVar6) goto LAB_0c8b1392;
          unaff_r7[2] = piVar6;
          unaff_r7[4] = (uint)(piVar6 + 4) & 0xfffffff0;
          iVar10 = FUN_0c689664((uint)(piVar6 + 4) & 0xfffffff0);
          uVar5 = unaff_r7[4];
          piVar13 = (int *)unaff_r7[1];
          piVar6 = (int *)unaff_r7[2];
          piVar13[4] = (int)piVar6;
          piVar13[5] = iVar10;
          piVar13[3] = uVar5 | 1;
        }
        unaff_r7[4] = piVar13;
        func_0x0c4c7d80(iVar10,unaff_r7[5],(int)piVar6 + 1);
        piVar13 = (int *)unaff_r7[4];
      }
      else {
        iVar10 = unaff_r10[-3];
        iVar9 = unaff_r10[-2];
        unaff_r8[5] = unaff_r10[-4];
        unaff_r8[6] = iVar10;
        unaff_r8[7] = iVar9;
      }
      piVar6 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar13 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar26 = fRam2013d29c;
    fVar28 = (float)(uRam2013d298 + 1);
    fVar27 = (float)piVar17 * fRam2013d29c;
    unaff_r8[1] = (int)piVar18;
    *unaff_r8 = 0;
    if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
      piVar13 = piRam2013d28c;
      if (piVar17 == (int *)0x0) {
        piVar13 = (int *)0x1;
        goto LAB_0c8af6a6;
      }
LAB_0c8af4cc:
      puVar12 = *(undefined4 **)((int)piVar13 + (int)piVar7);
      if (puVar12 != (undefined4 *)0x0) goto LAB_0c8af4d6;
LAB_0c8af7b0:
      piVar18 = unaff_r8;
      *unaff_r8 = (int)piRam2013d294;
      piRam2013d294 = piVar18;
      *(int *)((int)piVar13 + (int)piVar7) = FUN_0c8af9c4;
      piVar18 = piRam2013d28c;
      if (*unaff_r8 != 0) {
        piVar6 = *(int **)(*unaff_r8 + 4);
        if (((uint)piVar17 & (int)piVar17 - 1U) == 0) {
          piVar6 = (int *)((uint)piVar6 & (int)piVar17 - 1U);
        }
        else if (piVar17 <= piVar6) {
          piVar6 = (int *)((int)piVar6 - (int)piVar17 * ((uint)piVar6 / (uint)piVar17));
        }
        piRam2013d28c[(int)piVar6] = (int)unaff_r8;
        piVar6 = piVar18;
      }
    }
    else {
      piVar13 = (int *)((int)piVar17 * 2);
      if (piVar17 < (int *)0x3) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
      else if (((int)piVar17 - 1U & (uint)piVar17) != 0) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
LAB_0c8af6a6:
      fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
      piVar7 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
      if (piVar7 < piVar13) {
        piVar7 = piVar13;
      }
      if (piVar7 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d290) {
          piVar7 = (int *)0x2;
          goto LAB_0c8afccc;
        }
        piVar6 = (int *)FUN_0c689664(8);
        if (piRam2013d28c != (int *)0x0) {
          piVar7 = (int *)0x2;
          piVar17 = piRam2013d28c;
          piRam2013d28c = piVar6;
          goto LAB_0c8af6ee;
        }
        piRam2013d28c = piVar6;
        *piVar6 = 0;
        piVar7 = (int *)0x2;
        piRam2013d290 = (int *)0x2;
LAB_0c8af708:
        iVar10 = 4;
        do {
          *(undefined4 *)((int)piRam2013d28c + iVar10) = 0;
          piVar6 = piRam2013d294;
          iVar10 = iVar10 + 4;
        } while ((int)piVar7 * 4 != iVar10);
        if (piRam2013d294 != (int *)0x0) {
          uVar5 = (int)piVar7 - 1;
          piVar17 = (int *)piRam2013d294[1];
          if ((uVar5 & (uint)piVar7) != 0) {
            if (piVar7 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar7 * ((uint)piVar17 / (uint)piVar7));
            }
            piRam2013d28c[(int)piVar17] = FUN_0c8af9c4;
            piVar13 = (int *)*piVar6;
joined_r0x0c8af740:
            piVar4 = piVar6;
            if (piVar13 != (int *)0x0) {
              do {
                piVar6 = piVar13;
                piVar23 = (int *)piVar6[1];
                if (piVar7 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar7 * ((uint)piVar23 / (uint)piVar7));
                }
                if (piVar23 != piVar17) {
                  if (piRam2013d28c[(int)piVar23] != 0) goto code_r0x0c8af750;
                  piRam2013d28c[(int)piVar23] = (int)piVar4;
                }
                piVar13 = (int *)*piVar6;
                piVar4 = piVar6;
                piVar17 = piVar23;
                if ((int *)*piVar6 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8af78a;
          }
LAB_0c8affd0:
          piVar6 = piRam2013d294;
          piRam2013d28c[(uint)piVar17 & uVar5] = 0x2013d294;
          uVar11 = (uint)piVar17 & uVar5;
          piVar17 = (int *)*piVar6;
          while (piVar7 = piVar17, piVar7 != (int *)0x0) {
            uVar15 = piVar7[1] & uVar5;
            if (uVar15 != uVar11) {
              if (piRam2013d28c[uVar15] == 0) {
                piRam2013d28c[uVar15] = (int)piVar6;
              }
              else {
                *piVar6 = *piVar7;
                *piVar7 = *(int *)piRam2013d28c[uVar15];
                *(int **)piRam2013d28c[uVar15] = piVar7;
                piVar7 = piVar6;
                uVar15 = uVar11;
              }
            }
            uVar11 = uVar15;
            piVar6 = piVar7;
            piVar17 = (int *)*piVar7;
          }
        }
      }
      else {
        if (((int)piVar7 - 1U & (uint)piVar7) != 0) {
          piVar7 = (int *)FUN_0c14b6ec(piVar7);
        }
        if (piRam2013d290 < piVar7) {
          cVar25 = (int *)0x3fffffff < piVar7;
          piVar17 = piRam2013d290;
          if ((bool)cVar25) goto LAB_0c8b1392;
          piVar6 = (int *)FUN_0c689664((int)piVar7 << 2);
          bVar24 = piRam2013d28c != (int *)0x0;
          piVar17 = piRam2013d28c;
          piRam2013d28c = piVar6;
          if (bVar24) {
LAB_0c8af6ee:
            FUN_0c688864(piVar17,(int)piRam2013d290 << 2);
          }
          piRam2013d290 = piVar7;
          *piRam2013d28c = 0;
          if (piVar7 != (int *)0x1) goto LAB_0c8af708;
          piVar6 = piRam2013d294;
          if (piRam2013d294 != (int *)0x0) {
            uVar5 = 0;
            piVar17 = (int *)piRam2013d294[1];
            goto LAB_0c8affd0;
          }
        }
        else {
LAB_0c8afccc:
          piVar17 = piRam2013d290;
          if (piVar7 < piRam2013d290) {
            fVar26 = (float)FPRoundInt((float)uRam2013d298 / fRam2013d29c,0x20,1,0);
            piVar4 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
            piVar13 = piVar7;
            if ((piRam2013d290 < (int *)0x3) ||
               (((int)piRam2013d290 - 1U & (uint)piRam2013d290) != 0)) {
              piVar4 = (int *)FUN_0c14b6ec();
              if (piVar7 < piVar4) {
LAB_0c8afde6:
                piVar13 = piVar4;
                if (piVar17 <= piVar4) goto LAB_0c8af78a;
              }
              else {
LAB_0c8b015c:
                piVar4 = piRam2013d28c;
                if (piVar7 == (int *)0x0) {
                  if (piRam2013d28c == (int *)0x0) {
                    piVar13 = (int *)0x0;
                    piRam2013d28c = piVar7;
                  }
                  else {
                    piRam2013d28c = piVar7;
                    FUN_0c688864(piVar4,(int)piRam2013d290 << 2);
                    piVar13 = piRam2013d28c;
                  }
                  piVar17 = (int *)0x0;
                  piVar7 = (int *)((int)piVar18 << 2);
                  piRam2013d290 = (int *)0x0;
                  goto LAB_0c8af4cc;
                }
              }
LAB_0c8afd12:
              cVar25 = (int *)0x3fffffff < piVar13;
              if ((bool)cVar25) goto LAB_0c8b1392;
            }
            else {
              if ((int *)0x1 < piVar4) {
                piVar6 = (int *)(0x20 - LZCOUNT((int)piVar4 + -1));
                piVar4 = (int *)(1 << ((uint)piVar6 & 0xff));
                if (piVar7 < piVar4) goto LAB_0c8afde6;
                goto LAB_0c8afd12;
              }
              if (piVar4 <= piVar7) goto LAB_0c8b015c;
              piVar13 = (int *)0x1;
            }
            unaff_r7[5] = piVar13;
            piVar7 = (int *)FUN_0c689664((int)piVar13 * 4);
            piVar17 = piRam2013d290;
            piVar6 = piRam2013d28c;
            piVar4 = (int *)unaff_r7[5];
            bVar24 = piRam2013d28c != (int *)0x0;
            piRam2013d28c = piVar7;
            if (bVar24) {
              unaff_r7[5] = piVar4;
              FUN_0c688864(piVar6,(int)piVar17 << 2);
              piVar4 = (int *)unaff_r7[5];
            }
            uVar5 = 0;
            piRam2013d290 = piVar4;
            *piRam2013d28c = 0;
            if (piVar4 == (int *)0x1) {
              piVar6 = piRam2013d294;
              if (piRam2013d294 != (int *)0x0) {
                piVar17 = (int *)piRam2013d294[1];
LAB_0c8b1138:
                piVar6 = piRam2013d294;
                piRam2013d28c[(uint)piVar17 & uVar5] = 0x2013d294;
                uVar11 = (uint)piVar17 & uVar5;
                piVar17 = (int *)*piVar6;
                while (piVar7 = piVar17, piVar7 != (int *)0x0) {
                  uVar15 = piVar7[1] & uVar5;
                  if (uVar15 != uVar11) {
                    if (piRam2013d28c[uVar15] == 0) {
                      piRam2013d28c[uVar15] = (int)piVar6;
                    }
                    else {
                      *piVar6 = *piVar7;
                      *piVar7 = *(int *)piRam2013d28c[uVar15];
                      *(int **)piRam2013d28c[uVar15] = piVar7;
                      piVar7 = piVar6;
                      uVar15 = uVar11;
                    }
                  }
                  uVar11 = uVar15;
                  piVar6 = piVar7;
                  piVar17 = (int *)*piVar7;
                }
              }
            }
            else {
              iVar10 = 4;
              do {
                *(undefined4 *)((int)piRam2013d28c + iVar10) = 0;
                piVar6 = piRam2013d294;
                iVar10 = iVar10 + 4;
              } while ((int)piVar13 * 4 - iVar10 != 0);
              if (piRam2013d294 != (int *)0x0) {
                uVar5 = (int)piVar4 - 1;
                piVar17 = (int *)piRam2013d294[1];
                if ((uVar5 & (uint)piVar4) == 0) goto LAB_0c8b1138;
                if (piVar4 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar4 * ((uint)piVar17 / (uint)piVar4));
                }
                piRam2013d28c[(int)piVar17] = 0x2013d294;
                piVar7 = (int *)*piVar6;
                while (piVar13 = piVar7, piVar13 != (int *)0x0) {
                  piVar23 = (int *)piVar13[1];
                  if (piVar4 <= piVar23) {
                    piVar23 = (int *)((int)piVar23 - (int)piVar4 * ((uint)piVar23 / (uint)piVar4));
                  }
                  if (piVar23 == piVar17) {
LAB_0c8afdd0:
                    piVar7 = (int *)*piVar13;
                    piVar17 = piVar23;
                    piVar6 = piVar13;
                  }
                  else {
                    if (piRam2013d28c[(int)piVar23] == 0) {
                      piRam2013d28c[(int)piVar23] = (int)piVar6;
                      goto LAB_0c8afdd0;
                    }
                    *piVar6 = *piVar13;
                    *piVar13 = *(int *)piRam2013d28c[(int)piVar23];
                    *(int **)piRam2013d28c[(int)piVar23] = piVar13;
                    piVar7 = (int *)*piVar6;
                  }
                }
              }
            }
          }
        }
      }
LAB_0c8af78a:
      piVar17 = piRam2013d290;
      piVar13 = piRam2013d28c;
      if (((int)piRam2013d290 - 1U & (uint)piRam2013d290) == 0) {
        piVar18 = (int *)((uint)piVar18 & (int)piRam2013d290 - 1U);
LAB_0c8afa7e:
        piVar7 = (int *)((int)piVar18 << 2);
        goto LAB_0c8af4cc;
      }
      if (piVar18 < piRam2013d290) goto LAB_0c8afa7e;
      iVar10 = (int)piVar18 - (int)piRam2013d290 * ((uint)piVar18 / (uint)piRam2013d290);
      piVar7 = (int *)(iVar10 * 4);
      puVar12 = (undefined4 *)piRam2013d28c[iVar10];
      if (puVar12 == (undefined4 *)0x0) goto LAB_0c8af7b0;
LAB_0c8af4d6:
      piVar6 = (int *)*puVar12;
      *unaff_r8 = (int)piVar6;
      *puVar12 = unaff_r8;
    }
    uRam2013d298 = uRam2013d298 + 1;
    bVar24 = unaff_r10 != unaff_r7 + 0x4a;
    unaff_r10 = unaff_r10 + 7;
  } while (bVar24);
  goto LAB_0c8af2c0;
LAB_0c8af2b4:
  bVar24 = unaff_r10 == unaff_r7 + 0x4a;
  unaff_r10 = unaff_r10 + 7;
  if (bVar24) {
LAB_0c8af2c0:
    bVar1 = *(byte *)(unaff_r7 + 0x46);
    piVar18 = (int *)unaff_r7[3];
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
    uVar19 = uRam2cdb3310;
    uVar16 = uRam2cdb330c;
    unaff_r7[0xf] = uRam2cdb3308;
    unaff_r7[0x10] = uVar16;
    unaff_r7[0x11] = uVar19;
    unaff_r7[0x12] = uVar3;
    uVar3 = uRam2cdb3324;
    uVar19 = uRam2cdb3320;
    uVar16 = uRam2cdb331c;
    unaff_r7[0x13] = uRam2cdb3318;
    unaff_r7[0x14] = uVar16;
    unaff_r7[0x15] = uVar19;
    unaff_r7[0x16] = uVar3;
    uVar16 = uRam2cdb332c;
    unaff_r4 = (int *)0x2013d278;
    unaff_r7[0x17] = uRam2cdb3328;
    unaff_r7[0x18] = uVar16;
    iVar10 = iRam2013d27c;
    if (iRam2013d27c != 0) {
      iVar9 = 0;
      do {
        *(undefined4 *)(iRam2013d278 + iVar9 * 4) = 0;
        unaff_r8 = piRam2013d280;
        iVar9 = iVar9 + 1;
      } while (iVar10 != iVar9);
      piRam2013d280 = (int *)0x0;
      uRam2013d284 = 0;
      if (unaff_r8 != (int *)0x0) {
        *unaff_r7 = piVar18;
        unaff_s16 = 0.0;
        piVar7 = unaff_r7 + 0x11;
        goto LAB_0c8af340;
      }
    }
    piVar13 = unaff_r7 + 0xf;
    goto LAB_0c8af4fc;
  }
  goto LAB_0c8af22a;
code_r0x0c8af750:
  *piVar4 = *piVar6;
  *piVar6 = *(int *)piRam2013d28c[(int)piVar23];
  *(int **)piRam2013d28c[(int)piVar23] = piVar6;
  piVar13 = (int *)*piVar4;
  piVar6 = piVar4;
  goto joined_r0x0c8af740;
code_r0x0c8af9e0:
  *piVar4 = *piVar6;
  *piVar6 = **(int **)(*unaff_r4 + (int)piVar23 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar23 * 4) = piVar6;
  piVar13 = (int *)*piVar4;
  piVar6 = piVar4;
  goto joined_r0x0c8af9c2;
code_r0x0c8af3d8:
  piVar18 = (int *)*unaff_r7;
  do {
    piVar17 = (int *)*unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = piVar17;
    piVar6 = piVar4;
    unaff_r10 = piVar7;
  } while (piVar17 != (int *)0x0);
joined_r0x0c8b05a8:
  piVar4 = piVar13;
  piVar17 = piRam2013d270;
  piVar7 = piRam2013d274;
  if (piVar13 != unaff_r7 + 0x19) {
LAB_0c8af4fc:
    unaff_r7[4] = piVar18;
    unaff_r8 = piVar13;
    piVar18 = piVar13 + 2;
    do {
      while( true ) {
        piVar7 = piVar18;
        piVar6 = (int *)unaff_r4[1];
        piVar17 = (int *)(uint)*(ushort *)(piVar7 + -2);
        unaff_r10 = piVar7;
        if (piVar6 != (int *)0x0) break;
        iVar10 = 0;
LAB_0c8af606:
        unaff_r7[5] = piVar6;
        unaff_r8 = (int *)FUN_0c689664(0x10);
        piVar6 = (int *)unaff_r7[5];
        if (unaff_r8 + 2 != (int *)0x0) {
          iVar9 = piVar7[-1];
          unaff_r8[2] = piVar7[-2];
          unaff_r8[3] = iVar9;
        }
        fVar26 = (float)unaff_r4[4];
        fVar28 = (float)(unaff_r4[3] + 1);
        fVar27 = (float)piVar6 * fVar26;
        unaff_r8[1] = (int)piVar17;
        *unaff_r8 = 0;
        if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
          if (piVar6 == (int *)0x0) {
            piVar13 = (int *)0x1;
            goto LAB_0c8af7ea;
          }
          iVar9 = *unaff_r4;
LAB_0c8af658:
          puVar12 = *(undefined4 **)(iVar9 + iVar10);
          if (puVar12 != (undefined4 *)0x0) goto LAB_0c8af660;
LAB_0c8af8ee:
          iVar14 = unaff_r4[2];
          unaff_r4[2] = (int)unaff_r8;
          *unaff_r8 = iVar14;
          *(undefined4 *)(iVar9 + iVar10) = 0x2013d280;
          if (*unaff_r8 != 0) {
            piVar18 = *(int **)(*unaff_r8 + 4);
            if (((uint)piVar6 & (int)piVar6 - 1U) == 0) {
              piVar18 = (int *)((uint)piVar18 & (int)piVar6 - 1U);
            }
            else if (piVar6 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar6 * ((uint)piVar18 / (uint)piVar6));
            }
            piVar6 = (int *)*unaff_r4;
            piVar6[(int)piVar18] = (int)unaff_r8;
          }
        }
        else {
          piVar13 = (int *)((int)piVar6 * 2);
          if (piVar6 < (int *)0x3) {
            piVar13 = (int *)((int)piVar13 + 1);
          }
          else if (((int)piVar6 - 1U & (uint)piVar6) != 0) {
            piVar13 = (int *)((int)piVar13 + 1);
          }
LAB_0c8af7ea:
          fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
          piVar18 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
          if (piVar18 < piVar13) {
            piVar18 = piVar13;
          }
          if (piVar18 == (int *)0x1) {
            piVar6 = (int *)unaff_r4[1];
            if ((int *)0x1 < piVar6) {
              piVar18 = (int *)0x2;
              goto LAB_0c8afbb8;
            }
            puVar12 = (undefined4 *)FUN_0c689664(8);
            iVar10 = *unaff_r4;
            *unaff_r4 = (int)puVar12;
            if (iVar10 != 0) {
              piVar18 = (int *)0x2;
              goto LAB_0c8af82e;
            }
            piVar18 = (int *)0x2;
            *puVar12 = 0;
            unaff_r4[1] = 2;
LAB_0c8af844:
            iVar10 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar10) = 0;
              iVar10 = iVar10 + 4;
            } while ((int)piVar18 * 4 - iVar10 != 0);
            piVar6 = (int *)unaff_r4[2];
            if (piVar6 != (int *)0x0) {
              uVar5 = (int)piVar18 - 1;
              piVar13 = (int *)piVar6[1];
              if ((uVar5 & (uint)piVar18) == 0) goto LAB_0c8afefa;
              if (piVar18 <= piVar13) {
                piVar13 = (int *)((int)piVar13 - (int)piVar18 * ((uint)piVar13 / (uint)piVar18));
              }
              *(undefined4 *)(*unaff_r4 + (int)piVar13 * 4) = 0x2013d280;
              piVar4 = (int *)*piVar6;
joined_r0x0c8af87a:
              if (piVar4 != (int *)0x0) {
                do {
                  piVar23 = piVar4;
                  piVar4 = (int *)piVar23[1];
                  if (piVar18 <= piVar4) {
                    piVar4 = (int *)((int)piVar4 - (int)piVar18 * ((uint)piVar4 / (uint)piVar18));
                  }
                  if (piVar4 != piVar13) {
                    if (*(int *)(*unaff_r4 + (int)piVar4 * 4) != 0) goto code_r0x0c8af890;
                    *(int **)(*unaff_r4 + (int)piVar4 * 4) = piVar6;
                  }
                  piVar13 = piVar4;
                  piVar4 = (int *)*piVar23;
                  piVar6 = piVar23;
                  if ((int *)*piVar23 == (int *)0x0) break;
                } while( true );
              }
            }
LAB_0c8af8ca:
            piVar6 = (int *)unaff_r4[1];
          }
          else {
            if (((int)piVar18 - 1U & (uint)piVar18) != 0) {
              piVar18 = (int *)FUN_0c14b6ec(piVar18);
            }
            piVar6 = (int *)unaff_r4[1];
            if (piVar6 < piVar18) {
              cVar25 = (int *)0x3fffffff < piVar18;
              if (!(bool)cVar25) {
                puVar12 = (undefined4 *)FUN_0c689664((int)piVar18 << 2);
                iVar10 = *unaff_r4;
                *unaff_r4 = (int)puVar12;
                if (iVar10 != 0) {
LAB_0c8af82e:
                  FUN_0c688864(iVar10,unaff_r4[1] << 2);
                  puVar12 = (undefined4 *)*unaff_r4;
                }
                unaff_r4[1] = (int)piVar18;
                *puVar12 = 0;
                if (piVar18 != (int *)0x1) goto LAB_0c8af844;
                piVar6 = (int *)unaff_r4[2];
                if (piVar6 != (int *)0x0) {
                  uVar5 = 0;
                  piVar13 = (int *)piVar6[1];
LAB_0c8afefa:
                  *(undefined4 *)(*unaff_r4 + ((uint)piVar13 & uVar5) * 4) = 0x2013d280;
                  uVar11 = (uint)piVar13 & uVar5;
                  piVar18 = (int *)*piVar6;
                  while (piVar13 = piVar18, piVar13 != (int *)0x0) {
                    uVar15 = piVar13[1] & uVar5;
                    if (uVar15 != uVar11) {
                      if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
                        *(int **)(*unaff_r4 + uVar15 * 4) = piVar6;
                      }
                      else {
                        *piVar6 = *piVar13;
                        *piVar13 = **(int **)(*unaff_r4 + uVar15 * 4);
                        **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar13;
                        piVar13 = piVar6;
                        uVar15 = uVar11;
                      }
                    }
                    uVar11 = uVar15;
                    piVar6 = piVar13;
                    piVar18 = (int *)*piVar13;
                  }
                }
                goto LAB_0c8af8ca;
              }
              goto LAB_0c8b1392;
            }
LAB_0c8afbb8:
            if (piVar18 < piVar6) {
              fVar26 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar4 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
              piVar13 = piVar18;
              if ((piVar6 < (int *)0x3) || (((int)piVar6 - 1U & (uint)piVar6) != 0)) {
                unaff_r7[5] = piVar6;
                piVar4 = (int *)FUN_0c14b6ec();
                if (piVar18 < piVar4) {
                  piVar6 = (int *)unaff_r7[5];
LAB_0c8afbf6:
                  piVar13 = piVar4;
                  if (piVar6 <= piVar4) goto LAB_0c8af8ca;
                }
                else {
LAB_0c8b010e:
                  if (piVar18 == (int *)0x0) {
                    iVar10 = *unaff_r4;
                    *unaff_r4 = 0;
                    if (iVar10 == 0) {
                      unaff_r4[1] = 0;
                      iVar9 = 0;
                    }
                    else {
                      FUN_0c688864(iVar10,unaff_r4[1] << 2);
                      iVar9 = *unaff_r4;
                      unaff_r4[1] = 0;
                    }
                    piVar6 = (int *)0x0;
                    iVar10 = (int)piVar17 << 2;
                    goto LAB_0c8af658;
                  }
                }
LAB_0c8afbfc:
                cVar25 = (int *)0x3fffffff < piVar13;
                if ((bool)cVar25) goto LAB_0c8b1392;
              }
              else {
                if ((int *)0x1 < piVar4) {
                  piVar4 = (int *)(1 << (0x20U - LZCOUNT((int)piVar4 + -1) & 0xff));
                  if (piVar18 < piVar4) goto LAB_0c8afbf6;
                  goto LAB_0c8afbfc;
                }
                if (piVar4 <= piVar18) goto LAB_0c8b010e;
                piVar13 = (int *)0x1;
              }
              unaff_r7[5] = piVar13;
              puVar12 = (undefined4 *)FUN_0c689664((int)piVar13 * 4);
              iVar10 = *unaff_r4;
              uVar5 = unaff_r7[5];
              *unaff_r4 = (int)puVar12;
              if (iVar10 == 0) {
                unaff_r4[1] = uVar5;
              }
              else {
                iVar9 = unaff_r4[1];
                unaff_r7[5] = uVar5;
                FUN_0c688864(iVar10,iVar9 << 2);
                uVar5 = unaff_r7[5];
                puVar12 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = uVar5;
              }
              *puVar12 = 0;
              if (uVar5 == 1) {
                piVar6 = (int *)unaff_r4[2];
                if (piVar6 == (int *)0x0) goto LAB_0c8af8ca;
                uVar15 = 0;
                uVar11 = piVar6[1];
LAB_0c8b11ac:
                *(undefined4 *)(*unaff_r4 + (uVar11 & uVar15) * 4) = 0x2013d280;
                uVar5 = uVar11 & uVar15;
                piVar18 = (int *)*piVar6;
                while (piVar13 = piVar18, piVar13 != (int *)0x0) {
                  while (uVar11 = uVar15 & piVar13[1], uVar11 != uVar5) {
                    if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar11 * 4) = piVar6;
                      break;
                    }
                    *piVar6 = *piVar13;
                    *piVar13 = **(int **)(*unaff_r4 + uVar11 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar11 * 4) = piVar13;
                    piVar13 = (int *)*piVar6;
                    if (piVar13 == (int *)0x0) goto LAB_0c8af8ca;
                  }
                  uVar5 = uVar11;
                  piVar6 = piVar13;
                  piVar18 = (int *)*piVar13;
                }
              }
              else {
                iVar10 = 4;
                do {
                  *(undefined4 *)(*unaff_r4 + iVar10) = 0;
                  iVar10 = iVar10 + 4;
                } while ((int)piVar13 * 4 - iVar10 != 0);
                piVar6 = (int *)unaff_r4[2];
                if (piVar6 != (int *)0x0) {
                  uVar15 = uVar5 - 1;
                  uVar11 = piVar6[1];
                  if ((uVar15 & uVar5) == 0) goto LAB_0c8b11ac;
                  if (uVar5 <= uVar11) {
                    uVar11 = uVar11 - uVar5 * (uVar11 / uVar5);
                  }
                  *(undefined4 *)(*unaff_r4 + uVar11 * 4) = 0x2013d280;
                  for (piVar18 = (int *)*piVar6; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
                    uVar15 = piVar18[1];
                    if (uVar5 <= uVar15) {
                      uVar15 = uVar15 - uVar5 * (uVar15 / uVar5);
                    }
                    if (uVar15 != uVar11) {
                      if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
                        *(int **)(*unaff_r4 + uVar15 * 4) = piVar6;
                      }
                      else {
                        *piVar6 = *piVar18;
                        *piVar18 = **(undefined4 **)(*unaff_r4 + uVar15 * 4);
                        **(int **)(*unaff_r4 + uVar15 * 4) = (int)piVar18;
                        piVar18 = piVar6;
                        uVar15 = uVar11;
                      }
                    }
                    piVar6 = piVar18;
                    uVar11 = uVar15;
                  }
                }
              }
              goto LAB_0c8af8ca;
            }
          }
          iVar9 = *unaff_r4;
          if (((int)piVar6 - 1U & (uint)piVar6) == 0) {
            piVar17 = (int *)((uint)piVar17 & (int)piVar6 - 1U);
LAB_0c8afa78:
            iVar10 = (int)piVar17 << 2;
            goto LAB_0c8af658;
          }
          if (piVar17 < piVar6) goto LAB_0c8afa78;
          iVar10 = ((int)piVar17 - (int)piVar6 * ((uint)piVar17 / (uint)piVar6)) * 4;
          puVar12 = *(undefined4 **)(iVar9 + iVar10);
          if (puVar12 == (undefined4 *)0x0) goto LAB_0c8af8ee;
LAB_0c8af660:
          piVar6 = (int *)*puVar12;
          *unaff_r8 = (int)piVar6;
          *puVar12 = unaff_r8;
        }
        unaff_r4[3] = unaff_r4[3] + 1;
        piVar18 = piVar7 + 2;
        if (piVar7 == unaff_r7 + 0x19) goto LAB_0c8af56c;
      }
      uVar5 = (int)piVar6 - 1;
      if (((uint)piVar6 & uVar5) == 0) {
        piVar18 = (int *)((uint)piVar17 & uVar5);
      }
      else {
        piVar18 = piVar17;
        if (piVar6 <= piVar17) {
          piVar18 = (int *)((int)piVar17 - (int)piVar6 * ((uint)piVar17 / (uint)piVar6));
        }
      }
      iVar10 = (int)piVar18 << 2;
      piVar13 = *(int **)(*unaff_r4 + (int)piVar18 * 4);
      if ((piVar13 == (int *)0x0) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
      goto LAB_0c8af606;
      if (((uint)piVar6 & uVar5) == 0) {
        do {
          while (piVar17 == (int *)piVar13[1]) {
            if ((int *)(uint)*(ushort *)(piVar13 + 2) == piVar17) goto LAB_0c8af560;
            piVar13 = (int *)*piVar13;
            if (piVar13 == (int *)0x0) goto LAB_0c8af606;
          }
        } while ((piVar18 == (int *)(uVar5 & (uint)piVar13[1])) &&
                (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0));
        goto LAB_0c8af606;
      }
      while( true ) {
        piVar4 = (int *)piVar13[1];
        if (piVar17 != piVar4) {
          if (piVar6 <= piVar4) {
            piVar4 = (int *)((int)piVar4 - (int)piVar6 * ((uint)piVar4 / (uint)piVar6));
          }
          if (piVar18 == piVar4) goto LAB_0c8af54e;
          goto LAB_0c8af606;
        }
        if ((int *)(uint)*(ushort *)(piVar13 + 2) == piVar17) break;
LAB_0c8af54e:
        piVar13 = (int *)*piVar13;
        if (piVar13 == (int *)0x0) goto LAB_0c8af606;
      }
LAB_0c8af560:
      piVar18 = piVar7 + 2;
    } while (piVar7 != unaff_r7 + 0x19);
LAB_0c8af56c:
    piVar18 = (int *)unaff_r7[4];
    piVar13 = unaff_r8;
    piVar4 = piVar7 + 2;
    piVar17 = piRam2013d270;
    piVar7 = piRam2013d274;
  }
  piRam2013d270 = piVar17;
  piRam2013d274 = piVar7;
  if (iRam2013d26c << 0x1f < 0) {
    unaff_r4 = (int *)0x2013d26c;
    if (piVar17 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)piVar17 << 1);
      iVar10 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar25 = (int *)0xffffffee < piVar17;
      unaff_r8 = piVar13;
      if ((int *)0xffffffef < piVar17) goto LAB_0c8b1392;
      iVar10 = FUN_0c689664((uint)(piVar17 + 4) & 0xfffffff0);
      unaff_r7[0x2e] = (uint)(piVar17 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x2f] = piVar17;
      unaff_r7[0x30] = iVar10;
    }
    func_0x0c4c7d80(iVar10,piVar7,(int)piVar17 + 1);
  }
  else {
    *piVar18 = iRam2013d26c;
    piVar18[1] = (int)piVar17;
    piVar18[2] = (int)piVar7;
    piVar7 = piVar4;
  }
  unaff_r4 = (int *)0x2013d26c;
  uVar16 = FUN_0c8cb898();
  FUN_0c8ad4cc(piVar18,0x2013d2a0,uVar16);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
  }
  piVar13 = piRam2013d274;
  piVar17 = piRam2013d270;
  piVar6 = (int *)(iRam2013d26c << 0x1f);
  if (-1 < (int)piVar6) {
    *piVar18 = iRam2013d26c;
    piVar18[1] = (int)piVar17;
    piVar18[2] = (int)piVar13;
    goto LAB_0c8af5a8;
  }
  if (piRam2013d270 < (int *)0xb) {
    *(char *)(unaff_r7 + 0x2e) = (char)((int)piRam2013d270 << 1);
    iVar10 = (int)unaff_r7 + 0xb9;
    goto LAB_0c8b0f74;
  }
  cVar25 = (int *)0xffffffee < piRam2013d270;
  unaff_r8 = piRam2013d274;
  if (piRam2013d270 < (int *)0xfffffff0) {
    piVar6 = piRam2013d270 + 4;
    iVar10 = FUN_0c689664((uint)piVar6 & 0xfffffff0);
    unaff_r7[0x2e] = (uint)piVar6 & 0xfffffff0 | 1;
    unaff_r7[0x2f] = piVar17;
    unaff_r7[0x30] = iVar10;
LAB_0c8b0f74:
    func_0x0c4c7d80(iVar10,piVar13,(int)piVar17 + 1);
LAB_0c8af5a8:
    uVar16 = FUN_0c8cb898();
    FUN_0c8ae090(piVar18,0x2013d28c,uVar16);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f)) {
      return;
    }
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    return;
  }
  goto LAB_0c8b1392;
code_r0x0c8af890:
  *piVar6 = *piVar23;
  *piVar23 = **(int **)(*unaff_r4 + (int)piVar4 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar4 * 4) = piVar23;
  piVar4 = (int *)*piVar6;
  goto joined_r0x0c8af87a;
LAB_0c8af3ae:
  piVar20 = (int *)*piVar20;
  if (piVar20 == (int *)0x0) {
LAB_0c8b05b6:
    uVar11 = unaff_r7[3];
    unaff_r8 = (int *)unaff_r7[4];
    goto LAB_0c8b05c0;
  }
  goto LAB_0c8af3b6;
code_r0x0c8b0dfe:
  *piVar6 = *piVar13;
  *piVar13 = **(int **)(*unaff_r4 + uVar15 * 4);
  **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar13;
  piVar17 = (int *)*piVar6;
  goto joined_r0x0c8b0dea;
code_r0x0c8afa56:
  param_3 = (int)piVar17 - 1;
  param_4 = *(int **)(*unaff_r8 + 4);
  if (((uint)piVar17 & param_3) != 0) {
    if (piVar17 <= param_4) {
      param_4 = (int *)((int)param_4 - (int)piVar17 * ((uint)param_4 / (uint)piVar17));
    }
    goto LAB_0c8afa62;
  }
  goto code_r0x0c8afa60;
LAB_0c8b1392:
  uVar11 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar13 = piRam0000001b;
  uVar5 = uRam00000017;
  iVar10 = iRam00000013;
  if (cVar25 != '\0') {
LAB_0c8b129c:
    uVar5 = piVar6[1];
    do {
      *(undefined4 *)(*unaff_r4 + (uVar5 & uVar11) * 4) = 0x2013d280;
      uVar5 = uVar5 & uVar11;
      piVar17 = (int *)*piVar6;
      while (piVar13 = piVar17, piVar13 != (int *)0x0) {
        uVar15 = piVar13[1] & uVar11;
        if (uVar15 != uVar5) {
          if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar15 * 4) = piVar6;
          }
          else {
            *piVar6 = *piVar13;
            *piVar13 = **(int **)(*unaff_r4 + uVar15 * 4);
            **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar13;
            piVar13 = piVar6;
            uVar15 = uVar5;
          }
        }
        uVar5 = uVar15;
        piVar6 = piVar13;
        piVar17 = (int *)*piVar13;
      }
LAB_0c8b055c:
      piVar17 = (int *)unaff_r4[1];
LAB_0c8b055e:
      uVar11 = (int)piVar17 - 1;
      piVar6 = (int *)unaff_r8[1];
      iVar10 = *unaff_r4;
      uVar5 = (uint)piVar17 & uVar11;
LAB_0c8b056c:
      if (uVar5 == 0) goto LAB_0c8b0682;
      if (piVar17 <= piVar6) {
        piVar6 = (int *)((int)piVar6 - (int)piVar17 * ((uint)piVar6 / (uint)piVar17));
      }
      puVar12 = *(undefined4 **)(iVar10 + (int)piVar6 * 4);
      if (puVar12 != (undefined4 *)0x0) goto LAB_0c8b0588;
LAB_0c8b0692:
      *unaff_r8 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *(undefined4 *)(*unaff_r4 + (int)piVar6 * 4) = 0x2013d280;
      if (*unaff_r8 != 0) {
        piVar13 = *(int **)(*unaff_r8 + 4);
        if (uVar5 == 0) {
          piVar13 = (int *)((uint)piVar13 & uVar11);
        }
        else if (piVar17 <= piVar13) {
          piVar13 = (int *)((int)piVar13 - (int)piVar17 * ((uint)piVar13 / (uint)piVar17));
        }
        piVar6 = (int *)*unaff_r4;
        piVar6[(int)piVar13] = (int)unaff_r8;
      }
LAB_0c8b0592:
      unaff_r4[3] = unaff_r4[3] + 1;
      piVar4 = piVar6;
      unaff_r8 = piVar18;
      piVar13 = piVar7;
      piVar7 = unaff_r10;
joined_r0x0c8b059a:
      if (unaff_r8 == (int *)0x0) {
        piVar18 = (int *)*unaff_r7;
        piVar6 = piVar4;
        unaff_r10 = piVar7;
        goto joined_r0x0c8b05a8;
      }
      piVar7 = piVar7 + 2;
      if (unaff_r7 + 0x1b == piVar7) goto code_r0x0c8af3d8;
LAB_0c8af340:
      uVar2 = *(ushort *)(piVar7 + -2);
      iVar10 = piVar7[-1];
      puVar21 = (ushort *)(unaff_r8 + 2);
      *(ushort *)(unaff_r8 + 2) = uVar2;
      unaff_r8[3] = iVar10;
      piVar6 = (int *)(uint)uVar2;
      piVar18 = (int *)*unaff_r8;
      unaff_r8[1] = (int)piVar6;
      piVar17 = (int *)unaff_r4[1];
      unaff_r10 = piVar7;
      if (piVar17 == (int *)0x0) {
        fVar26 = (float)unaff_r4[4];
        fVar27 = (float)(unaff_r4[3] + 1);
        if (-1 < (int)((uint)(fVar26 * unaff_s16 < fVar27) << 0x1f)) {
          piVar4 = (int *)0x1;
          goto LAB_0c8b0466;
        }
        piVar13 = (int *)0x0;
        goto LAB_0c8b093c;
      }
      uVar11 = (int)piVar17 - 1;
      uVar5 = (uint)piVar17 & uVar11;
      unaff_r7[5] = uVar11;
      if (uVar5 == 0) {
        iVar10 = *unaff_r4;
        piVar23 = (int *)((uint)piVar6 & uVar11);
        puVar12 = *(undefined4 **)(iVar10 + (int)piVar23 * 4);
        if (puVar12 != (undefined4 *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
        fVar26 = (float)unaff_r4[4];
        fVar27 = (float)(unaff_r4[3] + 1);
        if ((int)((uint)((float)piVar17 * fVar26 < fVar27) << 0x1f) < 0) goto LAB_0c8b05e6;
        goto LAB_0c8b056c;
      }
      piVar23 = piVar6;
      if (piVar17 <= piVar6) {
        piVar23 = (int *)((int)piVar6 - (int)piVar17 * ((uint)piVar6 / (uint)piVar17));
      }
      iVar10 = *unaff_r4;
      puVar12 = *(undefined4 **)(iVar10 + (int)piVar23 * 4);
      if (puVar12 == (undefined4 *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
      piVar20 = (int *)*puVar12;
      if (piVar20 == (int *)0x0) goto LAB_0c8b09a2;
      unaff_r7[3] = uVar11;
      unaff_r7[4] = unaff_r8;
      unaff_r8 = piVar18;
      piVar13 = piVar7;
      if (uVar5 != 0) {
LAB_0c8af3b6:
        piVar4 = (int *)piVar20[1];
        if (piVar6 != piVar4) {
          if (piVar17 <= piVar4) {
            piVar4 = (int *)((int)piVar4 - (int)piVar17 * ((uint)piVar4 / (uint)piVar17));
          }
          if (piVar23 == piVar4) goto LAB_0c8af3ae;
          goto LAB_0c8b05b6;
        }
        piVar4 = (int *)(uint)*(ushort *)(piVar20 + 2);
        if ((int *)(uint)*puVar21 != (int *)(uint)*(ushort *)(piVar20 + 2)) goto LAB_0c8af3ae;
        goto joined_r0x0c8b059a;
      }
      unaff_r7[1] = iVar10;
      unaff_r7[2] = 0;
      do {
        if (piVar6 != (int *)piVar20[1]) {
          if (piVar23 == (int *)(unaff_r7[5] & (uint)piVar20[1])) {
            piVar20 = (int *)*piVar20;
            goto joined_r0x0c8b0ae4;
          }
          break;
        }
        piVar4 = piVar6;
        if (*(ushort *)(piVar20 + 2) == *puVar21) goto joined_r0x0c8b059a;
        piVar20 = (int *)*piVar20;
joined_r0x0c8b0ae4:
      } while (piVar20 != (int *)0x0);
      uVar11 = unaff_r7[3];
      unaff_r8 = (int *)unaff_r7[4];
      iVar10 = unaff_r7[1];
      uVar5 = unaff_r7[2];
LAB_0c8b05c0:
      fVar26 = (float)unaff_r4[4];
      fVar27 = (float)(unaff_r4[3] + 1);
      fVar28 = (float)piVar17 * fVar26;
      if (fVar27 == fVar28 || fVar27 < fVar28 != (NAN(fVar27) || NAN(fVar28))) goto LAB_0c8b056c;
LAB_0c8b05e6:
      piVar13 = (int *)((int)piVar17 * 2);
      if ((int *)0x2 < piVar17) {
        fVar26 = (float)FPRoundInt(fVar27 / fVar26,0x20,1,0);
        piVar4 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
        if ((unaff_r7[5] & (uint)piVar17) != 0) {
          piVar13 = (int *)((int)piVar13 + 1);
        }
        if (piVar13 < piVar4) {
          piVar13 = piVar4;
        }
        if (piVar13 != (int *)0x1) goto LAB_0c8b0484;
        piVar13 = (int *)0x2;
        goto LAB_0c8b061e;
      }
LAB_0c8b093c:
      piVar4 = (int *)((int)piVar13 + 1);
LAB_0c8b0466:
      fVar26 = (float)FPRoundInt(fVar27 / fVar26,0x20,1,0);
      piVar13 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
      if (piVar13 < piVar4) {
        piVar13 = piVar4;
      }
      if (piVar13 == (int *)0x1) {
        if ((int *)0x1 < piVar17) {
          piVar13 = (int *)0x2;
          goto LAB_0c8b08ec;
        }
        puVar12 = (undefined4 *)FUN_0c689664(8);
        iVar10 = *unaff_r4;
        *unaff_r4 = (int)puVar12;
        if (iVar10 != 0) {
          piVar13 = (int *)0x2;
LAB_0c8b04ae:
          FUN_0c688864(iVar10,unaff_r4[1] << 2);
          puVar12 = (undefined4 *)*unaff_r4;
          goto LAB_0c8b04b8;
        }
        *puVar12 = 0;
        piVar13 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c8b04c8:
        iVar10 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar10) = 0;
          iVar10 = iVar10 + 4;
        } while (iVar10 != (int)piVar13 * 4);
        piVar6 = (int *)unaff_r4[2];
        if (piVar6 != (int *)0x0) {
          uVar5 = (int)piVar13 - 1;
          piVar17 = (int *)piVar6[1];
          if ((uVar5 & (uint)piVar13) == 0) {
LAB_0c8b0dd8:
            uVar11 = (uint)piVar17 & uVar5;
            *(undefined4 *)(*unaff_r4 + uVar11 * 4) = 0x2013d280;
            piVar17 = (int *)*piVar6;
joined_r0x0c8b0dea:
            if (piVar17 != (int *)0x0) {
              do {
                piVar13 = piVar17;
                uVar15 = piVar13[1] & uVar5;
                if (uVar15 != uVar11) {
                  if (*(int *)(*unaff_r4 + uVar15 * 4) != 0) goto code_r0x0c8b0dfe;
                  *(int **)(*unaff_r4 + uVar15 * 4) = piVar6;
                }
                piVar17 = (int *)*piVar13;
                piVar6 = piVar13;
                uVar11 = uVar15;
                if ((int *)*piVar13 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8b055c;
          }
          if (piVar13 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar13 * ((uint)piVar17 / (uint)piVar13));
          }
          *(undefined4 *)(*unaff_r4 + (int)piVar17 * 4) = 0x2013d280;
          piVar4 = (int *)*piVar6;
joined_r0x0c8b0506:
          do {
            if (piVar4 == (int *)0x0) break;
            piVar23 = (int *)piVar4[1];
            if (piVar13 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)piVar13 * ((uint)piVar23 / (uint)piVar13));
            }
            if (piVar23 != piVar17) {
              if (*(int *)(*unaff_r4 + (int)piVar23 * 4) != 0) {
                *piVar6 = *piVar4;
                *piVar4 = **(undefined4 **)(*unaff_r4 + (int)piVar23 * 4);
                **(int **)(*unaff_r4 + (int)piVar23 * 4) = (int)piVar4;
                piVar4 = (int *)*piVar6;
                goto joined_r0x0c8b0506;
              }
              *(int **)(*unaff_r4 + (int)piVar23 * 4) = piVar6;
            }
            piVar6 = piVar4;
            piVar4 = (int *)*piVar4;
            piVar17 = piVar23;
          } while( true );
        }
        goto LAB_0c8b055c;
      }
LAB_0c8b0484:
      if (((int)piVar13 - 1U & (uint)piVar13) != 0) {
        piVar13 = (int *)FUN_0c14b6ec(piVar13);
        piVar17 = (int *)unaff_r4[1];
      }
      if (piVar17 < piVar13) {
        cVar25 = (int *)0x3fffffff < piVar13;
        if ((bool)cVar25) goto LAB_0c8b1392;
        puVar12 = (undefined4 *)FUN_0c689664((int)piVar13 << 2);
        iVar10 = *unaff_r4;
        *unaff_r4 = (int)puVar12;
        if (iVar10 != 0) goto LAB_0c8b04ae;
LAB_0c8b04b8:
        uVar5 = 0;
        unaff_r4[1] = (int)piVar13;
        *puVar12 = 0;
        if (piVar13 != (int *)0x1) goto LAB_0c8b04c8;
        piVar6 = (int *)unaff_r4[2];
        if (piVar6 != (int *)0x0) {
          piVar17 = (int *)piVar6[1];
          goto LAB_0c8b0dd8;
        }
        goto LAB_0c8b055c;
      }
LAB_0c8b08ec:
      if (piVar17 <= piVar13) goto LAB_0c8b055e;
LAB_0c8b061e:
      fVar26 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
      piVar4 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
      if ((piVar17 < (int *)0x3) || (((int)piVar17 - 1U & (uint)piVar17) != 0)) {
        piVar4 = (int *)FUN_0c14b6ec();
        if (piVar13 < piVar4) {
LAB_0c8b0b16:
          piVar13 = piVar4;
          if (piVar17 <= piVar4) goto LAB_0c8b055c;
LAB_0c8b0b1c:
          cVar25 = (int *)0x3fffffff < piVar13;
          if (!(bool)cVar25) goto LAB_0c8b0b24;
          goto LAB_0c8b1392;
        }
LAB_0c8b0654:
        if (piVar13 != (int *)0x0) goto LAB_0c8b0b1c;
        iVar10 = *unaff_r4;
        *unaff_r4 = 0;
        if (iVar10 == 0) {
          unaff_r4[1] = 0;
          iVar10 = 0;
        }
        else {
          FUN_0c688864(iVar10,unaff_r4[1] << 2);
          iVar10 = *unaff_r4;
          unaff_r4[1] = 0;
        }
        piVar17 = (int *)0x0;
        uVar11 = 0xffffffff;
        piVar6 = (int *)unaff_r8[1];
LAB_0c8b0682:
        piVar6 = (int *)((uint)piVar6 & uVar11);
        puVar12 = *(undefined4 **)(iVar10 + (int)piVar6 * 4);
        uVar5 = 0;
        if (puVar12 == (undefined4 *)0x0) goto LAB_0c8b0692;
LAB_0c8b0588:
        piVar6 = (int *)*puVar12;
        *unaff_r8 = (int)piVar6;
        *puVar12 = unaff_r8;
        goto LAB_0c8b0592;
      }
      if ((int *)0x1 < piVar4) {
        piVar6 = (int *)(0x20 - LZCOUNT((int)piVar4 + -1));
        piVar4 = (int *)(1 << ((uint)piVar6 & 0xff));
        if (piVar13 < piVar4) goto LAB_0c8b0b16;
        goto LAB_0c8b0b1c;
      }
      if (piVar4 <= piVar13) goto LAB_0c8b0654;
      piVar13 = (int *)0x1;
LAB_0c8b0b24:
      unaff_r7[5] = piVar13;
      puVar12 = (undefined4 *)FUN_0c689664((int)piVar13 * 4);
      iVar10 = *unaff_r4;
      uVar15 = unaff_r7[5];
      *unaff_r4 = (int)puVar12;
      if (iVar10 == 0) {
        unaff_r4[1] = uVar15;
      }
      else {
        iVar9 = unaff_r4[1];
        unaff_r7[5] = uVar15;
        FUN_0c688864(iVar10,iVar9 << 2);
        uVar15 = unaff_r7[5];
        puVar12 = (undefined4 *)*unaff_r4;
        unaff_r4[1] = uVar15;
      }
      uVar11 = 0;
      *puVar12 = 0;
      if (uVar15 == 1) {
        piVar6 = (int *)unaff_r4[2];
        if (piVar6 == (int *)0x0) goto LAB_0c8b055c;
        goto LAB_0c8b129c;
      }
      iVar10 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar10) = 0;
        iVar10 = iVar10 + 4;
      } while ((int)piVar13 * 4 - iVar10 != 0);
      piVar6 = (int *)unaff_r4[2];
      if (piVar6 == (int *)0x0) goto LAB_0c8b055c;
      uVar11 = uVar15 - 1;
      uVar5 = piVar6[1];
      if ((uVar11 & uVar15) != 0) {
        if (uVar15 <= uVar5) {
          uVar5 = uVar5 - uVar15 * (uVar5 / uVar15);
        }
        *(undefined4 *)(*unaff_r4 + uVar5 * 4) = 0x2013d280;
        for (piVar17 = (int *)*piVar6; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
          uVar11 = piVar17[1];
          if (uVar15 <= uVar11) {
            uVar11 = uVar11 - uVar15 * (uVar11 / uVar15);
          }
          if (uVar11 != uVar5) {
            if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar11 * 4) = piVar6;
            }
            else {
              *piVar6 = *piVar17;
              *piVar17 = **(int **)(*unaff_r4 + uVar11 * 4);
              **(undefined4 **)(*unaff_r4 + uVar11 * 4) = piVar17;
              piVar17 = piVar6;
              uVar11 = uVar5;
            }
          }
          piVar6 = piVar17;
          uVar5 = uVar11;
        }
        goto LAB_0c8b055c;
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
    uVar11 = piVar13[1];
    if ((uVar5 & uVar5 - 1) == 0) {
      uVar11 = uVar11 & uVar5 - 1;
    }
    else if (uVar5 <= uVar11) {
      uVar11 = uVar11 - uVar5 * (uVar11 / uVar5);
    }
    *(int ***)(iVar10 + uVar11 * 4) = &piStack_1c;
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
  piStack_c = piVar17;
  if (piVar13 != (int *)0x0) {
    piVar6 = (int *)*piVar13;
    if ((int)((uint)*(byte *)(piVar13 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
    do {
      FUN_0c688864(piVar13,0x24);
      piVar13 = piVar6;
      while( true ) {
        if (piVar13 == (int *)0x0) goto LAB_0c8b1448;
        piVar6 = (int *)*piVar13;
        if (-1 < (int)((uint)*(byte *)(piVar13 + 5) << 0x1f)) break;
LAB_0c8b1430:
        FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
        FUN_0c688864(piVar13,0x24);
        piVar13 = piVar6;
      }
    } while( true );
  }
LAB_0c8b1448:
  if (iVar10 != 0) {
    FUN_0c688864(iVar10,uVar5 << 2);
  }
  return;
}


