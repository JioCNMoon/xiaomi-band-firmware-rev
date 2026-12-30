// FUN_0c968a08 @ 0xc968a08  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968a08(byte *param_1,byte *param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar9;
  int *extraout_r1;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  byte *pbVar16;
  int *unaff_r4;
  uint uVar17;
  int *piVar18;
  uint uVar19;
  int *unaff_r5;
  int *piVar20;
  byte *pbVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  int unaff_r7;
  byte *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  uint uVar25;
  char in_ZR;
  bool bVar26;
  char cVar27;
  char cVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  int *piVar32;
  float unaff_s16;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar8;
  
  do {
    pbVar5 = param_1;
    pbVar16 = param_2;
    if (in_ZR != '\0') {
      piVar20 = (int *)((uint)unaff_r5 & 3);
      do {
        if (piVar20 == (int *)0x2) {
LAB_0c969a64:
          unaff_r4 = (int *)((uint)unaff_r4 ^ (uint)param_1[1] << 8);
LAB_0c968a1e:
          unaff_r4 = (int *)((int)unaff_r9 * ((uint)*param_1 ^ (uint)unaff_r4));
        }
        else {
          if (piVar20 == (int *)0x3) {
            unaff_r4 = (int *)((uint)unaff_r4 ^ (uint)param_1[2] << 0x10);
            goto LAB_0c969a64;
          }
          if (piVar20 == (int *)0x1) goto LAB_0c968a1e;
        }
        uVar17 = (int)unaff_r9 * ((uint)unaff_r4 ^ (uint)unaff_r4 >> 0xd);
        piVar18 = (int *)(uVar17 ^ uVar17 >> 0xf);
        param_4[1] = (int)piVar18;
        piVar23 = (int *)unaff_r11[1];
        if (piVar23 == (int *)0x0) {
          fVar29 = (float)unaff_r11[4];
          fVar31 = (float)(unaff_r11[3] + 1);
          if ((int)((uint)(fVar29 * unaff_s16 < fVar31) << 0x1f) < 0) {
            piVar18 = (int *)0x0;
LAB_0c969cca:
            piVar32 = (int *)((int)piVar18 + 1);
          }
          else {
            piVar32 = (int *)0x1;
          }
          fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
          piVar18 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          if (piVar18 < piVar32) {
            piVar18 = piVar32;
          }
          if (piVar18 == (int *)0x1) {
            if ((int *)0x1 < piVar23) {
              piVar18 = (int *)0x2;
              piVar32 = (int *)0x1;
              goto LAB_0c969a70;
            }
            *(int **)(unaff_r7 + 0x18) = param_4;
            puVar10 = (undefined4 *)FUN_0c689664(8);
            iVar4 = *unaff_r11;
            param_4 = *(int **)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar10;
            if (iVar4 != 0) {
              piVar18 = (int *)0x2;
              goto LAB_0c968b62;
            }
            piVar18 = (int *)0x2;
            *puVar10 = 0;
            unaff_r11[1] = 2;
LAB_0c968b82:
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while (iVar4 != (int)piVar18 * 4);
            piVar20 = (int *)unaff_r11[2];
            if (piVar20 != (int *)0x0) {
              uVar17 = (int)piVar18 - 1;
              piVar23 = (int *)piVar20[1];
              if ((uVar17 & (uint)piVar18) != 0) {
                if (piVar18 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar18 * ((uint)piVar23 / (uint)piVar18));
                }
                *(undefined4 *)(*unaff_r11 + (int)piVar23 * 4) = 0x2013daf0;
                piVar32 = (int *)*piVar20;
joined_r0x0c968bc0:
                if (piVar32 != (int *)0x0) {
                  do {
                    piVar15 = (int *)piVar32[1];
                    if (piVar18 <= piVar15) {
                      piVar15 = (int *)((int)piVar15 -
                                       (int)piVar18 * ((uint)piVar15 / (uint)piVar18));
                    }
                    if (piVar15 != piVar23) {
                      if (*(int *)(*unaff_r11 + (int)piVar15 * 4) != 0) goto code_r0x0c968bea;
                      *(int **)(*unaff_r11 + (int)piVar15 * 4) = piVar20;
                    }
                    piVar13 = (int *)*piVar32;
                    piVar20 = piVar32;
                    piVar32 = piVar13;
                    piVar23 = piVar15;
                    if (piVar13 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c968c26;
              }
LAB_0c969f28:
              *(undefined4 *)(*unaff_r11 + ((uint)piVar23 & uVar17) * 4) = 0x2013daf0;
              uVar25 = (uint)piVar23 & uVar17;
              piVar18 = (int *)*piVar20;
              while (piVar23 = piVar18, piVar23 != (int *)0x0) {
                uVar19 = piVar23[1] & uVar17;
                if (uVar19 != uVar25) {
                  if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar19 * 4) = piVar20;
                  }
                  else {
                    *piVar20 = *piVar23;
                    *piVar23 = **(int **)(*unaff_r11 + uVar19 * 4);
                    **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar23;
                    piVar23 = piVar20;
                    uVar19 = uVar25;
                  }
                }
                uVar25 = uVar19;
                piVar20 = piVar23;
                piVar18 = (int *)*piVar23;
              }
            }
LAB_0c968c26:
            piVar23 = (int *)unaff_r11[1];
          }
          else {
LAB_0c968b36:
            piVar32 = (int *)((int)piVar18 + -1);
            if (((uint)piVar32 & (uint)piVar18) != 0) {
              *(int **)(unaff_r7 + 0x18) = param_4;
              piVar18 = (int *)FUN_0c14b6ec(piVar18);
              piVar23 = (int *)unaff_r11[1];
              param_4 = *(int **)(unaff_r7 + 0x18);
            }
            if (piVar23 < piVar18) {
              cVar28 = SBORROW4((int)piVar18,0x40000000);
              cVar27 = (int)(piVar18 + -0x10000000) < 0;
              *(int **)(unaff_r7 + 0x18) = param_4;
              if ((int *)0x3fffffff < piVar18) goto LAB_0c96a406;
              puVar10 = (undefined4 *)FUN_0c689664((int)piVar18 << 2);
              iVar4 = *unaff_r11;
              param_4 = *(int **)(unaff_r7 + 0x18);
              *unaff_r11 = (int)puVar10;
              if (iVar4 != 0) {
LAB_0c968b62:
                iVar6 = unaff_r11[1];
                *(int **)(unaff_r7 + 0x18) = param_4;
                FUN_0c688864(iVar4,iVar6 << 2);
                puVar10 = (undefined4 *)*unaff_r11;
                param_4 = *(int **)(unaff_r7 + 0x18);
              }
              uVar17 = 0;
              unaff_r11[1] = (int)piVar18;
              *puVar10 = 0;
              if (piVar18 != (int *)0x1) goto LAB_0c968b82;
              piVar20 = (int *)unaff_r11[2];
              if (piVar20 != (int *)0x0) {
                piVar23 = (int *)piVar20[1];
                goto LAB_0c969f28;
              }
              goto LAB_0c968c26;
            }
LAB_0c969a70:
            if (piVar18 < piVar23) goto LAB_0c969a76;
          }
          uVar17 = (int)piVar23 - 1;
          piVar18 = (int *)param_4[1];
          iVar4 = *unaff_r11;
          uVar25 = (uint)piVar23 & uVar17;
LAB_0c968c36:
          if (uVar25 == 0) goto LAB_0c969ae0;
          if (piVar23 <= piVar18) {
            piVar18 = (int *)((int)piVar18 - (int)piVar23 * ((uint)piVar18 / (uint)piVar23));
          }
          piVar20 = *(int **)(iVar4 + (int)piVar18 * 4);
          if (piVar20 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
          *param_4 = *piVar20;
          *piVar20 = (int)param_4;
        }
        else {
          uVar17 = (int)piVar23 - 1;
          uVar25 = (uint)piVar23 & uVar17;
          *(uint *)(unaff_r7 + 0x14) = uVar17;
          if (uVar25 == 0) {
            piVar32 = (int *)(uVar17 & (uint)piVar18);
          }
          else {
            piVar32 = piVar18;
            if (piVar23 <= piVar18) {
              piVar32 = (int *)((int)piVar18 - (int)piVar23 * ((uint)piVar18 / (uint)piVar23));
            }
          }
          iVar4 = *unaff_r11;
          puVar10 = *(undefined4 **)(iVar4 + (int)piVar32 * 4);
          if ((puVar10 != (undefined4 *)0x0) && (piVar20 = (int *)*puVar10, piVar20 != (int *)0x0))
          {
            *(int **)(unaff_r7 + 0x10) = unaff_r10;
            *(uint *)(unaff_r7 + 8) = uVar17;
            *(int **)(unaff_r7 + 0xc) = param_4;
            *(uint *)(unaff_r7 + 0x18) = uVar25;
            *(int *)(unaff_r7 + 4) = iVar4;
            do {
              piVar15 = (int *)piVar20[1];
              if (piVar18 != piVar15) {
                if (*(int *)(unaff_r7 + 0x18) == 0) {
                  do {
                    if ((piVar32 != (int *)((uint)piVar15 & *(uint *)(unaff_r7 + 0x14))) ||
                       (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c968ad0;
                    piVar15 = (int *)piVar20[1];
                  } while (piVar18 != piVar15);
                }
                else {
                  do {
                    if (piVar23 <= piVar15) {
                      piVar15 = (int *)((int)piVar15 -
                                       (int)piVar23 * ((uint)piVar15 / (uint)piVar23));
                    }
                    if ((piVar32 != piVar15) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                    goto LAB_0c968ad0;
                    piVar15 = (int *)piVar20[1];
                  } while (piVar18 != piVar15);
                }
              }
              bVar1 = *(byte *)(piVar20 + 2);
              if ((bVar1 & 1) == 0) {
                uVar17 = (uint)(bVar1 >> 1);
                if ((int)((uint)*unaff_r8 << 0x1f) < 0) goto LAB_0c969864;
                if (uVar17 != *unaff_r8 >> 1) goto LAB_0c968aca;
                pbVar5 = unaff_r8 + 1;
LAB_0c96989a:
                if (uVar17 != 0) {
                  pbVar5 = pbVar5 + -1;
                  pbVar16 = (byte *)(piVar20 + 2);
                  while( true ) {
                    pbVar16 = pbVar16 + 1;
                    pbVar5 = pbVar5 + 1;
                    if (*pbVar16 != *pbVar5) break;
                    if ((int)piVar20 + (uVar17 - (int)pbVar16) + 8 == 0) goto LAB_0c9698bc;
                  }
                  goto LAB_0c968aca;
                }
LAB_0c9698bc:
                param_4 = *(int **)(unaff_r7 + 0x10);
                goto LAB_0c968c64;
              }
              uVar17 = piVar20[3];
              if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
LAB_0c969864:
                if (*(uint *)(unaff_r8 + 4) == uVar17) {
                  pbVar5 = *(byte **)(unaff_r8 + 8);
                  if ((bVar1 & 1) == 0) goto LAB_0c96989a;
                  iVar4 = piVar20[4];
                  goto FUN_0c968ac0;
                }
              }
              else if (uVar17 == *unaff_r8 >> 1) {
                iVar4 = piVar20[4];
                pbVar5 = unaff_r8 + 1;
FUN_0c968ac0:
                iVar4 = FUN_0c130b48(iVar4,pbVar5);
                if (iVar4 == 0) goto LAB_0c9698bc;
              }
LAB_0c968aca:
              piVar20 = (int *)*piVar20;
            } while (piVar20 != (int *)0x0);
LAB_0c968ad0:
            uVar17 = *(uint *)(unaff_r7 + 8);
            uVar25 = *(uint *)(unaff_r7 + 0x18);
            iVar4 = *(int *)(unaff_r7 + 4);
            param_4 = *(int **)(unaff_r7 + 0xc);
            unaff_r10 = *(int **)(unaff_r7 + 0x10);
          }
          fVar29 = (float)unaff_r11[4];
          fVar31 = (float)(unaff_r11[3] + 1);
          fVar30 = (float)piVar23 * fVar29;
          if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30)))
          goto LAB_0c968c36;
          piVar18 = (int *)((int)piVar23 * 2);
          if (piVar23 < (int *)0x3) goto LAB_0c969cca;
          fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
          piVar32 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar23) != 0) {
            piVar18 = (int *)((int)piVar18 + 1);
          }
          if (piVar18 < piVar32) {
            piVar18 = piVar32;
          }
          if (piVar18 != (int *)0x1) goto LAB_0c968b36;
          piVar18 = (int *)0x2;
LAB_0c969a76:
          fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          piVar15 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          piVar20 = piVar18;
          if (((int *)0x2 < piVar23) &&
             (piVar32 = (int *)((int)piVar23 + -1), ((uint)piVar32 & (uint)piVar23) == 0)) {
            if ((int *)0x1 < piVar15) {
              piVar32 = (int *)(0x20 - LZCOUNT((int)piVar15 + -1));
              piVar15 = (int *)(1 << ((uint)piVar32 & 0xff));
              if (piVar18 < piVar15) goto LAB_0c969d7e;
              goto LAB_0c969d84;
            }
            piVar32 = piVar15;
            if (piVar15 <= piVar18) goto LAB_0c969aac;
            piVar20 = (int *)0x1;
LAB_0c969d8c:
            *(int **)(unaff_r7 + 0x18) = param_4;
            puVar10 = (undefined4 *)FUN_0c689664((int)piVar20 * 4);
            iVar4 = *unaff_r11;
            param_4 = *(int **)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar10;
            if (iVar4 == 0) {
              unaff_r11[1] = (int)piVar20;
            }
            else {
              iVar6 = unaff_r11[1];
              *(int **)(unaff_r7 + 0x18) = param_4;
              FUN_0c688864(iVar4,iVar6 << 2);
              puVar10 = (undefined4 *)*unaff_r11;
              param_4 = *(int **)(unaff_r7 + 0x18);
              unaff_r11[1] = (int)piVar20;
            }
            uVar17 = 0;
            *puVar10 = 0;
            if (piVar20 == (int *)0x1) {
              piVar18 = (int *)unaff_r11[2];
              if (piVar18 != (int *)0x0) {
                piVar23 = (int *)piVar18[1];
LAB_0c96a31e:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar23 & uVar17) * 4) = 0x2013daf0;
                uVar25 = (uint)piVar23 & uVar17;
                piVar20 = (int *)*piVar18;
                while (piVar23 = piVar20, piVar23 != (int *)0x0) {
                  uVar19 = piVar23[1] & uVar17;
                  if (uVar19 != uVar25) {
                    if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar19 * 4) = piVar18;
                    }
                    else {
                      *piVar18 = *piVar23;
                      *piVar23 = **(undefined4 **)(*unaff_r11 + uVar19 * 4);
                      **(int **)(*unaff_r11 + uVar19 * 4) = (int)piVar23;
                      piVar23 = piVar18;
                      uVar19 = uVar25;
                    }
                  }
                  uVar25 = uVar19;
                  piVar18 = piVar23;
                  piVar20 = (int *)*piVar23;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar4) = 0;
                iVar4 = iVar4 + 4;
              } while ((int)piVar20 * 4 - iVar4 != 0);
              piVar18 = (int *)unaff_r11[2];
              if (piVar18 != (int *)0x0) {
                uVar17 = (int)piVar20 - 1;
                piVar23 = (int *)piVar18[1];
                if ((uVar17 & (uint)piVar20) == 0) goto LAB_0c96a31e;
                if (piVar20 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar20 * ((uint)piVar23 / (uint)piVar20));
                }
                *(undefined4 *)(*unaff_r11 + (int)piVar23 * 4) = 0x2013daf0;
                for (piVar32 = (int *)*piVar18; piVar32 != (int *)0x0; piVar32 = (int *)*piVar32) {
                  piVar15 = (int *)piVar32[1];
                  if (piVar20 <= piVar15) {
                    piVar15 = (int *)((int)piVar15 - (int)piVar20 * ((uint)piVar15 / (uint)piVar20))
                    ;
                  }
                  if (piVar15 != piVar23) {
                    if (*(int *)(*unaff_r11 + (int)piVar15 * 4) == 0) {
                      *(int **)(*unaff_r11 + (int)piVar15 * 4) = piVar18;
                    }
                    else {
                      *piVar18 = *piVar32;
                      *piVar32 = **(int **)(*unaff_r11 + (int)piVar15 * 4);
                      **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4) = piVar32;
                      piVar32 = piVar18;
                      piVar15 = piVar23;
                    }
                  }
                  piVar18 = piVar32;
                  piVar23 = piVar15;
                }
              }
            }
            goto LAB_0c968c26;
          }
          *(int **)(unaff_r7 + 0x18) = param_4;
          piVar15 = (int *)FUN_0c14b6ec(piVar15);
          param_4 = *(int **)(unaff_r7 + 0x18);
          if (piVar18 < piVar15) {
LAB_0c969d7e:
            piVar20 = piVar15;
            if (piVar23 <= piVar15) goto LAB_0c968c26;
LAB_0c969d84:
            cVar28 = SBORROW4((int)piVar20,0x40000000);
            cVar27 = (int)(piVar20 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar20) goto LAB_0c96a406;
            goto LAB_0c969d8c;
          }
LAB_0c969aac:
          if (piVar18 != (int *)0x0) goto LAB_0c969d84;
          iVar4 = *unaff_r11;
          *unaff_r11 = 0;
          if (iVar4 == 0) {
            unaff_r11[1] = 0;
            iVar4 = 0;
          }
          else {
            iVar6 = unaff_r11[1];
            *(int **)(unaff_r7 + 0x18) = param_4;
            FUN_0c688864(iVar4,iVar6 << 2);
            iVar4 = *unaff_r11;
            param_4 = *(int **)(unaff_r7 + 0x18);
            unaff_r11[1] = 0;
          }
          piVar23 = (int *)0x0;
          uVar17 = 0xffffffff;
          piVar18 = (int *)param_4[1];
LAB_0c969ae0:
          piVar18 = (int *)((uint)piVar18 & uVar17);
          piVar20 = *(int **)(iVar4 + (int)piVar18 * 4);
          uVar25 = 0;
          if (piVar20 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
          *param_4 = unaff_r11[2];
          unaff_r11[2] = (int)param_4;
          *(undefined4 *)(*unaff_r11 + (int)piVar18 * 4) = 0x2013daf0;
          if (*param_4 != 0) {
            piVar20 = *(int **)(*param_4 + 4);
            if (uVar25 == 0) {
              piVar20 = (int *)((uint)piVar20 & uVar17);
            }
            else if (piVar23 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)piVar23 * ((uint)piVar20 / (uint)piVar23));
            }
            *(int **)(*unaff_r11 + (int)piVar20 * 4) = param_4;
          }
        }
        param_4 = unaff_r10;
        unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968c64:
        iVar4 = *(int *)(unaff_r7 + 0x1c) + 0x10;
        *(int *)(unaff_r7 + 0x1c) = iVar4;
        if (param_4 == (int *)0x0) {
          if (iVar4 != unaff_r7 + 0xac) goto LAB_0c968e56;
LAB_0c968cbe:
          piVar18 = (int *)(unaff_r7 + 0xac);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
            bVar1 = *(byte *)(unaff_r7 + 0x8c);
          }
          else {
            bVar1 = *(byte *)(unaff_r7 + 0x8c);
          }
          piVar20 = piRam2013dae0;
          uVar2 = uRam2013dae4;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
            piVar20 = piRam2013dae0;
            uVar2 = uRam2013dae4;
          }
          piVar32 = (int *)(iRam2013dadc << 0x1f);
          piRam2013dae0 = piVar20;
          uRam2013dae4 = uVar2;
          if ((int)piVar32 < 0) {
            if (piVar20 < (int *)0xb) {
              *(char *)(unaff_r7 + 0xac) = (char)((int)piVar20 << 1);
              iVar4 = unaff_r7 + 0xad;
            }
            else {
              cVar28 = SCARRY4((int)piVar20,0x11);
              cVar27 = (int)piVar20 + 0x11 < 0;
              unaff_r10 = param_4;
              if ((int *)0xffffffef < piVar20) {
LAB_0c96a406:
                piVar23 = (int *)heapcheck();
                if (cVar27 == cVar28) {
                  if (cVar28 == '\0') {
                    func_0x0cd64a0c();
                    piVar15 = extraout_r1;
                    piVar23 = unaff_r10;
                    do {
                      *(undefined4 *)(*piVar18 + (int)piVar15 * 4) = 0x2013db04;
                      piVar13 = (int *)*piVar32;
                      while (piVar12 = piVar13, piVar12 != (int *)0x0) {
                        piVar24 = (int *)piVar12[1];
                        if (piVar23 <= piVar24) {
                          piVar24 = (int *)((int)piVar24 -
                                           (int)piVar23 * ((uint)piVar24 / (uint)piVar23));
                        }
                        if (piVar24 != piVar15) {
                          if (*(int *)(*piVar18 + (int)piVar24 * 4) == 0) {
                            *(int **)(*piVar18 + (int)piVar24 * 4) = piVar32;
                          }
                          else {
                            *piVar32 = *piVar12;
                            *piVar12 = **(int **)(*piVar18 + (int)piVar24 * 4);
                            **(undefined4 **)(*piVar18 + (int)piVar24 * 4) = piVar12;
                            piVar24 = piVar15;
                            piVar12 = piVar32;
                          }
                        }
                        piVar15 = piVar24;
                        piVar32 = piVar12;
                        piVar13 = (int *)*piVar12;
                      }
LAB_0c9699b0:
                      piVar15 = (int *)piVar18[1];
LAB_0c9699b4:
                      piVar13 = (int *)((int)piVar15 + -1);
                      piVar23 = (int *)unaff_r11[1];
                      unaff_r10 = (int *)*piVar18;
                      uVar17 = (uint)piVar15 & (uint)piVar13;
LAB_0c9699c4:
                      if (uVar17 == 0) goto LAB_0c969c00;
                      if (piVar15 <= piVar23) {
                        piVar23 = (int *)((int)piVar23 -
                                         (int)piVar15 * ((uint)piVar23 / (uint)piVar15));
                      }
                      puVar10 = (undefined4 *)unaff_r10[(int)piVar23];
                      piVar32 = piVar13;
joined_r0x0c9699dc:
                      if (puVar10 == (undefined4 *)0x0) {
                        *unaff_r11 = piVar18[2];
                        piVar18[2] = (int)unaff_r11;
                        *(undefined4 *)(*piVar18 + (int)piVar23 * 4) = 0x2013db04;
                        if (*unaff_r11 != 0) {
                          piVar23 = *(int **)(*unaff_r11 + 4);
                          if (uVar17 == 0) {
                            piVar23 = (int *)((uint)piVar23 & (uint)piVar32);
                          }
                          else if (piVar15 <= piVar23) {
                            piVar23 = (int *)((int)piVar23 -
                                             (int)piVar15 * ((uint)piVar23 / (uint)piVar15));
                          }
                          piVar32 = (int *)*piVar18;
                          piVar32[(int)piVar23] = (int)unaff_r11;
                        }
                      }
                      else {
                        piVar32 = (int *)*puVar10;
                        *unaff_r11 = (int)piVar32;
                        *puVar10 = unaff_r11;
                      }
                      piVar18[3] = piVar18[3] + 1;
                      piVar12 = unaff_r9;
LAB_0c9688d6:
                      unaff_r11 = piVar20;
                      unaff_r9 = piVar12;
                      if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
                      unaff_r9 = piVar12 + 7;
                      if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
                      piVar24 = unaff_r11 + 2;
                      unaff_r11[2] = *piVar12;
                      unaff_r11[3] = piVar12[1];
                      unaff_r11[4] = piVar12[2];
                      *(int **)(unaff_r7 + 0x1c) = unaff_r9;
                      FUN_0c15daf8(unaff_r11 + 5,piVar12 + 3);
                      piVar23 = (int *)*piVar24;
                      *(char *)(unaff_r11 + 8) = (char)piVar12[6];
                      piVar20 = (int *)*unaff_r11;
                      unaff_r11[1] = (int)piVar23;
                      piVar15 = (int *)piVar18[1];
                      if (piVar15 == (int *)0x0) {
                        fVar29 = (float)FPRoundInt((float)(piVar18[3] + 1) / (float)piVar18[4],0x20,
                                                   1,0);
                        piVar23 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                        if (piVar23 < (int *)0x2) {
                          puVar10 = (undefined4 *)FUN_0c689664(8);
                          iVar4 = *piVar18;
                          *piVar18 = (int)puVar10;
                          if (iVar4 != 0) {
                            piVar23 = (int *)0x2;
                            goto LAB_0c96990e;
                          }
                          piVar23 = (int *)0x2;
                          *puVar10 = 0;
                          piVar18[1] = 2;
                          goto LAB_0c969924;
                        }
                        if (piVar23 == (int *)0x0) {
                          piVar23 = (int *)0x1;
                        }
                        uVar17 = (int)piVar23 - 1U & (uint)piVar23;
                        goto joined_r0x0c9698f4;
                      }
                      piVar13 = (int *)((int)piVar15 + -1);
                      uVar17 = (uint)piVar15 & (uint)piVar13;
                      if (uVar17 == 0) {
                        unaff_r10 = (int *)*piVar18;
                        piVar22 = (int *)((uint)piVar23 & (uint)piVar13);
                        puVar10 = (undefined4 *)unaff_r10[(int)piVar22];
                      }
                      else {
                        piVar22 = piVar23;
                        if (piVar15 <= piVar23) {
                          piVar22 = (int *)((int)piVar23 -
                                           (int)piVar15 * ((uint)piVar23 / (uint)piVar15));
                        }
                        unaff_r10 = (int *)*piVar18;
                        puVar10 = (undefined4 *)unaff_r10[(int)piVar22];
                      }
                      if ((puVar10 == (undefined4 *)0x0) ||
                         (piVar14 = (int *)*puVar10, piVar14 == (int *)0x0)) {
                        fVar29 = (float)piVar18[4];
                        fVar30 = (float)(piVar18[3] + 1);
                        fVar31 = (float)piVar15 * fVar29;
                        piVar32 = piVar13;
                        if (fVar30 != fVar31 && fVar30 < fVar31 == (NAN(fVar30) || NAN(fVar31)))
                        goto LAB_0c969b54;
                        goto LAB_0c9699c4;
                      }
                      piVar12 = unaff_r9;
                      if (uVar17 != 0) {
                        *(uint *)(unaff_r7 + 0x18) = uVar17;
LAB_0c9688c8:
                        piVar32 = (int *)piVar14[1];
                        if (piVar23 != piVar32) {
                          if (piVar15 <= piVar32) {
                            unaff_r10 = (int *)((uint)piVar32 / (uint)piVar15);
                            piVar32 = (int *)((int)piVar32 - (int)piVar15 * (int)unaff_r10);
                          }
                          if (piVar22 == piVar32) goto LAB_0c9688c0;
                          goto LAB_0c969b2a;
                        }
                        piVar32 = (int *)piVar14[2];
                        if ((int *)*piVar24 != piVar32) goto LAB_0c9688c0;
                        goto LAB_0c9688d6;
                      }
                      do {
                        if (piVar23 != (int *)piVar14[1]) {
                          piVar32 = (int *)((uint)piVar13 & (uint)piVar14[1]);
                          if (piVar22 == piVar32) {
                            piVar14 = (int *)*piVar14;
                            goto joined_r0x0c969d4e;
                          }
                          break;
                        }
                        piVar32 = (int *)*piVar24;
                        unaff_r10 = (int *)0x0;
                        if ((int *)piVar14[2] == piVar32) goto LAB_0c9688d6;
                        piVar14 = (int *)*piVar14;
joined_r0x0c969d4e:
                      } while (piVar14 != (int *)0x0);
                      unaff_r10 = (int *)0x0;
LAB_0c969b2c:
                      fVar29 = (float)piVar18[4];
                      fVar30 = (float)(piVar18[3] + 1);
                      fVar31 = (float)piVar15 * fVar29;
                      if (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31)))
                      goto LAB_0c96a16e;
LAB_0c969b54:
                      piVar13 = (int *)((int)piVar15 * 2);
                      if (piVar15 < (int *)0x3) goto LAB_0c969d10;
                      fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
                      piVar12 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                      if (uVar17 != 0) {
                        piVar13 = (int *)((int)piVar13 + 1);
                      }
                      piVar23 = piVar13;
                      if (piVar13 < piVar12) {
                        piVar23 = piVar12;
                      }
                      if (piVar23 == (int *)0x1) {
                        piVar23 = (int *)0x2;
                      }
                      else {
                        if (((int)piVar23 - 1U & (uint)piVar23) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                        if (piVar15 < piVar23) goto LAB_0c9698f8;
                        if (piVar15 <= piVar23) goto LAB_0c9699b4;
                      }
                      fVar29 = (float)FPRoundInt((float)(uint)piVar18[3] / (float)piVar18[4],0x20,1,
                                                 0);
                      piVar13 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                      if ((piVar15 < (int *)0x3) || (((int)piVar15 - 1U & (uint)piVar15) != 0)) {
                        piVar13 = (int *)FUN_0c14b6ec(piVar13);
                        if (piVar23 < piVar13) {
LAB_0c969e64:
                          piVar23 = piVar13;
                          if (piVar15 <= piVar13) goto LAB_0c9699b0;
LAB_0c969e6a:
                          cVar28 = SBORROW4((int)piVar23,0x40000000);
                          cVar27 = (int)(piVar23 + -0x10000000) < 0;
                          unaff_r10 = piVar23;
                          if (piVar23 < (int *)0x40000000) goto LAB_0c969e72;
                          goto LAB_0c96a406;
                        }
LAB_0c969bd0:
                        if (piVar23 != (int *)0x0) goto LAB_0c969e6a;
                        iVar4 = *piVar18;
                        *piVar18 = 0;
                        if (iVar4 == 0) {
                          piVar18[1] = 0;
                          unaff_r10 = (int *)0x0;
                        }
                        else {
                          FUN_0c688864(iVar4,piVar18[1] << 2);
                          unaff_r10 = (int *)*piVar18;
                          piVar18[1] = 0;
                        }
                        piVar15 = (int *)0x0;
                        piVar13 = (int *)0xffffffff;
                        piVar23 = (int *)unaff_r11[1];
LAB_0c969c00:
                        piVar23 = (int *)((uint)piVar23 & (uint)piVar13);
                        puVar10 = (undefined4 *)unaff_r10[(int)piVar23];
                        uVar17 = 0;
                        piVar32 = piVar13;
                        goto joined_r0x0c9699dc;
                      }
                      if ((int *)0x1 < piVar13) {
                        piVar13 = (int *)(1 << (0x20U - LZCOUNT((int)piVar13 + -1) & 0xff));
                        if (piVar23 < piVar13) goto LAB_0c969e64;
                        goto LAB_0c969e6a;
                      }
                      if (piVar13 <= piVar23) goto LAB_0c969bd0;
                      piVar23 = (int *)0x1;
LAB_0c969e72:
                      puVar10 = (undefined4 *)FUN_0c689664((int)piVar23 * 4);
                      iVar4 = *piVar18;
                      *piVar18 = (int)puVar10;
                      if (iVar4 == 0) {
                        piVar18[1] = (int)piVar23;
                      }
                      else {
                        FUN_0c688864(iVar4,piVar18[1] << 2);
                        puVar10 = (undefined4 *)*piVar18;
                        piVar18[1] = (int)piVar23;
                      }
                      uVar17 = 0;
                      *puVar10 = 0;
                      if (piVar23 == (int *)0x1) {
                        piVar32 = (int *)piVar18[2];
                        if (piVar32 == (int *)0x0) goto LAB_0c9699b0;
                        piVar15 = (int *)piVar32[1];
                        goto LAB_0c96a382;
                      }
                      iVar4 = 4;
                      do {
                        *(undefined4 *)(*piVar18 + iVar4) = 0;
                        iVar4 = iVar4 + 4;
                      } while ((int)piVar23 * 4 != iVar4);
                      piVar32 = (int *)piVar18[2];
                      if (piVar32 == (int *)0x0) goto LAB_0c9699b0;
                      uVar17 = (int)piVar23 - 1;
                      piVar15 = (int *)piVar32[1];
                      if ((uVar17 & (uint)piVar23) == 0) {
LAB_0c96a382:
                        *(undefined4 *)(*piVar18 + ((uint)piVar15 & uVar17) * 4) = 0x2013db04;
                        uVar25 = (uint)piVar15 & uVar17;
                        piVar23 = (int *)*piVar32;
                        while (piVar15 = piVar23, piVar15 != (int *)0x0) {
                          uVar19 = piVar15[1] & uVar17;
                          if (uVar19 != uVar25) {
                            if (*(int *)(*piVar18 + uVar19 * 4) == 0) {
                              *(int **)(*piVar18 + uVar19 * 4) = piVar32;
                            }
                            else {
                              *piVar32 = *piVar15;
                              *piVar15 = **(int **)(*piVar18 + uVar19 * 4);
                              **(undefined4 **)(*piVar18 + uVar19 * 4) = piVar15;
                              piVar15 = piVar32;
                              uVar19 = uVar25;
                            }
                          }
                          uVar25 = uVar19;
                          piVar32 = piVar15;
                          piVar23 = (int *)*piVar15;
                        }
                        goto LAB_0c9699b0;
                      }
                      if (piVar23 <= piVar15) {
                        piVar15 = (int *)((int)piVar15 -
                                         (int)piVar23 * ((uint)piVar15 / (uint)piVar23));
                      }
                    } while( true );
                  }
                  piVar23 = (int *)0x13;
                  piStack_c = piVar20;
                  piStack_10 = piVar18;
                  register0x00000054 = (BADSPACEBASE *)auStack_28;
                }
                iVar6 = *piVar23;
                *(int *)((int)register0x00000054 + 0x14) = piVar23[4];
                iVar4 = piVar23[3];
                piVar23[4] = 0x3f800000;
                *piVar23 = 0;
                uVar17 = piVar23[1];
                piVar20 = (int *)piVar23[2];
                piVar23[3] = 0;
                *(int *)((int)register0x00000054 + 4) = iVar6;
                *(uint *)((int)register0x00000054 + 8) = uVar17;
                piVar23[1] = 0;
                *(int **)((int)register0x00000054 + 0xc) = piVar20;
                piVar23[2] = 0;
                *(int *)((int)register0x00000054 + 0x10) = iVar4;
                if (iVar4 != 0) {
                  uVar25 = piVar20[1];
                  if ((uVar17 & uVar17 - 1) == 0) {
                    uVar25 = uVar25 & uVar17 - 1;
                  }
                  else if (uVar17 <= uVar25) {
                    uVar25 = uVar25 - uVar17 * (uVar25 / uVar17);
                  }
                  *(undefined1 **)(iVar6 + uVar25 * 4) =
                       (undefined1 *)((int)register0x00000054 + 0xc);
                  if (piVar23[3] != 0) {
                    uVar17 = piVar23[1];
                    uVar25 = *(uint *)(piVar23[2] + 4);
                    if ((uVar17 & uVar17 - 1) == 0) {
                      uVar25 = uVar25 & uVar17 - 1;
                    }
                    else if (uVar17 <= uVar25) {
                      uVar25 = uVar25 - uVar17 * (uVar25 / uVar17);
                    }
                    *(int **)(*piVar23 + uVar25 * 4) = piVar23 + 2;
                  }
                  piVar20 = *(int **)((int)register0x00000054 + 0xc);
                }
                if (piVar20 == (int *)0x0) goto LAB_0c96a4b8;
                piVar18 = (int *)*piVar20;
                if ((int)((uint)*(byte *)(piVar20 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
                goto LAB_0c96a488;
              }
              iVar4 = FUN_0c689664((uint)(piVar20 + 4) & 0xfffffff0);
              *(uint *)(unaff_r7 + 0xac) = (uint)(piVar20 + 4) & 0xfffffff0 | 1;
              *(int **)(unaff_r7 + 0xb0) = piVar20;
              *(int *)(unaff_r7 + 0xb4) = iVar4;
            }
            func_0x0ca00680(iVar4,uVar2,(int)piVar20 + 1);
          }
          else {
            *piVar18 = iRam2013dadc;
            *(int **)(unaff_r7 + 0xb0) = piVar20;
            *(undefined4 *)(unaff_r7 + 0xb4) = uVar2;
          }
          uVar2 = FUN_0c8cb898();
          FUN_0c967b00(piVar18,_FUN_0c968e4c,uVar2);
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f)) {
            return;
          }
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
          return;
        }
        if (iVar4 == unaff_r7 + 0xac) {
          bVar1 = *(byte *)(param_4 + 2);
          piVar20 = (int *)*param_4;
          while( true ) {
            piVar18 = piVar20;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(param_4[4],param_4[2] & 0xfffffffe);
              FUN_0c688864(param_4,0x18);
            }
            else {
              FUN_0c688864(param_4,0x18);
            }
            if (piVar18 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar18 + 2);
            piVar20 = (int *)*piVar18;
            param_4 = piVar18;
          }
          goto LAB_0c968cbe;
        }
LAB_0c9689ae:
        iVar4 = *(int *)(unaff_r7 + 0x1c);
        unaff_r8 = (byte *)(param_4 + 2);
        FUN_0c15daf8(unaff_r8,iVar4);
        unaff_r4 = (int *)(uint)*unaff_r8;
        bVar26 = -1 < (int)unaff_r4 << 0x1f;
        if (bVar26) {
          unaff_r4 = (int *)(uint)(*unaff_r8 >> 1);
        }
        *(undefined1 *)(param_4 + 5) = *(undefined1 *)(iVar4 + 0xc);
        if (bVar26) {
          param_1 = (byte *)((int)param_4 + 9);
        }
        else {
          unaff_r4 = (int *)param_4[3];
          param_1 = (byte *)param_4[4];
        }
        unaff_r10 = (int *)*param_4;
        piVar20 = unaff_r4;
      } while (unaff_r4 < (int *)0x4);
      pbVar5 = param_1 + ((uint)(unaff_r4 + -1) & 0xfffffffc) + 4;
      pbVar16 = param_1;
      unaff_r5 = unaff_r4;
    }
    param_2 = pbVar16 + 4;
    in_ZR = param_2 == pbVar5;
    unaff_r4 = (int *)((int)unaff_r9 * (int)unaff_r4 ^
                      (int)unaff_r9 *
                      ((int)unaff_r9 * *(int *)pbVar16 ^
                      (uint)((int)unaff_r9 * *(int *)pbVar16) >> 0x18));
    param_1 = pbVar5;
  } while( true );
code_r0x0c968bea:
  *piVar20 = *piVar32;
  *piVar32 = **(int **)(*unaff_r11 + (int)piVar15 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4) = piVar32;
  piVar32 = (int *)*piVar20;
  goto joined_r0x0c968bc0;
  while( true ) {
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    unaff_r11 = piVar20;
    if (piVar20 == (int *)0x0) break;
LAB_0c9688e4:
    piVar20 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar20;
      if (piVar20 == (int *)0x0) goto LAB_0c968900;
      goto LAB_0c9688e4;
    }
  }
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) goto LAB_0c968d10;
LAB_0c96890c:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x128) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x130),*(uint *)(unaff_r7 + 0x128) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x10c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x10c);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x114),*(uint *)(unaff_r7 + 0x10c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xf0);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xf0);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf8),*(uint *)(unaff_r7 + 0xf0) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xd4);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xd4);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xdc),*(uint *)(unaff_r7 + 0xd4) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc0),*(uint *)(unaff_r7 + 0xb8) & 0xfffffffe);
  }
  uVar2 = uRam2cc9d19c;
  iVar6 = 0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  iVar4 = iRam2013daec;
  puVar10 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar2 = *puVar10;
  uVar3 = puVar10[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar3;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (iVar4 != 0) {
    do {
      *(undefined4 *)(iRam2013dae8 + iVar6 * 4) = 0;
      param_4 = piRam2013daf0;
      iVar6 = iVar6 + 1;
    } while (iVar4 != iVar6);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (param_4 != (int *)0x0) {
      unaff_s16 = 0.0;
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
      goto LAB_0c9689ae;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  param_4 = (int *)0x5bd1e995;
  pbVar16 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar5 = pbVar16;
  piVar23 = unaff_r9;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar25 = *(uint *)(pbVar16 + 3);
  pbVar5 = *(byte **)(pbVar16 + 7);
  uVar17 = uVar25;
  if (uVar25 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar21 = pbVar5 + (uVar25 - 4 & 0xfffffffc) + 4;
  pbVar8 = pbVar5;
  uVar19 = uVar25;
  do {
    pbVar7 = pbVar8 + 4;
    uVar19 = uVar19 * 0x5bd1e995 ^
             (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar8 = pbVar7;
  } while (pbVar7 != pbVar21);
  uVar17 = uVar25 & 3;
  if (uVar17 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar17 == 3) {
    uVar19 = uVar19 ^ (uint)pbVar21[2] << 0x10 ^ (uint)pbVar21[1] << 8;
  }
  else {
    unaff_r9 = piVar23;
    if (uVar17 != 1) goto LAB_0c968ebe;
  }
  do {
    uVar19 = (*pbVar21 ^ uVar19) * 0x5bd1e995;
    unaff_r9 = piVar23;
LAB_0c968ebe:
    uVar17 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
    piVar15 = (int *)unaff_r11[1];
    piVar18 = (int *)(uVar17 ^ uVar17 >> 0xf);
    if (piVar15 == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar17 = (int)piVar15 - 1;
      *(uint *)(unaff_r7 + 0x14) = (uint)piVar15 & uVar17;
      if (((uint)piVar15 & uVar17) == 0) {
        piVar23 = (int *)((uint)piVar18 & uVar17);
      }
      else {
        piVar23 = piVar18;
        if (piVar15 <= piVar18) {
          piVar23 = (int *)((int)piVar18 - (int)piVar15 * ((uint)piVar18 / (uint)piVar15));
        }
      }
      piVar20 = *(int **)(*unaff_r11 + (int)piVar23 * 4);
      *(int *)(unaff_r7 + 0x18) = (int)piVar23 << 2;
      unaff_r9 = piVar23;
      if ((piVar20 != (int *)0x0) && (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar17;
        *(byte **)(unaff_r7 + 0xc) = pbVar16;
        *(byte **)(unaff_r7 + 0x10) = pbVar5;
        do {
          piVar32 = (int *)piVar20[1];
          if (piVar18 != piVar32) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((piVar23 != (int *)((uint)piVar32 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c968f50;
                piVar32 = (int *)piVar20[1];
              } while (piVar18 != piVar32);
            }
            else {
              do {
                if (piVar15 <= piVar32) {
                  piVar32 = (int *)((int)piVar32 - (int)piVar15 * ((uint)piVar32 / (uint)piVar15));
                }
                if ((piVar23 != piVar32) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                goto LAB_0c968f50;
                piVar32 = (int *)piVar20[1];
              } while (piVar18 != piVar32);
            }
          }
          bVar1 = *(byte *)(piVar20 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar20[3] == uVar25) &&
               (iVar4 = FUN_0c130b48(piVar20[4],*(undefined4 *)(unaff_r7 + 0x10),uVar25), iVar4 == 0
               )) {
LAB_0c969046:
              iVar4 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar25 == bVar1 >> 1) {
            if (uVar25 == 0) goto LAB_0c969046;
            pcVar9 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar32 = piVar20 + 2;
            while( true ) {
              piVar32 = (int *)((int)piVar32 + 1);
              pcVar9 = pcVar9 + 1;
              if (*(char *)piVar32 != *pcVar9) break;
              if ((char *)((int)(piVar20 + 2) + ((uint)(bVar1 >> 1) - (int)piVar32)) == (char *)0x0)
              goto LAB_0c969046;
            }
          }
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
LAB_0c968f50:
        pbVar16 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar16;
    piVar13 = (int *)FUN_0c689664(0x18);
    piVar20 = piVar13 + 2;
    iVar4 = *(int *)(unaff_r7 + 0x14);
    unaff_r10 = param_4;
    if (piVar20 != (int *)0x0) {
      piVar32 = (int *)((uint)*(byte *)(iVar4 + -1) << 0x1f);
      if ((int)piVar32 < 0) {
        unaff_r9 = *(int **)(iVar4 + 3);
        uVar2 = *(undefined4 *)(iVar4 + 7);
        if (unaff_r9 < (int *)0xb) {
          *(char *)(piVar13 + 2) = (char)((int)unaff_r9 << 1);
          iVar6 = (int)piVar13 + 9;
        }
        else {
          cVar28 = SCARRY4((int)unaff_r9,0x11);
          cVar27 = (int)unaff_r9 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar4;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar6 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          iVar4 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar17 = *(uint *)(unaff_r7 + 0x14);
          piVar13[4] = iVar6;
          piVar13[2] = uVar17 | 1;
          piVar13[3] = (int)unaff_r9;
        }
        *(int *)(unaff_r7 + 0x14) = iVar4;
        func_0x0ca00680(iVar6,uVar2,(int)unaff_r9 + 1);
        iVar4 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar6 = *(int *)(iVar4 + 3);
        iVar11 = *(int *)(iVar4 + 7);
        *piVar20 = *(int *)(iVar4 + -1);
        piVar13[3] = iVar6;
        piVar13[4] = iVar11;
      }
      *(undefined1 *)(piVar13 + 5) = *(undefined1 *)(iVar4 + 0xb);
    }
    fVar29 = (float)unaff_r11[4];
    fVar30 = (float)(unaff_r11[3] + 1);
    fVar31 = (float)piVar15 * fVar29;
    piVar13[1] = (int)piVar18;
    *piVar13 = 0;
    piVar23 = unaff_r9;
    if (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31))) {
      if (piVar15 == (int *)0x0) {
        piVar32 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar6 = *unaff_r11;
      iVar11 = *(int *)(unaff_r7 + 0x18);
LAB_0c968fb8:
      piVar20 = *(int **)(iVar6 + iVar11);
      if (piVar20 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar13 = unaff_r11[2];
      iVar11 = *(int *)(unaff_r7 + 0x18);
      unaff_r11[2] = (int)piVar13;
      *(undefined4 *)(iVar6 + iVar11) = 0x2013daf0;
      if (*piVar13 != 0) {
        piVar20 = *(int **)(*piVar13 + 4);
        if (((uint)piVar15 & (int)piVar15 - 1U) == 0) {
          piVar20 = (int *)((uint)piVar20 & (int)piVar15 - 1U);
        }
        else if (piVar15 <= piVar20) {
          piVar20 = (int *)((int)piVar20 - (int)piVar15 * ((uint)piVar20 / (uint)piVar15));
        }
        *(int **)(*unaff_r11 + (int)piVar20 * 4) = piVar13;
      }
    }
    else {
      piVar32 = (int *)((int)piVar15 * 2);
      if (piVar15 < (int *)0x3) {
        piVar32 = (int *)((int)piVar32 + 1);
      }
      else if (((int)piVar15 - 1U & (uint)piVar15) != 0) {
        piVar32 = (int *)((int)piVar32 + 1);
      }
LAB_0c96905e:
      fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
      piVar20 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (piVar20 < piVar32) {
        piVar20 = piVar32;
      }
      if (piVar20 == (int *)0x1) {
        piVar15 = (int *)unaff_r11[1];
        if ((int *)0x1 < piVar15) {
          piVar20 = (int *)0x2;
          piVar32 = (int *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar4;
        puVar10 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *unaff_r11;
        iVar4 = *(int *)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar10;
        if (iVar6 != 0) {
          piVar20 = (int *)0x2;
          goto LAB_0c9690ac;
        }
        piVar20 = (int *)0x2;
        *puVar10 = 0;
        unaff_r11[1] = 2;
LAB_0c9690cc:
        iVar6 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while ((int)piVar20 * 4 - iVar6 != 0);
        piVar23 = (int *)unaff_r11[2];
        if (piVar23 != (int *)0x0) {
          uVar17 = (int)piVar20 - 1;
          piVar32 = (int *)piVar23[1];
          if ((uVar17 & (uint)piVar20) != 0) {
            if (piVar20 <= piVar32) {
              piVar32 = (int *)((int)piVar32 - (int)piVar20 * ((uint)piVar32 / (uint)piVar20));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar32 * 4) = 0x2013daf0;
            piVar15 = (int *)*piVar23;
joined_r0x0c96910c:
            if (piVar15 != (int *)0x0) {
              do {
                piVar12 = (int *)piVar15[1];
                if (piVar20 <= piVar12) {
                  piVar12 = (int *)((int)piVar12 - (int)piVar20 * ((uint)piVar12 / (uint)piVar20));
                }
                if (piVar12 != piVar32) {
                  if (*(int *)(*unaff_r11 + (int)piVar12 * 4) != 0) goto code_r0x0c96911e;
                  *(int **)(*unaff_r11 + (int)piVar12 * 4) = piVar23;
                }
                piVar24 = (int *)*piVar15;
                piVar23 = piVar15;
                piVar15 = piVar24;
                piVar32 = piVar12;
                if (piVar24 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915a;
          }
LAB_0c96967a:
          *(undefined4 *)(*unaff_r11 + ((uint)piVar32 & uVar17) * 4) = 0x2013daf0;
          uVar25 = (uint)piVar32 & uVar17;
          piVar20 = (int *)*piVar23;
          while (piVar32 = piVar20, piVar32 != (int *)0x0) {
            uVar19 = piVar32[1] & uVar17;
            if (uVar19 != uVar25) {
              if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar19 * 4) = piVar23;
              }
              else {
                *piVar23 = *piVar32;
                *piVar32 = **(int **)(*unaff_r11 + uVar19 * 4);
                **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar32;
                piVar32 = piVar23;
                uVar19 = uVar25;
              }
            }
            uVar25 = uVar19;
            piVar23 = piVar32;
            piVar20 = (int *)*piVar32;
          }
        }
LAB_0c96915a:
        piVar15 = (int *)unaff_r11[1];
        piVar23 = unaff_r9;
      }
      else {
        piVar32 = (int *)((int)piVar20 + -1);
        if (((uint)piVar32 & (uint)piVar20) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar4;
          piVar20 = (int *)FUN_0c14b6ec(piVar20);
          iVar4 = *(int *)(unaff_r7 + 0x18);
        }
        piVar15 = (int *)unaff_r11[1];
        if (piVar15 < piVar20) {
          cVar28 = SBORROW4((int)piVar20,0x40000000);
          cVar27 = (int)(piVar20 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar4;
          if (piVar20 < (int *)0x40000000) {
            puVar10 = (undefined4 *)FUN_0c689664((int)piVar20 << 2);
            iVar6 = *unaff_r11;
            iVar4 = *(int *)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar10;
            if (iVar6 != 0) {
LAB_0c9690ac:
              iVar11 = unaff_r11[1];
              *(int *)(unaff_r7 + 0x18) = iVar4;
              FUN_0c688864(iVar6,iVar11 << 2);
              puVar10 = (undefined4 *)*unaff_r11;
              iVar4 = *(int *)(unaff_r7 + 0x18);
            }
            uVar17 = 0;
            unaff_r11[1] = (int)piVar20;
            *puVar10 = 0;
            if (piVar20 != (int *)0x1) goto LAB_0c9690cc;
            piVar23 = (int *)unaff_r11[2];
            if (piVar23 != (int *)0x0) {
              piVar32 = (int *)piVar23[1];
              goto LAB_0c96967a;
            }
            goto LAB_0c96915a;
          }
          goto LAB_0c96a406;
        }
LAB_0c96933c:
        if (piVar20 < piVar15) {
          fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          piVar12 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          if ((piVar15 < (int *)0x3) ||
             (piVar32 = (int *)((int)piVar15 + -1), ((uint)piVar32 & (uint)piVar15) != 0)) {
            *(int *)(unaff_r7 + 0x18) = iVar4;
            piVar23 = (int *)FUN_0c14b6ec();
            iVar4 = *(int *)(unaff_r7 + 0x18);
            if (piVar20 < piVar23) {
LAB_0c96946e:
              unaff_r9 = piVar23;
              if (piVar15 <= piVar23) goto LAB_0c96915a;
            }
            else {
LAB_0c9697fa:
              unaff_r9 = piVar20;
              if (piVar20 == (int *)0x0) {
                iVar6 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar6 == 0) {
                  unaff_r11[1] = 0;
                  iVar6 = 0;
                }
                else {
                  iVar11 = unaff_r11[1];
                  *(int *)(unaff_r7 + 0x18) = iVar4;
                  FUN_0c688864(iVar6,iVar11 << 2);
                  iVar6 = *unaff_r11;
                  iVar4 = *(int *)(unaff_r7 + 0x18);
                  unaff_r11[1] = 0;
                }
                iVar11 = (int)piVar18 << 2;
                piVar15 = (int *)0x0;
                *(int *)(unaff_r7 + 0x18) = iVar11;
                goto LAB_0c968fb8;
              }
            }
LAB_0c969386:
            cVar28 = SBORROW4((int)unaff_r9,0x40000000);
            cVar27 = (int)(unaff_r9 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar12) {
              piVar32 = (int *)(0x20 - LZCOUNT((int)piVar12 + -1));
              piVar23 = (int *)(1 << ((uint)piVar32 & 0xff));
              unaff_r9 = piVar20;
              if (piVar20 < piVar23) goto LAB_0c96946e;
              goto LAB_0c969386;
            }
            if (piVar12 <= piVar20) goto LAB_0c9697fa;
            unaff_r9 = (int *)0x1;
          }
          *(int *)(unaff_r7 + 0x18) = iVar4;
          puVar10 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
          iVar6 = *unaff_r11;
          iVar4 = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar10;
          if (iVar6 == 0) {
            unaff_r11[1] = (int)unaff_r9;
          }
          else {
            iVar11 = unaff_r11[1];
            *(int *)(unaff_r7 + 0x18) = iVar4;
            FUN_0c688864(iVar6,iVar11 << 2);
            puVar10 = (undefined4 *)*unaff_r11;
            iVar4 = *(int *)(unaff_r7 + 0x18);
            unaff_r11[1] = (int)unaff_r9;
          }
          uVar17 = 0;
          *puVar10 = 0;
          if (unaff_r9 == (int *)0x1) {
            piVar20 = (int *)unaff_r11[2];
            if (piVar20 != (int *)0x0) {
              piVar23 = (int *)piVar20[1];
              goto LAB_0c96a296;
            }
          }
          else {
            iVar6 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar6) = 0;
              iVar6 = iVar6 + 4;
            } while ((int)unaff_r9 * 4 != iVar6);
            piVar20 = (int *)unaff_r11[2];
            if (piVar20 != (int *)0x0) {
              uVar17 = (int)unaff_r9 - 1;
              piVar23 = (int *)piVar20[1];
              if ((uVar17 & (uint)unaff_r9) != 0) {
                if (unaff_r9 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)unaff_r9 * ((uint)piVar23 / (uint)unaff_r9))
                  ;
                }
                *(undefined4 *)(*unaff_r11 + (int)piVar23 * 4) = 0x2013daf0;
                piVar32 = (int *)*piVar20;
joined_r0x0c96940e:
                if (piVar32 != (int *)0x0) {
                  do {
                    piVar15 = (int *)piVar32[1];
                    if (unaff_r9 <= piVar15) {
                      piVar15 = (int *)((int)piVar15 -
                                       (int)unaff_r9 * ((uint)piVar15 / (uint)unaff_r9));
                    }
                    if (piVar15 != piVar23) {
                      if (*(int *)(*unaff_r11 + (int)piVar15 * 4) != 0) goto code_r0x0c969420;
                      *(int **)(*unaff_r11 + (int)piVar15 * 4) = piVar20;
                    }
                    piVar12 = (int *)*piVar32;
                    piVar20 = piVar32;
                    piVar32 = piVar12;
                    piVar23 = piVar15;
                    if (piVar12 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c96915a;
              }
LAB_0c96a296:
              *(undefined4 *)(*unaff_r11 + ((uint)piVar23 & uVar17) * 4) = 0x2013daf0;
              uVar25 = (uint)piVar23 & uVar17;
              piVar23 = (int *)*piVar20;
              while (piVar32 = piVar23, piVar32 != (int *)0x0) {
                uVar19 = piVar32[1] & uVar17;
                if (uVar19 != uVar25) {
                  if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar19 * 4) = piVar20;
                  }
                  else {
                    *piVar20 = *piVar32;
                    *piVar32 = **(undefined4 **)(*unaff_r11 + uVar19 * 4);
                    **(int **)(*unaff_r11 + uVar19 * 4) = (int)piVar32;
                    piVar32 = piVar20;
                    uVar19 = uVar25;
                  }
                }
                uVar25 = uVar19;
                piVar20 = piVar32;
                piVar23 = (int *)*piVar32;
              }
            }
          }
          goto LAB_0c96915a;
        }
      }
      iVar6 = *unaff_r11;
      if (((int)piVar15 - 1U & (uint)piVar15) == 0) {
        piVar18 = (int *)((uint)piVar18 & (int)piVar15 - 1U);
LAB_0c9692fa:
        iVar11 = (int)piVar18 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar11;
        goto LAB_0c968fb8;
      }
      if (piVar18 < piVar15) goto LAB_0c9692fa;
      iVar11 = ((int)piVar18 - (int)piVar15 * ((uint)piVar18 / (uint)piVar15)) * 4;
      *(int *)(unaff_r7 + 0x18) = iVar11;
      piVar20 = *(int **)(iVar6 + iVar11);
      if (piVar20 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *piVar13 = *piVar20;
      *piVar20 = (int)piVar13;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
    iVar6 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar6;
    pbVar16 = (byte *)(iVar4 + 0x10);
    unaff_r9 = piVar23;
    if (iVar6 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar5 = pbVar16;
    if ((int)((uint)*(byte *)(iVar4 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar25 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar16 = pbVar5;
    uVar17 = uVar25;
    if (3 < uVar25) goto LAB_0c968e76;
LAB_0c969006:
    uVar19 = uVar17;
    pbVar21 = pbVar5;
    uVar25 = uVar17;
    if (uVar17 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar19 = uVar19 ^ (uint)pbVar21[1] << 8;
  } while( true );
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar32 = (int *)(unaff_r7 + 0x138);
    piVar20 = (int *)piVar18[1];
    unaff_r11 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar23 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = piVar20;
    if (piVar20 != (int *)0x0) {
      uVar17 = (int)piVar20 - 1;
      piVar32 = (int *)((uint)piVar20 & uVar17);
      if (piVar32 == (int *)0x0) {
        piVar15 = (int *)((uint)piVar23 & uVar17);
      }
      else {
        piVar15 = piVar23;
        if (piVar20 <= piVar23) {
          piVar15 = (int *)((int)piVar23 - (int)piVar20 * ((uint)piVar23 / (uint)piVar20));
        }
      }
      unaff_r9 = (int *)((int)piVar15 << 2);
      piVar13 = *(int **)(*piVar18 + (int)piVar15 * 4);
      if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
        if (piVar32 == (int *)0x0) {
          do {
            if (piVar23 == (int *)piVar13[1]) {
              piVar32 = (int *)piVar13[2];
              if (piVar23 == piVar32) goto joined_r0x0c968e44;
            }
            else {
              piVar32 = (int *)((uint)piVar13[1] & uVar17);
              if (piVar15 != piVar32) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
        else {
          do {
            piVar32 = (int *)piVar13[1];
            if (piVar23 == piVar32) {
              piVar32 = (int *)piVar13[2];
              if (piVar23 == piVar32) goto joined_r0x0c968e44;
            }
            else {
              if (piVar20 <= piVar32) {
                piVar32 = (int *)((int)piVar32 - (int)piVar20 * ((uint)piVar32 / (uint)piVar20));
              }
              if (piVar15 != piVar32) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
      }
    }
    piVar15 = (int *)FUN_0c689664(0x24);
    piVar13 = piVar15 + 2;
    unaff_r10 = unaff_r11;
    if (piVar13 != (int *)0x0) {
      iVar4 = unaff_r11[-6];
      piVar15[2] = unaff_r11[-7];
      iVar6 = unaff_r11[-5];
      piVar15[3] = iVar4;
      piVar15[4] = iVar6;
      if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
        piVar32 = (int *)unaff_r11[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r11[-2];
        if (piVar32 < (int *)0xb) {
          *(char *)(piVar15 + 5) = (char)((int)piVar32 << 1);
          iVar4 = (int)piVar15 + 0x15;
        }
        else {
          cVar28 = SCARRY4((int)piVar32,0x11);
          cVar27 = (int)piVar32 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar13;
          if ((int *)0xffffffef < piVar32) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar32;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar32 + 4) & 0xfffffff0;
          iVar4 = FUN_0c689664((uint)(piVar32 + 4) & 0xfffffff0);
          uVar17 = *(uint *)(unaff_r7 + 0x18);
          piVar13 = *(int **)(unaff_r7 + 0x10);
          piVar32 = *(int **)(unaff_r7 + 0x14);
          piVar13[4] = (int)piVar32;
          piVar13[5] = iVar4;
          piVar13[3] = uVar17 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar13;
        func_0x0ca00680(iVar4,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar32 + 1);
        piVar13 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar4 = unaff_r11[-3];
        iVar6 = unaff_r11[-2];
        piVar15[5] = unaff_r11[-4];
        piVar15[6] = iVar4;
        piVar15[7] = iVar6;
      }
      piVar32 = (int *)(uint)*(byte *)(unaff_r11 + -1);
      *(byte *)(piVar13 + 6) = *(byte *)(unaff_r11 + -1);
    }
    fVar29 = (float)piVar18[4];
    fVar30 = (float)(piVar18[3] + 1);
    fVar31 = (float)piVar20 * fVar29;
    piVar15[1] = (int)piVar23;
    *piVar15 = 0;
    if (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31))) {
      if (piVar20 == (int *)0x0) {
        piVar13 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar4 = *piVar18;
LAB_0c968dfa:
      puVar10 = *(undefined4 **)(iVar4 + (int)unaff_r9);
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar6 = piVar18[2];
      piVar18[2] = (int)piVar15;
      *piVar15 = iVar6;
      *(undefined4 *)(iVar4 + (int)unaff_r9) = 0x2013db04;
      if (*piVar15 != 0) {
        piVar23 = *(int **)(*piVar15 + 4);
        if (((uint)piVar20 & (int)piVar20 - 1U) == 0) {
          piVar23 = (int *)((uint)piVar23 & (int)piVar20 - 1U);
        }
        else if (piVar20 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar20 * ((uint)piVar23 / (uint)piVar20));
        }
        piVar32 = (int *)*piVar18;
        piVar32[(int)piVar23] = (int)piVar15;
      }
    }
    else {
      piVar13 = (int *)((int)piVar20 * 2);
      if (piVar20 < (int *)0x3) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
      else if (((int)piVar20 - 1U & (uint)piVar20) != 0) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
LAB_0c9691c4:
      fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (unaff_r9 < piVar13) {
        unaff_r9 = piVar13;
      }
      if (unaff_r9 == (int *)0x1) {
        piVar20 = (int *)piVar18[1];
        if ((int *)0x1 < piVar20) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar10 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *piVar18;
        *piVar18 = (int)puVar10;
        if (iVar4 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar10 = 0;
        unaff_r9 = (int *)0x2;
        piVar18[1] = 2;
LAB_0c969226:
        iVar4 = 4;
        do {
          piVar32 = (int *)*piVar18;
          *(undefined4 *)((int)piVar32 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)unaff_r9 * 4);
        piVar20 = (int *)piVar18[2];
        if (piVar20 != (int *)0x0) {
          piVar32 = (int *)((int)unaff_r9 + -1);
          piVar13 = (int *)piVar20[1];
          if (((uint)piVar32 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)unaff_r9 * ((uint)piVar13 / (uint)unaff_r9));
            }
            piVar32 = (int *)0x2013db04;
            *(undefined4 *)(*piVar18 + (int)piVar13 * 4) = 0x2013db04;
            piVar12 = (int *)*piVar20;
joined_r0x0c96925e:
            if (piVar12 != (int *)0x0) {
              do {
                piVar24 = (int *)piVar12[1];
                if (unaff_r9 <= piVar24) {
                  piVar32 = (int *)((uint)piVar24 / (uint)unaff_r9);
                  piVar24 = (int *)((int)piVar24 - (int)unaff_r9 * (int)piVar32);
                }
                if (piVar24 != piVar13) {
                  piVar32 = (int *)*piVar18;
                  if (piVar32[(int)piVar24] != 0) goto code_r0x0c96926e;
                  piVar32[(int)piVar24] = (int)piVar20;
                }
                piVar22 = (int *)*piVar12;
                piVar13 = piVar24;
                piVar20 = piVar12;
                piVar12 = piVar22;
                if (piVar22 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*piVar18 + ((uint)piVar13 & (uint)piVar32) * 4) = 0x2013db04;
          uVar17 = (uint)piVar13 & (uint)piVar32;
          piVar13 = (int *)*piVar20;
          while (piVar12 = piVar13, piVar12 != (int *)0x0) {
            uVar25 = piVar12[1] & (uint)piVar32;
            if (uVar25 != uVar17) {
              if (*(int *)(*piVar18 + uVar25 * 4) == 0) {
                *(int **)(*piVar18 + uVar25 * 4) = piVar20;
              }
              else {
                *piVar20 = *piVar12;
                *piVar12 = **(int **)(*piVar18 + uVar25 * 4);
                **(undefined4 **)(*piVar18 + uVar25 * 4) = piVar12;
                uVar25 = uVar17;
                piVar12 = piVar20;
              }
            }
            uVar17 = uVar25;
            piVar20 = piVar12;
            piVar13 = (int *)*piVar12;
          }
        }
LAB_0c9692a6:
        piVar20 = (int *)piVar18[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        piVar20 = (int *)piVar18[1];
        if (piVar20 < unaff_r9) {
          cVar28 = SBORROW4((int)unaff_r9,0x40000000);
          cVar27 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar10 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar4 = *piVar18;
            *piVar18 = (int)puVar10;
            if (iVar4 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar4,piVar18[1] << 2);
              puVar10 = (undefined4 *)*piVar18;
            }
            piVar32 = (int *)0x0;
            piVar18[1] = (int)unaff_r9;
            *puVar10 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar20 = (int *)piVar18[2];
            if (piVar20 != (int *)0x0) {
              piVar32 = (int *)0x0;
              piVar13 = (int *)piVar20[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < piVar20) {
          fVar29 = (float)FPRoundInt((float)(uint)piVar18[3] / (float)piVar18[4],0x20,1,0);
          piVar12 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          piVar13 = unaff_r9;
          if ((piVar20 < (int *)0x3) || (((int)piVar20 - 1U & (uint)piVar20) != 0)) {
            piVar12 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar12) {
LAB_0c96959a:
              piVar13 = piVar12;
              if (piVar20 <= piVar12) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar4 = *piVar18;
                *piVar18 = 0;
                if (iVar4 == 0) {
                  piVar18[1] = 0;
                  iVar4 = 0;
                }
                else {
                  FUN_0c688864(iVar4,piVar18[1] << 2);
                  iVar4 = *piVar18;
                  piVar18[1] = 0;
                }
                piVar20 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar23 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar28 = SBORROW4((int)piVar13,0x40000000);
            cVar27 = (int)(piVar13 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar13) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar12) {
              piVar32 = (int *)(0x20 - LZCOUNT((int)piVar12 + -1));
              piVar12 = (int *)(1 << ((uint)piVar32 & 0xff));
              if (unaff_r9 < piVar12) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar12 <= unaff_r9) goto LAB_0c96982e;
            piVar13 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar13;
          puVar10 = (undefined4 *)FUN_0c689664((int)piVar13 * 4);
          iVar4 = *piVar18;
          piVar20 = *(int **)(unaff_r7 + 0x1c);
          *piVar18 = (int)puVar10;
          if (iVar4 == 0) {
            piVar18[1] = (int)piVar20;
          }
          else {
            iVar6 = piVar18[1];
            *(int **)(unaff_r7 + 0x1c) = piVar20;
            FUN_0c688864(iVar4,iVar6 << 2);
            piVar20 = *(int **)(unaff_r7 + 0x1c);
            puVar10 = (undefined4 *)*piVar18;
            piVar18[1] = (int)piVar20;
          }
          piVar32 = (int *)0x0;
          *puVar10 = 0;
          if (piVar20 == (int *)0x1) {
            piVar13 = (int *)piVar18[2];
            if (piVar13 != (int *)0x0) {
              piVar12 = (int *)piVar13[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*piVar18 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)piVar13 * 4 - iVar4 != 0);
            piVar13 = (int *)piVar18[2];
            if (piVar13 != (int *)0x0) {
              piVar32 = (int *)((int)piVar20 + -1);
              piVar12 = (int *)piVar13[1];
              if (((uint)piVar32 & (uint)piVar20) != 0) {
                if (piVar20 <= piVar12) {
                  piVar12 = (int *)((int)piVar12 - (int)piVar20 * ((uint)piVar12 / (uint)piVar20));
                }
                piVar32 = (int *)*piVar18;
                piVar32[(int)piVar12] = 0x2013db04;
                piVar24 = (int *)*piVar13;
joined_r0x0c96953a:
                if (piVar24 != (int *)0x0) {
                  do {
                    piVar32 = (int *)piVar24[1];
                    if (piVar20 <= piVar32) {
                      piVar32 = (int *)((int)piVar32 -
                                       (int)piVar20 * ((uint)piVar32 / (uint)piVar20));
                    }
                    if (piVar32 != piVar12) {
                      if (*(int *)(*piVar18 + (int)piVar32 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*piVar18 + (int)piVar32 * 4) = piVar13;
                    }
                    piVar22 = (int *)*piVar24;
                    piVar13 = piVar24;
                    piVar24 = piVar22;
                    piVar12 = piVar32;
                    if (piVar22 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*piVar18 + ((uint)piVar12 & (uint)piVar32) * 4) = 0x2013db04;
              uVar17 = (uint)piVar12 & (uint)piVar32;
              piVar20 = (int *)*piVar13;
              while (piVar12 = piVar20, piVar12 != (int *)0x0) {
                uVar25 = piVar12[1] & (uint)piVar32;
                if (uVar25 != uVar17) {
                  if (*(int *)(*piVar18 + uVar25 * 4) == 0) {
                    *(int **)(*piVar18 + uVar25 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar12;
                    *piVar12 = **(undefined4 **)(*piVar18 + uVar25 * 4);
                    **(int **)(*piVar18 + uVar25 * 4) = (int)piVar12;
                    piVar12 = piVar13;
                    uVar25 = uVar17;
                  }
                }
                uVar17 = uVar25;
                piVar13 = piVar12;
                piVar20 = (int *)*piVar12;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar4 = *piVar18;
      if (((int)piVar20 - 1U & (uint)piVar20) == 0) {
        piVar23 = (int *)((uint)piVar23 & (int)piVar20 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar23 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar23 < piVar20) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar23 - (int)piVar20 * ((uint)piVar23 / (uint)piVar20)) * 4);
      puVar10 = *(undefined4 **)(iVar4 + (int)unaff_r9);
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar32 = (int *)*puVar10;
      *piVar15 = (int)piVar32;
      *puVar10 = piVar15;
    }
    piVar18[3] = piVar18[3] + 1;
    if (unaff_r11 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
  goto LAB_0c96890c;
joined_r0x0c968e44:
  if (unaff_r11 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r11 = unaff_r11 + 7;
  piVar20 = (int *)piVar18[1];
  piVar23 = (int *)unaff_r11[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar20 = *piVar12;
  *piVar12 = **(int **)(*piVar18 + (int)piVar24 * 4);
  piVar32 = (int *)*piVar18;
  *(int **)piVar32[(int)piVar24] = piVar12;
  piVar12 = (int *)*piVar20;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar13 = *piVar24;
  *piVar24 = **(int **)(*piVar18 + (int)piVar32 * 4);
  piVar32 = *(int **)(*piVar18 + (int)piVar32 * 4);
  *piVar32 = (int)piVar24;
  piVar24 = (int *)*piVar13;
  goto joined_r0x0c96953a;
code_r0x0c96911e:
  *piVar23 = *piVar15;
  *piVar15 = **(int **)(*unaff_r11 + (int)piVar12 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar12 * 4) = piVar15;
  piVar15 = (int *)*piVar23;
  goto joined_r0x0c96910c;
code_r0x0c969420:
  *piVar20 = *piVar32;
  *piVar32 = **(int **)(*unaff_r11 + (int)piVar15 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4) = piVar32;
  piVar32 = (int *)*piVar20;
  goto joined_r0x0c96940e;
LAB_0c9688c0:
  piVar14 = (int *)*piVar14;
  if (piVar14 == (int *)0x0) {
LAB_0c969b2a:
    uVar17 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*piVar18;
  uVar17 = (uint)piVar15 & (uint)piVar13;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
  piVar23 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar23 < (int *)((int)piVar13 + 1)) {
    piVar23 = (int *)((int)piVar13 + 1);
  }
  uVar17 = (int)piVar23 - 1U & (uint)piVar23;
joined_r0x0c9698f4:
  if (uVar17 != 0) {
LAB_0c969d32:
    piVar23 = (int *)FUN_0c14b6ec(piVar23);
    piVar15 = (int *)piVar18[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar28 = SBORROW4((int)piVar23,0x40000000);
  cVar27 = (int)(piVar23 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar23) goto LAB_0c96a406;
  puVar10 = (undefined4 *)FUN_0c689664((int)piVar23 << 2);
  iVar4 = *piVar18;
  *piVar18 = (int)puVar10;
  if (iVar4 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar4,piVar18[1] << 2);
    puVar10 = (undefined4 *)*piVar18;
  }
  piVar18[1] = (int)piVar23;
  *puVar10 = 0;
  if (piVar23 == (int *)0x1) {
    piVar32 = (int *)piVar18[2];
    if (piVar32 == (int *)0x0) goto LAB_0c9699b0;
    uVar17 = 0;
    piVar15 = (int *)piVar32[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar4 = 4;
  do {
    *(undefined4 *)(*piVar18 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while (iVar4 != (int)piVar23 * 4);
  piVar32 = (int *)piVar18[2];
  if (piVar32 == (int *)0x0) goto LAB_0c9699b0;
  uVar17 = (int)piVar23 - 1;
  piVar15 = (int *)piVar32[1];
  if ((uVar17 & (uint)piVar23) != 0) {
    if (piVar23 <= piVar15) {
      piVar15 = (int *)((int)piVar15 - (int)piVar23 * ((uint)piVar15 / (uint)piVar23));
    }
    *(undefined4 *)(*piVar18 + (int)piVar15 * 4) = 0x2013db04;
    piVar13 = (int *)*piVar32;
joined_r0x0c969960:
    if (piVar13 != (int *)0x0) {
      do {
        piVar12 = piVar13;
        piVar24 = (int *)piVar12[1];
        if (piVar23 <= piVar24) {
          piVar24 = (int *)((int)piVar24 - (int)piVar23 * ((uint)piVar24 / (uint)piVar23));
        }
        if (piVar24 != piVar15) {
          if (*(int *)(*piVar18 + (int)piVar24 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*piVar18 + (int)piVar24 * 4) = piVar32;
        }
        piVar13 = (int *)*piVar12;
        piVar15 = piVar24;
        piVar32 = piVar12;
        if ((int *)*piVar12 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*piVar18 + ((uint)piVar15 & uVar17) * 4) = 0x2013db04;
  uVar25 = (uint)piVar15 & uVar17;
  piVar23 = (int *)*piVar32;
  while (piVar15 = piVar23, piVar15 != (int *)0x0) {
    uVar19 = piVar15[1] & uVar17;
    if (uVar19 != uVar25) {
      if (*(int *)(*piVar18 + uVar19 * 4) == 0) {
        *(int **)(*piVar18 + uVar19 * 4) = piVar32;
      }
      else {
        *piVar32 = *piVar15;
        *piVar15 = **(undefined4 **)(*piVar18 + uVar19 * 4);
        **(int **)(*piVar18 + uVar19 * 4) = (int)piVar15;
        piVar15 = piVar32;
        uVar19 = uVar25;
      }
    }
    uVar25 = uVar19;
    piVar32 = piVar15;
    piVar23 = (int *)*piVar15;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar32 = *piVar12;
  *piVar12 = **(int **)(*piVar18 + (int)piVar24 * 4);
  **(undefined4 **)(*piVar18 + (int)piVar24 * 4) = piVar12;
  piVar13 = (int *)*piVar32;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar20,0x24);
  piVar20 = piVar18;
  do {
    if (piVar20 == (int *)0x0) {
LAB_0c96a4b8:
      iVar4 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar4 != 0) {
        FUN_0c688864(iVar4,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar18 = (int *)*piVar20;
    if (-1 < (int)((uint)*(byte *)(piVar20 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar20[7],piVar20[5] & 0xfffffffe);
    FUN_0c688864(piVar20,0x24);
    piVar20 = piVar18;
  } while( true );
}


