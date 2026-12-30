// FUN_0c968958 @ 0xc968958  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968958(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar10;
  char *pcVar11;
  int *extraout_r1;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  int unaff_r4;
  int *piVar19;
  uint uVar20;
  undefined1 unaff_r5;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  int unaff_r7;
  int *unaff_r9;
  int *piVar24;
  int *piVar25;
  int *unaff_r11;
  int *piVar26;
  uint uVar27;
  bool bVar28;
  char cVar29;
  char cVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  int *piVar34;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar9;
  
code_r0x0c968958:
  *(undefined4 *)(unaff_r7 + 0x9c) = param_2;
  *(undefined4 *)(unaff_r7 + 0x8d) = param_1;
  *(undefined1 *)(unaff_r7 + 0xa8) = unaff_r5;
  uVar3 = *param_3;
  uVar6 = param_3[1];
  uVar2 = (undefined1)param_4;
  *(undefined1 *)(unaff_r7 + 0x91) = uVar2;
  *(undefined1 *)(unaff_r7 + 0x98) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar3;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar6;
  *(undefined1 *)(unaff_r7 + 0xa5) = uVar2;
  iVar16 = param_4;
  if (unaff_r4 != 0) {
    do {
      *(int *)(*unaff_r11 + iVar16 * 4) = param_4;
      iVar16 = iVar16 + 1;
    } while (unaff_r4 != iVar16);
    piVar24 = (int *)unaff_r11[2];
    unaff_r11[2] = param_4;
    unaff_r11[3] = param_4;
    if (piVar24 != (int *)0x0) {
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
      do {
        iVar16 = *(int *)(unaff_r7 + 0x1c);
        pbVar5 = (byte *)(piVar24 + 2);
        FUN_0c15daf8(pbVar5,iVar16);
        piVar21 = (int *)(uint)*pbVar5;
        bVar28 = -1 < (int)piVar21 << 0x1f;
        if (bVar28) {
          piVar21 = (int *)(uint)(*pbVar5 >> 1);
        }
        *(undefined1 *)(piVar24 + 5) = *(undefined1 *)(iVar16 + 0xc);
        if (bVar28) {
          pbVar7 = (byte *)((int)piVar24 + 9);
        }
        else {
          piVar21 = (int *)piVar24[3];
          pbVar7 = (byte *)piVar24[4];
        }
        piVar25 = (int *)*piVar24;
        piVar22 = piVar21;
        if ((int *)0x3 < piVar21) {
          pbVar9 = pbVar7;
          piVar19 = piVar21;
          do {
            pbVar8 = pbVar9 + 4;
            piVar19 = (int *)((int)piVar19 * 0x5bd1e995 ^
                             (*(int *)pbVar9 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar9 = pbVar8;
          } while (pbVar8 != pbVar7 + ((uint)(piVar21 + -1) & 0xfffffffc) + 4);
          piVar22 = (int *)((uint)piVar21 & 3);
          pbVar7 = pbVar7 + ((uint)(piVar21 + -1) & 0xfffffffc) + 4;
          piVar21 = piVar19;
        }
        if (piVar22 == (int *)0x2) {
LAB_0c969a64:
          piVar21 = (int *)((uint)piVar21 ^ (uint)pbVar7[1] << 8);
LAB_0c968a1e:
          piVar21 = (int *)(((uint)*pbVar7 ^ (uint)piVar21) * 0x5bd1e995);
        }
        else {
          if (piVar22 == (int *)0x3) {
            piVar21 = (int *)((uint)piVar21 ^ (uint)pbVar7[2] << 0x10);
            goto LAB_0c969a64;
          }
          if (piVar22 == (int *)0x1) goto LAB_0c968a1e;
        }
        uVar20 = ((uint)piVar21 ^ (uint)piVar21 >> 0xd) * 0x5bd1e995;
        piVar21 = (int *)(uVar20 ^ uVar20 >> 0xf);
        piVar24[1] = (int)piVar21;
        piVar19 = (int *)unaff_r11[1];
        if (piVar19 == (int *)0x0) {
          fVar31 = (float)unaff_r11[4];
          fVar33 = (float)(unaff_r11[3] + 1);
          if ((int)((uint)(fVar31 * 0.0 < fVar33) << 0x1f) < 0) {
            piVar21 = (int *)0x0;
LAB_0c969cca:
            piVar34 = (int *)((int)piVar21 + 1);
          }
          else {
            piVar34 = (int *)0x1;
          }
          fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
          piVar21 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (piVar21 < piVar34) {
            piVar21 = piVar34;
          }
          if (piVar21 == (int *)0x1) {
            if ((int *)0x1 < piVar19) {
              piVar21 = (int *)0x2;
              piVar34 = (int *)0x1;
              goto LAB_0c969a70;
            }
            *(int **)(unaff_r7 + 0x18) = piVar24;
            puVar12 = (undefined4 *)FUN_0c689664(8);
            iVar16 = *unaff_r11;
            piVar24 = *(int **)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar12;
            if (iVar16 != 0) {
              piVar21 = (int *)0x2;
              goto LAB_0c968b62;
            }
            piVar21 = (int *)0x2;
            *puVar12 = 0;
            unaff_r11[1] = 2;
LAB_0c968b82:
            iVar16 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar16) = 0;
              iVar16 = iVar16 + 4;
            } while (iVar16 != (int)piVar21 * 4);
            piVar22 = (int *)unaff_r11[2];
            if (piVar22 != (int *)0x0) {
              uVar20 = (int)piVar21 - 1;
              piVar19 = (int *)piVar22[1];
              if ((uVar20 & (uint)piVar21) != 0) {
                if (piVar21 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar21 * ((uint)piVar19 / (uint)piVar21));
                }
                *(undefined4 *)(*unaff_r11 + (int)piVar19 * 4) = 0x2013daf0;
                piVar34 = (int *)*piVar22;
joined_r0x0c968bc0:
                if (piVar34 != (int *)0x0) {
                  do {
                    piVar14 = (int *)piVar34[1];
                    if (piVar21 <= piVar14) {
                      piVar14 = (int *)((int)piVar14 -
                                       (int)piVar21 * ((uint)piVar14 / (uint)piVar21));
                    }
                    if (piVar14 != piVar19) {
                      if (*(int *)(*unaff_r11 + (int)piVar14 * 4) != 0) goto code_r0x0c968bea;
                      *(int **)(*unaff_r11 + (int)piVar14 * 4) = piVar22;
                    }
                    piVar17 = (int *)*piVar34;
                    piVar22 = piVar34;
                    piVar34 = piVar17;
                    piVar19 = piVar14;
                    if (piVar17 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c968c26;
              }
LAB_0c969f28:
              *(undefined4 *)(*unaff_r11 + ((uint)piVar19 & uVar20) * 4) = 0x2013daf0;
              uVar27 = (uint)piVar19 & uVar20;
              piVar21 = (int *)*piVar22;
              while (piVar19 = piVar21, piVar19 != (int *)0x0) {
                uVar18 = piVar19[1] & uVar20;
                if (uVar18 != uVar27) {
                  if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar18 * 4) = piVar22;
                  }
                  else {
                    *piVar22 = *piVar19;
                    *piVar19 = **(int **)(*unaff_r11 + uVar18 * 4);
                    **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar19;
                    piVar19 = piVar22;
                    uVar18 = uVar27;
                  }
                }
                uVar27 = uVar18;
                piVar22 = piVar19;
                piVar21 = (int *)*piVar19;
              }
            }
LAB_0c968c26:
            piVar19 = (int *)unaff_r11[1];
          }
          else {
LAB_0c968b36:
            piVar34 = (int *)((int)piVar21 + -1);
            if (((uint)piVar34 & (uint)piVar21) != 0) {
              *(int **)(unaff_r7 + 0x18) = piVar24;
              piVar21 = (int *)FUN_0c14b6ec(piVar21);
              piVar19 = (int *)unaff_r11[1];
              piVar24 = *(int **)(unaff_r7 + 0x18);
            }
            if (piVar19 < piVar21) {
              cVar30 = SBORROW4((int)piVar21,0x40000000);
              cVar29 = (int)(piVar21 + -0x10000000) < 0;
              *(int **)(unaff_r7 + 0x18) = piVar24;
              if (piVar21 < (int *)0x40000000) {
                puVar12 = (undefined4 *)FUN_0c689664((int)piVar21 << 2);
                iVar16 = *unaff_r11;
                piVar24 = *(int **)(unaff_r7 + 0x18);
                *unaff_r11 = (int)puVar12;
                if (iVar16 != 0) {
LAB_0c968b62:
                  iVar4 = unaff_r11[1];
                  *(int **)(unaff_r7 + 0x18) = piVar24;
                  FUN_0c688864(iVar16,iVar4 << 2);
                  puVar12 = (undefined4 *)*unaff_r11;
                  piVar24 = *(int **)(unaff_r7 + 0x18);
                }
                uVar20 = 0;
                unaff_r11[1] = (int)piVar21;
                *puVar12 = 0;
                if (piVar21 != (int *)0x1) goto LAB_0c968b82;
                piVar22 = (int *)unaff_r11[2];
                if (piVar22 != (int *)0x0) {
                  piVar19 = (int *)piVar22[1];
                  goto LAB_0c969f28;
                }
                goto LAB_0c968c26;
              }
              goto LAB_0c96a406;
            }
LAB_0c969a70:
            if (piVar21 < piVar19) goto LAB_0c969a76;
          }
          uVar20 = (int)piVar19 - 1;
          piVar21 = (int *)piVar24[1];
          iVar16 = *unaff_r11;
          uVar27 = (uint)piVar19 & uVar20;
LAB_0c968c36:
          if (uVar27 == 0) goto LAB_0c969ae0;
          if (piVar19 <= piVar21) {
            piVar21 = (int *)((int)piVar21 - (int)piVar19 * ((uint)piVar21 / (uint)piVar19));
          }
          piVar22 = *(int **)(iVar16 + (int)piVar21 * 4);
          if (piVar22 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
          *piVar24 = unaff_r11[2];
          unaff_r11[2] = (int)piVar24;
          *(undefined4 *)(*unaff_r11 + (int)piVar21 * 4) = 0x2013daf0;
          if (*piVar24 != 0) {
            piVar21 = *(int **)(*piVar24 + 4);
            if (uVar27 == 0) {
              piVar21 = (int *)((uint)piVar21 & uVar20);
            }
            else if (piVar19 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar19 * ((uint)piVar21 / (uint)piVar19));
            }
            *(int **)(*unaff_r11 + (int)piVar21 * 4) = piVar24;
          }
        }
        else {
          uVar20 = (int)piVar19 - 1;
          uVar27 = (uint)piVar19 & uVar20;
          *(uint *)(unaff_r7 + 0x14) = uVar20;
          if (uVar27 == 0) {
            piVar34 = (int *)(uVar20 & (uint)piVar21);
          }
          else {
            piVar34 = piVar21;
            if (piVar19 <= piVar21) {
              piVar34 = (int *)((int)piVar21 - (int)piVar19 * ((uint)piVar21 / (uint)piVar19));
            }
          }
          iVar16 = *unaff_r11;
          puVar12 = *(undefined4 **)(iVar16 + (int)piVar34 * 4);
          if ((puVar12 != (undefined4 *)0x0) && (piVar22 = (int *)*puVar12, piVar22 != (int *)0x0))
          {
            *(int **)(unaff_r7 + 0x10) = piVar25;
            *(uint *)(unaff_r7 + 8) = uVar20;
            *(int **)(unaff_r7 + 0xc) = piVar24;
            *(uint *)(unaff_r7 + 0x18) = uVar27;
            *(int *)(unaff_r7 + 4) = iVar16;
            do {
              piVar25 = (int *)piVar22[1];
              if (piVar21 != piVar25) {
                if (*(int *)(unaff_r7 + 0x18) == 0) {
                  do {
                    if ((piVar34 != (int *)((uint)piVar25 & *(uint *)(unaff_r7 + 0x14))) ||
                       (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c968ad0;
                    piVar25 = (int *)piVar22[1];
                  } while (piVar21 != piVar25);
                }
                else {
                  do {
                    if (piVar19 <= piVar25) {
                      piVar25 = (int *)((int)piVar25 -
                                       (int)piVar19 * ((uint)piVar25 / (uint)piVar19));
                    }
                    if ((piVar34 != piVar25) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                    goto LAB_0c968ad0;
                    piVar25 = (int *)piVar22[1];
                  } while (piVar21 != piVar25);
                }
              }
              bVar1 = *(byte *)(piVar22 + 2);
              if ((bVar1 & 1) == 0) {
                uVar20 = (uint)(bVar1 >> 1);
                if ((int)((uint)*pbVar5 << 0x1f) < 0) goto LAB_0c969864;
                if (uVar20 != *pbVar5 >> 1) goto LAB_0c968aca;
                iVar16 = (int)piVar24 + 9;
LAB_0c96989a:
                if (uVar20 != 0) {
                  pcVar11 = (char *)(iVar16 + -1);
                  piVar25 = piVar22 + 2;
                  while( true ) {
                    piVar25 = (int *)((int)piVar25 + 1);
                    pcVar11 = pcVar11 + 1;
                    if (*(char *)piVar25 != *pcVar11) break;
                    if ((int)piVar22 + (uVar20 - (int)piVar25) + 8 == 0) goto LAB_0c9698bc;
                  }
                  goto LAB_0c968aca;
                }
LAB_0c9698bc:
                piVar25 = *(int **)(unaff_r7 + 0x10);
                goto LAB_0c968c64;
              }
              uVar20 = piVar22[3];
              if ((int)((uint)*pbVar5 << 0x1f) < 0) {
LAB_0c969864:
                if (piVar24[3] == uVar20) {
                  iVar16 = piVar24[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c96989a;
                  iVar4 = piVar22[4];
                  goto FUN_0c968ac0;
                }
              }
              else if (uVar20 == *pbVar5 >> 1) {
                iVar4 = piVar22[4];
                iVar16 = (int)piVar24 + 9;
FUN_0c968ac0:
                iVar16 = FUN_0c130b48(iVar4,iVar16);
                if (iVar16 == 0) goto LAB_0c9698bc;
              }
LAB_0c968aca:
              piVar22 = (int *)*piVar22;
            } while (piVar22 != (int *)0x0);
LAB_0c968ad0:
            uVar20 = *(uint *)(unaff_r7 + 8);
            uVar27 = *(uint *)(unaff_r7 + 0x18);
            iVar16 = *(int *)(unaff_r7 + 4);
            piVar24 = *(int **)(unaff_r7 + 0xc);
            piVar25 = *(int **)(unaff_r7 + 0x10);
          }
          fVar31 = (float)unaff_r11[4];
          fVar33 = (float)(unaff_r11[3] + 1);
          fVar32 = (float)piVar19 * fVar31;
          if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32)))
          goto LAB_0c968c36;
          piVar21 = (int *)((int)piVar19 * 2);
          if (piVar19 < (int *)0x3) goto LAB_0c969cca;
          fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
          piVar34 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
          if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar19) != 0) {
            piVar21 = (int *)((int)piVar21 + 1);
          }
          if (piVar21 < piVar34) {
            piVar21 = piVar34;
          }
          if (piVar21 != (int *)0x1) goto LAB_0c968b36;
          piVar21 = (int *)0x2;
LAB_0c969a76:
          fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          piVar14 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
          piVar22 = piVar21;
          if (((int *)0x2 < piVar19) &&
             (piVar34 = (int *)((int)piVar19 + -1), ((uint)piVar34 & (uint)piVar19) == 0)) {
            if ((int *)0x1 < piVar14) {
              piVar34 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
              piVar14 = (int *)(1 << ((uint)piVar34 & 0xff));
              if (piVar21 < piVar14) goto LAB_0c969d7e;
              goto LAB_0c969d84;
            }
            piVar34 = piVar14;
            if (piVar14 <= piVar21) goto LAB_0c969aac;
            piVar22 = (int *)0x1;
LAB_0c969d8c:
            *(int **)(unaff_r7 + 0x18) = piVar24;
            puVar12 = (undefined4 *)FUN_0c689664((int)piVar22 * 4);
            iVar16 = *unaff_r11;
            piVar24 = *(int **)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar12;
            if (iVar16 == 0) {
              unaff_r11[1] = (int)piVar22;
            }
            else {
              iVar4 = unaff_r11[1];
              *(int **)(unaff_r7 + 0x18) = piVar24;
              FUN_0c688864(iVar16,iVar4 << 2);
              puVar12 = (undefined4 *)*unaff_r11;
              piVar24 = *(int **)(unaff_r7 + 0x18);
              unaff_r11[1] = (int)piVar22;
            }
            uVar20 = 0;
            *puVar12 = 0;
            if (piVar22 == (int *)0x1) {
              piVar21 = (int *)unaff_r11[2];
              if (piVar21 != (int *)0x0) {
                piVar19 = (int *)piVar21[1];
LAB_0c96a31e:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar19 & uVar20) * 4) = 0x2013daf0;
                uVar27 = (uint)piVar19 & uVar20;
                piVar22 = (int *)*piVar21;
                while (piVar19 = piVar22, piVar19 != (int *)0x0) {
                  uVar18 = piVar19[1] & uVar20;
                  if (uVar18 != uVar27) {
                    if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar18 * 4) = piVar21;
                    }
                    else {
                      *piVar21 = *piVar19;
                      *piVar19 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
                      **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar19;
                      piVar19 = piVar21;
                      uVar18 = uVar27;
                    }
                  }
                  uVar27 = uVar18;
                  piVar21 = piVar19;
                  piVar22 = (int *)*piVar19;
                }
              }
            }
            else {
              iVar16 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar16) = 0;
                iVar16 = iVar16 + 4;
              } while ((int)piVar22 * 4 - iVar16 != 0);
              piVar21 = (int *)unaff_r11[2];
              if (piVar21 != (int *)0x0) {
                uVar20 = (int)piVar22 - 1;
                piVar19 = (int *)piVar21[1];
                if ((uVar20 & (uint)piVar22) == 0) goto LAB_0c96a31e;
                if (piVar22 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar22 * ((uint)piVar19 / (uint)piVar22));
                }
                *(undefined4 *)(*unaff_r11 + (int)piVar19 * 4) = 0x2013daf0;
                for (piVar34 = (int *)*piVar21; piVar34 != (int *)0x0; piVar34 = (int *)*piVar34) {
                  piVar14 = (int *)piVar34[1];
                  if (piVar22 <= piVar14) {
                    piVar14 = (int *)((int)piVar14 - (int)piVar22 * ((uint)piVar14 / (uint)piVar22))
                    ;
                  }
                  if (piVar14 != piVar19) {
                    if (*(int *)(*unaff_r11 + (int)piVar14 * 4) == 0) {
                      *(int **)(*unaff_r11 + (int)piVar14 * 4) = piVar21;
                    }
                    else {
                      *piVar21 = *piVar34;
                      *piVar34 = **(int **)(*unaff_r11 + (int)piVar14 * 4);
                      **(undefined4 **)(*unaff_r11 + (int)piVar14 * 4) = piVar34;
                      piVar34 = piVar21;
                      piVar14 = piVar19;
                    }
                  }
                  piVar21 = piVar34;
                  piVar19 = piVar14;
                }
              }
            }
            goto LAB_0c968c26;
          }
          *(int **)(unaff_r7 + 0x18) = piVar24;
          piVar14 = (int *)FUN_0c14b6ec(piVar14);
          piVar24 = *(int **)(unaff_r7 + 0x18);
          if (piVar21 < piVar14) {
LAB_0c969d7e:
            piVar22 = piVar14;
            if (piVar19 <= piVar14) goto LAB_0c968c26;
LAB_0c969d84:
            cVar30 = SBORROW4((int)piVar22,0x40000000);
            cVar29 = (int)(piVar22 + -0x10000000) < 0;
            if (piVar22 < (int *)0x40000000) goto LAB_0c969d8c;
            goto LAB_0c96a406;
          }
LAB_0c969aac:
          if (piVar21 != (int *)0x0) goto LAB_0c969d84;
          iVar16 = *unaff_r11;
          *unaff_r11 = 0;
          if (iVar16 == 0) {
            unaff_r11[1] = 0;
            iVar16 = 0;
          }
          else {
            iVar4 = unaff_r11[1];
            *(int **)(unaff_r7 + 0x18) = piVar24;
            FUN_0c688864(iVar16,iVar4 << 2);
            iVar16 = *unaff_r11;
            piVar24 = *(int **)(unaff_r7 + 0x18);
            unaff_r11[1] = 0;
          }
          piVar19 = (int *)0x0;
          uVar20 = 0xffffffff;
          piVar21 = (int *)piVar24[1];
LAB_0c969ae0:
          piVar21 = (int *)((uint)piVar21 & uVar20);
          piVar22 = *(int **)(iVar16 + (int)piVar21 * 4);
          uVar27 = 0;
          if (piVar22 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
          *piVar24 = *piVar22;
          *piVar22 = (int)piVar24;
        }
        unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968c64:
        iVar16 = *(int *)(unaff_r7 + 0x1c) + 0x10;
        *(int *)(unaff_r7 + 0x1c) = iVar16;
        if (piVar25 == (int *)0x0) {
          if (iVar16 == unaff_r7 + 0xac) goto LAB_0c968cbe;
          goto LAB_0c968e56;
        }
        piVar24 = piVar25;
      } while (iVar16 != unaff_r7 + 0xac);
      bVar1 = *(byte *)(piVar25 + 2);
      piVar24 = (int *)*piVar25;
      while( true ) {
        piVar21 = piVar24;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar25[4],piVar25[2] & 0xfffffffe);
          FUN_0c688864(piVar25,0x18);
        }
        else {
          FUN_0c688864(piVar25,0x18);
        }
        if (piVar21 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar21 + 2);
        piVar24 = (int *)*piVar21;
        piVar25 = piVar21;
      }
LAB_0c968cbe:
      piVar21 = (int *)(unaff_r7 + 0xac);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
        bVar1 = *(byte *)(unaff_r7 + 0x8c);
      }
      else {
        bVar1 = *(byte *)(unaff_r7 + 0x8c);
      }
      piVar22 = piRam2013dae0;
      uVar3 = uRam2013dae4;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
        piVar22 = piRam2013dae0;
        uVar3 = uRam2013dae4;
      }
      piVar34 = (int *)(iRam2013dadc << 0x1f);
      piRam2013dae0 = piVar22;
      uRam2013dae4 = uVar3;
      if ((int)piVar34 < 0) {
        if (piVar22 < (int *)0xb) {
          *(char *)(unaff_r7 + 0xac) = (char)((int)piVar22 << 1);
          iVar16 = unaff_r7 + 0xad;
        }
        else {
          cVar30 = SCARRY4((int)piVar22,0x11);
          cVar29 = (int)piVar22 + 0x11 < 0;
          if ((int *)0xffffffef < piVar22) {
LAB_0c96a406:
            piVar24 = (int *)heapcheck();
            if (cVar29 == cVar30) {
              if (cVar30 == '\0') {
                func_0x0cd64a0c();
                piVar19 = extraout_r1;
                piVar24 = piVar25;
                do {
                  *(undefined4 *)(*piVar21 + (int)piVar19 * 4) = 0x2013db04;
                  piVar25 = (int *)*piVar34;
                  while (piVar14 = piVar25, piVar14 != (int *)0x0) {
                    piVar17 = (int *)piVar14[1];
                    if (piVar24 <= piVar17) {
                      piVar17 = (int *)((int)piVar17 -
                                       (int)piVar24 * ((uint)piVar17 / (uint)piVar24));
                    }
                    if (piVar17 != piVar19) {
                      if (*(int *)(*piVar21 + (int)piVar17 * 4) == 0) {
                        *(int **)(*piVar21 + (int)piVar17 * 4) = piVar34;
                      }
                      else {
                        *piVar34 = *piVar14;
                        *piVar14 = **(int **)(*piVar21 + (int)piVar17 * 4);
                        **(undefined4 **)(*piVar21 + (int)piVar17 * 4) = piVar14;
                        piVar17 = piVar19;
                        piVar14 = piVar34;
                      }
                    }
                    piVar19 = piVar17;
                    piVar34 = piVar14;
                    piVar25 = (int *)*piVar14;
                  }
LAB_0c9699b0:
                  piVar19 = (int *)piVar21[1];
LAB_0c9699b4:
                  piVar14 = (int *)((int)piVar19 + -1);
                  piVar24 = (int *)unaff_r11[1];
                  piVar25 = (int *)*piVar21;
                  uVar20 = (uint)piVar19 & (uint)piVar14;
LAB_0c9699c4:
                  if (uVar20 == 0) goto LAB_0c969c00;
                  if (piVar19 <= piVar24) {
                    piVar24 = (int *)((int)piVar24 - (int)piVar19 * ((uint)piVar24 / (uint)piVar19))
                    ;
                  }
                  puVar12 = (undefined4 *)piVar25[(int)piVar24];
                  piVar34 = piVar14;
joined_r0x0c9699dc:
                  if (puVar12 == (undefined4 *)0x0) {
                    *unaff_r11 = piVar21[2];
                    piVar21[2] = (int)unaff_r11;
                    *(undefined4 *)(*piVar21 + (int)piVar24 * 4) = 0x2013db04;
                    if (*unaff_r11 != 0) {
                      piVar24 = *(int **)(*unaff_r11 + 4);
                      if (uVar20 == 0) {
                        piVar24 = (int *)((uint)piVar24 & (uint)piVar34);
                      }
                      else if (piVar19 <= piVar24) {
                        piVar24 = (int *)((int)piVar24 -
                                         (int)piVar19 * ((uint)piVar24 / (uint)piVar19));
                      }
                      piVar34 = (int *)*piVar21;
                      piVar34[(int)piVar24] = (int)unaff_r11;
                    }
                  }
                  else {
                    piVar34 = (int *)*puVar12;
                    *unaff_r11 = (int)piVar34;
                    *puVar12 = unaff_r11;
                  }
                  piVar21[3] = piVar21[3] + 1;
                  piVar17 = unaff_r9;
LAB_0c9688d6:
                  unaff_r11 = piVar22;
                  unaff_r9 = piVar17;
                  if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
                  unaff_r9 = piVar17 + 7;
                  if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
                  piVar23 = unaff_r11 + 2;
                  unaff_r11[2] = *piVar17;
                  unaff_r11[3] = piVar17[1];
                  unaff_r11[4] = piVar17[2];
                  *(int **)(unaff_r7 + 0x1c) = unaff_r9;
                  FUN_0c15daf8(unaff_r11 + 5,piVar17 + 3);
                  piVar24 = (int *)*piVar23;
                  *(char *)(unaff_r11 + 8) = (char)piVar17[6];
                  piVar22 = (int *)*unaff_r11;
                  unaff_r11[1] = (int)piVar24;
                  piVar19 = (int *)piVar21[1];
                  if (piVar19 == (int *)0x0) {
                    fVar31 = (float)FPRoundInt((float)(piVar21[3] + 1) / (float)piVar21[4],0x20,1,0)
                    ;
                    piVar24 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
                    if (piVar24 < (int *)0x2) {
                      puVar12 = (undefined4 *)FUN_0c689664(8);
                      iVar16 = *piVar21;
                      *piVar21 = (int)puVar12;
                      if (iVar16 == 0) {
                        piVar24 = (int *)0x2;
                        *puVar12 = 0;
                        piVar21[1] = 2;
                        goto LAB_0c969924;
                      }
                      piVar24 = (int *)0x2;
                      goto LAB_0c96990e;
                    }
                    if (piVar24 == (int *)0x0) {
                      piVar24 = (int *)0x1;
                    }
                    uVar20 = (int)piVar24 - 1U & (uint)piVar24;
                    goto joined_r0x0c9698f4;
                  }
                  piVar14 = (int *)((int)piVar19 + -1);
                  uVar20 = (uint)piVar19 & (uint)piVar14;
                  if (uVar20 == 0) {
                    piVar25 = (int *)*piVar21;
                    piVar26 = (int *)((uint)piVar24 & (uint)piVar14);
                    puVar12 = (undefined4 *)piVar25[(int)piVar26];
                  }
                  else {
                    piVar26 = piVar24;
                    if (piVar19 <= piVar24) {
                      piVar26 = (int *)((int)piVar24 -
                                       (int)piVar19 * ((uint)piVar24 / (uint)piVar19));
                    }
                    piVar25 = (int *)*piVar21;
                    puVar12 = (undefined4 *)piVar25[(int)piVar26];
                  }
                  if ((puVar12 == (undefined4 *)0x0) ||
                     (piVar15 = (int *)*puVar12, piVar15 == (int *)0x0)) {
                    fVar31 = (float)piVar21[4];
                    fVar32 = (float)(piVar21[3] + 1);
                    fVar33 = (float)piVar19 * fVar31;
                    piVar34 = piVar14;
                    if (fVar32 == fVar33 || fVar32 < fVar33 != (NAN(fVar32) || NAN(fVar33)))
                    goto LAB_0c9699c4;
                    goto LAB_0c969b54;
                  }
                  piVar17 = unaff_r9;
                  if (uVar20 != 0) {
                    *(uint *)(unaff_r7 + 0x18) = uVar20;
LAB_0c9688c8:
                    piVar34 = (int *)piVar15[1];
                    if (piVar24 != piVar34) {
                      if (piVar19 <= piVar34) {
                        piVar25 = (int *)((uint)piVar34 / (uint)piVar19);
                        piVar34 = (int *)((int)piVar34 - (int)piVar19 * (int)piVar25);
                      }
                      if (piVar26 == piVar34) goto LAB_0c9688c0;
                      goto LAB_0c969b2a;
                    }
                    piVar34 = (int *)piVar15[2];
                    if ((int *)*piVar23 != piVar34) goto LAB_0c9688c0;
                    goto LAB_0c9688d6;
                  }
                  do {
                    if (piVar24 != (int *)piVar15[1]) {
                      piVar34 = (int *)((uint)piVar14 & (uint)piVar15[1]);
                      if (piVar26 == piVar34) {
                        piVar15 = (int *)*piVar15;
                        goto joined_r0x0c969d4e;
                      }
                      break;
                    }
                    piVar34 = (int *)*piVar23;
                    piVar25 = (int *)0x0;
                    if ((int *)piVar15[2] == piVar34) goto LAB_0c9688d6;
                    piVar15 = (int *)*piVar15;
joined_r0x0c969d4e:
                  } while (piVar15 != (int *)0x0);
                  piVar25 = (int *)0x0;
LAB_0c969b2c:
                  fVar31 = (float)piVar21[4];
                  fVar32 = (float)(piVar21[3] + 1);
                  fVar33 = (float)piVar19 * fVar31;
                  if (fVar32 == fVar33 || fVar32 < fVar33 != (NAN(fVar32) || NAN(fVar33)))
                  goto LAB_0c96a16e;
LAB_0c969b54:
                  piVar14 = (int *)((int)piVar19 * 2);
                  if (piVar19 < (int *)0x3) goto LAB_0c969d10;
                  fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
                  piVar17 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
                  if (uVar20 != 0) {
                    piVar14 = (int *)((int)piVar14 + 1);
                  }
                  piVar24 = piVar14;
                  if (piVar14 < piVar17) {
                    piVar24 = piVar17;
                  }
                  if (piVar24 == (int *)0x1) {
                    piVar24 = (int *)0x2;
                  }
                  else {
                    if (((int)piVar24 - 1U & (uint)piVar24) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                    if (piVar19 < piVar24) goto LAB_0c9698f8;
                    if (piVar19 <= piVar24) goto LAB_0c9699b4;
                  }
                  fVar31 = (float)FPRoundInt((float)(uint)piVar21[3] / (float)piVar21[4],0x20,1,0);
                  piVar25 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
                  if ((piVar19 < (int *)0x3) || (((int)piVar19 - 1U & (uint)piVar19) != 0)) {
                    piVar25 = (int *)FUN_0c14b6ec(piVar25);
                    if (piVar24 < piVar25) {
LAB_0c969e64:
                      piVar24 = piVar25;
                      if (piVar19 <= piVar25) goto LAB_0c9699b0;
LAB_0c969e6a:
                      cVar30 = SBORROW4((int)piVar24,0x40000000);
                      cVar29 = (int)(piVar24 + -0x10000000) < 0;
                      piVar25 = piVar24;
                      if (piVar24 < (int *)0x40000000) goto LAB_0c969e72;
                      goto LAB_0c96a406;
                    }
LAB_0c969bd0:
                    if (piVar24 != (int *)0x0) goto LAB_0c969e6a;
                    iVar16 = *piVar21;
                    *piVar21 = 0;
                    if (iVar16 == 0) {
                      piVar21[1] = 0;
                      piVar25 = (int *)0x0;
                    }
                    else {
                      FUN_0c688864(iVar16,piVar21[1] << 2);
                      piVar25 = (int *)*piVar21;
                      piVar21[1] = 0;
                    }
                    piVar19 = (int *)0x0;
                    piVar14 = (int *)0xffffffff;
                    piVar24 = (int *)unaff_r11[1];
LAB_0c969c00:
                    piVar24 = (int *)((uint)piVar24 & (uint)piVar14);
                    puVar12 = (undefined4 *)piVar25[(int)piVar24];
                    uVar20 = 0;
                    piVar34 = piVar14;
                    goto joined_r0x0c9699dc;
                  }
                  if ((int *)0x1 < piVar25) {
                    piVar25 = (int *)(1 << (0x20U - LZCOUNT((int)piVar25 + -1) & 0xff));
                    if (piVar24 < piVar25) goto LAB_0c969e64;
                    goto LAB_0c969e6a;
                  }
                  if (piVar25 <= piVar24) goto LAB_0c969bd0;
                  piVar24 = (int *)0x1;
LAB_0c969e72:
                  puVar12 = (undefined4 *)FUN_0c689664((int)piVar24 * 4);
                  iVar16 = *piVar21;
                  *piVar21 = (int)puVar12;
                  if (iVar16 == 0) {
                    piVar21[1] = (int)piVar24;
                  }
                  else {
                    FUN_0c688864(iVar16,piVar21[1] << 2);
                    puVar12 = (undefined4 *)*piVar21;
                    piVar21[1] = (int)piVar24;
                  }
                  uVar20 = 0;
                  *puVar12 = 0;
                  if (piVar24 == (int *)0x1) {
                    piVar34 = (int *)piVar21[2];
                    if (piVar34 == (int *)0x0) goto LAB_0c9699b0;
                    piVar19 = (int *)piVar34[1];
                    goto LAB_0c96a382;
                  }
                  iVar16 = 4;
                  do {
                    *(undefined4 *)(*piVar21 + iVar16) = 0;
                    iVar16 = iVar16 + 4;
                  } while ((int)piVar24 * 4 != iVar16);
                  piVar34 = (int *)piVar21[2];
                  if (piVar34 == (int *)0x0) goto LAB_0c9699b0;
                  uVar20 = (int)piVar24 - 1;
                  piVar19 = (int *)piVar34[1];
                  if ((uVar20 & (uint)piVar24) == 0) {
LAB_0c96a382:
                    *(undefined4 *)(*piVar21 + ((uint)piVar19 & uVar20) * 4) = 0x2013db04;
                    uVar27 = (uint)piVar19 & uVar20;
                    piVar24 = (int *)*piVar34;
                    while (piVar25 = piVar24, piVar25 != (int *)0x0) {
                      uVar18 = piVar25[1] & uVar20;
                      if (uVar18 != uVar27) {
                        if (*(int *)(*piVar21 + uVar18 * 4) == 0) {
                          *(int **)(*piVar21 + uVar18 * 4) = piVar34;
                        }
                        else {
                          *piVar34 = *piVar25;
                          *piVar25 = **(int **)(*piVar21 + uVar18 * 4);
                          **(undefined4 **)(*piVar21 + uVar18 * 4) = piVar25;
                          piVar25 = piVar34;
                          uVar18 = uVar27;
                        }
                      }
                      uVar27 = uVar18;
                      piVar34 = piVar25;
                      piVar24 = (int *)*piVar25;
                    }
                    goto LAB_0c9699b0;
                  }
                  if (piVar24 <= piVar19) {
                    piVar19 = (int *)((int)piVar19 - (int)piVar24 * ((uint)piVar19 / (uint)piVar24))
                    ;
                  }
                } while( true );
              }
              piVar24 = (int *)0x13;
              piStack_c = piVar22;
              piStack_10 = piVar21;
              register0x00000054 = (BADSPACEBASE *)auStack_28;
            }
            iVar4 = *piVar24;
            *(int *)((int)register0x00000054 + 0x14) = piVar24[4];
            iVar16 = piVar24[3];
            piVar24[4] = 0x3f800000;
            *piVar24 = 0;
            uVar20 = piVar24[1];
            piVar21 = (int *)piVar24[2];
            piVar24[3] = 0;
            *(int *)((int)register0x00000054 + 4) = iVar4;
            *(uint *)((int)register0x00000054 + 8) = uVar20;
            piVar24[1] = 0;
            *(int **)((int)register0x00000054 + 0xc) = piVar21;
            piVar24[2] = 0;
            *(int *)((int)register0x00000054 + 0x10) = iVar16;
            if (iVar16 != 0) {
              uVar27 = piVar21[1];
              if ((uVar20 & uVar20 - 1) == 0) {
                uVar27 = uVar27 & uVar20 - 1;
              }
              else if (uVar20 <= uVar27) {
                uVar27 = uVar27 - uVar20 * (uVar27 / uVar20);
              }
              *(undefined1 **)(iVar4 + uVar27 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
              if (piVar24[3] != 0) {
                uVar20 = piVar24[1];
                uVar27 = *(uint *)(piVar24[2] + 4);
                if ((uVar20 & uVar20 - 1) == 0) {
                  uVar27 = uVar27 & uVar20 - 1;
                }
                else if (uVar20 <= uVar27) {
                  uVar27 = uVar27 - uVar20 * (uVar27 / uVar20);
                }
                *(int **)(*piVar24 + uVar27 * 4) = piVar24 + 2;
              }
              piVar21 = *(int **)((int)register0x00000054 + 0xc);
            }
            if (piVar21 == (int *)0x0) goto LAB_0c96a4b8;
            piVar24 = (int *)*piVar21;
            if ((int)((uint)*(byte *)(piVar21 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
            goto LAB_0c96a488;
          }
          iVar16 = FUN_0c689664((uint)(piVar22 + 4) & 0xfffffff0);
          *(uint *)(unaff_r7 + 0xac) = (uint)(piVar22 + 4) & 0xfffffff0 | 1;
          *(int **)(unaff_r7 + 0xb0) = piVar22;
          *(int *)(unaff_r7 + 0xb4) = iVar16;
        }
        func_0x0ca00680(iVar16,uVar3,(int)piVar22 + 1);
      }
      else {
        *piVar21 = iRam2013dadc;
        *(int **)(unaff_r7 + 0xb0) = piVar22;
        *(undefined4 *)(unaff_r7 + 0xb4) = uVar3;
      }
      uVar3 = FUN_0c8cb898();
      FUN_0c967b00(piVar21,_FUN_0c968e4c,uVar3);
      if ((int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
        return;
      }
      return;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  piVar25 = (int *)0x5bd1e995;
  pbVar7 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar5 = pbVar7;
  piVar24 = unaff_r9;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar27 = *(uint *)(pbVar7 + 3);
  pbVar5 = *(byte **)(pbVar7 + 7);
  uVar20 = uVar27;
  if (uVar27 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar8 = pbVar5 + (uVar27 - 4 & 0xfffffffc) + 4;
  pbVar9 = pbVar5;
  uVar18 = uVar27;
  do {
    pbVar10 = pbVar9 + 4;
    uVar18 = uVar18 * 0x5bd1e995 ^
             (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar9 = pbVar10;
  } while (pbVar10 != pbVar8);
  uVar20 = uVar27 & 3;
  if (uVar20 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar20 == 3) {
    uVar18 = uVar18 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8;
  }
  else {
    unaff_r9 = piVar24;
    if (uVar20 != 1) goto LAB_0c968ebe;
  }
  do {
    uVar18 = (*pbVar8 ^ uVar18) * 0x5bd1e995;
    unaff_r9 = piVar24;
LAB_0c968ebe:
    uVar20 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
    piVar19 = (int *)unaff_r11[1];
    piVar21 = (int *)(uVar20 ^ uVar20 >> 0xf);
    if (piVar19 == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar20 = (int)piVar19 - 1;
      *(uint *)(unaff_r7 + 0x14) = (uint)piVar19 & uVar20;
      if (((uint)piVar19 & uVar20) == 0) {
        piVar24 = (int *)((uint)piVar21 & uVar20);
      }
      else {
        piVar24 = piVar21;
        if (piVar19 <= piVar21) {
          piVar24 = (int *)((int)piVar21 - (int)piVar19 * ((uint)piVar21 / (uint)piVar19));
        }
      }
      piVar22 = *(int **)(*unaff_r11 + (int)piVar24 * 4);
      *(int *)(unaff_r7 + 0x18) = (int)piVar24 << 2;
      unaff_r9 = piVar24;
      if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar20;
        *(byte **)(unaff_r7 + 0xc) = pbVar7;
        *(byte **)(unaff_r7 + 0x10) = pbVar5;
        do {
          piVar34 = (int *)piVar22[1];
          if (piVar21 != piVar34) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((piVar24 != (int *)((uint)piVar34 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c968f50;
                piVar34 = (int *)piVar22[1];
              } while (piVar21 != piVar34);
            }
            else {
              do {
                if (piVar19 <= piVar34) {
                  piVar34 = (int *)((int)piVar34 - (int)piVar19 * ((uint)piVar34 / (uint)piVar19));
                }
                if ((piVar24 != piVar34) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                goto LAB_0c968f50;
                piVar34 = (int *)piVar22[1];
              } while (piVar21 != piVar34);
            }
          }
          bVar1 = *(byte *)(piVar22 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar22[3] == uVar27) &&
               (iVar16 = FUN_0c130b48(piVar22[4],*(undefined4 *)(unaff_r7 + 0x10),uVar27),
               iVar16 == 0)) {
LAB_0c969046:
              iVar16 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar27 == bVar1 >> 1) {
            if (uVar27 == 0) goto LAB_0c969046;
            pcVar11 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar34 = piVar22 + 2;
            while( true ) {
              piVar34 = (int *)((int)piVar34 + 1);
              pcVar11 = pcVar11 + 1;
              if (*(char *)piVar34 != *pcVar11) break;
              if ((char *)((int)(piVar22 + 2) + ((uint)(bVar1 >> 1) - (int)piVar34)) == (char *)0x0)
              goto LAB_0c969046;
            }
          }
          piVar22 = (int *)*piVar22;
        } while (piVar22 != (int *)0x0);
LAB_0c968f50:
        pbVar7 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar7;
    piVar14 = (int *)FUN_0c689664(0x18);
    piVar22 = piVar14 + 2;
    iVar16 = *(int *)(unaff_r7 + 0x14);
    if (piVar22 != (int *)0x0) {
      piVar34 = (int *)((uint)*(byte *)(iVar16 + -1) << 0x1f);
      if ((int)piVar34 < 0) {
        unaff_r9 = *(int **)(iVar16 + 3);
        uVar3 = *(undefined4 *)(iVar16 + 7);
        if (unaff_r9 < (int *)0xb) {
          *(char *)(piVar14 + 2) = (char)((int)unaff_r9 << 1);
          iVar4 = (int)piVar14 + 9;
        }
        else {
          cVar30 = SCARRY4((int)unaff_r9,0x11);
          cVar29 = (int)unaff_r9 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar16;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
          if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar4 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          iVar16 = *(int *)(unaff_r7 + 0xc);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar20 = *(uint *)(unaff_r7 + 0x14);
          piVar14[4] = iVar4;
          piVar14[2] = uVar20 | 1;
          piVar14[3] = (int)unaff_r9;
        }
        *(int *)(unaff_r7 + 0x14) = iVar16;
        func_0x0ca00680(iVar4,uVar3,(int)unaff_r9 + 1);
        iVar16 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar4 = *(int *)(iVar16 + 3);
        iVar13 = *(int *)(iVar16 + 7);
        *piVar22 = *(int *)(iVar16 + -1);
        piVar14[3] = iVar4;
        piVar14[4] = iVar13;
      }
      *(undefined1 *)(piVar14 + 5) = *(undefined1 *)(iVar16 + 0xb);
    }
    fVar31 = (float)unaff_r11[4];
    fVar32 = (float)(unaff_r11[3] + 1);
    fVar33 = (float)piVar19 * fVar31;
    piVar14[1] = (int)piVar21;
    *piVar14 = 0;
    piVar24 = unaff_r9;
    if (fVar32 == fVar33 || fVar32 < fVar33 != (NAN(fVar32) || NAN(fVar33))) {
      if (piVar19 == (int *)0x0) {
        piVar34 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar4 = *unaff_r11;
      iVar13 = *(int *)(unaff_r7 + 0x18);
LAB_0c968fb8:
      piVar21 = *(int **)(iVar4 + iVar13);
      if (piVar21 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *piVar14 = *piVar21;
      *piVar21 = (int)piVar14;
    }
    else {
      piVar34 = (int *)((int)piVar19 * 2);
      if (piVar19 < (int *)0x3) {
        piVar34 = (int *)((int)piVar34 + 1);
      }
      else if (((int)piVar19 - 1U & (uint)piVar19) != 0) {
        piVar34 = (int *)((int)piVar34 + 1);
      }
LAB_0c96905e:
      fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
      piVar22 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (piVar22 < piVar34) {
        piVar22 = piVar34;
      }
      if (piVar22 == (int *)0x1) {
        piVar19 = (int *)unaff_r11[1];
        if ((int *)0x1 < piVar19) {
          piVar22 = (int *)0x2;
          piVar34 = (int *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar16;
        puVar12 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r11;
        iVar16 = *(int *)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar12;
        if (iVar4 != 0) {
          piVar22 = (int *)0x2;
          goto LAB_0c9690ac;
        }
        piVar22 = (int *)0x2;
        *puVar12 = 0;
        unaff_r11[1] = 2;
LAB_0c9690cc:
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)piVar22 * 4 - iVar4 != 0);
        piVar24 = (int *)unaff_r11[2];
        if (piVar24 != (int *)0x0) {
          uVar20 = (int)piVar22 - 1;
          piVar19 = (int *)piVar24[1];
          if ((uVar20 & (uint)piVar22) != 0) {
            if (piVar22 <= piVar19) {
              piVar19 = (int *)((int)piVar19 - (int)piVar22 * ((uint)piVar19 / (uint)piVar22));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar19 * 4) = 0x2013daf0;
            piVar34 = (int *)*piVar24;
joined_r0x0c96910c:
            if (piVar34 != (int *)0x0) {
              do {
                piVar17 = (int *)piVar34[1];
                if (piVar22 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar22 * ((uint)piVar17 / (uint)piVar22));
                }
                if (piVar17 != piVar19) {
                  if (*(int *)(*unaff_r11 + (int)piVar17 * 4) != 0) goto code_r0x0c96911e;
                  *(int **)(*unaff_r11 + (int)piVar17 * 4) = piVar24;
                }
                piVar23 = (int *)*piVar34;
                piVar24 = piVar34;
                piVar34 = piVar23;
                piVar19 = piVar17;
                if (piVar23 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915a;
          }
LAB_0c96967a:
          *(undefined4 *)(*unaff_r11 + ((uint)piVar19 & uVar20) * 4) = 0x2013daf0;
          uVar27 = (uint)piVar19 & uVar20;
          piVar22 = (int *)*piVar24;
          while (piVar19 = piVar22, piVar19 != (int *)0x0) {
            uVar18 = piVar19[1] & uVar20;
            if (uVar18 != uVar27) {
              if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar18 * 4) = piVar24;
              }
              else {
                *piVar24 = *piVar19;
                *piVar19 = **(int **)(*unaff_r11 + uVar18 * 4);
                **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar19;
                piVar19 = piVar24;
                uVar18 = uVar27;
              }
            }
            uVar27 = uVar18;
            piVar24 = piVar19;
            piVar22 = (int *)*piVar19;
          }
        }
LAB_0c96915a:
        piVar19 = (int *)unaff_r11[1];
        piVar24 = unaff_r9;
      }
      else {
        piVar34 = (int *)((int)piVar22 + -1);
        if (((uint)piVar34 & (uint)piVar22) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar16;
          piVar22 = (int *)FUN_0c14b6ec(piVar22);
          iVar16 = *(int *)(unaff_r7 + 0x18);
        }
        piVar19 = (int *)unaff_r11[1];
        if (piVar19 < piVar22) {
          cVar30 = SBORROW4((int)piVar22,0x40000000);
          cVar29 = (int)(piVar22 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar16;
          if (piVar22 < (int *)0x40000000) {
            puVar12 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
            iVar4 = *unaff_r11;
            iVar16 = *(int *)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar12;
            if (iVar4 != 0) {
LAB_0c9690ac:
              iVar13 = unaff_r11[1];
              *(int *)(unaff_r7 + 0x18) = iVar16;
              FUN_0c688864(iVar4,iVar13 << 2);
              puVar12 = (undefined4 *)*unaff_r11;
              iVar16 = *(int *)(unaff_r7 + 0x18);
            }
            uVar20 = 0;
            unaff_r11[1] = (int)piVar22;
            *puVar12 = 0;
            if (piVar22 != (int *)0x1) goto LAB_0c9690cc;
            piVar24 = (int *)unaff_r11[2];
            if (piVar24 != (int *)0x0) {
              piVar19 = (int *)piVar24[1];
              goto LAB_0c96967a;
            }
            goto LAB_0c96915a;
          }
          goto LAB_0c96a406;
        }
LAB_0c96933c:
        if (piVar22 < piVar19) {
          fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          piVar17 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
          if ((piVar19 < (int *)0x3) ||
             (piVar34 = (int *)((int)piVar19 + -1), ((uint)piVar34 & (uint)piVar19) != 0)) {
            *(int *)(unaff_r7 + 0x18) = iVar16;
            piVar24 = (int *)FUN_0c14b6ec();
            iVar16 = *(int *)(unaff_r7 + 0x18);
            if (piVar22 < piVar24) {
LAB_0c96946e:
              unaff_r9 = piVar24;
              if (piVar19 <= piVar24) goto LAB_0c96915a;
            }
            else {
LAB_0c9697fa:
              unaff_r9 = piVar22;
              if (piVar22 == (int *)0x0) {
                iVar4 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar4 == 0) {
                  unaff_r11[1] = 0;
                  iVar4 = 0;
                }
                else {
                  iVar13 = unaff_r11[1];
                  *(int *)(unaff_r7 + 0x18) = iVar16;
                  FUN_0c688864(iVar4,iVar13 << 2);
                  iVar4 = *unaff_r11;
                  iVar16 = *(int *)(unaff_r7 + 0x18);
                  unaff_r11[1] = 0;
                }
                iVar13 = (int)piVar21 << 2;
                piVar19 = (int *)0x0;
                *(int *)(unaff_r7 + 0x18) = iVar13;
                goto LAB_0c968fb8;
              }
            }
LAB_0c969386:
            cVar30 = SBORROW4((int)unaff_r9,0x40000000);
            cVar29 = (int)(unaff_r9 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar17) {
              piVar34 = (int *)(0x20 - LZCOUNT((int)piVar17 + -1));
              piVar24 = (int *)(1 << ((uint)piVar34 & 0xff));
              unaff_r9 = piVar22;
              if (piVar22 < piVar24) goto LAB_0c96946e;
              goto LAB_0c969386;
            }
            if (piVar17 <= piVar22) goto LAB_0c9697fa;
            unaff_r9 = (int *)0x1;
          }
          *(int *)(unaff_r7 + 0x18) = iVar16;
          puVar12 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
          iVar4 = *unaff_r11;
          iVar16 = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar12;
          if (iVar4 == 0) {
            unaff_r11[1] = (int)unaff_r9;
          }
          else {
            iVar13 = unaff_r11[1];
            *(int *)(unaff_r7 + 0x18) = iVar16;
            FUN_0c688864(iVar4,iVar13 << 2);
            puVar12 = (undefined4 *)*unaff_r11;
            iVar16 = *(int *)(unaff_r7 + 0x18);
            unaff_r11[1] = (int)unaff_r9;
          }
          uVar20 = 0;
          *puVar12 = 0;
          if (unaff_r9 == (int *)0x1) {
            piVar24 = (int *)unaff_r11[2];
            if (piVar24 != (int *)0x0) {
              piVar22 = (int *)piVar24[1];
              goto LAB_0c96a296;
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)unaff_r9 * 4 != iVar4);
            piVar24 = (int *)unaff_r11[2];
            if (piVar24 != (int *)0x0) {
              uVar20 = (int)unaff_r9 - 1;
              piVar22 = (int *)piVar24[1];
              if ((uVar20 & (uint)unaff_r9) != 0) {
                if (unaff_r9 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)unaff_r9 * ((uint)piVar22 / (uint)unaff_r9))
                  ;
                }
                *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013daf0;
                piVar19 = (int *)*piVar24;
joined_r0x0c96940e:
                if (piVar19 != (int *)0x0) {
                  do {
                    piVar34 = (int *)piVar19[1];
                    if (unaff_r9 <= piVar34) {
                      piVar34 = (int *)((int)piVar34 -
                                       (int)unaff_r9 * ((uint)piVar34 / (uint)unaff_r9));
                    }
                    if (piVar34 != piVar22) {
                      if (*(int *)(*unaff_r11 + (int)piVar34 * 4) != 0) goto code_r0x0c969420;
                      *(int **)(*unaff_r11 + (int)piVar34 * 4) = piVar24;
                    }
                    piVar17 = (int *)*piVar19;
                    piVar24 = piVar19;
                    piVar19 = piVar17;
                    piVar22 = piVar34;
                    if (piVar17 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c96915a;
              }
LAB_0c96a296:
              *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & uVar20) * 4) = 0x2013daf0;
              uVar27 = (uint)piVar22 & uVar20;
              piVar22 = (int *)*piVar24;
              while (piVar19 = piVar22, piVar19 != (int *)0x0) {
                uVar18 = piVar19[1] & uVar20;
                if (uVar18 != uVar27) {
                  if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar18 * 4) = piVar24;
                  }
                  else {
                    *piVar24 = *piVar19;
                    *piVar19 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
                    **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar19;
                    piVar19 = piVar24;
                    uVar18 = uVar27;
                  }
                }
                uVar27 = uVar18;
                piVar24 = piVar19;
                piVar22 = (int *)*piVar19;
              }
            }
          }
          goto LAB_0c96915a;
        }
      }
      iVar4 = *unaff_r11;
      if (((int)piVar19 - 1U & (uint)piVar19) == 0) {
        piVar21 = (int *)((uint)piVar21 & (int)piVar19 - 1U);
LAB_0c9692fa:
        iVar13 = (int)piVar21 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar13;
        goto LAB_0c968fb8;
      }
      if (piVar21 < piVar19) goto LAB_0c9692fa;
      iVar13 = ((int)piVar21 - (int)piVar19 * ((uint)piVar21 / (uint)piVar19)) * 4;
      *(int *)(unaff_r7 + 0x18) = iVar13;
      piVar21 = *(int **)(iVar4 + iVar13);
      if (piVar21 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar14 = unaff_r11[2];
      iVar13 = *(int *)(unaff_r7 + 0x18);
      unaff_r11[2] = (int)piVar14;
      *(undefined4 *)(iVar4 + iVar13) = 0x2013daf0;
      if (*piVar14 != 0) {
        piVar21 = *(int **)(*piVar14 + 4);
        if (((uint)piVar19 & (int)piVar19 - 1U) == 0) {
          piVar21 = (int *)((uint)piVar21 & (int)piVar19 - 1U);
        }
        else if (piVar19 <= piVar21) {
          piVar21 = (int *)((int)piVar21 - (int)piVar19 * ((uint)piVar21 / (uint)piVar19));
        }
        *(int **)(*unaff_r11 + (int)piVar21 * 4) = piVar14;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
    iVar4 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar4;
    pbVar7 = (byte *)(iVar16 + 0x10);
    unaff_r9 = piVar24;
    if (iVar4 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar5 = pbVar7;
    if ((int)((uint)*(byte *)(iVar16 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar27 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar7 = pbVar5;
    uVar20 = uVar27;
    if (3 < uVar27) goto LAB_0c968e76;
LAB_0c969006:
    uVar18 = uVar20;
    pbVar8 = pbVar5;
    uVar27 = uVar20;
    if (uVar20 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar18 = uVar18 ^ (uint)pbVar8[1] << 8;
  } while( true );
code_r0x0c968bea:
  *piVar22 = *piVar34;
  *piVar34 = **(int **)(*unaff_r11 + (int)piVar14 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar14 * 4) = piVar34;
  piVar34 = (int *)*piVar22;
  goto joined_r0x0c968bc0;
code_r0x0c96911e:
  *piVar24 = *piVar34;
  *piVar34 = **(int **)(*unaff_r11 + (int)piVar17 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar17 * 4) = piVar34;
  piVar34 = (int *)*piVar24;
  goto joined_r0x0c96910c;
code_r0x0c969420:
  *piVar24 = *piVar19;
  *piVar19 = **(int **)(*unaff_r11 + (int)piVar34 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar34 * 4) = piVar19;
  piVar19 = (int *)*piVar24;
  goto joined_r0x0c96940e;
  while (FUN_0c688864(unaff_r11,0x24), unaff_r11 = piVar24, piVar24 != (int *)0x0) {
LAB_0c9688e4:
    piVar24 = (int *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar24;
      if (piVar24 == (int *)0x0) {
        if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) goto LAB_0c968d10;
        goto LAB_0c96890c;
      }
      goto LAB_0c9688e4;
    }
  }
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar34 = (int *)(unaff_r7 + 0x138);
    piVar22 = (int *)piVar21[1];
    unaff_r11 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar24 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
    do {
      unaff_r9 = piVar22;
      if (piVar22 != (int *)0x0) {
        uVar20 = (int)piVar22 - 1;
        piVar34 = (int *)((uint)piVar22 & uVar20);
        if (piVar34 == (int *)0x0) {
          piVar25 = (int *)((uint)piVar24 & uVar20);
        }
        else {
          piVar25 = piVar24;
          if (piVar22 <= piVar24) {
            piVar25 = (int *)((int)piVar24 - (int)piVar22 * ((uint)piVar24 / (uint)piVar22));
          }
        }
        unaff_r9 = (int *)((int)piVar25 << 2);
        piVar19 = *(int **)(*piVar21 + (int)piVar25 * 4);
        if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
          if (piVar34 == (int *)0x0) {
            do {
              if (piVar24 == (int *)piVar19[1]) {
                piVar34 = (int *)piVar19[2];
                if (piVar24 == piVar34) goto joined_r0x0c968e44;
              }
              else {
                piVar34 = (int *)((uint)piVar19[1] & uVar20);
                if (piVar25 != piVar34) break;
              }
              piVar19 = (int *)*piVar19;
            } while (piVar19 != (int *)0x0);
          }
          else {
            do {
              piVar34 = (int *)piVar19[1];
              if (piVar24 == piVar34) {
                piVar34 = (int *)piVar19[2];
                if (piVar24 == piVar34) goto joined_r0x0c968e44;
              }
              else {
                if (piVar22 <= piVar34) {
                  piVar34 = (int *)((int)piVar34 - (int)piVar22 * ((uint)piVar34 / (uint)piVar22));
                }
                if (piVar25 != piVar34) break;
              }
              piVar19 = (int *)*piVar19;
            } while (piVar19 != (int *)0x0);
          }
        }
      }
      piVar19 = (int *)FUN_0c689664(0x24);
      piVar14 = piVar19 + 2;
      piVar25 = unaff_r11;
      if (piVar14 != (int *)0x0) {
        iVar16 = unaff_r11[-6];
        piVar19[2] = unaff_r11[-7];
        iVar4 = unaff_r11[-5];
        piVar19[3] = iVar16;
        piVar19[4] = iVar4;
        if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
          piVar34 = (int *)unaff_r11[-3];
          *(int *)(unaff_r7 + 0x1c) = unaff_r11[-2];
          if (piVar34 < (int *)0xb) {
            *(char *)(piVar19 + 5) = (char)((int)piVar34 << 1);
            iVar16 = (int)piVar19 + 0x15;
          }
          else {
            cVar30 = SCARRY4((int)piVar34,0x11);
            cVar29 = (int)piVar34 + 0x11 < 0;
            *(int **)(unaff_r7 + 0x10) = piVar14;
            if ((int *)0xffffffef < piVar34) goto LAB_0c96a406;
            *(int **)(unaff_r7 + 0x14) = piVar34;
            *(uint *)(unaff_r7 + 0x18) = (uint)(piVar34 + 4) & 0xfffffff0;
            iVar16 = FUN_0c689664((uint)(piVar34 + 4) & 0xfffffff0);
            uVar20 = *(uint *)(unaff_r7 + 0x18);
            piVar14 = *(int **)(unaff_r7 + 0x10);
            piVar34 = *(int **)(unaff_r7 + 0x14);
            piVar14[4] = (int)piVar34;
            piVar14[5] = iVar16;
            piVar14[3] = uVar20 | 1;
          }
          *(int **)(unaff_r7 + 0x18) = piVar14;
          func_0x0ca00680(iVar16,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar34 + 1);
          piVar14 = *(int **)(unaff_r7 + 0x18);
        }
        else {
          iVar16 = unaff_r11[-3];
          iVar4 = unaff_r11[-2];
          piVar19[5] = unaff_r11[-4];
          piVar19[6] = iVar16;
          piVar19[7] = iVar4;
        }
        piVar34 = (int *)(uint)*(byte *)(unaff_r11 + -1);
        *(byte *)(piVar14 + 6) = *(byte *)(unaff_r11 + -1);
      }
      fVar31 = (float)piVar21[4];
      fVar32 = (float)(piVar21[3] + 1);
      fVar33 = (float)piVar22 * fVar31;
      piVar19[1] = (int)piVar24;
      *piVar19 = 0;
      if (fVar32 == fVar33 || fVar32 < fVar33 != (NAN(fVar32) || NAN(fVar33))) {
        if (piVar22 == (int *)0x0) {
          piVar14 = (int *)0x1;
          goto LAB_0c9691c4;
        }
        iVar16 = *piVar21;
LAB_0c968dfa:
        puVar12 = *(undefined4 **)(iVar16 + (int)unaff_r9);
        if (puVar12 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
        piVar34 = (int *)*puVar12;
        *piVar19 = (int)piVar34;
        *puVar12 = piVar19;
      }
      else {
        piVar14 = (int *)((int)piVar22 * 2);
        if (piVar22 < (int *)0x3) {
          piVar14 = (int *)((int)piVar14 + 1);
        }
        else if (((int)piVar22 - 1U & (uint)piVar22) != 0) {
          piVar14 = (int *)((int)piVar14 + 1);
        }
LAB_0c9691c4:
        fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
        unaff_r9 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (unaff_r9 < piVar14) {
          unaff_r9 = piVar14;
        }
        if (unaff_r9 == (int *)0x1) {
          piVar22 = (int *)piVar21[1];
          if ((int *)0x1 < piVar22) {
            unaff_r9 = (int *)0x2;
            goto LAB_0c969480;
          }
          puVar12 = (undefined4 *)FUN_0c689664(8);
          iVar16 = *piVar21;
          *piVar21 = (int)puVar12;
          if (iVar16 != 0) {
            unaff_r9 = (int *)0x2;
            goto LAB_0c96920c;
          }
          *puVar12 = 0;
          unaff_r9 = (int *)0x2;
          piVar21[1] = 2;
LAB_0c969226:
          iVar16 = 4;
          do {
            piVar34 = (int *)*piVar21;
            *(undefined4 *)((int)piVar34 + iVar16) = 0;
            iVar16 = iVar16 + 4;
          } while (iVar16 != (int)unaff_r9 * 4);
          piVar22 = (int *)piVar21[2];
          if (piVar22 != (int *)0x0) {
            piVar34 = (int *)((int)unaff_r9 + -1);
            piVar25 = (int *)piVar22[1];
            if (((uint)piVar34 & (uint)unaff_r9) != 0) {
              if (unaff_r9 <= piVar25) {
                piVar25 = (int *)((int)piVar25 - (int)unaff_r9 * ((uint)piVar25 / (uint)unaff_r9));
              }
              piVar34 = (int *)0x2013db04;
              *(undefined4 *)(*piVar21 + (int)piVar25 * 4) = 0x2013db04;
              piVar14 = (int *)*piVar22;
joined_r0x0c96925e:
              if (piVar14 != (int *)0x0) {
                do {
                  piVar17 = (int *)piVar14[1];
                  if (unaff_r9 <= piVar17) {
                    piVar34 = (int *)((uint)piVar17 / (uint)unaff_r9);
                    piVar17 = (int *)((int)piVar17 - (int)unaff_r9 * (int)piVar34);
                  }
                  if (piVar17 != piVar25) {
                    piVar34 = (int *)*piVar21;
                    if (piVar34[(int)piVar17] != 0) goto code_r0x0c96926e;
                    piVar34[(int)piVar17] = (int)piVar22;
                  }
                  piVar23 = (int *)*piVar14;
                  piVar25 = piVar17;
                  piVar22 = piVar14;
                  piVar14 = piVar23;
                  if (piVar23 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c9692a6;
            }
LAB_0c969708:
            *(undefined4 *)(*piVar21 + ((uint)piVar25 & (uint)piVar34) * 4) = 0x2013db04;
            uVar20 = (uint)piVar25 & (uint)piVar34;
            piVar25 = (int *)*piVar22;
            while (piVar14 = piVar25, piVar14 != (int *)0x0) {
              uVar27 = piVar14[1] & (uint)piVar34;
              if (uVar27 != uVar20) {
                if (*(int *)(*piVar21 + uVar27 * 4) == 0) {
                  *(int **)(*piVar21 + uVar27 * 4) = piVar22;
                }
                else {
                  *piVar22 = *piVar14;
                  *piVar14 = **(int **)(*piVar21 + uVar27 * 4);
                  **(undefined4 **)(*piVar21 + uVar27 * 4) = piVar14;
                  uVar27 = uVar20;
                  piVar14 = piVar22;
                }
              }
              uVar20 = uVar27;
              piVar22 = piVar14;
              piVar25 = (int *)*piVar14;
            }
          }
LAB_0c9692a6:
          piVar22 = (int *)piVar21[1];
        }
        else {
          if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
            unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
          }
          piVar22 = (int *)piVar21[1];
          if (piVar22 < unaff_r9) {
            cVar30 = SBORROW4((int)unaff_r9,0x40000000);
            cVar29 = (int)(unaff_r9 + -0x10000000) < 0;
            if (unaff_r9 < (int *)0x40000000) {
              puVar12 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
              iVar16 = *piVar21;
              *piVar21 = (int)puVar12;
              if (iVar16 != 0) {
LAB_0c96920c:
                FUN_0c688864(iVar16,piVar21[1] << 2);
                puVar12 = (undefined4 *)*piVar21;
              }
              piVar34 = (int *)0x0;
              piVar21[1] = (int)unaff_r9;
              *puVar12 = 0;
              if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
              piVar22 = (int *)piVar21[2];
              if (piVar22 != (int *)0x0) {
                piVar34 = (int *)0x0;
                piVar25 = (int *)piVar22[1];
                goto LAB_0c969708;
              }
              goto LAB_0c9692a6;
            }
            goto LAB_0c96a406;
          }
LAB_0c969480:
          if (unaff_r9 < piVar22) {
            fVar31 = (float)FPRoundInt((float)(uint)piVar21[3] / (float)piVar21[4],0x20,1,0);
            piVar17 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
            piVar14 = unaff_r9;
            if ((piVar22 < (int *)0x3) || (((int)piVar22 - 1U & (uint)piVar22) != 0)) {
              piVar17 = (int *)FUN_0c14b6ec();
              if (unaff_r9 < piVar17) {
LAB_0c96959a:
                piVar14 = piVar17;
                if (piVar22 <= piVar17) goto LAB_0c9692a6;
              }
              else {
LAB_0c96982e:
                if (unaff_r9 == (int *)0x0) {
                  iVar16 = *piVar21;
                  *piVar21 = 0;
                  if (iVar16 == 0) {
                    piVar21[1] = 0;
                    iVar16 = 0;
                  }
                  else {
                    FUN_0c688864(iVar16,piVar21[1] << 2);
                    iVar16 = *piVar21;
                    piVar21[1] = 0;
                  }
                  piVar22 = (int *)0x0;
                  unaff_r9 = (int *)((int)piVar24 << 2);
                  goto LAB_0c968dfa;
                }
              }
LAB_0c9694c6:
              cVar30 = SBORROW4((int)piVar14,0x40000000);
              cVar29 = (int)(piVar14 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar14) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar17) {
                piVar34 = (int *)(0x20 - LZCOUNT((int)piVar17 + -1));
                piVar17 = (int *)(1 << ((uint)piVar34 & 0xff));
                if (unaff_r9 < piVar17) goto LAB_0c96959a;
                goto LAB_0c9694c6;
              }
              if (piVar17 <= unaff_r9) goto LAB_0c96982e;
              piVar14 = (int *)0x1;
            }
            *(int **)(unaff_r7 + 0x1c) = piVar14;
            puVar12 = (undefined4 *)FUN_0c689664((int)piVar14 * 4);
            iVar16 = *piVar21;
            piVar22 = *(int **)(unaff_r7 + 0x1c);
            *piVar21 = (int)puVar12;
            if (iVar16 == 0) {
              piVar21[1] = (int)piVar22;
            }
            else {
              iVar4 = piVar21[1];
              *(int **)(unaff_r7 + 0x1c) = piVar22;
              FUN_0c688864(iVar16,iVar4 << 2);
              piVar22 = *(int **)(unaff_r7 + 0x1c);
              puVar12 = (undefined4 *)*piVar21;
              piVar21[1] = (int)piVar22;
            }
            piVar34 = (int *)0x0;
            *puVar12 = 0;
            if (piVar22 == (int *)0x1) {
              piVar25 = (int *)piVar21[2];
              if (piVar25 != (int *)0x0) {
                piVar14 = (int *)piVar25[1];
                goto LAB_0c96a22c;
              }
            }
            else {
              iVar16 = 4;
              do {
                *(undefined4 *)(*piVar21 + iVar16) = 0;
                iVar16 = iVar16 + 4;
              } while ((int)piVar14 * 4 - iVar16 != 0);
              piVar25 = (int *)piVar21[2];
              if (piVar25 != (int *)0x0) {
                piVar34 = (int *)((int)piVar22 + -1);
                piVar14 = (int *)piVar25[1];
                if (((uint)piVar34 & (uint)piVar22) != 0) {
                  if (piVar22 <= piVar14) {
                    piVar14 = (int *)((int)piVar14 - (int)piVar22 * ((uint)piVar14 / (uint)piVar22))
                    ;
                  }
                  piVar34 = (int *)*piVar21;
                  piVar34[(int)piVar14] = 0x2013db04;
                  piVar17 = (int *)*piVar25;
joined_r0x0c96953a:
                  if (piVar17 != (int *)0x0) {
                    do {
                      piVar34 = (int *)piVar17[1];
                      if (piVar22 <= piVar34) {
                        piVar34 = (int *)((int)piVar34 -
                                         (int)piVar22 * ((uint)piVar34 / (uint)piVar22));
                      }
                      if (piVar34 != piVar14) {
                        if (*(int *)(*piVar21 + (int)piVar34 * 4) != 0) goto code_r0x0c969552;
                        *(int **)(*piVar21 + (int)piVar34 * 4) = piVar25;
                      }
                      piVar23 = (int *)*piVar17;
                      piVar25 = piVar17;
                      piVar17 = piVar23;
                      piVar14 = piVar34;
                      if (piVar23 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c9692a6;
                }
LAB_0c96a22c:
                *(undefined4 *)(*piVar21 + ((uint)piVar14 & (uint)piVar34) * 4) = 0x2013db04;
                uVar20 = (uint)piVar14 & (uint)piVar34;
                piVar22 = (int *)*piVar25;
                while (piVar14 = piVar22, piVar14 != (int *)0x0) {
                  uVar27 = piVar14[1] & (uint)piVar34;
                  if (uVar27 != uVar20) {
                    if (*(int *)(*piVar21 + uVar27 * 4) == 0) {
                      *(int **)(*piVar21 + uVar27 * 4) = piVar25;
                    }
                    else {
                      *piVar25 = *piVar14;
                      *piVar14 = **(undefined4 **)(*piVar21 + uVar27 * 4);
                      **(int **)(*piVar21 + uVar27 * 4) = (int)piVar14;
                      piVar14 = piVar25;
                      uVar27 = uVar20;
                    }
                  }
                  uVar20 = uVar27;
                  piVar25 = piVar14;
                  piVar22 = (int *)*piVar14;
                }
              }
            }
            goto LAB_0c9692a6;
          }
        }
        iVar16 = *piVar21;
        if (((int)piVar22 - 1U & (uint)piVar22) == 0) {
          piVar24 = (int *)((uint)piVar24 & (int)piVar22 - 1U);
LAB_0c96931c:
          unaff_r9 = (int *)((int)piVar24 << 2);
          goto LAB_0c968dfa;
        }
        if (piVar24 < piVar22) goto LAB_0c96931c;
        unaff_r9 = (int *)(((int)piVar24 - (int)piVar22 * ((uint)piVar24 / (uint)piVar22)) * 4);
        puVar12 = *(undefined4 **)(iVar16 + (int)unaff_r9);
        if (puVar12 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
        iVar4 = piVar21[2];
        piVar21[2] = (int)piVar19;
        *piVar19 = iVar4;
        *(undefined4 *)(iVar16 + (int)unaff_r9) = 0x2013db04;
        if (*piVar19 != 0) {
          piVar24 = *(int **)(*piVar19 + 4);
          if (((uint)piVar22 & (int)piVar22 - 1U) == 0) {
            piVar24 = (int *)((uint)piVar24 & (int)piVar22 - 1U);
          }
          else if (piVar22 <= piVar24) {
            piVar24 = (int *)((int)piVar24 - (int)piVar22 * ((uint)piVar24 / (uint)piVar22));
          }
          piVar34 = (int *)*piVar21;
          piVar34[(int)piVar24] = (int)piVar19;
        }
      }
      piVar21[3] = piVar21[3] + 1;
joined_r0x0c968e44:
      if (unaff_r11 == (int *)(unaff_r7 + 0x138)) break;
      unaff_r11 = unaff_r11 + 7;
      piVar22 = (int *)piVar21[1];
      piVar24 = (int *)unaff_r11[-7];
    } while( true );
  }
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
  param_1 = uRam2cc9d19c;
  param_4 = 0;
  param_2 = 0x10;
  unaff_r5 = 1;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  param_3 = _FUN_0c968bc8;
  unaff_r4 = iRam2013daec;
  goto code_r0x0c968958;
code_r0x0c96926e:
  *piVar22 = *piVar14;
  *piVar14 = **(int **)(*piVar21 + (int)piVar17 * 4);
  piVar34 = (int *)*piVar21;
  *(int **)piVar34[(int)piVar17] = piVar14;
  piVar14 = (int *)*piVar22;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar25 = *piVar17;
  *piVar17 = **(int **)(*piVar21 + (int)piVar34 * 4);
  piVar34 = *(int **)(*piVar21 + (int)piVar34 * 4);
  *piVar34 = (int)piVar17;
  piVar17 = (int *)*piVar25;
  goto joined_r0x0c96953a;
LAB_0c9688c0:
  piVar15 = (int *)*piVar15;
  if (piVar15 == (int *)0x0) {
LAB_0c969b2a:
    uVar20 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  piVar25 = (int *)*piVar21;
  uVar20 = (uint)piVar19 & (uint)piVar14;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
  piVar24 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
  if (piVar24 < (int *)((int)piVar14 + 1)) {
    piVar24 = (int *)((int)piVar14 + 1);
  }
  uVar20 = (int)piVar24 - 1U & (uint)piVar24;
joined_r0x0c9698f4:
  if (uVar20 != 0) {
LAB_0c969d32:
    piVar24 = (int *)FUN_0c14b6ec(piVar24);
    piVar19 = (int *)piVar21[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar30 = SBORROW4((int)piVar24,0x40000000);
  cVar29 = (int)(piVar24 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar24) goto LAB_0c96a406;
  puVar12 = (undefined4 *)FUN_0c689664((int)piVar24 << 2);
  iVar16 = *piVar21;
  *piVar21 = (int)puVar12;
  if (iVar16 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar16,piVar21[1] << 2);
    puVar12 = (undefined4 *)*piVar21;
  }
  piVar21[1] = (int)piVar24;
  *puVar12 = 0;
  if (piVar24 == (int *)0x1) {
    piVar25 = (int *)piVar21[2];
    if (piVar25 == (int *)0x0) goto LAB_0c9699b0;
    uVar20 = 0;
    piVar19 = (int *)piVar25[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar16 = 4;
  do {
    *(undefined4 *)(*piVar21 + iVar16) = 0;
    iVar16 = iVar16 + 4;
  } while (iVar16 != (int)piVar24 * 4);
  piVar25 = (int *)piVar21[2];
  if (piVar25 == (int *)0x0) goto LAB_0c9699b0;
  uVar20 = (int)piVar24 - 1;
  piVar19 = (int *)piVar25[1];
  if ((uVar20 & (uint)piVar24) != 0) {
    if (piVar24 <= piVar19) {
      piVar19 = (int *)((int)piVar19 - (int)piVar24 * ((uint)piVar19 / (uint)piVar24));
    }
    *(undefined4 *)(*piVar21 + (int)piVar19 * 4) = 0x2013db04;
    piVar34 = (int *)*piVar25;
joined_r0x0c969960:
    if (piVar34 != (int *)0x0) {
      do {
        piVar14 = piVar34;
        piVar17 = (int *)piVar14[1];
        if (piVar24 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)piVar24 * ((uint)piVar17 / (uint)piVar24));
        }
        if (piVar17 != piVar19) {
          if (*(int *)(*piVar21 + (int)piVar17 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*piVar21 + (int)piVar17 * 4) = piVar25;
        }
        piVar34 = (int *)*piVar14;
        piVar19 = piVar17;
        piVar25 = piVar14;
        if ((int *)*piVar14 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*piVar21 + ((uint)piVar19 & uVar20) * 4) = 0x2013db04;
  uVar27 = (uint)piVar19 & uVar20;
  piVar24 = (int *)*piVar25;
  while (piVar19 = piVar24, piVar19 != (int *)0x0) {
    uVar18 = piVar19[1] & uVar20;
    if (uVar18 != uVar27) {
      if (*(int *)(*piVar21 + uVar18 * 4) == 0) {
        *(int **)(*piVar21 + uVar18 * 4) = piVar25;
      }
      else {
        *piVar25 = *piVar19;
        *piVar19 = **(undefined4 **)(*piVar21 + uVar18 * 4);
        **(int **)(*piVar21 + uVar18 * 4) = (int)piVar19;
        piVar19 = piVar25;
        uVar18 = uVar27;
      }
    }
    uVar27 = uVar18;
    piVar25 = piVar19;
    piVar24 = (int *)*piVar19;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar25 = *piVar14;
  *piVar14 = **(int **)(*piVar21 + (int)piVar17 * 4);
  **(undefined4 **)(*piVar21 + (int)piVar17 * 4) = piVar14;
  piVar34 = (int *)*piVar25;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar21,0x24);
  piVar21 = piVar24;
  do {
    if (piVar21 == (int *)0x0) {
LAB_0c96a4b8:
      iVar16 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar16 != 0) {
        FUN_0c688864(iVar16,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar24 = (int *)*piVar21;
    if (-1 < (int)((uint)*(byte *)(piVar21 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar21[7],piVar21[5] & 0xfffffffe);
    FUN_0c688864(piVar21,0x24);
    piVar21 = piVar24;
  } while( true );
}


