// FUN_0c8d7c40 @ 0xc8d7c40  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8d7c40(undefined4 param_1,char *param_2,int *param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  int *piVar15;
  undefined1 uVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  uint uVar21;
  int *piVar22;
  uint uVar23;
  undefined4 *puVar24;
  uint unaff_r5;
  int *piVar25;
  int *unaff_r6;
  undefined4 *unaff_r7;
  char *pcVar26;
  int *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 uVar27;
  int *unaff_r11;
  int *in_r12;
  int *piVar28;
  int *piVar29;
  char cVar30;
  bool bVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 uVar35;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c8d7c40:
  uVar23 = unaff_r6[1] & (uint)param_2;
  if (uVar23 != unaff_r5) {
    if (piRam2013d408[uVar23] == 0) {
      piRam2013d408[uVar23] = (int)param_3;
    }
    else {
      *param_3 = *unaff_r6;
      *unaff_r6 = *(int *)piRam2013d408[uVar23];
      *(int **)piRam2013d408[uVar23] = unaff_r6;
      unaff_r6 = param_3;
      uVar23 = unaff_r5;
    }
  }
  piVar22 = (int *)*unaff_r6;
  param_3 = unaff_r6;
  unaff_r5 = uVar23;
joined_r0x0c8d7c3c:
  unaff_r6 = piVar22;
  piVar22 = piRam2013d40c;
  if (unaff_r6 != (int *)0x0) goto code_r0x0c8d7c40;
LAB_0c8d704c:
  pcVar26 = (char *)((int)piVar22 + -1);
  piVar15 = (int *)unaff_r11[1];
  uVar23 = (uint)pcVar26 & (uint)piVar22;
  piVar17 = piVar22;
LAB_0c8d705c:
  piVar22 = piRam2013d408;
  if (uVar23 == 0) goto LAB_0c8d734a;
  if (piVar17 <= piVar15) {
    piVar15 = (int *)((int)piVar15 - (int)piVar17 * ((uint)piVar15 / (uint)piVar17));
  }
  piVar22 = (int *)piRam2013d408[(int)piVar15];
  piVar25 = _FUN_0c8d74bc;
joined_r0x0c8d7074:
  _FUN_0c8d74bc = piVar25;
  if (piVar22 == (int *)0x0) {
    *unaff_r11 = piVar25[2];
    piVar25[2] = (int)unaff_r11;
    *(int **)(*piVar25 + (int)piVar15 * 4) = piVar25 + 2;
    if (*unaff_r11 != 0) {
      piVar22 = *(int **)(*unaff_r11 + 4);
      if (uVar23 == 0) {
        piVar22 = (int *)((uint)piVar22 & (uint)pcVar26);
      }
      else if (piVar17 <= piVar22) {
        piVar22 = (int *)((int)piVar22 - (int)piVar17 * ((uint)piVar22 / (uint)piVar17));
      }
      *(int **)(*_FUN_0c8d74bc + (int)piVar22 * 4) = unaff_r11;
    }
  }
  else {
    *unaff_r11 = *piVar22;
    *piVar22 = (int)unaff_r11;
  }
  uRam2013d414 = uRam2013d414 + 1;
  piVar22 = in_r12;
joined_r0x0c8d708e:
  unaff_r11 = unaff_r9;
  if (unaff_r11 == (int *)0x0) {
    uVar27 = unaff_r7[7];
    if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x514) goto LAB_0c8d3a30;
    goto LAB_0c8d3998;
  }
  in_r12 = piVar22 + 7;
  if (in_r12 != unaff_r7 + 0x51b) {
    unaff_r11[2] = *piVar22;
    unaff_r11[3] = piVar22[1];
    piVar25 = unaff_r11 + 2;
    unaff_r11[4] = piVar22[2];
    unaff_r7[0xb] = in_r12;
    FUN_0c15daf8(unaff_r11 + 5,piVar22 + 3);
    piVar15 = (int *)*piVar25;
    *(char *)(unaff_r11 + 8) = (char)piVar22[6];
    unaff_r9 = (int *)*unaff_r11;
    unaff_r11[1] = (int)piVar15;
    piVar17 = piRam2013d40c;
    if (piRam2013d40c != (int *)0x0) {
      pcVar26 = (char *)((int)piRam2013d40c + -1);
      uVar23 = (uint)piRam2013d40c & (uint)pcVar26;
      if (uVar23 == 0) {
        piVar20 = (int *)((uint)piVar15 & (uint)pcVar26);
        puVar24 = (undefined4 *)piRam2013d408[(int)piVar20];
      }
      else {
        piVar20 = piVar15;
        if (piRam2013d40c <= piVar15) {
          piVar20 = (int *)((int)piVar15 -
                           (int)piRam2013d40c * ((uint)piVar15 / (uint)piRam2013d40c));
        }
        puVar24 = (undefined4 *)piRam2013d408[(int)piVar20];
      }
      if ((puVar24 != (undefined4 *)0x0) && (piVar28 = (int *)*puVar24, piVar28 != (int *)0x0)) {
        piVar22 = in_r12;
        if (uVar23 != 0) {
          unaff_r7[8] = uVar23;
LAB_0c8d3924:
          piVar18 = (int *)piVar28[1];
          if (piVar15 != piVar18) {
            if (piVar17 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar17 * ((uint)piVar18 / (uint)piVar17));
            }
            if (piVar20 == piVar18) goto LAB_0c8d391c;
            goto FUN_0c8d7278;
          }
          if (*piVar25 != piVar28[2]) goto LAB_0c8d391c;
          goto joined_r0x0c8d708e;
        }
        do {
          if (piVar15 == (int *)piVar28[1]) {
            if (piVar28[2] == *piVar25) goto joined_r0x0c8d708e;
            piVar28 = (int *)*piVar28;
          }
          else {
            if (piVar20 != (int *)((uint)pcVar26 & (uint)piVar28[1])) goto LAB_0c8d727a;
            piVar28 = (int *)*piVar28;
          }
          if (piVar28 == (int *)0x0) goto LAB_0c8d727a;
        } while( true );
      }
      fVar34 = (float)(uRam2013d414 + 1);
      fVar32 = fRam2013d418;
      if (-1 < (int)((uint)((float)piRam2013d40c * fRam2013d418 < fVar34) << 0x1f))
      goto LAB_0c8d705c;
      goto LAB_0c8d72a4;
    }
    fVar32 = (float)FPRoundInt((float)(uRam2013d414 + 1) / fRam2013d418,0x20,1,0);
    piVar25 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
    if (piVar25 < (int *)0x2) {
      piVar22 = (int *)FUN_0c689664(8);
      if (piRam2013d408 != (int *)0x0) {
        piVar25 = (int *)0x2;
        piVar15 = piRam2013d408;
        piRam2013d408 = piVar22;
        goto LAB_0c8d6fa0;
      }
      piVar25 = (int *)0x2;
      piRam2013d408 = piVar22;
      *piVar22 = 0;
      piRam2013d40c = (int *)0x2;
      goto LAB_0c8d6fbc;
    }
    if (piVar25 == (int *)0x0) {
      piVar25 = (int *)0x1;
    }
    piVar20 = (int *)((int)piVar25 + -1);
    uVar23 = (uint)piVar20 & (uint)piVar25;
    goto joined_r0x0c8d6f84;
  }
  uVar27 = unaff_r7[7];
  bVar1 = *(byte *)(unaff_r11 + 5);
  piVar22 = (int *)*unaff_r11;
  while( true ) {
    piVar15 = piVar22;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
    }
    else {
      FUN_0c688864(unaff_r11,0x24);
    }
    if (piVar15 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar15 + 5);
    piVar22 = (int *)*piVar15;
    unaff_r11 = piVar15;
  }
  if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x514) goto LAB_0c8d3a30;
LAB_0c8d3998:
  unaff_r7[3] = uVar27;
  piVar22 = (int *)unaff_r7[0xb];
  do {
    in_r12 = piRam2013d40c;
    piVar17 = (int *)*piVar22;
    unaff_r7[0xb] = piVar22 + 7;
    if (in_r12 == (int *)0x0) {
      iVar19 = 0;
LAB_0c8d40e2:
      piVar25 = (int *)FUN_0c689664(0x24);
      piVar20 = piVar25 + 2;
      if (piVar20 != (int *)0x0) {
        piVar25[2] = *piVar22;
        piVar25[4] = piVar22[2];
        piVar25[3] = piVar22[1];
        if ((int)((uint)*(byte *)(piVar22 + 3) << 0x1f) < 0) {
          piVar15 = (int *)piVar22[4];
          unaff_r7[8] = piVar22[5];
          if (piVar15 < (int *)0xb) {
            *(char *)(piVar25 + 5) = (char)((int)piVar15 << 1);
            iVar5 = (int)piVar25 + 0x15;
          }
          else {
            cVar30 = (int)((int)piVar15 + 0x11) < 0;
            unaff_r7[1] = piVar20;
            if ((int *)0xffffffef < piVar15) goto LAB_0c8d8c1a;
            unaff_r7[2] = piVar15;
            unaff_r7[7] = (uint)(piVar15 + 4) & 0xfffffff0;
            iVar5 = FUN_0c689664((uint)(piVar15 + 4) & 0xfffffff0);
            uVar23 = unaff_r7[7];
            piVar20 = (int *)unaff_r7[1];
            piVar15 = (int *)unaff_r7[2];
            piVar20[4] = (int)piVar15;
            piVar20[5] = iVar5;
            piVar20[3] = uVar23 | 1;
          }
          unaff_r7[7] = piVar20;
          func_0x0ca00680(iVar5,unaff_r7[8],(char *)((int)piVar15 + 1));
          piVar20 = (int *)unaff_r7[7];
        }
        else {
          iVar5 = piVar22[4];
          iVar10 = piVar22[5];
          piVar25[5] = piVar22[3];
          piVar25[6] = iVar5;
          piVar25[7] = iVar10;
        }
        *(char *)(piVar20 + 6) = (char)piVar22[6];
      }
      fVar32 = fRam2013d418;
      fVar33 = (float)in_r12 * fRam2013d418;
      fVar34 = (float)(uRam2013d414 + 1);
      *piVar25 = 0;
      piVar25[1] = (int)piVar17;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
        piVar15 = piRam2013d408;
        if (in_r12 == (int *)0x0) {
          piVar15 = (int *)0x1;
          goto LAB_0c8d587c;
        }
LAB_0c8d4156:
        piVar17 = *(int **)((int)piVar15 + iVar19);
        if (piVar17 != (int *)0x0) goto LAB_0c8d4160;
LAB_0c8d5996:
        piVar17 = piVar25;
        *piVar25 = (int)piRam2013d410;
        piRam2013d410 = piVar17;
        pcVar26 = (char *)((int)piVar15 + iVar19);
        pcVar26[0] = '\x10';
        pcVar26[1] = -0x2c;
        pcVar26[2] = '\x13';
        pcVar26[3] = ' ';
        if (*piVar25 != 0) {
          piVar15 = *(int **)(*piVar25 + 4);
          if (((uint)in_r12 & (uint)((int)in_r12 + -1)) == 0) {
            piVar15 = (int *)((uint)piVar15 & (uint)((int)in_r12 + -1));
          }
          else if (in_r12 <= piVar15) {
            piVar15 = (int *)((int)piVar15 - (int)in_r12 * ((uint)piVar15 / (uint)in_r12));
          }
          piRam2013d408[(int)piVar15] = (int)piVar25;
        }
      }
      else {
        piVar15 = (int *)((int)in_r12 * 2);
        if (in_r12 < (int *)0x3) {
          piVar15 = (int *)((int)piVar15 + 1);
        }
        else if (((uint)((int)in_r12 + -1) & (uint)in_r12) != 0) {
          piVar15 = (int *)((int)piVar15 + 1);
        }
LAB_0c8d587c:
        fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
        piVar28 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (piVar28 < piVar15) {
          piVar28 = piVar15;
        }
        if (piVar28 == (int *)0x1) {
          if (piRam2013d40c < (int *)0x2) {
            piVar15 = (int *)FUN_0c689664(8);
            if (piRam2013d408 != (int *)0x0) {
              piVar28 = (int *)0x2;
              piVar20 = piRam2013d408;
              piRam2013d408 = piVar15;
LAB_0c8d58c8:
              FUN_0c688864(piVar20,(int)piRam2013d40c << 2);
              goto LAB_0c8d58d4;
            }
            piRam2013d408 = piVar15;
            *piVar15 = 0;
            piVar28 = (int *)0x2;
            piRam2013d40c = (int *)0x2;
LAB_0c8d58e4:
            iVar19 = 4;
            do {
              pcVar26 = (char *)((int)piRam2013d408 + iVar19);
              pcVar26[0] = '\0';
              piVar15 = piRam2013d410;
              pcVar26[1] = '\0';
              pcVar26[2] = '\0';
              pcVar26[3] = '\0';
              iVar19 = iVar19 + 4;
            } while (iVar19 != (int)piVar28 * 4);
            if (piRam2013d410 != (int *)0x0) {
              pcVar26 = (char *)((int)piVar28 + -1);
              piVar20 = (int *)piRam2013d410[1];
              if (((uint)pcVar26 & (uint)piVar28) == 0) goto LAB_0c8d6490;
              if (piVar28 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)piVar28 * ((uint)piVar20 / (uint)piVar28));
              }
              piRam2013d408[(int)piVar20] = 0x2013d410;
              piVar18 = (int *)*piVar15;
              do {
                while( true ) {
                  uVar27 = piVar18;
                  if ((int *)uVar27 == (int *)0x0) goto LAB_0c8d5972;
                  piVar6 = *(int **)(uVar27 + 4);
                  if (piVar28 <= piVar6) {
                    piVar6 = (int *)((int)piVar6 - (int)piVar28 * ((uint)piVar6 / (uint)piVar28));
                  }
                  if (piVar6 != piVar20) break;
LAB_0c8d5966:
                  piVar18 = *(int **)uVar27;
                  piVar20 = piVar6;
                  piVar15 = (int *)uVar27;
                }
                if (*(int *)((int)piRam2013d408 + (int)piVar6 * 4) == 0) {
                  *(int **)((int)piRam2013d408 + (int)piVar6 * 4) = piVar15;
                  goto LAB_0c8d5966;
                }
                *piVar15 = *(int *)uVar27;
                *(int *)uVar27 = *(int *)piRam2013d408[(int)piVar6];
                *(undefined4 *)piRam2013d408[(int)piVar6] = uVar27;
                piVar18 = (int *)*piVar15;
              } while( true );
            }
          }
          else {
            piVar28 = (int *)0x2;
LAB_0c8d5e06:
            piVar20 = piVar28;
            in_r12 = piRam2013d40c;
            piVar15 = (int *)0x2013d408;
            if (piVar20 < piRam2013d40c) {
              fVar32 = (float)FPRoundInt((float)uRam2013d414 / fRam2013d418,0x20,1,0);
              piVar28 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
              unaff_r7[8] = uRam2013d414;
              if ((in_r12 < (int *)0x3) || (((uint)((int)in_r12 + -1) & (uint)in_r12) != 0)) {
                piVar28 = (int *)FUN_0c14b6ec();
                if (piVar20 < piVar28) {
LAB_0c8d5f38:
                  piVar20 = piVar28;
                  if (in_r12 <= piVar28) goto LAB_0c8d5972;
                }
                else {
LAB_0c8d66d4:
                  piVar28 = piRam2013d408;
                  if (piVar20 == (int *)0x0) {
                    if (piRam2013d408 == (int *)0x0) {
                      piVar15 = (int *)0x0;
                      piRam2013d408 = piVar20;
                    }
                    else {
                      piRam2013d408 = piVar20;
                      FUN_0c688864(piVar28,(int)piRam2013d40c << 2);
                      piVar15 = piRam2013d408;
                    }
                    in_r12 = (int *)0x0;
                    iVar19 = (int)piVar17 << 2;
                    piRam2013d40c = (int *)0x0;
                    goto LAB_0c8d4156;
                  }
                }
LAB_0c8d5e52:
                cVar30 = (int)(piVar20 + -0x10000000) < 0;
                if ((int *)0x3fffffff < piVar20) goto LAB_0c8d8c1a;
              }
              else {
                if ((int *)0x1 < piVar28) {
                  piVar15 = (int *)(0x20 - LZCOUNT((char *)((int)piVar28 + -1)));
                  piVar28 = (int *)(1 << ((uint)piVar15 & 0xff));
                  if (piVar20 < piVar28) goto LAB_0c8d5f38;
                  goto LAB_0c8d5e52;
                }
                if (piVar28 < piVar20 || (int)piVar28 - (int)piVar20 == 0) goto LAB_0c8d66d4;
                piVar20 = (int *)0x1;
              }
              unaff_r7[8] = piVar20;
              piVar28 = (int *)FUN_0c689664((int)piVar20 * 4);
              piVar15 = piRam2013d408;
              piVar18 = (int *)unaff_r7[8];
              bVar31 = piRam2013d408 != (int *)0x0;
              piRam2013d408 = piVar28;
              if (bVar31) {
                unaff_r7[8] = piVar18;
                FUN_0c688864(piVar15,(int)piRam2013d40c << 2);
                piVar18 = (int *)unaff_r7[8];
              }
              piRam2013d40c = piVar18;
              *piRam2013d408 = 0;
              if (piVar18 == (int *)0x1) {
                if (piRam2013d410 != (int *)0x0) {
                  pcVar26 = (char *)0x0;
                  piVar15 = (int *)piRam2013d410[1];
LAB_0c8d891a:
                  piVar20 = piRam2013d410;
                  piRam2013d408[(uint)pcVar26 & (uint)piVar15] = 0x2013d410;
                  uVar23 = (uint)pcVar26 & (uint)piVar15;
                  piVar15 = (int *)*piVar20;
                  while (piVar28 = piVar15, piVar28 != (int *)0x0) {
                    uVar21 = (uint)pcVar26 & piVar28[1];
                    if (uVar21 != uVar23) {
                      if (piRam2013d408[uVar21] == 0) {
                        piRam2013d408[uVar21] = (int)piVar20;
                      }
                      else {
                        *piVar20 = *piVar28;
                        *piVar28 = *(int *)piRam2013d408[uVar21];
                        *(int **)piRam2013d408[uVar21] = piVar28;
                        piVar28 = piVar20;
                        uVar21 = uVar23;
                      }
                    }
                    uVar23 = uVar21;
                    piVar20 = piVar28;
                    piVar15 = (int *)*piVar28;
                  }
                }
              }
              else {
                iVar19 = 4;
                do {
                  pcVar26 = (char *)((int)piRam2013d408 + iVar19);
                  pcVar26[0] = '\0';
                  piVar28 = piRam2013d410;
                  pcVar26[1] = '\0';
                  pcVar26[2] = '\0';
                  pcVar26[3] = '\0';
                  iVar19 = iVar19 + 4;
                } while ((int)piVar20 * 4 - iVar19 != 0);
                if (piRam2013d410 != (int *)0x0) {
                  pcVar26 = (char *)((int)piVar18 + -1);
                  piVar15 = (int *)piRam2013d410[1];
                  if (((uint)pcVar26 & (uint)piVar18) == 0) goto LAB_0c8d891a;
                  if (piVar18 <= piVar15) {
                    piVar15 = (int *)((int)piVar15 - (int)piVar18 * ((uint)piVar15 / (uint)piVar18))
                    ;
                  }
                  piRam2013d408[(int)piVar15] = 0x2013d410;
LAB_0c8d5ed0:
                  piVar6 = piVar15;
                  piVar20 = piVar28;
                  piVar28 = (int *)*piVar20;
                  if (piVar28 != (int *)0x0) {
                    while( true ) {
                      piVar15 = (int *)piVar28[1];
                      if (piVar18 <= piVar15) {
                        piVar15 = (int *)((int)piVar15 -
                                         (int)piVar18 * ((uint)piVar15 / (uint)piVar18));
                      }
                      if (piVar15 == piVar6) goto LAB_0c8d5ed0;
                      if (piRam2013d408[(int)piVar15] == 0) break;
                      *piVar20 = *piVar28;
                      *piVar28 = *(int *)piRam2013d408[(int)piVar15];
                      *(int **)piRam2013d408[(int)piVar15] = piVar28;
                      piVar28 = (int *)*piVar20;
                      if (piVar28 == (int *)0x0) goto LAB_0c8d5972;
                    }
                    piRam2013d408[(int)piVar15] = (int)piVar20;
                    goto LAB_0c8d5ed0;
                  }
                }
              }
            }
          }
        }
        else {
          piVar20 = (int *)((int)piVar28 + -1);
          if (((uint)piVar20 & (uint)piVar28) != 0) {
            piVar28 = (int *)FUN_0c14b6ec(piVar28);
          }
          piVar15 = (int *)0x2013d408;
          if (piVar28 <= piRam2013d40c) goto LAB_0c8d5e06;
          cVar30 = (int)(piVar28 + -0x10000000) < 0;
          in_r12 = piRam2013d40c;
          if ((int *)0x3fffffff < piVar28) goto LAB_0c8d8c1a;
          piVar15 = (int *)FUN_0c689664((int)piVar28 << 2);
          bVar31 = piRam2013d408 != (int *)0x0;
          piVar20 = piRam2013d408;
          piRam2013d408 = piVar15;
          if (bVar31) goto LAB_0c8d58c8;
LAB_0c8d58d4:
          piRam2013d40c = piVar28;
          *piRam2013d408 = 0;
          if (piVar28 != (int *)0x1) goto LAB_0c8d58e4;
          if (piRam2013d410 != (int *)0x0) {
            pcVar26 = (char *)0x0;
            piVar20 = (int *)piRam2013d410[1];
LAB_0c8d6490:
            piVar15 = piRam2013d410;
            piRam2013d408[(uint)piVar20 & (uint)pcVar26] = 0x2013d410;
            uVar23 = (uint)piVar20 & (uint)pcVar26;
            piVar20 = (int *)*piVar15;
            while (piVar28 = piVar20, piVar28 != (int *)0x0) {
              while (uVar21 = piVar28[1] & (uint)pcVar26, uVar21 != uVar23) {
                if (piRam2013d408[uVar21] == 0) {
                  piRam2013d408[uVar21] = (int)piVar15;
                  break;
                }
                *piVar15 = *piVar28;
                *piVar28 = *(int *)piRam2013d408[uVar21];
                *(int **)piRam2013d408[uVar21] = piVar28;
                piVar28 = (int *)*piVar15;
                if (piVar28 == (int *)0x0) goto LAB_0c8d5972;
              }
              uVar23 = uVar21;
              piVar15 = piVar28;
              piVar20 = (int *)*piVar28;
            }
          }
        }
LAB_0c8d5972:
        in_r12 = piRam2013d40c;
        piVar15 = piRam2013d408;
        if (((uint)((int)piRam2013d40c + -1) & (uint)piRam2013d40c) == 0) {
          piVar17 = (int *)((uint)piVar17 & (uint)((int)piRam2013d40c + -1));
LAB_0c8d5a34:
          iVar19 = (int)piVar17 << 2;
          goto LAB_0c8d4156;
        }
        if (piVar17 < piRam2013d40c) goto LAB_0c8d5a34;
        iVar5 = (int)piVar17 - (int)piRam2013d40c * ((uint)piVar17 / (uint)piRam2013d40c);
        iVar19 = iVar5 * 4;
        piVar17 = (int *)piRam2013d408[iVar5];
        if (piVar17 == (int *)0x0) goto LAB_0c8d5996;
LAB_0c8d4160:
        *piVar25 = *piVar17;
        *piVar17 = (int)piVar25;
      }
      uRam2013d414 = uRam2013d414 + 1;
    }
    else {
      pcVar26 = (char *)((int)in_r12 + -1);
      if (((uint)in_r12 & (uint)pcVar26) == 0) {
        piVar15 = (int *)((uint)piVar17 & (uint)pcVar26);
      }
      else {
        piVar15 = piVar17;
        if (in_r12 <= piVar17) {
          piVar15 = (int *)((int)piVar17 - (int)in_r12 * ((uint)piVar17 / (uint)in_r12));
        }
      }
      iVar19 = (int)piVar15 << 2;
      if (((int *)piRam2013d408[(int)piVar15] == (int *)0x0) ||
         (piVar25 = *(int **)piRam2013d408[(int)piVar15], piVar25 == (int *)0x0)) goto LAB_0c8d40e2;
      if (((uint)in_r12 & (uint)pcVar26) == 0) {
        do {
          while (piVar17 != (int *)piVar25[1]) {
            if ((piVar15 != (int *)((uint)piVar25[1] & (uint)pcVar26)) ||
               (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0)) goto LAB_0c8d40e2;
          }
          if (piVar17 == (int *)piVar25[2]) goto LAB_0c8d3a1c;
          piVar25 = (int *)*piVar25;
        } while (piVar25 != (int *)0x0);
        goto LAB_0c8d40e2;
      }
      while (piVar20 = (int *)piVar25[1], piVar17 != piVar20) {
        if (piVar20 < in_r12) {
          if (piVar15 == piVar20) goto LAB_0c8d3a08;
          goto LAB_0c8d40e2;
        }
        if (piVar15 != (int *)((int)piVar20 - (int)in_r12 * ((uint)piVar20 / (uint)in_r12)))
        goto LAB_0c8d40e2;
LAB_0c8d3a08:
        piVar25 = (int *)*piVar25;
        if (piVar25 == (int *)0x0) goto LAB_0c8d40e2;
      }
      if (piVar17 != (int *)piVar25[2]) goto LAB_0c8d3a08;
    }
LAB_0c8d3a1c:
    piVar22 = piVar22 + 7;
  } while ((undefined4 *)unaff_r7[0xb] != unaff_r7 + 0x514);
  uVar27 = unaff_r7[3];
LAB_0c8d3a30:
  bVar1 = *(byte *)(unaff_r7 + 0x510);
  puVar24 = unaff_r7 + 0x50d;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar24[5],puVar24[3] & 0xfffffffe);
    }
    if (unaff_r10 == puVar24) break;
    bVar1 = *(byte *)(puVar24 + -4);
    puVar24 = puVar24 + -7;
  }
  FUN_0c688864(uVar27,0x20);
  FUN_0c688864(unaff_r7[6],0x20);
  FUN_0c688864(unaff_r7[4],0x10);
  FUN_0c688864(unaff_r7[5],0x10);
  FUN_0c688864(unaff_r7[9],0x10);
  FUN_0c688864(unaff_r7[10],0x10);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x162) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x164],unaff_r7[0x162] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x15c) << 0x1f) < 0) goto LAB_0c8d7ece;
LAB_0c8d3aa6:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x156) << 0x1f)) goto LAB_0c8d3ab0;
LAB_0c8d7ee8:
    FUN_0c688864(unaff_r7[0x158],unaff_r7[0x156] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x150) << 0x1f) < 0) goto LAB_0c8d7f02;
LAB_0c8d3aba:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x14a) << 0x1f)) goto LAB_0c8d3ac4;
LAB_0c8d7f1c:
    FUN_0c688864(unaff_r7[0x14c],unaff_r7[0x14a] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f) < 0) goto LAB_0c8d7f36;
LAB_0c8d3ace:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x144) << 0x1f)) goto LAB_0c8d3ad8;
LAB_0c8d7f50:
    FUN_0c688864(unaff_r7[0x146],unaff_r7[0x144] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4f) << 0x1f) < 0) goto LAB_0c8d7f6a;
LAB_0c8d3ae2:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x13e) << 0x1f)) goto LAB_0c8d3aec;
LAB_0c8d7f84:
    FUN_0c688864(unaff_r7[0x140],unaff_r7[0x13e] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) goto LAB_0c8d7f9e;
LAB_0c8d3af6:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x138) << 0x1f)) goto LAB_0c8d3b00;
LAB_0c8d7fb8:
    FUN_0c688864(unaff_r7[0x13a],unaff_r7[0x138] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) goto LAB_0c8d7fd2;
LAB_0c8d3b0a:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x132) << 0x1f)) goto LAB_0c8d3b14;
LAB_0c8d7fec:
    FUN_0c688864(unaff_r7[0x134],unaff_r7[0x132] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x46) << 0x1f) < 0) goto LAB_0c8d8006;
LAB_0c8d3b1e:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 300) << 0x1f)) goto LAB_0c8d3b28;
LAB_0c8d8020:
    FUN_0c688864(unaff_r7[0x12e],unaff_r7[300] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x43) << 0x1f) < 0) goto LAB_0c8d803a;
LAB_0c8d3b32:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x126) << 0x1f)) goto LAB_0c8d3b3c;
LAB_0c8d8054:
    FUN_0c688864(unaff_r7[0x128],unaff_r7[0x126] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) goto LAB_0c8d806e;
LAB_0c8d3b46:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x120) << 0x1f)) goto LAB_0c8d3b50;
LAB_0c8d8088:
    FUN_0c688864(unaff_r7[0x122],unaff_r7[0x120] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3d) << 0x1f) < 0) goto LAB_0c8d80a2;
LAB_0c8d3b5a:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x11a) << 0x1f)) goto LAB_0c8d3b64;
LAB_0c8d80bc:
    FUN_0c688864(unaff_r7[0x11c],unaff_r7[0x11a] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f) < 0) goto LAB_0c8d80d6;
LAB_0c8d3b6e:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f)) goto LAB_0c8d3b78;
LAB_0c8d80f0:
    FUN_0c688864(unaff_r7[0x116],unaff_r7[0x114] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x37) << 0x1f) < 0) goto LAB_0c8d810a;
LAB_0c8d3b82:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x10e) << 0x1f)) goto LAB_0c8d3b8c;
LAB_0c8d8124:
    FUN_0c688864(unaff_r7[0x110],unaff_r7[0x10e] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) goto LAB_0c8d813e;
LAB_0c8d3b96:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x108) << 0x1f)) goto LAB_0c8d3ba0;
LAB_0c8d8158:
    FUN_0c688864(unaff_r7[0x10a],unaff_r7[0x108] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x31) << 0x1f) < 0) goto LAB_0c8d8172;
LAB_0c8d3baa:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x102) << 0x1f)) goto LAB_0c8d3bb4;
LAB_0c8d818c:
    FUN_0c688864(unaff_r7[0x104],unaff_r7[0x102] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) goto LAB_0c8d81a6;
LAB_0c8d3bbe:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xfc) << 0x1f)) goto LAB_0c8d3bc8;
LAB_0c8d81c0:
    FUN_0c688864(unaff_r7[0xfe],unaff_r7[0xfc] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2b) << 0x1f) < 0) goto LAB_0c8d81da;
LAB_0c8d3bd2:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf6) << 0x1f)) goto FUN_0c8d3bdc;
FUN_0c8d81f4:
    FUN_0c688864(unaff_r7[0xf8],unaff_r7[0xf6] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) goto LAB_0c8d820e;
LAB_0c8d3be6:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f)) goto LAB_0c8d3bf0;
LAB_0c8d8228:
    FUN_0c688864(unaff_r7[0xf2],unaff_r7[0xf0] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x25) << 0x1f) < 0) goto LAB_0c8d8242;
LAB_0c8d3bfa:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xea) << 0x1f)) goto LAB_0c8d3c04;
LAB_0c8d825c:
    FUN_0c688864(unaff_r7[0xec],unaff_r7[0xea] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x22) << 0x1f) < 0) goto LAB_0c8d8276;
LAB_0c8d3c0e:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xe4) << 0x1f)) goto LAB_0c8d3c18;
LAB_0c8d8290:
    FUN_0c688864(unaff_r7[0xe6],unaff_r7[0xe4] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1f) << 0x1f) < 0) goto LAB_0c8d82aa;
LAB_0c8d3c22:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xde) << 0x1f)) goto LAB_0c8d3c2c;
LAB_0c8d82c2:
    FUN_0c688864(unaff_r7[0xe0],unaff_r7[0xde] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) goto LAB_0c8d82dc;
LAB_0c8d3c36:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xd8) << 0x1f)) goto LAB_0c8d3c40;
LAB_0c8d82f2:
    FUN_0c688864(unaff_r7[0xda],unaff_r7[0xd8] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x19) << 0x1f) < 0) goto LAB_0c8d830c;
LAB_0c8d3c4a:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xd2) << 0x1f)) goto LAB_0c8d3c54;
LAB_0c8d8322:
    FUN_0c688864(unaff_r7[0xd4],unaff_r7[0xd2] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) goto LAB_0c8d833c;
LAB_0c8d3c5e:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xcc) << 0x1f)) goto LAB_0c8d3c68;
LAB_0c8d8352:
    FUN_0c688864(unaff_r7[0xce],unaff_r7[0xcc] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x13) << 0x1f) < 0) goto LAB_0c8d836c;
LAB_0c8d3c72:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xc6) << 0x1f)) goto LAB_0c8d3c7c;
LAB_0c8d8382:
    FUN_0c688864(unaff_r7[200],unaff_r7[0xc6] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) goto LAB_0c8d839c;
LAB_0c8d3c86:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xc0) << 0x1f)) goto LAB_0c8d3c90;
LAB_0c8d83b2:
    FUN_0c688864(unaff_r7[0xc2],unaff_r7[0xc0] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xd);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x15c) << 0x1f)) goto LAB_0c8d3aa6;
LAB_0c8d7ece:
    FUN_0c688864(unaff_r7[0x15e],unaff_r7[0x15c] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x156) << 0x1f) < 0) goto LAB_0c8d7ee8;
LAB_0c8d3ab0:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x150) << 0x1f)) goto LAB_0c8d3aba;
LAB_0c8d7f02:
    FUN_0c688864(unaff_r7[0x152],unaff_r7[0x150] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x14a) << 0x1f) < 0) goto LAB_0c8d7f1c;
LAB_0c8d3ac4:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f)) goto LAB_0c8d3ace;
LAB_0c8d7f36:
    FUN_0c688864(unaff_r7[0x54],unaff_r7[0x52] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x144) << 0x1f) < 0) goto LAB_0c8d7f50;
LAB_0c8d3ad8:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x4f) << 0x1f)) goto LAB_0c8d3ae2;
LAB_0c8d7f6a:
    FUN_0c688864(unaff_r7[0x51],unaff_r7[0x4f] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x13e) << 0x1f) < 0) goto LAB_0c8d7f84;
LAB_0c8d3aec:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f)) goto LAB_0c8d3af6;
LAB_0c8d7f9e:
    FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x138) << 0x1f) < 0) goto LAB_0c8d7fb8;
LAB_0c8d3b00:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f)) goto LAB_0c8d3b0a;
LAB_0c8d7fd2:
    FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x132) << 0x1f) < 0) goto LAB_0c8d7fec;
LAB_0c8d3b14:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x46) << 0x1f)) goto LAB_0c8d3b1e;
LAB_0c8d8006:
    FUN_0c688864(unaff_r7[0x48],unaff_r7[0x46] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 300) << 0x1f) < 0) goto LAB_0c8d8020;
LAB_0c8d3b28:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x43) << 0x1f)) goto LAB_0c8d3b32;
LAB_0c8d803a:
    FUN_0c688864(unaff_r7[0x45],unaff_r7[0x43] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x126) << 0x1f) < 0) goto LAB_0c8d8054;
LAB_0c8d3b3c:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f)) goto LAB_0c8d3b46;
LAB_0c8d806e:
    FUN_0c688864(unaff_r7[0x42],unaff_r7[0x40] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x120) << 0x1f) < 0) goto LAB_0c8d8088;
LAB_0c8d3b50:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3d) << 0x1f)) goto LAB_0c8d3b5a;
LAB_0c8d80a2:
    FUN_0c688864(unaff_r7[0x3f],unaff_r7[0x3d] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x11a) << 0x1f) < 0) goto LAB_0c8d80bc;
LAB_0c8d3b64:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f)) goto LAB_0c8d3b6e;
LAB_0c8d80d6:
    FUN_0c688864(unaff_r7[0x3c],unaff_r7[0x3a] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f) < 0) goto LAB_0c8d80f0;
LAB_0c8d3b78:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x37) << 0x1f)) goto LAB_0c8d3b82;
LAB_0c8d810a:
    FUN_0c688864(unaff_r7[0x39],unaff_r7[0x37] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x10e) << 0x1f) < 0) goto LAB_0c8d8124;
LAB_0c8d3b8c:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f)) goto LAB_0c8d3b96;
LAB_0c8d813e:
    FUN_0c688864(unaff_r7[0x36],unaff_r7[0x34] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x108) << 0x1f) < 0) goto LAB_0c8d8158;
LAB_0c8d3ba0:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x31) << 0x1f)) goto LAB_0c8d3baa;
LAB_0c8d8172:
    FUN_0c688864(unaff_r7[0x33],unaff_r7[0x31] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x102) << 0x1f) < 0) goto LAB_0c8d818c;
LAB_0c8d3bb4:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f)) goto LAB_0c8d3bbe;
LAB_0c8d81a6:
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xfc) << 0x1f) < 0) goto LAB_0c8d81c0;
LAB_0c8d3bc8:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2b) << 0x1f)) goto LAB_0c8d3bd2;
LAB_0c8d81da:
    FUN_0c688864(unaff_r7[0x2d],unaff_r7[0x2b] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xf6) << 0x1f) < 0) goto FUN_0c8d81f4;
FUN_0c8d3bdc:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f)) goto LAB_0c8d3be6;
LAB_0c8d820e:
    FUN_0c688864(unaff_r7[0x2a],unaff_r7[0x28] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f) < 0) goto LAB_0c8d8228;
LAB_0c8d3bf0:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x25) << 0x1f)) goto LAB_0c8d3bfa;
LAB_0c8d8242:
    FUN_0c688864(unaff_r7[0x27],unaff_r7[0x25] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xea) << 0x1f) < 0) goto LAB_0c8d825c;
LAB_0c8d3c04:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x22) << 0x1f)) goto LAB_0c8d3c0e;
LAB_0c8d8276:
    FUN_0c688864(unaff_r7[0x24],unaff_r7[0x22] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xe4) << 0x1f) < 0) goto LAB_0c8d8290;
LAB_0c8d3c18:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x1f) << 0x1f)) goto LAB_0c8d3c22;
LAB_0c8d82aa:
    FUN_0c688864(unaff_r7[0x21],unaff_r7[0x1f] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xde) << 0x1f) < 0) goto LAB_0c8d82c2;
LAB_0c8d3c2c:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c8d3c36;
LAB_0c8d82dc:
    FUN_0c688864(unaff_r7[0x1e],unaff_r7[0x1c] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xd8) << 0x1f) < 0) goto LAB_0c8d82f2;
LAB_0c8d3c40:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x19) << 0x1f)) goto LAB_0c8d3c4a;
LAB_0c8d830c:
    FUN_0c688864(unaff_r7[0x1b],unaff_r7[0x19] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xd2) << 0x1f) < 0) goto LAB_0c8d8322;
LAB_0c8d3c54:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f)) goto LAB_0c8d3c5e;
LAB_0c8d833c:
    FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xcc) << 0x1f) < 0) goto LAB_0c8d8352;
LAB_0c8d3c68:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x13) << 0x1f)) goto LAB_0c8d3c72;
LAB_0c8d836c:
    FUN_0c688864(unaff_r7[0x15],unaff_r7[0x13] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xc6) << 0x1f) < 0) goto LAB_0c8d8382;
LAB_0c8d3c7c:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f)) goto LAB_0c8d3c86;
LAB_0c8d839c:
    FUN_0c688864(unaff_r7[0x12],unaff_r7[0x10] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xc0) << 0x1f) < 0) goto LAB_0c8d83b2;
LAB_0c8d3c90:
    bVar1 = *(byte *)(unaff_r7 + 0xd);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xf],unaff_r7[0xd] & 0xfffffffe);
  }
  unaff_r7[0x2c1] = 0xd6;
  unaff_r7[0x2c8] = 0x10b;
  unaff_r7[0x2cf] = 0xc1;
  unaff_r7[0x2d6] = 0xc4;
  unaff_r7[0x2dd] = 0x105;
  unaff_r7[0x2e4] = 0xf3;
  piVar17 = (int *)0x0;
  unaff_r7[0x2c2] = &UNK_0c985f85;
  unaff_r7[0x2c3] = &UNK_0c9844a9;
  unaff_r7[0x2c9] = &UNK_0c985f91;
  unaff_r7[0x2ca] = &UNK_0c9844c1;
  unaff_r7[0x2d0] = &UNK_0c985f9d;
  unaff_r7[0x2eb] = 0xfe;
  unaff_r7[0x2d1] = &UNK_0c9844d9;
  unaff_r7[0x2d7] = &UNK_0c987915;
  *(undefined1 *)(unaff_r7 + 0x2e3) = 2;
  unaff_r7[0x2d8] = &UNK_0c99a095;
  unaff_r7[0x2ec] = &UNK_0c98763d;
  unaff_r7[0x2de] = &UNK_0c988065;
  unaff_r7[0x2c4] = 0;
  unaff_r7[0x2df] = &UNK_0c986275;
  *(undefined1 *)(unaff_r7 + 0x2c7) = 0;
  unaff_r7[0x2e5] = &UNK_0c9875f1;
  unaff_r7[0x2cb] = 0;
  *(undefined1 *)(unaff_r7 + 0x2ce) = 0;
  unaff_r7[0x2d2] = 0;
  *(undefined1 *)(unaff_r7 + 0x2d5) = 0;
  unaff_r7[0x2d9] = 0;
  *(undefined1 *)(unaff_r7 + 0x2dc) = 0;
  unaff_r7[0x2e0] = 0;
  unaff_r7[0x2e7] = 0;
  *(undefined1 *)(unaff_r7 + 0x2ea) = 0;
  unaff_r7[0x2e6] = &UNK_0c9844f5;
  unaff_r7[0x2ed] = &UNK_0c99b235;
  *(undefined1 *)(unaff_r7 + 0x2ff) = 2;
  uVar16 = uRam2cb96a94;
  unaff_r7[0x2f4] = &UNK_0c99b235;
  *(undefined1 *)((int)unaff_r7 + 0x2a9) = uVar16;
  uVar27 = uRam2cb96a90;
  unaff_r7[0x2fa] = &UNK_0c987ec1;
  unaff_r7[0x2fb] = &UNK_0c987805;
  unaff_r7[0xa9] = 10;
  unaff_r7[0x301] = &UNK_0c9878e9;
  unaff_r7[0x2f3] = &UNK_0c98763d;
  *(undefined1 *)((int)unaff_r7 + 0x2aa) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2a5) = uVar27;
  unaff_r7[0x302] = &UNK_0c986299;
  piVar15 = (int *)unaff_r7[0xab];
  unaff_r7[0x303] = unaff_r7[0xa9];
  unaff_r7[0x304] = unaff_r7[0xaa];
  unaff_r7[0x305] = piVar15;
  unaff_r7[0x282] = unaff_r7[0xa9];
  unaff_r7[0x283] = unaff_r7[0xaa];
  unaff_r7[0x284] = piVar15;
  piVar22 = piRam2013d3f8;
  unaff_r7[0x2f2] = 0xbe;
  unaff_r7[0x2f9] = 0xb9;
  unaff_r7[0x300] = 0x10c;
  unaff_r7[0x2ee] = 0;
  *(undefined1 *)(unaff_r7 + 0x2f1) = 0;
  unaff_r7[0x2f5] = 0;
  *(undefined1 *)(unaff_r7 + 0x2f8) = 0;
  unaff_r7[0x2fc] = 0;
  *(undefined1 *)(unaff_r7 + 0x306) = 0;
  if (piVar22 == (int *)0x0) {
LAB_0c8d4174:
    unaff_r7[10] = unaff_r7 + 0x2c1;
LAB_0c8d417a:
    in_r12 = piRam2013d3f8;
    puVar24 = (undefined4 *)unaff_r7[10] + 7;
    unaff_r7[0xb] = puVar24;
    piVar17 = *(int **)unaff_r7[10];
    do {
      piVar22 = in_r12;
      if (in_r12 == (int *)0x0) {
LAB_0c8d41f4:
        piVar25 = (int *)FUN_0c689664(0x24);
        piVar20 = piVar25 + 2;
        if (piVar20 != (int *)0x0) {
          piVar25[2] = puVar24[-7];
          piVar25[4] = puVar24[-5];
          piVar25[3] = puVar24[-6];
          if ((int)((uint)*(byte *)(puVar24 + -4) << 0x1f) < 0) {
            piVar15 = (int *)puVar24[-3];
            unaff_r7[10] = puVar24[-2];
            if (piVar15 < (int *)0xb) {
              *(char *)(piVar25 + 5) = (char)((int)piVar15 << 1);
              pcVar26 = (char *)((int)piVar25 + 0x15);
            }
            else {
              cVar30 = (int)((int)piVar15 + 0x11) < 0;
              unaff_r7[7] = piVar20;
              if ((int *)0xffffffef < piVar15) goto LAB_0c8d8c1a;
              unaff_r7[8] = piVar15;
              unaff_r7[9] = (uint)(piVar15 + 4) & 0xfffffff0;
              pcVar26 = (char *)FUN_0c689664((uint)(piVar15 + 4) & 0xfffffff0);
              uVar23 = unaff_r7[9];
              piVar20 = (int *)unaff_r7[7];
              piVar15 = (int *)unaff_r7[8];
              piVar20[4] = (int)piVar15;
              piVar20[5] = (int)pcVar26;
              piVar20[3] = uVar23 | 1;
            }
            unaff_r7[9] = piVar20;
            func_0x0ca00680(pcVar26,unaff_r7[10],(char *)((int)piVar15 + 1));
            piVar20 = (int *)unaff_r7[9];
          }
          else {
            iVar19 = puVar24[-3];
            iVar5 = puVar24[-2];
            piVar25[5] = puVar24[-4];
            piVar25[6] = iVar19;
            piVar25[7] = iVar5;
          }
          piVar15 = (int *)(uint)*(byte *)(puVar24 + -1);
          *(byte *)(piVar20 + 6) = *(byte *)(puVar24 + -1);
        }
        *piVar25 = 0;
        fVar32 = fRam2013d404;
        fVar34 = (float)(uRam2013d400 + 1);
        fVar33 = (float)in_r12 * fRam2013d404;
        piVar25[1] = (int)piVar17;
        if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
          piVar28 = piRam2013d3f4;
          if (in_r12 == (int *)0x0) {
            piVar22 = (int *)0x1;
            goto LAB_0c8d55d8;
          }
LAB_0c8d426c:
          puVar9 = *(undefined4 **)((int)piVar28 + (int)piVar22);
          if (puVar9 != (undefined4 *)0x0) goto LAB_0c8d4276;
LAB_0c8d570a:
          piVar17 = piVar25;
          *piVar25 = (int)piRam2013d3fc;
          piRam2013d3fc = piVar17;
          pcVar26 = (char *)((int)piVar28 + (int)piVar22);
          pcVar26[0] = -4;
          piVar22 = piRam2013d3f4;
          pcVar26[1] = -0x2d;
          pcVar26[2] = '\x13';
          pcVar26[3] = ' ';
          if (*piVar25 != 0) {
            piVar15 = *(int **)(*piVar25 + 4);
            if (((uint)in_r12 & (uint)((int)in_r12 + -1)) == 0) {
              piVar15 = (int *)((uint)piVar15 & (uint)((int)in_r12 + -1));
            }
            else if (in_r12 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)in_r12 * ((uint)piVar15 / (uint)in_r12));
            }
            piRam2013d3f4[(int)piVar15] = (int)piVar25;
            piVar15 = piVar22;
          }
        }
        else {
          piVar22 = (int *)((int)in_r12 * 2);
          if (in_r12 < (int *)0x3) {
            piVar22 = (int *)((int)piVar22 + 1);
          }
          else if (((uint)((int)in_r12 + -1) & (uint)in_r12) != 0) {
            piVar22 = (int *)((int)piVar22 + 1);
          }
LAB_0c8d55d8:
          fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
          piVar28 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (piVar28 < piVar22) {
            piVar28 = piVar22;
          }
          if (piVar28 == (int *)0x1) {
            if (piRam2013d3f8 < (int *)0x2) {
              piVar22 = (int *)FUN_0c689664(8);
              if (piRam2013d3f4 != (int *)0x0) {
                piVar28 = (int *)0x2;
                piVar15 = piRam2013d3f4;
                piRam2013d3f4 = piVar22;
LAB_0c8d5626:
                FUN_0c688864(piVar15,(int)piRam2013d3f8 << 2);
                goto LAB_0c8d5634;
              }
              piRam2013d3f4 = piVar22;
              *piVar22 = 0;
              piVar28 = (int *)0x2;
              piRam2013d3f8 = (int *)0x2;
LAB_0c8d5644:
              iVar19 = 4;
              do {
                pcVar26 = (char *)((int)piRam2013d3f4 + iVar19);
                pcVar26[0] = '\0';
                piVar15 = piRam2013d3fc;
                pcVar26[1] = '\0';
                pcVar26[2] = '\0';
                pcVar26[3] = '\0';
                iVar19 = iVar19 + 4;
              } while ((int)piVar28 * 4 != iVar19);
              if (piRam2013d3fc != (int *)0x0) {
                pcVar26 = (char *)((int)piVar28 + -1);
                piVar22 = (int *)piRam2013d3fc[1];
                if (((uint)pcVar26 & (uint)piVar28) == 0) goto LAB_0c8d6420;
                if (piVar28 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar28 * ((uint)piVar22 / (uint)piVar28));
                }
                piRam2013d3f4[(int)piVar22] = 0x2013d3fc;
                piVar20 = (int *)*piVar15;
                do {
                  while( true ) {
                    uVar27 = piVar20;
                    if ((int *)uVar27 == (int *)0x0) goto LAB_0c8d56e2;
                    piVar18 = *(int **)(uVar27 + 4);
                    if (piVar28 <= piVar18) {
                      piVar18 = (int *)((int)piVar18 -
                                       (int)piVar28 * ((uint)piVar18 / (uint)piVar28));
                    }
                    if (piVar18 != piVar22) break;
LAB_0c8d56d6:
                    piVar20 = *(int **)uVar27;
                    piVar22 = piVar18;
                    piVar15 = (int *)uVar27;
                  }
                  if (*(int *)((int)piRam2013d3f4 + (int)piVar18 * 4) == 0) {
                    *(int **)((int)piRam2013d3f4 + (int)piVar18 * 4) = piVar15;
                    goto LAB_0c8d56d6;
                  }
                  *piVar15 = *(int *)uVar27;
                  *(int *)uVar27 = *(int *)piRam2013d3f4[(int)piVar18];
                  *(undefined4 *)piRam2013d3f4[(int)piVar18] = uVar27;
                  piVar20 = (int *)*piVar15;
                } while( true );
              }
            }
            else {
              piVar28 = (int *)0x2;
LAB_0c8d5f4c:
              piVar20 = piVar28;
              in_r12 = piRam2013d3f8;
              if (piVar20 < piRam2013d3f8) {
                fVar32 = (float)FPRoundInt((float)uRam2013d400 / fRam2013d404,0x20,1,0);
                piVar22 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
                if ((piRam2013d3f8 < (int *)0x3) ||
                   (((uint)((int)piRam2013d3f8 + -1) & (uint)piRam2013d3f8) != 0)) {
                  piVar22 = (int *)FUN_0c14b6ec();
                  if (piVar20 < piVar22) {
LAB_0c8d6072:
                    piVar20 = piVar22;
                    if (in_r12 <= piVar22) goto LAB_0c8d56e2;
                  }
                  else {
LAB_0c8d6728:
                    piVar22 = piRam2013d3f4;
                    if (piVar20 == (int *)0x0) {
                      if (piRam2013d3f4 == (int *)0x0) {
                        piVar28 = (int *)0x0;
                        piRam2013d3f4 = piVar20;
                      }
                      else {
                        piRam2013d3f4 = piVar20;
                        FUN_0c688864(piVar22,(int)piRam2013d3f8 << 2);
                        piVar28 = piRam2013d3f4;
                      }
                      in_r12 = (int *)0x0;
                      piVar22 = (int *)((int)piVar17 << 2);
                      piRam2013d3f8 = (int *)0x0;
                      goto LAB_0c8d426c;
                    }
                  }
LAB_0c8d5f92:
                  cVar30 = (int)(piVar20 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < piVar20) goto LAB_0c8d8c1a;
                }
                else {
                  if ((int *)0x1 < piVar22) {
                    piVar15 = (int *)(0x20 - LZCOUNT((char *)((int)piVar22 + -1)));
                    piVar22 = (int *)(1 << ((uint)piVar15 & 0xff));
                    if (piVar20 < piVar22) goto LAB_0c8d6072;
                    goto LAB_0c8d5f92;
                  }
                  if (piVar22 < piVar20 || (int)piVar22 - (int)piVar20 == 0) goto LAB_0c8d6728;
                  piVar20 = (int *)0x1;
                }
                unaff_r7[10] = piVar20;
                piVar28 = (int *)FUN_0c689664((int)piVar20 * 4);
                piVar15 = piRam2013d3f8;
                piVar22 = piRam2013d3f4;
                piVar18 = (int *)unaff_r7[10];
                bVar31 = piRam2013d3f4 != (int *)0x0;
                piRam2013d3f4 = piVar28;
                if (bVar31) {
                  unaff_r7[10] = piVar18;
                  FUN_0c688864(piVar22,(int)piVar15 << 2);
                  piVar18 = (int *)unaff_r7[10];
                }
                piVar15 = piRam2013d3f4;
                pcVar26 = (char *)0x0;
                piRam2013d3f8 = piVar18;
                *piRam2013d3f4 = 0;
                if (piVar18 == (int *)0x1) {
                  if (piRam2013d3fc != (int *)0x0) {
                    piVar22 = (int *)piRam2013d3fc[1];
LAB_0c8d88aa:
                    piVar20 = piRam2013d3fc;
                    piRam2013d3f4[(uint)piVar22 & (uint)pcVar26] = 0x2013d3fc;
                    piVar15 = (int *)*piVar20;
                    uVar23 = (uint)piVar22 & (uint)pcVar26;
                    if (piVar15 == (int *)0x0) {
                      piVar15 = (int *)0x0;
                    }
                    else {
                      do {
                        uVar21 = piVar15[1] & (uint)pcVar26;
                        piVar22 = piVar15;
                        if (uVar21 != uVar23) {
                          if (piRam2013d3f4[uVar21] == 0) {
                            piRam2013d3f4[uVar21] = (int)piVar20;
                          }
                          else {
                            *piVar20 = *piVar15;
                            *piVar15 = *(int *)piRam2013d3f4[uVar21];
                            *(int **)piRam2013d3f4[uVar21] = piVar15;
                            uVar21 = uVar23;
                            piVar22 = piVar20;
                          }
                        }
                        piVar15 = (int *)*piVar22;
                        uVar23 = uVar21;
                        piVar20 = piVar22;
                      } while (piVar15 != (int *)0x0);
                    }
                  }
                }
                else {
                  piVar15 = (int *)0x4;
                  do {
                    pcVar26 = (char *)((int)piRam2013d3f4 + (int)piVar15);
                    pcVar26[0] = '\0';
                    piVar6 = piRam2013d3fc;
                    piVar28 = piRam2013d3f4;
                    pcVar26[1] = '\0';
                    pcVar26[2] = '\0';
                    pcVar26[3] = '\0';
                    piVar15 = piVar15 + 1;
                  } while ((int)piVar20 * 4 - (int)piVar15 != 0);
                  if (piRam2013d3fc != (int *)0x0) {
                    pcVar26 = (char *)((int)piVar18 + -1);
                    piVar22 = (int *)piRam2013d3fc[1];
                    if (((uint)pcVar26 & (uint)piVar18) == 0) goto LAB_0c8d88aa;
                    if (piVar18 <= piVar22) {
                      piVar22 = (int *)((int)piVar22 -
                                       (int)piVar18 * ((uint)piVar22 / (uint)piVar18));
                    }
                    piRam2013d3f4[(int)piVar22] = 0x2013d3fc;
LAB_0c8d6012:
                    piVar29 = piVar6;
                    piVar20 = piVar22;
                    piVar6 = (int *)*piVar29;
                    piVar15 = piVar28;
                    if (piVar6 != (int *)0x0) {
                      while( true ) {
                        piVar28 = (int *)piVar6[1];
                        if (piVar18 <= piVar28) {
                          piVar28 = (int *)((int)piVar28 -
                                           (int)piVar18 * ((uint)piVar28 / (uint)piVar18));
                        }
                        piVar22 = piVar28;
                        if (piVar28 == piVar20) goto LAB_0c8d6012;
                        if (piRam2013d3f4[(int)piVar28] == 0) break;
                        *piVar29 = *piVar6;
                        *piVar6 = *(int *)piRam2013d3f4[(int)piVar28];
                        piVar15 = (int *)piRam2013d3f4[(int)piVar28];
                        *piVar15 = (int)piVar6;
                        piVar6 = (int *)*piVar29;
                        if (piVar6 == (int *)0x0) goto LAB_0c8d56e2;
                      }
                      piRam2013d3f4[(int)piVar28] = (int)piVar29;
                      goto LAB_0c8d6012;
                    }
                  }
                }
              }
            }
          }
          else {
            piVar20 = (int *)((int)piVar28 + -1);
            if (((uint)piVar20 & (uint)piVar28) != 0) {
              piVar28 = (int *)FUN_0c14b6ec(piVar28);
            }
            if (piVar28 <= piRam2013d3f8) goto LAB_0c8d5f4c;
            cVar30 = (int)(piVar28 + -0x10000000) < 0;
            in_r12 = piRam2013d3f8;
            if ((int *)0x3fffffff < piVar28) goto LAB_0c8d8c1a;
            piVar22 = (int *)FUN_0c689664((int)piVar28 << 2);
            bVar31 = piRam2013d3f4 != (int *)0x0;
            piVar15 = piRam2013d3f4;
            piRam2013d3f4 = piVar22;
            if (bVar31) goto LAB_0c8d5626;
LAB_0c8d5634:
            piRam2013d3f8 = piVar28;
            *piRam2013d3f4 = 0;
            if (piVar28 != (int *)0x1) goto LAB_0c8d5644;
            piVar15 = piRam2013d3fc;
            if (piRam2013d3fc != (int *)0x0) {
              pcVar26 = (char *)0x0;
              piVar22 = (int *)piRam2013d3fc[1];
LAB_0c8d6420:
              piVar15 = piRam2013d3fc;
              piRam2013d3f4[(uint)piVar22 & (uint)pcVar26] = 0x2013d3fc;
              uVar23 = (uint)piVar22 & (uint)pcVar26;
              piVar22 = (int *)*piVar15;
              while (piVar20 = piVar22, piVar20 != (int *)0x0) {
                while (uVar21 = piVar20[1] & (uint)pcVar26, uVar21 != uVar23) {
                  if (piRam2013d3f4[uVar21] == 0) {
                    piRam2013d3f4[uVar21] = (int)piVar15;
                    break;
                  }
                  *piVar15 = *piVar20;
                  *piVar20 = *(int *)piRam2013d3f4[uVar21];
                  *(int **)piRam2013d3f4[uVar21] = piVar20;
                  piVar20 = (int *)*piVar15;
                  if (piVar20 == (int *)0x0) goto LAB_0c8d56e2;
                }
                uVar23 = uVar21;
                piVar15 = piVar20;
                piVar22 = (int *)*piVar20;
              }
            }
          }
LAB_0c8d56e2:
          in_r12 = piRam2013d3f8;
          piVar28 = piRam2013d3f4;
          if (((uint)((int)piRam2013d3f8 + -1) & (uint)piRam2013d3f8) == 0) {
            piVar17 = (int *)((uint)piVar17 & (uint)((int)piRam2013d3f8 + -1));
LAB_0c8d5a3e:
            piVar22 = (int *)((int)piVar17 << 2);
            goto LAB_0c8d426c;
          }
          if (piVar17 < piRam2013d3f8) goto LAB_0c8d5a3e;
          iVar19 = (int)piVar17 - (int)piRam2013d3f8 * ((uint)piVar17 / (uint)piRam2013d3f8);
          piVar22 = (int *)(iVar19 * 4);
          puVar9 = (undefined4 *)piRam2013d3f4[iVar19];
          if (puVar9 == (undefined4 *)0x0) goto LAB_0c8d570a;
LAB_0c8d4276:
          piVar15 = (int *)*puVar9;
          *piVar25 = (int)piVar15;
          *puVar9 = piVar25;
        }
        uRam2013d400 = uRam2013d400 + 1;
        puVar9 = (undefined4 *)unaff_r7[0xb];
        in_r12 = piRam2013d3f8;
      }
      else {
        pcVar26 = (char *)((int)in_r12 + -1);
        piVar15 = (int *)((uint)in_r12 & (uint)pcVar26);
        if (piVar15 == (int *)0x0) {
          piVar25 = (int *)((uint)piVar17 & (uint)pcVar26);
        }
        else {
          piVar25 = piVar17;
          if (in_r12 <= piVar17) {
            piVar25 = (int *)((int)piVar17 - (int)in_r12 * ((uint)piVar17 / (uint)in_r12));
          }
        }
        piVar22 = (int *)((int)piVar25 << 2);
        if (((int *)piRam2013d3f4[(int)piVar25] == (int *)0x0) ||
           (piVar20 = *(int **)piRam2013d3f4[(int)piVar25], piVar20 == (int *)0x0))
        goto LAB_0c8d41f4;
        if (piVar15 == (int *)0x0) {
          do {
            if (piVar17 == (int *)piVar20[1]) {
              piVar15 = (int *)piVar20[2];
              if (piVar17 == piVar15) {
                puVar9 = (undefined4 *)unaff_r7[0xb];
                in_r12 = piRam2013d3f8;
                goto joined_r0x0c8d42c0;
              }
            }
            else {
              piVar15 = (int *)((uint)piVar20[1] & (uint)pcVar26);
              if (piVar25 != piVar15) break;
            }
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
          goto LAB_0c8d41f4;
        }
        while( true ) {
          piVar15 = (int *)piVar20[1];
          if (piVar17 != piVar15) {
            if (in_r12 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)in_r12 * ((uint)piVar15 / (uint)in_r12));
            }
            if (piVar25 == piVar15) goto LAB_0c8d41c6;
            goto LAB_0c8d41f4;
          }
          piVar15 = (int *)piVar20[2];
          if (piVar17 == piVar15) break;
LAB_0c8d41c6:
          piVar20 = (int *)*piVar20;
          if (piVar20 == (int *)0x0) goto LAB_0c8d41f4;
        }
        puVar9 = (undefined4 *)unaff_r7[0xb];
        in_r12 = piRam2013d3f8;
      }
joined_r0x0c8d42c0:
      piRam2013d3f8 = in_r12;
      if (puVar9 == unaff_r10) goto LAB_0c8d3f68;
      puVar24 = puVar24 + 7;
      piVar17 = (int *)puVar24[-7];
      unaff_r7[0xb] = puVar24;
    } while( true );
  }
  do {
    piVar15 = piRam2013d3f4;
    piRam2013d3f4[(int)piVar17] = 0;
    piVar25 = piRam2013d3fc;
    piVar17 = (int *)((int)piVar17 + 1);
  } while (piVar22 != piVar17);
  uRam2013d400 = 0;
  piRam2013d3fc = (int *)0x0;
  if (piVar25 == (int *)0x0) goto LAB_0c8d4174;
  puVar24 = unaff_r7 + 0x2c8;
  do {
    piVar17 = piVar25 + 2;
    piVar25[2] = puVar24[-7];
    piVar25[3] = puVar24[-6];
    piVar25[4] = puVar24[-5];
    unaff_r7[10] = puVar24;
    FUN_0c15daf8(piVar25 + 5,puVar24 + -4);
    piVar15 = (int *)*piVar17;
    *(char *)(piVar25 + 8) = *(char *)(puVar24 + -1);
    piVar22 = (int *)*piVar25;
    piVar25[1] = (int)piVar15;
    in_r12 = piRam2013d3f8;
    if (piRam2013d3f8 == (int *)0x0) {
      fVar32 = (float)FPRoundInt((float)(uRam2013d400 + 1) / fRam2013d404,0x20,1,0);
      piVar17 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (piVar17 < (int *)0x2) {
        piVar15 = (int *)FUN_0c689664(8);
        if (piRam2013d3f4 != (int *)0x0) {
          piVar17 = (int *)0x2;
          piVar20 = piRam2013d3f4;
          piRam2013d3f4 = piVar15;
LAB_0c8d6ea6:
          FUN_0c688864(piVar20,(int)piRam2013d3f8 << 2);
          goto LAB_0c8d6eb4;
        }
        piVar17 = (int *)0x2;
        piRam2013d3f4 = piVar15;
        *piVar15 = 0;
        piRam2013d3f8 = (int *)0x2;
LAB_0c8d6ec2:
        iVar19 = 4;
        do {
          pcVar26 = (char *)((int)piRam2013d3f4 + iVar19);
          pcVar26[0] = '\0';
          piVar15 = piRam2013d3fc;
          pcVar26[1] = '\0';
          pcVar26[2] = '\0';
          pcVar26[3] = '\0';
          iVar19 = iVar19 + 4;
        } while (iVar19 != (int)piVar17 * 4);
        piVar28 = piRam2013d3f8;
        if (piRam2013d3fc != (int *)0x0) {
          pcVar26 = (char *)((int)piVar17 + -1);
          piVar20 = (int *)piRam2013d3fc[1];
          if (((uint)pcVar26 & (uint)piVar17) == 0) goto LAB_0c8d7b0c;
          if (piVar17 <= piVar20) {
            piVar20 = (int *)((int)piVar20 - (int)piVar17 * ((uint)piVar20 / (uint)piVar17));
          }
          piRam2013d3f4[(int)piVar20] = 0x2013d3fc;
          piVar18 = (int *)*piVar15;
          piVar28 = piRam2013d3f8;
          if (piVar18 == (int *)0x0) goto LAB_0c8d6aea;
          do {
            piVar28 = (int *)piVar18[1];
            if (piVar17 <= piVar28) {
              piVar28 = (int *)((int)piVar28 - (int)piVar17 * ((uint)piVar28 / (uint)piVar17));
            }
            if (piVar28 == piVar20) {
LAB_0c8d6f48:
              piVar6 = (int *)*piVar18;
              piVar15 = piVar18;
              piVar20 = piVar28;
            }
            else {
              if (piRam2013d3f4[(int)piVar28] == 0) {
                piRam2013d3f4[(int)piVar28] = (int)piVar15;
                goto LAB_0c8d6f48;
              }
              *piVar15 = *piVar18;
              *piVar18 = *(int *)piRam2013d3f4[(int)piVar28];
              *(int **)piRam2013d3f4[(int)piVar28] = piVar18;
              piVar6 = (int *)*piVar15;
            }
            piVar18 = piVar6;
            piVar28 = piRam2013d3f8;
          } while (piVar18 != (int *)0x0);
        }
      }
      else {
        if (piVar17 == (int *)0x0) {
          piVar17 = (int *)0x1;
        }
        piVar20 = (int *)((int)piVar17 + -1);
        if (((uint)piVar20 & (uint)piVar17) != 0) goto LAB_0c8d77ce;
LAB_0c8d6e8c:
        cVar30 = (int)(piVar17 + -0x10000000) < 0;
        if ((int *)0x3fffffff < piVar17) goto LAB_0c8d8c1a;
        piVar15 = (int *)FUN_0c689664((int)piVar17 << 2);
        bVar31 = piRam2013d3f4 != (int *)0x0;
        piVar20 = piRam2013d3f4;
        piRam2013d3f4 = piVar15;
        if (bVar31) goto LAB_0c8d6ea6;
LAB_0c8d6eb4:
        piRam2013d3f8 = piVar17;
        *piRam2013d3f4 = 0;
        if (piVar17 != (int *)0x1) goto LAB_0c8d6ec2;
        piVar28 = piRam2013d3f8;
        if (piRam2013d3fc != (int *)0x0) {
          pcVar26 = (char *)0x0;
          piVar20 = (int *)piRam2013d3fc[1];
LAB_0c8d7b0c:
          piVar15 = piRam2013d3fc;
          piRam2013d3f4[(uint)piVar20 & (uint)pcVar26] = 0x2013d3fc;
          uVar23 = (uint)piVar20 & (uint)pcVar26;
          piVar17 = (int *)*piVar15;
          while (piVar20 = piVar17, piVar28 = piRam2013d3f8, piVar20 != (int *)0x0) {
            uVar21 = piVar20[1] & (uint)pcVar26;
            if (uVar21 != uVar23) {
              if (piRam2013d3f4[uVar21] == 0) {
                piRam2013d3f4[uVar21] = (int)piVar15;
              }
              else {
                *piVar15 = *piVar20;
                *piVar20 = *(int *)piRam2013d3f4[uVar21];
                *(int **)piRam2013d3f4[uVar21] = piVar20;
                piVar20 = piVar15;
                uVar21 = uVar23;
              }
            }
            uVar23 = uVar21;
            piVar15 = piVar20;
            piVar17 = (int *)*piVar20;
          }
        }
      }
LAB_0c8d6aea:
      piVar20 = piRam2013d3f4;
      pcVar26 = (char *)((int)piVar28 + -1);
      uVar23 = (uint)pcVar26 & (uint)piVar28;
      piVar15 = (int *)piVar25[1];
      unaff_r7[0xb] = uVar23;
      in_r12 = piVar28;
LAB_0c8d6afa:
      if (uVar23 == 0) {
LAB_0c8d73c6:
        piVar15 = (int *)((uint)piVar15 & (uint)pcVar26);
        unaff_r7[0xb] = 0;
        puVar9 = (undefined4 *)piVar20[(int)piVar15];
        if (puVar9 != (undefined4 *)0x0) goto LAB_0c8d6b16;
LAB_0c8d73d6:
        *piVar25 = (int)piRam2013d3fc;
        piRam2013d3fc = piVar25;
        piRam2013d3f4[(int)piVar15] = 0x2013d3fc;
        piVar17 = piRam2013d3f4;
        if (*piVar25 != 0) {
          piVar15 = *(int **)(*piVar25 + 4);
          if (unaff_r7[0xb] == 0) {
            piVar15 = (int *)((uint)piVar15 & (uint)pcVar26);
          }
          else if (in_r12 <= piVar15) {
            piVar15 = (int *)((int)piVar15 - (int)in_r12 * ((uint)piVar15 / (uint)in_r12));
          }
          piRam2013d3f4[(int)piVar15] = (int)piVar25;
          piVar15 = piVar17;
        }
      }
      else {
        if (in_r12 <= piVar15) {
          piVar15 = (int *)((int)piVar15 - (int)in_r12 * ((uint)piVar15 / (uint)in_r12));
        }
        puVar9 = (undefined4 *)piVar20[(int)piVar15];
        if (puVar9 == (undefined4 *)0x0) goto LAB_0c8d73d6;
LAB_0c8d6b16:
        piVar15 = (int *)*puVar9;
        *piVar25 = (int)piVar15;
        *puVar9 = piVar25;
      }
      uRam2013d400 = uRam2013d400 + 1;
    }
    else {
      pcVar26 = (char *)((int)piRam2013d3f8 + -1);
      uVar23 = (uint)piRam2013d3f8 & (uint)pcVar26;
      unaff_r7[0xb] = uVar23;
      piVar20 = piRam2013d3f4;
      if (uVar23 != 0) {
        piVar28 = piVar15;
        if (in_r12 <= piVar15) {
          piVar28 = (int *)((int)piVar15 - (int)in_r12 * ((uint)piVar15 / (uint)in_r12));
        }
        piVar18 = (int *)piRam2013d3f4[(int)piVar28];
        if (piVar18 != (int *)0x0) goto LAB_0c8d3e86;
FUN_0c8d7484:
        fVar33 = (float)(uRam2013d400 + 1);
        fVar32 = (float)in_r12 * fRam2013d404;
        if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
          uVar23 = unaff_r7[0xb];
          goto LAB_0c8d6afa;
        }
LAB_0c8d699c:
        piVar28 = (int *)((int)in_r12 * 2);
        if (in_r12 < (int *)0x3) {
          fVar32 = (float)FPRoundInt(fVar33 / fRam2013d404,0x20,1,0);
          piVar17 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (piVar17 < (int *)((int)piVar28 + 1)) {
            piVar17 = (int *)((int)piVar28 + 1);
          }
          piVar20 = (int *)((int)piVar17 + -1);
          if (((uint)piVar20 & (uint)piVar17) == 0) goto LAB_0c8d6e8c;
LAB_0c8d77ce:
          piVar17 = (int *)FUN_0c14b6ec(piVar17);
          in_r12 = piRam2013d3f8;
LAB_0c8d69d2:
          if (in_r12 < piVar17) goto LAB_0c8d6e8c;
          piVar28 = in_r12;
          if (piVar17 < in_r12) goto LAB_0c8d69dc;
          goto LAB_0c8d6aea;
        }
        fVar32 = (float)FPRoundInt(fVar33 / fRam2013d404,0x20,1,0);
        piVar20 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (unaff_r7[0xb] != 0) {
          piVar28 = (int *)((int)piVar28 + 1);
        }
        piVar17 = piVar28;
        if (piVar28 < piVar20) {
          piVar17 = piVar20;
        }
        if (piVar17 != (int *)0x1) {
          piVar20 = (int *)((int)piVar17 + -1);
          if (((uint)piVar20 & (uint)piVar17) != 0) goto LAB_0c8d77ce;
          goto LAB_0c8d69d2;
        }
        piVar17 = (int *)0x2;
LAB_0c8d69dc:
        fVar32 = (float)FPRoundInt((float)uRam2013d400 / fRam2013d404,0x20,1,0);
        piVar28 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        piVar15 = piVar17;
        if ((in_r12 < (int *)0x3) ||
           (piVar20 = (int *)((int)in_r12 + -1), ((uint)piVar20 & (uint)in_r12) != 0)) {
          piVar18 = (int *)FUN_0c14b6ec();
          if (piVar17 < piVar18) {
LAB_0c8d7a2a:
            piVar15 = piVar18;
            piVar28 = piRam2013d3f8;
            if (piVar18 < in_r12) goto LAB_0c8d6a22;
            goto LAB_0c8d6aea;
          }
LAB_0c8d7396:
          piVar28 = piRam2013d3f4;
          if (piVar17 != (int *)0x0) goto LAB_0c8d6a22;
          if (piRam2013d3f4 == (int *)0x0) {
            piVar20 = (int *)0x0;
            piRam2013d3f4 = piVar17;
          }
          else {
            piRam2013d3f4 = piVar17;
            FUN_0c688864(piVar28,(int)piRam2013d3f8 << 2);
            piVar20 = piRam2013d3f4;
          }
          in_r12 = (int *)0x0;
          pcVar26 = (char *)0xffffffff;
          piVar15 = (int *)piVar25[1];
          piRam2013d3f8 = (int *)0x0;
          goto LAB_0c8d73c6;
        }
        if (piVar28 < (int *)0x2) {
          if (piVar28 <= piVar17) goto LAB_0c8d7396;
          piVar15 = (int *)0x1;
        }
        else {
          piVar20 = (int *)(0x20 - LZCOUNT((char *)((int)piVar28 + -1)));
          piVar18 = (int *)(1 << ((uint)piVar20 & 0xff));
          if (piVar17 < piVar18) goto LAB_0c8d7a2a;
LAB_0c8d6a22:
          cVar30 = (int)(piVar15 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar15) goto LAB_0c8d8c1a;
        }
        unaff_r7[0xb] = piVar15;
        piVar28 = (int *)FUN_0c689664((int)piVar15 * 4);
        piVar20 = piRam2013d3f8;
        piVar17 = piRam2013d3f4;
        piVar18 = (int *)unaff_r7[0xb];
        bVar31 = piRam2013d3f4 != (int *)0x0;
        piRam2013d3f4 = piVar28;
        if (bVar31) {
          unaff_r7[0xb] = piVar18;
          FUN_0c688864(piVar17,(int)piVar20 << 2);
          piVar18 = (int *)unaff_r7[0xb];
        }
        pcVar26 = (char *)0x0;
        piRam2013d3f8 = piVar18;
        *piRam2013d3f4 = 0;
        if (piVar18 == (int *)0x1) {
          piVar28 = piRam2013d3f8;
          if (piRam2013d3fc != (int *)0x0) {
            piVar15 = (int *)piRam2013d3fc[1];
LAB_0c8d89aa:
            piVar17 = piRam2013d3fc;
            piRam2013d3f4[(uint)piVar15 & (uint)pcVar26] = 0x2013d3fc;
            uVar23 = (uint)piVar15 & (uint)pcVar26;
            piVar15 = (int *)*piVar17;
            while (piVar20 = piVar15, piVar28 = piRam2013d3f8, piVar20 != (int *)0x0) {
              uVar21 = piVar20[1] & (uint)pcVar26;
              if (uVar23 != uVar21) {
                if (piRam2013d3f4[uVar21] == 0) {
                  piRam2013d3f4[uVar21] = (int)piVar17;
                }
                else {
                  *piVar17 = *piVar20;
                  *piVar20 = *(int *)piRam2013d3f4[uVar21];
                  *(int **)piRam2013d3f4[uVar21] = piVar20;
                  uVar21 = uVar23;
                  piVar20 = piVar17;
                }
              }
              uVar23 = uVar21;
              piVar17 = piVar20;
              piVar15 = (int *)*piVar20;
            }
          }
          goto LAB_0c8d6aea;
        }
        iVar19 = 4;
        do {
          pcVar26 = (char *)((int)piRam2013d3f4 + iVar19);
          pcVar26[0] = '\0';
          piVar17 = piRam2013d3fc;
          pcVar26[1] = '\0';
          pcVar26[2] = '\0';
          pcVar26[3] = '\0';
          iVar19 = iVar19 + 4;
        } while ((int)piVar15 * 4 - iVar19 != 0);
        piVar28 = piRam2013d3f8;
        if (piRam2013d3fc == (int *)0x0) goto LAB_0c8d6aea;
        pcVar26 = (char *)((int)piVar18 + -1);
        piVar15 = (int *)piRam2013d3fc[1];
        if (((uint)pcVar26 & (uint)piVar18) == 0) goto LAB_0c8d89aa;
        if (piVar18 <= piVar15) {
          piVar15 = (int *)((int)piVar15 - (int)piVar18 * ((uint)piVar15 / (uint)piVar18));
        }
        piRam2013d3f4[(int)piVar15] = 0x2013d3fc;
LAB_0c8d6a9a:
        do {
          piVar6 = piVar17;
          piVar20 = piVar15;
          piVar17 = (int *)*piVar6;
          while( true ) {
            piVar28 = piRam2013d3f8;
            if (piVar17 == (int *)0x0) goto LAB_0c8d6aea;
            piVar15 = (int *)piVar17[1];
            if (piVar18 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)piVar18 * ((uint)piVar15 / (uint)piVar18));
            }
            if (piVar15 == piVar20) goto LAB_0c8d6a9a;
            if (piRam2013d3f4[(int)piVar15] == 0) break;
            *piVar6 = *piVar17;
            *piVar17 = *(int *)piRam2013d3f4[(int)piVar15];
            *(int **)piRam2013d3f4[(int)piVar15] = piVar17;
            piVar17 = (int *)*piVar6;
          }
          piRam2013d3f4[(int)piVar15] = (int)piVar6;
        } while( true );
      }
      piVar28 = (int *)((uint)piVar15 & (uint)pcVar26);
      piVar18 = (int *)piRam2013d3f4[(int)piVar28];
      if (piVar18 == (int *)0x0) goto FUN_0c8d7484;
LAB_0c8d3e86:
      piVar18 = (int *)*piVar18;
      if (piVar18 == (int *)0x0) goto FUN_0c8d7484;
      if (unaff_r7[0xb] == 0) {
        do {
          while (piVar15 != (int *)piVar18[1]) {
            if ((piVar28 != (int *)((uint)pcVar26 & (uint)piVar18[1])) ||
               (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8d6972;
          }
          if (piVar18[2] == *piVar17) goto LAB_0c8d3f12;
          piVar18 = (int *)*piVar18;
        } while (piVar18 != (int *)0x0);
LAB_0c8d6972:
        fVar33 = (float)(uRam2013d400 + 1);
        fVar32 = (float)in_r12 * fRam2013d404;
        if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))) goto LAB_0c8d699c;
        uVar23 = (uint)in_r12 & (uint)pcVar26;
        unaff_r7[0xb] = uVar23;
        goto LAB_0c8d6afa;
      }
      while (piVar6 = (int *)piVar18[1], piVar15 != piVar6) {
        if (piVar6 < in_r12) {
          if (piVar28 == piVar6) goto LAB_0c8d3efc;
          goto LAB_0c8d6972;
        }
        if (piVar28 != (int *)((int)piVar6 - (int)in_r12 * ((uint)piVar6 / (uint)in_r12)))
        goto LAB_0c8d6972;
LAB_0c8d3efc:
        piVar18 = (int *)*piVar18;
        if (piVar18 == (int *)0x0) goto LAB_0c8d6972;
      }
      if (*piVar17 != piVar18[2]) goto LAB_0c8d3efc;
    }
LAB_0c8d3f12:
    if (piVar22 == (int *)0x0) goto LAB_0c8d3f60;
    puVar24 = puVar24 + 7;
    piVar25 = piVar22;
  } while (unaff_r7 + 0x30e != puVar24);
  piVar17 = (int *)*piVar22;
  piVar15 = (int *)(uint)*(byte *)(piVar22 + 5);
  if ((int)piVar15 << 0x1f < 0) goto LAB_0c8d3f48;
  while (FUN_0c688864(piVar22,0x24), piVar22 = piVar17, piVar17 != (int *)0x0) {
    while( true ) {
      piVar17 = (int *)*piVar22;
      piVar15 = (int *)(uint)*(byte *)(piVar22 + 5);
      if (-1 < (int)piVar15 << 0x1f) break;
LAB_0c8d3f48:
      FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
      FUN_0c688864(piVar22,0x24);
      piVar22 = piVar17;
      if (piVar17 == (int *)0x0) goto LAB_0c8d3f60;
    }
  }
LAB_0c8d3f60:
  if ((undefined4 *)unaff_r7[10] != unaff_r10) goto LAB_0c8d417a;
LAB_0c8d3f68:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x303) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x305],unaff_r7[0x303] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2fc) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2fe],unaff_r7[0x2fc] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2f5) << 0x1f) < 0) goto LAB_0c8d844a;
LAB_0c8d3f86:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2ee) << 0x1f)) goto LAB_0c8d3f90;
LAB_0c8d8464:
    FUN_0c688864(unaff_r7[0x2f0],unaff_r7[0x2ee] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e7) << 0x1f) < 0) goto LAB_0c8d847e;
LAB_0c8d3f9a:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e0) << 0x1f)) goto LAB_0c8d3fa4;
FUN_0c8d8498:
    FUN_0c688864(unaff_r7[0x2e2],unaff_r7[0x2e0] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2d9) << 0x1f) < 0) goto LAB_0c8d84b2;
LAB_0c8d3fae:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2d2) << 0x1f)) goto LAB_0c8d3fb8;
LAB_0c8d84cc:
    FUN_0c688864(unaff_r7[0x2d4],unaff_r7[0x2d2] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2cb) << 0x1f) < 0) goto LAB_0c8d84e6;
LAB_0c8d3fc2:
    bVar1 = *(byte *)(unaff_r7 + 0x2c4);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2f5) << 0x1f)) goto LAB_0c8d3f86;
LAB_0c8d844a:
    FUN_0c688864(unaff_r7[0x2f7],unaff_r7[0x2f5] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2ee) << 0x1f) < 0) goto LAB_0c8d8464;
LAB_0c8d3f90:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e7) << 0x1f)) goto LAB_0c8d3f9a;
LAB_0c8d847e:
    FUN_0c688864(unaff_r7[0x2e9],unaff_r7[0x2e7] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e0) << 0x1f) < 0) goto FUN_0c8d8498;
LAB_0c8d3fa4:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2d9) << 0x1f)) goto LAB_0c8d3fae;
LAB_0c8d84b2:
    FUN_0c688864(unaff_r7[0x2db],unaff_r7[0x2d9] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2d2) << 0x1f) < 0) goto LAB_0c8d84cc;
LAB_0c8d3fb8:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2cb) << 0x1f)) goto LAB_0c8d3fc2;
LAB_0c8d84e6:
    FUN_0c688864(unaff_r7[0x2cd],unaff_r7[0x2cb] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x2c4);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2c6],unaff_r7[0x2c4] & 0xfffffffe);
  }
  uVar4 = uRam2cdb3964;
  uVar11 = uRam2cdb3960;
  uVar27 = uRam2cdb395c;
  unaff_r7[0x286] = uRam2cdb3958;
  unaff_r7[0x287] = uVar27;
  unaff_r7[0x288] = uVar11;
  unaff_r7[0x289] = uVar4;
  uVar4 = uRam2cdb3974;
  uVar11 = uRam2cdb3970;
  uVar27 = uRam2cdb396c;
  unaff_r7[0x28a] = uRam2cdb3968;
  unaff_r7[0x28b] = uVar27;
  unaff_r7[0x28c] = uVar11;
  unaff_r7[0x28d] = uVar4;
  uVar4 = uRam2cdb3984;
  uVar11 = uRam2cdb3980;
  uVar27 = uRam2cdb397c;
  unaff_r7[0x28e] = uRam2cdb3978;
  unaff_r7[0x28f] = uVar27;
  unaff_r7[0x290] = uVar11;
  unaff_r7[0x291] = uVar4;
  uVar27 = uRam2cdb398c;
  in_r12 = (int *)0x2013d3e0;
  unaff_r7[0x292] = uRam2cdb3988;
  unaff_r7[0x293] = uVar27;
  piVar22 = piRam2013d3e4;
  if (piRam2013d3e4 == (int *)0x0) {
LAB_0c8d42c4:
    unaff_r7[10] = unaff_r7 + 0x286;
LAB_0c8d42ca:
    iVar19 = unaff_r7[10] + 8;
    do {
      while( true ) {
        piVar22 = piRam2013d3e4;
        piVar17 = (int *)(uint)*(ushort *)(iVar19 + -8);
        unaff_r7[0xb] = iVar19;
        if (piVar22 != (int *)0x0) break;
        iVar5 = 0;
LAB_0c8d4b9c:
        unaff_r7[10] = piVar22;
        piVar25 = (int *)FUN_0c689664(0x10);
        piVar22 = (int *)unaff_r7[10];
        if (piVar25 + 2 != (int *)0x0) {
          iVar10 = *(int *)(iVar19 + -4);
          piVar25[2] = *(int *)(iVar19 + -8);
          piVar25[3] = iVar10;
        }
        fVar32 = fRam2013d3f0;
        piVar15 = (int *)(uRam2013d3ec + 1);
        fVar34 = (float)piVar15;
        fVar33 = (float)piVar22 * fRam2013d3f0;
        *piVar25 = 0;
        piVar25[1] = (int)piVar17;
        if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
          piVar20 = piRam2013d3e0;
          if (piVar22 == (int *)0x0) {
            piVar20 = (int *)0x1;
            goto LAB_0c8d5746;
          }
LAB_0c8d4bea:
          piVar15 = *(int **)((int)piVar20 + iVar5);
          if (piVar15 != (int *)0x0) goto LAB_0c8d4bf2;
LAB_0c8d5840:
          piVar15 = piVar25;
          *piVar25 = (int)piRam2013d3e8;
          piRam2013d3e8 = piVar15;
          pcVar26 = (char *)((int)piVar20 + iVar5);
          pcVar26[0] = -0x18;
          pcVar26[1] = -0x2d;
          pcVar26[2] = '\x13';
          pcVar26[3] = ' ';
          if (*piVar25 != 0) {
            piVar15 = *(int **)(*piVar25 + 4);
            if (((uint)piVar22 & (uint)((int)piVar22 + -1)) == 0) {
              piVar15 = (int *)((uint)piVar15 & (uint)((int)piVar22 + -1));
            }
            else if (piVar22 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)piVar22 * ((uint)piVar15 / (uint)piVar22));
            }
            piRam2013d3e0[(int)piVar15] = (int)piVar25;
          }
        }
        else {
          piVar20 = (int *)((int)piVar22 * 2);
          if (piVar22 < (int *)0x3) {
            piVar20 = (int *)((int)piVar20 + 1);
          }
          else {
            piVar15 = (int *)((int)piVar22 + -1);
            if (((uint)piVar22 & (uint)piVar15) != 0) {
              piVar20 = (int *)((int)piVar20 + 1);
            }
          }
LAB_0c8d5746:
          fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
          piVar22 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (piVar22 < piVar20) {
            piVar22 = piVar20;
          }
          if (piVar22 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d3e4) {
              piVar22 = (int *)0x2;
              goto LAB_0c8d5cd0;
            }
            piVar15 = (int *)FUN_0c689664(8);
            if (piRam2013d3e0 != (int *)0x0) {
              piVar22 = (int *)0x2;
              piVar20 = piRam2013d3e0;
              piRam2013d3e0 = piVar15;
LAB_0c8d578a:
              FUN_0c688864(piVar20,(int)piRam2013d3e4 << 2);
              goto LAB_0c8d5794;
            }
            piVar22 = (int *)0x2;
            piRam2013d3e0 = piVar15;
            *piVar15 = 0;
            piRam2013d3e4 = (int *)0x2;
LAB_0c8d57a0:
            iVar5 = 4;
            do {
              pcVar26 = (char *)((int)piRam2013d3e0 + iVar5);
              pcVar26[0] = '\0';
              piVar15 = piRam2013d3e8;
              pcVar26[1] = '\0';
              pcVar26[2] = '\0';
              pcVar26[3] = '\0';
              iVar5 = iVar5 + 4;
            } while (iVar5 != (int)piVar22 * 4);
            if (piRam2013d3e8 != (int *)0x0) {
              pcVar26 = (char *)((int)piVar22 + -1);
              piVar20 = (int *)piRam2013d3e8[1];
              if (((uint)pcVar26 & (uint)piVar22) == 0) goto LAB_0c8d63be;
              if (piVar22 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)piVar22 * ((uint)piVar20 / (uint)piVar22));
              }
              piRam2013d3e0[(int)piVar20] = 0x2013d3e8;
              piVar28 = (int *)*piVar15;
              if (piVar28 == (int *)0x0) goto LAB_0c8d581e;
              do {
                piVar18 = (int *)piVar28[1];
                if (piVar22 <= piVar18) {
                  piVar18 = (int *)((int)piVar18 - (int)piVar22 * ((uint)piVar18 / (uint)piVar22));
                }
                if (piVar18 == piVar20) {
LAB_0c8d5814:
                  piVar6 = (int *)*piVar28;
                  piVar15 = piVar28;
                  piVar20 = piVar18;
                }
                else {
                  if (piRam2013d3e0[(int)piVar18] == 0) {
                    piRam2013d3e0[(int)piVar18] = (int)piVar15;
                    goto LAB_0c8d5814;
                  }
                  *piVar15 = *piVar28;
                  *piVar28 = *(int *)piRam2013d3e0[(int)piVar18];
                  *(int **)piRam2013d3e0[(int)piVar18] = piVar28;
                  piVar6 = (int *)*piVar15;
                }
                piVar28 = piVar6;
              } while (piVar28 != (int *)0x0);
            }
          }
          else {
            if (((uint)((int)piVar22 + -1) & (uint)piVar22) != 0) {
              piVar22 = (int *)FUN_0c14b6ec(piVar22);
            }
            if (piRam2013d3e4 < piVar22) {
              cVar30 = (int)(piVar22 + -0x10000000) < 0;
              piVar20 = piRam2013d3e4;
              if ((int *)0x3fffffff < piVar22) goto LAB_0c8d8c1a;
              piVar15 = (int *)FUN_0c689664((int)piVar22 << 2);
              bVar31 = piRam2013d3e0 != (int *)0x0;
              piVar20 = piRam2013d3e0;
              piRam2013d3e0 = piVar15;
              if (bVar31) goto LAB_0c8d578a;
LAB_0c8d5794:
              piRam2013d3e4 = piVar22;
              *piRam2013d3e0 = 0;
              if (piVar22 != (int *)0x1) goto LAB_0c8d57a0;
              if (piRam2013d3e8 != (int *)0x0) {
                pcVar26 = (char *)0x0;
                piVar20 = (int *)piRam2013d3e8[1];
LAB_0c8d63be:
                piVar22 = piRam2013d3e8;
                piRam2013d3e0[(uint)pcVar26 & (uint)piVar20] = 0x2013d3e8;
                uVar23 = (uint)pcVar26 & (uint)piVar20;
                piVar15 = (int *)*piVar22;
                while (piVar20 = piVar15, piVar20 != (int *)0x0) {
                  uVar21 = piVar20[1] & (uint)pcVar26;
                  if (uVar23 != uVar21) {
                    if (piRam2013d3e0[uVar21] == 0) {
                      piRam2013d3e0[uVar21] = (int)piVar22;
                    }
                    else {
                      *piVar22 = *piVar20;
                      *piVar20 = *(int *)piRam2013d3e0[uVar21];
                      *(int **)piRam2013d3e0[uVar21] = piVar20;
                      piVar20 = piVar22;
                      uVar21 = uVar23;
                    }
                  }
                  uVar23 = uVar21;
                  piVar22 = piVar20;
                  piVar15 = (int *)*piVar20;
                }
              }
              goto LAB_0c8d581e;
            }
LAB_0c8d5cd0:
            piVar15 = piVar22;
            if (piVar15 < piRam2013d3e4) {
              fVar32 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
              piVar22 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
              if ((piRam2013d3e4 < (int *)0x3) ||
                 (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) != 0)) {
                unaff_r7[10] = piRam2013d3e4;
                piVar22 = (int *)FUN_0c14b6ec();
                piVar20 = (int *)unaff_r7[10];
                if (piVar15 < piVar22) {
LAB_0c8d5de6:
                  piVar15 = piVar22;
                  if (piVar20 <= piVar22) goto LAB_0c8d581e;
                }
                else {
LAB_0c8d6704:
                  piVar22 = piRam2013d3e0;
                  if (piVar15 == (int *)0x0) {
                    if (piRam2013d3e0 == (int *)0x0) {
                      piVar20 = (int *)0x0;
                      piRam2013d3e0 = piVar15;
                    }
                    else {
                      piRam2013d3e0 = piVar15;
                      FUN_0c688864(piVar22,(int)piRam2013d3e4 << 2);
                      piVar20 = piRam2013d3e0;
                    }
                    piVar22 = (int *)0x0;
                    iVar5 = (int)piVar17 << 2;
                    piRam2013d3e4 = (int *)0x0;
                    goto LAB_0c8d4bea;
                  }
                }
LAB_0c8d5d16:
                cVar30 = (int)(piVar15 + -0x10000000) < 0;
                if ((int *)0x3fffffff < piVar15) goto LAB_0c8d8c1a;
              }
              else {
                piVar20 = piRam2013d3e4;
                if ((int *)0x1 < piVar22) {
                  piVar22 = (int *)(1 << (0x20U - LZCOUNT((char *)((int)piVar22 + -1)) & 0xff));
                  if (piVar15 < piVar22) goto LAB_0c8d5de6;
                  goto LAB_0c8d5d16;
                }
                if (piVar22 < piVar15 || (int)piVar22 - (int)piVar15 == 0) goto LAB_0c8d6704;
                piVar15 = (int *)0x1;
              }
              unaff_r7[10] = piVar15;
              piVar28 = (int *)FUN_0c689664((int)piVar15 * 4);
              piVar20 = piRam2013d3e4;
              piVar22 = piRam2013d3e0;
              piVar18 = (int *)unaff_r7[10];
              bVar31 = piRam2013d3e0 != (int *)0x0;
              piRam2013d3e0 = piVar28;
              if (bVar31) {
                unaff_r7[10] = piVar18;
                FUN_0c688864(piVar22,(int)piVar20 << 2);
                piVar18 = (int *)unaff_r7[10];
              }
              piRam2013d3e4 = piVar18;
              *piRam2013d3e0 = 0;
              piVar22 = piRam2013d3e8;
              if (piVar18 == (int *)0x1) {
                unaff_r7[10] = piRam2013d3e8;
                if (piVar22 != (int *)0x0) {
                  pcVar26 = (char *)0x0;
                  piVar22 = (int *)piVar22[1];
LAB_0c8d87c0:
                  piRam2013d3e0[(uint)pcVar26 & (uint)piVar22] = 0x2013d3e8;
                  piVar15 = *(int **)unaff_r7[10];
                  if (piVar15 != (int *)0x0) {
                    uVar23 = (uint)pcVar26 & (uint)piVar22;
                    piVar22 = (int *)unaff_r7[10];
                    do {
                      uVar21 = (uint)pcVar26 & piVar15[1];
                      piVar20 = piVar15;
                      if (uVar21 != uVar23) {
                        if (piRam2013d3e0[uVar21] == 0) {
                          piRam2013d3e0[uVar21] = (int)piVar22;
                        }
                        else {
                          *piVar22 = *piVar15;
                          *piVar15 = *(int *)piRam2013d3e0[uVar21];
                          *(int **)piRam2013d3e0[uVar21] = piVar15;
                          uVar21 = uVar23;
                          piVar20 = piVar22;
                        }
                      }
                      piVar15 = (int *)*piVar20;
                      uVar23 = uVar21;
                      piVar22 = piVar20;
                    } while (piVar15 != (int *)0x0);
                  }
                }
              }
              else {
                iVar5 = 4;
                do {
                  pcVar26 = (char *)((int)piRam2013d3e0 + iVar5);
                  pcVar26[0] = '\0';
                  piVar22 = piRam2013d3e8;
                  pcVar26[1] = '\0';
                  pcVar26[2] = '\0';
                  pcVar26[3] = '\0';
                  iVar5 = iVar5 + 4;
                } while ((int)piVar15 * 4 - iVar5 != 0);
                unaff_r7[10] = piRam2013d3e8;
                if (piVar22 != (int *)0x0) {
                  pcVar26 = (char *)((int)piVar18 + -1);
                  piVar22 = (int *)piVar22[1];
                  if (((uint)pcVar26 & (uint)piVar18) == 0) goto LAB_0c8d87c0;
                  if (piVar18 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 - (int)piVar18 * ((uint)piVar22 / (uint)piVar18))
                    ;
                  }
                  piRam2013d3e0[(int)piVar22] = 0x2013d3e8;
                  piVar15 = (int *)unaff_r7[10];
                  while (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0) {
                    while( true ) {
                      piVar20 = (int *)piVar15[1];
                      if (piVar18 <= piVar20) {
                        piVar20 = (int *)((int)piVar20 -
                                         (int)piVar18 * ((uint)piVar20 / (uint)piVar18));
                      }
                      if (piVar20 == piVar22) goto LAB_0c8d8648;
                      if (piRam2013d3e0[(int)piVar20] == 0) break;
                      piVar28 = (int *)unaff_r7[10];
                      *piVar28 = *piVar15;
                      *piVar15 = *(int *)piRam2013d3e0[(int)piVar20];
                      *(int **)piRam2013d3e0[(int)piVar20] = piVar15;
                      piVar15 = (int *)*piVar28;
                      if (piVar15 == (int *)0x0) goto LAB_0c8d581e;
                    }
                    piRam2013d3e0[(int)piVar20] = unaff_r7[10];
LAB_0c8d8648:
                    unaff_r7[10] = piVar15;
                    piVar22 = piVar20;
                  }
                }
              }
            }
          }
LAB_0c8d581e:
          piVar20 = piRam2013d3e0;
          piVar22 = piRam2013d3e4;
          if (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) == 0) {
            piVar17 = (int *)((uint)piVar17 & (uint)((int)piRam2013d3e4 + -1));
LAB_0c8d5a48:
            iVar5 = (int)piVar17 << 2;
            goto LAB_0c8d4bea;
          }
          if (piVar17 < piRam2013d3e4) goto LAB_0c8d5a48;
          iVar10 = (int)piVar17 - (int)piRam2013d3e4 * ((uint)piVar17 / (uint)piRam2013d3e4);
          iVar5 = iVar10 * 4;
          piVar15 = (int *)piRam2013d3e0[iVar10];
          if (piVar15 == (int *)0x0) goto LAB_0c8d5840;
LAB_0c8d4bf2:
          *piVar25 = *piVar15;
          *piVar15 = (int)piVar25;
        }
        uRam2013d3ec = uRam2013d3ec + 1;
        iVar19 = iVar19 + 8;
        if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x294) goto LAB_0c8d4348;
      }
      pcVar26 = (char *)((int)piVar22 + -1);
      if (((uint)piVar22 & (uint)pcVar26) == 0) {
        piVar15 = (int *)((uint)piVar17 & (uint)pcVar26);
      }
      else {
        piVar15 = piVar17;
        if (piVar22 <= piVar17) {
          piVar15 = (int *)((int)piVar17 - (int)piVar22 * ((uint)piVar17 / (uint)piVar22));
        }
      }
      iVar5 = (int)piVar15 << 2;
      if (((int *)piRam2013d3e0[(int)piVar15] == (int *)0x0) ||
         (piVar25 = *(int **)piRam2013d3e0[(int)piVar15], piVar25 == (int *)0x0)) goto LAB_0c8d4b9c;
      if (((uint)piVar22 & (uint)pcVar26) != 0) {
        do {
          piVar20 = (int *)piVar25[1];
          if (piVar17 == piVar20) {
            if ((int *)(uint)*(ushort *)(piVar25 + 2) == piVar17) goto LAB_0c8d433a;
          }
          else {
            if (piVar22 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)piVar22 * ((uint)piVar20 / (uint)piVar22));
            }
            if (piVar15 != piVar20) break;
          }
          piVar25 = (int *)*piVar25;
        } while (piVar25 != (int *)0x0);
        goto LAB_0c8d4b9c;
      }
      while( true ) {
        if (piVar17 != (int *)piVar25[1]) {
          if (piVar15 == (int *)((uint)pcVar26 & (uint)piVar25[1])) {
            piVar25 = (int *)*piVar25;
            goto joined_r0x0c8d4b86;
          }
          goto LAB_0c8d4b9c;
        }
        if ((int *)(uint)*(ushort *)(piVar25 + 2) == piVar17) break;
        piVar25 = (int *)*piVar25;
joined_r0x0c8d4b86:
        if (piVar25 == (int *)0x0) goto LAB_0c8d4b9c;
      }
LAB_0c8d433a:
      iVar19 = iVar19 + 8;
    } while ((undefined4 *)unaff_r7[0xb] != unaff_r7 + 0x294);
LAB_0c8d4348:
    unaff_r7[6] = unaff_r7 + 0x294;
  }
  else {
    piVar15 = (int *)0x0;
    do {
      piRam2013d3e0[(int)piVar15] = 0;
      piVar25 = piRam2013d3e8;
      piVar15 = (int *)((int)piVar15 + 1);
    } while (piVar22 != piVar15);
    uRam2013d3ec = 0;
    piRam2013d3e8 = (int *)0x0;
    if (piVar25 == (int *)0x0) goto LAB_0c8d42c4;
    puVar24 = unaff_r7 + 0x288;
    do {
      uVar2 = *(ushort *)(puVar24 + -2);
      iVar19 = puVar24[-1];
      *(ushort *)(piVar25 + 2) = uVar2;
      piVar25[3] = iVar19;
      piVar15 = (int *)(uint)uVar2;
      piVar22 = (int *)*piVar25;
      piVar25[1] = (int)piVar15;
      piVar17 = piRam2013d3e4;
      unaff_r7[10] = puVar24;
      if (piVar17 == (int *)0x0) {
        fVar32 = (float)FPRoundInt((float)(uRam2013d3ec + 1) / fRam2013d3f0,0x20,1,0);
        piVar18 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (piVar18 < (int *)0x2) {
          piVar15 = (int *)FUN_0c689664(8);
          if (piRam2013d3e0 != (int *)0x0) {
            piVar18 = (int *)0x2;
            piVar17 = piRam2013d3e0;
            piRam2013d3e0 = piVar15;
LAB_0c8d6db2:
            FUN_0c688864(piVar17,(int)piRam2013d3e4 << 2);
            goto LAB_0c8d6dbc;
          }
          piRam2013d3e0 = piVar15;
          *piVar15 = 0;
          piVar18 = (int *)0x2;
          piRam2013d3e4 = (int *)0x2;
LAB_0c8d6dcc:
          iVar19 = 4;
          do {
            pcVar26 = (char *)((int)piRam2013d3e0 + iVar19);
            pcVar26[0] = '\0';
            piVar15 = piRam2013d3e8;
            pcVar26[1] = '\0';
            pcVar26[2] = '\0';
            pcVar26[3] = '\0';
            iVar19 = iVar19 + 4;
          } while (iVar19 != (int)piVar18 * 4);
          piVar28 = piRam2013d3e4;
          if (piRam2013d3e8 != (int *)0x0) {
            pcVar26 = (char *)((int)piVar18 + -1);
            piVar17 = (int *)piRam2013d3e8[1];
            if (((uint)pcVar26 & (uint)piVar18) == 0) goto LAB_0c8d7b74;
            if (piVar18 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar18 * ((uint)piVar17 / (uint)piVar18));
            }
            piRam2013d3e0[(int)piVar17] = 0x2013d3e8;
            piVar20 = (int *)*piVar15;
            while (piVar6 = piVar20, piVar28 = piRam2013d3e4, piVar6 != (int *)0x0) {
              while( true ) {
                piVar28 = (int *)piVar6[1];
                if (piVar18 <= piVar28) {
                  piVar28 = (int *)((int)piVar28 - (int)piVar18 * ((uint)piVar28 / (uint)piVar18));
                }
                if (piVar28 == piVar17) goto LAB_0c8d6e4c;
                if (piRam2013d3e0[(int)piVar28] == 0) break;
                *piVar15 = *piVar6;
                *piVar6 = *(int *)piRam2013d3e0[(int)piVar28];
                *(int **)piRam2013d3e0[(int)piVar28] = piVar6;
                piVar6 = (int *)*piVar15;
                piVar28 = piRam2013d3e4;
                if (piVar6 == (int *)0x0) goto LAB_0c8d6908;
              }
              piRam2013d3e0[(int)piVar28] = (int)piVar15;
LAB_0c8d6e4c:
              piVar17 = piVar28;
              piVar15 = piVar6;
              piVar20 = (int *)*piVar6;
            }
          }
        }
        else {
          if (piVar18 == (int *)0x0) {
            piVar18 = (int *)0x1;
          }
          piVar20 = (int *)((int)piVar18 + -1);
          if (((uint)piVar20 & (uint)piVar18) != 0) goto LAB_0c8d779e;
LAB_0c8d6d9a:
          cVar30 = (int)(piVar18 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar18) goto LAB_0c8d8c1a;
          piVar15 = (int *)FUN_0c689664((int)piVar18 << 2);
          bVar31 = piRam2013d3e0 != (int *)0x0;
          piVar17 = piRam2013d3e0;
          piRam2013d3e0 = piVar15;
          if (bVar31) goto LAB_0c8d6db2;
LAB_0c8d6dbc:
          piRam2013d3e4 = piVar18;
          *piRam2013d3e0 = 0;
          if (piVar18 != (int *)0x1) goto LAB_0c8d6dcc;
          piVar28 = piRam2013d3e4;
          if (piRam2013d3e8 != (int *)0x0) {
            pcVar26 = (char *)0x0;
            piVar17 = (int *)piRam2013d3e8[1];
LAB_0c8d7b74:
            piVar15 = piRam2013d3e8;
            piRam2013d3e0[(uint)piVar17 & (uint)pcVar26] = _FUN_0c8d7ba4;
            uVar23 = (uint)piVar17 & (uint)pcVar26;
            piVar17 = (int *)*piVar15;
            while (piVar20 = piVar17, piVar28 = piRam2013d3e4, piVar20 != (int *)0x0) {
              while (uVar21 = piVar20[1] & (uint)pcVar26, uVar23 != uVar21) {
                if (piRam2013d3e0[uVar21] == 0) {
                  piRam2013d3e0[uVar21] = (int)piVar15;
                  break;
                }
                *piVar15 = *piVar20;
                *piVar20 = *(int *)piRam2013d3e0[uVar21];
                *(int **)piRam2013d3e0[uVar21] = piVar20;
                piVar20 = (int *)*piVar15;
                piVar28 = piRam2013d3e4;
                if (piVar20 == (int *)0x0) goto LAB_0c8d6908;
              }
              uVar23 = uVar21;
              piVar15 = piVar20;
              piVar17 = (int *)*piVar20;
            }
          }
        }
LAB_0c8d6908:
        piVar20 = piRam2013d3e0;
        pcVar26 = (char *)((int)piVar28 + -1);
        uVar23 = (uint)pcVar26 & (uint)piVar28;
        piVar15 = (int *)piVar25[1];
        unaff_r7[0xb] = uVar23;
        piVar17 = piVar28;
LAB_0c8d6918:
        if (uVar23 == 0) {
LAB_0c8d722c:
          piVar15 = (int *)((uint)piVar15 & (uint)pcVar26);
          unaff_r7[0xb] = 0;
          piVar20 = (int *)piVar20[(int)piVar15];
          if (piVar20 != (int *)0x0) goto LAB_0c8d6934;
LAB_0c8d723e:
          *piVar25 = (int)piRam2013d3e8;
          piRam2013d3e8 = piVar25;
          piRam2013d3e0[(int)piVar15] = 0x2013d3e8;
          if (*piVar25 != 0) {
            piVar15 = *(int **)(*piVar25 + 4);
            if (unaff_r7[0xb] == 0) {
              piVar15 = (int *)((uint)piVar15 & (uint)pcVar26);
            }
            else if (piVar17 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)piVar17 * ((uint)piVar15 / (uint)piVar17));
            }
            piRam2013d3e0[(int)piVar15] = (int)piVar25;
          }
        }
        else {
          if (piVar17 <= piVar15) {
            piVar15 = (int *)((int)piVar15 - (int)piVar17 * ((uint)piVar15 / (uint)piVar17));
          }
          piVar20 = (int *)piVar20[(int)piVar15];
          if (piVar20 == (int *)0x0) goto LAB_0c8d723e;
LAB_0c8d6934:
          *piVar25 = *piVar20;
          *piVar20 = (int)piVar25;
        }
        uRam2013d3ec = uRam2013d3ec + 1;
      }
      else {
        pcVar26 = (char *)((int)piVar17 + -1);
        unaff_r7[0xb] = (uint)piVar17 & (uint)pcVar26;
        piVar20 = piRam2013d3e0;
        if (((uint)piVar17 & (uint)pcVar26) != 0) {
          piVar28 = piVar15;
          if (piVar17 <= piVar15) {
            piVar28 = (int *)((int)piVar15 - (int)piVar17 * ((uint)piVar15 / (uint)piVar17));
          }
          piVar18 = (int *)piRam2013d3e0[(int)piVar28];
          if (piVar18 != (int *)0x0) goto LAB_0c8d405a;
LAB_0c8d76b2:
          fVar33 = (float)(uRam2013d3ec + 1);
          if (-1 < (int)((uint)((float)piVar17 * fRam2013d3f0 < fVar33) << 0x1f)) {
            uVar23 = unaff_r7[0xb];
            goto LAB_0c8d6918;
          }
LAB_0c8d67ca:
          piVar28 = (int *)((int)piVar17 * 2);
          if (piVar17 < (int *)0x3) {
            fVar32 = (float)FPRoundInt(fVar33 / fRam2013d3f0,0x20,1,0);
            piVar18 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            if (piVar18 < (int *)((int)piVar28 + 1)) {
              piVar18 = (int *)((int)piVar28 + 1);
            }
            piVar20 = (int *)((int)piVar18 + -1);
            if (((uint)piVar20 & (uint)piVar18) == 0) goto LAB_0c8d6d9a;
LAB_0c8d779e:
            piVar18 = (int *)FUN_0c14b6ec(piVar18);
            piVar17 = piRam2013d3e4;
LAB_0c8d6808:
            if (piVar17 < piVar18) goto LAB_0c8d6d9a;
            piVar28 = piVar17;
            piVar15 = piVar18;
            if (piVar18 < piVar17) goto LAB_0c8d6810;
            goto LAB_0c8d6908;
          }
          fVar32 = (float)FPRoundInt(fVar33 / fRam2013d3f0,0x20,1,0);
          piVar20 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (unaff_r7[0xb] != 0) {
            piVar28 = (int *)((int)piVar28 + 1);
          }
          piVar18 = piVar28;
          if (piVar28 < piVar20) {
            piVar18 = piVar20;
          }
          if (piVar18 != (int *)0x1) {
            piVar20 = (int *)((int)piVar18 + -1);
            if (((uint)piVar20 & (uint)piVar18) != 0) goto LAB_0c8d779e;
            goto LAB_0c8d6808;
          }
          piVar15 = (int *)0x2;
LAB_0c8d6810:
          fVar32 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
          piVar28 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if ((piVar17 < (int *)0x3) ||
             (piVar20 = (int *)((int)piVar17 + -1), ((uint)piVar20 & (uint)piVar17) != 0)) {
            piVar18 = (int *)FUN_0c14b6ec();
            if (piVar15 < piVar18) {
LAB_0c8d7a14:
              piVar15 = piVar18;
              piVar28 = piRam2013d3e4;
              if (piVar18 < piVar17) goto LAB_0c8d6856;
              goto LAB_0c8d6908;
            }
LAB_0c8d7200:
            piVar28 = piRam2013d3e0;
            if (piVar15 != (int *)0x0) goto LAB_0c8d6856;
            if (piRam2013d3e0 == (int *)0x0) {
              piVar20 = (int *)0x0;
              piRam2013d3e0 = piVar15;
            }
            else {
              piRam2013d3e0 = piVar15;
              FUN_0c688864(piVar28,(int)piRam2013d3e4 << 2);
              piVar20 = piRam2013d3e0;
            }
            piVar17 = (int *)0x0;
            pcVar26 = (char *)0xffffffff;
            piVar15 = (int *)piVar25[1];
            piRam2013d3e4 = (int *)0x0;
            goto LAB_0c8d722c;
          }
          if (piVar28 < (int *)0x2) {
            if (piVar28 <= piVar15) goto LAB_0c8d7200;
            piVar15 = (int *)0x1;
          }
          else {
            piVar20 = (int *)(0x20 - LZCOUNT((char *)((int)piVar28 + -1)));
            piVar18 = (int *)(1 << ((uint)piVar20 & 0xff));
            if (piVar15 < piVar18) goto LAB_0c8d7a14;
LAB_0c8d6856:
            cVar30 = (int)(piVar15 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar15) goto LAB_0c8d8c1a;
          }
          unaff_r7[0xb] = piVar15;
          piVar28 = (int *)FUN_0c689664((int)piVar15 * 4);
          piVar20 = piRam2013d3e4;
          piVar17 = piRam2013d3e0;
          piVar18 = (int *)unaff_r7[0xb];
          bVar31 = piRam2013d3e0 != (int *)0x0;
          piRam2013d3e0 = piVar28;
          if (bVar31) {
            unaff_r7[0xb] = piVar18;
            FUN_0c688864(piVar17,(int)piVar20 << 2);
            piVar18 = (int *)unaff_r7[0xb];
          }
          pcVar26 = (char *)0x0;
          piRam2013d3e4 = piVar18;
          *piRam2013d3e0 = 0;
          if (piVar18 == (int *)0x1) {
            piVar28 = piRam2013d3e4;
            if (piRam2013d3e8 != (int *)0x0) {
              piVar15 = (int *)piRam2013d3e8[1];
LAB_0c8d8a18:
              piVar17 = piRam2013d3e8;
              piRam2013d3e0[(uint)piVar15 & (uint)pcVar26] = 0x2013d3e8;
              uVar23 = (uint)piVar15 & (uint)pcVar26;
              piVar15 = (int *)*piVar17;
              while (piVar20 = piVar15, piVar28 = piRam2013d3e4, piVar20 != (int *)0x0) {
                uVar21 = piVar20[1] & (uint)pcVar26;
                if (uVar23 != uVar21) {
                  if (piRam2013d3e0[uVar21] == 0) {
                    piRam2013d3e0[uVar21] = (int)piVar17;
                  }
                  else {
                    *piVar17 = *piVar20;
                    *piVar20 = *(int *)piRam2013d3e0[uVar21];
                    *(int **)piRam2013d3e0[uVar21] = piVar20;
                    piVar20 = piVar17;
                    uVar21 = uVar23;
                  }
                }
                uVar23 = uVar21;
                piVar17 = piVar20;
                piVar15 = (int *)*piVar20;
              }
            }
            goto LAB_0c8d6908;
          }
          iVar19 = 4;
          do {
            pcVar26 = (char *)((int)piRam2013d3e0 + iVar19);
            pcVar26[0] = '\0';
            piVar17 = piRam2013d3e8;
            pcVar26[1] = '\0';
            pcVar26[2] = '\0';
            pcVar26[3] = '\0';
            iVar19 = iVar19 + 4;
          } while ((int)piVar15 * 4 - iVar19 != 0);
          piVar28 = piRam2013d3e4;
          if (piRam2013d3e8 == (int *)0x0) goto LAB_0c8d6908;
          pcVar26 = (char *)((int)piVar18 + -1);
          piVar15 = (int *)piRam2013d3e8[1];
          if (((uint)pcVar26 & (uint)piVar18) == 0) goto LAB_0c8d8a18;
          if (piVar18 <= piVar15) {
            piVar15 = (int *)((int)piVar15 - (int)piVar18 * ((uint)piVar15 / (uint)piVar18));
          }
          piRam2013d3e0[(int)piVar15] = 0x2013d3e8;
LAB_0c8d68c0:
          do {
            piVar6 = piVar15;
            piVar20 = piVar17;
            piVar17 = (int *)*piVar20;
            while( true ) {
              piVar28 = piRam2013d3e4;
              if (piVar17 == (int *)0x0) goto LAB_0c8d6908;
              piVar15 = (int *)piVar17[1];
              if (piVar18 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar18 * ((uint)piVar15 / (uint)piVar18));
              }
              if (piVar15 == piVar6) goto LAB_0c8d68c0;
              if (piRam2013d3e0[(int)piVar15] == 0) break;
              *piVar20 = *piVar17;
              *piVar17 = *(int *)piRam2013d3e0[(int)piVar15];
              *(int **)piRam2013d3e0[(int)piVar15] = piVar17;
              piVar17 = (int *)*piVar20;
            }
            piRam2013d3e0[(int)piVar15] = (int)piVar20;
          } while( true );
        }
        piVar28 = (int *)((uint)piVar15 & (uint)pcVar26);
        piVar18 = (int *)piRam2013d3e0[(int)piVar28];
        if (piVar18 == (int *)0x0) goto LAB_0c8d76b2;
LAB_0c8d405a:
        piVar18 = (int *)*piVar18;
        if (piVar18 == (int *)0x0) goto LAB_0c8d76b2;
        if (unaff_r7[0xb] == 0) {
          do {
            while (piVar15 != (int *)piVar18[1]) {
              if ((piVar28 != (int *)((uint)pcVar26 & (uint)piVar18[1])) ||
                 (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8d67a2;
            }
            if ((short)piVar18[2] == (short)piVar25[2]) goto LAB_0c8d4098;
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
LAB_0c8d67a2:
          fVar33 = (float)(uRam2013d3ec + 1);
          fVar32 = (float)piVar17 * fRam2013d3f0;
          if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32)))
          goto LAB_0c8d67ca;
          uVar23 = (uint)piVar17 & (uint)pcVar26;
          unaff_r7[0xb] = uVar23;
          goto LAB_0c8d6918;
        }
        while (piVar6 = (int *)piVar18[1], piVar15 != piVar6) {
          if (piVar6 < piVar17) {
            if (piVar28 == piVar6) goto LAB_0c8d4080;
            goto LAB_0c8d67a2;
          }
          if (piVar28 != (int *)((int)piVar6 - (int)piVar17 * ((uint)piVar6 / (uint)piVar17)))
          goto LAB_0c8d67a2;
LAB_0c8d4080:
          piVar18 = (int *)*piVar18;
          if (piVar18 == (int *)0x0) goto LAB_0c8d67a2;
        }
        if ((short)piVar25[2] != (short)piVar18[2]) goto LAB_0c8d4080;
      }
LAB_0c8d4098:
      if (piVar22 == (int *)0x0) goto LAB_0c8d40b4;
      puVar24 = puVar24 + 2;
      piVar25 = piVar22;
    } while (puVar24 != unaff_r7 + 0x296);
    do {
      piVar15 = (int *)*piVar22;
      FUN_0c688864(piVar22,0x10);
      piVar22 = piVar15;
    } while (piVar15 != (int *)0x0);
LAB_0c8d40b4:
    unaff_r7[6] = unaff_r7 + 0x294;
    if ((undefined4 *)unaff_r7[10] != unaff_r7 + 0x294) goto LAB_0c8d42ca;
  }
  uVar27 = uRam2cc99928;
  uVar3 = uRam2cbdf0f4;
  unaff_r7[0xac] = 8;
  *(undefined2 *)((int)unaff_r7 + 0x2c1) = uVar3;
  piVar15 = (int *)0x0;
  unaff_r7[0xaf] = 0xc;
  uVar16 = uRam2cb98324;
  unaff_r7[0xb2] = 10;
  *(undefined1 *)((int)unaff_r7 + 0x2cd) = uVar16;
  *(undefined1 *)((int)unaff_r7 + 0x2b5) = 0;
  unaff_r7[0x2ab] = &UNK_0c98455d;
  *(undefined4 *)((int)unaff_r7 + 0x2b1) = uVar27;
  unaff_r7[0x2b0] = &UNK_0c988289;
  unaff_r7[0xb] = unaff_r7 + 0xb5;
  *(undefined1 *)(unaff_r7 + 0x2ac) = 2;
  unaff_r7[0x2a8] = unaff_r7[0xac];
  unaff_r7[0x2a9] = unaff_r7[0xad];
  unaff_r7[0x2aa] = unaff_r7[0xae];
  uVar27 = uRam2cbdf0f0;
  *(undefined1 *)((int)unaff_r7 + 0x2c3) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2bd) = uVar27;
  *(undefined1 *)(unaff_r7 + 0x2b1) = 2;
  unaff_r7[0x2ad] = unaff_r7[0xaf];
  unaff_r7[0x2ae] = unaff_r7[0xb0];
  unaff_r7[0x2af] = unaff_r7[0xb1];
  uVar27 = uRam2cb98320;
  *(undefined1 *)((int)unaff_r7 + 0x2ce) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2c9) = uVar27;
  unaff_r7[0x2b2] = unaff_r7[0xb2];
  unaff_r7[0x2b3] = unaff_r7[0xb3];
  unaff_r7[0x2b4] = unaff_r7[0xb4];
  puVar24 = (undefined4 *)unaff_r7[0xb];
  *puVar24 = 0xc;
  unaff_r7[0xb8] = 0xe;
  *(undefined1 *)((int)puVar24 + 7) = 0;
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
  uVar27 = puVar24[1];
  uVar11 = puVar24[2];
  unaff_r7[0x2b7] = *puVar24;
  unaff_r7[0x2b8] = uVar27;
  unaff_r7[0x2b9] = uVar11;
  *(undefined4 *)((int)unaff_r7 + 0x2e1) = uRam2cca6210;
  *(undefined1 *)(unaff_r7 + 0x2b6) = 2;
  unaff_r7[700] = unaff_r7[0xb8];
  unaff_r7[0x2bd] = unaff_r7[0xb9];
  unaff_r7[0x2be] = unaff_r7[0xba];
  piVar22 = piRam2013d3d0;
  unaff_r7[0x2bf] = &UNK_0c9882ad;
  *(undefined1 *)(unaff_r7 + 0x2c0) = 2;
  if (piVar22 == (int *)0x0) {
LAB_0c8d4c1c:
    unaff_r7[10] = unaff_r7 + 0x2a8;
LAB_0c8d4c22:
    unaff_r7[0xb] = unaff_r7[10] + 1;
    pbVar13 = (byte *)unaff_r7[0xb];
    if (-1 < (int)((uint)pbVar13[-1] << 0x1f)) goto LAB_0c8d4dc4;
LAB_0c8d4c38:
    piVar22 = *(int **)(pbVar13 + 3);
    pbVar13 = *(byte **)(pbVar13 + 7);
    piVar15 = piVar22;
    if (piVar22 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
    pbVar7 = pbVar13 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
    pbVar14 = pbVar13;
    piVar25 = piVar22;
    do {
      pbVar8 = pbVar14 + 4;
      piVar25 = (int *)((int)piVar25 * 0x5bd1e995 ^
                       (*(int *)pbVar14 * 0x5bd1e995 ^ (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18)
                       * 0x5bd1e995);
      pbVar14 = pbVar8;
    } while (pbVar8 != pbVar7);
    piVar15 = (int *)((uint)piVar22 & 3);
    if (piVar15 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
    if (piVar15 == (int *)0x3) {
      piVar25 = (int *)((uint)piVar25 ^ (uint)pbVar7[2] << 0x10 ^ (uint)pbVar7[1] << 8);
    }
    else if (piVar15 != (int *)0x1) goto LAB_0c8d4c8c;
    do {
      piVar15 = (int *)(uint)*pbVar7;
      piVar25 = (int *)(((uint)piVar25 ^ (uint)piVar15) * 0x5bd1e995);
LAB_0c8d4c8c:
      piVar17 = piRam2013d3d0;
      uVar23 = ((uint)piVar25 ^ (uint)piVar25 >> 0xd) * 0x5bd1e995;
      piVar25 = (int *)(uVar23 ^ uVar23 >> 0xf);
      if (piRam2013d3d0 != (int *)0x0) {
        pcVar26 = (char *)((int)piRam2013d3d0 + -1);
        uVar23 = (uint)piRam2013d3d0 & (uint)pcVar26;
        unaff_r7[4] = pcVar26;
        unaff_r7[7] = uVar23;
        if (uVar23 == 0) {
          piVar20 = (int *)((uint)piVar25 & (uint)pcVar26);
        }
        else {
          piVar20 = piVar25;
          if (piVar17 <= piVar25) {
            piVar20 = (int *)((int)piVar25 - (int)piVar17 * ((uint)piVar25 / (uint)piVar17));
          }
        }
        piVar15 = (int *)((int)piVar20 << 2);
        piVar28 = (int *)piRam2013d3cc[(int)piVar20];
        unaff_r7[8] = piVar15;
        if ((piVar28 == (int *)0x0) || (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0))
        goto LAB_0c8d4d1a;
        unaff_r7[9] = piVar22;
        unaff_r7[5] = pbVar13;
        do {
          piVar22 = (int *)piVar28[1];
          if (piVar25 != piVar22) {
            piVar15 = (int *)unaff_r7[7];
            if (piVar15 == (int *)0x0) {
              piVar15 = (int *)unaff_r7[4];
              while ((piVar20 == (int *)((uint)piVar22 & (uint)piVar15) &&
                     (piVar28 = (int *)*piVar28, piVar28 != (int *)0x0))) {
                piVar22 = (int *)piVar28[1];
                if (piVar25 == piVar22) goto LAB_0c8d4cf0;
              }
            }
            else {
              while( true ) {
                if (piVar17 <= piVar22) {
                  piVar15 = (int *)((uint)piVar22 / (uint)piVar17);
                  piVar22 = (int *)((int)piVar22 - (int)piVar17 * (int)piVar15);
                }
                if ((piVar22 != piVar20) || (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0))
                break;
                piVar22 = (int *)piVar28[1];
                if (piVar25 == piVar22) goto LAB_0c8d4cf0;
              }
            }
            goto LAB_0c8d4d1a;
          }
LAB_0c8d4cf0:
          bVar1 = *(byte *)(piVar28 + 2);
          if (-1 < (int)((uint)bVar1 << 0x1f)) {
            piVar15 = (int *)unaff_r7[9];
            if (piVar15 != (int *)(uint)(bVar1 >> 1)) goto LAB_0c8d4d14;
            if (piVar15 != (int *)0x0) {
              piVar15 = (int *)(unaff_r7[5] + -1);
              piVar22 = piVar28 + 2;
              do {
                piVar22 = (int *)((int)piVar22 + 1);
                piVar15 = (int *)((int)piVar15 + 1);
                if (*(char *)piVar22 != *(char *)piVar15) goto LAB_0c8d4d14;
              } while ((char *)((int)(piVar28 + 2) + ((uint)(bVar1 >> 1) - (int)piVar22)) !=
                       (char *)0x0);
            }
            goto LAB_0c8d4da2;
          }
          piVar15 = (int *)unaff_r7[9];
          if (((int *)piVar28[3] == piVar15) &&
             (iVar19 = FUN_0c130b48(piVar28[4],unaff_r7[5]), iVar19 == 0)) goto LAB_0c8d4da2;
LAB_0c8d4d14:
          piVar28 = (int *)*piVar28;
          if (piVar28 == (int *)0x0) goto LAB_0c8d4d1a;
        } while( true );
      }
      unaff_r7[8] = 0;
LAB_0c8d4d1a:
      in_r12 = (int *)FUN_0c689664(0x1c);
      if (in_r12 + 2 != (int *)0x0) {
        piVar20 = (int *)unaff_r7[0xb];
        if ((int)((uint)*(byte *)((int)piVar20 + -1) << 0x1f) < 0) {
          piVar15 = *(int **)((int)piVar20 + 3);
          uVar27 = *(undefined4 *)((int)piVar20 + 7);
          if (piVar15 < (int *)0xb) {
            *(char *)(in_r12 + 2) = (char)((int)piVar15 << 1);
            pcVar26 = (char *)((int)in_r12 + 9);
          }
          else {
            cVar30 = (int)((int)piVar15 + 0x11) < 0;
            unaff_r7[5] = uVar27;
            if ((int *)0xffffffef < piVar15) goto LAB_0c8d8c1a;
            unaff_r7[7] = piVar15;
            unaff_r7[9] = (uint)(piVar15 + 4) & 0xfffffff0;
            pcVar26 = (char *)FUN_0c689664((uint)(piVar15 + 4) & 0xfffffff0);
            uVar23 = unaff_r7[9];
            piVar15 = (int *)unaff_r7[7];
            in_r12[4] = (int)pcVar26;
            uVar27 = unaff_r7[5];
            in_r12[2] = uVar23 | 1;
            in_r12[3] = (int)piVar15;
          }
          piVar15 = (int *)((int)piVar15 + 1);
          func_0x0ca00680(pcVar26,uVar27);
        }
        else {
          iVar19 = *(int *)((int)piVar20 + 3);
          piVar15 = *(int **)((int)piVar20 + 7);
          in_r12[2] = *(int *)((int)piVar20 + -1);
          in_r12[3] = iVar19;
          in_r12[4] = (int)piVar15;
        }
        iVar19 = *(int *)(unaff_r7[0xb] + 0xf);
        in_r12[5] = *(int *)(unaff_r7[0xb] + 0xb);
        in_r12[6] = iVar19;
      }
      fVar32 = fRam2013d3dc;
      fVar34 = (float)(uRam2013d3d8 + 1);
      fVar33 = (float)piVar17 * fRam2013d3dc;
      in_r12[1] = (int)piVar25;
      *in_r12 = 0;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
        piVar22 = piRam2013d3cc;
        if (piVar17 == (int *)0x0) {
          piVar22 = (int *)0x1;
          goto LAB_0c8d5328;
        }
LAB_0c8d4d88:
        piVar15 = *(int **)((int)piVar22 + unaff_r7[8]);
        if (piVar15 != (int *)0x0) goto LAB_0c8d4d92;
LAB_0c8d5446:
        *in_r12 = (int)piRam2013d3d4;
        pcVar26 = (char *)((int)piVar22 + unaff_r7[8]);
        piRam2013d3d4 = in_r12;
        pcVar26[0] = -0x2c;
        pcVar26[1] = -0x2d;
        pcVar26[2] = '\x13';
        pcVar26[3] = ' ';
        if (*in_r12 != 0) {
          piVar22 = *(int **)(*in_r12 + 4);
          if (((uint)piVar17 & (uint)((int)piVar17 + -1)) == 0) {
            piVar22 = (int *)((uint)piVar22 & (uint)((int)piVar17 + -1));
          }
          else if (piVar17 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)piVar17 * ((uint)piVar22 / (uint)piVar17));
          }
          piRam2013d3cc[(int)piVar22] = (int)in_r12;
        }
      }
      else {
        piVar22 = (int *)((int)piVar17 * 2);
        if (piVar17 < (int *)0x3) {
          piVar22 = (int *)((int)piVar22 + 1);
        }
        else if (((uint)((int)piVar17 + -1) & (uint)piVar17) != 0) {
          piVar22 = (int *)((int)piVar22 + 1);
        }
LAB_0c8d5328:
        fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
        piVar28 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (piVar28 < piVar22) {
          piVar28 = piVar22;
        }
        if (piVar28 == (int *)0x1) {
          if ((int *)0x1 < piRam2013d3d0) {
            piVar20 = (int *)0x1;
            piVar28 = (int *)0x2;
            goto LAB_0c8d5b9a;
          }
          piVar22 = (int *)FUN_0c689664(8);
          if (piRam2013d3cc != (int *)0x0) {
            piVar28 = (int *)0x2;
            piVar15 = piRam2013d3cc;
            piRam2013d3cc = piVar22;
LAB_0c8d5372:
            FUN_0c688864(piVar15,(int)piRam2013d3d0 << 2);
            goto LAB_0c8d5380;
          }
          piVar28 = (int *)0x2;
          piRam2013d3cc = piVar22;
          *piVar22 = 0;
          piRam2013d3d0 = (int *)0x2;
LAB_0c8d538e:
          iVar19 = 4;
          do {
            pcVar26 = (char *)((int)piRam2013d3cc + iVar19);
            pcVar26[0] = '\0';
            piVar22 = piRam2013d3d4;
            pcVar26[1] = '\0';
            pcVar26[2] = '\0';
            pcVar26[3] = '\0';
            iVar19 = iVar19 + 4;
          } while ((int)piVar28 * 4 - iVar19 != 0);
          if (piRam2013d3d4 != (int *)0x0) {
            pcVar26 = (char *)((int)piVar28 + -1);
            piVar15 = (int *)piRam2013d3d4[1];
            if (((uint)pcVar26 & (uint)piVar28) == 0) goto LAB_0c8d62b4;
            if (piVar28 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)piVar28 * ((uint)piVar15 / (uint)piVar28));
            }
            piRam2013d3cc[(int)piVar15] = 0x2013d3d4;
            piVar17 = (int *)*piVar22;
            if (piVar17 == (int *)0x0) goto LAB_0c8d541e;
            do {
              piVar20 = (int *)piVar17[1];
              if (piVar28 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)piVar28 * ((uint)piVar20 / (uint)piVar28));
              }
              if (piVar20 == piVar15) {
LAB_0c8d5412:
                piVar18 = (int *)*piVar17;
                piVar15 = piVar20;
                piVar22 = piVar17;
              }
              else {
                if (piRam2013d3cc[(int)piVar20] == 0) {
                  piRam2013d3cc[(int)piVar20] = (int)piVar22;
                  goto LAB_0c8d5412;
                }
                *piVar22 = *piVar17;
                *piVar17 = *(int *)piRam2013d3cc[(int)piVar20];
                *(int **)piRam2013d3cc[(int)piVar20] = piVar17;
                piVar18 = (int *)*piVar22;
              }
              piVar17 = piVar18;
            } while (piVar17 != (int *)0x0);
          }
        }
        else {
          piVar20 = (int *)((int)piVar28 + -1);
          if (((uint)piVar20 & (uint)piVar28) != 0) {
            piVar28 = (int *)FUN_0c14b6ec(piVar28);
          }
          if (piRam2013d3d0 < piVar28) {
            cVar30 = (int)(piVar28 + -0x10000000) < 0;
            piVar17 = piRam2013d3d0;
            if ((int *)0x3fffffff < piVar28) goto LAB_0c8d8c1a;
            piVar22 = (int *)FUN_0c689664((int)piVar28 << 2);
            bVar31 = piRam2013d3cc != (int *)0x0;
            piVar15 = piRam2013d3cc;
            piRam2013d3cc = piVar22;
            if (bVar31) goto LAB_0c8d5372;
LAB_0c8d5380:
            pcVar26 = (char *)0x0;
            piRam2013d3d0 = piVar28;
            *piRam2013d3cc = 0;
            if (piVar28 != (int *)0x1) goto LAB_0c8d538e;
            if (piRam2013d3d4 != (int *)0x0) {
              piVar15 = (int *)piRam2013d3d4[1];
LAB_0c8d62b4:
              piVar22 = piRam2013d3d4;
              piRam2013d3cc[(uint)piVar15 & (uint)pcVar26] = 0x2013d3d4;
              uVar23 = (uint)piVar15 & (uint)pcVar26;
              piVar15 = (int *)*piVar22;
              while (piVar17 = piVar15, piVar17 != (int *)0x0) {
                uVar21 = piVar17[1] & (uint)pcVar26;
                if (uVar21 != uVar23) {
                  if (piRam2013d3cc[uVar21] == 0) {
                    piRam2013d3cc[uVar21] = (int)piVar22;
                  }
                  else {
                    *piVar22 = *piVar17;
                    *piVar17 = *(int *)piRam2013d3cc[uVar21];
                    *(int **)piRam2013d3cc[uVar21] = piVar17;
                    piVar17 = piVar22;
                    uVar21 = uVar23;
                  }
                }
                uVar23 = uVar21;
                piVar22 = piVar17;
                piVar15 = (int *)*piVar17;
              }
            }
            goto LAB_0c8d541e;
          }
LAB_0c8d5b9a:
          piVar15 = piVar28;
          piVar17 = piRam2013d3d0;
          if (piVar15 < piRam2013d3d0) {
            fVar32 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar22 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            if ((piRam2013d3d0 < (int *)0x3) ||
               (piVar20 = (int *)((int)piRam2013d3d0 + -1),
               ((uint)piVar20 & (uint)piRam2013d3d0) != 0)) {
              piVar22 = (int *)FUN_0c14b6ec();
              if (piVar15 < piVar22) {
LAB_0c8d5cbe:
                piVar15 = piVar22;
                if (piVar17 <= piVar22) goto LAB_0c8d541e;
              }
              else {
LAB_0c8d66a2:
                piVar22 = piRam2013d3cc;
                if (piVar15 == (int *)0x0) {
                  if (piRam2013d3cc == (int *)0x0) {
                    piVar22 = (int *)0x0;
                    piRam2013d3cc = piVar15;
                  }
                  else {
                    piRam2013d3cc = piVar15;
                    FUN_0c688864(piVar22,(int)piRam2013d3d0 << 2);
                    piVar22 = piRam2013d3cc;
                  }
                  piVar17 = (int *)0x0;
                  piRam2013d3d0 = piVar15;
                  unaff_r7[8] = (int)piVar25 << 2;
                  goto LAB_0c8d4d88;
                }
              }
LAB_0c8d5be0:
              cVar30 = (int)(piVar15 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar15) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar22) {
                piVar20 = (int *)(0x20 - LZCOUNT((char *)((int)piVar22 + -1)));
                piVar22 = (int *)(1 << ((uint)piVar20 & 0xff));
                if (piVar15 < piVar22) goto LAB_0c8d5cbe;
                goto LAB_0c8d5be0;
              }
              if (piVar22 < piVar15 || (int)piVar22 - (int)piVar15 == 0) goto LAB_0c8d66a2;
              piVar15 = (int *)0x1;
            }
            unaff_r7[9] = piVar15;
            piVar20 = (int *)FUN_0c689664((int)piVar15 * 4);
            piVar17 = piRam2013d3d0;
            piVar22 = piRam2013d3cc;
            piVar28 = (int *)unaff_r7[9];
            bVar31 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar20;
            if (bVar31) {
              unaff_r7[9] = piVar28;
              FUN_0c688864(piVar22,(int)piVar17 << 2);
              piVar28 = (int *)unaff_r7[9];
            }
            piRam2013d3d0 = piVar28;
            *piRam2013d3cc = 0;
            if (piVar28 == (int *)0x1) {
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar26 = (char *)0x0;
                piVar22 = (int *)piRam2013d3d4[1];
FUN_0c8d882c:
                piVar15 = piRam2013d3d4;
                piRam2013d3cc[(uint)pcVar26 & (uint)piVar22] = 0x2013d3d4;
                uVar23 = (uint)pcVar26 & (uint)piVar22;
                piVar22 = (int *)*piVar15;
                while (piVar17 = piVar22, piVar17 != (int *)0x0) {
                  uVar21 = (uint)pcVar26 & piVar17[1];
                  if (uVar23 != uVar21) {
                    if (piRam2013d3cc[uVar21] == 0) {
                      piRam2013d3cc[uVar21] = (int)piVar15;
                    }
                    else {
                      *piVar15 = *piVar17;
                      *piVar17 = *(int *)piRam2013d3cc[uVar21];
                      *(int **)piRam2013d3cc[uVar21] = piVar17;
                      piVar17 = piVar15;
                      uVar21 = uVar23;
                    }
                  }
                  uVar23 = uVar21;
                  piVar15 = piVar17;
                  piVar22 = (int *)*piVar17;
                }
              }
            }
            else {
              iVar19 = 4;
              do {
                pcVar26 = (char *)((int)piRam2013d3cc + iVar19);
                pcVar26[0] = '\0';
                piVar17 = piRam2013d3d4;
                pcVar26[1] = '\0';
                pcVar26[2] = '\0';
                pcVar26[3] = '\0';
                iVar19 = iVar19 + 4;
              } while ((int)piVar15 * 4 - iVar19 != 0);
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar26 = (char *)((int)piVar28 + -1);
                piVar22 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar26 & (uint)piVar28) == 0) goto FUN_0c8d882c;
                if (piVar28 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar28 * ((uint)piVar22 / (uint)piVar28));
                }
                piRam2013d3cc[(int)piVar22] = 0x2013d3d4;
                piVar15 = (int *)*piVar17;
                while (piVar20 = piVar15, piVar20 != (int *)0x0) {
                  piVar18 = (int *)piVar20[1];
                  if (piVar28 <= piVar18) {
                    piVar18 = (int *)((int)piVar18 - (int)piVar28 * ((uint)piVar18 / (uint)piVar28))
                    ;
                  }
                  if (piVar18 != piVar22) {
                    if (piRam2013d3cc[(int)piVar18] == 0) {
                      piRam2013d3cc[(int)piVar18] = (int)piVar17;
                    }
                    else {
                      *piVar17 = *piVar20;
                      *piVar20 = *(int *)piRam2013d3cc[(int)piVar18];
                      *(int **)piRam2013d3cc[(int)piVar18] = piVar20;
                      piVar20 = piVar17;
                      piVar18 = piVar22;
                    }
                  }
                  piVar22 = piVar18;
                  piVar17 = piVar20;
                  piVar15 = (int *)*piVar20;
                }
              }
            }
          }
        }
LAB_0c8d541e:
        piVar17 = piRam2013d3d0;
        piVar22 = piRam2013d3cc;
        if (((uint)((int)piRam2013d3d0 + -1) & (uint)piRam2013d3d0) == 0) {
          piVar25 = (int *)((uint)piVar25 & (uint)((int)piRam2013d3d0 + -1));
LAB_0c8d59f0:
          unaff_r7[8] = (int)piVar25 << 2;
          goto LAB_0c8d4d88;
        }
        if (piVar25 < piRam2013d3d0) goto LAB_0c8d59f0;
        unaff_r7[8] = ((int)piVar25 - (int)piRam2013d3d0 * ((uint)piVar25 / (uint)piRam2013d3d0)) *
                      4;
        piVar15 = *(int **)((int)piVar22 + unaff_r7[8]);
        if (piVar15 == (int *)0x0) goto LAB_0c8d5446;
LAB_0c8d4d92:
        *in_r12 = *piVar15;
        *piVar15 = (int)in_r12;
      }
      uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4da2:
      iVar19 = unaff_r7[10];
      unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
      unaff_r7[10] = (undefined4 *)(iVar19 + 0x14);
      if ((undefined4 *)(iVar19 + 0x14) == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
      pbVar13 = (byte *)unaff_r7[0xb];
      if ((int)((uint)pbVar13[-1] << 0x1f) < 0) goto LAB_0c8d4c38;
LAB_0c8d4dc4:
      piVar22 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
      piVar15 = piVar22;
      if ((int *)0x3 < piVar22) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
      pbVar7 = pbVar13;
      piVar25 = piVar15;
      piVar22 = piVar15;
      if (piVar15 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
      piVar25 = (int *)((uint)piVar25 ^ (uint)pbVar7[1] << 8);
    } while( true );
  }
  do {
    piRam2013d3cc[(int)piVar15] = 0;
    piVar17 = piRam2013d3d4;
    piVar15 = (int *)((int)piVar15 + 1);
  } while (piVar22 != piVar15);
  uRam2013d3d8 = 0;
  piRam2013d3d4 = (int *)0x0;
  if (piVar17 == (int *)0x0) goto LAB_0c8d4c1c;
  unaff_r7[10] = unaff_r7 + 0x2a8;
  unaff_r7[9] = piVar17;
  do {
    puVar24 = (undefined4 *)unaff_r7[9];
    iVar19 = unaff_r7[10];
    pbVar13 = (byte *)(puVar24 + 2);
    FUN_0c15daf8(pbVar13,iVar19);
    uVar27 = *puVar24;
    puVar24[5] = *(undefined4 *)(iVar19 + 0xc);
    uVar16 = *(undefined1 *)(iVar19 + 0x10);
    unaff_r7[0xb] = puVar24;
    *(undefined1 *)(puVar24 + 6) = uVar16;
    bVar1 = *pbVar13;
    unaff_r7[9] = uVar27;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      piVar22 = (int *)puVar24[3];
      pbVar7 = (byte *)puVar24[4];
    }
    else {
      piVar22 = (int *)(uint)(bVar1 >> 1);
      pbVar7 = (byte *)((int)puVar24 + 9);
    }
    piVar17 = piVar22;
    if ((int *)0x3 < piVar22) {
      pbVar14 = pbVar7;
      piVar15 = piVar22;
      do {
        pbVar8 = pbVar14 + 4;
        piVar15 = (int *)((int)piVar15 * 0x5bd1e995 ^
                         (*(int *)pbVar14 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar14 = pbVar8;
      } while (pbVar8 != pbVar7 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4);
      piVar17 = (int *)((uint)piVar22 & 3);
      pbVar7 = pbVar7 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
      piVar22 = piVar15;
    }
    if (piVar17 == (int *)0x2) {
LAB_0c8d7134:
      piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar7[1] << 8);
LAB_0c8d4510:
      piVar22 = (int *)(((uint)piVar22 ^ (uint)*pbVar7) * 0x5bd1e995);
    }
    else {
      if (piVar17 == (int *)0x3) {
        piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar7[2] << 0x10);
        goto LAB_0c8d7134;
      }
      if (piVar17 == (int *)0x1) goto LAB_0c8d4510;
    }
    uVar23 = ((uint)piVar22 ^ (uint)piVar22 >> 0xd) * 0x5bd1e995;
    piVar20 = (int *)unaff_r7[0xb];
    piVar22 = (int *)(uVar23 ^ uVar23 >> 0xf);
    piVar20[1] = (int)piVar22;
    piVar25 = piRam2013d3d0;
    if (piRam2013d3d0 != (int *)0x0) {
      piVar15 = (int *)((int)piRam2013d3d0 + -1);
      uVar23 = (uint)piRam2013d3d0 & (uint)piVar15;
      unaff_r7[5] = piVar15;
      piVar20 = piRam2013d3cc;
      if (uVar23 != 0) {
        if (piVar22 < piVar25) {
          unaff_r7[8] = piVar22;
          piVar20 = piVar22;
          goto LAB_0c8d4544;
        }
        iVar19 = (int)piVar22 - (int)piVar25 * ((uint)piVar22 / (uint)piVar25);
        unaff_r7[8] = iVar19;
        puVar9 = (undefined4 *)piVar20[iVar19];
        if (puVar9 != (undefined4 *)0x0) goto LAB_0c8d4552;
LAB_0c8d752c:
        fVar33 = (float)(uRam2013d3d8 + 1);
        if (-1 < (int)((uint)((float)piVar25 * fRam2013d3dc < fVar33) << 0x1f))
        goto joined_r0x0c8d45f8;
LAB_0c8d7556:
        in_r12 = (int *)((int)piVar25 * 2);
        if (piVar25 < (int *)0x3) {
          fVar32 = (float)FPRoundInt(fVar33 / fRam2013d3dc,0x20,1,0);
          piVar20 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (piVar20 < (int *)((int)in_r12 + 1)) {
            piVar20 = (int *)((int)in_r12 + 1);
          }
          piVar15 = (int *)((int)piVar20 + -1);
          in_r12 = piVar20;
          if (((uint)piVar15 & (uint)piVar20) == 0) goto LAB_0c8d6c3c;
LAB_0c8d776a:
          in_r12 = (int *)FUN_0c14b6ec(in_r12);
          piVar25 = piRam2013d3d0;
LAB_0c8d758c:
          if (piVar25 < in_r12) goto LAB_0c8d6c3c;
          if (in_r12 < piVar25) goto LAB_0c8d7596;
          goto LAB_0c8d6cf6;
        }
        fVar32 = (float)FPRoundInt(fVar33 / fRam2013d3dc,0x20,1,0);
        piVar20 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (uVar23 != 0) {
          in_r12 = (int *)((int)in_r12 + 1);
        }
        if (in_r12 < piVar20) {
          in_r12 = piVar20;
        }
        if (in_r12 != (int *)0x1) {
          piVar15 = (int *)((int)in_r12 + -1);
          if (((uint)piVar15 & (uint)in_r12) != 0) goto LAB_0c8d776a;
          goto LAB_0c8d758c;
        }
        in_r12 = (int *)0x2;
LAB_0c8d7596:
        fVar32 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
        piVar22 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        piVar17 = in_r12;
        if ((piVar25 < (int *)0x3) ||
           (piVar15 = (int *)((int)piVar25 + -1), ((uint)piVar15 & (uint)piVar25) != 0)) {
          piVar22 = (int *)FUN_0c14b6ec();
          if (in_r12 < piVar22) {
LAB_0c8d792e:
            bVar31 = piVar22 < piVar25;
            piVar17 = piVar22;
            piVar25 = piRam2013d3d0;
            if (bVar31) goto LAB_0c8d75dc;
            goto LAB_0c8d6cf6;
          }
LAB_0c8d7dfa:
          piVar22 = piRam2013d3cc;
          if (in_r12 != (int *)0x0) goto LAB_0c8d75dc;
          if (piRam2013d3cc == (int *)0x0) {
            piVar20 = (int *)0x0;
            piRam2013d3cc = in_r12;
          }
          else {
            piRam2013d3cc = in_r12;
            FUN_0c688864(piVar22,(int)piRam2013d3d0 << 2);
            piVar20 = piRam2013d3cc;
          }
          piVar15 = (int *)0xffffffff;
          piVar25 = (int *)0x0;
          piVar22 = *(int **)(unaff_r7[0xb] + 4);
          piRam2013d3d0 = in_r12;
          goto LAB_0c8d6d12;
        }
        if (piVar22 < (int *)0x2) {
          if (piVar22 < in_r12 || (int)piVar22 - (int)in_r12 == 0) goto LAB_0c8d7dfa;
          piVar17 = (int *)0x1;
        }
        else {
          piVar15 = (int *)(0x20 - LZCOUNT((char *)((int)piVar22 + -1)));
          piVar22 = (int *)(1 << ((uint)piVar15 & 0xff));
          if (in_r12 < piVar22) goto LAB_0c8d792e;
LAB_0c8d75dc:
          cVar30 = (int)(piVar17 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar17) goto LAB_0c8d8c1a;
        }
        piVar15 = (int *)FUN_0c689664((int)piVar17 * 4);
        piVar22 = piRam2013d3cc;
        bVar31 = piRam2013d3cc != (int *)0x0;
        piRam2013d3cc = piVar15;
        if (bVar31) {
          FUN_0c688864(piVar22,(int)piRam2013d3d0 << 2);
        }
        pcVar26 = (char *)0x0;
        piRam2013d3d0 = piVar17;
        *piRam2013d3cc = 0;
        if (piVar17 == (int *)0x1) {
          piVar25 = piRam2013d3d0;
          if (piRam2013d3d4 != (int *)0x0) {
            piVar22 = (int *)piRam2013d3d4[1];
LAB_0c8d8a7c:
            piVar15 = piRam2013d3d4;
            piRam2013d3cc[(uint)piVar22 & (uint)pcVar26] = 0x2013d3d4;
            uVar23 = (uint)piVar22 & (uint)pcVar26;
            piVar22 = (int *)*piVar15;
            while (piVar17 = piVar22, piVar25 = piRam2013d3d0, piVar17 != (int *)0x0) {
              uVar21 = piVar17[1] & (uint)pcVar26;
              if (uVar23 != uVar21) {
                if (piRam2013d3cc[uVar21] == 0) {
                  piRam2013d3cc[uVar21] = (int)piVar15;
                }
                else {
                  *piVar15 = *piVar17;
                  *piVar17 = *(int *)piRam2013d3cc[uVar21];
                  *(int **)piRam2013d3cc[uVar21] = piVar17;
                  piVar17 = piVar15;
                  uVar21 = uVar23;
                }
              }
              uVar23 = uVar21;
              piVar15 = piVar17;
              piVar22 = (int *)*piVar17;
            }
          }
          goto LAB_0c8d6cf6;
        }
        iVar19 = 4;
        do {
          pcVar26 = (char *)((int)piRam2013d3cc + iVar19);
          pcVar26[0] = '\0';
          piVar15 = piRam2013d3d4;
          pcVar26[1] = '\0';
          pcVar26[2] = '\0';
          pcVar26[3] = '\0';
          iVar19 = iVar19 + 4;
        } while ((int)piVar17 * 4 - iVar19 != 0);
        piVar25 = piRam2013d3d0;
        if (piRam2013d3d4 == (int *)0x0) goto LAB_0c8d6cf6;
        pcVar26 = (char *)((int)piVar17 + -1);
        piVar22 = (int *)piRam2013d3d4[1];
        if (((uint)pcVar26 & (uint)piVar17) == 0) goto LAB_0c8d8a7c;
        if (piVar17 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar17 * ((uint)piVar22 / (uint)piVar17));
        }
        piRam2013d3cc[(int)piVar22] = 0x2013d3d4;
LAB_0c8d764a:
        do {
          piVar28 = piVar22;
          piVar20 = piVar15;
          piVar15 = (int *)*piVar20;
          while( true ) {
            piVar25 = piRam2013d3d0;
            if (piVar15 == (int *)0x0) goto LAB_0c8d6cf6;
            piVar22 = (int *)piVar15[1];
            if (piVar17 <= piVar22) {
              piVar22 = (int *)((int)piVar22 - (int)piVar17 * ((uint)piVar22 / (uint)piVar17));
            }
            if (piVar22 == piVar28) goto LAB_0c8d764a;
            if (piRam2013d3cc[(int)piVar22] == 0) break;
            *piVar20 = *piVar15;
            *piVar15 = *(int *)piRam2013d3cc[(int)piVar22];
            *(int **)piRam2013d3cc[(int)piVar22] = piVar15;
            piVar15 = (int *)*piVar20;
          }
          piRam2013d3cc[(int)piVar22] = (int)piVar20;
        } while( true );
      }
      unaff_r7[8] = (int *)((uint)piVar15 & (uint)piVar22);
      piVar20 = (int *)((uint)piVar15 & (uint)piVar22);
LAB_0c8d4544:
      puVar9 = (undefined4 *)piRam2013d3cc[(int)piVar20];
      piVar20 = piRam2013d3cc;
      if (puVar9 == (undefined4 *)0x0) goto LAB_0c8d752c;
LAB_0c8d4552:
      piVar17 = (int *)*puVar9;
      if (piVar17 == (int *)0x0) goto LAB_0c8d752c;
      unaff_r7[7] = uVar23;
      do {
        piVar15 = (int *)piVar17[1];
        if (piVar22 != piVar15) {
          if (unaff_r7[7] == 0) {
            while ((unaff_r7[8] == ((uint)piVar15 & unaff_r7[5]) &&
                   (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0))) {
              piVar15 = (int *)piVar17[1];
              if (piVar22 == piVar15) goto LAB_0c8d4588;
            }
          }
          else {
            while( true ) {
              if (piVar25 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar25 * ((uint)piVar15 / (uint)piVar25));
              }
              if (((int *)unaff_r7[8] != piVar15) ||
                 (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) break;
              piVar15 = (int *)piVar17[1];
              if (piVar22 == piVar15) goto LAB_0c8d4588;
            }
          }
LAB_0c8d45bc:
          piVar15 = (int *)(uRam2013d3d8 + 1);
          fVar33 = (float)piVar15;
          fVar32 = (float)piVar25 * fRam2013d3dc;
          uVar23 = unaff_r7[7];
          if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32)))
          goto LAB_0c8d7556;
          piVar15 = (int *)unaff_r7[5];
          uVar23 = (uint)piVar25 & (uint)piVar15;
          piVar20 = piRam2013d3cc;
          goto joined_r0x0c8d45f8;
        }
LAB_0c8d4588:
        bVar1 = *(byte *)(piVar17 + 2);
        if ((bVar1 & 1) == 0) {
          uVar23 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar13 << 0x1f) < 0) goto LAB_0c8d6b74;
          if (uVar23 != *pbVar13 >> 1) goto LAB_0c8d45b6;
          iVar19 = (int)puVar24 + 9;
LAB_0c8d6b48:
          if (uVar23 != 0) {
            pcVar26 = (char *)(iVar19 + -1);
            piVar15 = piVar17 + 2;
            do {
              piVar15 = (int *)((int)piVar15 + 1);
              pcVar26 = pcVar26 + 1;
              if (*(char *)piVar15 != *pcVar26) goto LAB_0c8d45b6;
            } while ((char *)((int)piVar17 + (uVar23 - (int)piVar15) + 8) != (char *)0x0);
          }
          goto LAB_0c8d4624;
        }
        uVar23 = piVar17[3];
        if ((int)((uint)*pbVar13 << 0x1f) < 0) {
LAB_0c8d6b74:
          if (uVar23 == puVar24[3]) {
            iVar19 = puVar24[4];
            if ((bVar1 & 1) == 0) goto LAB_0c8d6b48;
            iVar5 = piVar17[4];
            goto LAB_0c8d45ae;
          }
        }
        else if (uVar23 == *pbVar13 >> 1) {
          iVar5 = piVar17[4];
          iVar19 = (int)puVar24 + 9;
LAB_0c8d45ae:
          iVar19 = FUN_0c130b48(iVar5,iVar19);
          if (iVar19 == 0) goto LAB_0c8d4624;
        }
LAB_0c8d45b6:
        piVar17 = (int *)*piVar17;
        if (piVar17 == (int *)0x0) goto LAB_0c8d45bc;
      } while( true );
    }
    fVar32 = (float)FPRoundInt((float)(uRam2013d3d8 + 1) / fRam2013d3dc,0x20,1,0);
    in_r12 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
    if (in_r12 < (int *)0x2) {
      piVar22 = (int *)FUN_0c689664(8);
      if (piRam2013d3cc != (int *)0x0) {
        in_r12 = (int *)0x2;
        piVar15 = piRam2013d3cc;
        piRam2013d3cc = piVar22;
LAB_0c8d6c56:
        FUN_0c688864(piVar15,(int)piRam2013d3d0 << 2);
        goto LAB_0c8d6c64;
      }
      in_r12 = (int *)0x2;
      piRam2013d3cc = piVar22;
      *piVar22 = 0;
      piRam2013d3d0 = (int *)0x2;
LAB_0c8d6c72:
      iVar19 = 4;
      do {
        pcVar26 = (char *)((int)piRam2013d3cc + iVar19);
        pcVar26[0] = '\0';
        piVar22 = piRam2013d3d4;
        pcVar26[1] = '\0';
        pcVar26[2] = '\0';
        pcVar26[3] = '\0';
        iVar19 = iVar19 + 4;
      } while ((int)in_r12 * 4 - iVar19 != 0);
      piVar25 = piRam2013d3d0;
      if (piRam2013d3d4 != (int *)0x0) {
        pcVar26 = (char *)((int)in_r12 + -1);
        piVar15 = (int *)piRam2013d3d4[1];
        if (((uint)pcVar26 & (uint)in_r12) == 0) goto LAB_0c8d7aa6;
        if (in_r12 <= piVar15) {
          piVar15 = (int *)((int)piVar15 - (int)in_r12 * ((uint)piVar15 / (uint)in_r12));
        }
        piRam2013d3cc[(int)piVar15] = 0x2013d3d4;
LAB_0c8d6cac:
        piVar20 = piVar15;
        piVar17 = piVar22;
        piVar22 = (int *)*piVar17;
        piVar25 = piRam2013d3d0;
        if (piVar22 != (int *)0x0) {
          while( true ) {
            piVar15 = (int *)piVar22[1];
            if (in_r12 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)in_r12 * ((uint)piVar15 / (uint)in_r12));
            }
            if (piVar15 == piVar20) goto LAB_0c8d6cac;
            if (piRam2013d3cc[(int)piVar15] == 0) break;
            *piVar17 = *piVar22;
            *piVar22 = *(int *)piRam2013d3cc[(int)piVar15];
            *(int **)piRam2013d3cc[(int)piVar15] = piVar22;
            piVar22 = (int *)*piVar17;
            piVar25 = piRam2013d3d0;
            if (piVar22 == (int *)0x0) goto LAB_0c8d6cf6;
          }
          piRam2013d3cc[(int)piVar15] = (int)piVar17;
          goto LAB_0c8d6cac;
        }
      }
    }
    else {
      if (in_r12 == (int *)0x0) {
        in_r12 = (int *)0x1;
      }
      piVar15 = (int *)((int)in_r12 + -1);
      if (((uint)piVar15 & (uint)in_r12) != 0) goto LAB_0c8d776a;
LAB_0c8d6c3c:
      cVar30 = (int)(in_r12 + -0x10000000) < 0;
      if ((int *)0x3fffffff < in_r12) goto LAB_0c8d8c1a;
      piVar22 = (int *)FUN_0c689664((int)in_r12 << 2);
      bVar31 = piRam2013d3cc != (int *)0x0;
      piVar15 = piRam2013d3cc;
      piRam2013d3cc = piVar22;
      if (bVar31) goto LAB_0c8d6c56;
LAB_0c8d6c64:
      pcVar26 = (char *)0x0;
      piRam2013d3d0 = in_r12;
      *piRam2013d3cc = 0;
      if (in_r12 != (int *)0x1) goto LAB_0c8d6c72;
      piVar25 = piRam2013d3d0;
      if (piRam2013d3d4 != (int *)0x0) {
        piVar15 = (int *)piRam2013d3d4[1];
LAB_0c8d7aa6:
        piVar22 = piRam2013d3d4;
        piRam2013d3cc[(uint)piVar15 & (uint)pcVar26] = 0x2013d3d4;
        uVar23 = (uint)piVar15 & (uint)pcVar26;
        piVar15 = (int *)*piVar22;
        while (piVar17 = piVar15, piVar25 = piRam2013d3d0, piVar17 != (int *)0x0) {
          uVar21 = piVar17[1] & (uint)pcVar26;
          if (uVar21 != uVar23) {
            if (piRam2013d3cc[uVar21] == 0) {
              piRam2013d3cc[uVar21] = (int)piVar22;
            }
            else {
              *piVar22 = *piVar17;
              *piVar17 = *(int *)piRam2013d3cc[uVar21];
              *(int **)piRam2013d3cc[uVar21] = piVar17;
              piVar17 = piVar22;
              uVar21 = uVar23;
            }
          }
          uVar23 = uVar21;
          piVar22 = piVar17;
          piVar15 = (int *)*piVar17;
        }
      }
    }
LAB_0c8d6cf6:
    piVar15 = (int *)((int)piVar25 + -1);
    uVar23 = (uint)piVar25 & (uint)piVar15;
    piVar22 = *(int **)(unaff_r7[0xb] + 4);
    piVar20 = piRam2013d3cc;
joined_r0x0c8d45f8:
    if (uVar23 == 0) {
      piVar22 = (int *)((uint)piVar22 & (uint)piVar15);
LAB_0c8d6d12:
      uVar23 = 0;
      puVar24 = (undefined4 *)piVar20[(int)piVar22];
      if (puVar24 == (undefined4 *)0x0) goto LAB_0c8d6d1c;
LAB_0c8d4612:
      puVar9 = (undefined4 *)unaff_r7[0xb];
      *puVar9 = *puVar24;
      *puVar24 = puVar9;
    }
    else {
      if (piVar25 <= piVar22) {
        piVar22 = (int *)((int)piVar22 - (int)piVar25 * ((uint)piVar22 / (uint)piVar25));
      }
      puVar24 = (undefined4 *)piVar20[(int)piVar22];
      if (puVar24 != (undefined4 *)0x0) goto LAB_0c8d4612;
LAB_0c8d6d1c:
      piVar17 = (int *)unaff_r7[0xb];
      *piVar17 = (int)piRam2013d3d4;
      piRam2013d3d4 = piVar17;
      piRam2013d3cc[(int)piVar22] = 0x2013d3d4;
      if (*piVar17 != 0) {
        piVar22 = *(int **)(*piVar17 + 4);
        if (uVar23 == 0) {
          piVar22 = (int *)((uint)piVar22 & (uint)piVar15);
        }
        else if (piVar25 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar25 * ((uint)piVar22 / (uint)piVar25));
        }
        piRam2013d3cc[(int)piVar22] = unaff_r7[0xb];
      }
    }
    uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4624:
    puVar24 = (undefined4 *)(unaff_r7[10] + 0x14);
    unaff_r7[10] = puVar24;
    if (unaff_r7[9] == 0) {
      if (puVar24 == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
      goto LAB_0c8d4c22;
    }
  } while (puVar24 != unaff_r7 + 0x2c1);
  piVar22 = (int *)unaff_r7[9];
  bVar1 = *(byte *)(piVar22 + 2);
  piVar15 = (int *)*piVar22;
  while( true ) {
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_0c688864(piVar22,0x1c);
      if (piVar15 != (int *)0x0) goto LAB_0c8d4658;
      break;
    }
    FUN_0c688864(piVar22[4],piVar22[2] & 0xfffffffe);
    FUN_0c688864(piVar22,0x1c);
    if (piVar15 == (int *)0x0) break;
LAB_0c8d4658:
    bVar1 = *(byte *)(piVar15 + 2);
    piVar22 = piVar15;
    piVar15 = (int *)*piVar15;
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
  puVar24 = (undefined4 *)FUN_0c689664(0x20);
  piVar15 = (int *)0x0;
  *(undefined1 *)((int)puVar24 + 0x15) = 0;
  uVar4 = uRam2cc99238;
  uVar11 = uRam2cc99234;
  uVar27 = uRam2cc99230;
  *puVar24 = uRam2cc9922c;
  puVar24[3] = uVar4;
  uVar16 = uRam2cc99240;
  uVar4 = uRam2cc9923c;
  puVar24[1] = uVar27;
  puVar24[2] = uVar11;
  puVar24[4] = uVar4;
  *(undefined1 *)(puVar24 + 5) = uVar16;
  puVar9 = (undefined4 *)FUN_0c689664(0x20);
  puVar12 = (undefined4 *)unaff_r7[6];
  *puVar12 = 0x21;
  puVar12[1] = 0x15;
  puVar12[2] = puVar9;
  uVar27 = *puVar24;
  *(undefined1 *)(puVar12 + 4) = 0;
  *puVar9 = uVar27;
  puVar9[1] = puVar24[1];
  puVar9[2] = puVar24[2];
  puVar9[3] = puVar24[3];
  puVar9[4] = puVar24[4];
  *(undefined2 *)(puVar9 + 5) = *(undefined2 *)(puVar24 + 5);
  puVar12[3] = &UNK_0c986aa9;
  puVar9 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)((int)puVar9 + 0xd) = 0;
  uVar16 = uRam2cc99228;
  uVar11 = uRam2cc99224;
  uVar27 = uRam2cc99220;
  *puVar9 = uRam2cc9921c;
  puVar9[1] = uVar27;
  puVar9[2] = uVar11;
  *(undefined1 *)(puVar9 + 3) = uVar16;
  unaff_r7[3] = puVar9;
  puVar9 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined4 *)(unaff_r7[6] + 0x18) = 0xd;
  unaff_r7[0xbb] = 10;
  iVar5 = unaff_r7[6];
  *puVar9 = *(undefined4 *)unaff_r7[3];
  *(undefined4 *)(iVar5 + 0x14) = 0x11;
  iVar19 = unaff_r7[6];
  *(undefined1 *)(iVar5 + 0x24) = 0;
  *(undefined4 **)(iVar19 + 0x1c) = puVar9;
  uVar16 = uRam2cb9ec50;
  *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
  iVar19 = unaff_r7[3];
  *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar16;
  uVar27 = *(undefined4 *)(iVar19 + 4);
  *(undefined1 *)((int)unaff_r7 + 0x2f2) = 0;
  puVar9[1] = uVar27;
  puVar9[2] = *(undefined4 *)(iVar19 + 8);
  *(undefined2 *)(puVar9 + 3) = *(undefined2 *)(iVar19 + 0xc);
  *(undefined **)(unaff_r7[6] + 0x20) = &UNK_0c986b19;
  unaff_r7[0x29e] = unaff_r7[0xbb];
  unaff_r7[0x29f] = unaff_r7[0xbc];
  unaff_r7[0x2a0] = unaff_r7[0xbd];
  iVar19 = unaff_r7[6];
  *(undefined **)(iVar19 + 0x34) = &UNK_0c9878d1;
  *(undefined1 *)(iVar19 + 0x38) = 0;
  puVar9 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)(puVar9 + 3) = 0;
  uVar11 = uRam2cc99274;
  uVar27 = uRam2cc99270;
  *puVar9 = uRam2cc9926c;
  puVar9[1] = uVar27;
  puVar9[2] = uVar11;
  unaff_r7[2] = puVar9;
  puVar9 = (undefined4 *)FUN_0c689664(0x10,uVar27,uVar11,0x2cc99278);
  iVar19 = unaff_r7[6];
  puVar12 = (undefined4 *)unaff_r7[2];
  *(undefined4 *)(iVar19 + 0x40) = 0xc;
  *(undefined4 **)(iVar19 + 0x44) = puVar9;
  uVar27 = *puVar12;
  *(undefined4 *)(iVar19 + 0x3c) = 0x11;
  *puVar9 = uVar27;
  uVar27 = puVar12[1];
  *(undefined1 *)(iVar19 + 0x4c) = 0;
  puVar9[1] = uVar27;
  puVar9[2] = puVar12[2];
  *(undefined1 *)(puVar9 + 3) = *(undefined1 *)(puVar12 + 3);
  *(undefined **)(iVar19 + 0x48) = &UNK_0c9878b1;
  piVar22 = piRam2013d3bc;
  if (piRam2013d3bc == (int *)0x0) {
LAB_0c8d4de6:
    unaff_r7[10] = unaff_r7[6];
LAB_0c8d4dea:
    unaff_r7[0xb] = unaff_r7[10] + 1;
    unaff_r7[1] = puVar24;
    do {
      piVar17 = piRam2013d3bc;
      pbVar13 = (byte *)unaff_r7[0xb];
      if ((int)((uint)pbVar13[-1] << 0x1f) < 0) {
        piVar22 = *(int **)(pbVar13 + 3);
        pbVar13 = *(byte **)(pbVar13 + 7);
      }
      else {
        piVar22 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
      }
      pbVar7 = pbVar13;
      piVar15 = piVar22;
      piVar25 = piVar22;
      if ((int *)0x3 < piVar22) {
        do {
          pbVar14 = pbVar7 + 4;
          piVar25 = (int *)((int)piVar25 * 0x5bd1e995 ^
                           (*(int *)pbVar7 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar7 = pbVar14;
        } while (pbVar14 != pbVar13 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4);
        pbVar7 = pbVar13 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
        piVar15 = (int *)((uint)piVar22 & 3);
      }
      if (piVar15 == (int *)0x2) {
LAB_0c8d52fe:
        piVar25 = (int *)((uint)piVar25 ^ (uint)pbVar7[1] << 8);
LAB_0c8d4e4e:
        piVar15 = (int *)(uint)*pbVar7;
        piVar25 = (int *)(((uint)piVar25 ^ (uint)piVar15) * 0x5bd1e995);
      }
      else {
        if (piVar15 == (int *)0x3) {
          piVar25 = (int *)((uint)piVar25 ^ (uint)pbVar7[2] << 0x10);
          goto LAB_0c8d52fe;
        }
        if (piVar15 == (int *)0x1) goto LAB_0c8d4e4e;
      }
      uVar23 = ((uint)piVar25 ^ (uint)piVar25 >> 0xd) * 0x5bd1e995;
      piVar25 = (int *)(uVar23 ^ uVar23 >> 0xf);
      if (piRam2013d3bc != (int *)0x0) {
        pcVar26 = (char *)((int)piRam2013d3bc + -1);
        uVar23 = (uint)piRam2013d3bc & (uint)pcVar26;
        unaff_r7[4] = pcVar26;
        unaff_r7[7] = uVar23;
        if (uVar23 == 0) {
          piVar20 = (int *)((uint)piVar25 & (uint)pcVar26);
        }
        else {
          piVar20 = piVar25;
          if (piVar17 <= piVar25) {
            piVar20 = (int *)((int)piVar25 - (int)piVar17 * ((uint)piVar25 / (uint)piVar17));
          }
        }
        piVar15 = (int *)((int)piVar20 << 2);
        piVar28 = (int *)piRam2013d3b8[(int)piVar20];
        unaff_r7[8] = piVar15;
        if ((piVar28 == (int *)0x0) || (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0))
        goto LAB_0c8d4ee4;
        unaff_r7[9] = piVar22;
        unaff_r7[5] = pbVar13;
        do {
          piVar22 = (int *)piVar28[1];
          if (piVar25 != piVar22) {
            piVar15 = (int *)unaff_r7[7];
            if (piVar15 != (int *)0x0) {
              while (piVar22 < piVar17) {
                if ((piVar20 != piVar22) || (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0))
                goto LAB_0c8d4ee4;
                piVar22 = (int *)piVar28[1];
joined_r0x0c8d4eb8:
                if (piVar25 == piVar22) goto LAB_0c8d4eba;
              }
              piVar15 = (int *)((uint)piVar22 / (uint)piVar17);
              if ((piVar20 == (int *)((int)piVar22 - (int)piVar17 * (int)piVar15)) &&
                 (piVar28 = (int *)*piVar28, piVar28 != (int *)0x0)) {
                piVar22 = (int *)piVar28[1];
                goto joined_r0x0c8d4eb8;
              }
              goto LAB_0c8d4ee4;
            }
            piVar15 = (int *)unaff_r7[4];
            do {
              if ((piVar20 != (int *)((uint)piVar22 & (uint)piVar15)) ||
                 (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto LAB_0c8d4ee4;
              piVar22 = (int *)piVar28[1];
            } while (piVar25 != piVar22);
          }
LAB_0c8d4eba:
          bVar1 = *(byte *)(piVar28 + 2);
          if (-1 < (int)((uint)bVar1 << 0x1f)) {
            piVar15 = (int *)unaff_r7[9];
            if (piVar15 != (int *)(uint)(bVar1 >> 1)) goto LAB_0c8d4ede;
            if (piVar15 != (int *)0x0) {
              piVar15 = (int *)(unaff_r7[5] + -1);
              piVar22 = piVar28 + 2;
              do {
                piVar22 = (int *)((int)piVar22 + 1);
                piVar15 = (int *)((int)piVar15 + 1);
                if (*(char *)piVar22 != *(char *)piVar15) goto LAB_0c8d4ede;
              } while ((char *)((int)(piVar28 + 2) + ((uint)(bVar1 >> 1) - (int)piVar22)) !=
                       (char *)0x0);
            }
            goto LAB_0c8d4f6c;
          }
          piVar15 = (int *)unaff_r7[9];
          if (((int *)piVar28[3] == piVar15) &&
             (iVar19 = FUN_0c130b48(piVar28[4],unaff_r7[5]), iVar19 == 0)) goto LAB_0c8d4f6c;
LAB_0c8d4ede:
          piVar28 = (int *)*piVar28;
          if (piVar28 == (int *)0x0) goto LAB_0c8d4ee4;
        } while( true );
      }
      unaff_r7[8] = 0;
LAB_0c8d4ee4:
      in_r12 = (int *)FUN_0c689664(0x1c);
      if (in_r12 + 2 != (int *)0x0) {
        piVar20 = (int *)unaff_r7[0xb];
        if ((int)((uint)*(byte *)((int)piVar20 + -1) << 0x1f) < 0) {
          piVar15 = *(int **)((int)piVar20 + 3);
          uVar27 = *(undefined4 *)((int)piVar20 + 7);
          if (piVar15 < (int *)0xb) {
            *(char *)(in_r12 + 2) = (char)((int)piVar15 << 1);
            pcVar26 = (char *)((int)in_r12 + 9);
          }
          else {
            cVar30 = (int)((int)piVar15 + 0x11) < 0;
            unaff_r7[5] = uVar27;
            if ((int *)0xffffffef < piVar15) goto LAB_0c8d8c1a;
            unaff_r7[7] = piVar15;
            unaff_r7[9] = (uint)(piVar15 + 4) & 0xfffffff0;
            pcVar26 = (char *)FUN_0c689664((uint)(piVar15 + 4) & 0xfffffff0);
            uVar23 = unaff_r7[9];
            piVar15 = (int *)unaff_r7[7];
            in_r12[4] = (int)pcVar26;
            uVar27 = unaff_r7[5];
            in_r12[2] = uVar23 | 1;
            in_r12[3] = (int)piVar15;
          }
          piVar15 = (int *)((int)piVar15 + 1);
          func_0x0ca00680(pcVar26,uVar27);
        }
        else {
          iVar19 = *(int *)((int)piVar20 + 3);
          piVar15 = *(int **)((int)piVar20 + 7);
          in_r12[2] = *(int *)((int)piVar20 + -1);
          in_r12[3] = iVar19;
          in_r12[4] = (int)piVar15;
        }
        iVar19 = *(int *)(unaff_r7[0xb] + 0xf);
        in_r12[5] = *(int *)(unaff_r7[0xb] + 0xb);
        in_r12[6] = iVar19;
      }
      fVar32 = fRam2013d3c8;
      fVar34 = (float)(uRam2013d3c4 + 1);
      fVar33 = (float)piVar17 * fRam2013d3c8;
      in_r12[1] = (int)piVar25;
      *in_r12 = 0;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
        if (piVar17 == (int *)0x0) {
          piVar22 = (int *)0x1;
          goto LAB_0c8d5480;
        }
        iVar19 = unaff_r7[8];
        piVar22 = piRam2013d3b8;
LAB_0c8d4f54:
        piVar15 = *(int **)((int)piVar22 + iVar19);
        if (piVar15 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
        *in_r12 = (int)piRam2013d3c0;
        pcVar26 = (char *)((int)piVar22 + unaff_r7[8]);
        piRam2013d3c0 = in_r12;
        pcVar26[0] = -0x40;
        pcVar26[1] = -0x2d;
        pcVar26[2] = '\x13';
        pcVar26[3] = ' ';
        if (*in_r12 != 0) {
          piVar22 = *(int **)(*in_r12 + 4);
          if (((uint)piVar17 & (uint)((int)piVar17 + -1)) == 0) {
            piVar22 = (int *)((uint)piVar22 & (uint)((int)piVar17 + -1));
          }
          else if (piVar17 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)piVar17 * ((uint)piVar22 / (uint)piVar17));
          }
          piRam2013d3b8[(int)piVar22] = (int)in_r12;
        }
      }
      else {
        piVar22 = (int *)((int)piVar17 * 2);
        if (piVar17 < (int *)0x3) {
          piVar22 = (int *)((int)piVar22 + 1);
        }
        else if (((uint)((int)piVar17 + -1) & (uint)piVar17) != 0) {
          piVar22 = (int *)((int)piVar22 + 1);
        }
LAB_0c8d5480:
        fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
        piVar28 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (piVar28 < piVar22) {
          piVar28 = piVar22;
        }
        if (piVar28 == (int *)0x1) {
          if ((int *)0x1 < piRam2013d3bc) {
            piVar20 = (int *)0x1;
            piVar28 = (int *)0x2;
            goto LAB_0c8d5a5a;
          }
          piVar22 = (int *)FUN_0c689664(8);
          if (piRam2013d3b8 != (int *)0x0) {
            piVar28 = (int *)0x2;
            piVar15 = piRam2013d3b8;
            piRam2013d3b8 = piVar22;
LAB_0c8d54ca:
            FUN_0c688864(piVar15,(int)piRam2013d3bc << 2);
            goto LAB_0c8d54d8;
          }
          piVar28 = (int *)0x2;
          piRam2013d3b8 = piVar22;
          *piVar22 = 0;
          piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
          iVar19 = 4;
          do {
            pcVar26 = (char *)((int)piRam2013d3b8 + iVar19);
            pcVar26[0] = '\0';
            piVar22 = piRam2013d3c0;
            pcVar26[1] = '\0';
            pcVar26[2] = '\0';
            pcVar26[3] = '\0';
            iVar19 = iVar19 + 4;
          } while (iVar19 != (int)piVar28 * 4);
          if (piRam2013d3c0 != (int *)0x0) {
            pcVar26 = (char *)((int)piVar28 + -1);
            piVar15 = (int *)piRam2013d3c0[1];
            if (((uint)pcVar26 & (uint)piVar28) == 0) goto LAB_0c8d631c;
            if (piVar28 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)piVar28 * ((uint)piVar15 / (uint)piVar28));
            }
            piRam2013d3b8[(int)piVar15] = 0x2013d3c0;
            piVar17 = (int *)*piVar22;
            if (piVar17 == (int *)0x0) goto LAB_0c8d5576;
            do {
              piVar20 = (int *)piVar17[1];
              if (piVar28 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)piVar28 * ((uint)piVar20 / (uint)piVar28));
              }
              if (piVar20 == piVar15) {
LAB_0c8d556a:
                piVar18 = (int *)*piVar17;
                piVar15 = piVar20;
                piVar22 = piVar17;
              }
              else {
                if (piRam2013d3b8[(int)piVar20] == 0) {
                  piRam2013d3b8[(int)piVar20] = (int)piVar22;
                  goto LAB_0c8d556a;
                }
                *piVar22 = *piVar17;
                *piVar17 = *(int *)piRam2013d3b8[(int)piVar20];
                *(int **)piRam2013d3b8[(int)piVar20] = piVar17;
                piVar18 = (int *)*piVar22;
              }
              piVar17 = piVar18;
            } while (piVar17 != (int *)0x0);
          }
        }
        else {
          piVar20 = (int *)((int)piVar28 + -1);
          if (((uint)piVar20 & (uint)piVar28) != 0) {
            piVar28 = (int *)FUN_0c14b6ec(piVar28);
          }
          if (piRam2013d3bc < piVar28) {
            cVar30 = (int)(piVar28 + -0x10000000) < 0;
            piVar17 = piRam2013d3bc;
            if ((int *)0x3fffffff < piVar28) goto LAB_0c8d8c1a;
            piVar22 = (int *)FUN_0c689664((int)piVar28 << 2);
            bVar31 = piRam2013d3b8 != (int *)0x0;
            piVar15 = piRam2013d3b8;
            piRam2013d3b8 = piVar22;
            if (bVar31) goto LAB_0c8d54ca;
LAB_0c8d54d8:
            pcVar26 = (char *)0x0;
            piRam2013d3bc = piVar28;
            *piRam2013d3b8 = 0;
            if (piVar28 != (int *)0x1) goto LAB_0c8d54e6;
            if (piRam2013d3c0 != (int *)0x0) {
              piVar15 = (int *)piRam2013d3c0[1];
LAB_0c8d631c:
              piVar22 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar15 & (uint)pcVar26] = 0x2013d3c0;
              uVar23 = (uint)piVar15 & (uint)pcVar26;
              piVar15 = (int *)*piVar22;
              while (piVar17 = piVar15, piVar17 != (int *)0x0) {
                uVar21 = piVar17[1] & (uint)pcVar26;
                if (uVar21 != uVar23) {
                  if (piRam2013d3b8[uVar21] == 0) {
                    piRam2013d3b8[uVar21] = (int)piVar22;
                  }
                  else {
                    *piVar22 = *piVar17;
                    *piVar17 = *(int *)piRam2013d3b8[uVar21];
                    *(int **)piRam2013d3b8[uVar21] = piVar17;
                    piVar17 = piVar22;
                    uVar21 = uVar23;
                  }
                }
                uVar23 = uVar21;
                piVar22 = piVar17;
                piVar15 = (int *)*piVar17;
              }
            }
            goto LAB_0c8d5576;
          }
LAB_0c8d5a5a:
          piVar15 = piVar28;
          piVar17 = piRam2013d3bc;
          if (piVar15 < piRam2013d3bc) {
            fVar32 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
            piVar22 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            if ((piRam2013d3bc < (int *)0x3) ||
               (piVar20 = (int *)((int)piRam2013d3bc + -1),
               ((uint)piVar20 & (uint)piRam2013d3bc) != 0)) {
              piVar22 = (int *)FUN_0c14b6ec();
              if (piVar15 < piVar22) {
LAB_0c8d5b88:
                piVar15 = piVar22;
                if (piVar17 <= piVar22) goto LAB_0c8d5576;
              }
              else {
LAB_0c8d6670:
                piVar22 = piRam2013d3b8;
                if (piVar15 == (int *)0x0) {
                  if (piRam2013d3b8 == (int *)0x0) {
                    piVar22 = (int *)0x0;
                    piRam2013d3b8 = piVar15;
                  }
                  else {
                    piRam2013d3b8 = piVar15;
                    FUN_0c688864(piVar22,(int)piRam2013d3bc << 2);
                    piVar22 = piRam2013d3b8;
                  }
                  iVar19 = (int)piVar25 << 2;
                  piVar17 = (int *)0x0;
                  piRam2013d3bc = piVar15;
                  unaff_r7[8] = iVar19;
                  goto LAB_0c8d4f54;
                }
              }
LAB_0c8d5aa0:
              cVar30 = (int)(piVar15 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar15) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar22) {
                piVar20 = (int *)(0x20 - LZCOUNT((char *)((int)piVar22 + -1)));
                piVar22 = (int *)(1 << ((uint)piVar20 & 0xff));
                if (piVar15 < piVar22) goto LAB_0c8d5b88;
                goto LAB_0c8d5aa0;
              }
              if (piVar22 < piVar15 || (int)piVar22 - (int)piVar15 == 0) goto LAB_0c8d6670;
              piVar15 = (int *)0x1;
            }
            unaff_r7[9] = piVar15;
            piVar20 = (int *)FUN_0c689664((int)piVar15 * 4);
            piVar17 = piRam2013d3bc;
            piVar22 = piRam2013d3b8;
            piVar28 = (int *)unaff_r7[9];
            bVar31 = piRam2013d3b8 != (int *)0x0;
            piRam2013d3b8 = piVar20;
            if (bVar31) {
              unaff_r7[9] = piVar28;
              FUN_0c688864(piVar22,(int)piVar17 << 2);
              piVar28 = (int *)unaff_r7[9];
            }
            piRam2013d3bc = piVar28;
            *piRam2013d3b8 = 0;
            if (piVar28 == (int *)0x1) {
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar26 = (char *)0x0;
                piVar22 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                piVar15 = piRam2013d3c0;
                piRam2013d3b8[(uint)piVar22 & (uint)pcVar26] = 0x2013d3c0;
                uVar23 = (uint)piVar22 & (uint)pcVar26;
                piVar22 = (int *)*piVar15;
                while (piVar17 = piVar22, piVar17 != (int *)0x0) {
                  uVar21 = (uint)pcVar26 & piVar17[1];
                  if (uVar21 != uVar23) {
                    if (piRam2013d3b8[uVar21] == 0) {
                      piRam2013d3b8[uVar21] = (int)piVar15;
                    }
                    else {
                      *piVar15 = *piVar17;
                      *piVar17 = *(int *)piRam2013d3b8[uVar21];
                      *(int **)piRam2013d3b8[uVar21] = piVar17;
                      piVar17 = piVar15;
                      uVar21 = uVar23;
                    }
                  }
                  uVar23 = uVar21;
                  piVar15 = piVar17;
                  piVar22 = (int *)*piVar17;
                }
              }
            }
            else {
              iVar19 = 4;
              do {
                pcVar26 = (char *)((int)piRam2013d3b8 + iVar19);
                pcVar26[0] = '\0';
                piVar17 = piRam2013d3c0;
                pcVar26[1] = '\0';
                pcVar26[2] = '\0';
                pcVar26[3] = '\0';
                iVar19 = iVar19 + 4;
              } while ((int)piVar15 * 4 - iVar19 != 0);
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar26 = (char *)((int)piVar28 + -1);
                piVar22 = (int *)piRam2013d3c0[1];
                if (((uint)pcVar26 & (uint)piVar28) == 0) goto LAB_0c8d8750;
                if (piVar28 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar28 * ((uint)piVar22 / (uint)piVar28));
                }
                piRam2013d3b8[(int)piVar22] = 0x2013d3c0;
                piVar15 = (int *)*piVar17;
                while (piVar20 = piVar15, piVar20 != (int *)0x0) {
                  piVar18 = (int *)piVar20[1];
                  if (piVar28 <= piVar18) {
                    piVar18 = (int *)((int)piVar18 - (int)piVar28 * ((uint)piVar18 / (uint)piVar28))
                    ;
                  }
                  if (piVar18 != piVar22) {
                    if (piRam2013d3b8[(int)piVar18] == 0) {
                      piRam2013d3b8[(int)piVar18] = (int)piVar17;
                    }
                    else {
                      *piVar17 = *piVar20;
                      *piVar20 = *(int *)piRam2013d3b8[(int)piVar18];
                      *(int **)piRam2013d3b8[(int)piVar18] = piVar20;
                      piVar20 = piVar17;
                      piVar18 = piVar22;
                    }
                  }
                  piVar22 = piVar18;
                  piVar17 = piVar20;
                  piVar15 = (int *)*piVar20;
                }
              }
            }
          }
        }
LAB_0c8d5576:
        piVar17 = piRam2013d3bc;
        piVar22 = piRam2013d3b8;
        if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
          piVar25 = (int *)((uint)piVar25 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
          iVar19 = (int)piVar25 << 2;
          unaff_r7[8] = iVar19;
          goto LAB_0c8d4f54;
        }
        if (piVar25 < piRam2013d3bc) goto LAB_0c8d59d0;
        iVar19 = (int)piVar25 - (int)piRam2013d3bc * ((uint)piVar25 / (uint)piRam2013d3bc);
        unaff_r7[8] = iVar19 * 4;
        piVar15 = (int *)piVar22[iVar19];
        if (piVar15 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
        *in_r12 = *piVar15;
        *piVar15 = (int)in_r12;
      }
      uRam2013d3c4 = uRam2013d3c4 + 1;
LAB_0c8d4f6c:
      iVar19 = unaff_r7[10];
      unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
      unaff_r7[10] = (undefined4 *)(iVar19 + 0x14);
    } while ((undefined4 *)(iVar19 + 0x14) != unaff_r7 + 0x2a8);
    puVar24 = (undefined4 *)unaff_r7[1];
  }
  else {
    do {
      piRam2013d3b8[(int)piVar15] = 0;
      piVar25 = piRam2013d3c0;
      piVar15 = (int *)((int)piVar15 + 1);
    } while (piVar22 != piVar15);
    uRam2013d3c4 = 0;
    piRam2013d3c0 = (int *)0x0;
    if (piVar25 == (int *)0x0) goto LAB_0c8d4de6;
    unaff_r7[10] = unaff_r7[6];
    *unaff_r7 = puVar24;
LAB_0c8d4846:
    iVar19 = unaff_r7[10];
    pbVar13 = (byte *)(piVar25 + 2);
    unaff_r7[0xb] = piVar25;
    FUN_0c15daf8(pbVar13,iVar19);
    puVar24 = (undefined4 *)unaff_r7[0xb];
    puVar24[5] = *(undefined4 *)(iVar19 + 0xc);
    *(undefined1 *)(puVar24 + 6) = *(undefined1 *)(iVar19 + 0x10);
    piVar15 = (int *)*puVar24;
    if ((int)((uint)*pbVar13 << 0x1f) < 0) {
      piVar22 = (int *)piVar25[3];
      pbVar7 = (byte *)piVar25[4];
    }
    else {
      piVar22 = (int *)(uint)(*pbVar13 >> 1);
      pbVar7 = (byte *)((int)piVar25 + 9);
    }
    piVar17 = piVar22;
    if ((int *)0x3 < piVar22) {
      pbVar14 = pbVar7;
      piVar20 = piVar22;
      do {
        pbVar8 = pbVar14 + 4;
        piVar20 = (int *)((int)piVar20 * 0x5bd1e995 ^
                         (*(int *)pbVar14 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar14 = pbVar8;
      } while (pbVar8 != pbVar7 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4);
      piVar17 = (int *)((uint)piVar22 & 3);
      pbVar7 = pbVar7 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
      piVar22 = piVar20;
    }
    if (piVar17 == (int *)0x2) {
LAB_0c8d7124:
      piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar7[1] << 8);
LAB_0c8d48b6:
      piVar22 = (int *)(((uint)piVar22 ^ (uint)*pbVar7) * 0x5bd1e995);
    }
    else {
      if (piVar17 == (int *)0x3) {
        piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar7[2] << 0x10);
        goto LAB_0c8d7124;
      }
      if (piVar17 == (int *)0x1) goto LAB_0c8d48b6;
    }
    uVar23 = ((uint)piVar22 ^ (uint)piVar22 >> 0xd) * 0x5bd1e995;
    piVar20 = (int *)(uVar23 ^ uVar23 >> 0xf);
    *(int **)(unaff_r7[0xb] + 4) = piVar20;
    piVar22 = piRam2013d3bc;
    if (piRam2013d3bc == (int *)0x0) {
      fVar32 = fRam2013d3c8 * 0.0;
      fVar33 = (float)(uRam2013d3c4 + 1);
      if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
        piVar25 = (int *)0x1;
      }
      else {
        in_r12 = (int *)0x0;
LAB_0c8d76e2:
        piVar25 = (int *)((int)in_r12 + 1);
      }
      fVar32 = (float)FPRoundInt(fVar33 / fRam2013d3c8,0x20,1,0);
      in_r12 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (in_r12 < piVar25) {
        in_r12 = piVar25;
      }
      if (in_r12 == (int *)0x1) {
        if ((int *)0x1 < piVar22) {
          in_r12 = (int *)0x2;
          piVar20 = (int *)0x1;
          goto LAB_0c8d7140;
        }
        unaff_r7[9] = piVar15;
        piVar22 = (int *)FUN_0c689664(8);
        piVar15 = (int *)unaff_r7[9];
        if (piRam2013d3b8 != (int *)0x0) {
          in_r12 = (int *)0x2;
          piVar17 = piRam2013d3b8;
          piRam2013d3b8 = piVar22;
LAB_0c8d4a28:
          piVar22 = piRam2013d3bc;
          unaff_r7[9] = piVar15;
          FUN_0c688864(piVar17,(int)piVar22 << 2);
          piVar15 = (int *)unaff_r7[9];
          goto LAB_0c8d4a3a;
        }
        in_r12 = (int *)0x2;
        piRam2013d3b8 = piVar22;
        *piVar22 = 0;
        piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
        iVar19 = 4;
        do {
          pcVar26 = (char *)((int)piRam2013d3b8 + iVar19);
          pcVar26[0] = '\0';
          piVar17 = piRam2013d3c0;
          pcVar26[1] = '\0';
          pcVar26[2] = '\0';
          pcVar26[3] = '\0';
          iVar19 = iVar19 + 4;
        } while ((int)in_r12 * 4 - iVar19 != 0);
        piVar22 = piRam2013d3bc;
        if (piRam2013d3c0 != (int *)0x0) {
          pcVar26 = (char *)((int)in_r12 + -1);
          piVar25 = (int *)piRam2013d3c0[1];
          if (((uint)pcVar26 & (uint)in_r12) == 0) goto LAB_0c8d7a40;
          if (in_r12 <= piVar25) {
            piVar25 = (int *)((int)piVar25 - (int)in_r12 * ((uint)piVar25 / (uint)in_r12));
          }
          piRam2013d3b8[(int)piVar25] = 0x2013d3c0;
          piVar20 = (int *)*piVar17;
          piVar22 = piRam2013d3bc;
          if (piVar20 == (int *)0x0) goto LAB_0c8d4ad8;
          do {
            piVar22 = (int *)piVar20[1];
            if (in_r12 <= piVar22) {
              piVar22 = (int *)((int)piVar22 - (int)in_r12 * ((uint)piVar22 / (uint)in_r12));
            }
            if (piVar22 == piVar25) {
LAB_0c8d4acc:
              piVar28 = (int *)*piVar20;
              piVar17 = piVar20;
              piVar25 = piVar22;
              piVar22 = piRam2013d3bc;
            }
            else {
              if (piRam2013d3b8[(int)piVar22] == 0) {
                piRam2013d3b8[(int)piVar22] = (int)piVar17;
                goto LAB_0c8d4acc;
              }
              *piVar17 = *piVar20;
              *piVar20 = *(int *)piRam2013d3b8[(int)piVar22];
              *(int **)piRam2013d3b8[(int)piVar22] = piVar20;
              piVar28 = (int *)*piVar17;
              piVar22 = piRam2013d3bc;
            }
            piVar20 = piVar28;
            piRam2013d3bc = piVar22;
          } while (piVar20 != (int *)0x0);
        }
      }
      else {
LAB_0c8d49cc:
        piVar20 = (int *)((int)in_r12 + -1);
        if (((uint)piVar20 & (uint)in_r12) != 0) {
          unaff_r7[9] = piVar15;
          in_r12 = (int *)FUN_0c14b6ec(in_r12);
          piVar15 = (int *)unaff_r7[9];
          piVar22 = piRam2013d3bc;
        }
        if (piVar22 < in_r12) {
          cVar30 = (int)(in_r12 + -0x10000000) < 0;
          unaff_r7[9] = piVar15;
          if ((int *)0x3fffffff < in_r12) goto LAB_0c8d8c1a;
          piVar22 = (int *)FUN_0c689664((int)in_r12 << 2);
          piVar15 = (int *)unaff_r7[9];
          bVar31 = piRam2013d3b8 != (int *)0x0;
          piVar17 = piRam2013d3b8;
          piRam2013d3b8 = piVar22;
          if (bVar31) goto LAB_0c8d4a28;
LAB_0c8d4a3a:
          pcVar26 = (char *)0x0;
          piRam2013d3bc = in_r12;
          *piRam2013d3b8 = 0;
          if (in_r12 != (int *)0x1) goto LAB_0c8d4a48;
          piVar22 = piRam2013d3bc;
          if (piRam2013d3c0 != (int *)0x0) {
            piVar25 = (int *)piRam2013d3c0[1];
LAB_0c8d7a40:
            piVar17 = piRam2013d3c0;
            piRam2013d3b8[(uint)piVar25 & (uint)pcVar26] = FUN_0c8d7b8c;
            uVar23 = (uint)piVar25 & (uint)pcVar26;
            piVar25 = (int *)*piVar17;
            piVar22 = piRam2013d3bc;
            while (piVar20 = piVar25, piRam2013d3bc = piVar22, piVar20 != (int *)0x0) {
              uVar21 = piVar20[1] & (uint)pcVar26;
              if (uVar21 != uVar23) {
                if (piRam2013d3b8[uVar21] == 0) {
                  piRam2013d3b8[uVar21] = (int)piVar17;
                }
                else {
                  *piVar17 = *piVar20;
                  *piVar20 = *(int *)piRam2013d3b8[uVar21];
                  *(int **)piRam2013d3b8[uVar21] = piVar20;
                  piVar20 = piVar17;
                  uVar21 = uVar23;
                }
              }
              uVar23 = uVar21;
              piVar22 = piRam2013d3bc;
              piVar17 = piVar20;
              piVar25 = (int *)*piVar20;
            }
          }
          goto LAB_0c8d4ad8;
        }
LAB_0c8d7140:
        if (piVar22 <= in_r12) goto LAB_0c8d4ad8;
LAB_0c8d7146:
        fVar32 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
        piVar25 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        piVar17 = in_r12;
        if ((piVar22 < (int *)0x3) ||
           (piVar20 = (int *)((int)piVar22 + -1), ((uint)piVar20 & (uint)piVar22) != 0)) {
          unaff_r7[9] = piVar15;
          piVar25 = (int *)FUN_0c14b6ec();
          piVar15 = (int *)unaff_r7[9];
          if (in_r12 < piVar25) {
LAB_0c8d7852:
            bVar31 = piVar22 <= piVar25;
            piVar17 = piVar25;
            piVar22 = piRam2013d3bc;
            if (bVar31) goto LAB_0c8d4ad8;
LAB_0c8d7858:
            cVar30 = (int)(piVar17 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar17) goto LAB_0c8d8c1a;
            goto LAB_0c8d7860;
          }
LAB_0c8d717c:
          piVar22 = piRam2013d3b8;
          if (in_r12 != (int *)0x0) goto LAB_0c8d7858;
          if (piRam2013d3b8 == (int *)0x0) {
            piVar18 = (int *)0x0;
            piRam2013d3b8 = in_r12;
          }
          else {
            iVar19 = (int)piRam2013d3bc << 2;
            piRam2013d3b8 = in_r12;
            unaff_r7[9] = piVar15;
            FUN_0c688864(piVar22,iVar19);
            piVar15 = (int *)unaff_r7[9];
            piVar18 = piRam2013d3b8;
          }
          piVar22 = (int *)0x0;
          pcVar26 = (char *)0xffffffff;
          piVar20 = *(int **)(unaff_r7[0xb] + 4);
          piRam2013d3bc = in_r12;
LAB_0c8d71b2:
          piVar20 = (int *)((uint)piVar20 & (uint)pcVar26);
          puVar24 = (undefined4 *)piVar18[(int)piVar20];
          uVar23 = 0;
          if (puVar24 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
          puVar9 = (undefined4 *)unaff_r7[0xb];
          *puVar9 = *puVar24;
          *puVar24 = puVar9;
          goto LAB_0c8d4b0c;
        }
        if ((int *)0x1 < piVar25) {
          piVar20 = (int *)(0x20 - LZCOUNT((char *)((int)piVar25 + -1)));
          piVar25 = (int *)(1 << ((uint)piVar20 & 0xff));
          if (in_r12 < piVar25) goto LAB_0c8d7852;
          goto LAB_0c8d7858;
        }
        if (piVar25 < in_r12 || (int)piVar25 - (int)in_r12 == 0) goto LAB_0c8d717c;
        piVar17 = (int *)0x1;
LAB_0c8d7860:
        unaff_r7[9] = piVar15;
        piVar20 = (int *)FUN_0c689664((int)piVar17 * 4);
        piVar25 = piRam2013d3bc;
        piVar22 = piRam2013d3b8;
        piVar15 = (int *)unaff_r7[9];
        bVar31 = piRam2013d3b8 != (int *)0x0;
        piRam2013d3b8 = piVar20;
        if (bVar31) {
          unaff_r7[9] = piVar15;
          FUN_0c688864(piVar22,(int)piVar25 << 2);
          piVar15 = (int *)unaff_r7[9];
        }
        piRam2013d3bc = piVar17;
        *piRam2013d3b8 = 0;
        if (piVar17 == (int *)0x1) {
          piVar22 = piRam2013d3bc;
          if (piRam2013d3c0 != (int *)0x0) {
            pcVar26 = (char *)0x0;
            piVar22 = (int *)piRam2013d3c0[1];
LAB_0c8d8ae4:
            piVar17 = piRam2013d3c0;
            piRam2013d3b8[(uint)piVar22 & (uint)pcVar26] = 0x2013d3c0;
            uVar23 = (uint)piVar22 & (uint)pcVar26;
            piVar22 = (int *)*piVar17;
            while (piVar25 = piVar22, piVar22 = piRam2013d3bc, piVar25 != (int *)0x0) {
              uVar21 = piVar25[1] & (uint)pcVar26;
              if (uVar21 != uVar23) {
                if (piRam2013d3b8[uVar21] == 0) {
                  piRam2013d3b8[uVar21] = (int)piVar17;
                }
                else {
                  *piVar17 = *piVar25;
                  *piVar25 = *(int *)piRam2013d3b8[uVar21];
                  *(int **)piRam2013d3b8[uVar21] = piVar25;
                  piVar25 = piVar17;
                  uVar21 = uVar23;
                }
              }
              uVar23 = uVar21;
              piVar17 = piVar25;
              piVar22 = (int *)*piVar25;
            }
          }
          goto LAB_0c8d4ad8;
        }
        iVar19 = 4;
        do {
          pcVar26 = (char *)((int)piRam2013d3b8 + iVar19);
          pcVar26[0] = '\0';
          piVar25 = piRam2013d3c0;
          pcVar26[1] = '\0';
          pcVar26[2] = '\0';
          pcVar26[3] = '\0';
          iVar19 = iVar19 + 4;
        } while ((int)piVar17 * 4 - iVar19 != 0);
        piVar22 = piRam2013d3bc;
        if (piRam2013d3c0 != (int *)0x0) {
          pcVar26 = (char *)((int)piVar17 + -1);
          piVar22 = (int *)piRam2013d3c0[1];
          if (((uint)pcVar26 & (uint)piVar17) == 0) goto LAB_0c8d8ae4;
          if (piVar17 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)piVar17 * ((uint)piVar22 / (uint)piVar17));
          }
          piRam2013d3b8[(int)piVar22] = FUN_0c8d7b8c;
LAB_0c8d78d4:
          do {
            piVar28 = piVar22;
            piVar20 = piVar25;
            piVar25 = (int *)*piVar20;
            while( true ) {
              piVar22 = piRam2013d3bc;
              if (piVar25 == (int *)0x0) goto LAB_0c8d4ad8;
              piVar22 = (int *)piVar25[1];
              if (piVar17 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar17 * ((uint)piVar22 / (uint)piVar17));
              }
              if (piVar22 == piVar28) goto LAB_0c8d78d4;
              if (piRam2013d3b8[(int)piVar22] == 0) break;
              *piVar20 = *piVar25;
              *piVar25 = *(int *)piRam2013d3b8[(int)piVar22];
              *(int **)piRam2013d3b8[(int)piVar22] = piVar25;
              piVar25 = (int *)*piVar20;
            }
            piRam2013d3b8[(int)piVar22] = (int)piVar20;
          } while( true );
        }
      }
LAB_0c8d4ad8:
      pcVar26 = (char *)((int)piVar22 + -1);
      piVar20 = *(int **)(unaff_r7[0xb] + 4);
      uVar23 = (uint)pcVar26 & (uint)piVar22;
      piVar18 = piRam2013d3b8;
LAB_0c8d4ae6:
      if (uVar23 == 0) goto LAB_0c8d71b2;
      if (piVar22 <= piVar20) {
        piVar20 = (int *)((int)piVar20 - (int)piVar22 * ((uint)piVar20 / (uint)piVar22));
      }
      puVar24 = (undefined4 *)piVar18[(int)piVar20];
      if (puVar24 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
      piVar17 = (int *)unaff_r7[0xb];
      *piVar17 = (int)piRam2013d3c0;
      piRam2013d3c0 = piVar17;
      piRam2013d3b8[(int)piVar20] = 0x2013d3c0;
      if (*piVar17 != 0) {
        piVar17 = *(int **)(*piVar17 + 4);
        if (uVar23 == 0) {
          piVar17 = (int *)((uint)piVar17 & (uint)pcVar26);
        }
        else if (piVar22 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)piVar22 * ((uint)piVar17 / (uint)piVar22));
        }
        piRam2013d3b8[(int)piVar17] = unaff_r7[0xb];
      }
LAB_0c8d4b0c:
      uRam2013d3c4 = uRam2013d3c4 + 1;
      puVar9 = (undefined4 *)(unaff_r7[10] + 0x14);
      unaff_r7[10] = puVar9;
      if (piVar15 != (int *)0x0) goto LAB_0c8d4b22;
LAB_0c8d6bf6:
      puVar24 = (undefined4 *)*unaff_r7;
      if (puVar9 == unaff_r7 + 0x2a8) goto LAB_0c8d4f84;
      goto LAB_0c8d4dea;
    }
    pcVar26 = (char *)((int)piRam2013d3bc + -1);
    uVar23 = (uint)piRam2013d3bc & (uint)pcVar26;
    unaff_r7[7] = pcVar26;
    if (uVar23 == 0) {
      unaff_r7[9] = (int *)((uint)pcVar26 & (uint)piVar20);
      piVar28 = (int *)((uint)pcVar26 & (uint)piVar20);
    }
    else if (piVar20 < piVar22) {
      unaff_r7[9] = piVar20;
      piVar28 = piVar20;
    }
    else {
      piVar28 = (int *)((int)piVar20 - (int)piVar22 * ((uint)piVar20 / (uint)piVar22));
      unaff_r7[9] = piVar28;
    }
    piVar18 = piRam2013d3b8;
    if (((undefined4 *)piRam2013d3b8[(int)piVar28] == (undefined4 *)0x0) ||
       (piVar17 = *(int **)piRam2013d3b8[(int)piVar28], piVar17 == (int *)0x0)) {
LAB_0c8d4972:
      fVar33 = (float)(uRam2013d3c4 + 1);
      fVar32 = (float)piVar22 * fRam2013d3c8;
      if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))) {
        in_r12 = (int *)((int)piVar22 * 2);
        if (piVar22 < (int *)0x3) goto LAB_0c8d76e2;
        fVar32 = (float)FPRoundInt(fVar33 / fRam2013d3c8,0x20,1,0);
        piVar20 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if ((unaff_r7[7] & (uint)piVar22) != 0) {
          in_r12 = (int *)((int)in_r12 + 1);
        }
        if (in_r12 < piVar20) {
          in_r12 = piVar20;
        }
        if (in_r12 != (int *)0x1) goto LAB_0c8d49cc;
        in_r12 = (int *)0x2;
        goto LAB_0c8d7146;
      }
      goto LAB_0c8d4ae6;
    }
    unaff_r7[4] = pcVar26;
    unaff_r7[5] = piVar15;
    unaff_r7[1] = piVar18;
    unaff_r7[8] = uVar23;
LAB_0c8d4908:
    piVar15 = (int *)piVar17[1];
    if (piVar20 != piVar15) {
      if (unaff_r7[8] == 0) {
        while ((unaff_r7[9] == ((uint)piVar15 & unaff_r7[7]) &&
               (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0))) {
          piVar15 = (int *)piVar17[1];
          if (piVar15 == piVar20) goto LAB_0c8d4932;
        }
      }
      else {
        while( true ) {
          if (piVar22 <= piVar15) {
            piVar15 = (int *)((int)piVar15 - (int)piVar22 * ((uint)piVar15 / (uint)piVar22));
          }
          if (((int *)unaff_r7[9] != piVar15) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
          break;
          piVar15 = (int *)piVar17[1];
          if (piVar20 == piVar15) goto LAB_0c8d4932;
        }
      }
LAB_0c8d4968:
      piVar18 = (int *)unaff_r7[1];
      uVar23 = unaff_r7[8];
      pcVar26 = (char *)unaff_r7[4];
      piVar15 = (int *)unaff_r7[5];
      goto LAB_0c8d4972;
    }
LAB_0c8d4932:
    bVar1 = *(byte *)(piVar17 + 2);
    if ((bVar1 & 1) != 0) {
      uVar23 = piVar17[3];
      if ((int)((uint)*pbVar13 << 0x1f) < 0) goto LAB_0c8d6b90;
      if (uVar23 != *pbVar13 >> 1) goto LAB_0c8d4962;
      iVar19 = piVar17[4];
      pcVar26 = (char *)((int)piVar25 + 9);
LAB_0c8d4958:
      iVar19 = FUN_0c130b48(iVar19,pcVar26);
      if (iVar19 != 0) goto LAB_0c8d4962;
      goto LAB_0c8d6be8;
    }
    uVar23 = (uint)(bVar1 >> 1);
    if ((int)((uint)*pbVar13 << 0x1f) < 0) goto LAB_0c8d6b90;
    if (uVar23 != *pbVar13 >> 1) goto LAB_0c8d4962;
    pcVar26 = (char *)((int)piVar25 + 9);
LAB_0c8d6bc6:
    if (uVar23 != 0) {
      pcVar26 = pcVar26 + -1;
      piVar15 = piVar17 + 2;
      do {
        piVar15 = (int *)((int)piVar15 + 1);
        pcVar26 = pcVar26 + 1;
        if (*(char *)piVar15 != *pcVar26) goto LAB_0c8d4962;
      } while ((char *)((int)piVar17 + (uVar23 - (int)piVar15) + 8) != (char *)0x0);
    }
LAB_0c8d6be8:
    piVar15 = (int *)unaff_r7[5];
    puVar9 = (undefined4 *)(unaff_r7[10] + 0x14);
    unaff_r7[10] = puVar9;
    if (piVar15 == (int *)0x0) goto LAB_0c8d6bf6;
LAB_0c8d4b22:
    piVar25 = piVar15;
    if (puVar9 != unaff_r7 + 0x2a8) goto LAB_0c8d4846;
    puVar24 = (undefined4 *)*unaff_r7;
    bVar1 = *(byte *)(piVar15 + 2);
    piVar22 = (int *)*piVar15;
    while (piVar17 = piVar22, (int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar15[4],piVar15[2] & 0xfffffffe);
      FUN_0c688864(piVar15,0x1c);
      if (piVar17 == (int *)0x0) goto LAB_0c8d4f84;
LAB_0c8d4b4e:
      piVar22 = (int *)*piVar17;
      piVar15 = piVar17;
      bVar1 = *(byte *)(piVar17 + 2);
    }
    FUN_0c688864(piVar15,0x1c);
    if (piVar17 != (int *)0x0) goto LAB_0c8d4b4e;
  }
LAB_0c8d4f84:
  if ((int)((uint)*(byte *)(unaff_r7[6] + 0x3c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x44),*(uint *)(unaff_r7[6] + 0x3c) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7[6] + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x30),*(uint *)(unaff_r7[6] + 0x28) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7[6] + 0x14) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x1c),*(uint *)(unaff_r7[6] + 0x14) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)unaff_r7[6] << 0x1f) < 0) {
    FUN_0c688864(((uint *)unaff_r7[6])[2],*(uint *)unaff_r7[6] & 0xfffffffe);
  }
  FUN_0c688864(unaff_r7[2],0x10);
  FUN_0c688864(unaff_r7[3],0x10);
  FUN_0c688864(puVar24,0x20);
  if (piRam2013d410 != (int *)0x0) {
    piVar15 = (int *)0x2013d3b0;
    piVar22 = piRam2013d410;
LAB_0c8d4fdc:
    do {
      piVar25 = piVar15;
      piVar17 = piVar15;
      if (piRam2013d3b0 != (int *)0x0) {
        iVar19 = piRam2013d3b0[4];
        piVar25 = piRam2013d3b0;
        while (piVar22[2] < iVar19) {
          piVar20 = (int *)*piVar25;
          piVar17 = piVar25;
          if (piVar20 == (int *)0x0) goto LAB_0c8d500e;
LAB_0c8d4ffa:
          piVar25 = piVar20;
          iVar19 = piVar20[4];
        }
        if (iVar19 < piVar22[2]) {
          piVar20 = (int *)piVar25[1];
          piVar17 = piVar25 + 1;
          if (piVar20 != (int *)0x0) goto LAB_0c8d4ffa;
        }
        else if (*piVar17 != 0) {
          piVar22 = (int *)*piVar22;
          if (piVar22 == (int *)0x0) break;
          goto LAB_0c8d4fdc;
        }
      }
LAB_0c8d500e:
      piVar20 = (int *)FUN_0c689664(0x14);
      iVar19 = piVar22[2];
      *piVar20 = 0;
      piVar20[1] = 0;
      piVar20[4] = iVar19;
      piVar20[2] = (int)piVar25;
      *piVar17 = (int)piVar20;
      piVar25 = piRam2013d3b0;
      piVar28 = (int *)*piRam2013d3ac;
      if (piVar28 != (int *)0x0) {
        piVar20 = (int *)*piVar17;
        piRam2013d3ac = piVar28;
      }
      bVar31 = piVar20 == piRam2013d3b0;
      if (bVar31) {
        piVar28 = (int *)0x1;
      }
      uVar16 = SUB41(piVar28,0);
      if (!bVar31) {
        uVar16 = 0;
      }
      *(undefined1 *)(piVar20 + 3) = uVar16;
      if (!bVar31) {
        do {
          piVar17 = (int *)piVar20[2];
          if ((char)piVar17[3] != '\0') break;
          piVar18 = (int *)piVar17[2];
          piVar28 = (int *)*piVar18;
          if (piVar17 != piVar28) {
            if ((piVar28 != (int *)0x0) && ((char)piVar28[3] == '\0')) goto LAB_0c8d5058;
            if ((int *)*piVar17 == piVar20) {
              iVar19 = piVar20[1];
              *piVar17 = iVar19;
              if (iVar19 != 0) {
                *(int **)(iVar19 + 8) = piVar17;
                piVar18 = (int *)piVar17[2];
              }
              piVar20[2] = (int)piVar18;
              piVar25 = (int *)*piVar18;
              if (piVar17 == piVar25) {
                *piVar18 = (int)piVar20;
              }
              if (piVar17 != piVar25) {
                piVar18[1] = (int)piVar20;
              }
              piVar20[1] = (int)piVar17;
              piVar17[2] = (int)piVar20;
              piVar18 = (int *)piVar20[2];
              piVar17 = piVar20;
            }
            *(undefined1 *)(piVar17 + 3) = 1;
            piVar17 = (int *)piVar18[1];
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar19 = *piVar17;
            piVar18[1] = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar18;
            }
            puVar24 = (undefined4 *)piVar18[2];
            piVar17[2] = (int)puVar24;
            piVar25 = (int *)*puVar24;
            if (piVar18 == piVar25) {
              *puVar24 = piVar17;
            }
            if (piVar18 != piVar25) {
              puVar24[1] = piVar17;
            }
            *piVar17 = (int)piVar18;
            piVar18[2] = (int)piVar17;
            break;
          }
          piVar28 = (int *)piVar18[1];
          if ((piVar28 == (int *)0x0) || ((char)piVar28[3] != '\0')) {
            if ((int *)*piVar17 != piVar20) {
              piVar25 = (int *)piVar17[1];
              iVar19 = *piVar25;
              piVar17[1] = iVar19;
              if (iVar19 != 0) {
                *(int **)(iVar19 + 8) = piVar17;
                piVar18 = (int *)piVar17[2];
              }
              piVar25[2] = (int)piVar18;
              piVar20 = (int *)*piVar18;
              if (piVar17 == piVar20) {
                *piVar18 = (int)piVar25;
              }
              if (piVar17 != piVar20) {
                piVar18[1] = (int)piVar25;
              }
              *piVar25 = (int)piVar17;
              piVar17[2] = (int)piVar25;
              piVar18 = (int *)piVar25[2];
              piVar17 = piVar25;
            }
            *(undefined1 *)(piVar17 + 3) = 1;
            iVar5 = *piVar18;
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar19 = *(int *)(iVar5 + 4);
            *piVar18 = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar18;
            }
            piVar25 = (int *)piVar18[2];
            *(int **)(iVar5 + 8) = piVar25;
            piVar17 = (int *)*piVar25;
            if (piVar18 == piVar17) {
              *piVar25 = iVar5;
            }
            if (piVar18 != piVar17) {
              piVar25[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar18;
            piVar18[2] = iVar5;
            break;
          }
LAB_0c8d5058:
          *(undefined1 *)(piVar17 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar25 == piVar18;
          *(undefined1 *)(piVar28 + 3) = 1;
          piVar20 = piVar18;
        } while (piVar25 != piVar18);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar22 = (int *)*piVar22;
    } while (piVar22 != (int *)0x0);
  }
  if (piRam2013d3fc == (int *)0x0) goto LAB_0c8d5208;
  piVar15 = (int *)0x2013d3b0;
  piVar22 = piRam2013d3fc;
  do {
    piVar25 = piVar15;
    piVar17 = piVar15;
    if (piRam2013d3b0 == (int *)0x0) {
LAB_0c8d512e:
      piVar20 = (int *)FUN_0c689664(0x14);
      iVar19 = piVar22[2];
      *piVar20 = 0;
      piVar20[1] = 0;
      piVar20[4] = iVar19;
      piVar20[2] = (int)piVar25;
      *piVar17 = (int)piVar20;
      piVar25 = piRam2013d3b0;
      piVar28 = (int *)*piRam2013d3ac;
      if (piVar28 != (int *)0x0) {
        piVar20 = (int *)*piVar17;
        piRam2013d3ac = piVar28;
      }
      bVar31 = piVar20 == piRam2013d3b0;
      if (bVar31) {
        piVar28 = (int *)0x1;
      }
      uVar16 = SUB41(piVar28,0);
      if (!bVar31) {
        uVar16 = 0;
      }
      *(undefined1 *)(piVar20 + 3) = uVar16;
      if (!bVar31) {
        do {
          piVar17 = (int *)piVar20[2];
          if ((char)piVar17[3] != '\0') break;
          piVar18 = (int *)piVar17[2];
          piVar28 = (int *)*piVar18;
          if (piVar17 != piVar28) {
            if ((piVar28 != (int *)0x0) && ((char)piVar28[3] == '\0')) goto LAB_0c8d5178;
            piVar25 = (int *)*piVar17;
            if (piVar20 == piVar25) {
              iVar19 = piVar25[1];
              *piVar17 = iVar19;
              if (iVar19 != 0) {
                *(int **)(iVar19 + 8) = piVar17;
                piVar18 = (int *)piVar17[2];
              }
              piVar25[2] = (int)piVar18;
              piVar20 = (int *)*piVar18;
              if (piVar17 == piVar20) {
                *piVar18 = (int)piVar25;
              }
              if (piVar17 != piVar20) {
                piVar18[1] = (int)piVar25;
              }
              piVar25[1] = (int)piVar17;
              piVar17[2] = (int)piVar25;
              piVar18 = (int *)piVar25[2];
              piVar17 = piVar25;
            }
            *(undefined1 *)(piVar17 + 3) = 1;
            piVar17 = (int *)piVar18[1];
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar19 = *piVar17;
            piVar18[1] = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar18;
            }
            puVar24 = (undefined4 *)piVar18[2];
            piVar17[2] = (int)puVar24;
            piVar25 = (int *)*puVar24;
            if (piVar18 == piVar25) {
              *puVar24 = piVar17;
            }
            if (piVar18 != piVar25) {
              puVar24[1] = piVar17;
            }
            *piVar17 = (int)piVar18;
            piVar18[2] = (int)piVar17;
            break;
          }
          piVar28 = (int *)piVar18[1];
          if ((piVar28 == (int *)0x0) || ((char)piVar28[3] != '\0')) {
            if (piVar20 != (int *)*piVar17) {
              piVar25 = (int *)piVar17[1];
              iVar19 = *piVar25;
              piVar17[1] = iVar19;
              if (iVar19 != 0) {
                *(int **)(iVar19 + 8) = piVar17;
                piVar18 = (int *)piVar17[2];
              }
              piVar25[2] = (int)piVar18;
              piVar20 = (int *)*piVar18;
              if (piVar17 == piVar20) {
                *piVar18 = (int)piVar25;
              }
              if (piVar17 != piVar20) {
                piVar18[1] = (int)piVar25;
              }
              *piVar25 = (int)piVar17;
              piVar17[2] = (int)piVar25;
              piVar18 = (int *)piVar25[2];
              piVar17 = piVar25;
            }
            *(undefined1 *)(piVar17 + 3) = 1;
            iVar5 = *piVar18;
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar19 = *(int *)(iVar5 + 4);
            *piVar18 = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar18;
            }
            piVar25 = (int *)piVar18[2];
            *(int **)(iVar5 + 8) = piVar25;
            piVar17 = (int *)*piVar25;
            if (piVar18 == piVar17) {
              *piVar25 = iVar5;
            }
            if (piVar18 != piVar17) {
              piVar25[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar18;
            piVar18[2] = iVar5;
            break;
          }
LAB_0c8d5178:
          *(undefined1 *)(piVar17 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar25 == piVar18;
          *(undefined1 *)(piVar28 + 3) = 1;
          piVar20 = piVar18;
        } while (piVar25 != piVar18);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar22 = (int *)*piVar22;
    }
    else {
      iVar19 = piRam2013d3b0[4];
      piVar25 = piRam2013d3b0;
      while (piVar22[2] < iVar19) {
        piVar20 = (int *)*piVar25;
        piVar17 = piVar25;
        if (piVar20 == (int *)0x0) goto LAB_0c8d512e;
LAB_0c8d511a:
        piVar25 = piVar20;
        iVar19 = piVar20[4];
      }
      if (iVar19 < piVar22[2]) {
        piVar20 = (int *)piVar25[1];
        piVar17 = piVar25 + 1;
        if (piVar20 != (int *)0x0) goto LAB_0c8d511a;
        goto LAB_0c8d512e;
      }
      if (*piVar17 == 0) goto LAB_0c8d512e;
      piVar22 = (int *)*piVar22;
    }
    if (piVar22 == (int *)0x0) {
LAB_0c8d5208:
      FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
      FUN_0c8d2058(0x2013d3b8,0x2013d38c);
      return;
    }
  } while( true );
LAB_0c8d391c:
  piVar28 = (int *)*piVar28;
  if (piVar28 == (int *)0x0) {
FUN_0c8d7278:
    uVar23 = unaff_r7[8];
    goto LAB_0c8d727a;
  }
  goto LAB_0c8d3924;
LAB_0c8d727a:
  fVar33 = (float)piVar17 * (float)_FUN_0c8d74bc[4];
  fVar34 = (float)(_FUN_0c8d74bc[3] + 1);
  fVar32 = (float)_FUN_0c8d74bc[4];
  if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) goto LAB_0c8d8572;
LAB_0c8d72a4:
  piVar22 = (int *)((int)piVar17 * 2);
  if (piVar17 < (int *)0x3) {
    fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
    piVar25 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
    if (piVar25 < (int *)((int)piVar22 + 1)) {
      piVar25 = (int *)((int)piVar22 + 1);
    }
    piVar20 = (int *)((int)piVar25 + -1);
    uVar23 = (uint)piVar20 & (uint)piVar25;
joined_r0x0c8d6f84:
    if (uVar23 == 0) goto LAB_0c8d6f88;
LAB_0c8d7800:
    piVar25 = (int *)FUN_0c14b6ec(piVar25);
    piVar20 = (int *)0x2013d408;
    piVar17 = piRam2013d40c;
LAB_0c8d72d8:
    if (piVar17 < piVar25) {
LAB_0c8d6f88:
      cVar30 = (int)(piVar25 + -0x10000000) < 0;
      if ((int *)0x3fffffff < piVar25) goto LAB_0c8d8c1a;
      piVar22 = (int *)FUN_0c689664((int)piVar25 << 2);
      bVar31 = piRam2013d408 != (int *)0x0;
      piVar15 = piRam2013d408;
      piRam2013d408 = piVar22;
      if (bVar31) {
LAB_0c8d6fa0:
        FUN_0c688864(piVar15,(int)piRam2013d40c << 2);
      }
      piRam2013d40c = piVar25;
      *piRam2013d408 = 0;
      if (piVar25 == (int *)0x1) {
        piVar22 = piRam2013d40c;
        if (piRam2013d410 == (int *)0x0) goto LAB_0c8d704c;
        param_2 = (char *)0x0;
        piVar15 = (int *)piRam2013d410[1];
        goto LAB_0c8d7bfe;
      }
LAB_0c8d6fbc:
      iVar19 = 4;
      do {
        pcVar26 = (char *)((int)piRam2013d408 + iVar19);
        pcVar26[0] = '\0';
        piVar17 = piRam2013d410;
        pcVar26[1] = '\0';
        pcVar26[2] = '\0';
        pcVar26[3] = '\0';
        iVar19 = iVar19 + 4;
      } while (iVar19 != (int)piVar25 * 4);
      piVar22 = piRam2013d40c;
      if (piRam2013d410 == (int *)0x0) goto LAB_0c8d704c;
      param_2 = (char *)((int)piVar25 + -1);
      piVar15 = (int *)piRam2013d410[1];
      if (((uint)param_2 & (uint)piVar25) != 0) {
        if (piVar25 <= piVar15) {
          piVar15 = (int *)((int)piVar15 - (int)piVar25 * ((uint)piVar15 / (uint)piVar25));
        }
        piRam2013d408[(int)piVar15] = 0x2013d410;
        piVar22 = (int *)*piVar17;
joined_r0x0c8d6ffa:
        do {
          piVar20 = piVar22;
          piVar22 = piRam2013d40c;
          if (piVar20 == (int *)0x0) goto LAB_0c8d704c;
          piVar28 = (int *)piVar20[1];
          if (piVar25 <= piVar28) {
            piVar28 = (int *)((int)piVar28 - (int)piVar25 * ((uint)piVar28 / (uint)piVar25));
          }
          if (piVar28 != piVar15) {
            if (piRam2013d408[(int)piVar28] != 0) {
              *piVar17 = *piVar20;
              *piVar20 = *(int *)piRam2013d408[(int)piVar28];
              *(int **)piRam2013d408[(int)piVar28] = piVar20;
              piVar22 = (int *)*piVar17;
              goto joined_r0x0c8d6ffa;
            }
            piRam2013d408[(int)piVar28] = (int)piVar17;
          }
          piVar22 = (int *)*piVar20;
          piVar15 = piVar28;
          piVar17 = piVar20;
        } while( true );
      }
LAB_0c8d7bfe:
      param_3 = piRam2013d410;
      unaff_r5 = (uint)piVar15 & (uint)param_2;
      piRam2013d408[unaff_r5] = 0x2013d410;
      piVar22 = (int *)*param_3;
      goto joined_r0x0c8d7c3c;
    }
    piVar22 = piVar17;
    if (piVar17 <= piVar25) goto LAB_0c8d704c;
  }
  else {
    fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
    piVar20 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
    if (uVar23 != 0) {
      piVar22 = (int *)((int)piVar22 + 1);
    }
    piVar25 = piVar22;
    if (piVar22 < piVar20) {
      piVar25 = piVar20;
    }
    if (piVar25 != (int *)0x1) {
      piVar20 = (int *)((int)piVar25 + -1);
      if (((uint)piVar20 & (uint)piVar25) != 0) goto LAB_0c8d7800;
      goto LAB_0c8d72d8;
    }
    piVar25 = (int *)0x2;
  }
  piVar20 = (int *)_FUN_0c8d74bc[3];
  fVar32 = (float)FPRoundInt((float)piVar20 / (float)_FUN_0c8d74bc[4],0x20,1,0);
  piVar22 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
  unaff_r7[8] = piVar20;
  if ((piVar17 < (int *)0x3) ||
     (piVar20 = (int *)((int)piVar17 + -1), ((uint)piVar20 & (uint)piVar17) != 0)) {
    piVar28 = (int *)FUN_0c14b6ec();
    if (piVar25 < piVar28) goto LAB_0c8d7944;
  }
  else {
    if ((int *)0x1 < piVar22) {
      piVar20 = (int *)(0x20 - LZCOUNT((char *)((int)piVar22 + -1)));
      piVar28 = (int *)(1 << ((uint)piVar20 & 0xff));
      if (piVar28 <= piVar25) goto LAB_0c8d794a;
LAB_0c8d7944:
      piVar22 = piRam2013d40c;
      piVar25 = piVar28;
      if (piVar17 <= piVar28) goto LAB_0c8d704c;
LAB_0c8d794a:
      cVar30 = (int)(piVar25 + -0x10000000) < 0;
      if ((int *)0x3fffffff < piVar25) {
LAB_0c8d8c1a:
        uVar35 = heapcheck();
        if (cVar30 == '\0') {
          uVar35 = CONCAT44(uRam00000023,0x13);
          piStack_c = piVar17;
          piStack_10 = in_r12;
          unaff_r7 = auStack_28;
          piVar20 = (int *)0x0;
          piVar15 = (int *)0x3f800000;
          piVar17 = piRam00000013;
        }
        piVar25 = (int *)uVar35;
        unaff_r7[5] = (int)((ulonglong)uVar35 >> 0x20);
        iVar19 = piVar25[3];
        piVar25[4] = (int)piVar15;
        *piVar25 = (int)piVar20;
        uVar23 = piVar25[1];
        piVar22 = (int *)piVar25[2];
        piVar25[3] = (int)piVar20;
        unaff_r7[1] = piVar17;
        unaff_r7[2] = uVar23;
        piVar25[1] = (int)piVar20;
        unaff_r7[3] = piVar22;
        piVar25[2] = (int)piVar20;
        unaff_r7[4] = iVar19;
        if (iVar19 != 0) {
          uVar21 = piVar22[1];
          if ((uVar23 & uVar23 - 1) == 0) {
            uVar21 = uVar21 & uVar23 - 1;
          }
          else if (uVar23 <= uVar21) {
            uVar21 = uVar21 - uVar23 * (uVar21 / uVar23);
          }
          piVar17[uVar21] = (int)(unaff_r7 + 3);
          if (piVar25[3] != 0) {
            uVar23 = piVar25[1];
            uVar21 = *(uint *)(piVar25[2] + 4);
            if ((uVar23 & uVar23 - 1) == 0) {
              uVar21 = uVar21 & uVar23 - 1;
            }
            else if (uVar23 <= uVar21) {
              uVar21 = uVar21 - uVar23 * (uVar21 / uVar23);
            }
            *(int **)(*piVar25 + uVar21 * 4) = piVar25 + 2;
          }
          piVar22 = (int *)unaff_r7[3];
        }
        if (piVar22 != (int *)0x0) {
          bVar1 = *(byte *)(piVar22 + 5);
          piVar15 = (int *)*piVar22;
          while( true ) {
            piVar17 = piVar15;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
              FUN_0c688864(piVar22,0x24);
            }
            else {
              FUN_0c688864(piVar22,0x24);
            }
            if (piVar17 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar17 + 5);
            piVar15 = (int *)*piVar17;
            piVar22 = piVar17;
          }
        }
        iVar19 = unaff_r7[1];
        unaff_r7[1] = 0;
        if (iVar19 != 0) {
          FUN_0c688864(iVar19,unaff_r7[2] << 2);
        }
        return;
      }
LAB_0c8d7952:
      piVar15 = (int *)FUN_0c689664((int)piVar25 * 4);
      piVar22 = piRam2013d408;
      bVar31 = piRam2013d408 != (int *)0x0;
      piRam2013d408 = piVar15;
      if (bVar31) {
        FUN_0c688864(piVar22,(int)piRam2013d40c << 2);
      }
      pcVar26 = (char *)0x0;
      piRam2013d40c = piVar25;
      *piRam2013d408 = 0;
      if (piVar25 == (int *)0x1) {
        piVar22 = piRam2013d40c;
        if (piRam2013d410 == (int *)0x0) goto LAB_0c8d704c;
        piVar22 = (int *)piRam2013d410[1];
        goto LAB_0c8d8b4c;
      }
      iVar19 = 4;
      do {
        pcVar26 = (char *)((int)piRam2013d408 + iVar19);
        pcVar26[0] = '\0';
        piVar15 = piRam2013d410;
        pcVar26[1] = '\0';
        pcVar26[2] = '\0';
        pcVar26[3] = '\0';
        iVar19 = iVar19 + 4;
      } while ((int)piVar25 * 4 != iVar19);
      piVar22 = piRam2013d40c;
      if (piRam2013d410 != (int *)0x0) {
        pcVar26 = (char *)((int)piVar25 + -1);
        piVar22 = (int *)piRam2013d410[1];
        if (((uint)pcVar26 & (uint)piVar25) == 0) {
LAB_0c8d8b4c:
          piVar15 = piRam2013d410;
          piRam2013d408[(uint)piVar22 & (uint)pcVar26] = 0x2013d410;
          uVar23 = (uint)piVar22 & (uint)pcVar26;
          piVar22 = (int *)*piVar15;
          while (piVar17 = piVar22, piVar22 = piRam2013d40c, piVar17 != (int *)0x0) {
            uVar21 = piVar17[1] & (uint)pcVar26;
            if (uVar21 != uVar23) {
              if (piRam2013d408[uVar21] == 0) {
                piRam2013d408[uVar21] = (int)piVar15;
              }
              else {
                *piVar15 = *piVar17;
                *piVar17 = *(int *)piRam2013d408[uVar21];
                *(int **)piRam2013d408[uVar21] = piVar17;
                piVar17 = piVar15;
                uVar21 = uVar23;
              }
            }
            uVar23 = uVar21;
            piVar15 = piVar17;
            piVar22 = (int *)*piVar17;
          }
        }
        else {
          if (piVar25 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)piVar25 * ((uint)piVar22 / (uint)piVar25));
          }
          piRam2013d408[(int)piVar22] = 0x2013d410;
LAB_0c8d79bc:
          piVar20 = piVar22;
          piVar17 = piVar15;
          piVar15 = (int *)*piVar17;
          piVar22 = piRam2013d40c;
          if (piVar15 != (int *)0x0) {
            while( true ) {
              piVar22 = (int *)piVar15[1];
              if (piVar25 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar25 * ((uint)piVar22 / (uint)piVar25));
              }
              if (piVar22 == piVar20) goto LAB_0c8d79bc;
              if (piRam2013d408[(int)piVar22] == 0) break;
              *piVar17 = *piVar15;
              *piVar15 = *(int *)piRam2013d408[(int)piVar22];
              *(int **)piRam2013d408[(int)piVar22] = piVar15;
              piVar15 = (int *)*piVar17;
              piVar22 = piRam2013d40c;
              if (piVar15 == (int *)0x0) goto LAB_0c8d704c;
            }
            piRam2013d408[(int)piVar22] = (int)piVar17;
            goto LAB_0c8d79bc;
          }
        }
      }
      goto LAB_0c8d704c;
    }
    if (piVar25 < piVar22) {
      piVar25 = (int *)0x1;
      goto LAB_0c8d7952;
    }
  }
  piVar22 = _FUN_0c8d74bc;
  if (piVar25 == (int *)0x0) {
    iVar19 = *_FUN_0c8d74bc;
    *_FUN_0c8d74bc = 0;
    piVar15 = _FUN_0c8d74bc;
    if (iVar19 == 0) {
      piVar22[1] = 0;
      piVar22 = (int *)0x0;
    }
    else {
      FUN_0c688864(iVar19,_FUN_0c8d74bc[1] << 2);
      piVar22 = (int *)*piVar15;
      piVar15[1] = 0;
    }
    piVar17 = (int *)0x0;
    pcVar26 = (char *)0xffffffff;
    piVar15 = (int *)unaff_r11[1];
LAB_0c8d734a:
    piVar15 = (int *)((uint)piVar15 & (uint)pcVar26);
    piVar22 = (int *)piVar22[(int)piVar15];
    uVar23 = 0;
    piVar25 = _FUN_0c8d74bc;
    goto joined_r0x0c8d7074;
  }
  goto LAB_0c8d794a;
LAB_0c8d8572:
  uVar23 = (uint)piVar17 & (uint)pcVar26;
  goto LAB_0c8d705c;
LAB_0c8d6b90:
  if (uVar23 == piVar25[3]) {
    pcVar26 = (char *)piVar25[4];
    if ((bVar1 & 1) != 0) {
      iVar19 = piVar17[4];
      goto LAB_0c8d4958;
    }
    goto LAB_0c8d6bc6;
  }
LAB_0c8d4962:
  piVar17 = (int *)*piVar17;
  if (piVar17 == (int *)0x0) goto LAB_0c8d4968;
  goto LAB_0c8d4908;
}


