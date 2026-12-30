// FUN_0c8d7248 @ 0xc8d7248  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8d7248(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  undefined1 uVar16;
  int *piVar17;
  int *piVar18;
  char *pcVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  int *piVar26;
  undefined4 *puVar27;
  uint uVar28;
  int *unaff_r4;
  int iVar29;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  ushort *puVar30;
  ushort *unaff_r9;
  int unaff_r11;
  char *in_lr;
  char cVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c8d7248:
  unaff_r4[2] = (int)unaff_r8;
  *(undefined4 *)(param_4 + (int)param_3 * 4) = param_2;
  if (*unaff_r8 != 0) {
    piVar26 = *(int **)(*unaff_r8 + 4);
    if (unaff_r7[0xb] == 0) {
      piVar26 = (int *)((uint)piVar26 & (uint)in_lr);
    }
    else if (unaff_r5 <= piVar26) {
      piVar26 = (int *)((int)piVar26 - (int)unaff_r5 * ((uint)piVar26 / (uint)unaff_r5));
    }
    *(int **)(*unaff_r4 + (int)piVar26 * 4) = unaff_r8;
  }
LAB_0c8d693e:
  unaff_r4[3] = unaff_r4[3] + 1;
  puVar30 = unaff_r9;
LAB_0c8d4098:
  unaff_r8 = unaff_r6;
  if (unaff_r8 != (int *)0x0) {
    unaff_r9 = puVar30 + 4;
    if (unaff_r9 == (ushort *)(unaff_r7 + 0x296)) goto LAB_0c8d40a6;
    uVar2 = *puVar30;
    iVar29 = *(int *)(puVar30 + 2);
    *(ushort *)(unaff_r8 + 2) = uVar2;
    unaff_r8[3] = iVar29;
    param_3 = (int *)(uint)uVar2;
    unaff_r6 = (int *)*unaff_r8;
    unaff_r8[1] = (int)param_3;
    unaff_r5 = (int *)unaff_r4[1];
    unaff_r7[10] = unaff_r9;
    if (unaff_r5 != (int *)0x0) {
      in_lr = (char *)((int)unaff_r5 + -1);
      unaff_r7[0xb] = (uint)unaff_r5 & (uint)in_lr;
      if (((uint)unaff_r5 & (uint)in_lr) == 0) {
        iVar29 = *unaff_r4;
        piVar26 = (int *)((uint)param_3 & (uint)in_lr);
        puVar27 = *(undefined4 **)(iVar29 + (int)piVar26 * 4);
      }
      else {
        piVar26 = param_3;
        if (unaff_r5 <= param_3) {
          piVar26 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
        }
        iVar29 = *unaff_r4;
        puVar27 = *(undefined4 **)(iVar29 + (int)piVar26 * 4);
      }
      if ((puVar27 != (undefined4 *)0x0) && (piVar17 = (int *)*puVar27, piVar17 != (int *)0x0)) {
        puVar30 = unaff_r9;
        if (unaff_r7[0xb] != 0) {
          do {
            piVar18 = (int *)piVar17[1];
            if (param_3 == piVar18) {
              if ((short)unaff_r8[2] == (short)piVar17[2]) goto LAB_0c8d4098;
            }
            else {
              if (unaff_r5 <= piVar18) {
                piVar18 = (int *)((int)piVar18 - (int)unaff_r5 * ((uint)piVar18 / (uint)unaff_r5));
              }
              if (piVar26 != piVar18) goto LAB_0c8d67a2;
            }
            piVar17 = (int *)*piVar17;
            if (piVar17 == (int *)0x0) goto LAB_0c8d67a2;
          } while( true );
        }
        do {
          if (param_3 == (int *)piVar17[1]) {
            if ((short)piVar17[2] == (short)unaff_r8[2]) goto LAB_0c8d4098;
            piVar17 = (int *)*piVar17;
          }
          else {
            if (piVar26 != (int *)((uint)in_lr & (uint)piVar17[1])) goto LAB_0c8d67a2;
            piVar17 = (int *)*piVar17;
          }
          if (piVar17 == (int *)0x0) goto LAB_0c8d67a2;
        } while( true );
      }
      fVar34 = (float)unaff_r4[4];
      fVar35 = (float)(unaff_r4[3] + 1);
      if ((int)((uint)((float)unaff_r5 * fVar34 < fVar35) << 0x1f) < 0) goto LAB_0c8d67ca;
      uVar28 = unaff_r7[0xb];
      goto LAB_0c8d6918;
    }
    fVar34 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
    piVar17 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (piVar17 < (int *)0x2) {
      puVar27 = (undefined4 *)FUN_0c689664(8);
      iVar29 = *unaff_r4;
      *unaff_r4 = (int)puVar27;
      if (iVar29 == 0) {
        *puVar27 = 0;
        piVar17 = (int *)0x2;
        unaff_r4[1] = 2;
        goto LAB_0c8d6dcc;
      }
      piVar17 = (int *)0x2;
      goto LAB_0c8d6db2;
    }
    if (piVar17 == (int *)0x0) {
      piVar17 = (int *)0x1;
    }
    piVar18 = (int *)((int)piVar17 + -1);
    uVar28 = (uint)piVar18 & (uint)piVar17;
    goto joined_r0x0c8d779a;
  }
  goto LAB_0c8d40b4;
LAB_0c8d40a6:
  do {
    piVar26 = (int *)*unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = piVar26;
  } while (piVar26 != (int *)0x0);
LAB_0c8d40b4:
  unaff_r7[6] = unaff_r7 + 0x294;
  if ((undefined4 *)unaff_r7[10] != unaff_r7 + 0x294) {
    iVar29 = unaff_r7[10] + 8;
LAB_0c8d42d4:
    do {
      piVar26 = (int *)unaff_r4[1];
      unaff_r5 = (int *)(uint)*(ushort *)(iVar29 + -8);
      unaff_r7[0xb] = iVar29;
      if (piVar26 == (int *)0x0) {
        iVar5 = 0;
      }
      else {
        pcVar19 = (char *)((int)piVar26 + -1);
        if (((uint)piVar26 & (uint)pcVar19) == 0) {
          piVar17 = (int *)((uint)unaff_r5 & (uint)pcVar19);
        }
        else {
          piVar17 = unaff_r5;
          if (piVar26 <= unaff_r5) {
            piVar17 = (int *)((int)unaff_r5 - (int)piVar26 * ((uint)unaff_r5 / (uint)piVar26));
          }
        }
        iVar5 = (int)piVar17 << 2;
        piVar18 = *(int **)(*unaff_r4 + (int)piVar17 * 4);
        if ((piVar18 != (int *)0x0) && (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0)) {
          if (((uint)piVar26 & (uint)pcVar19) == 0) {
            do {
              while (unaff_r5 != (int *)piVar18[1]) {
                if ((piVar17 != (int *)((uint)pcVar19 & (uint)piVar18[1])) ||
                   (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8d4b9c;
              }
              if ((int *)(uint)*(ushort *)(piVar18 + 2) == unaff_r5) goto LAB_0c8d433a;
              piVar18 = (int *)*piVar18;
            } while (piVar18 != (int *)0x0);
          }
          else {
            do {
              piVar20 = (int *)piVar18[1];
              if (unaff_r5 == piVar20) {
                if ((int *)(uint)*(ushort *)(piVar18 + 2) == unaff_r5) goto LAB_0c8d433a;
              }
              else {
                if (piVar26 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar26 * ((uint)piVar20 / (uint)piVar26));
                }
                if (piVar17 != piVar20) break;
              }
              piVar18 = (int *)*piVar18;
            } while (piVar18 != (int *)0x0);
          }
        }
      }
LAB_0c8d4b9c:
      unaff_r7[10] = piVar26;
      piVar26 = (int *)FUN_0c689664(0x10);
      piVar18 = (int *)unaff_r7[10];
      if (piVar26 + 2 != (int *)0x0) {
        iVar10 = *(int *)(iVar29 + -4);
        piVar26[2] = *(int *)(iVar29 + -8);
        piVar26[3] = iVar10;
      }
      fVar34 = (float)unaff_r4[4];
      param_3 = (int *)(unaff_r4[3] + 1);
      fVar35 = (float)param_3;
      fVar33 = (float)piVar18 * fVar34;
      *piVar26 = 0;
      piVar26[1] = (int)unaff_r5;
      if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
        if (piVar18 == (int *)0x0) {
          piVar17 = (int *)0x1;
          goto LAB_0c8d5746;
        }
        iVar10 = *unaff_r4;
LAB_0c8d4bea:
        piVar17 = *(int **)(iVar10 + iVar5);
        if (piVar17 == (int *)0x0) goto LAB_0c8d5840;
LAB_0c8d4bf2:
        *piVar26 = *piVar17;
        *piVar17 = (int)piVar26;
      }
      else {
        piVar17 = (int *)((int)piVar18 * 2);
        if (piVar18 < (int *)0x3) {
          piVar17 = (int *)((int)piVar17 + 1);
        }
        else {
          param_3 = (int *)((int)piVar18 + -1);
          if (((uint)piVar18 & (uint)param_3) != 0) {
            piVar17 = (int *)((int)piVar17 + 1);
          }
        }
LAB_0c8d5746:
        fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
        piVar20 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
        if (piVar20 < piVar17) {
          piVar20 = piVar17;
        }
        if (piVar20 == (int *)0x1) {
          piVar18 = (int *)unaff_r4[1];
          if ((int *)0x1 < piVar18) {
            piVar20 = (int *)0x2;
            goto LAB_0c8d5cd0;
          }
          puVar27 = (undefined4 *)FUN_0c689664(8);
          iVar5 = *unaff_r4;
          *unaff_r4 = (int)puVar27;
          if (iVar5 != 0) {
            piVar20 = (int *)0x2;
            goto LAB_0c8d578a;
          }
          piVar20 = (int *)0x2;
          *puVar27 = 0;
          unaff_r4[1] = 2;
LAB_0c8d57a0:
          iVar5 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while (iVar5 != (int)piVar20 * 4);
          piVar17 = (int *)unaff_r4[2];
          if (piVar17 != (int *)0x0) {
            pcVar19 = (char *)((int)piVar20 + -1);
            piVar18 = (int *)piVar17[1];
            if (((uint)pcVar19 & (uint)piVar20) != 0) {
              if (piVar20 <= piVar18) {
                piVar18 = (int *)((int)piVar18 - (int)piVar20 * ((uint)piVar18 / (uint)piVar20));
              }
              *(undefined4 *)(*unaff_r4 + (int)piVar18 * 4) = 0x2013d3e8;
              piVar21 = (int *)*piVar17;
joined_r0x0c8d57d4:
              if (piVar21 != (int *)0x0) {
                do {
                  piVar22 = piVar21;
                  piVar23 = (int *)piVar22[1];
                  if (piVar20 <= piVar23) {
                    piVar23 = (int *)((int)piVar23 - (int)piVar20 * ((uint)piVar23 / (uint)piVar20))
                    ;
                  }
                  if (piVar23 != piVar18) {
                    if (*(int *)(*unaff_r4 + (int)piVar23 * 4) != 0) goto code_r0x0c8d57e4;
                    *(int **)(*unaff_r4 + (int)piVar23 * 4) = piVar17;
                  }
                  piVar21 = (int *)*piVar22;
                  piVar17 = piVar22;
                  piVar18 = piVar23;
                  if ((int *)*piVar22 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8d581c;
            }
LAB_0c8d63be:
            *(undefined4 *)(*unaff_r4 + ((uint)pcVar19 & (uint)piVar18) * 4) = 0x2013d3e8;
            uVar28 = (uint)pcVar19 & (uint)piVar18;
            piVar18 = (int *)*piVar17;
            while (piVar20 = piVar18, piVar20 != (int *)0x0) {
              uVar25 = piVar20[1] & (uint)pcVar19;
              if (uVar28 != uVar25) {
                if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar25 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar20;
                  *piVar20 = **(int **)(*unaff_r4 + uVar25 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar25 * 4) = piVar20;
                  piVar20 = piVar17;
                  uVar25 = uVar28;
                }
              }
              uVar28 = uVar25;
              piVar17 = piVar20;
              piVar18 = (int *)*piVar20;
            }
          }
LAB_0c8d581c:
          piVar18 = (int *)unaff_r4[1];
        }
        else {
          if (((uint)((int)piVar20 + -1) & (uint)piVar20) != 0) {
            piVar20 = (int *)FUN_0c14b6ec(piVar20);
          }
          piVar18 = (int *)unaff_r4[1];
          if (piVar18 < piVar20) {
            cVar31 = (int)(piVar20 + -0x10000000) < 0;
            if (piVar20 < (int *)0x40000000) {
              puVar27 = (undefined4 *)FUN_0c689664((int)piVar20 << 2);
              iVar5 = *unaff_r4;
              *unaff_r4 = (int)puVar27;
              if (iVar5 != 0) {
LAB_0c8d578a:
                FUN_0c688864(iVar5,unaff_r4[1] << 2);
                puVar27 = (undefined4 *)*unaff_r4;
              }
              unaff_r4[1] = (int)piVar20;
              *puVar27 = 0;
              if (piVar20 != (int *)0x1) goto LAB_0c8d57a0;
              piVar17 = (int *)unaff_r4[2];
              if (piVar17 != (int *)0x0) {
                pcVar19 = (char *)0x0;
                piVar18 = (int *)piVar17[1];
                goto LAB_0c8d63be;
              }
              goto LAB_0c8d581c;
            }
            goto LAB_0c8d8c1a;
          }
LAB_0c8d5cd0:
          param_3 = piVar20;
          if (param_3 < piVar18) {
            fVar34 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
            piVar17 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((piVar18 < (int *)0x3) || (((uint)((int)piVar18 + -1) & (uint)piVar18) != 0)) {
              unaff_r7[10] = piVar18;
              piVar17 = (int *)FUN_0c14b6ec();
              piVar18 = (int *)unaff_r7[10];
              if (param_3 < piVar17) {
LAB_0c8d5de6:
                param_3 = piVar17;
                if (piVar18 <= piVar17) goto LAB_0c8d581c;
              }
              else {
LAB_0c8d6704:
                if (param_3 == (int *)0x0) {
                  iVar5 = *unaff_r4;
                  *unaff_r4 = 0;
                  if (iVar5 == 0) {
                    unaff_r4[1] = 0;
                    iVar10 = 0;
                  }
                  else {
                    FUN_0c688864(iVar5,unaff_r4[1] << 2);
                    iVar10 = *unaff_r4;
                    unaff_r4[1] = 0;
                  }
                  piVar18 = (int *)0x0;
                  iVar5 = (int)unaff_r5 << 2;
                  goto LAB_0c8d4bea;
                }
              }
LAB_0c8d5d16:
              cVar31 = (int)(param_3 + -0x10000000) < 0;
              if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar17) {
                piVar17 = (int *)(1 << (0x20U - LZCOUNT((char *)((int)piVar17 + -1)) & 0xff));
                if (param_3 < piVar17) goto LAB_0c8d5de6;
                goto LAB_0c8d5d16;
              }
              if (piVar17 < param_3 || (int)piVar17 - (int)param_3 == 0) goto LAB_0c8d6704;
              param_3 = (int *)0x1;
            }
            unaff_r7[10] = param_3;
            puVar27 = (undefined4 *)FUN_0c689664((int)param_3 * 4);
            iVar5 = *unaff_r4;
            uVar28 = unaff_r7[10];
            *unaff_r4 = (int)puVar27;
            if (iVar5 == 0) {
              unaff_r4[1] = uVar28;
            }
            else {
              iVar10 = unaff_r4[1];
              unaff_r7[10] = uVar28;
              FUN_0c688864(iVar5,iVar10 << 2);
              uVar28 = unaff_r7[10];
              puVar27 = (undefined4 *)*unaff_r4;
              unaff_r4[1] = uVar28;
            }
            *puVar27 = 0;
            if (uVar28 == 1) {
              iVar5 = unaff_r4[2];
              unaff_r7[10] = iVar5;
              if (iVar5 != 0) {
                uVar24 = 0;
                uVar25 = *(uint *)(iVar5 + 4);
LAB_0c8d87c0:
                *(undefined4 *)(*unaff_r4 + (uVar24 & uVar25) * 4) = 0x2013d3e8;
                piVar17 = *(int **)unaff_r7[10];
                if (piVar17 != (int *)0x0) {
                  uVar28 = uVar24 & uVar25;
                  piVar18 = (int *)unaff_r7[10];
                  do {
                    uVar25 = uVar24 & piVar17[1];
                    piVar20 = piVar17;
                    if (uVar25 != uVar28) {
                      if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
                        *(int **)(*unaff_r4 + uVar25 * 4) = piVar18;
                      }
                      else {
                        *piVar18 = *piVar17;
                        *piVar17 = **(int **)(*unaff_r4 + uVar25 * 4);
                        **(undefined4 **)(*unaff_r4 + uVar25 * 4) = piVar17;
                        uVar25 = uVar28;
                        piVar20 = piVar18;
                      }
                    }
                    piVar17 = (int *)*piVar20;
                    uVar28 = uVar25;
                    piVar18 = piVar20;
                  } while (piVar17 != (int *)0x0);
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar5) = 0;
                iVar5 = iVar5 + 4;
              } while ((int)param_3 * 4 - iVar5 != 0);
              iVar5 = unaff_r4[2];
              unaff_r7[10] = iVar5;
              if (iVar5 != 0) {
                uVar24 = uVar28 - 1;
                uVar25 = *(uint *)(iVar5 + 4);
                if ((uVar24 & uVar28) == 0) goto LAB_0c8d87c0;
                if (uVar28 <= uVar25) {
                  uVar25 = uVar25 - uVar28 * (uVar25 / uVar28);
                }
                *(undefined4 *)(*unaff_r4 + uVar25 * 4) = 0x2013d3e8;
                piVar17 = (int *)unaff_r7[10];
                while (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0) {
                  while( true ) {
                    uVar24 = piVar17[1];
                    if (uVar28 <= uVar24) {
                      uVar24 = uVar24 - uVar28 * (uVar24 / uVar28);
                    }
                    if (uVar24 == uVar25) goto LAB_0c8d8648;
                    if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) break;
                    piVar18 = (int *)unaff_r7[10];
                    *piVar18 = *piVar17;
                    *piVar17 = **(int **)(*unaff_r4 + uVar24 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar24 * 4) = piVar17;
                    piVar17 = (int *)*piVar18;
                    if (piVar17 == (int *)0x0) goto LAB_0c8d581c;
                  }
                  *(undefined4 *)(*unaff_r4 + uVar24 * 4) = unaff_r7[10];
LAB_0c8d8648:
                  unaff_r7[10] = piVar17;
                  uVar25 = uVar24;
                }
              }
            }
            goto LAB_0c8d581c;
          }
        }
        iVar10 = *unaff_r4;
        if (((uint)((int)piVar18 + -1) & (uint)piVar18) == 0) {
          unaff_r5 = (int *)((uint)unaff_r5 & (uint)((int)piVar18 + -1));
LAB_0c8d5a48:
          iVar5 = (int)unaff_r5 << 2;
          goto LAB_0c8d4bea;
        }
        if (unaff_r5 < piVar18) goto LAB_0c8d5a48;
        iVar5 = ((int)unaff_r5 - (int)piVar18 * ((uint)unaff_r5 / (uint)piVar18)) * 4;
        piVar17 = *(int **)(iVar10 + iVar5);
        if (piVar17 != (int *)0x0) goto LAB_0c8d4bf2;
LAB_0c8d5840:
        iVar15 = unaff_r4[2];
        unaff_r4[2] = (int)piVar26;
        *piVar26 = iVar15;
        *(undefined4 *)(iVar10 + iVar5) = 0x2013d3e8;
        if (*piVar26 != 0) {
          piVar17 = *(int **)(*piVar26 + 4);
          if (((uint)piVar18 & (uint)((int)piVar18 + -1)) == 0) {
            piVar17 = (int *)((uint)piVar17 & (uint)((int)piVar18 + -1));
          }
          else if (piVar18 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar18 * ((uint)piVar17 / (uint)piVar18));
          }
          *(int **)(*unaff_r4 + (int)piVar17 * 4) = piVar26;
        }
      }
      puVar27 = (undefined4 *)unaff_r7[0xb];
      unaff_r4[3] = unaff_r4[3] + 1;
      iVar29 = iVar29 + 8;
    } while (puVar27 != unaff_r7 + 0x294);
    goto LAB_0c8d4348;
  }
LAB_0c8d434a:
  uVar6 = uRam2cc99928;
  uVar3 = uRam2cbdf0f4;
  unaff_r7[0xac] = 8;
  *(undefined2 *)((int)unaff_r7 + 0x2c1) = uVar3;
  piVar17 = (int *)0x0;
  unaff_r7[0xaf] = 0xc;
  uVar16 = uRam2cb98324;
  unaff_r7[0xb2] = 10;
  *(undefined1 *)((int)unaff_r7 + 0x2cd) = uVar16;
  *(undefined1 *)((int)unaff_r7 + 0x2b5) = 0;
  unaff_r7[0x2ab] = &UNK_0c98455d;
  *(undefined4 *)((int)unaff_r7 + 0x2b1) = uVar6;
  unaff_r7[0x2b0] = &UNK_0c988289;
  unaff_r7[0xb] = unaff_r7 + 0xb5;
  *(undefined1 *)(unaff_r7 + 0x2ac) = 2;
  unaff_r7[0x2a8] = unaff_r7[0xac];
  unaff_r7[0x2a9] = unaff_r7[0xad];
  unaff_r7[0x2aa] = unaff_r7[0xae];
  uVar6 = uRam2cbdf0f0;
  *(undefined1 *)((int)unaff_r7 + 0x2c3) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2bd) = uVar6;
  *(undefined1 *)(unaff_r7 + 0x2b1) = 2;
  unaff_r7[0x2ad] = unaff_r7[0xaf];
  unaff_r7[0x2ae] = unaff_r7[0xb0];
  unaff_r7[0x2af] = unaff_r7[0xb1];
  uVar6 = uRam2cb98320;
  *(undefined1 *)((int)unaff_r7 + 0x2ce) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2c9) = uVar6;
  unaff_r7[0x2b2] = unaff_r7[0xb2];
  unaff_r7[0x2b3] = unaff_r7[0xb3];
  unaff_r7[0x2b4] = unaff_r7[0xb4];
  puVar27 = (undefined4 *)unaff_r7[0xb];
  *puVar27 = 0xc;
  unaff_r7[0xb8] = 0xe;
  *(undefined1 *)((int)puVar27 + 7) = 0;
  unaff_r7[0x2b5] = &UNK_0c988295;
  *(undefined1 *)(unaff_r7 + 699) = 2;
  unaff_r7[0x2ba] = &UNK_0c9882a1;
  uVar3 = uRam2cbb9ca8;
  *(undefined4 *)((int)unaff_r7 + 0x2d5) = uRam2cbb9ca4;
  *(undefined2 *)((int)unaff_r7 + 0x2d9) = uVar3;
  *(undefined2 *)((int)unaff_r7 + 0x2e5) = uRam2cca6214;
  uVar16 = uRam2cca6216;
  *(undefined1 *)(unaff_r7 + 0xba) = 0;
  *(undefined1 *)((int)unaff_r7 + 0x2e7) = uVar16;
  uVar6 = puVar27[1];
  uVar11 = puVar27[2];
  unaff_r7[0x2b7] = *puVar27;
  unaff_r7[0x2b8] = uVar6;
  unaff_r7[0x2b9] = uVar11;
  *(undefined4 *)((int)unaff_r7 + 0x2e1) = uRam2cca6210;
  *(undefined1 *)(unaff_r7 + 0x2b6) = 2;
  unaff_r7[700] = unaff_r7[0xb8];
  unaff_r7[0x2bd] = unaff_r7[0xb9];
  unaff_r7[0x2be] = unaff_r7[0xba];
  piVar26 = piRam2013d3d0;
  unaff_r7[0x2bf] = &UNK_0c9882ad;
  *(undefined1 *)(unaff_r7 + 0x2c0) = 2;
  if (piVar26 != (int *)0x0) {
    do {
      piRam2013d3cc[(int)piVar17] = 0;
      piVar18 = piRam2013d3d4;
      piVar17 = (int *)((int)piVar17 + 1);
    } while (piVar26 != piVar17);
    uRam2013d3d8 = 0;
    piRam2013d3d4 = (int *)0x0;
    if (piVar18 != (int *)0x0) {
      unaff_r7[10] = unaff_r7 + 0x2a8;
      unaff_r7[9] = piVar18;
      do {
        puVar27 = (undefined4 *)unaff_r7[9];
        iVar29 = unaff_r7[10];
        pbVar13 = (byte *)(puVar27 + 2);
        FUN_0c15daf8(pbVar13,iVar29);
        uVar6 = *puVar27;
        puVar27[5] = *(undefined4 *)(iVar29 + 0xc);
        uVar16 = *(undefined1 *)(iVar29 + 0x10);
        unaff_r7[0xb] = puVar27;
        *(undefined1 *)(puVar27 + 6) = uVar16;
        bVar1 = *pbVar13;
        unaff_r7[9] = uVar6;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          piVar26 = (int *)puVar27[3];
          pbVar7 = (byte *)puVar27[4];
        }
        else {
          piVar26 = (int *)(uint)(bVar1 >> 1);
          pbVar7 = (byte *)((int)puVar27 + 9);
        }
        unaff_r5 = piVar26;
        if ((int *)0x3 < piVar26) {
          pbVar14 = pbVar7;
          piVar17 = piVar26;
          do {
            pbVar8 = pbVar14 + 4;
            piVar17 = (int *)((int)piVar17 * 0x5bd1e995 ^
                             (*(int *)pbVar14 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar14 = pbVar8;
          } while (pbVar8 != pbVar7 + ((uint)(piVar26 + -1) & 0xfffffffc) + 4);
          unaff_r5 = (int *)((uint)piVar26 & 3);
          pbVar7 = pbVar7 + ((uint)(piVar26 + -1) & 0xfffffffc) + 4;
          piVar26 = piVar17;
        }
        if (unaff_r5 == (int *)0x2) {
LAB_0c8d7134:
          piVar26 = (int *)((uint)piVar26 ^ (uint)pbVar7[1] << 8);
LAB_0c8d4510:
          piVar26 = (int *)(((uint)piVar26 ^ (uint)*pbVar7) * 0x5bd1e995);
        }
        else {
          if (unaff_r5 == (int *)0x3) {
            piVar26 = (int *)((uint)piVar26 ^ (uint)pbVar7[2] << 0x10);
            goto LAB_0c8d7134;
          }
          if (unaff_r5 == (int *)0x1) goto LAB_0c8d4510;
        }
        uVar28 = ((uint)piVar26 ^ (uint)piVar26 >> 0xd) * 0x5bd1e995;
        piVar18 = (int *)unaff_r7[0xb];
        piVar17 = (int *)(uVar28 ^ uVar28 >> 0xf);
        piVar18[1] = (int)piVar17;
        piVar26 = piRam2013d3d0;
        if (piRam2013d3d0 == (int *)0x0) {
          fVar34 = (float)FPRoundInt((float)(uRam2013d3d8 + 1) / fRam2013d3dc,0x20,1,0);
          unaff_r4 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (unaff_r4 < (int *)0x2) {
            piVar26 = (int *)FUN_0c689664(8);
            if (piRam2013d3cc != (int *)0x0) {
              unaff_r4 = (int *)0x2;
              piVar17 = piRam2013d3cc;
              piRam2013d3cc = piVar26;
              goto LAB_0c8d6c56;
            }
            unaff_r4 = (int *)0x2;
            piRam2013d3cc = piVar26;
            *piVar26 = 0;
            piRam2013d3d0 = (int *)0x2;
LAB_0c8d6c72:
            iVar29 = 4;
            do {
              pcVar19 = (char *)((int)piRam2013d3cc + iVar29);
              pcVar19[0] = '\0';
              piVar17 = piRam2013d3d4;
              pcVar19[1] = '\0';
              pcVar19[2] = '\0';
              pcVar19[3] = '\0';
              iVar29 = iVar29 + 4;
            } while ((int)unaff_r4 * 4 - iVar29 != 0);
            piVar26 = piRam2013d3d0;
            if (piRam2013d3d4 != (int *)0x0) {
              pcVar19 = (char *)((int)unaff_r4 + -1);
              piVar26 = (int *)piRam2013d3d4[1];
              if (((uint)pcVar19 & (uint)unaff_r4) == 0) goto LAB_0c8d7aa6;
              if (unaff_r4 <= piVar26) {
                piVar26 = (int *)((int)piVar26 - (int)unaff_r4 * ((uint)piVar26 / (uint)unaff_r4));
              }
              piRam2013d3cc[(int)piVar26] = 0x2013d3d4;
LAB_0c8d6cac:
              piVar20 = piVar26;
              piVar18 = piVar17;
              piVar17 = (int *)*piVar18;
              piVar26 = piRam2013d3d0;
              if (piVar17 != (int *)0x0) {
                while( true ) {
                  piVar26 = (int *)piVar17[1];
                  if (unaff_r4 <= piVar26) {
                    piVar26 = (int *)((int)piVar26 -
                                     (int)unaff_r4 * ((uint)piVar26 / (uint)unaff_r4));
                  }
                  if (piVar26 == piVar20) goto LAB_0c8d6cac;
                  if (piRam2013d3cc[(int)piVar26] == 0) break;
                  *piVar18 = *piVar17;
                  *piVar17 = *(int *)piRam2013d3cc[(int)piVar26];
                  *(int **)piRam2013d3cc[(int)piVar26] = piVar17;
                  piVar17 = (int *)*piVar18;
                  piVar26 = piRam2013d3d0;
                  if (piVar17 == (int *)0x0) goto LAB_0c8d6cf6;
                }
                piRam2013d3cc[(int)piVar26] = (int)piVar18;
                goto LAB_0c8d6cac;
              }
            }
          }
          else {
            if (unaff_r4 == (int *)0x0) {
              unaff_r4 = (int *)0x1;
            }
            param_3 = (int *)((int)unaff_r4 + -1);
            if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8d776a;
LAB_0c8d6c3c:
            cVar31 = (int)(unaff_r4 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
            piVar26 = (int *)FUN_0c689664((int)unaff_r4 << 2);
            bVar32 = piRam2013d3cc != (int *)0x0;
            piVar17 = piRam2013d3cc;
            piRam2013d3cc = piVar26;
            if (bVar32) {
LAB_0c8d6c56:
              FUN_0c688864(piVar17,(int)piRam2013d3d0 << 2);
            }
            pcVar19 = (char *)0x0;
            piRam2013d3d0 = unaff_r4;
            *piRam2013d3cc = 0;
            if (unaff_r4 != (int *)0x1) goto LAB_0c8d6c72;
            piVar26 = piRam2013d3d0;
            if (piRam2013d3d4 == (int *)0x0) goto LAB_0c8d6cf6;
            piVar26 = (int *)piRam2013d3d4[1];
LAB_0c8d7aa6:
            piVar17 = piRam2013d3d4;
            piRam2013d3cc[(uint)piVar26 & (uint)pcVar19] = 0x2013d3d4;
            uVar28 = (uint)piVar26 & (uint)pcVar19;
            piVar26 = (int *)*piVar17;
            while (piVar18 = piVar26, piVar26 = piRam2013d3d0, piVar18 != (int *)0x0) {
              uVar25 = piVar18[1] & (uint)pcVar19;
              if (uVar25 != uVar28) {
                if (piRam2013d3cc[uVar25] == 0) {
                  piRam2013d3cc[uVar25] = (int)piVar17;
                }
                else {
                  *piVar17 = *piVar18;
                  *piVar18 = *(int *)piRam2013d3cc[uVar25];
                  *(int **)piRam2013d3cc[uVar25] = piVar18;
                  piVar18 = piVar17;
                  uVar25 = uVar28;
                }
              }
              uVar28 = uVar25;
              piVar17 = piVar18;
              piVar26 = (int *)*piVar18;
            }
          }
LAB_0c8d6cf6:
          param_3 = (int *)((int)piVar26 + -1);
          uVar28 = (uint)piVar26 & (uint)param_3;
          piVar17 = *(int **)(unaff_r7[0xb] + 4);
          piVar18 = piRam2013d3cc;
          if (uVar28 != 0) goto LAB_0c8d45fc;
LAB_0c8d6d0c:
          piVar17 = (int *)((uint)piVar17 & (uint)param_3);
LAB_0c8d6d12:
          uVar28 = 0;
          puVar27 = (undefined4 *)piVar18[(int)piVar17];
          if (puVar27 != (undefined4 *)0x0) goto LAB_0c8d4612;
LAB_0c8d6d1c:
          piVar18 = (int *)unaff_r7[0xb];
          *piVar18 = (int)piRam2013d3d4;
          piRam2013d3d4 = piVar18;
          piRam2013d3cc[(int)piVar17] = 0x2013d3d4;
          if (*piVar18 != 0) {
            piVar17 = *(int **)(*piVar18 + 4);
            if (uVar28 == 0) {
              piVar17 = (int *)((uint)piVar17 & (uint)param_3);
            }
            else if (piVar26 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar26 * ((uint)piVar17 / (uint)piVar26));
            }
            piRam2013d3cc[(int)piVar17] = unaff_r7[0xb];
          }
        }
        else {
          param_3 = (int *)((int)piRam2013d3d0 + -1);
          uVar28 = (uint)piRam2013d3d0 & (uint)param_3;
          unaff_r7[5] = param_3;
          piVar18 = piRam2013d3cc;
          if (uVar28 != 0) {
            if (piVar17 < piVar26) {
              unaff_r7[8] = piVar17;
              piVar18 = piVar17;
              goto LAB_0c8d4544;
            }
            iVar29 = (int)piVar17 - (int)piVar26 * ((uint)piVar17 / (uint)piVar26);
            unaff_r7[8] = iVar29;
            puVar9 = (undefined4 *)piVar18[iVar29];
            if (puVar9 != (undefined4 *)0x0) goto LAB_0c8d4552;
LAB_0c8d752c:
            fVar34 = (float)(uRam2013d3d8 + 1);
            if (-1 < (int)((uint)((float)piVar26 * fRam2013d3dc < fVar34) << 0x1f))
            goto LAB_0c8d45f4;
LAB_0c8d7556:
            unaff_r4 = (int *)((int)piVar26 * 2);
            if (piVar26 < (int *)0x3) {
              fVar34 = (float)FPRoundInt(fVar34 / fRam2013d3dc,0x20,1,0);
              piVar18 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
              if (piVar18 < (int *)((int)unaff_r4 + 1)) {
                piVar18 = (int *)((int)unaff_r4 + 1);
              }
              param_3 = (int *)((int)piVar18 + -1);
              unaff_r4 = piVar18;
              if (((uint)param_3 & (uint)piVar18) == 0) goto LAB_0c8d6c3c;
LAB_0c8d776a:
              unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
              piVar26 = piRam2013d3d0;
LAB_0c8d758c:
              if (piVar26 < unaff_r4) goto LAB_0c8d6c3c;
              if (unaff_r4 < piVar26) goto LAB_0c8d7596;
              goto LAB_0c8d6cf6;
            }
            fVar34 = (float)FPRoundInt(fVar34 / fRam2013d3dc,0x20,1,0);
            piVar18 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if (uVar28 != 0) {
              unaff_r4 = (int *)((int)unaff_r4 + 1);
            }
            if (unaff_r4 < piVar18) {
              unaff_r4 = piVar18;
            }
            if (unaff_r4 != (int *)0x1) {
              param_3 = (int *)((int)unaff_r4 + -1);
              if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8d776a;
              goto LAB_0c8d758c;
            }
            unaff_r4 = (int *)0x2;
LAB_0c8d7596:
            fVar34 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar17 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            unaff_r5 = unaff_r4;
            if ((piVar26 < (int *)0x3) ||
               (param_3 = (int *)((int)piVar26 + -1), ((uint)param_3 & (uint)piVar26) != 0)) {
              piVar17 = (int *)FUN_0c14b6ec();
              if (unaff_r4 < piVar17) {
LAB_0c8d792e:
                bVar32 = piVar17 < piVar26;
                unaff_r5 = piVar17;
                piVar26 = piRam2013d3d0;
                if (bVar32) goto LAB_0c8d75dc;
                goto LAB_0c8d6cf6;
              }
LAB_0c8d7dfa:
              piVar26 = piRam2013d3cc;
              if (unaff_r4 != (int *)0x0) goto LAB_0c8d75dc;
              if (piRam2013d3cc == (int *)0x0) {
                piVar18 = (int *)0x0;
                piRam2013d3cc = unaff_r4;
              }
              else {
                piRam2013d3cc = unaff_r4;
                FUN_0c688864(piVar26,(int)piRam2013d3d0 << 2);
                piVar18 = piRam2013d3cc;
              }
              param_3 = (int *)0xffffffff;
              piVar26 = (int *)0x0;
              piVar17 = *(int **)(unaff_r7[0xb] + 4);
              piRam2013d3d0 = unaff_r4;
              goto LAB_0c8d6d12;
            }
            if (piVar17 < (int *)0x2) {
              if (piVar17 < unaff_r4 || (int)piVar17 - (int)unaff_r4 == 0) goto LAB_0c8d7dfa;
              unaff_r5 = (int *)0x1;
            }
            else {
              param_3 = (int *)(0x20 - LZCOUNT((char *)((int)piVar17 + -1)));
              piVar17 = (int *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r4 < piVar17) goto LAB_0c8d792e;
LAB_0c8d75dc:
              cVar31 = (int)(unaff_r5 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r5) goto LAB_0c8d8c1a;
            }
            piVar17 = (int *)FUN_0c689664((int)unaff_r5 * 4);
            piVar26 = piRam2013d3cc;
            bVar32 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar17;
            if (bVar32) {
              FUN_0c688864(piVar26,(int)piRam2013d3d0 << 2);
            }
            pcVar19 = (char *)0x0;
            piRam2013d3d0 = unaff_r5;
            *piRam2013d3cc = 0;
            if (unaff_r5 == (int *)0x1) {
              piVar26 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                piVar26 = (int *)piRam2013d3d4[1];
LAB_0c8d8a7c:
                piVar17 = piRam2013d3d4;
                piRam2013d3cc[(uint)piVar26 & (uint)pcVar19] = 0x2013d3d4;
                uVar28 = (uint)piVar26 & (uint)pcVar19;
                piVar26 = (int *)*piVar17;
                while (piVar18 = piVar26, piVar26 = piRam2013d3d0, piVar18 != (int *)0x0) {
                  uVar25 = piVar18[1] & (uint)pcVar19;
                  if (uVar28 != uVar25) {
                    if (piRam2013d3cc[uVar25] == 0) {
                      piRam2013d3cc[uVar25] = (int)piVar17;
                    }
                    else {
                      *piVar17 = *piVar18;
                      *piVar18 = *(int *)piRam2013d3cc[uVar25];
                      *(int **)piRam2013d3cc[uVar25] = piVar18;
                      piVar18 = piVar17;
                      uVar25 = uVar28;
                    }
                  }
                  uVar28 = uVar25;
                  piVar17 = piVar18;
                  piVar26 = (int *)*piVar18;
                }
              }
            }
            else {
              iVar29 = 4;
              do {
                pcVar19 = (char *)((int)piRam2013d3cc + iVar29);
                pcVar19[0] = '\0';
                piVar17 = piRam2013d3d4;
                pcVar19[1] = '\0';
                pcVar19[2] = '\0';
                pcVar19[3] = '\0';
                iVar29 = iVar29 + 4;
              } while ((int)unaff_r5 * 4 - iVar29 != 0);
              piVar26 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar19 = (char *)((int)unaff_r5 + -1);
                piVar26 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar19 & (uint)unaff_r5) == 0) goto LAB_0c8d8a7c;
                if (unaff_r5 <= piVar26) {
                  piVar26 = (int *)((int)piVar26 - (int)unaff_r5 * ((uint)piVar26 / (uint)unaff_r5))
                  ;
                }
                piRam2013d3cc[(int)piVar26] = 0x2013d3d4;
LAB_0c8d764a:
                piVar20 = piVar26;
                piVar18 = piVar17;
                piVar17 = (int *)*piVar18;
                piVar26 = piRam2013d3d0;
                if (piVar17 != (int *)0x0) {
                  while( true ) {
                    piVar26 = (int *)piVar17[1];
                    if (unaff_r5 <= piVar26) {
                      piVar26 = (int *)((int)piVar26 -
                                       (int)unaff_r5 * ((uint)piVar26 / (uint)unaff_r5));
                    }
                    if (piVar26 == piVar20) goto LAB_0c8d764a;
                    if (piRam2013d3cc[(int)piVar26] == 0) break;
                    *piVar18 = *piVar17;
                    *piVar17 = *(int *)piRam2013d3cc[(int)piVar26];
                    *(int **)piRam2013d3cc[(int)piVar26] = piVar17;
                    piVar17 = (int *)*piVar18;
                    piVar26 = piRam2013d3d0;
                    if (piVar17 == (int *)0x0) goto LAB_0c8d6cf6;
                  }
                  piRam2013d3cc[(int)piVar26] = (int)piVar18;
                  goto LAB_0c8d764a;
                }
              }
            }
            goto LAB_0c8d6cf6;
          }
          unaff_r7[8] = (int *)((uint)param_3 & (uint)piVar17);
          piVar18 = (int *)((uint)param_3 & (uint)piVar17);
LAB_0c8d4544:
          puVar9 = (undefined4 *)piRam2013d3cc[(int)piVar18];
          piVar18 = piRam2013d3cc;
          if (puVar9 == (undefined4 *)0x0) goto LAB_0c8d752c;
LAB_0c8d4552:
          unaff_r5 = (int *)*puVar9;
          if (unaff_r5 == (int *)0x0) goto LAB_0c8d752c;
          unaff_r7[7] = uVar28;
          do {
            piVar18 = (int *)unaff_r5[1];
            if (piVar17 != piVar18) {
              if (unaff_r7[7] == 0) {
                do {
                  if ((unaff_r7[8] != ((uint)piVar18 & unaff_r7[5])) ||
                     (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar18 = (int *)unaff_r5[1];
                } while (piVar17 != piVar18);
              }
              else {
                do {
                  if (piVar26 <= piVar18) {
                    piVar18 = (int *)((int)piVar18 - (int)piVar26 * ((uint)piVar18 / (uint)piVar26))
                    ;
                  }
                  if (((int *)unaff_r7[8] != piVar18) ||
                     (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar18 = (int *)unaff_r5[1];
                } while (piVar17 != piVar18);
              }
            }
            bVar1 = *(byte *)(unaff_r5 + 2);
            if ((bVar1 & 1) == 0) {
              uVar28 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar13 << 0x1f) < 0) goto LAB_0c8d6b74;
              if (uVar28 != *pbVar13 >> 1) goto LAB_0c8d45b6;
              iVar29 = (int)puVar27 + 9;
LAB_0c8d6b48:
              if (uVar28 == 0) goto LAB_0c8d4624;
              pcVar19 = (char *)(iVar29 + -1);
              piVar18 = unaff_r5 + 2;
              while( true ) {
                piVar18 = (int *)((int)piVar18 + 1);
                pcVar19 = pcVar19 + 1;
                if (*(char *)piVar18 != *pcVar19) break;
                if ((char *)((int)unaff_r5 + (uVar28 - (int)piVar18) + 8) == (char *)0x0)
                goto LAB_0c8d4624;
              }
            }
            else {
              uVar28 = unaff_r5[3];
              if ((int)((uint)*pbVar13 << 0x1f) < 0) {
LAB_0c8d6b74:
                if (uVar28 == puVar27[3]) {
                  iVar29 = puVar27[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8d6b48;
                  iVar5 = unaff_r5[4];
                  goto LAB_0c8d45ae;
                }
              }
              else if (uVar28 == *pbVar13 >> 1) {
                iVar5 = unaff_r5[4];
                iVar29 = (int)puVar27 + 9;
LAB_0c8d45ae:
                iVar29 = FUN_0c130b48(iVar5,iVar29);
                if (iVar29 == 0) goto LAB_0c8d4624;
              }
            }
LAB_0c8d45b6:
            unaff_r5 = (int *)*unaff_r5;
          } while (unaff_r5 != (int *)0x0);
LAB_0c8d45bc:
          param_3 = (int *)(uRam2013d3d8 + 1);
          fVar34 = (float)param_3;
          fVar33 = (float)piVar26 * fRam2013d3dc;
          uVar28 = unaff_r7[7];
          if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33)))
          goto LAB_0c8d7556;
          param_3 = (int *)unaff_r7[5];
          uVar28 = (uint)piVar26 & (uint)param_3;
          piVar18 = piRam2013d3cc;
LAB_0c8d45f4:
          if (uVar28 == 0) goto LAB_0c8d6d0c;
LAB_0c8d45fc:
          if (piVar26 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar26 * ((uint)piVar17 / (uint)piVar26));
          }
          puVar27 = (undefined4 *)piVar18[(int)piVar17];
          if (puVar27 == (undefined4 *)0x0) goto LAB_0c8d6d1c;
LAB_0c8d4612:
          puVar9 = (undefined4 *)unaff_r7[0xb];
          *puVar9 = *puVar27;
          *puVar27 = puVar9;
        }
        uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4624:
        puVar27 = (undefined4 *)(unaff_r7[10] + 0x14);
        unaff_r7[10] = puVar27;
        if (unaff_r7[9] == 0) {
          if (puVar27 != unaff_r7 + 0x2c1) goto LAB_0c8d4c22;
          goto LAB_0c8d46b6;
        }
      } while (puVar27 != unaff_r7 + 0x2c1);
      piVar26 = (int *)unaff_r7[9];
      bVar1 = *(byte *)(piVar26 + 2);
      piVar17 = (int *)*piVar26;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar26[4],piVar26[2] & 0xfffffffe);
          FUN_0c688864(piVar26,0x1c);
        }
        else {
          FUN_0c688864(piVar26,0x1c);
        }
        if (piVar17 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar17 + 2);
        piVar26 = piVar17;
        piVar17 = (int *)*piVar17;
      }
LAB_0c8d46b6:
      if ((int)((uint)*(byte *)(unaff_r7 + 700) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2be],unaff_r7[700] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2b7) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2b9],unaff_r7[0x2b7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2b2) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2b4],unaff_r7[0x2b2] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2ad) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2af],unaff_r7[0x2ad] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2a8) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2aa],unaff_r7[0x2a8] & 0xfffffffe);
      }
      puVar27 = (undefined4 *)FUN_0c689664(0x20);
      piVar17 = (int *)0x0;
      *(undefined1 *)((int)puVar27 + 0x15) = 0;
      uVar4 = uRam2cc99238;
      uVar11 = uRam2cc99234;
      uVar6 = uRam2cc99230;
      *puVar27 = uRam2cc9922c;
      puVar27[3] = uVar4;
      uVar16 = uRam2cc99240;
      uVar4 = uRam2cc9923c;
      puVar27[1] = uVar6;
      puVar27[2] = uVar11;
      puVar27[4] = uVar4;
      *(undefined1 *)(puVar27 + 5) = uVar16;
      puVar9 = (undefined4 *)FUN_0c689664(0x20);
      puVar12 = (undefined4 *)unaff_r7[6];
      *puVar12 = 0x21;
      puVar12[1] = 0x15;
      puVar12[2] = puVar9;
      uVar6 = *puVar27;
      *(undefined1 *)(puVar12 + 4) = 0;
      *puVar9 = uVar6;
      puVar9[1] = puVar27[1];
      puVar9[2] = puVar27[2];
      puVar9[3] = puVar27[3];
      puVar9[4] = puVar27[4];
      *(undefined2 *)(puVar9 + 5) = *(undefined2 *)(puVar27 + 5);
      puVar12[3] = &UNK_0c986aa9;
      puVar9 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)((int)puVar9 + 0xd) = 0;
      uVar16 = uRam2cc99228;
      uVar11 = uRam2cc99224;
      uVar6 = uRam2cc99220;
      *puVar9 = uRam2cc9921c;
      puVar9[1] = uVar6;
      puVar9[2] = uVar11;
      *(undefined1 *)(puVar9 + 3) = uVar16;
      unaff_r7[3] = puVar9;
      puVar9 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined4 *)(unaff_r7[6] + 0x18) = 0xd;
      unaff_r7[0xbb] = 10;
      iVar5 = unaff_r7[6];
      *puVar9 = *(undefined4 *)unaff_r7[3];
      *(undefined4 *)(iVar5 + 0x14) = 0x11;
      iVar29 = unaff_r7[6];
      *(undefined1 *)(iVar5 + 0x24) = 0;
      *(undefined4 **)(iVar29 + 0x1c) = puVar9;
      uVar16 = uRam2cb9ec50;
      *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
      iVar29 = unaff_r7[3];
      *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar16;
      uVar6 = *(undefined4 *)(iVar29 + 4);
      *(undefined1 *)((int)unaff_r7 + 0x2f2) = 0;
      puVar9[1] = uVar6;
      puVar9[2] = *(undefined4 *)(iVar29 + 8);
      *(undefined2 *)(puVar9 + 3) = *(undefined2 *)(iVar29 + 0xc);
      *(undefined **)(unaff_r7[6] + 0x20) = &UNK_0c986b19;
      unaff_r7[0x29e] = unaff_r7[0xbb];
      unaff_r7[0x29f] = unaff_r7[0xbc];
      unaff_r7[0x2a0] = unaff_r7[0xbd];
      iVar29 = unaff_r7[6];
      *(undefined **)(iVar29 + 0x34) = &UNK_0c9878d1;
      *(undefined1 *)(iVar29 + 0x38) = 0;
      puVar9 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)(puVar9 + 3) = 0;
      uVar11 = uRam2cc99274;
      uVar6 = uRam2cc99270;
      *puVar9 = uRam2cc9926c;
      puVar9[1] = uVar6;
      puVar9[2] = uVar11;
      unaff_r7[2] = puVar9;
      puVar9 = (undefined4 *)FUN_0c689664(0x10,uVar6,uVar11,0x2cc99278);
      iVar29 = unaff_r7[6];
      puVar12 = (undefined4 *)unaff_r7[2];
      *(undefined4 *)(iVar29 + 0x40) = 0xc;
      *(undefined4 **)(iVar29 + 0x44) = puVar9;
      uVar6 = *puVar12;
      *(undefined4 *)(iVar29 + 0x3c) = 0x11;
      *puVar9 = uVar6;
      uVar6 = puVar12[1];
      *(undefined1 *)(iVar29 + 0x4c) = 0;
      puVar9[1] = uVar6;
      puVar9[2] = puVar12[2];
      *(undefined1 *)(puVar9 + 3) = *(undefined1 *)(puVar12 + 3);
      *(undefined **)(iVar29 + 0x48) = &UNK_0c9878b1;
      piVar26 = piRam2013d3bc;
      if (piRam2013d3bc != (int *)0x0) {
        do {
          piRam2013d3b8[(int)piVar17] = 0;
          piVar18 = piRam2013d3c0;
          piVar17 = (int *)((int)piVar17 + 1);
        } while (piVar26 != piVar17);
        uRam2013d3c4 = 0;
        piRam2013d3c0 = (int *)0x0;
        if (piVar18 != (int *)0x0) {
          unaff_r7[10] = unaff_r7[6];
          *unaff_r7 = puVar27;
LAB_0c8d4846:
          iVar29 = unaff_r7[10];
          pbVar13 = (byte *)(piVar18 + 2);
          unaff_r7[0xb] = piVar18;
          FUN_0c15daf8(pbVar13,iVar29);
          puVar27 = (undefined4 *)unaff_r7[0xb];
          puVar27[5] = *(undefined4 *)(iVar29 + 0xc);
          *(undefined1 *)(puVar27 + 6) = *(undefined1 *)(iVar29 + 0x10);
          param_3 = (int *)*puVar27;
          if ((int)((uint)*pbVar13 << 0x1f) < 0) {
            piVar26 = (int *)piVar18[3];
            pbVar7 = (byte *)piVar18[4];
          }
          else {
            piVar26 = (int *)(uint)(*pbVar13 >> 1);
            pbVar7 = (byte *)((int)piVar18 + 9);
          }
          unaff_r5 = piVar26;
          if ((int *)0x3 < piVar26) {
            pbVar14 = pbVar7;
            piVar17 = piVar26;
            do {
              pbVar8 = pbVar14 + 4;
              piVar17 = (int *)((int)piVar17 * 0x5bd1e995 ^
                               (*(int *)pbVar14 * 0x5bd1e995 ^
                               (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              pbVar14 = pbVar8;
            } while (pbVar8 != pbVar7 + ((uint)(piVar26 + -1) & 0xfffffffc) + 4);
            unaff_r5 = (int *)((uint)piVar26 & 3);
            pbVar7 = pbVar7 + ((uint)(piVar26 + -1) & 0xfffffffc) + 4;
            piVar26 = piVar17;
          }
          if (unaff_r5 == (int *)0x2) {
LAB_0c8d7124:
            piVar26 = (int *)((uint)piVar26 ^ (uint)pbVar7[1] << 8);
LAB_0c8d48b6:
            piVar26 = (int *)(((uint)piVar26 ^ (uint)*pbVar7) * 0x5bd1e995);
          }
          else {
            if (unaff_r5 == (int *)0x3) {
              piVar26 = (int *)((uint)piVar26 ^ (uint)pbVar7[2] << 0x10);
              goto LAB_0c8d7124;
            }
            if (unaff_r5 == (int *)0x1) goto LAB_0c8d48b6;
          }
          uVar28 = ((uint)piVar26 ^ (uint)piVar26 >> 0xd) * 0x5bd1e995;
          piVar17 = (int *)(uVar28 ^ uVar28 >> 0xf);
          *(int **)(unaff_r7[0xb] + 4) = piVar17;
          piVar26 = piRam2013d3bc;
          if (piRam2013d3bc == (int *)0x0) {
            fVar34 = fRam2013d3c8 * 0.0;
            fVar33 = (float)(uRam2013d3c4 + 1);
            if (fVar33 == fVar34 || fVar33 < fVar34 != (NAN(fVar33) || NAN(fVar34))) {
              piVar17 = (int *)0x1;
            }
            else {
              unaff_r4 = (int *)0x0;
LAB_0c8d76e2:
              piVar17 = (int *)((int)unaff_r4 + 1);
            }
            fVar34 = (float)FPRoundInt(fVar33 / fRam2013d3c8,0x20,1,0);
            unaff_r4 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if (unaff_r4 < piVar17) {
              unaff_r4 = piVar17;
            }
            if (unaff_r4 == (int *)0x1) {
              if ((int *)0x1 < piVar26) {
                unaff_r4 = (int *)0x2;
                piVar18 = (int *)0x1;
                goto LAB_0c8d7140;
              }
              unaff_r7[9] = param_3;
              piVar26 = (int *)FUN_0c689664(8);
              param_3 = (int *)unaff_r7[9];
              if (piRam2013d3b8 != (int *)0x0) {
                unaff_r4 = (int *)0x2;
                piVar17 = piRam2013d3b8;
                piRam2013d3b8 = piVar26;
                goto LAB_0c8d4a28;
              }
              unaff_r4 = (int *)0x2;
              piRam2013d3b8 = piVar26;
              *piVar26 = 0;
              piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
              iVar29 = 4;
              do {
                pcVar19 = (char *)((int)piRam2013d3b8 + iVar29);
                pcVar19[0] = '\0';
                piVar17 = piRam2013d3c0;
                pcVar19[1] = '\0';
                pcVar19[2] = '\0';
                pcVar19[3] = '\0';
                iVar29 = iVar29 + 4;
              } while ((int)unaff_r4 * 4 - iVar29 != 0);
              piVar26 = piRam2013d3bc;
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar19 = (char *)((int)unaff_r4 + -1);
                piVar18 = (int *)piRam2013d3c0[1];
                if (((uint)pcVar19 & (uint)unaff_r4) != 0) {
                  if (unaff_r4 <= piVar18) {
                    piVar18 = (int *)((int)piVar18 -
                                     (int)unaff_r4 * ((uint)piVar18 / (uint)unaff_r4));
                  }
                  piRam2013d3b8[(int)piVar18] = 0x2013d3c0;
                  piVar20 = (int *)*piVar17;
joined_r0x0c8d4a86:
                  piVar26 = piRam2013d3bc;
                  if (piVar20 != (int *)0x0) {
                    do {
                      piVar26 = (int *)piVar20[1];
                      if (unaff_r4 <= piVar26) {
                        piVar26 = (int *)((int)piVar26 -
                                         (int)unaff_r4 * ((uint)piVar26 / (uint)unaff_r4));
                      }
                      if (piVar26 != piVar18) {
                        if (piRam2013d3b8[(int)piVar26] != 0) goto code_r0x0c8d4a98;
                        piRam2013d3b8[(int)piVar26] = (int)piVar17;
                      }
                      piVar21 = (int *)*piVar20;
                      piVar17 = piVar20;
                      piVar20 = piVar21;
                      piVar18 = piVar26;
                      piVar26 = piRam2013d3bc;
                      if (piVar21 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8d4ad8;
                }
LAB_0c8d7a40:
                piVar17 = piRam2013d3c0;
                piRam2013d3b8[(uint)piVar18 & (uint)pcVar19] = 0x2013d3c0;
                uVar28 = (uint)piVar18 & (uint)pcVar19;
                piVar26 = (int *)*piVar17;
                while (piVar18 = piVar26, piVar26 = piRam2013d3bc, piVar18 != (int *)0x0) {
                  uVar25 = piVar18[1] & (uint)pcVar19;
                  if (uVar25 != uVar28) {
                    if (piRam2013d3b8[uVar25] == 0) {
                      piRam2013d3b8[uVar25] = (int)piVar17;
                    }
                    else {
                      *piVar17 = *piVar18;
                      *piVar18 = *(int *)piRam2013d3b8[uVar25];
                      *(int **)piRam2013d3b8[uVar25] = piVar18;
                      piVar18 = piVar17;
                      uVar25 = uVar28;
                    }
                  }
                  uVar28 = uVar25;
                  piVar17 = piVar18;
                  piVar26 = (int *)*piVar18;
                }
              }
            }
            else {
LAB_0c8d49cc:
              piVar18 = (int *)((int)unaff_r4 + -1);
              if (((uint)piVar18 & (uint)unaff_r4) != 0) {
                unaff_r7[9] = param_3;
                unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
                param_3 = (int *)unaff_r7[9];
                piVar26 = piRam2013d3bc;
              }
              if (piVar26 < unaff_r4) {
                cVar31 = (int)(unaff_r4 + -0x10000000) < 0;
                unaff_r7[9] = param_3;
                if (unaff_r4 < (int *)0x40000000) {
                  piVar26 = (int *)FUN_0c689664((int)unaff_r4 << 2);
                  param_3 = (int *)unaff_r7[9];
                  bVar32 = piRam2013d3b8 != (int *)0x0;
                  piVar17 = piRam2013d3b8;
                  piRam2013d3b8 = piVar26;
                  if (bVar32) {
LAB_0c8d4a28:
                    piVar26 = piRam2013d3bc;
                    unaff_r7[9] = param_3;
                    FUN_0c688864(piVar17,(int)piVar26 << 2);
                    param_3 = (int *)unaff_r7[9];
                  }
                  pcVar19 = (char *)0x0;
                  piRam2013d3bc = unaff_r4;
                  *piRam2013d3b8 = 0;
                  if (unaff_r4 != (int *)0x1) goto LAB_0c8d4a48;
                  piVar26 = piRam2013d3bc;
                  if (piRam2013d3c0 != (int *)0x0) {
                    piVar18 = (int *)piRam2013d3c0[1];
                    goto LAB_0c8d7a40;
                  }
                  goto LAB_0c8d4ad8;
                }
                goto LAB_0c8d8c1a;
              }
LAB_0c8d7140:
              if (unaff_r4 < piVar26) goto LAB_0c8d7146;
            }
LAB_0c8d4ad8:
            pcVar19 = (char *)((int)piVar26 + -1);
            piVar17 = *(int **)(unaff_r7[0xb] + 4);
            uVar28 = (uint)pcVar19 & (uint)piVar26;
            piVar21 = piRam2013d3b8;
            goto LAB_0c8d4ae6;
          }
          pcVar19 = (char *)((int)piRam2013d3bc + -1);
          uVar28 = (uint)piRam2013d3bc & (uint)pcVar19;
          unaff_r7[7] = pcVar19;
          if (uVar28 == 0) {
            unaff_r7[9] = (int *)((uint)pcVar19 & (uint)piVar17);
            piVar20 = (int *)((uint)pcVar19 & (uint)piVar17);
          }
          else if (piVar17 < piVar26) {
            unaff_r7[9] = piVar17;
            piVar20 = piVar17;
          }
          else {
            piVar20 = (int *)((int)piVar17 - (int)piVar26 * ((uint)piVar17 / (uint)piVar26));
            unaff_r7[9] = piVar20;
          }
          piVar21 = piRam2013d3b8;
          if (((undefined4 *)piRam2013d3b8[(int)piVar20] != (undefined4 *)0x0) &&
             (unaff_r5 = *(int **)piRam2013d3b8[(int)piVar20], unaff_r5 != (int *)0x0)) {
            unaff_r7[4] = pcVar19;
            unaff_r7[5] = param_3;
            unaff_r7[1] = piVar21;
            unaff_r7[8] = uVar28;
            do {
              piVar20 = (int *)unaff_r5[1];
              if (piVar17 != piVar20) {
                if (unaff_r7[8] == 0) {
                  do {
                    if ((unaff_r7[9] != ((uint)piVar20 & unaff_r7[7])) ||
                       (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d4968;
                    piVar20 = (int *)unaff_r5[1];
                  } while (piVar20 != piVar17);
                }
                else {
                  do {
                    if (piVar26 <= piVar20) {
                      piVar20 = (int *)((int)piVar20 -
                                       (int)piVar26 * ((uint)piVar20 / (uint)piVar26));
                    }
                    if (((int *)unaff_r7[9] != piVar20) ||
                       (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d4968;
                    piVar20 = (int *)unaff_r5[1];
                  } while (piVar17 != piVar20);
                }
              }
              bVar1 = *(byte *)(unaff_r5 + 2);
              if ((bVar1 & 1) == 0) {
                uVar28 = (uint)(bVar1 >> 1);
                if ((int)((uint)*pbVar13 << 0x1f) < 0) goto LAB_0c8d6b90;
                if (uVar28 != *pbVar13 >> 1) goto LAB_0c8d4962;
                pcVar19 = (char *)((int)piVar18 + 9);
LAB_0c8d6bc6:
                if (uVar28 != 0) {
                  pcVar19 = pcVar19 + -1;
                  piVar20 = unaff_r5 + 2;
                  while( true ) {
                    piVar20 = (int *)((int)piVar20 + 1);
                    pcVar19 = pcVar19 + 1;
                    if (*(char *)piVar20 != *pcVar19) break;
                    if ((char *)((int)unaff_r5 + (uVar28 - (int)piVar20) + 8) == (char *)0x0)
                    goto LAB_0c8d6be8;
                  }
                  goto LAB_0c8d4962;
                }
LAB_0c8d6be8:
                puVar9 = (undefined4 *)(unaff_r7[10] + 0x14);
                unaff_r7[10] = puVar9;
                piVar18 = (int *)unaff_r7[5];
                goto joined_r0x0c8d6bf2;
              }
              uVar28 = unaff_r5[3];
              if ((int)((uint)*pbVar13 << 0x1f) < 0) {
LAB_0c8d6b90:
                if (uVar28 == piVar18[3]) {
                  pcVar19 = (char *)piVar18[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8d6bc6;
                  iVar29 = unaff_r5[4];
                  goto LAB_0c8d4958;
                }
              }
              else if (uVar28 == *pbVar13 >> 1) {
                iVar29 = unaff_r5[4];
                pcVar19 = (char *)((int)piVar18 + 9);
LAB_0c8d4958:
                iVar29 = FUN_0c130b48(iVar29,pcVar19);
                if (iVar29 == 0) goto LAB_0c8d6be8;
              }
LAB_0c8d4962:
              unaff_r5 = (int *)*unaff_r5;
            } while (unaff_r5 != (int *)0x0);
LAB_0c8d4968:
            piVar21 = (int *)unaff_r7[1];
            uVar28 = unaff_r7[8];
            pcVar19 = (char *)unaff_r7[4];
            param_3 = (int *)unaff_r7[5];
          }
          fVar33 = (float)(uRam2013d3c4 + 1);
          fVar34 = (float)piVar26 * fRam2013d3c8;
          if (fVar33 == fVar34 || fVar33 < fVar34 != (NAN(fVar33) || NAN(fVar34))) {
LAB_0c8d4ae6:
            if (uVar28 == 0) goto LAB_0c8d71b2;
            if (piVar26 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar26 * ((uint)piVar17 / (uint)piVar26));
            }
            puVar27 = (undefined4 *)piVar21[(int)piVar17];
            if (puVar27 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
            puVar9 = (undefined4 *)unaff_r7[0xb];
            *puVar9 = *puVar27;
            *puVar27 = puVar9;
          }
          else {
            unaff_r4 = (int *)((int)piVar26 * 2);
            if (piVar26 < (int *)0x3) goto LAB_0c8d76e2;
            fVar34 = (float)FPRoundInt(fVar33 / fRam2013d3c8,0x20,1,0);
            piVar18 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((unaff_r7[7] & (uint)piVar26) != 0) {
              unaff_r4 = (int *)((int)unaff_r4 + 1);
            }
            if (unaff_r4 < piVar18) {
              unaff_r4 = piVar18;
            }
            if (unaff_r4 != (int *)0x1) goto LAB_0c8d49cc;
            unaff_r4 = (int *)0x2;
LAB_0c8d7146:
            fVar34 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
            piVar17 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            unaff_r5 = unaff_r4;
            if (((int *)0x2 < piVar26) &&
               (piVar18 = (int *)((int)piVar26 + -1), ((uint)piVar18 & (uint)piVar26) == 0)) {
              if ((int *)0x1 < piVar17) {
                piVar18 = (int *)(0x20 - LZCOUNT((char *)((int)piVar17 + -1)));
                piVar17 = (int *)(1 << ((uint)piVar18 & 0xff));
                if (unaff_r4 < piVar17) goto LAB_0c8d7852;
                goto LAB_0c8d7858;
              }
              if (piVar17 < unaff_r4 || (int)piVar17 - (int)unaff_r4 == 0) goto LAB_0c8d717c;
              unaff_r5 = (int *)0x1;
LAB_0c8d7860:
              unaff_r7[9] = param_3;
              piVar18 = (int *)FUN_0c689664((int)unaff_r5 * 4);
              piVar17 = piRam2013d3bc;
              piVar26 = piRam2013d3b8;
              param_3 = (int *)unaff_r7[9];
              bVar32 = piRam2013d3b8 != (int *)0x0;
              piRam2013d3b8 = piVar18;
              if (bVar32) {
                unaff_r7[9] = param_3;
                FUN_0c688864(piVar26,(int)piVar17 << 2);
                param_3 = (int *)unaff_r7[9];
              }
              piRam2013d3bc = unaff_r5;
              *piRam2013d3b8 = 0;
              if (unaff_r5 == (int *)0x1) {
                piVar26 = piRam2013d3bc;
                if (piRam2013d3c0 != (int *)0x0) {
                  pcVar19 = (char *)0x0;
                  piVar26 = (int *)piRam2013d3c0[1];
LAB_0c8d8ae4:
                  piVar17 = piRam2013d3c0;
                  piRam2013d3b8[(uint)piVar26 & (uint)pcVar19] = 0x2013d3c0;
                  uVar28 = (uint)piVar26 & (uint)pcVar19;
                  piVar26 = (int *)*piVar17;
                  while (piVar18 = piVar26, piVar26 = piRam2013d3bc, piVar18 != (int *)0x0) {
                    uVar25 = piVar18[1] & (uint)pcVar19;
                    if (uVar25 != uVar28) {
                      if (piRam2013d3b8[uVar25] == 0) {
                        piRam2013d3b8[uVar25] = (int)piVar17;
                      }
                      else {
                        *piVar17 = *piVar18;
                        *piVar18 = *(int *)piRam2013d3b8[uVar25];
                        *(int **)piRam2013d3b8[uVar25] = piVar18;
                        piVar18 = piVar17;
                        uVar25 = uVar28;
                      }
                    }
                    uVar28 = uVar25;
                    piVar17 = piVar18;
                    piVar26 = (int *)*piVar18;
                  }
                }
              }
              else {
                iVar29 = 4;
                do {
                  pcVar19 = (char *)((int)piRam2013d3b8 + iVar29);
                  pcVar19[0] = '\0';
                  piVar17 = piRam2013d3c0;
                  pcVar19[1] = '\0';
                  pcVar19[2] = '\0';
                  pcVar19[3] = '\0';
                  iVar29 = iVar29 + 4;
                } while ((int)unaff_r5 * 4 - iVar29 != 0);
                piVar26 = piRam2013d3bc;
                if (piRam2013d3c0 != (int *)0x0) {
                  pcVar19 = (char *)((int)unaff_r5 + -1);
                  piVar26 = (int *)piRam2013d3c0[1];
                  if (((uint)pcVar19 & (uint)unaff_r5) == 0) goto LAB_0c8d8ae4;
                  if (unaff_r5 <= piVar26) {
                    piVar26 = (int *)((int)piVar26 -
                                     (int)unaff_r5 * ((uint)piVar26 / (uint)unaff_r5));
                  }
                  piRam2013d3b8[(int)piVar26] = 0x2013d3c0;
LAB_0c8d78d4:
                  piVar20 = piVar26;
                  piVar18 = piVar17;
                  piVar17 = (int *)*piVar18;
                  piVar26 = piRam2013d3bc;
                  if (piVar17 != (int *)0x0) {
                    while( true ) {
                      piVar26 = (int *)piVar17[1];
                      if (unaff_r5 <= piVar26) {
                        piVar26 = (int *)((int)piVar26 -
                                         (int)unaff_r5 * ((uint)piVar26 / (uint)unaff_r5));
                      }
                      if (piVar26 == piVar20) goto LAB_0c8d78d4;
                      if (piRam2013d3b8[(int)piVar26] == 0) break;
                      *piVar18 = *piVar17;
                      *piVar17 = *(int *)piRam2013d3b8[(int)piVar26];
                      *(int **)piRam2013d3b8[(int)piVar26] = piVar17;
                      piVar17 = (int *)*piVar18;
                      piVar26 = piRam2013d3bc;
                      if (piVar17 == (int *)0x0) goto LAB_0c8d4ad8;
                    }
                    piRam2013d3b8[(int)piVar26] = (int)piVar18;
                    goto LAB_0c8d78d4;
                  }
                }
              }
              goto LAB_0c8d4ad8;
            }
            unaff_r7[9] = param_3;
            piVar17 = (int *)FUN_0c14b6ec();
            param_3 = (int *)unaff_r7[9];
            if (unaff_r4 < piVar17) {
LAB_0c8d7852:
              bVar32 = piVar26 <= piVar17;
              unaff_r5 = piVar17;
              piVar26 = piRam2013d3bc;
              if (bVar32) goto LAB_0c8d4ad8;
LAB_0c8d7858:
              cVar31 = (int)(unaff_r5 + -0x10000000) < 0;
              if (unaff_r5 < (int *)0x40000000) goto LAB_0c8d7860;
              goto LAB_0c8d8c1a;
            }
LAB_0c8d717c:
            piVar26 = piRam2013d3b8;
            if (unaff_r4 != (int *)0x0) goto LAB_0c8d7858;
            if (piRam2013d3b8 == (int *)0x0) {
              piVar21 = (int *)0x0;
              piRam2013d3b8 = unaff_r4;
            }
            else {
              iVar29 = (int)piRam2013d3bc << 2;
              piRam2013d3b8 = unaff_r4;
              unaff_r7[9] = param_3;
              FUN_0c688864(piVar26,iVar29);
              param_3 = (int *)unaff_r7[9];
              piVar21 = piRam2013d3b8;
            }
            piVar26 = (int *)0x0;
            pcVar19 = (char *)0xffffffff;
            piVar17 = *(int **)(unaff_r7[0xb] + 4);
            piRam2013d3bc = unaff_r4;
LAB_0c8d71b2:
            piVar17 = (int *)((uint)piVar17 & (uint)pcVar19);
            puVar27 = (undefined4 *)piVar21[(int)piVar17];
            uVar28 = 0;
            if (puVar27 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
            piVar18 = (int *)unaff_r7[0xb];
            *piVar18 = (int)piRam2013d3c0;
            piRam2013d3c0 = piVar18;
            piRam2013d3b8[(int)piVar17] = 0x2013d3c0;
            if (*piVar18 != 0) {
              piVar17 = *(int **)(*piVar18 + 4);
              if (uVar28 == 0) {
                piVar17 = (int *)((uint)piVar17 & (uint)pcVar19);
              }
              else if (piVar26 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar26 * ((uint)piVar17 / (uint)piVar26));
              }
              piRam2013d3b8[(int)piVar17] = unaff_r7[0xb];
            }
          }
          uRam2013d3c4 = uRam2013d3c4 + 1;
          puVar9 = (undefined4 *)(unaff_r7[10] + 0x14);
          unaff_r7[10] = puVar9;
          piVar18 = param_3;
joined_r0x0c8d6bf2:
          if (piVar18 == (int *)0x0) {
            puVar27 = (undefined4 *)*unaff_r7;
            if (puVar9 != unaff_r7 + 0x2a8) goto LAB_0c8d4dea;
            goto LAB_0c8d4f84;
          }
          if (puVar9 == unaff_r7 + 0x2a8) goto code_r0x0c8d4b2c;
          goto LAB_0c8d4846;
        }
      }
      unaff_r7[10] = unaff_r7[6];
LAB_0c8d4dea:
      unaff_r7[0xb] = unaff_r7[10] + 1;
      unaff_r7[1] = puVar27;
      do {
        unaff_r5 = piRam2013d3bc;
        pbVar13 = (byte *)unaff_r7[0xb];
        if ((int)((uint)pbVar13[-1] << 0x1f) < 0) {
          piVar26 = *(int **)(pbVar13 + 3);
          pbVar13 = *(byte **)(pbVar13 + 7);
        }
        else {
          piVar26 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
        }
        pbVar7 = pbVar13;
        param_3 = piVar26;
        piVar17 = piVar26;
        if ((int *)0x3 < piVar26) {
          do {
            pbVar14 = pbVar7 + 4;
            piVar17 = (int *)((int)piVar17 * 0x5bd1e995 ^
                             (*(int *)pbVar7 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar7 = pbVar14;
          } while (pbVar14 != pbVar13 + ((uint)(piVar26 + -1) & 0xfffffffc) + 4);
          pbVar7 = pbVar13 + ((uint)(piVar26 + -1) & 0xfffffffc) + 4;
          param_3 = (int *)((uint)piVar26 & 3);
        }
        if (param_3 == (int *)0x2) {
LAB_0c8d52fe:
          piVar17 = (int *)((uint)piVar17 ^ (uint)pbVar7[1] << 8);
LAB_0c8d4e4e:
          param_3 = (int *)(uint)*pbVar7;
          piVar17 = (int *)(((uint)piVar17 ^ (uint)param_3) * 0x5bd1e995);
        }
        else {
          if (param_3 == (int *)0x3) {
            piVar17 = (int *)((uint)piVar17 ^ (uint)pbVar7[2] << 0x10);
            goto LAB_0c8d52fe;
          }
          if (param_3 == (int *)0x1) goto LAB_0c8d4e4e;
        }
        uVar28 = ((uint)piVar17 ^ (uint)piVar17 >> 0xd) * 0x5bd1e995;
        piVar17 = (int *)(uVar28 ^ uVar28 >> 0xf);
        if (piRam2013d3bc == (int *)0x0) {
          unaff_r7[8] = 0;
        }
        else {
          pcVar19 = (char *)((int)piRam2013d3bc + -1);
          uVar28 = (uint)piRam2013d3bc & (uint)pcVar19;
          unaff_r7[4] = pcVar19;
          unaff_r7[7] = uVar28;
          if (uVar28 == 0) {
            piVar18 = (int *)((uint)piVar17 & (uint)pcVar19);
          }
          else {
            piVar18 = piVar17;
            if (unaff_r5 <= piVar17) {
              piVar18 = (int *)((int)piVar17 - (int)unaff_r5 * ((uint)piVar17 / (uint)unaff_r5));
            }
          }
          param_3 = (int *)((int)piVar18 << 2);
          piVar20 = (int *)piRam2013d3b8[(int)piVar18];
          unaff_r7[8] = param_3;
          if ((piVar20 != (int *)0x0) && (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0)) {
            unaff_r7[9] = piVar26;
            unaff_r7[5] = pbVar13;
            do {
              piVar26 = (int *)piVar20[1];
              if (piVar17 != piVar26) {
                param_3 = (int *)unaff_r7[7];
                if (param_3 == (int *)0x0) {
                  param_3 = (int *)unaff_r7[4];
                  do {
                    if ((piVar18 != (int *)((uint)piVar26 & (uint)param_3)) ||
                       (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8d4ee4;
                    piVar26 = (int *)piVar20[1];
                  } while (piVar17 != piVar26);
                }
                else {
                  do {
                    while (unaff_r5 <= piVar26) {
                      param_3 = (int *)((uint)piVar26 / (uint)unaff_r5);
                      if ((piVar18 != (int *)((int)piVar26 - (int)unaff_r5 * (int)param_3)) ||
                         (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8d4ee4;
                      piVar26 = (int *)piVar20[1];
                      if (piVar26 == piVar17) goto LAB_0c8d4eba;
                    }
                    if ((piVar18 != piVar26) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                    goto LAB_0c8d4ee4;
                    piVar26 = (int *)piVar20[1];
                  } while (piVar17 != piVar26);
                }
              }
LAB_0c8d4eba:
              bVar1 = *(byte *)(piVar20 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                param_3 = (int *)unaff_r7[9];
                if (((int *)piVar20[3] == param_3) &&
                   (iVar29 = FUN_0c130b48(piVar20[4],unaff_r7[5]), iVar29 == 0)) goto LAB_0c8d4f6c;
              }
              else {
                param_3 = (int *)unaff_r7[9];
                if (param_3 == (int *)(uint)(bVar1 >> 1)) {
                  if (param_3 == (int *)0x0) goto LAB_0c8d4f6c;
                  param_3 = (int *)(unaff_r7[5] + -1);
                  piVar26 = piVar20 + 2;
                  while( true ) {
                    piVar26 = (int *)((int)piVar26 + 1);
                    param_3 = (int *)((int)param_3 + 1);
                    if (*(char *)piVar26 != *(char *)param_3) break;
                    if ((char *)((int)(piVar20 + 2) + ((uint)(bVar1 >> 1) - (int)piVar26)) ==
                        (char *)0x0) goto LAB_0c8d4f6c;
                  }
                }
              }
              piVar20 = (int *)*piVar20;
            } while (piVar20 != (int *)0x0);
          }
        }
LAB_0c8d4ee4:
        unaff_r4 = (int *)FUN_0c689664(0x1c);
        if (unaff_r4 + 2 != (int *)0x0) {
          piVar18 = (int *)unaff_r7[0xb];
          if ((int)((uint)*(byte *)((int)piVar18 + -1) << 0x1f) < 0) {
            param_3 = *(int **)((int)piVar18 + 3);
            uVar6 = *(undefined4 *)((int)piVar18 + 7);
            if (param_3 < (int *)0xb) {
              *(char *)(unaff_r4 + 2) = (char)((int)param_3 << 1);
              pcVar19 = (char *)((int)unaff_r4 + 9);
            }
            else {
              cVar31 = (int)((int)param_3 + 0x11) < 0;
              unaff_r7[5] = uVar6;
              if ((int *)0xffffffef < param_3) {
LAB_0c8d8c1a:
                uVar36 = heapcheck();
                if (cVar31 == '\0') {
                  uVar36 = CONCAT44(uRam00000023,0x13);
                  piStack_c = unaff_r5;
                  piStack_10 = unaff_r4;
                  unaff_r7 = auStack_28;
                  piVar18 = (int *)0x0;
                  param_3 = (int *)0x3f800000;
                  unaff_r5 = piRam00000013;
                }
                piVar17 = (int *)uVar36;
                unaff_r7[5] = (int)((ulonglong)uVar36 >> 0x20);
                iVar29 = piVar17[3];
                piVar17[4] = (int)param_3;
                *piVar17 = (int)piVar18;
                uVar28 = piVar17[1];
                piVar26 = (int *)piVar17[2];
                piVar17[3] = (int)piVar18;
                unaff_r7[1] = unaff_r5;
                unaff_r7[2] = uVar28;
                piVar17[1] = (int)piVar18;
                unaff_r7[3] = piVar26;
                piVar17[2] = (int)piVar18;
                unaff_r7[4] = iVar29;
                if (iVar29 != 0) {
                  uVar25 = piVar26[1];
                  if ((uVar28 & uVar28 - 1) == 0) {
                    uVar25 = uVar25 & uVar28 - 1;
                  }
                  else if (uVar28 <= uVar25) {
                    uVar25 = uVar25 - uVar28 * (uVar25 / uVar28);
                  }
                  unaff_r5[uVar25] = (int)(unaff_r7 + 3);
                  if (piVar17[3] != 0) {
                    uVar28 = piVar17[1];
                    uVar25 = *(uint *)(piVar17[2] + 4);
                    if ((uVar28 & uVar28 - 1) == 0) {
                      uVar25 = uVar25 & uVar28 - 1;
                    }
                    else if (uVar28 <= uVar25) {
                      uVar25 = uVar25 - uVar28 * (uVar25 / uVar28);
                    }
                    *(int **)(*piVar17 + uVar25 * 4) = piVar17 + 2;
                  }
                  piVar26 = (int *)unaff_r7[3];
                }
                if (piVar26 != (int *)0x0) {
                  bVar1 = *(byte *)(piVar26 + 5);
                  piVar17 = (int *)*piVar26;
                  while( true ) {
                    piVar18 = piVar17;
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      FUN_0c688864(piVar26[7],piVar26[5] & 0xfffffffe);
                      FUN_0c688864(piVar26,0x24);
                    }
                    else {
                      FUN_0c688864(piVar26,0x24);
                    }
                    if (piVar18 == (int *)0x0) break;
                    bVar1 = *(byte *)(piVar18 + 5);
                    piVar17 = (int *)*piVar18;
                    piVar26 = piVar18;
                  }
                }
                iVar29 = unaff_r7[1];
                unaff_r7[1] = 0;
                if (iVar29 != 0) {
                  FUN_0c688864(iVar29,unaff_r7[2] << 2);
                }
                return;
              }
              unaff_r7[7] = param_3;
              unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
              pcVar19 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar28 = unaff_r7[9];
              param_3 = (int *)unaff_r7[7];
              unaff_r4[4] = (int)pcVar19;
              uVar6 = unaff_r7[5];
              unaff_r4[2] = uVar28 | 1;
              unaff_r4[3] = (int)param_3;
            }
            param_3 = (int *)((int)param_3 + 1);
            func_0x0ca00680(pcVar19,uVar6);
          }
          else {
            iVar29 = *(int *)((int)piVar18 + 3);
            param_3 = *(int **)((int)piVar18 + 7);
            unaff_r4[2] = *(int *)((int)piVar18 + -1);
            unaff_r4[3] = iVar29;
            unaff_r4[4] = (int)param_3;
          }
          iVar29 = *(int *)(unaff_r7[0xb] + 0xf);
          unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
          unaff_r4[6] = iVar29;
        }
        fVar34 = fRam2013d3c8;
        fVar35 = (float)(uRam2013d3c4 + 1);
        fVar33 = (float)unaff_r5 * fRam2013d3c8;
        unaff_r4[1] = (int)piVar17;
        *unaff_r4 = 0;
        if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
          if (unaff_r5 == (int *)0x0) {
            piVar26 = (int *)0x1;
            goto LAB_0c8d5480;
          }
          iVar29 = unaff_r7[8];
          piVar26 = piRam2013d3b8;
LAB_0c8d4f54:
          piVar17 = *(int **)((int)piVar26 + iVar29);
          if (piVar17 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
          *unaff_r4 = *piVar17;
          *piVar17 = (int)unaff_r4;
        }
        else {
          piVar26 = (int *)((int)unaff_r5 * 2);
          if (unaff_r5 < (int *)0x3) {
            piVar26 = (int *)((int)piVar26 + 1);
          }
          else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
            piVar26 = (int *)((int)piVar26 + 1);
          }
LAB_0c8d5480:
          fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
          piVar20 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (piVar20 < piVar26) {
            piVar20 = piVar26;
          }
          if (piVar20 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d3bc) {
              piVar18 = (int *)0x1;
              piVar20 = (int *)0x2;
              goto LAB_0c8d5a5a;
            }
            piVar26 = (int *)FUN_0c689664(8);
            if (piRam2013d3b8 != (int *)0x0) {
              piVar20 = (int *)0x2;
              piVar18 = piRam2013d3b8;
              piRam2013d3b8 = piVar26;
              goto LAB_0c8d54ca;
            }
            piVar20 = (int *)0x2;
            piRam2013d3b8 = piVar26;
            *piVar26 = 0;
            piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
            iVar29 = 4;
            do {
              pcVar19 = (char *)((int)piRam2013d3b8 + iVar29);
              pcVar19[0] = '\0';
              piVar26 = piRam2013d3c0;
              pcVar19[1] = '\0';
              pcVar19[2] = '\0';
              pcVar19[3] = '\0';
              iVar29 = iVar29 + 4;
            } while (iVar29 != (int)piVar20 * 4);
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar19 = (char *)((int)piVar20 + -1);
              piVar18 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar19 & (uint)piVar20) != 0) {
                if (piVar20 <= piVar18) {
                  piVar18 = (int *)((int)piVar18 - (int)piVar20 * ((uint)piVar18 / (uint)piVar20));
                }
                piRam2013d3b8[(int)piVar18] = 0x2013d3c0;
                piVar21 = (int *)*piVar26;
joined_r0x0c8d5524:
                if (piVar21 != (int *)0x0) {
                  do {
                    piVar22 = (int *)piVar21[1];
                    if (piVar20 <= piVar22) {
                      piVar22 = (int *)((int)piVar22 -
                                       (int)piVar20 * ((uint)piVar22 / (uint)piVar20));
                    }
                    if (piVar22 != piVar18) {
                      if (piRam2013d3b8[(int)piVar22] != 0) goto code_r0x0c8d5536;
                      piRam2013d3b8[(int)piVar22] = (int)piVar26;
                    }
                    piVar23 = (int *)*piVar21;
                    piVar18 = piVar22;
                    piVar26 = piVar21;
                    piVar21 = piVar23;
                    if (piVar23 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d5576;
              }
LAB_0c8d631c:
              piVar26 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar18 & (uint)pcVar19] = 0x2013d3c0;
              uVar28 = (uint)piVar18 & (uint)pcVar19;
              piVar18 = (int *)*piVar26;
              while (piVar20 = piVar18, piVar20 != (int *)0x0) {
                uVar25 = piVar20[1] & (uint)pcVar19;
                if (uVar25 != uVar28) {
                  if (piRam2013d3b8[uVar25] == 0) {
                    piRam2013d3b8[uVar25] = (int)piVar26;
                  }
                  else {
                    *piVar26 = *piVar20;
                    *piVar20 = *(int *)piRam2013d3b8[uVar25];
                    *(int **)piRam2013d3b8[uVar25] = piVar20;
                    piVar20 = piVar26;
                    uVar25 = uVar28;
                  }
                }
                uVar28 = uVar25;
                piVar26 = piVar20;
                piVar18 = (int *)*piVar20;
              }
            }
          }
          else {
            piVar18 = (int *)((int)piVar20 + -1);
            if (((uint)piVar18 & (uint)piVar20) != 0) {
              piVar20 = (int *)FUN_0c14b6ec(piVar20);
            }
            if (piRam2013d3bc < piVar20) {
              cVar31 = (int)(piVar20 + -0x10000000) < 0;
              unaff_r5 = piRam2013d3bc;
              if ((int *)0x3fffffff < piVar20) goto LAB_0c8d8c1a;
              piVar26 = (int *)FUN_0c689664((int)piVar20 << 2);
              bVar32 = piRam2013d3b8 != (int *)0x0;
              piVar18 = piRam2013d3b8;
              piRam2013d3b8 = piVar26;
              if (bVar32) {
LAB_0c8d54ca:
                FUN_0c688864(piVar18,(int)piRam2013d3bc << 2);
              }
              pcVar19 = (char *)0x0;
              piRam2013d3bc = piVar20;
              *piRam2013d3b8 = 0;
              if (piVar20 != (int *)0x1) goto LAB_0c8d54e6;
              if (piRam2013d3c0 != (int *)0x0) {
                piVar18 = (int *)piRam2013d3c0[1];
                goto LAB_0c8d631c;
              }
            }
            else {
LAB_0c8d5a5a:
              param_3 = piVar20;
              unaff_r5 = piRam2013d3bc;
              if (param_3 < piRam2013d3bc) {
                fVar34 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
                piVar26 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
                if ((piRam2013d3bc < (int *)0x3) ||
                   (piVar18 = (int *)((int)piRam2013d3bc + -1),
                   ((uint)piVar18 & (uint)piRam2013d3bc) != 0)) {
                  piVar26 = (int *)FUN_0c14b6ec();
                  if (param_3 < piVar26) {
LAB_0c8d5b88:
                    param_3 = piVar26;
                    if (unaff_r5 <= piVar26) goto LAB_0c8d5576;
                  }
                  else {
LAB_0c8d6670:
                    piVar26 = piRam2013d3b8;
                    if (param_3 == (int *)0x0) {
                      if (piRam2013d3b8 == (int *)0x0) {
                        piVar26 = (int *)0x0;
                        piRam2013d3b8 = param_3;
                      }
                      else {
                        piRam2013d3b8 = param_3;
                        FUN_0c688864(piVar26,(int)piRam2013d3bc << 2);
                        piVar26 = piRam2013d3b8;
                      }
                      iVar29 = (int)piVar17 << 2;
                      unaff_r5 = (int *)0x0;
                      piRam2013d3bc = param_3;
                      unaff_r7[8] = iVar29;
                      goto LAB_0c8d4f54;
                    }
                  }
LAB_0c8d5aa0:
                  cVar31 = (int)(param_3 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
                }
                else {
                  if ((int *)0x1 < piVar26) {
                    piVar18 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
                    piVar26 = (int *)(1 << ((uint)piVar18 & 0xff));
                    if (param_3 < piVar26) goto LAB_0c8d5b88;
                    goto LAB_0c8d5aa0;
                  }
                  if (piVar26 < param_3 || (int)piVar26 - (int)param_3 == 0) goto LAB_0c8d6670;
                  param_3 = (int *)0x1;
                }
                unaff_r7[9] = param_3;
                piVar20 = (int *)FUN_0c689664((int)param_3 * 4);
                piVar18 = piRam2013d3bc;
                piVar26 = piRam2013d3b8;
                piVar21 = (int *)unaff_r7[9];
                bVar32 = piRam2013d3b8 != (int *)0x0;
                piRam2013d3b8 = piVar20;
                if (bVar32) {
                  unaff_r7[9] = piVar21;
                  FUN_0c688864(piVar26,(int)piVar18 << 2);
                  piVar21 = (int *)unaff_r7[9];
                }
                piRam2013d3bc = piVar21;
                *piRam2013d3b8 = 0;
                if (piVar21 == (int *)0x1) {
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar19 = (char *)0x0;
                    piVar26 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                    piVar18 = piRam2013d3c0;
                    piRam2013d3b8[(uint)piVar26 & (uint)pcVar19] = 0x2013d3c0;
                    uVar28 = (uint)piVar26 & (uint)pcVar19;
                    piVar26 = (int *)*piVar18;
                    while (piVar20 = piVar26, piVar20 != (int *)0x0) {
                      uVar25 = (uint)pcVar19 & piVar20[1];
                      if (uVar25 != uVar28) {
                        if (piRam2013d3b8[uVar25] == 0) {
                          piRam2013d3b8[uVar25] = (int)piVar18;
                        }
                        else {
                          *piVar18 = *piVar20;
                          *piVar20 = *(int *)piRam2013d3b8[uVar25];
                          *(int **)piRam2013d3b8[uVar25] = piVar20;
                          piVar20 = piVar18;
                          uVar25 = uVar28;
                        }
                      }
                      uVar28 = uVar25;
                      piVar18 = piVar20;
                      piVar26 = (int *)*piVar20;
                    }
                  }
                }
                else {
                  iVar29 = 4;
                  do {
                    pcVar19 = (char *)((int)piRam2013d3b8 + iVar29);
                    pcVar19[0] = '\0';
                    piVar18 = piRam2013d3c0;
                    pcVar19[1] = '\0';
                    pcVar19[2] = '\0';
                    pcVar19[3] = '\0';
                    iVar29 = iVar29 + 4;
                  } while ((int)param_3 * 4 - iVar29 != 0);
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar19 = (char *)((int)piVar21 + -1);
                    piVar26 = (int *)piRam2013d3c0[1];
                    if (((uint)pcVar19 & (uint)piVar21) == 0) goto LAB_0c8d8750;
                    if (piVar21 <= piVar26) {
                      piVar26 = (int *)((int)piVar26 -
                                       (int)piVar21 * ((uint)piVar26 / (uint)piVar21));
                    }
                    piRam2013d3b8[(int)piVar26] = 0x2013d3c0;
                    piVar20 = (int *)*piVar18;
                    while (piVar22 = piVar20, piVar22 != (int *)0x0) {
                      piVar23 = (int *)piVar22[1];
                      if (piVar21 <= piVar23) {
                        piVar23 = (int *)((int)piVar23 -
                                         (int)piVar21 * ((uint)piVar23 / (uint)piVar21));
                      }
                      if (piVar23 != piVar26) {
                        if (piRam2013d3b8[(int)piVar23] == 0) {
                          piRam2013d3b8[(int)piVar23] = (int)piVar18;
                        }
                        else {
                          *piVar18 = *piVar22;
                          *piVar22 = *(int *)piRam2013d3b8[(int)piVar23];
                          *(int **)piRam2013d3b8[(int)piVar23] = piVar22;
                          piVar22 = piVar18;
                          piVar23 = piVar26;
                        }
                      }
                      piVar26 = piVar23;
                      piVar18 = piVar22;
                      piVar20 = (int *)*piVar22;
                    }
                  }
                }
              }
            }
          }
LAB_0c8d5576:
          unaff_r5 = piRam2013d3bc;
          piVar26 = piRam2013d3b8;
          if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
            piVar17 = (int *)((uint)piVar17 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
            iVar29 = (int)piVar17 << 2;
            unaff_r7[8] = iVar29;
            goto LAB_0c8d4f54;
          }
          if (piVar17 < piRam2013d3bc) goto LAB_0c8d59d0;
          iVar29 = (int)piVar17 - (int)piRam2013d3bc * ((uint)piVar17 / (uint)piRam2013d3bc);
          unaff_r7[8] = iVar29 * 4;
          piVar17 = (int *)piVar26[iVar29];
          if (piVar17 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
          *unaff_r4 = (int)piRam2013d3c0;
          pcVar19 = (char *)((int)piVar26 + unaff_r7[8]);
          piRam2013d3c0 = unaff_r4;
          pcVar19[0] = -0x40;
          pcVar19[1] = -0x2d;
          pcVar19[2] = '\x13';
          pcVar19[3] = ' ';
          if (*unaff_r4 != 0) {
            piVar26 = *(int **)(*unaff_r4 + 4);
            if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
              piVar26 = (int *)((uint)piVar26 & (uint)((int)unaff_r5 + -1));
            }
            else if (unaff_r5 <= piVar26) {
              piVar26 = (int *)((int)piVar26 - (int)unaff_r5 * ((uint)piVar26 / (uint)unaff_r5));
            }
            piRam2013d3b8[(int)piVar26] = (int)unaff_r4;
          }
        }
        uRam2013d3c4 = uRam2013d3c4 + 1;
LAB_0c8d4f6c:
        iVar29 = unaff_r7[10];
        unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
        unaff_r7[10] = (undefined4 *)(iVar29 + 0x14);
      } while ((undefined4 *)(iVar29 + 0x14) != unaff_r7 + 0x2a8);
      puVar27 = (undefined4 *)unaff_r7[1];
LAB_0c8d4f84:
      if ((int)((uint)*(byte *)(unaff_r7[6] + 0x3c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x44),*(uint *)(unaff_r7[6] + 0x3c) & 0xfffffffe)
        ;
      }
      if ((int)((uint)*(byte *)(unaff_r7[6] + 0x28) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x30),*(uint *)(unaff_r7[6] + 0x28) & 0xfffffffe)
        ;
      }
      if ((int)((uint)*(byte *)(unaff_r7[6] + 0x14) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x1c),*(uint *)(unaff_r7[6] + 0x14) & 0xfffffffe)
        ;
      }
      if ((int)((uint)*(byte *)unaff_r7[6] << 0x1f) < 0) {
        FUN_0c688864(((uint *)unaff_r7[6])[2],*(uint *)unaff_r7[6] & 0xfffffffe);
      }
      FUN_0c688864(unaff_r7[2],0x10);
      FUN_0c688864(unaff_r7[3],0x10);
      FUN_0c688864(puVar27,0x20);
      if (piRam2013d410 != (int *)0x0) {
        piVar17 = (int *)0x2013d3b0;
        piVar26 = piRam2013d410;
        do {
          piVar20 = piVar17;
          piVar18 = piVar17;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar29 = piRam2013d3b0[4];
            piVar20 = piRam2013d3b0;
            do {
              if (piVar26[2] < iVar29) {
                piVar21 = (int *)*piVar20;
                piVar18 = piVar20;
              }
              else {
                if (piVar26[2] <= iVar29) {
                  if (*piVar18 != 0) {
                    piVar26 = (int *)*piVar26;
                    goto joined_r0x0c8d6144;
                  }
                  break;
                }
                piVar21 = (int *)piVar20[1];
                piVar18 = piVar20 + 1;
              }
              if (piVar21 == (int *)0x0) break;
              iVar29 = piVar21[4];
              piVar20 = piVar21;
            } while( true );
          }
          piVar21 = (int *)FUN_0c689664(0x14);
          iVar29 = piVar26[2];
          *piVar21 = 0;
          piVar21[1] = 0;
          piVar21[4] = iVar29;
          piVar21[2] = (int)piVar20;
          *piVar18 = (int)piVar21;
          piVar20 = piRam2013d3b0;
          piVar22 = (int *)*piRam2013d3ac;
          if (piVar22 != (int *)0x0) {
            piVar21 = (int *)*piVar18;
            piRam2013d3ac = piVar22;
          }
          bVar32 = piVar21 == piRam2013d3b0;
          if (bVar32) {
            piVar22 = (int *)0x1;
          }
          uVar16 = SUB41(piVar22,0);
          if (!bVar32) {
            uVar16 = 0;
          }
          *(undefined1 *)(piVar21 + 3) = uVar16;
          if (!bVar32) {
            do {
              piVar18 = (int *)piVar21[2];
              if ((char)piVar18[3] != '\0') break;
              piVar23 = (int *)piVar18[2];
              piVar22 = (int *)*piVar23;
              if (piVar18 == piVar22) {
                piVar22 = (int *)piVar23[1];
                if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                  if ((int *)*piVar18 != piVar21) {
                    piVar20 = (int *)piVar18[1];
                    iVar29 = *piVar20;
                    piVar18[1] = iVar29;
                    if (iVar29 != 0) {
                      *(int **)(iVar29 + 8) = piVar18;
                      piVar23 = (int *)piVar18[2];
                    }
                    piVar20[2] = (int)piVar23;
                    piVar21 = (int *)*piVar23;
                    if (piVar18 == piVar21) {
                      *piVar23 = (int)piVar20;
                    }
                    if (piVar18 != piVar21) {
                      piVar23[1] = (int)piVar20;
                    }
                    *piVar20 = (int)piVar18;
                    piVar18[2] = (int)piVar20;
                    piVar23 = (int *)piVar20[2];
                    piVar18 = piVar20;
                  }
                  *(undefined1 *)(piVar18 + 3) = 1;
                  iVar5 = *piVar23;
                  *(undefined1 *)(piVar23 + 3) = 0;
                  iVar29 = *(int *)(iVar5 + 4);
                  *piVar23 = iVar29;
                  if (iVar29 != 0) {
                    *(int **)(iVar29 + 8) = piVar23;
                  }
                  piVar20 = (int *)piVar23[2];
                  *(int **)(iVar5 + 8) = piVar20;
                  piVar18 = (int *)*piVar20;
                  if (piVar23 == piVar18) {
                    *piVar20 = iVar5;
                  }
                  if (piVar23 != piVar18) {
                    piVar20[1] = iVar5;
                  }
                  *(int **)(iVar5 + 4) = piVar23;
                  piVar23[2] = iVar5;
                  break;
                }
              }
              else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                if ((int *)*piVar18 == piVar21) {
                  iVar29 = piVar21[1];
                  *piVar18 = iVar29;
                  if (iVar29 != 0) {
                    *(int **)(iVar29 + 8) = piVar18;
                    piVar23 = (int *)piVar18[2];
                  }
                  piVar21[2] = (int)piVar23;
                  piVar20 = (int *)*piVar23;
                  if (piVar18 == piVar20) {
                    *piVar23 = (int)piVar21;
                  }
                  if (piVar18 != piVar20) {
                    piVar23[1] = (int)piVar21;
                  }
                  piVar21[1] = (int)piVar18;
                  piVar18[2] = (int)piVar21;
                  piVar23 = (int *)piVar21[2];
                  piVar18 = piVar21;
                }
                *(undefined1 *)(piVar18 + 3) = 1;
                piVar18 = (int *)piVar23[1];
                *(undefined1 *)(piVar23 + 3) = 0;
                iVar29 = *piVar18;
                piVar23[1] = iVar29;
                if (iVar29 != 0) {
                  *(int **)(iVar29 + 8) = piVar23;
                }
                puVar27 = (undefined4 *)piVar23[2];
                piVar18[2] = (int)puVar27;
                piVar20 = (int *)*puVar27;
                if (piVar23 == piVar20) {
                  *puVar27 = piVar18;
                }
                if (piVar23 != piVar20) {
                  puVar27[1] = piVar18;
                }
                *piVar18 = (int)piVar23;
                piVar23[2] = (int)piVar18;
                break;
              }
              *(undefined1 *)(piVar18 + 3) = 1;
              *(bool *)(piVar23 + 3) = piVar20 == piVar23;
              *(undefined1 *)(piVar22 + 3) = 1;
              piVar21 = piVar23;
            } while (piVar20 != piVar23);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar26 = (int *)*piVar26;
joined_r0x0c8d6144:
        } while (piVar26 != (int *)0x0);
      }
      piVar26 = *(int **)(unaff_r11 + 8);
      if (piVar26 != (int *)0x0) {
        piVar17 = (int *)0x2013d3b0;
        do {
          piVar20 = piVar17;
          piVar18 = piVar17;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar29 = piRam2013d3b0[4];
            piVar20 = piRam2013d3b0;
            do {
              if (piVar26[2] < iVar29) {
                piVar21 = (int *)*piVar20;
                piVar18 = piVar20;
              }
              else {
                if (piVar26[2] <= iVar29) {
                  if (*piVar18 != 0) {
                    piVar26 = (int *)*piVar26;
                    goto joined_r0x0c8d6160;
                  }
                  break;
                }
                piVar21 = (int *)piVar20[1];
                piVar18 = piVar20 + 1;
              }
              if (piVar21 == (int *)0x0) break;
              iVar29 = piVar21[4];
              piVar20 = piVar21;
            } while( true );
          }
          piVar21 = (int *)FUN_0c689664(0x14);
          iVar29 = piVar26[2];
          *piVar21 = 0;
          piVar21[1] = 0;
          piVar21[4] = iVar29;
          piVar21[2] = (int)piVar20;
          *piVar18 = (int)piVar21;
          piVar20 = piRam2013d3b0;
          piVar22 = (int *)*piRam2013d3ac;
          if (piVar22 != (int *)0x0) {
            piVar21 = (int *)*piVar18;
            piRam2013d3ac = piVar22;
          }
          bVar32 = piVar21 == piRam2013d3b0;
          if (bVar32) {
            piVar22 = (int *)0x1;
          }
          uVar16 = SUB41(piVar22,0);
          if (!bVar32) {
            uVar16 = 0;
          }
          *(undefined1 *)(piVar21 + 3) = uVar16;
          if (!bVar32) {
            do {
              piVar18 = (int *)piVar21[2];
              if ((char)piVar18[3] != '\0') break;
              piVar23 = (int *)piVar18[2];
              piVar22 = (int *)*piVar23;
              if (piVar18 == piVar22) {
                piVar22 = (int *)piVar23[1];
                if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                  if (piVar21 != (int *)*piVar18) {
                    piVar20 = (int *)piVar18[1];
                    iVar29 = *piVar20;
                    piVar18[1] = iVar29;
                    if (iVar29 != 0) {
                      *(int **)(iVar29 + 8) = piVar18;
                      piVar23 = (int *)piVar18[2];
                    }
                    piVar20[2] = (int)piVar23;
                    piVar21 = (int *)*piVar23;
                    if (piVar18 == piVar21) {
                      *piVar23 = (int)piVar20;
                    }
                    if (piVar18 != piVar21) {
                      piVar23[1] = (int)piVar20;
                    }
                    *piVar20 = (int)piVar18;
                    piVar18[2] = (int)piVar20;
                    piVar23 = (int *)piVar20[2];
                    piVar18 = piVar20;
                  }
                  *(undefined1 *)(piVar18 + 3) = 1;
                  iVar5 = *piVar23;
                  *(undefined1 *)(piVar23 + 3) = 0;
                  iVar29 = *(int *)(iVar5 + 4);
                  *piVar23 = iVar29;
                  if (iVar29 != 0) {
                    *(int **)(iVar29 + 8) = piVar23;
                  }
                  piVar20 = (int *)piVar23[2];
                  *(int **)(iVar5 + 8) = piVar20;
                  piVar18 = (int *)*piVar20;
                  if (piVar23 == piVar18) {
                    *piVar20 = iVar5;
                  }
                  if (piVar23 != piVar18) {
                    piVar20[1] = iVar5;
                  }
                  *(int **)(iVar5 + 4) = piVar23;
                  piVar23[2] = iVar5;
                  break;
                }
              }
              else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                piVar20 = (int *)*piVar18;
                if (piVar21 == piVar20) {
                  iVar29 = piVar20[1];
                  *piVar18 = iVar29;
                  if (iVar29 != 0) {
                    *(int **)(iVar29 + 8) = piVar18;
                    piVar23 = (int *)piVar18[2];
                  }
                  piVar20[2] = (int)piVar23;
                  piVar21 = (int *)*piVar23;
                  if (piVar18 == piVar21) {
                    *piVar23 = (int)piVar20;
                  }
                  if (piVar18 != piVar21) {
                    piVar23[1] = (int)piVar20;
                  }
                  piVar20[1] = (int)piVar18;
                  piVar18[2] = (int)piVar20;
                  piVar23 = (int *)piVar20[2];
                  piVar18 = piVar20;
                }
                *(undefined1 *)(piVar18 + 3) = 1;
                piVar18 = (int *)piVar23[1];
                *(undefined1 *)(piVar23 + 3) = 0;
                iVar29 = *piVar18;
                piVar23[1] = iVar29;
                if (iVar29 != 0) {
                  *(int **)(iVar29 + 8) = piVar23;
                }
                puVar27 = (undefined4 *)piVar23[2];
                piVar18[2] = (int)puVar27;
                piVar20 = (int *)*puVar27;
                if (piVar23 == piVar20) {
                  *puVar27 = piVar18;
                }
                if (piVar23 != piVar20) {
                  puVar27[1] = piVar18;
                }
                *piVar18 = (int)piVar23;
                piVar23[2] = (int)piVar18;
                break;
              }
              *(undefined1 *)(piVar18 + 3) = 1;
              *(bool *)(piVar23 + 3) = piVar20 == piVar23;
              *(undefined1 *)(piVar22 + 3) = 1;
              piVar21 = piVar23;
            } while (piVar20 != piVar23);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar26 = (int *)*piVar26;
joined_r0x0c8d6160:
        } while (piVar26 != (int *)0x0);
      }
      FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
      FUN_0c8d2058(0x2013d3b8,0x2013d38c);
      return;
    }
  }
  unaff_r7[10] = unaff_r7 + 0x2a8;
LAB_0c8d4c22:
  unaff_r7[0xb] = unaff_r7[10] + 1;
  pbVar13 = (byte *)unaff_r7[0xb];
  if (-1 < (int)((uint)pbVar13[-1] << 0x1f)) goto LAB_0c8d4dc4;
LAB_0c8d4c38:
  piVar26 = *(int **)(pbVar13 + 3);
  pbVar13 = *(byte **)(pbVar13 + 7);
  param_3 = piVar26;
  if (piVar26 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
  pbVar7 = pbVar13 + ((uint)(piVar26 + -1) & 0xfffffffc) + 4;
  pbVar14 = pbVar13;
  piVar17 = piVar26;
  do {
    pbVar8 = pbVar14 + 4;
    piVar17 = (int *)((int)piVar17 * 0x5bd1e995 ^
                     (*(int *)pbVar14 * 0x5bd1e995 ^ (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995);
    pbVar14 = pbVar8;
  } while (pbVar8 != pbVar7);
  param_3 = (int *)((uint)piVar26 & 3);
  if (param_3 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
  if (param_3 == (int *)0x3) {
    piVar17 = (int *)((uint)piVar17 ^ (uint)pbVar7[2] << 0x10 ^ (uint)pbVar7[1] << 8);
  }
  else if (param_3 != (int *)0x1) goto LAB_0c8d4c8c;
  do {
    param_3 = (int *)(uint)*pbVar7;
    piVar17 = (int *)(((uint)piVar17 ^ (uint)param_3) * 0x5bd1e995);
LAB_0c8d4c8c:
    unaff_r5 = piRam2013d3d0;
    uVar28 = ((uint)piVar17 ^ (uint)piVar17 >> 0xd) * 0x5bd1e995;
    piVar17 = (int *)(uVar28 ^ uVar28 >> 0xf);
    if (piRam2013d3d0 == (int *)0x0) {
      unaff_r7[8] = 0;
    }
    else {
      pcVar19 = (char *)((int)piRam2013d3d0 + -1);
      uVar28 = (uint)piRam2013d3d0 & (uint)pcVar19;
      unaff_r7[4] = pcVar19;
      unaff_r7[7] = uVar28;
      if (uVar28 == 0) {
        piVar18 = (int *)((uint)piVar17 & (uint)pcVar19);
      }
      else {
        piVar18 = piVar17;
        if (unaff_r5 <= piVar17) {
          piVar18 = (int *)((int)piVar17 - (int)unaff_r5 * ((uint)piVar17 / (uint)unaff_r5));
        }
      }
      param_3 = (int *)((int)piVar18 << 2);
      piVar20 = (int *)piRam2013d3cc[(int)piVar18];
      unaff_r7[8] = param_3;
      if ((piVar20 != (int *)0x0) && (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0)) {
        unaff_r7[9] = piVar26;
        unaff_r7[5] = pbVar13;
        do {
          piVar26 = (int *)piVar20[1];
          if (piVar17 != piVar26) {
            param_3 = (int *)unaff_r7[7];
            if (param_3 == (int *)0x0) {
              param_3 = (int *)unaff_r7[4];
              do {
                if ((piVar18 != (int *)((uint)piVar26 & (uint)param_3)) ||
                   (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8d4d1a;
                piVar26 = (int *)piVar20[1];
              } while (piVar17 != piVar26);
            }
            else {
              do {
                if (unaff_r5 <= piVar26) {
                  param_3 = (int *)((uint)piVar26 / (uint)unaff_r5);
                  piVar26 = (int *)((int)piVar26 - (int)unaff_r5 * (int)param_3);
                }
                if ((piVar18 != piVar26) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                goto LAB_0c8d4d1a;
                piVar26 = (int *)piVar20[1];
              } while (piVar17 != piVar26);
            }
          }
          bVar1 = *(byte *)(piVar20 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            param_3 = (int *)unaff_r7[9];
            if (((int *)piVar20[3] == param_3) &&
               (iVar29 = FUN_0c130b48(piVar20[4],unaff_r7[5]), iVar29 == 0)) goto LAB_0c8d4da2;
          }
          else {
            param_3 = (int *)unaff_r7[9];
            if (param_3 == (int *)(uint)(bVar1 >> 1)) {
              if (param_3 == (int *)0x0) goto LAB_0c8d4da2;
              param_3 = (int *)(unaff_r7[5] + -1);
              piVar26 = piVar20 + 2;
              while( true ) {
                piVar26 = (int *)((int)piVar26 + 1);
                param_3 = (int *)((int)param_3 + 1);
                if (*(char *)piVar26 != *(char *)param_3) break;
                if ((char *)((int)(piVar20 + 2) + ((uint)(bVar1 >> 1) - (int)piVar26)) ==
                    (char *)0x0) goto LAB_0c8d4da2;
              }
            }
          }
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
      }
    }
LAB_0c8d4d1a:
    unaff_r4 = (int *)FUN_0c689664(0x1c);
    if (unaff_r4 + 2 != (int *)0x0) {
      piVar18 = (int *)unaff_r7[0xb];
      if ((int)((uint)*(byte *)((int)piVar18 + -1) << 0x1f) < 0) {
        param_3 = *(int **)((int)piVar18 + 3);
        uVar6 = *(undefined4 *)((int)piVar18 + 7);
        if (param_3 < (int *)0xb) {
          *(char *)(unaff_r4 + 2) = (char)((int)param_3 << 1);
          pcVar19 = (char *)((int)unaff_r4 + 9);
        }
        else {
          cVar31 = (int)((int)param_3 + 0x11) < 0;
          unaff_r7[5] = uVar6;
          if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
          unaff_r7[7] = param_3;
          unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
          pcVar19 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar28 = unaff_r7[9];
          param_3 = (int *)unaff_r7[7];
          unaff_r4[4] = (int)pcVar19;
          uVar6 = unaff_r7[5];
          unaff_r4[2] = uVar28 | 1;
          unaff_r4[3] = (int)param_3;
        }
        param_3 = (int *)((int)param_3 + 1);
        func_0x0ca00680(pcVar19,uVar6);
      }
      else {
        iVar29 = *(int *)((int)piVar18 + 3);
        param_3 = *(int **)((int)piVar18 + 7);
        unaff_r4[2] = *(int *)((int)piVar18 + -1);
        unaff_r4[3] = iVar29;
        unaff_r4[4] = (int)param_3;
      }
      iVar29 = *(int *)(unaff_r7[0xb] + 0xf);
      unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
      unaff_r4[6] = iVar29;
    }
    fVar34 = fRam2013d3dc;
    fVar35 = (float)(uRam2013d3d8 + 1);
    fVar33 = (float)unaff_r5 * fRam2013d3dc;
    unaff_r4[1] = (int)piVar17;
    *unaff_r4 = 0;
    if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
      piVar26 = piRam2013d3cc;
      if (unaff_r5 == (int *)0x0) {
        piVar26 = (int *)0x1;
        goto LAB_0c8d5328;
      }
LAB_0c8d4d88:
      piVar17 = *(int **)((int)piVar26 + unaff_r7[8]);
      if (piVar17 == (int *)0x0) goto LAB_0c8d5446;
LAB_0c8d4d92:
      *unaff_r4 = *piVar17;
      *piVar17 = (int)unaff_r4;
    }
    else {
      piVar26 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar26 = (int *)((int)piVar26 + 1);
      }
      else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        piVar26 = (int *)((int)piVar26 + 1);
      }
LAB_0c8d5328:
      fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
      piVar20 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (piVar20 < piVar26) {
        piVar20 = piVar26;
      }
      if (piVar20 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3d0) {
          piVar18 = (int *)0x1;
          piVar20 = (int *)0x2;
          goto LAB_0c8d5b9a;
        }
        piVar26 = (int *)FUN_0c689664(8);
        if (piRam2013d3cc != (int *)0x0) {
          piVar20 = (int *)0x2;
          piVar18 = piRam2013d3cc;
          piRam2013d3cc = piVar26;
          goto LAB_0c8d5372;
        }
        piVar20 = (int *)0x2;
        piRam2013d3cc = piVar26;
        *piVar26 = 0;
        piRam2013d3d0 = (int *)0x2;
LAB_0c8d538e:
        iVar29 = 4;
        do {
          pcVar19 = (char *)((int)piRam2013d3cc + iVar29);
          pcVar19[0] = '\0';
          piVar26 = piRam2013d3d4;
          pcVar19[1] = '\0';
          pcVar19[2] = '\0';
          pcVar19[3] = '\0';
          iVar29 = iVar29 + 4;
        } while ((int)piVar20 * 4 - iVar29 != 0);
        if (piRam2013d3d4 != (int *)0x0) {
          pcVar19 = (char *)((int)piVar20 + -1);
          piVar18 = (int *)piRam2013d3d4[1];
          if (((uint)pcVar19 & (uint)piVar20) != 0) {
            if (piVar20 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar20 * ((uint)piVar18 / (uint)piVar20));
            }
            piRam2013d3cc[(int)piVar18] = 0x2013d3d4;
            piVar21 = (int *)*piVar26;
joined_r0x0c8d53cc:
            if (piVar21 != (int *)0x0) {
              do {
                piVar22 = (int *)piVar21[1];
                if (piVar20 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar20 * ((uint)piVar22 / (uint)piVar20));
                }
                if (piVar22 != piVar18) {
                  if (piRam2013d3cc[(int)piVar22] != 0) goto code_r0x0c8d53de;
                  piRam2013d3cc[(int)piVar22] = (int)piVar26;
                }
                piVar23 = (int *)*piVar21;
                piVar18 = piVar22;
                piVar26 = piVar21;
                piVar21 = piVar23;
                if (piVar23 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d541e;
          }
LAB_0c8d62b4:
          piVar26 = piRam2013d3d4;
          piRam2013d3cc[(uint)piVar18 & (uint)pcVar19] = 0x2013d3d4;
          uVar28 = (uint)piVar18 & (uint)pcVar19;
          piVar18 = (int *)*piVar26;
          while (piVar20 = piVar18, piVar20 != (int *)0x0) {
            uVar25 = piVar20[1] & (uint)pcVar19;
            if (uVar25 != uVar28) {
              if (piRam2013d3cc[uVar25] == 0) {
                piRam2013d3cc[uVar25] = (int)piVar26;
              }
              else {
                *piVar26 = *piVar20;
                *piVar20 = *(int *)piRam2013d3cc[uVar25];
                *(int **)piRam2013d3cc[uVar25] = piVar20;
                piVar20 = piVar26;
                uVar25 = uVar28;
              }
            }
            uVar28 = uVar25;
            piVar26 = piVar20;
            piVar18 = (int *)*piVar20;
          }
        }
      }
      else {
        piVar18 = (int *)((int)piVar20 + -1);
        if (((uint)piVar18 & (uint)piVar20) != 0) {
          piVar20 = (int *)FUN_0c14b6ec(piVar20);
        }
        if (piRam2013d3d0 < piVar20) {
          cVar31 = (int)(piVar20 + -0x10000000) < 0;
          unaff_r5 = piRam2013d3d0;
          if ((int *)0x3fffffff < piVar20) goto LAB_0c8d8c1a;
          piVar26 = (int *)FUN_0c689664((int)piVar20 << 2);
          bVar32 = piRam2013d3cc != (int *)0x0;
          piVar18 = piRam2013d3cc;
          piRam2013d3cc = piVar26;
          if (bVar32) {
LAB_0c8d5372:
            FUN_0c688864(piVar18,(int)piRam2013d3d0 << 2);
          }
          pcVar19 = (char *)0x0;
          piRam2013d3d0 = piVar20;
          *piRam2013d3cc = 0;
          if (piVar20 != (int *)0x1) goto LAB_0c8d538e;
          if (piRam2013d3d4 != (int *)0x0) {
            piVar18 = (int *)piRam2013d3d4[1];
            goto LAB_0c8d62b4;
          }
        }
        else {
LAB_0c8d5b9a:
          param_3 = piVar20;
          unaff_r5 = piRam2013d3d0;
          if (param_3 < piRam2013d3d0) {
            fVar34 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar26 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((piRam2013d3d0 < (int *)0x3) ||
               (piVar18 = (int *)((int)piRam2013d3d0 + -1),
               ((uint)piVar18 & (uint)piRam2013d3d0) != 0)) {
              piVar26 = (int *)FUN_0c14b6ec();
              if (param_3 < piVar26) {
LAB_0c8d5cbe:
                param_3 = piVar26;
                if (unaff_r5 <= piVar26) goto LAB_0c8d541e;
              }
              else {
LAB_0c8d66a2:
                piVar26 = piRam2013d3cc;
                if (param_3 == (int *)0x0) {
                  if (piRam2013d3cc == (int *)0x0) {
                    piVar26 = (int *)0x0;
                    piRam2013d3cc = param_3;
                  }
                  else {
                    piRam2013d3cc = param_3;
                    FUN_0c688864(piVar26,(int)piRam2013d3d0 << 2);
                    piVar26 = piRam2013d3cc;
                  }
                  unaff_r5 = (int *)0x0;
                  piRam2013d3d0 = param_3;
                  unaff_r7[8] = (int)piVar17 << 2;
                  goto LAB_0c8d4d88;
                }
              }
LAB_0c8d5be0:
              cVar31 = (int)(param_3 + -0x10000000) < 0;
              if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar26) {
                piVar18 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
                piVar26 = (int *)(1 << ((uint)piVar18 & 0xff));
                if (param_3 < piVar26) goto LAB_0c8d5cbe;
                goto LAB_0c8d5be0;
              }
              if (piVar26 < param_3 || (int)piVar26 - (int)param_3 == 0) goto LAB_0c8d66a2;
              param_3 = (int *)0x1;
            }
            unaff_r7[9] = param_3;
            piVar20 = (int *)FUN_0c689664((int)param_3 * 4);
            piVar18 = piRam2013d3d0;
            piVar26 = piRam2013d3cc;
            piVar21 = (int *)unaff_r7[9];
            bVar32 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar20;
            if (bVar32) {
              unaff_r7[9] = piVar21;
              FUN_0c688864(piVar26,(int)piVar18 << 2);
              piVar21 = (int *)unaff_r7[9];
            }
            piRam2013d3d0 = piVar21;
            *piRam2013d3cc = 0;
            if (piVar21 == (int *)0x1) {
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar19 = (char *)0x0;
                piVar26 = (int *)piRam2013d3d4[1];
FUN_0c8d882c:
                piVar18 = piRam2013d3d4;
                piRam2013d3cc[(uint)pcVar19 & (uint)piVar26] = 0x2013d3d4;
                uVar28 = (uint)pcVar19 & (uint)piVar26;
                piVar26 = (int *)*piVar18;
                while (piVar20 = piVar26, piVar20 != (int *)0x0) {
                  uVar25 = (uint)pcVar19 & piVar20[1];
                  if (uVar28 != uVar25) {
                    if (piRam2013d3cc[uVar25] == 0) {
                      piRam2013d3cc[uVar25] = (int)piVar18;
                    }
                    else {
                      *piVar18 = *piVar20;
                      *piVar20 = *(int *)piRam2013d3cc[uVar25];
                      *(int **)piRam2013d3cc[uVar25] = piVar20;
                      piVar20 = piVar18;
                      uVar25 = uVar28;
                    }
                  }
                  uVar28 = uVar25;
                  piVar18 = piVar20;
                  piVar26 = (int *)*piVar20;
                }
              }
            }
            else {
              iVar29 = 4;
              do {
                pcVar19 = (char *)((int)piRam2013d3cc + iVar29);
                pcVar19[0] = '\0';
                piVar18 = piRam2013d3d4;
                pcVar19[1] = '\0';
                pcVar19[2] = '\0';
                pcVar19[3] = '\0';
                iVar29 = iVar29 + 4;
              } while ((int)param_3 * 4 - iVar29 != 0);
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar19 = (char *)((int)piVar21 + -1);
                piVar26 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar19 & (uint)piVar21) == 0) goto FUN_0c8d882c;
                if (piVar21 <= piVar26) {
                  piVar26 = (int *)((int)piVar26 - (int)piVar21 * ((uint)piVar26 / (uint)piVar21));
                }
                piRam2013d3cc[(int)piVar26] = 0x2013d3d4;
                piVar20 = (int *)*piVar18;
                while (piVar22 = piVar20, piVar22 != (int *)0x0) {
                  piVar23 = (int *)piVar22[1];
                  if (piVar21 <= piVar23) {
                    piVar23 = (int *)((int)piVar23 - (int)piVar21 * ((uint)piVar23 / (uint)piVar21))
                    ;
                  }
                  if (piVar23 != piVar26) {
                    if (piRam2013d3cc[(int)piVar23] == 0) {
                      piRam2013d3cc[(int)piVar23] = (int)piVar18;
                    }
                    else {
                      *piVar18 = *piVar22;
                      *piVar22 = *(int *)piRam2013d3cc[(int)piVar23];
                      *(int **)piRam2013d3cc[(int)piVar23] = piVar22;
                      piVar22 = piVar18;
                      piVar23 = piVar26;
                    }
                  }
                  piVar26 = piVar23;
                  piVar18 = piVar22;
                  piVar20 = (int *)*piVar22;
                }
              }
            }
          }
        }
      }
LAB_0c8d541e:
      unaff_r5 = piRam2013d3d0;
      piVar26 = piRam2013d3cc;
      if (((uint)((int)piRam2013d3d0 + -1) & (uint)piRam2013d3d0) == 0) {
        piVar17 = (int *)((uint)piVar17 & (uint)((int)piRam2013d3d0 + -1));
LAB_0c8d59f0:
        unaff_r7[8] = (int)piVar17 << 2;
        goto LAB_0c8d4d88;
      }
      if (piVar17 < piRam2013d3d0) goto LAB_0c8d59f0;
      unaff_r7[8] = ((int)piVar17 - (int)piRam2013d3d0 * ((uint)piVar17 / (uint)piRam2013d3d0)) * 4;
      piVar17 = *(int **)((int)piVar26 + unaff_r7[8]);
      if (piVar17 != (int *)0x0) goto LAB_0c8d4d92;
LAB_0c8d5446:
      *unaff_r4 = (int)piRam2013d3d4;
      pcVar19 = (char *)((int)piVar26 + unaff_r7[8]);
      piRam2013d3d4 = unaff_r4;
      pcVar19[0] = -0x2c;
      pcVar19[1] = -0x2d;
      pcVar19[2] = '\x13';
      pcVar19[3] = ' ';
      if (*unaff_r4 != 0) {
        piVar26 = *(int **)(*unaff_r4 + 4);
        if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
          piVar26 = (int *)((uint)piVar26 & (uint)((int)unaff_r5 + -1));
        }
        else if (unaff_r5 <= piVar26) {
          piVar26 = (int *)((int)piVar26 - (int)unaff_r5 * ((uint)piVar26 / (uint)unaff_r5));
        }
        piRam2013d3cc[(int)piVar26] = (int)unaff_r4;
      }
    }
    uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4da2:
    iVar29 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
    unaff_r7[10] = (undefined4 *)(iVar29 + 0x14);
    if ((undefined4 *)(iVar29 + 0x14) == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
    pbVar13 = (byte *)unaff_r7[0xb];
    if ((int)((uint)pbVar13[-1] << 0x1f) < 0) goto LAB_0c8d4c38;
LAB_0c8d4dc4:
    piVar26 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
    param_3 = piVar26;
    if ((int *)0x3 < piVar26) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
    pbVar7 = pbVar13;
    piVar17 = param_3;
    piVar26 = param_3;
    if (param_3 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
    piVar17 = (int *)((uint)piVar17 ^ (uint)pbVar7[1] << 8);
  } while( true );
LAB_0c8d67a2:
  fVar34 = (float)unaff_r4[4];
  fVar35 = (float)(unaff_r4[3] + 1);
  fVar33 = (float)unaff_r5 * fVar34;
  if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
    uVar28 = (uint)unaff_r5 & (uint)in_lr;
    iVar29 = *unaff_r4;
    unaff_r7[0xb] = uVar28;
LAB_0c8d6918:
    if (uVar28 != 0) {
      if (unaff_r5 <= param_3) {
        param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
      }
      piVar26 = *(int **)(iVar29 + (int)param_3 * 4);
      goto joined_r0x0c8d6930;
    }
  }
  else {
LAB_0c8d67ca:
    piVar26 = (int *)((int)unaff_r5 * 2);
    if (unaff_r5 < (int *)0x3) {
      fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
      piVar17 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (piVar17 < (int *)((int)piVar26 + 1)) {
        piVar17 = (int *)((int)piVar26 + 1);
      }
      piVar18 = (int *)((int)piVar17 + -1);
      uVar28 = (uint)piVar18 & (uint)piVar17;
joined_r0x0c8d779a:
      if (uVar28 != 0) {
LAB_0c8d779e:
        piVar17 = (int *)FUN_0c14b6ec(piVar17);
        unaff_r5 = (int *)unaff_r4[1];
        goto LAB_0c8d6808;
      }
LAB_0c8d6d9a:
      cVar31 = (int)(piVar17 + -0x10000000) < 0;
      if ((int *)0x3fffffff < piVar17) goto LAB_0c8d8c1a;
      puVar27 = (undefined4 *)FUN_0c689664((int)piVar17 << 2);
      iVar29 = *unaff_r4;
      *unaff_r4 = (int)puVar27;
      if (iVar29 != 0) {
LAB_0c8d6db2:
        FUN_0c688864(iVar29,unaff_r4[1] << 2);
        puVar27 = (undefined4 *)*unaff_r4;
      }
      unaff_r4[1] = (int)piVar17;
      *puVar27 = 0;
      if (piVar17 == (int *)0x1) {
        piVar26 = (int *)unaff_r4[2];
        if (piVar26 != (int *)0x0) {
          pcVar19 = (char *)0x0;
          piVar18 = (int *)piVar26[1];
          goto LAB_0c8d7b74;
        }
      }
      else {
LAB_0c8d6dcc:
        iVar29 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar29) = 0;
          iVar29 = iVar29 + 4;
        } while (iVar29 != (int)piVar17 * 4);
        piVar26 = (int *)unaff_r4[2];
        if (piVar26 != (int *)0x0) {
          pcVar19 = (char *)((int)piVar17 + -1);
          piVar18 = (int *)piVar26[1];
          if (((uint)pcVar19 & (uint)piVar17) != 0) {
            if (piVar17 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar17 * ((uint)piVar18 / (uint)piVar17));
            }
            *(undefined4 *)(*unaff_r4 + (int)piVar18 * 4) = 0x2013d3e8;
            piVar20 = (int *)*piVar26;
joined_r0x0c8d6e0c:
            if (piVar20 != (int *)0x0) {
              do {
                piVar21 = piVar20;
                piVar22 = (int *)piVar21[1];
                if (piVar17 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar17 * ((uint)piVar22 / (uint)piVar17));
                }
                if (piVar22 != piVar18) {
                  if (*(int *)(*unaff_r4 + (int)piVar22 * 4) != 0) goto code_r0x0c8d6e1c;
                  *(int **)(*unaff_r4 + (int)piVar22 * 4) = piVar26;
                }
                piVar20 = (int *)*piVar21;
                piVar26 = piVar21;
                piVar18 = piVar22;
                if ((int *)*piVar21 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d6906;
          }
LAB_0c8d7b74:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar18 & (uint)pcVar19) * 4) = _FUN_0c8d7ba4;
          uVar28 = (uint)piVar18 & (uint)pcVar19;
          piVar17 = (int *)*piVar26;
          while (piVar18 = piVar17, piVar18 != (int *)0x0) {
            while (uVar25 = piVar18[1] & (uint)pcVar19, uVar28 != uVar25) {
              if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar25 * 4) = piVar26;
                break;
              }
              *piVar26 = *piVar18;
              *piVar18 = **(int **)(*unaff_r4 + uVar25 * 4);
              **(undefined4 **)(*unaff_r4 + uVar25 * 4) = piVar18;
              piVar18 = (int *)*piVar26;
              if (piVar18 == (int *)0x0) goto LAB_0c8d6906;
            }
            uVar28 = uVar25;
            piVar26 = piVar18;
            piVar17 = (int *)*piVar18;
          }
        }
      }
      goto LAB_0c8d6906;
    }
    fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
    piVar18 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (unaff_r7[0xb] != 0) {
      piVar26 = (int *)((int)piVar26 + 1);
    }
    piVar17 = piVar26;
    if (piVar26 < piVar18) {
      piVar17 = piVar18;
    }
    if (piVar17 != (int *)0x1) {
      piVar18 = (int *)((int)piVar17 + -1);
      if (((uint)piVar18 & (uint)piVar17) != 0) goto LAB_0c8d779e;
LAB_0c8d6808:
      if (unaff_r5 < piVar17) goto LAB_0c8d6d9a;
      param_3 = piVar17;
      if (piVar17 < unaff_r5) goto LAB_0c8d6810;
LAB_0c8d6908:
      in_lr = (char *)((int)unaff_r5 + -1);
      uVar28 = (uint)in_lr & (uint)unaff_r5;
      param_3 = (int *)unaff_r8[1];
      iVar29 = *unaff_r4;
      unaff_r7[0xb] = uVar28;
      goto LAB_0c8d6918;
    }
    param_3 = (int *)0x2;
LAB_0c8d6810:
    fVar34 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    piVar26 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (((int *)0x2 < unaff_r5) &&
       (piVar18 = (int *)((int)unaff_r5 + -1), ((uint)piVar18 & (uint)unaff_r5) == 0)) {
      if ((int *)0x1 < piVar26) {
        piVar18 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
        piVar26 = (int *)(1 << ((uint)piVar18 & 0xff));
        if (param_3 < piVar26) goto LAB_0c8d7a14;
        goto LAB_0c8d6856;
      }
      if (piVar26 <= param_3) goto LAB_0c8d7200;
      param_3 = (int *)0x1;
LAB_0c8d685e:
      unaff_r7[0xb] = param_3;
      puVar27 = (undefined4 *)FUN_0c689664((int)param_3 * 4);
      iVar29 = *unaff_r4;
      uVar28 = unaff_r7[0xb];
      *unaff_r4 = (int)puVar27;
      if (iVar29 == 0) {
        unaff_r4[1] = uVar28;
      }
      else {
        iVar5 = unaff_r4[1];
        unaff_r7[0xb] = uVar28;
        FUN_0c688864(iVar29,iVar5 << 2);
        uVar28 = unaff_r7[0xb];
        puVar27 = (undefined4 *)*unaff_r4;
        unaff_r4[1] = uVar28;
      }
      uVar25 = 0;
      *puVar27 = 0;
      if (uVar28 == 1) {
        piVar26 = (int *)unaff_r4[2];
        if (piVar26 != (int *)0x0) {
          uVar24 = piVar26[1];
LAB_0c8d8a18:
          *(undefined4 *)(*unaff_r4 + (uVar24 & uVar25) * 4) = 0x2013d3e8;
          uVar28 = uVar24 & uVar25;
          piVar17 = (int *)*piVar26;
          while (piVar18 = piVar17, piVar18 != (int *)0x0) {
            uVar24 = piVar18[1] & uVar25;
            if (uVar28 != uVar24) {
              if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar24 * 4) = piVar26;
              }
              else {
                *piVar26 = *piVar18;
                *piVar18 = **(undefined4 **)(*unaff_r4 + uVar24 * 4);
                **(int **)(*unaff_r4 + uVar24 * 4) = (int)piVar18;
                piVar18 = piVar26;
                uVar24 = uVar28;
              }
            }
            uVar28 = uVar24;
            piVar26 = piVar18;
            piVar17 = (int *)*piVar18;
          }
        }
      }
      else {
        iVar29 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar29) = 0;
          iVar29 = iVar29 + 4;
        } while ((int)param_3 * 4 - iVar29 != 0);
        piVar26 = (int *)unaff_r4[2];
        if (piVar26 != (int *)0x0) {
          uVar25 = uVar28 - 1;
          uVar24 = piVar26[1];
          if ((uVar25 & uVar28) == 0) goto LAB_0c8d8a18;
          if (uVar28 <= uVar24) {
            uVar24 = uVar24 - uVar28 * (uVar24 / uVar28);
          }
          *(undefined4 *)(*unaff_r4 + uVar24 * 4) = 0x2013d3e8;
LAB_0c8d68c0:
          uVar25 = uVar24;
          piVar17 = piVar26;
          piVar26 = (int *)*piVar17;
          if (piVar26 != (int *)0x0) {
            while( true ) {
              uVar24 = piVar26[1];
              if (uVar28 <= uVar24) {
                uVar24 = uVar24 - uVar28 * (uVar24 / uVar28);
              }
              if (uVar24 == uVar25) goto LAB_0c8d68c0;
              if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) break;
              *piVar17 = *piVar26;
              *piVar26 = **(int **)(*unaff_r4 + uVar24 * 4);
              **(undefined4 **)(*unaff_r4 + uVar24 * 4) = piVar26;
              piVar26 = (int *)*piVar17;
              if (piVar26 == (int *)0x0) goto LAB_0c8d6906;
            }
            *(int **)(*unaff_r4 + uVar24 * 4) = piVar17;
            goto LAB_0c8d68c0;
          }
        }
      }
LAB_0c8d6906:
      unaff_r5 = (int *)unaff_r4[1];
      goto LAB_0c8d6908;
    }
    piVar26 = (int *)FUN_0c14b6ec();
    if (param_3 < piVar26) {
LAB_0c8d7a14:
      param_3 = piVar26;
      if (piVar26 < unaff_r5) goto LAB_0c8d6856;
      goto LAB_0c8d6906;
    }
LAB_0c8d7200:
    if (param_3 != (int *)0x0) {
LAB_0c8d6856:
      cVar31 = (int)(param_3 + -0x10000000) < 0;
      if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
      goto LAB_0c8d685e;
    }
    iVar29 = *unaff_r4;
    *unaff_r4 = 0;
    if (iVar29 == 0) {
      unaff_r4[1] = 0;
      iVar29 = 0;
    }
    else {
      FUN_0c688864(iVar29,unaff_r4[1] << 2);
      iVar29 = *unaff_r4;
      unaff_r4[1] = 0;
    }
    unaff_r5 = (int *)0x0;
    in_lr = (char *)0xffffffff;
    param_3 = (int *)unaff_r8[1];
  }
  param_3 = (int *)((uint)param_3 & (uint)in_lr);
  unaff_r7[0xb] = 0;
  piVar26 = *(int **)(iVar29 + (int)param_3 * 4);
joined_r0x0c8d6930:
  if (piVar26 == (int *)0x0) goto LAB_0c8d723e;
  *unaff_r8 = *piVar26;
  *piVar26 = (int)unaff_r8;
  goto LAB_0c8d693e;
code_r0x0c8d6e1c:
  *piVar26 = *piVar21;
  *piVar21 = **(int **)(*unaff_r4 + (int)piVar22 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar22 * 4) = piVar21;
  piVar20 = (int *)*piVar26;
  goto joined_r0x0c8d6e0c;
LAB_0c8d723e:
  param_2 = 0x2013d3e8;
  *unaff_r8 = unaff_r4[2];
  param_4 = *unaff_r4;
  goto code_r0x0c8d7248;
LAB_0c8d433a:
  iVar29 = iVar29 + 8;
  if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x294) goto LAB_0c8d4348;
  goto LAB_0c8d42d4;
code_r0x0c8d57e4:
  *piVar17 = *piVar22;
  *piVar22 = **(int **)(*unaff_r4 + (int)piVar23 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar23 * 4) = piVar22;
  piVar21 = (int *)*piVar17;
  goto joined_r0x0c8d57d4;
LAB_0c8d4348:
  unaff_r7[6] = unaff_r7 + 0x294;
  goto LAB_0c8d434a;
code_r0x0c8d53de:
  *piVar26 = *piVar21;
  *piVar21 = *(int *)piRam2013d3cc[(int)piVar22];
  *(int **)piRam2013d3cc[(int)piVar22] = piVar21;
  piVar21 = (int *)*piVar26;
  goto joined_r0x0c8d53cc;
code_r0x0c8d4a98:
  *piVar17 = *piVar20;
  *piVar20 = *(int *)piRam2013d3b8[(int)piVar26];
  *(int **)piRam2013d3b8[(int)piVar26] = piVar20;
  piVar20 = (int *)*piVar17;
  goto joined_r0x0c8d4a86;
code_r0x0c8d4b2c:
  bVar1 = *(byte *)(piVar18 + 2);
  puVar27 = (undefined4 *)*unaff_r7;
  piVar26 = (int *)*piVar18;
  while( true ) {
    piVar17 = piVar26;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar18[4],piVar18[2] & 0xfffffffe);
      FUN_0c688864(piVar18,0x1c);
    }
    else {
      FUN_0c688864(piVar18,0x1c);
    }
    if (piVar17 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar17 + 2);
    piVar26 = (int *)*piVar17;
    piVar18 = piVar17;
  }
  goto LAB_0c8d4f84;
code_r0x0c8d5536:
  *piVar26 = *piVar21;
  *piVar21 = *(int *)piRam2013d3b8[(int)piVar22];
  *(int **)piRam2013d3b8[(int)piVar22] = piVar21;
  piVar21 = (int *)*piVar26;
  goto joined_r0x0c8d5524;
}


