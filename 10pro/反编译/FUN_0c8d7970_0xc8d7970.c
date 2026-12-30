// FUN_0c8d7970 @ 0xc8d7970  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8d7970(int *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  int iVar12;
  char *pcVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  byte *pbVar16;
  byte *pbVar17;
  undefined1 uVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  uint uVar22;
  int *piVar23;
  int iVar24;
  undefined4 *puVar25;
  int *unaff_r4;
  int unaff_r5;
  int *piVar26;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 uVar27;
  int *unaff_r11;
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
  
code_r0x0c8d7970:
  FUN_0c688864(param_1,param_2);
  piVar23 = (int *)*unaff_r6;
  unaff_r6[1] = unaff_r8;
  piVar26 = piRam2013d408;
  piVar7 = piRam2013d40c;
LAB_0c8d797a:
  piRam2013d40c = piVar7;
  piRam2013d408 = piVar26;
  pcVar13 = (char *)0x0;
  *piVar23 = 0;
  if (unaff_r8 == (int *)0x1) {
    piVar26 = piRam2013d40c;
    if (piRam2013d410 != (int *)0x0) {
      piVar26 = (int *)piRam2013d410[1];
LAB_0c8d8b4c:
      piVar7 = piRam2013d410;
      piRam2013d408[(uint)piVar26 & (uint)pcVar13] = 0x2013d410;
      uVar6 = (uint)piVar26 & (uint)pcVar13;
      piVar26 = (int *)*piVar7;
      while (piVar23 = piVar26, piVar26 = piRam2013d40c, piVar23 != (int *)0x0) {
        uVar22 = piVar23[1] & (uint)pcVar13;
        if (uVar22 != uVar6) {
          if (piRam2013d408[uVar22] == 0) {
            piRam2013d408[uVar22] = (int)piVar7;
          }
          else {
            *piVar7 = *piVar23;
            *piVar23 = *(int *)piRam2013d408[uVar22];
            *(int **)piRam2013d408[uVar22] = piVar23;
            piVar23 = piVar7;
            uVar22 = uVar6;
          }
        }
        uVar6 = uVar22;
        piVar7 = piVar23;
        piVar26 = (int *)*piVar23;
      }
    }
  }
  else {
    iVar24 = 4;
    do {
      pcVar13 = (char *)((int)piRam2013d408 + iVar24);
      pcVar13[0] = '\0';
      piVar7 = piRam2013d410;
      pcVar13[1] = '\0';
      pcVar13[2] = '\0';
      pcVar13[3] = '\0';
      iVar24 = iVar24 + 4;
    } while (unaff_r5 != iVar24);
    piVar26 = piRam2013d40c;
    if (piRam2013d410 != (int *)0x0) {
      pcVar13 = (char *)((int)unaff_r8 + -1);
      piVar26 = (int *)piRam2013d410[1];
      if (((uint)pcVar13 & (uint)unaff_r8) == 0) goto LAB_0c8d8b4c;
      if (unaff_r8 <= piVar26) {
        piVar26 = (int *)((int)piVar26 - (int)unaff_r8 * ((uint)piVar26 / (uint)unaff_r8));
      }
      piRam2013d408[(int)piVar26] = 0x2013d410;
LAB_0c8d79bc:
      piVar20 = piVar26;
      piVar23 = piVar7;
      piVar7 = (int *)*piVar23;
      piVar26 = piRam2013d40c;
      if (piVar7 != (int *)0x0) {
        while( true ) {
          piVar26 = (int *)piVar7[1];
          if (unaff_r8 <= piVar26) {
            piVar26 = (int *)((int)piVar26 - (int)unaff_r8 * ((uint)piVar26 / (uint)unaff_r8));
          }
          if (piVar26 == piVar20) goto LAB_0c8d79bc;
          if (piRam2013d408[(int)piVar26] == 0) break;
          *piVar23 = *piVar7;
          *piVar7 = *(int *)piRam2013d408[(int)piVar26];
          *(int **)piRam2013d408[(int)piVar26] = piVar7;
          piVar7 = (int *)*piVar23;
          piVar26 = piRam2013d40c;
          if (piVar7 == (int *)0x0) goto LAB_0c8d704c;
        }
        piRam2013d408[(int)piVar26] = (int)piVar23;
        goto LAB_0c8d79bc;
      }
    }
  }
LAB_0c8d704c:
  pcVar13 = (char *)((int)piVar26 + -1);
  piVar7 = (int *)unaff_r11[1];
  uVar6 = (uint)pcVar13 & (uint)piVar26;
  piVar23 = piVar26;
LAB_0c8d705c:
  piVar26 = piRam2013d408;
  if (uVar6 == 0) goto LAB_0c8d734a;
  if (piVar23 <= piVar7) {
    piVar7 = (int *)((int)piVar7 - (int)piVar23 * ((uint)piVar7 / (uint)piVar23));
  }
  piVar26 = (int *)piRam2013d408[(int)piVar7];
  piVar20 = _FUN_0c8d74bc;
joined_r0x0c8d7074:
  _FUN_0c8d74bc = piVar20;
  if (piVar26 == (int *)0x0) {
    *unaff_r11 = piVar20[2];
    piVar20[2] = (int)unaff_r11;
    *(int **)(*piVar20 + (int)piVar7 * 4) = piVar20 + 2;
    if (*unaff_r11 != 0) {
      piVar26 = *(int **)(*unaff_r11 + 4);
      if (uVar6 == 0) {
        piVar26 = (int *)((uint)piVar26 & (uint)pcVar13);
      }
      else if (piVar23 <= piVar26) {
        piVar26 = (int *)((int)piVar26 - (int)piVar23 * ((uint)piVar26 / (uint)piVar23));
      }
      *(int **)(*_FUN_0c8d74bc + (int)piVar26 * 4) = unaff_r11;
    }
  }
  else {
    *unaff_r11 = *piVar26;
    *piVar26 = (int)unaff_r11;
  }
  uRam2013d414 = uRam2013d414 + 1;
  piVar26 = unaff_r4;
joined_r0x0c8d708e:
  unaff_r11 = unaff_r9;
  if (unaff_r11 == (int *)0x0) {
    uVar27 = unaff_r7[7];
    if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x514) goto LAB_0c8d3a30;
    goto LAB_0c8d3998;
  }
  unaff_r4 = piVar26 + 7;
  if (unaff_r4 != unaff_r7 + 0x51b) {
    unaff_r11[2] = *piVar26;
    unaff_r11[3] = piVar26[1];
    piVar20 = unaff_r11 + 2;
    unaff_r11[4] = piVar26[2];
    unaff_r7[0xb] = unaff_r4;
    FUN_0c15daf8(unaff_r11 + 5,piVar26 + 3);
    piVar7 = (int *)*piVar20;
    *(char *)(unaff_r11 + 8) = (char)piVar26[6];
    unaff_r9 = (int *)*unaff_r11;
    unaff_r11[1] = (int)piVar7;
    piVar23 = piRam2013d40c;
    if (piRam2013d40c != (int *)0x0) {
      pcVar13 = (char *)((int)piRam2013d40c + -1);
      uVar6 = (uint)piRam2013d40c & (uint)pcVar13;
      if (uVar6 == 0) {
        piVar21 = (int *)((uint)piVar7 & (uint)pcVar13);
        puVar25 = (undefined4 *)piRam2013d408[(int)piVar21];
      }
      else {
        piVar21 = piVar7;
        if (piRam2013d40c <= piVar7) {
          piVar21 = (int *)((int)piVar7 - (int)piRam2013d40c * ((uint)piVar7 / (uint)piRam2013d40c))
          ;
        }
        puVar25 = (undefined4 *)piRam2013d408[(int)piVar21];
      }
      if ((puVar25 != (undefined4 *)0x0) && (piVar28 = (int *)*puVar25, piVar28 != (int *)0x0)) {
        piVar26 = unaff_r4;
        if (uVar6 != 0) {
          unaff_r7[8] = uVar6;
LAB_0c8d3924:
          piVar19 = (int *)piVar28[1];
          if (piVar7 != piVar19) {
            if (piVar23 <= piVar19) {
              piVar19 = (int *)((int)piVar19 - (int)piVar23 * ((uint)piVar19 / (uint)piVar23));
            }
            if (piVar21 == piVar19) goto LAB_0c8d391c;
            goto FUN_0c8d7278;
          }
          if (*piVar20 != piVar28[2]) goto LAB_0c8d391c;
          goto joined_r0x0c8d708e;
        }
        do {
          if (piVar7 == (int *)piVar28[1]) {
            if (piVar28[2] == *piVar20) goto joined_r0x0c8d708e;
            piVar28 = (int *)*piVar28;
          }
          else {
            if (piVar21 != (int *)((uint)pcVar13 & (uint)piVar28[1])) goto LAB_0c8d727a;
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
    unaff_r8 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
    if (unaff_r8 < (int *)0x2) {
      piVar26 = (int *)FUN_0c689664(8);
      if (piRam2013d408 != (int *)0x0) {
        unaff_r8 = (int *)0x2;
        piVar7 = piRam2013d408;
        piRam2013d408 = piVar26;
        goto LAB_0c8d6fa0;
      }
      unaff_r8 = (int *)0x2;
      piRam2013d408 = piVar26;
      *piVar26 = 0;
      piRam2013d40c = (int *)0x2;
      goto LAB_0c8d6fbc;
    }
    if (unaff_r8 == (int *)0x0) {
      unaff_r8 = (int *)0x1;
    }
    piVar20 = (int *)((int)unaff_r8 + -1);
    uVar6 = (uint)piVar20 & (uint)unaff_r8;
    goto joined_r0x0c8d6f84;
  }
  uVar27 = unaff_r7[7];
  bVar1 = *(byte *)(unaff_r11 + 5);
  piVar26 = (int *)*unaff_r11;
  while( true ) {
    piVar7 = piVar26;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
    }
    else {
      FUN_0c688864(unaff_r11,0x24);
    }
    if (piVar7 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar7 + 5);
    piVar26 = (int *)*piVar7;
    unaff_r11 = piVar7;
  }
  if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x514) goto LAB_0c8d3a30;
LAB_0c8d3998:
  unaff_r7[3] = uVar27;
  piVar26 = (int *)unaff_r7[0xb];
  do {
    unaff_r4 = piRam2013d40c;
    piVar23 = (int *)*piVar26;
    unaff_r7[0xb] = piVar26 + 7;
    if (unaff_r4 == (int *)0x0) {
      iVar24 = 0;
LAB_0c8d40e2:
      piVar21 = (int *)FUN_0c689664(0x24);
      piVar20 = piVar21 + 2;
      if (piVar20 != (int *)0x0) {
        piVar21[2] = *piVar26;
        piVar21[4] = piVar26[2];
        piVar21[3] = piVar26[1];
        if ((int)((uint)*(byte *)(piVar26 + 3) << 0x1f) < 0) {
          piVar7 = (int *)piVar26[4];
          unaff_r7[8] = piVar26[5];
          if (piVar7 < (int *)0xb) {
            *(char *)(piVar21 + 5) = (char)((int)piVar7 << 1);
            iVar5 = (int)piVar21 + 0x15;
          }
          else {
            cVar30 = (int)((int)piVar7 + 0x11) < 0;
            unaff_r7[1] = piVar20;
            if ((int *)0xffffffef < piVar7) goto LAB_0c8d8c1a;
            unaff_r7[2] = piVar7;
            unaff_r7[7] = (uint)(piVar7 + 4) & 0xfffffff0;
            iVar5 = FUN_0c689664((uint)(piVar7 + 4) & 0xfffffff0);
            uVar6 = unaff_r7[7];
            piVar20 = (int *)unaff_r7[1];
            piVar7 = (int *)unaff_r7[2];
            piVar20[4] = (int)piVar7;
            piVar20[5] = iVar5;
            piVar20[3] = uVar6 | 1;
          }
          unaff_r7[7] = piVar20;
          func_0x0ca00680(iVar5,unaff_r7[8],(char *)((int)piVar7 + 1));
          piVar20 = (int *)unaff_r7[7];
        }
        else {
          iVar5 = piVar26[4];
          iVar12 = piVar26[5];
          piVar21[5] = piVar26[3];
          piVar21[6] = iVar5;
          piVar21[7] = iVar12;
        }
        *(char *)(piVar20 + 6) = (char)piVar26[6];
      }
      fVar32 = fRam2013d418;
      fVar33 = (float)unaff_r4 * fRam2013d418;
      fVar34 = (float)(uRam2013d414 + 1);
      *piVar21 = 0;
      piVar21[1] = (int)piVar23;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
        piVar7 = piRam2013d408;
        if (unaff_r4 == (int *)0x0) {
          piVar7 = (int *)0x1;
          goto LAB_0c8d587c;
        }
LAB_0c8d4156:
        piVar23 = *(int **)((int)piVar7 + iVar24);
        if (piVar23 != (int *)0x0) goto LAB_0c8d4160;
LAB_0c8d5996:
        piVar23 = piVar21;
        *piVar21 = (int)piRam2013d410;
        piRam2013d410 = piVar23;
        pcVar13 = (char *)((int)piVar7 + iVar24);
        pcVar13[0] = '\x10';
        pcVar13[1] = -0x2c;
        pcVar13[2] = '\x13';
        pcVar13[3] = ' ';
        if (*piVar21 != 0) {
          piVar7 = *(int **)(*piVar21 + 4);
          if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
            piVar7 = (int *)((uint)piVar7 & (uint)((int)unaff_r4 + -1));
          }
          else if (unaff_r4 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)unaff_r4 * ((uint)piVar7 / (uint)unaff_r4));
          }
          piRam2013d408[(int)piVar7] = (int)piVar21;
        }
      }
      else {
        piVar7 = (int *)((int)unaff_r4 * 2);
        if (unaff_r4 < (int *)0x3) {
          piVar7 = (int *)((int)piVar7 + 1);
        }
        else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
          piVar7 = (int *)((int)piVar7 + 1);
        }
LAB_0c8d587c:
        fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
        piVar28 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (piVar28 < piVar7) {
          piVar28 = piVar7;
        }
        if (piVar28 == (int *)0x1) {
          if (piRam2013d40c < (int *)0x2) {
            piVar7 = (int *)FUN_0c689664(8);
            if (piRam2013d408 != (int *)0x0) {
              piVar28 = (int *)0x2;
              piVar20 = piRam2013d408;
              piRam2013d408 = piVar7;
LAB_0c8d58c8:
              FUN_0c688864(piVar20,(int)piRam2013d40c << 2);
              goto LAB_0c8d58d4;
            }
            piRam2013d408 = piVar7;
            *piVar7 = 0;
            piVar28 = (int *)0x2;
            piRam2013d40c = (int *)0x2;
LAB_0c8d58e4:
            iVar24 = 4;
            do {
              pcVar13 = (char *)((int)piRam2013d408 + iVar24);
              pcVar13[0] = '\0';
              piVar7 = piRam2013d410;
              pcVar13[1] = '\0';
              pcVar13[2] = '\0';
              pcVar13[3] = '\0';
              iVar24 = iVar24 + 4;
            } while (iVar24 != (int)piVar28 * 4);
            if (piRam2013d410 != (int *)0x0) {
              pcVar13 = (char *)((int)piVar28 + -1);
              piVar20 = (int *)piRam2013d410[1];
              if (((uint)pcVar13 & (uint)piVar28) == 0) goto LAB_0c8d6490;
              if (piVar28 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)piVar28 * ((uint)piVar20 / (uint)piVar28));
              }
              piRam2013d408[(int)piVar20] = 0x2013d410;
              piVar19 = (int *)*piVar7;
              do {
                while( true ) {
                  uVar27 = piVar19;
                  if ((int *)uVar27 == (int *)0x0) goto LAB_0c8d5972;
                  piVar8 = *(int **)(uVar27 + 4);
                  if (piVar28 <= piVar8) {
                    piVar8 = (int *)((int)piVar8 - (int)piVar28 * ((uint)piVar8 / (uint)piVar28));
                  }
                  if (piVar8 != piVar20) break;
LAB_0c8d5966:
                  piVar19 = *(int **)uVar27;
                  piVar20 = piVar8;
                  piVar7 = (int *)uVar27;
                }
                if (*(int *)((int)piRam2013d408 + (int)piVar8 * 4) == 0) {
                  *(int **)((int)piRam2013d408 + (int)piVar8 * 4) = piVar7;
                  goto LAB_0c8d5966;
                }
                *piVar7 = *(int *)uVar27;
                *(int *)uVar27 = *(int *)piRam2013d408[(int)piVar8];
                *(undefined4 *)piRam2013d408[(int)piVar8] = uVar27;
                piVar19 = (int *)*piVar7;
              } while( true );
            }
          }
          else {
            piVar28 = (int *)0x2;
LAB_0c8d5e06:
            piVar20 = piVar28;
            unaff_r4 = piRam2013d40c;
            piVar7 = (int *)0x2013d408;
            if (piVar20 < piRam2013d40c) {
              fVar32 = (float)FPRoundInt((float)uRam2013d414 / fRam2013d418,0x20,1,0);
              piVar28 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
              unaff_r7[8] = uRam2013d414;
              if ((unaff_r4 < (int *)0x3) || (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0)) {
                piVar28 = (int *)FUN_0c14b6ec();
                if (piVar20 < piVar28) {
LAB_0c8d5f38:
                  piVar20 = piVar28;
                  if (unaff_r4 <= piVar28) goto LAB_0c8d5972;
                }
                else {
LAB_0c8d66d4:
                  piVar28 = piRam2013d408;
                  if (piVar20 == (int *)0x0) {
                    if (piRam2013d408 == (int *)0x0) {
                      piVar7 = (int *)0x0;
                      piRam2013d408 = piVar20;
                    }
                    else {
                      piRam2013d408 = piVar20;
                      FUN_0c688864(piVar28,(int)piRam2013d40c << 2);
                      piVar7 = piRam2013d408;
                    }
                    unaff_r4 = (int *)0x0;
                    iVar24 = (int)piVar23 << 2;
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
                  piVar7 = (int *)(0x20 - LZCOUNT((char *)((int)piVar28 + -1)));
                  piVar28 = (int *)(1 << ((uint)piVar7 & 0xff));
                  if (piVar20 < piVar28) goto LAB_0c8d5f38;
                  goto LAB_0c8d5e52;
                }
                if (piVar28 < piVar20 || (int)piVar28 - (int)piVar20 == 0) goto LAB_0c8d66d4;
                piVar20 = (int *)0x1;
              }
              unaff_r7[8] = piVar20;
              piVar28 = (int *)FUN_0c689664((int)piVar20 * 4);
              piVar7 = piRam2013d408;
              piVar19 = (int *)unaff_r7[8];
              bVar31 = piRam2013d408 != (int *)0x0;
              piRam2013d408 = piVar28;
              if (bVar31) {
                unaff_r7[8] = piVar19;
                FUN_0c688864(piVar7,(int)piRam2013d40c << 2);
                piVar19 = (int *)unaff_r7[8];
              }
              piRam2013d40c = piVar19;
              *piRam2013d408 = 0;
              if (piVar19 == (int *)0x1) {
                if (piRam2013d410 != (int *)0x0) {
                  pcVar13 = (char *)0x0;
                  piVar7 = (int *)piRam2013d410[1];
LAB_0c8d891a:
                  piVar20 = piRam2013d410;
                  piRam2013d408[(uint)pcVar13 & (uint)piVar7] = 0x2013d410;
                  uVar6 = (uint)pcVar13 & (uint)piVar7;
                  piVar7 = (int *)*piVar20;
                  while (piVar28 = piVar7, piVar28 != (int *)0x0) {
                    uVar22 = (uint)pcVar13 & piVar28[1];
                    if (uVar22 != uVar6) {
                      if (piRam2013d408[uVar22] == 0) {
                        piRam2013d408[uVar22] = (int)piVar20;
                      }
                      else {
                        *piVar20 = *piVar28;
                        *piVar28 = *(int *)piRam2013d408[uVar22];
                        *(int **)piRam2013d408[uVar22] = piVar28;
                        piVar28 = piVar20;
                        uVar22 = uVar6;
                      }
                    }
                    uVar6 = uVar22;
                    piVar20 = piVar28;
                    piVar7 = (int *)*piVar28;
                  }
                }
              }
              else {
                iVar24 = 4;
                do {
                  pcVar13 = (char *)((int)piRam2013d408 + iVar24);
                  pcVar13[0] = '\0';
                  piVar28 = piRam2013d410;
                  pcVar13[1] = '\0';
                  pcVar13[2] = '\0';
                  pcVar13[3] = '\0';
                  iVar24 = iVar24 + 4;
                } while ((int)piVar20 * 4 - iVar24 != 0);
                if (piRam2013d410 != (int *)0x0) {
                  pcVar13 = (char *)((int)piVar19 + -1);
                  piVar7 = (int *)piRam2013d410[1];
                  if (((uint)pcVar13 & (uint)piVar19) == 0) goto LAB_0c8d891a;
                  if (piVar19 <= piVar7) {
                    piVar7 = (int *)((int)piVar7 - (int)piVar19 * ((uint)piVar7 / (uint)piVar19));
                  }
                  piRam2013d408[(int)piVar7] = 0x2013d410;
LAB_0c8d5ed0:
                  piVar8 = piVar7;
                  piVar20 = piVar28;
                  piVar28 = (int *)*piVar20;
                  if (piVar28 != (int *)0x0) {
                    while( true ) {
                      piVar7 = (int *)piVar28[1];
                      if (piVar19 <= piVar7) {
                        piVar7 = (int *)((int)piVar7 - (int)piVar19 * ((uint)piVar7 / (uint)piVar19)
                                        );
                      }
                      if (piVar7 == piVar8) goto LAB_0c8d5ed0;
                      if (piRam2013d408[(int)piVar7] == 0) break;
                      *piVar20 = *piVar28;
                      *piVar28 = *(int *)piRam2013d408[(int)piVar7];
                      *(int **)piRam2013d408[(int)piVar7] = piVar28;
                      piVar28 = (int *)*piVar20;
                      if (piVar28 == (int *)0x0) goto LAB_0c8d5972;
                    }
                    piRam2013d408[(int)piVar7] = (int)piVar20;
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
          piVar7 = (int *)0x2013d408;
          if (piVar28 <= piRam2013d40c) goto LAB_0c8d5e06;
          cVar30 = (int)(piVar28 + -0x10000000) < 0;
          unaff_r4 = piRam2013d40c;
          if ((int *)0x3fffffff < piVar28) goto LAB_0c8d8c1a;
          piVar7 = (int *)FUN_0c689664((int)piVar28 << 2);
          bVar31 = piRam2013d408 != (int *)0x0;
          piVar20 = piRam2013d408;
          piRam2013d408 = piVar7;
          if (bVar31) goto LAB_0c8d58c8;
LAB_0c8d58d4:
          piRam2013d40c = piVar28;
          *piRam2013d408 = 0;
          if (piVar28 != (int *)0x1) goto LAB_0c8d58e4;
          if (piRam2013d410 != (int *)0x0) {
            pcVar13 = (char *)0x0;
            piVar20 = (int *)piRam2013d410[1];
LAB_0c8d6490:
            piVar7 = piRam2013d410;
            piRam2013d408[(uint)piVar20 & (uint)pcVar13] = 0x2013d410;
            uVar6 = (uint)piVar20 & (uint)pcVar13;
            piVar20 = (int *)*piVar7;
            while (piVar28 = piVar20, piVar28 != (int *)0x0) {
              while (uVar22 = piVar28[1] & (uint)pcVar13, uVar22 != uVar6) {
                if (piRam2013d408[uVar22] == 0) {
                  piRam2013d408[uVar22] = (int)piVar7;
                  break;
                }
                *piVar7 = *piVar28;
                *piVar28 = *(int *)piRam2013d408[uVar22];
                *(int **)piRam2013d408[uVar22] = piVar28;
                piVar28 = (int *)*piVar7;
                if (piVar28 == (int *)0x0) goto LAB_0c8d5972;
              }
              uVar6 = uVar22;
              piVar7 = piVar28;
              piVar20 = (int *)*piVar28;
            }
          }
        }
LAB_0c8d5972:
        unaff_r4 = piRam2013d40c;
        piVar7 = piRam2013d408;
        if (((uint)((int)piRam2013d40c + -1) & (uint)piRam2013d40c) == 0) {
          piVar23 = (int *)((uint)piVar23 & (uint)((int)piRam2013d40c + -1));
LAB_0c8d5a34:
          iVar24 = (int)piVar23 << 2;
          goto LAB_0c8d4156;
        }
        if (piVar23 < piRam2013d40c) goto LAB_0c8d5a34;
        iVar5 = (int)piVar23 - (int)piRam2013d40c * ((uint)piVar23 / (uint)piRam2013d40c);
        iVar24 = iVar5 * 4;
        piVar23 = (int *)piRam2013d408[iVar5];
        if (piVar23 == (int *)0x0) goto LAB_0c8d5996;
LAB_0c8d4160:
        *piVar21 = *piVar23;
        *piVar23 = (int)piVar21;
      }
      uRam2013d414 = uRam2013d414 + 1;
    }
    else {
      pcVar13 = (char *)((int)unaff_r4 + -1);
      if (((uint)unaff_r4 & (uint)pcVar13) == 0) {
        piVar7 = (int *)((uint)piVar23 & (uint)pcVar13);
      }
      else {
        piVar7 = piVar23;
        if (unaff_r4 <= piVar23) {
          piVar7 = (int *)((int)piVar23 - (int)unaff_r4 * ((uint)piVar23 / (uint)unaff_r4));
        }
      }
      iVar24 = (int)piVar7 << 2;
      if (((int *)piRam2013d408[(int)piVar7] == (int *)0x0) ||
         (piVar20 = *(int **)piRam2013d408[(int)piVar7], piVar20 == (int *)0x0)) goto LAB_0c8d40e2;
      if (((uint)unaff_r4 & (uint)pcVar13) == 0) {
        do {
          while (piVar23 != (int *)piVar20[1]) {
            if ((piVar7 != (int *)((uint)piVar20[1] & (uint)pcVar13)) ||
               (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8d40e2;
          }
          if (piVar23 == (int *)piVar20[2]) goto LAB_0c8d3a1c;
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
        goto LAB_0c8d40e2;
      }
      while (piVar21 = (int *)piVar20[1], piVar23 != piVar21) {
        if (piVar21 < unaff_r4) {
          if (piVar7 == piVar21) goto LAB_0c8d3a08;
          goto LAB_0c8d40e2;
        }
        if (piVar7 != (int *)((int)piVar21 - (int)unaff_r4 * ((uint)piVar21 / (uint)unaff_r4)))
        goto LAB_0c8d40e2;
LAB_0c8d3a08:
        piVar20 = (int *)*piVar20;
        if (piVar20 == (int *)0x0) goto LAB_0c8d40e2;
      }
      if (piVar23 != (int *)piVar20[2]) goto LAB_0c8d3a08;
    }
LAB_0c8d3a1c:
    piVar26 = piVar26 + 7;
  } while ((undefined4 *)unaff_r7[0xb] != unaff_r7 + 0x514);
  uVar27 = unaff_r7[3];
LAB_0c8d3a30:
  bVar1 = *(byte *)(unaff_r7 + 0x510);
  puVar25 = unaff_r7 + 0x50d;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar25[5],puVar25[3] & 0xfffffffe);
    }
    if (unaff_r10 == puVar25) break;
    bVar1 = *(byte *)(puVar25 + -4);
    puVar25 = puVar25 + -7;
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
  piVar23 = (int *)0x0;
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
  uVar18 = uRam2cb96a94;
  unaff_r7[0x2f4] = &UNK_0c99b235;
  *(undefined1 *)((int)unaff_r7 + 0x2a9) = uVar18;
  uVar27 = uRam2cb96a90;
  unaff_r7[0x2fa] = &UNK_0c987ec1;
  unaff_r7[0x2fb] = &UNK_0c987805;
  unaff_r7[0xa9] = 10;
  unaff_r7[0x301] = &UNK_0c9878e9;
  unaff_r7[0x2f3] = &UNK_0c98763d;
  *(undefined1 *)((int)unaff_r7 + 0x2aa) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2a5) = uVar27;
  unaff_r7[0x302] = &UNK_0c986299;
  piVar7 = (int *)unaff_r7[0xab];
  unaff_r7[0x303] = unaff_r7[0xa9];
  unaff_r7[0x304] = unaff_r7[0xaa];
  unaff_r7[0x305] = piVar7;
  unaff_r7[0x282] = unaff_r7[0xa9];
  unaff_r7[0x283] = unaff_r7[0xaa];
  unaff_r7[0x284] = piVar7;
  piVar26 = piRam2013d3f8;
  unaff_r7[0x2f2] = 0xbe;
  unaff_r7[0x2f9] = 0xb9;
  unaff_r7[0x300] = 0x10c;
  unaff_r7[0x2ee] = 0;
  *(undefined1 *)(unaff_r7 + 0x2f1) = 0;
  unaff_r7[0x2f5] = 0;
  *(undefined1 *)(unaff_r7 + 0x2f8) = 0;
  unaff_r7[0x2fc] = 0;
  *(undefined1 *)(unaff_r7 + 0x306) = 0;
  if (piVar26 == (int *)0x0) {
LAB_0c8d4174:
    unaff_r7[10] = unaff_r7 + 0x2c1;
LAB_0c8d417a:
    unaff_r4 = piRam2013d3f8;
    puVar25 = (undefined4 *)unaff_r7[10] + 7;
    unaff_r7[0xb] = puVar25;
    piVar23 = *(int **)unaff_r7[10];
    do {
      piVar26 = unaff_r4;
      if (unaff_r4 == (int *)0x0) {
LAB_0c8d41f4:
        piVar21 = (int *)FUN_0c689664(0x24);
        piVar20 = piVar21 + 2;
        if (piVar20 != (int *)0x0) {
          piVar21[2] = puVar25[-7];
          piVar21[4] = puVar25[-5];
          piVar21[3] = puVar25[-6];
          if ((int)((uint)*(byte *)(puVar25 + -4) << 0x1f) < 0) {
            piVar7 = (int *)puVar25[-3];
            unaff_r7[10] = puVar25[-2];
            if (piVar7 < (int *)0xb) {
              *(char *)(piVar21 + 5) = (char)((int)piVar7 << 1);
              pcVar13 = (char *)((int)piVar21 + 0x15);
            }
            else {
              cVar30 = (int)((int)piVar7 + 0x11) < 0;
              unaff_r7[7] = piVar20;
              if ((int *)0xffffffef < piVar7) goto LAB_0c8d8c1a;
              unaff_r7[8] = piVar7;
              unaff_r7[9] = (uint)(piVar7 + 4) & 0xfffffff0;
              pcVar13 = (char *)FUN_0c689664((uint)(piVar7 + 4) & 0xfffffff0);
              uVar6 = unaff_r7[9];
              piVar20 = (int *)unaff_r7[7];
              piVar7 = (int *)unaff_r7[8];
              piVar20[4] = (int)piVar7;
              piVar20[5] = (int)pcVar13;
              piVar20[3] = uVar6 | 1;
            }
            unaff_r7[9] = piVar20;
            func_0x0ca00680(pcVar13,unaff_r7[10],(char *)((int)piVar7 + 1));
            piVar20 = (int *)unaff_r7[9];
          }
          else {
            iVar24 = puVar25[-3];
            iVar5 = puVar25[-2];
            piVar21[5] = puVar25[-4];
            piVar21[6] = iVar24;
            piVar21[7] = iVar5;
          }
          piVar7 = (int *)(uint)*(byte *)(puVar25 + -1);
          *(byte *)(piVar20 + 6) = *(byte *)(puVar25 + -1);
        }
        *piVar21 = 0;
        fVar32 = fRam2013d404;
        fVar34 = (float)(uRam2013d400 + 1);
        fVar33 = (float)unaff_r4 * fRam2013d404;
        piVar21[1] = (int)piVar23;
        if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
          piVar28 = piRam2013d3f4;
          if (unaff_r4 == (int *)0x0) {
            piVar26 = (int *)0x1;
            goto LAB_0c8d55d8;
          }
LAB_0c8d426c:
          puVar11 = *(undefined4 **)((int)piVar28 + (int)piVar26);
          if (puVar11 != (undefined4 *)0x0) goto LAB_0c8d4276;
LAB_0c8d570a:
          piVar23 = piVar21;
          *piVar21 = (int)piRam2013d3fc;
          piRam2013d3fc = piVar23;
          pcVar13 = (char *)((int)piVar28 + (int)piVar26);
          pcVar13[0] = -4;
          piVar26 = piRam2013d3f4;
          pcVar13[1] = -0x2d;
          pcVar13[2] = '\x13';
          pcVar13[3] = ' ';
          if (*piVar21 != 0) {
            piVar7 = *(int **)(*piVar21 + 4);
            if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
              piVar7 = (int *)((uint)piVar7 & (uint)((int)unaff_r4 + -1));
            }
            else if (unaff_r4 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)unaff_r4 * ((uint)piVar7 / (uint)unaff_r4));
            }
            piRam2013d3f4[(int)piVar7] = (int)piVar21;
            piVar7 = piVar26;
          }
        }
        else {
          piVar26 = (int *)((int)unaff_r4 * 2);
          if (unaff_r4 < (int *)0x3) {
            piVar26 = (int *)((int)piVar26 + 1);
          }
          else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
            piVar26 = (int *)((int)piVar26 + 1);
          }
LAB_0c8d55d8:
          fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
          piVar28 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (piVar28 < piVar26) {
            piVar28 = piVar26;
          }
          if (piVar28 == (int *)0x1) {
            if (piRam2013d3f8 < (int *)0x2) {
              piVar26 = (int *)FUN_0c689664(8);
              if (piRam2013d3f4 != (int *)0x0) {
                piVar28 = (int *)0x2;
                piVar7 = piRam2013d3f4;
                piRam2013d3f4 = piVar26;
LAB_0c8d5626:
                FUN_0c688864(piVar7,(int)piRam2013d3f8 << 2);
                goto LAB_0c8d5634;
              }
              piRam2013d3f4 = piVar26;
              *piVar26 = 0;
              piVar28 = (int *)0x2;
              piRam2013d3f8 = (int *)0x2;
LAB_0c8d5644:
              iVar24 = 4;
              do {
                pcVar13 = (char *)((int)piRam2013d3f4 + iVar24);
                pcVar13[0] = '\0';
                piVar7 = piRam2013d3fc;
                pcVar13[1] = '\0';
                pcVar13[2] = '\0';
                pcVar13[3] = '\0';
                iVar24 = iVar24 + 4;
              } while ((int)piVar28 * 4 != iVar24);
              if (piRam2013d3fc != (int *)0x0) {
                pcVar13 = (char *)((int)piVar28 + -1);
                piVar26 = (int *)piRam2013d3fc[1];
                if (((uint)pcVar13 & (uint)piVar28) == 0) goto LAB_0c8d6420;
                if (piVar28 <= piVar26) {
                  piVar26 = (int *)((int)piVar26 - (int)piVar28 * ((uint)piVar26 / (uint)piVar28));
                }
                piRam2013d3f4[(int)piVar26] = 0x2013d3fc;
                piVar20 = (int *)*piVar7;
                do {
                  while( true ) {
                    uVar27 = piVar20;
                    if ((int *)uVar27 == (int *)0x0) goto LAB_0c8d56e2;
                    piVar19 = *(int **)(uVar27 + 4);
                    if (piVar28 <= piVar19) {
                      piVar19 = (int *)((int)piVar19 -
                                       (int)piVar28 * ((uint)piVar19 / (uint)piVar28));
                    }
                    if (piVar19 != piVar26) break;
LAB_0c8d56d6:
                    piVar20 = *(int **)uVar27;
                    piVar26 = piVar19;
                    piVar7 = (int *)uVar27;
                  }
                  if (*(int *)((int)piRam2013d3f4 + (int)piVar19 * 4) == 0) {
                    *(int **)((int)piRam2013d3f4 + (int)piVar19 * 4) = piVar7;
                    goto LAB_0c8d56d6;
                  }
                  *piVar7 = *(int *)uVar27;
                  *(int *)uVar27 = *(int *)piRam2013d3f4[(int)piVar19];
                  *(undefined4 *)piRam2013d3f4[(int)piVar19] = uVar27;
                  piVar20 = (int *)*piVar7;
                } while( true );
              }
            }
            else {
              piVar28 = (int *)0x2;
LAB_0c8d5f4c:
              piVar20 = piVar28;
              unaff_r4 = piRam2013d3f8;
              if (piVar20 < piRam2013d3f8) {
                fVar32 = (float)FPRoundInt((float)uRam2013d400 / fRam2013d404,0x20,1,0);
                piVar26 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
                if ((piRam2013d3f8 < (int *)0x3) ||
                   (((uint)((int)piRam2013d3f8 + -1) & (uint)piRam2013d3f8) != 0)) {
                  piVar26 = (int *)FUN_0c14b6ec();
                  if (piVar20 < piVar26) {
LAB_0c8d6072:
                    piVar20 = piVar26;
                    if (unaff_r4 <= piVar26) goto LAB_0c8d56e2;
                  }
                  else {
LAB_0c8d6728:
                    piVar26 = piRam2013d3f4;
                    if (piVar20 == (int *)0x0) {
                      if (piRam2013d3f4 == (int *)0x0) {
                        piVar28 = (int *)0x0;
                        piRam2013d3f4 = piVar20;
                      }
                      else {
                        piRam2013d3f4 = piVar20;
                        FUN_0c688864(piVar26,(int)piRam2013d3f8 << 2);
                        piVar28 = piRam2013d3f4;
                      }
                      unaff_r4 = (int *)0x0;
                      piVar26 = (int *)((int)piVar23 << 2);
                      piRam2013d3f8 = (int *)0x0;
                      goto LAB_0c8d426c;
                    }
                  }
LAB_0c8d5f92:
                  cVar30 = (int)(piVar20 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < piVar20) goto LAB_0c8d8c1a;
                }
                else {
                  if ((int *)0x1 < piVar26) {
                    piVar7 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
                    piVar26 = (int *)(1 << ((uint)piVar7 & 0xff));
                    if (piVar20 < piVar26) goto LAB_0c8d6072;
                    goto LAB_0c8d5f92;
                  }
                  if (piVar26 < piVar20 || (int)piVar26 - (int)piVar20 == 0) goto LAB_0c8d6728;
                  piVar20 = (int *)0x1;
                }
                unaff_r7[10] = piVar20;
                piVar28 = (int *)FUN_0c689664((int)piVar20 * 4);
                piVar7 = piRam2013d3f8;
                piVar26 = piRam2013d3f4;
                piVar19 = (int *)unaff_r7[10];
                bVar31 = piRam2013d3f4 != (int *)0x0;
                piRam2013d3f4 = piVar28;
                if (bVar31) {
                  unaff_r7[10] = piVar19;
                  FUN_0c688864(piVar26,(int)piVar7 << 2);
                  piVar19 = (int *)unaff_r7[10];
                }
                piVar7 = piRam2013d3f4;
                pcVar13 = (char *)0x0;
                piRam2013d3f8 = piVar19;
                *piRam2013d3f4 = 0;
                if (piVar19 == (int *)0x1) {
                  if (piRam2013d3fc != (int *)0x0) {
                    piVar26 = (int *)piRam2013d3fc[1];
LAB_0c8d88aa:
                    piVar20 = piRam2013d3fc;
                    piRam2013d3f4[(uint)piVar26 & (uint)pcVar13] = 0x2013d3fc;
                    piVar7 = (int *)*piVar20;
                    uVar6 = (uint)piVar26 & (uint)pcVar13;
                    if (piVar7 == (int *)0x0) {
                      piVar7 = (int *)0x0;
                    }
                    else {
                      do {
                        uVar22 = piVar7[1] & (uint)pcVar13;
                        piVar26 = piVar7;
                        if (uVar22 != uVar6) {
                          if (piRam2013d3f4[uVar22] == 0) {
                            piRam2013d3f4[uVar22] = (int)piVar20;
                          }
                          else {
                            *piVar20 = *piVar7;
                            *piVar7 = *(int *)piRam2013d3f4[uVar22];
                            *(int **)piRam2013d3f4[uVar22] = piVar7;
                            uVar22 = uVar6;
                            piVar26 = piVar20;
                          }
                        }
                        piVar7 = (int *)*piVar26;
                        uVar6 = uVar22;
                        piVar20 = piVar26;
                      } while (piVar7 != (int *)0x0);
                    }
                  }
                }
                else {
                  piVar7 = (int *)0x4;
                  do {
                    pcVar13 = (char *)((int)piRam2013d3f4 + (int)piVar7);
                    pcVar13[0] = '\0';
                    piVar8 = piRam2013d3fc;
                    piVar28 = piRam2013d3f4;
                    pcVar13[1] = '\0';
                    pcVar13[2] = '\0';
                    pcVar13[3] = '\0';
                    piVar7 = piVar7 + 1;
                  } while ((int)piVar20 * 4 - (int)piVar7 != 0);
                  if (piRam2013d3fc != (int *)0x0) {
                    pcVar13 = (char *)((int)piVar19 + -1);
                    piVar26 = (int *)piRam2013d3fc[1];
                    if (((uint)pcVar13 & (uint)piVar19) == 0) goto LAB_0c8d88aa;
                    if (piVar19 <= piVar26) {
                      piVar26 = (int *)((int)piVar26 -
                                       (int)piVar19 * ((uint)piVar26 / (uint)piVar19));
                    }
                    piRam2013d3f4[(int)piVar26] = 0x2013d3fc;
LAB_0c8d6012:
                    piVar29 = piVar8;
                    piVar20 = piVar26;
                    piVar8 = (int *)*piVar29;
                    piVar7 = piVar28;
                    if (piVar8 != (int *)0x0) {
                      while( true ) {
                        piVar28 = (int *)piVar8[1];
                        if (piVar19 <= piVar28) {
                          piVar28 = (int *)((int)piVar28 -
                                           (int)piVar19 * ((uint)piVar28 / (uint)piVar19));
                        }
                        piVar26 = piVar28;
                        if (piVar28 == piVar20) goto LAB_0c8d6012;
                        if (piRam2013d3f4[(int)piVar28] == 0) break;
                        *piVar29 = *piVar8;
                        *piVar8 = *(int *)piRam2013d3f4[(int)piVar28];
                        piVar7 = (int *)piRam2013d3f4[(int)piVar28];
                        *piVar7 = (int)piVar8;
                        piVar8 = (int *)*piVar29;
                        if (piVar8 == (int *)0x0) goto LAB_0c8d56e2;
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
            unaff_r4 = piRam2013d3f8;
            if ((int *)0x3fffffff < piVar28) goto LAB_0c8d8c1a;
            piVar26 = (int *)FUN_0c689664((int)piVar28 << 2);
            bVar31 = piRam2013d3f4 != (int *)0x0;
            piVar7 = piRam2013d3f4;
            piRam2013d3f4 = piVar26;
            if (bVar31) goto LAB_0c8d5626;
LAB_0c8d5634:
            piRam2013d3f8 = piVar28;
            *piRam2013d3f4 = 0;
            if (piVar28 != (int *)0x1) goto LAB_0c8d5644;
            piVar7 = piRam2013d3fc;
            if (piRam2013d3fc != (int *)0x0) {
              pcVar13 = (char *)0x0;
              piVar26 = (int *)piRam2013d3fc[1];
LAB_0c8d6420:
              piVar7 = piRam2013d3fc;
              piRam2013d3f4[(uint)piVar26 & (uint)pcVar13] = 0x2013d3fc;
              uVar6 = (uint)piVar26 & (uint)pcVar13;
              piVar26 = (int *)*piVar7;
              while (piVar20 = piVar26, piVar20 != (int *)0x0) {
                while (uVar22 = piVar20[1] & (uint)pcVar13, uVar22 != uVar6) {
                  if (piRam2013d3f4[uVar22] == 0) {
                    piRam2013d3f4[uVar22] = (int)piVar7;
                    break;
                  }
                  *piVar7 = *piVar20;
                  *piVar20 = *(int *)piRam2013d3f4[uVar22];
                  *(int **)piRam2013d3f4[uVar22] = piVar20;
                  piVar20 = (int *)*piVar7;
                  if (piVar20 == (int *)0x0) goto LAB_0c8d56e2;
                }
                uVar6 = uVar22;
                piVar7 = piVar20;
                piVar26 = (int *)*piVar20;
              }
            }
          }
LAB_0c8d56e2:
          unaff_r4 = piRam2013d3f8;
          piVar28 = piRam2013d3f4;
          if (((uint)((int)piRam2013d3f8 + -1) & (uint)piRam2013d3f8) == 0) {
            piVar23 = (int *)((uint)piVar23 & (uint)((int)piRam2013d3f8 + -1));
LAB_0c8d5a3e:
            piVar26 = (int *)((int)piVar23 << 2);
            goto LAB_0c8d426c;
          }
          if (piVar23 < piRam2013d3f8) goto LAB_0c8d5a3e;
          iVar24 = (int)piVar23 - (int)piRam2013d3f8 * ((uint)piVar23 / (uint)piRam2013d3f8);
          piVar26 = (int *)(iVar24 * 4);
          puVar11 = (undefined4 *)piRam2013d3f4[iVar24];
          if (puVar11 == (undefined4 *)0x0) goto LAB_0c8d570a;
LAB_0c8d4276:
          piVar7 = (int *)*puVar11;
          *piVar21 = (int)piVar7;
          *puVar11 = piVar21;
        }
        uRam2013d400 = uRam2013d400 + 1;
        puVar11 = (undefined4 *)unaff_r7[0xb];
        unaff_r4 = piRam2013d3f8;
      }
      else {
        pcVar13 = (char *)((int)unaff_r4 + -1);
        piVar7 = (int *)((uint)unaff_r4 & (uint)pcVar13);
        if (piVar7 == (int *)0x0) {
          piVar20 = (int *)((uint)piVar23 & (uint)pcVar13);
        }
        else {
          piVar20 = piVar23;
          if (unaff_r4 <= piVar23) {
            piVar20 = (int *)((int)piVar23 - (int)unaff_r4 * ((uint)piVar23 / (uint)unaff_r4));
          }
        }
        piVar26 = (int *)((int)piVar20 << 2);
        if (((int *)piRam2013d3f4[(int)piVar20] == (int *)0x0) ||
           (piVar21 = *(int **)piRam2013d3f4[(int)piVar20], piVar21 == (int *)0x0))
        goto LAB_0c8d41f4;
        if (piVar7 == (int *)0x0) {
          do {
            if (piVar23 == (int *)piVar21[1]) {
              piVar7 = (int *)piVar21[2];
              if (piVar23 == piVar7) {
                puVar11 = (undefined4 *)unaff_r7[0xb];
                unaff_r4 = piRam2013d3f8;
                goto joined_r0x0c8d42c0;
              }
            }
            else {
              piVar7 = (int *)((uint)piVar21[1] & (uint)pcVar13);
              if (piVar20 != piVar7) break;
            }
            piVar21 = (int *)*piVar21;
          } while (piVar21 != (int *)0x0);
          goto LAB_0c8d41f4;
        }
        while( true ) {
          piVar7 = (int *)piVar21[1];
          if (piVar23 != piVar7) {
            if (unaff_r4 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)unaff_r4 * ((uint)piVar7 / (uint)unaff_r4));
            }
            if (piVar20 == piVar7) goto LAB_0c8d41c6;
            goto LAB_0c8d41f4;
          }
          piVar7 = (int *)piVar21[2];
          if (piVar23 == piVar7) break;
LAB_0c8d41c6:
          piVar21 = (int *)*piVar21;
          if (piVar21 == (int *)0x0) goto LAB_0c8d41f4;
        }
        puVar11 = (undefined4 *)unaff_r7[0xb];
        unaff_r4 = piRam2013d3f8;
      }
joined_r0x0c8d42c0:
      piRam2013d3f8 = unaff_r4;
      if (puVar11 == unaff_r10) goto LAB_0c8d3f68;
      puVar25 = puVar25 + 7;
      piVar23 = (int *)puVar25[-7];
      unaff_r7[0xb] = puVar25;
    } while( true );
  }
  do {
    piVar7 = piRam2013d3f4;
    piRam2013d3f4[(int)piVar23] = 0;
    piVar21 = piRam2013d3fc;
    piVar23 = (int *)((int)piVar23 + 1);
  } while (piVar26 != piVar23);
  uRam2013d400 = 0;
  piRam2013d3fc = (int *)0x0;
  if (piVar21 == (int *)0x0) goto LAB_0c8d4174;
  puVar25 = unaff_r7 + 0x2c8;
  do {
    piVar23 = piVar21 + 2;
    piVar21[2] = puVar25[-7];
    piVar21[3] = puVar25[-6];
    piVar21[4] = puVar25[-5];
    unaff_r7[10] = puVar25;
    FUN_0c15daf8(piVar21 + 5,puVar25 + -4);
    piVar7 = (int *)*piVar23;
    *(char *)(piVar21 + 8) = *(char *)(puVar25 + -1);
    piVar26 = (int *)*piVar21;
    piVar21[1] = (int)piVar7;
    unaff_r4 = piRam2013d3f8;
    if (piRam2013d3f8 == (int *)0x0) {
      fVar32 = (float)FPRoundInt((float)(uRam2013d400 + 1) / fRam2013d404,0x20,1,0);
      piVar23 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (piVar23 < (int *)0x2) {
        piVar7 = (int *)FUN_0c689664(8);
        if (piRam2013d3f4 != (int *)0x0) {
          piVar23 = (int *)0x2;
          piVar20 = piRam2013d3f4;
          piRam2013d3f4 = piVar7;
LAB_0c8d6ea6:
          FUN_0c688864(piVar20,(int)piRam2013d3f8 << 2);
          goto LAB_0c8d6eb4;
        }
        piVar23 = (int *)0x2;
        piRam2013d3f4 = piVar7;
        *piVar7 = 0;
        piRam2013d3f8 = (int *)0x2;
LAB_0c8d6ec2:
        iVar24 = 4;
        do {
          pcVar13 = (char *)((int)piRam2013d3f4 + iVar24);
          pcVar13[0] = '\0';
          piVar7 = piRam2013d3fc;
          pcVar13[1] = '\0';
          pcVar13[2] = '\0';
          pcVar13[3] = '\0';
          iVar24 = iVar24 + 4;
        } while (iVar24 != (int)piVar23 * 4);
        piVar28 = piRam2013d3f8;
        if (piRam2013d3fc != (int *)0x0) {
          pcVar13 = (char *)((int)piVar23 + -1);
          piVar20 = (int *)piRam2013d3fc[1];
          if (((uint)pcVar13 & (uint)piVar23) == 0) goto LAB_0c8d7b0c;
          if (piVar23 <= piVar20) {
            piVar20 = (int *)((int)piVar20 - (int)piVar23 * ((uint)piVar20 / (uint)piVar23));
          }
          piRam2013d3f4[(int)piVar20] = 0x2013d3fc;
          piVar19 = (int *)*piVar7;
          piVar28 = piRam2013d3f8;
          if (piVar19 == (int *)0x0) goto LAB_0c8d6aea;
          do {
            piVar28 = (int *)piVar19[1];
            if (piVar23 <= piVar28) {
              piVar28 = (int *)((int)piVar28 - (int)piVar23 * ((uint)piVar28 / (uint)piVar23));
            }
            if (piVar28 == piVar20) {
LAB_0c8d6f48:
              piVar8 = (int *)*piVar19;
              piVar7 = piVar19;
              piVar20 = piVar28;
            }
            else {
              if (piRam2013d3f4[(int)piVar28] == 0) {
                piRam2013d3f4[(int)piVar28] = (int)piVar7;
                goto LAB_0c8d6f48;
              }
              *piVar7 = *piVar19;
              *piVar19 = *(int *)piRam2013d3f4[(int)piVar28];
              *(int **)piRam2013d3f4[(int)piVar28] = piVar19;
              piVar8 = (int *)*piVar7;
            }
            piVar19 = piVar8;
            piVar28 = piRam2013d3f8;
          } while (piVar19 != (int *)0x0);
        }
      }
      else {
        if (piVar23 == (int *)0x0) {
          piVar23 = (int *)0x1;
        }
        piVar20 = (int *)((int)piVar23 + -1);
        if (((uint)piVar20 & (uint)piVar23) != 0) goto LAB_0c8d77ce;
LAB_0c8d6e8c:
        cVar30 = (int)(piVar23 + -0x10000000) < 0;
        if ((int *)0x3fffffff < piVar23) goto LAB_0c8d8c1a;
        piVar7 = (int *)FUN_0c689664((int)piVar23 << 2);
        bVar31 = piRam2013d3f4 != (int *)0x0;
        piVar20 = piRam2013d3f4;
        piRam2013d3f4 = piVar7;
        if (bVar31) goto LAB_0c8d6ea6;
LAB_0c8d6eb4:
        piRam2013d3f8 = piVar23;
        *piRam2013d3f4 = 0;
        if (piVar23 != (int *)0x1) goto LAB_0c8d6ec2;
        piVar28 = piRam2013d3f8;
        if (piRam2013d3fc != (int *)0x0) {
          pcVar13 = (char *)0x0;
          piVar20 = (int *)piRam2013d3fc[1];
LAB_0c8d7b0c:
          piVar7 = piRam2013d3fc;
          piRam2013d3f4[(uint)piVar20 & (uint)pcVar13] = 0x2013d3fc;
          uVar6 = (uint)piVar20 & (uint)pcVar13;
          piVar23 = (int *)*piVar7;
          while (piVar20 = piVar23, piVar28 = piRam2013d3f8, piVar20 != (int *)0x0) {
            uVar22 = piVar20[1] & (uint)pcVar13;
            if (uVar22 != uVar6) {
              if (piRam2013d3f4[uVar22] == 0) {
                piRam2013d3f4[uVar22] = (int)piVar7;
              }
              else {
                *piVar7 = *piVar20;
                *piVar20 = *(int *)piRam2013d3f4[uVar22];
                *(int **)piRam2013d3f4[uVar22] = piVar20;
                piVar20 = piVar7;
                uVar22 = uVar6;
              }
            }
            uVar6 = uVar22;
            piVar7 = piVar20;
            piVar23 = (int *)*piVar20;
          }
        }
      }
LAB_0c8d6aea:
      piVar20 = piRam2013d3f4;
      pcVar13 = (char *)((int)piVar28 + -1);
      uVar6 = (uint)pcVar13 & (uint)piVar28;
      piVar7 = (int *)piVar21[1];
      unaff_r7[0xb] = uVar6;
      unaff_r4 = piVar28;
LAB_0c8d6afa:
      if (uVar6 == 0) {
LAB_0c8d73c6:
        piVar7 = (int *)((uint)piVar7 & (uint)pcVar13);
        unaff_r7[0xb] = 0;
        puVar11 = (undefined4 *)piVar20[(int)piVar7];
        if (puVar11 != (undefined4 *)0x0) goto LAB_0c8d6b16;
LAB_0c8d73d6:
        *piVar21 = (int)piRam2013d3fc;
        piRam2013d3fc = piVar21;
        piRam2013d3f4[(int)piVar7] = 0x2013d3fc;
        piVar23 = piRam2013d3f4;
        if (*piVar21 != 0) {
          piVar7 = *(int **)(*piVar21 + 4);
          if (unaff_r7[0xb] == 0) {
            piVar7 = (int *)((uint)piVar7 & (uint)pcVar13);
          }
          else if (unaff_r4 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)unaff_r4 * ((uint)piVar7 / (uint)unaff_r4));
          }
          piRam2013d3f4[(int)piVar7] = (int)piVar21;
          piVar7 = piVar23;
        }
      }
      else {
        if (unaff_r4 <= piVar7) {
          piVar7 = (int *)((int)piVar7 - (int)unaff_r4 * ((uint)piVar7 / (uint)unaff_r4));
        }
        puVar11 = (undefined4 *)piVar20[(int)piVar7];
        if (puVar11 == (undefined4 *)0x0) goto LAB_0c8d73d6;
LAB_0c8d6b16:
        piVar7 = (int *)*puVar11;
        *piVar21 = (int)piVar7;
        *puVar11 = piVar21;
      }
      uRam2013d400 = uRam2013d400 + 1;
    }
    else {
      pcVar13 = (char *)((int)piRam2013d3f8 + -1);
      uVar6 = (uint)piRam2013d3f8 & (uint)pcVar13;
      unaff_r7[0xb] = uVar6;
      piVar20 = piRam2013d3f4;
      if (uVar6 != 0) {
        piVar28 = piVar7;
        if (unaff_r4 <= piVar7) {
          piVar28 = (int *)((int)piVar7 - (int)unaff_r4 * ((uint)piVar7 / (uint)unaff_r4));
        }
        piVar19 = (int *)piRam2013d3f4[(int)piVar28];
        if (piVar19 != (int *)0x0) goto LAB_0c8d3e86;
FUN_0c8d7484:
        fVar33 = (float)(uRam2013d400 + 1);
        fVar32 = (float)unaff_r4 * fRam2013d404;
        if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
          uVar6 = unaff_r7[0xb];
          goto LAB_0c8d6afa;
        }
LAB_0c8d699c:
        piVar28 = (int *)((int)unaff_r4 * 2);
        if (unaff_r4 < (int *)0x3) {
          fVar32 = (float)FPRoundInt(fVar33 / fRam2013d404,0x20,1,0);
          piVar23 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (piVar23 < (int *)((int)piVar28 + 1)) {
            piVar23 = (int *)((int)piVar28 + 1);
          }
          piVar20 = (int *)((int)piVar23 + -1);
          if (((uint)piVar20 & (uint)piVar23) == 0) goto LAB_0c8d6e8c;
LAB_0c8d77ce:
          piVar23 = (int *)FUN_0c14b6ec(piVar23);
          unaff_r4 = piRam2013d3f8;
LAB_0c8d69d2:
          if (unaff_r4 < piVar23) goto LAB_0c8d6e8c;
          piVar28 = unaff_r4;
          if (piVar23 < unaff_r4) goto LAB_0c8d69dc;
          goto LAB_0c8d6aea;
        }
        fVar32 = (float)FPRoundInt(fVar33 / fRam2013d404,0x20,1,0);
        piVar20 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (unaff_r7[0xb] != 0) {
          piVar28 = (int *)((int)piVar28 + 1);
        }
        piVar23 = piVar28;
        if (piVar28 < piVar20) {
          piVar23 = piVar20;
        }
        if (piVar23 != (int *)0x1) {
          piVar20 = (int *)((int)piVar23 + -1);
          if (((uint)piVar20 & (uint)piVar23) != 0) goto LAB_0c8d77ce;
          goto LAB_0c8d69d2;
        }
        piVar23 = (int *)0x2;
LAB_0c8d69dc:
        fVar32 = (float)FPRoundInt((float)uRam2013d400 / fRam2013d404,0x20,1,0);
        piVar28 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        piVar7 = piVar23;
        if ((unaff_r4 < (int *)0x3) ||
           (piVar20 = (int *)((int)unaff_r4 + -1), ((uint)piVar20 & (uint)unaff_r4) != 0)) {
          piVar19 = (int *)FUN_0c14b6ec();
          if (piVar23 < piVar19) {
LAB_0c8d7a2a:
            piVar7 = piVar19;
            piVar28 = piRam2013d3f8;
            if (piVar19 < unaff_r4) goto LAB_0c8d6a22;
            goto LAB_0c8d6aea;
          }
LAB_0c8d7396:
          piVar28 = piRam2013d3f4;
          if (piVar23 != (int *)0x0) goto LAB_0c8d6a22;
          if (piRam2013d3f4 == (int *)0x0) {
            piVar20 = (int *)0x0;
            piRam2013d3f4 = piVar23;
          }
          else {
            piRam2013d3f4 = piVar23;
            FUN_0c688864(piVar28,(int)piRam2013d3f8 << 2);
            piVar20 = piRam2013d3f4;
          }
          unaff_r4 = (int *)0x0;
          pcVar13 = (char *)0xffffffff;
          piVar7 = (int *)piVar21[1];
          piRam2013d3f8 = (int *)0x0;
          goto LAB_0c8d73c6;
        }
        if (piVar28 < (int *)0x2) {
          if (piVar28 <= piVar23) goto LAB_0c8d7396;
          piVar7 = (int *)0x1;
        }
        else {
          piVar20 = (int *)(0x20 - LZCOUNT((char *)((int)piVar28 + -1)));
          piVar19 = (int *)(1 << ((uint)piVar20 & 0xff));
          if (piVar23 < piVar19) goto LAB_0c8d7a2a;
LAB_0c8d6a22:
          cVar30 = (int)(piVar7 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar7) goto LAB_0c8d8c1a;
        }
        unaff_r7[0xb] = piVar7;
        piVar28 = (int *)FUN_0c689664((int)piVar7 * 4);
        piVar20 = piRam2013d3f8;
        piVar23 = piRam2013d3f4;
        piVar19 = (int *)unaff_r7[0xb];
        bVar31 = piRam2013d3f4 != (int *)0x0;
        piRam2013d3f4 = piVar28;
        if (bVar31) {
          unaff_r7[0xb] = piVar19;
          FUN_0c688864(piVar23,(int)piVar20 << 2);
          piVar19 = (int *)unaff_r7[0xb];
        }
        pcVar13 = (char *)0x0;
        piRam2013d3f8 = piVar19;
        *piRam2013d3f4 = 0;
        if (piVar19 == (int *)0x1) {
          piVar28 = piRam2013d3f8;
          if (piRam2013d3fc != (int *)0x0) {
            piVar7 = (int *)piRam2013d3fc[1];
LAB_0c8d89aa:
            piVar23 = piRam2013d3fc;
            piRam2013d3f4[(uint)piVar7 & (uint)pcVar13] = 0x2013d3fc;
            uVar6 = (uint)piVar7 & (uint)pcVar13;
            piVar7 = (int *)*piVar23;
            while (piVar20 = piVar7, piVar28 = piRam2013d3f8, piVar20 != (int *)0x0) {
              uVar22 = piVar20[1] & (uint)pcVar13;
              if (uVar6 != uVar22) {
                if (piRam2013d3f4[uVar22] == 0) {
                  piRam2013d3f4[uVar22] = (int)piVar23;
                }
                else {
                  *piVar23 = *piVar20;
                  *piVar20 = *(int *)piRam2013d3f4[uVar22];
                  *(int **)piRam2013d3f4[uVar22] = piVar20;
                  uVar22 = uVar6;
                  piVar20 = piVar23;
                }
              }
              uVar6 = uVar22;
              piVar23 = piVar20;
              piVar7 = (int *)*piVar20;
            }
          }
          goto LAB_0c8d6aea;
        }
        iVar24 = 4;
        do {
          pcVar13 = (char *)((int)piRam2013d3f4 + iVar24);
          pcVar13[0] = '\0';
          piVar23 = piRam2013d3fc;
          pcVar13[1] = '\0';
          pcVar13[2] = '\0';
          pcVar13[3] = '\0';
          iVar24 = iVar24 + 4;
        } while ((int)piVar7 * 4 - iVar24 != 0);
        piVar28 = piRam2013d3f8;
        if (piRam2013d3fc == (int *)0x0) goto LAB_0c8d6aea;
        pcVar13 = (char *)((int)piVar19 + -1);
        piVar7 = (int *)piRam2013d3fc[1];
        if (((uint)pcVar13 & (uint)piVar19) == 0) goto LAB_0c8d89aa;
        if (piVar19 <= piVar7) {
          piVar7 = (int *)((int)piVar7 - (int)piVar19 * ((uint)piVar7 / (uint)piVar19));
        }
        piRam2013d3f4[(int)piVar7] = 0x2013d3fc;
LAB_0c8d6a9a:
        do {
          piVar8 = piVar23;
          piVar20 = piVar7;
          piVar23 = (int *)*piVar8;
          while( true ) {
            piVar28 = piRam2013d3f8;
            if (piVar23 == (int *)0x0) goto LAB_0c8d6aea;
            piVar7 = (int *)piVar23[1];
            if (piVar19 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)piVar19 * ((uint)piVar7 / (uint)piVar19));
            }
            if (piVar7 == piVar20) goto LAB_0c8d6a9a;
            if (piRam2013d3f4[(int)piVar7] == 0) break;
            *piVar8 = *piVar23;
            *piVar23 = *(int *)piRam2013d3f4[(int)piVar7];
            *(int **)piRam2013d3f4[(int)piVar7] = piVar23;
            piVar23 = (int *)*piVar8;
          }
          piRam2013d3f4[(int)piVar7] = (int)piVar8;
        } while( true );
      }
      piVar28 = (int *)((uint)piVar7 & (uint)pcVar13);
      piVar19 = (int *)piRam2013d3f4[(int)piVar28];
      if (piVar19 == (int *)0x0) goto FUN_0c8d7484;
LAB_0c8d3e86:
      piVar19 = (int *)*piVar19;
      if (piVar19 == (int *)0x0) goto FUN_0c8d7484;
      if (unaff_r7[0xb] == 0) {
        do {
          while (piVar7 != (int *)piVar19[1]) {
            if ((piVar28 != (int *)((uint)pcVar13 & (uint)piVar19[1])) ||
               (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8d6972;
          }
          if (piVar19[2] == *piVar23) goto LAB_0c8d3f12;
          piVar19 = (int *)*piVar19;
        } while (piVar19 != (int *)0x0);
LAB_0c8d6972:
        fVar33 = (float)(uRam2013d400 + 1);
        fVar32 = (float)unaff_r4 * fRam2013d404;
        if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))) goto LAB_0c8d699c;
        uVar6 = (uint)unaff_r4 & (uint)pcVar13;
        unaff_r7[0xb] = uVar6;
        goto LAB_0c8d6afa;
      }
      while (piVar8 = (int *)piVar19[1], piVar7 != piVar8) {
        if (piVar8 < unaff_r4) {
          if (piVar28 == piVar8) goto LAB_0c8d3efc;
          goto LAB_0c8d6972;
        }
        if (piVar28 != (int *)((int)piVar8 - (int)unaff_r4 * ((uint)piVar8 / (uint)unaff_r4)))
        goto LAB_0c8d6972;
LAB_0c8d3efc:
        piVar19 = (int *)*piVar19;
        if (piVar19 == (int *)0x0) goto LAB_0c8d6972;
      }
      if (*piVar23 != piVar19[2]) goto LAB_0c8d3efc;
    }
LAB_0c8d3f12:
    if (piVar26 == (int *)0x0) goto LAB_0c8d3f60;
    puVar25 = puVar25 + 7;
    piVar21 = piVar26;
  } while (unaff_r7 + 0x30e != puVar25);
  piVar23 = (int *)*piVar26;
  piVar7 = (int *)(uint)*(byte *)(piVar26 + 5);
  if ((int)piVar7 << 0x1f < 0) goto LAB_0c8d3f48;
  while (FUN_0c688864(piVar26,0x24), piVar26 = piVar23, piVar23 != (int *)0x0) {
    while( true ) {
      piVar23 = (int *)*piVar26;
      piVar7 = (int *)(uint)*(byte *)(piVar26 + 5);
      if (-1 < (int)piVar7 << 0x1f) break;
LAB_0c8d3f48:
      FUN_0c688864(piVar26[7],piVar26[5] & 0xfffffffe);
      FUN_0c688864(piVar26,0x24);
      piVar26 = piVar23;
      if (piVar23 == (int *)0x0) goto LAB_0c8d3f60;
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
  uVar14 = uRam2cdb3960;
  uVar27 = uRam2cdb395c;
  unaff_r7[0x286] = uRam2cdb3958;
  unaff_r7[0x287] = uVar27;
  unaff_r7[0x288] = uVar14;
  unaff_r7[0x289] = uVar4;
  uVar4 = uRam2cdb3974;
  uVar14 = uRam2cdb3970;
  uVar27 = uRam2cdb396c;
  unaff_r7[0x28a] = uRam2cdb3968;
  unaff_r7[0x28b] = uVar27;
  unaff_r7[0x28c] = uVar14;
  unaff_r7[0x28d] = uVar4;
  uVar4 = uRam2cdb3984;
  uVar14 = uRam2cdb3980;
  uVar27 = uRam2cdb397c;
  unaff_r7[0x28e] = uRam2cdb3978;
  unaff_r7[0x28f] = uVar27;
  unaff_r7[0x290] = uVar14;
  unaff_r7[0x291] = uVar4;
  uVar27 = uRam2cdb398c;
  unaff_r4 = (int *)0x2013d3e0;
  unaff_r7[0x292] = uRam2cdb3988;
  unaff_r7[0x293] = uVar27;
  piVar26 = piRam2013d3e4;
  if (piRam2013d3e4 == (int *)0x0) {
LAB_0c8d42c4:
    unaff_r7[10] = unaff_r7 + 0x286;
LAB_0c8d42ca:
    iVar24 = unaff_r7[10] + 8;
    do {
      while( true ) {
        piVar26 = piRam2013d3e4;
        piVar23 = (int *)(uint)*(ushort *)(iVar24 + -8);
        unaff_r7[0xb] = iVar24;
        if (piVar26 != (int *)0x0) break;
        iVar5 = 0;
LAB_0c8d4b9c:
        unaff_r7[10] = piVar26;
        piVar21 = (int *)FUN_0c689664(0x10);
        piVar26 = (int *)unaff_r7[10];
        if (piVar21 + 2 != (int *)0x0) {
          iVar12 = *(int *)(iVar24 + -4);
          piVar21[2] = *(int *)(iVar24 + -8);
          piVar21[3] = iVar12;
        }
        fVar32 = fRam2013d3f0;
        piVar7 = (int *)(uRam2013d3ec + 1);
        fVar34 = (float)piVar7;
        fVar33 = (float)piVar26 * fRam2013d3f0;
        *piVar21 = 0;
        piVar21[1] = (int)piVar23;
        if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
          piVar20 = piRam2013d3e0;
          if (piVar26 == (int *)0x0) {
            piVar20 = (int *)0x1;
            goto LAB_0c8d5746;
          }
LAB_0c8d4bea:
          piVar7 = *(int **)((int)piVar20 + iVar5);
          if (piVar7 != (int *)0x0) goto LAB_0c8d4bf2;
LAB_0c8d5840:
          piVar7 = piVar21;
          *piVar21 = (int)piRam2013d3e8;
          piRam2013d3e8 = piVar7;
          pcVar13 = (char *)((int)piVar20 + iVar5);
          pcVar13[0] = -0x18;
          pcVar13[1] = -0x2d;
          pcVar13[2] = '\x13';
          pcVar13[3] = ' ';
          if (*piVar21 != 0) {
            piVar7 = *(int **)(*piVar21 + 4);
            if (((uint)piVar26 & (uint)((int)piVar26 + -1)) == 0) {
              piVar7 = (int *)((uint)piVar7 & (uint)((int)piVar26 + -1));
            }
            else if (piVar26 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)piVar26 * ((uint)piVar7 / (uint)piVar26));
            }
            piRam2013d3e0[(int)piVar7] = (int)piVar21;
          }
        }
        else {
          piVar20 = (int *)((int)piVar26 * 2);
          if (piVar26 < (int *)0x3) {
            piVar20 = (int *)((int)piVar20 + 1);
          }
          else {
            piVar7 = (int *)((int)piVar26 + -1);
            if (((uint)piVar26 & (uint)piVar7) != 0) {
              piVar20 = (int *)((int)piVar20 + 1);
            }
          }
LAB_0c8d5746:
          fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
          piVar26 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (piVar26 < piVar20) {
            piVar26 = piVar20;
          }
          if (piVar26 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d3e4) {
              piVar26 = (int *)0x2;
              goto LAB_0c8d5cd0;
            }
            piVar7 = (int *)FUN_0c689664(8);
            if (piRam2013d3e0 != (int *)0x0) {
              piVar26 = (int *)0x2;
              piVar20 = piRam2013d3e0;
              piRam2013d3e0 = piVar7;
LAB_0c8d578a:
              FUN_0c688864(piVar20,(int)piRam2013d3e4 << 2);
              goto LAB_0c8d5794;
            }
            piVar26 = (int *)0x2;
            piRam2013d3e0 = piVar7;
            *piVar7 = 0;
            piRam2013d3e4 = (int *)0x2;
LAB_0c8d57a0:
            iVar5 = 4;
            do {
              pcVar13 = (char *)((int)piRam2013d3e0 + iVar5);
              pcVar13[0] = '\0';
              piVar7 = piRam2013d3e8;
              pcVar13[1] = '\0';
              pcVar13[2] = '\0';
              pcVar13[3] = '\0';
              iVar5 = iVar5 + 4;
            } while (iVar5 != (int)piVar26 * 4);
            if (piRam2013d3e8 != (int *)0x0) {
              pcVar13 = (char *)((int)piVar26 + -1);
              piVar20 = (int *)piRam2013d3e8[1];
              if (((uint)pcVar13 & (uint)piVar26) == 0) goto LAB_0c8d63be;
              if (piVar26 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)piVar26 * ((uint)piVar20 / (uint)piVar26));
              }
              piRam2013d3e0[(int)piVar20] = 0x2013d3e8;
              piVar28 = (int *)*piVar7;
              if (piVar28 == (int *)0x0) goto LAB_0c8d581e;
              do {
                piVar19 = (int *)piVar28[1];
                if (piVar26 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar26 * ((uint)piVar19 / (uint)piVar26));
                }
                if (piVar19 == piVar20) {
LAB_0c8d5814:
                  piVar8 = (int *)*piVar28;
                  piVar7 = piVar28;
                  piVar20 = piVar19;
                }
                else {
                  if (piRam2013d3e0[(int)piVar19] == 0) {
                    piRam2013d3e0[(int)piVar19] = (int)piVar7;
                    goto LAB_0c8d5814;
                  }
                  *piVar7 = *piVar28;
                  *piVar28 = *(int *)piRam2013d3e0[(int)piVar19];
                  *(int **)piRam2013d3e0[(int)piVar19] = piVar28;
                  piVar8 = (int *)*piVar7;
                }
                piVar28 = piVar8;
              } while (piVar28 != (int *)0x0);
            }
          }
          else {
            if (((uint)((int)piVar26 + -1) & (uint)piVar26) != 0) {
              piVar26 = (int *)FUN_0c14b6ec(piVar26);
            }
            if (piRam2013d3e4 < piVar26) {
              cVar30 = (int)(piVar26 + -0x10000000) < 0;
              piVar20 = piRam2013d3e4;
              if ((int *)0x3fffffff < piVar26) goto LAB_0c8d8c1a;
              piVar7 = (int *)FUN_0c689664((int)piVar26 << 2);
              bVar31 = piRam2013d3e0 != (int *)0x0;
              piVar20 = piRam2013d3e0;
              piRam2013d3e0 = piVar7;
              if (bVar31) goto LAB_0c8d578a;
LAB_0c8d5794:
              piRam2013d3e4 = piVar26;
              *piRam2013d3e0 = 0;
              if (piVar26 != (int *)0x1) goto LAB_0c8d57a0;
              if (piRam2013d3e8 != (int *)0x0) {
                pcVar13 = (char *)0x0;
                piVar20 = (int *)piRam2013d3e8[1];
LAB_0c8d63be:
                piVar26 = piRam2013d3e8;
                piRam2013d3e0[(uint)pcVar13 & (uint)piVar20] = 0x2013d3e8;
                uVar6 = (uint)pcVar13 & (uint)piVar20;
                piVar7 = (int *)*piVar26;
                while (piVar20 = piVar7, piVar20 != (int *)0x0) {
                  uVar22 = piVar20[1] & (uint)pcVar13;
                  if (uVar6 != uVar22) {
                    if (piRam2013d3e0[uVar22] == 0) {
                      piRam2013d3e0[uVar22] = (int)piVar26;
                    }
                    else {
                      *piVar26 = *piVar20;
                      *piVar20 = *(int *)piRam2013d3e0[uVar22];
                      *(int **)piRam2013d3e0[uVar22] = piVar20;
                      piVar20 = piVar26;
                      uVar22 = uVar6;
                    }
                  }
                  uVar6 = uVar22;
                  piVar26 = piVar20;
                  piVar7 = (int *)*piVar20;
                }
              }
              goto LAB_0c8d581e;
            }
LAB_0c8d5cd0:
            piVar7 = piVar26;
            if (piVar7 < piRam2013d3e4) {
              fVar32 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
              piVar26 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
              if ((piRam2013d3e4 < (int *)0x3) ||
                 (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) != 0)) {
                unaff_r7[10] = piRam2013d3e4;
                piVar26 = (int *)FUN_0c14b6ec();
                piVar20 = (int *)unaff_r7[10];
                if (piVar7 < piVar26) {
LAB_0c8d5de6:
                  piVar7 = piVar26;
                  if (piVar20 <= piVar26) goto LAB_0c8d581e;
                }
                else {
LAB_0c8d6704:
                  piVar26 = piRam2013d3e0;
                  if (piVar7 == (int *)0x0) {
                    if (piRam2013d3e0 == (int *)0x0) {
                      piVar20 = (int *)0x0;
                      piRam2013d3e0 = piVar7;
                    }
                    else {
                      piRam2013d3e0 = piVar7;
                      FUN_0c688864(piVar26,(int)piRam2013d3e4 << 2);
                      piVar20 = piRam2013d3e0;
                    }
                    piVar26 = (int *)0x0;
                    iVar5 = (int)piVar23 << 2;
                    piRam2013d3e4 = (int *)0x0;
                    goto LAB_0c8d4bea;
                  }
                }
LAB_0c8d5d16:
                cVar30 = (int)(piVar7 + -0x10000000) < 0;
                if ((int *)0x3fffffff < piVar7) goto LAB_0c8d8c1a;
              }
              else {
                piVar20 = piRam2013d3e4;
                if ((int *)0x1 < piVar26) {
                  piVar26 = (int *)(1 << (0x20U - LZCOUNT((char *)((int)piVar26 + -1)) & 0xff));
                  if (piVar7 < piVar26) goto LAB_0c8d5de6;
                  goto LAB_0c8d5d16;
                }
                if (piVar26 < piVar7 || (int)piVar26 - (int)piVar7 == 0) goto LAB_0c8d6704;
                piVar7 = (int *)0x1;
              }
              unaff_r7[10] = piVar7;
              piVar28 = (int *)FUN_0c689664((int)piVar7 * 4);
              piVar20 = piRam2013d3e4;
              piVar26 = piRam2013d3e0;
              piVar19 = (int *)unaff_r7[10];
              bVar31 = piRam2013d3e0 != (int *)0x0;
              piRam2013d3e0 = piVar28;
              if (bVar31) {
                unaff_r7[10] = piVar19;
                FUN_0c688864(piVar26,(int)piVar20 << 2);
                piVar19 = (int *)unaff_r7[10];
              }
              piRam2013d3e4 = piVar19;
              *piRam2013d3e0 = 0;
              piVar26 = piRam2013d3e8;
              if (piVar19 == (int *)0x1) {
                unaff_r7[10] = piRam2013d3e8;
                if (piVar26 != (int *)0x0) {
                  pcVar13 = (char *)0x0;
                  piVar26 = (int *)piVar26[1];
LAB_0c8d87c0:
                  piRam2013d3e0[(uint)pcVar13 & (uint)piVar26] = 0x2013d3e8;
                  piVar7 = *(int **)unaff_r7[10];
                  if (piVar7 != (int *)0x0) {
                    uVar6 = (uint)pcVar13 & (uint)piVar26;
                    piVar26 = (int *)unaff_r7[10];
                    do {
                      uVar22 = (uint)pcVar13 & piVar7[1];
                      piVar20 = piVar7;
                      if (uVar22 != uVar6) {
                        if (piRam2013d3e0[uVar22] == 0) {
                          piRam2013d3e0[uVar22] = (int)piVar26;
                        }
                        else {
                          *piVar26 = *piVar7;
                          *piVar7 = *(int *)piRam2013d3e0[uVar22];
                          *(int **)piRam2013d3e0[uVar22] = piVar7;
                          uVar22 = uVar6;
                          piVar20 = piVar26;
                        }
                      }
                      piVar7 = (int *)*piVar20;
                      uVar6 = uVar22;
                      piVar26 = piVar20;
                    } while (piVar7 != (int *)0x0);
                  }
                }
              }
              else {
                iVar5 = 4;
                do {
                  pcVar13 = (char *)((int)piRam2013d3e0 + iVar5);
                  pcVar13[0] = '\0';
                  piVar26 = piRam2013d3e8;
                  pcVar13[1] = '\0';
                  pcVar13[2] = '\0';
                  pcVar13[3] = '\0';
                  iVar5 = iVar5 + 4;
                } while ((int)piVar7 * 4 - iVar5 != 0);
                unaff_r7[10] = piRam2013d3e8;
                if (piVar26 != (int *)0x0) {
                  pcVar13 = (char *)((int)piVar19 + -1);
                  piVar26 = (int *)piVar26[1];
                  if (((uint)pcVar13 & (uint)piVar19) == 0) goto LAB_0c8d87c0;
                  if (piVar19 <= piVar26) {
                    piVar26 = (int *)((int)piVar26 - (int)piVar19 * ((uint)piVar26 / (uint)piVar19))
                    ;
                  }
                  piRam2013d3e0[(int)piVar26] = 0x2013d3e8;
                  piVar7 = (int *)unaff_r7[10];
                  while (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0) {
                    while( true ) {
                      piVar20 = (int *)piVar7[1];
                      if (piVar19 <= piVar20) {
                        piVar20 = (int *)((int)piVar20 -
                                         (int)piVar19 * ((uint)piVar20 / (uint)piVar19));
                      }
                      if (piVar20 == piVar26) goto LAB_0c8d8648;
                      if (piRam2013d3e0[(int)piVar20] == 0) break;
                      piVar28 = (int *)unaff_r7[10];
                      *piVar28 = *piVar7;
                      *piVar7 = *(int *)piRam2013d3e0[(int)piVar20];
                      *(int **)piRam2013d3e0[(int)piVar20] = piVar7;
                      piVar7 = (int *)*piVar28;
                      if (piVar7 == (int *)0x0) goto LAB_0c8d581e;
                    }
                    piRam2013d3e0[(int)piVar20] = unaff_r7[10];
LAB_0c8d8648:
                    unaff_r7[10] = piVar7;
                    piVar26 = piVar20;
                  }
                }
              }
            }
          }
LAB_0c8d581e:
          piVar20 = piRam2013d3e0;
          piVar26 = piRam2013d3e4;
          if (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) == 0) {
            piVar23 = (int *)((uint)piVar23 & (uint)((int)piRam2013d3e4 + -1));
LAB_0c8d5a48:
            iVar5 = (int)piVar23 << 2;
            goto LAB_0c8d4bea;
          }
          if (piVar23 < piRam2013d3e4) goto LAB_0c8d5a48;
          iVar12 = (int)piVar23 - (int)piRam2013d3e4 * ((uint)piVar23 / (uint)piRam2013d3e4);
          iVar5 = iVar12 * 4;
          piVar7 = (int *)piRam2013d3e0[iVar12];
          if (piVar7 == (int *)0x0) goto LAB_0c8d5840;
LAB_0c8d4bf2:
          *piVar21 = *piVar7;
          *piVar7 = (int)piVar21;
        }
        uRam2013d3ec = uRam2013d3ec + 1;
        iVar24 = iVar24 + 8;
        if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x294) goto LAB_0c8d4348;
      }
      pcVar13 = (char *)((int)piVar26 + -1);
      if (((uint)piVar26 & (uint)pcVar13) == 0) {
        piVar7 = (int *)((uint)piVar23 & (uint)pcVar13);
      }
      else {
        piVar7 = piVar23;
        if (piVar26 <= piVar23) {
          piVar7 = (int *)((int)piVar23 - (int)piVar26 * ((uint)piVar23 / (uint)piVar26));
        }
      }
      iVar5 = (int)piVar7 << 2;
      if (((int *)piRam2013d3e0[(int)piVar7] == (int *)0x0) ||
         (piVar20 = *(int **)piRam2013d3e0[(int)piVar7], piVar20 == (int *)0x0)) goto LAB_0c8d4b9c;
      if (((uint)piVar26 & (uint)pcVar13) != 0) {
        do {
          piVar21 = (int *)piVar20[1];
          if (piVar23 == piVar21) {
            if ((int *)(uint)*(ushort *)(piVar20 + 2) == piVar23) goto LAB_0c8d433a;
          }
          else {
            if (piVar26 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar26 * ((uint)piVar21 / (uint)piVar26));
            }
            if (piVar7 != piVar21) break;
          }
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
        goto LAB_0c8d4b9c;
      }
      while( true ) {
        if (piVar23 != (int *)piVar20[1]) {
          if (piVar7 == (int *)((uint)pcVar13 & (uint)piVar20[1])) {
            piVar20 = (int *)*piVar20;
            goto joined_r0x0c8d4b86;
          }
          goto LAB_0c8d4b9c;
        }
        if ((int *)(uint)*(ushort *)(piVar20 + 2) == piVar23) break;
        piVar20 = (int *)*piVar20;
joined_r0x0c8d4b86:
        if (piVar20 == (int *)0x0) goto LAB_0c8d4b9c;
      }
LAB_0c8d433a:
      iVar24 = iVar24 + 8;
    } while ((undefined4 *)unaff_r7[0xb] != unaff_r7 + 0x294);
LAB_0c8d4348:
    unaff_r7[6] = unaff_r7 + 0x294;
  }
  else {
    piVar7 = (int *)0x0;
    do {
      piRam2013d3e0[(int)piVar7] = 0;
      piVar21 = piRam2013d3e8;
      piVar7 = (int *)((int)piVar7 + 1);
    } while (piVar26 != piVar7);
    uRam2013d3ec = 0;
    piRam2013d3e8 = (int *)0x0;
    if (piVar21 == (int *)0x0) goto LAB_0c8d42c4;
    puVar25 = unaff_r7 + 0x288;
    do {
      uVar2 = *(ushort *)(puVar25 + -2);
      iVar24 = puVar25[-1];
      *(ushort *)(piVar21 + 2) = uVar2;
      piVar21[3] = iVar24;
      piVar7 = (int *)(uint)uVar2;
      piVar26 = (int *)*piVar21;
      piVar21[1] = (int)piVar7;
      piVar23 = piRam2013d3e4;
      unaff_r7[10] = puVar25;
      if (piVar23 == (int *)0x0) {
        fVar32 = (float)FPRoundInt((float)(uRam2013d3ec + 1) / fRam2013d3f0,0x20,1,0);
        piVar28 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (piVar28 < (int *)0x2) {
          piVar7 = (int *)FUN_0c689664(8);
          if (piRam2013d3e0 != (int *)0x0) {
            piVar28 = (int *)0x2;
            piVar23 = piRam2013d3e0;
            piRam2013d3e0 = piVar7;
LAB_0c8d6db2:
            FUN_0c688864(piVar23,(int)piRam2013d3e4 << 2);
            goto LAB_0c8d6dbc;
          }
          piRam2013d3e0 = piVar7;
          *piVar7 = 0;
          piVar28 = (int *)0x2;
          piRam2013d3e4 = (int *)0x2;
LAB_0c8d6dcc:
          iVar24 = 4;
          do {
            pcVar13 = (char *)((int)piRam2013d3e0 + iVar24);
            pcVar13[0] = '\0';
            piVar7 = piRam2013d3e8;
            pcVar13[1] = '\0';
            pcVar13[2] = '\0';
            pcVar13[3] = '\0';
            iVar24 = iVar24 + 4;
          } while (iVar24 != (int)piVar28 * 4);
          piVar19 = piRam2013d3e4;
          if (piRam2013d3e8 != (int *)0x0) {
            pcVar13 = (char *)((int)piVar28 + -1);
            piVar23 = (int *)piRam2013d3e8[1];
            if (((uint)pcVar13 & (uint)piVar28) == 0) goto LAB_0c8d7b74;
            if (piVar28 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)piVar28 * ((uint)piVar23 / (uint)piVar28));
            }
            piRam2013d3e0[(int)piVar23] = 0x2013d3e8;
            piVar20 = (int *)*piVar7;
            while (piVar8 = piVar20, piVar19 = piRam2013d3e4, piVar8 != (int *)0x0) {
              while( true ) {
                piVar19 = (int *)piVar8[1];
                if (piVar28 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar28 * ((uint)piVar19 / (uint)piVar28));
                }
                if (piVar19 == piVar23) goto LAB_0c8d6e4c;
                if (piRam2013d3e0[(int)piVar19] == 0) break;
                *piVar7 = *piVar8;
                *piVar8 = *(int *)piRam2013d3e0[(int)piVar19];
                *(int **)piRam2013d3e0[(int)piVar19] = piVar8;
                piVar8 = (int *)*piVar7;
                piVar19 = piRam2013d3e4;
                if (piVar8 == (int *)0x0) goto LAB_0c8d6908;
              }
              piRam2013d3e0[(int)piVar19] = (int)piVar7;
LAB_0c8d6e4c:
              piVar23 = piVar19;
              piVar7 = piVar8;
              piVar20 = (int *)*piVar8;
            }
          }
        }
        else {
          if (piVar28 == (int *)0x0) {
            piVar28 = (int *)0x1;
          }
          piVar20 = (int *)((int)piVar28 + -1);
          if (((uint)piVar20 & (uint)piVar28) != 0) goto LAB_0c8d779e;
LAB_0c8d6d9a:
          cVar30 = (int)(piVar28 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar28) goto LAB_0c8d8c1a;
          piVar7 = (int *)FUN_0c689664((int)piVar28 << 2);
          bVar31 = piRam2013d3e0 != (int *)0x0;
          piVar23 = piRam2013d3e0;
          piRam2013d3e0 = piVar7;
          if (bVar31) goto LAB_0c8d6db2;
LAB_0c8d6dbc:
          piRam2013d3e4 = piVar28;
          *piRam2013d3e0 = 0;
          if (piVar28 != (int *)0x1) goto LAB_0c8d6dcc;
          piVar19 = piRam2013d3e4;
          if (piRam2013d3e8 != (int *)0x0) {
            pcVar13 = (char *)0x0;
            piVar23 = (int *)piRam2013d3e8[1];
LAB_0c8d7b74:
            piVar7 = piRam2013d3e8;
            piRam2013d3e0[(uint)piVar23 & (uint)pcVar13] = _FUN_0c8d7ba4;
            uVar6 = (uint)piVar23 & (uint)pcVar13;
            piVar23 = (int *)*piVar7;
            while (piVar20 = piVar23, piVar19 = piRam2013d3e4, piVar20 != (int *)0x0) {
              while (uVar22 = piVar20[1] & (uint)pcVar13, uVar6 != uVar22) {
                if (piRam2013d3e0[uVar22] == 0) {
                  piRam2013d3e0[uVar22] = (int)piVar7;
                  break;
                }
                *piVar7 = *piVar20;
                *piVar20 = *(int *)piRam2013d3e0[uVar22];
                *(int **)piRam2013d3e0[uVar22] = piVar20;
                piVar20 = (int *)*piVar7;
                piVar19 = piRam2013d3e4;
                if (piVar20 == (int *)0x0) goto LAB_0c8d6908;
              }
              uVar6 = uVar22;
              piVar7 = piVar20;
              piVar23 = (int *)*piVar20;
            }
          }
        }
LAB_0c8d6908:
        piVar20 = piRam2013d3e0;
        pcVar13 = (char *)((int)piVar19 + -1);
        uVar6 = (uint)pcVar13 & (uint)piVar19;
        piVar7 = (int *)piVar21[1];
        unaff_r7[0xb] = uVar6;
        piVar23 = piVar19;
LAB_0c8d6918:
        if (uVar6 == 0) {
LAB_0c8d722c:
          piVar7 = (int *)((uint)piVar7 & (uint)pcVar13);
          unaff_r7[0xb] = 0;
          piVar20 = (int *)piVar20[(int)piVar7];
          if (piVar20 != (int *)0x0) goto LAB_0c8d6934;
LAB_0c8d723e:
          *piVar21 = (int)piRam2013d3e8;
          piRam2013d3e8 = piVar21;
          piRam2013d3e0[(int)piVar7] = 0x2013d3e8;
          if (*piVar21 != 0) {
            piVar7 = *(int **)(*piVar21 + 4);
            if (unaff_r7[0xb] == 0) {
              piVar7 = (int *)((uint)piVar7 & (uint)pcVar13);
            }
            else if (piVar23 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)piVar23 * ((uint)piVar7 / (uint)piVar23));
            }
            piRam2013d3e0[(int)piVar7] = (int)piVar21;
          }
        }
        else {
          if (piVar23 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)piVar23 * ((uint)piVar7 / (uint)piVar23));
          }
          piVar20 = (int *)piVar20[(int)piVar7];
          if (piVar20 == (int *)0x0) goto LAB_0c8d723e;
LAB_0c8d6934:
          *piVar21 = *piVar20;
          *piVar20 = (int)piVar21;
        }
        uRam2013d3ec = uRam2013d3ec + 1;
      }
      else {
        pcVar13 = (char *)((int)piVar23 + -1);
        unaff_r7[0xb] = (uint)piVar23 & (uint)pcVar13;
        piVar20 = piRam2013d3e0;
        if (((uint)piVar23 & (uint)pcVar13) != 0) {
          piVar28 = piVar7;
          if (piVar23 <= piVar7) {
            piVar28 = (int *)((int)piVar7 - (int)piVar23 * ((uint)piVar7 / (uint)piVar23));
          }
          piVar19 = (int *)piRam2013d3e0[(int)piVar28];
          if (piVar19 != (int *)0x0) goto LAB_0c8d405a;
LAB_0c8d76b2:
          fVar33 = (float)(uRam2013d3ec + 1);
          if (-1 < (int)((uint)((float)piVar23 * fRam2013d3f0 < fVar33) << 0x1f)) {
            uVar6 = unaff_r7[0xb];
            goto LAB_0c8d6918;
          }
LAB_0c8d67ca:
          piVar19 = (int *)((int)piVar23 * 2);
          if (piVar23 < (int *)0x3) {
            fVar32 = (float)FPRoundInt(fVar33 / fRam2013d3f0,0x20,1,0);
            piVar28 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            if (piVar28 < (int *)((int)piVar19 + 1)) {
              piVar28 = (int *)((int)piVar19 + 1);
            }
            piVar20 = (int *)((int)piVar28 + -1);
            if (((uint)piVar20 & (uint)piVar28) == 0) goto LAB_0c8d6d9a;
LAB_0c8d779e:
            piVar28 = (int *)FUN_0c14b6ec(piVar28);
            piVar23 = piRam2013d3e4;
LAB_0c8d6808:
            if (piVar23 < piVar28) goto LAB_0c8d6d9a;
            piVar19 = piVar23;
            piVar7 = piVar28;
            if (piVar28 < piVar23) goto LAB_0c8d6810;
            goto LAB_0c8d6908;
          }
          fVar32 = (float)FPRoundInt(fVar33 / fRam2013d3f0,0x20,1,0);
          piVar20 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (unaff_r7[0xb] != 0) {
            piVar19 = (int *)((int)piVar19 + 1);
          }
          piVar28 = piVar19;
          if (piVar19 < piVar20) {
            piVar28 = piVar20;
          }
          if (piVar28 != (int *)0x1) {
            piVar20 = (int *)((int)piVar28 + -1);
            if (((uint)piVar20 & (uint)piVar28) != 0) goto LAB_0c8d779e;
            goto LAB_0c8d6808;
          }
          piVar7 = (int *)0x2;
LAB_0c8d6810:
          fVar32 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
          piVar28 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if ((piVar23 < (int *)0x3) ||
             (piVar20 = (int *)((int)piVar23 + -1), ((uint)piVar20 & (uint)piVar23) != 0)) {
            piVar28 = (int *)FUN_0c14b6ec();
            if (piVar7 < piVar28) {
LAB_0c8d7a14:
              piVar7 = piVar28;
              piVar19 = piRam2013d3e4;
              if (piVar28 < piVar23) goto LAB_0c8d6856;
              goto LAB_0c8d6908;
            }
LAB_0c8d7200:
            piVar28 = piRam2013d3e0;
            if (piVar7 != (int *)0x0) goto LAB_0c8d6856;
            if (piRam2013d3e0 == (int *)0x0) {
              piVar20 = (int *)0x0;
              piRam2013d3e0 = piVar7;
            }
            else {
              piRam2013d3e0 = piVar7;
              FUN_0c688864(piVar28,(int)piRam2013d3e4 << 2);
              piVar20 = piRam2013d3e0;
            }
            piVar23 = (int *)0x0;
            pcVar13 = (char *)0xffffffff;
            piVar7 = (int *)piVar21[1];
            piRam2013d3e4 = (int *)0x0;
            goto LAB_0c8d722c;
          }
          if (piVar28 < (int *)0x2) {
            if (piVar28 <= piVar7) goto LAB_0c8d7200;
            piVar7 = (int *)0x1;
          }
          else {
            piVar20 = (int *)(0x20 - LZCOUNT((char *)((int)piVar28 + -1)));
            piVar28 = (int *)(1 << ((uint)piVar20 & 0xff));
            if (piVar7 < piVar28) goto LAB_0c8d7a14;
LAB_0c8d6856:
            cVar30 = (int)(piVar7 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar7) goto LAB_0c8d8c1a;
          }
          unaff_r7[0xb] = piVar7;
          piVar28 = (int *)FUN_0c689664((int)piVar7 * 4);
          piVar20 = piRam2013d3e4;
          piVar23 = piRam2013d3e0;
          piVar8 = (int *)unaff_r7[0xb];
          bVar31 = piRam2013d3e0 != (int *)0x0;
          piRam2013d3e0 = piVar28;
          if (bVar31) {
            unaff_r7[0xb] = piVar8;
            FUN_0c688864(piVar23,(int)piVar20 << 2);
            piVar8 = (int *)unaff_r7[0xb];
          }
          pcVar13 = (char *)0x0;
          piRam2013d3e4 = piVar8;
          *piRam2013d3e0 = 0;
          if (piVar8 == (int *)0x1) {
            piVar19 = piRam2013d3e4;
            if (piRam2013d3e8 != (int *)0x0) {
              piVar7 = (int *)piRam2013d3e8[1];
LAB_0c8d8a18:
              piVar23 = piRam2013d3e8;
              piRam2013d3e0[(uint)piVar7 & (uint)pcVar13] = 0x2013d3e8;
              uVar6 = (uint)piVar7 & (uint)pcVar13;
              piVar7 = (int *)*piVar23;
              while (piVar20 = piVar7, piVar19 = piRam2013d3e4, piVar20 != (int *)0x0) {
                uVar22 = piVar20[1] & (uint)pcVar13;
                if (uVar6 != uVar22) {
                  if (piRam2013d3e0[uVar22] == 0) {
                    piRam2013d3e0[uVar22] = (int)piVar23;
                  }
                  else {
                    *piVar23 = *piVar20;
                    *piVar20 = *(int *)piRam2013d3e0[uVar22];
                    *(int **)piRam2013d3e0[uVar22] = piVar20;
                    piVar20 = piVar23;
                    uVar22 = uVar6;
                  }
                }
                uVar6 = uVar22;
                piVar23 = piVar20;
                piVar7 = (int *)*piVar20;
              }
            }
            goto LAB_0c8d6908;
          }
          iVar24 = 4;
          do {
            pcVar13 = (char *)((int)piRam2013d3e0 + iVar24);
            pcVar13[0] = '\0';
            piVar23 = piRam2013d3e8;
            pcVar13[1] = '\0';
            pcVar13[2] = '\0';
            pcVar13[3] = '\0';
            iVar24 = iVar24 + 4;
          } while ((int)piVar7 * 4 - iVar24 != 0);
          piVar19 = piRam2013d3e4;
          if (piRam2013d3e8 == (int *)0x0) goto LAB_0c8d6908;
          pcVar13 = (char *)((int)piVar8 + -1);
          piVar7 = (int *)piRam2013d3e8[1];
          if (((uint)pcVar13 & (uint)piVar8) == 0) goto LAB_0c8d8a18;
          if (piVar8 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)piVar8 * ((uint)piVar7 / (uint)piVar8));
          }
          piRam2013d3e0[(int)piVar7] = 0x2013d3e8;
LAB_0c8d68c0:
          do {
            piVar28 = piVar7;
            piVar20 = piVar23;
            piVar23 = (int *)*piVar20;
            while( true ) {
              piVar19 = piRam2013d3e4;
              if (piVar23 == (int *)0x0) goto LAB_0c8d6908;
              piVar7 = (int *)piVar23[1];
              if (piVar8 <= piVar7) {
                piVar7 = (int *)((int)piVar7 - (int)piVar8 * ((uint)piVar7 / (uint)piVar8));
              }
              if (piVar7 == piVar28) goto LAB_0c8d68c0;
              if (piRam2013d3e0[(int)piVar7] == 0) break;
              *piVar20 = *piVar23;
              *piVar23 = *(int *)piRam2013d3e0[(int)piVar7];
              *(int **)piRam2013d3e0[(int)piVar7] = piVar23;
              piVar23 = (int *)*piVar20;
            }
            piRam2013d3e0[(int)piVar7] = (int)piVar20;
          } while( true );
        }
        piVar28 = (int *)((uint)piVar7 & (uint)pcVar13);
        piVar19 = (int *)piRam2013d3e0[(int)piVar28];
        if (piVar19 == (int *)0x0) goto LAB_0c8d76b2;
LAB_0c8d405a:
        piVar19 = (int *)*piVar19;
        if (piVar19 == (int *)0x0) goto LAB_0c8d76b2;
        if (unaff_r7[0xb] == 0) {
          do {
            while (piVar7 != (int *)piVar19[1]) {
              if ((piVar28 != (int *)((uint)pcVar13 & (uint)piVar19[1])) ||
                 (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8d67a2;
            }
            if ((short)piVar19[2] == (short)piVar21[2]) goto LAB_0c8d4098;
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
LAB_0c8d67a2:
          fVar33 = (float)(uRam2013d3ec + 1);
          fVar32 = (float)piVar23 * fRam2013d3f0;
          if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32)))
          goto LAB_0c8d67ca;
          uVar6 = (uint)piVar23 & (uint)pcVar13;
          unaff_r7[0xb] = uVar6;
          goto LAB_0c8d6918;
        }
        while (piVar8 = (int *)piVar19[1], piVar7 != piVar8) {
          if (piVar8 < piVar23) {
            if (piVar28 == piVar8) goto LAB_0c8d4080;
            goto LAB_0c8d67a2;
          }
          if (piVar28 != (int *)((int)piVar8 - (int)piVar23 * ((uint)piVar8 / (uint)piVar23)))
          goto LAB_0c8d67a2;
LAB_0c8d4080:
          piVar19 = (int *)*piVar19;
          if (piVar19 == (int *)0x0) goto LAB_0c8d67a2;
        }
        if ((short)piVar21[2] != (short)piVar19[2]) goto LAB_0c8d4080;
      }
LAB_0c8d4098:
      if (piVar26 == (int *)0x0) goto LAB_0c8d40b4;
      puVar25 = puVar25 + 2;
      piVar21 = piVar26;
    } while (puVar25 != unaff_r7 + 0x296);
    do {
      piVar7 = (int *)*piVar26;
      FUN_0c688864(piVar26,0x10);
      piVar26 = piVar7;
    } while (piVar7 != (int *)0x0);
LAB_0c8d40b4:
    unaff_r7[6] = unaff_r7 + 0x294;
    if ((undefined4 *)unaff_r7[10] != unaff_r7 + 0x294) goto LAB_0c8d42ca;
  }
  uVar27 = uRam2cc99928;
  uVar3 = uRam2cbdf0f4;
  unaff_r7[0xac] = 8;
  *(undefined2 *)((int)unaff_r7 + 0x2c1) = uVar3;
  piVar7 = (int *)0x0;
  unaff_r7[0xaf] = 0xc;
  uVar18 = uRam2cb98324;
  unaff_r7[0xb2] = 10;
  *(undefined1 *)((int)unaff_r7 + 0x2cd) = uVar18;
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
  puVar25 = (undefined4 *)unaff_r7[0xb];
  *puVar25 = 0xc;
  unaff_r7[0xb8] = 0xe;
  *(undefined1 *)((int)puVar25 + 7) = 0;
  unaff_r7[0x2b5] = &UNK_0c988295;
  *(undefined1 *)(unaff_r7 + 699) = 2;
  unaff_r7[0x2ba] = &UNK_0c9882a1;
  uVar3 = uRam2cbb9ca8;
  *(undefined4 *)((int)unaff_r7 + 0x2d5) = uRam2cbb9ca4;
  *(undefined2 *)((int)unaff_r7 + 0x2d9) = uVar3;
  *(undefined2 *)((int)unaff_r7 + 0x2e5) = uRam2cca6214;
  uVar18 = uRam2cca6216;
  *(undefined1 *)(unaff_r7 + 0xba) = 0;
  *(undefined1 *)((int)unaff_r7 + 0x2e7) = uVar18;
  uVar27 = puVar25[1];
  uVar14 = puVar25[2];
  unaff_r7[0x2b7] = *puVar25;
  unaff_r7[0x2b8] = uVar27;
  unaff_r7[0x2b9] = uVar14;
  *(undefined4 *)((int)unaff_r7 + 0x2e1) = uRam2cca6210;
  *(undefined1 *)(unaff_r7 + 0x2b6) = 2;
  unaff_r7[700] = unaff_r7[0xb8];
  unaff_r7[0x2bd] = unaff_r7[0xb9];
  unaff_r7[0x2be] = unaff_r7[0xba];
  piVar26 = piRam2013d3d0;
  unaff_r7[0x2bf] = &UNK_0c9882ad;
  *(undefined1 *)(unaff_r7 + 0x2c0) = 2;
  if (piVar26 == (int *)0x0) {
LAB_0c8d4c1c:
    unaff_r7[10] = unaff_r7 + 0x2a8;
LAB_0c8d4c22:
    unaff_r7[0xb] = unaff_r7[10] + 1;
    pbVar16 = (byte *)unaff_r7[0xb];
    if (-1 < (int)((uint)pbVar16[-1] << 0x1f)) goto LAB_0c8d4dc4;
LAB_0c8d4c38:
    piVar26 = *(int **)(pbVar16 + 3);
    pbVar16 = *(byte **)(pbVar16 + 7);
    piVar7 = piVar26;
    if (piVar26 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
    pbVar9 = pbVar16 + ((uint)(piVar26 + -1) & 0xfffffffc) + 4;
    pbVar17 = pbVar16;
    piVar20 = piVar26;
    do {
      pbVar10 = pbVar17 + 4;
      piVar20 = (int *)((int)piVar20 * 0x5bd1e995 ^
                       (*(int *)pbVar17 * 0x5bd1e995 ^ (uint)(*(int *)pbVar17 * 0x5bd1e995) >> 0x18)
                       * 0x5bd1e995);
      pbVar17 = pbVar10;
    } while (pbVar10 != pbVar9);
    piVar7 = (int *)((uint)piVar26 & 3);
    if (piVar7 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
    if (piVar7 == (int *)0x3) {
      piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar9[2] << 0x10 ^ (uint)pbVar9[1] << 8);
    }
    else if (piVar7 != (int *)0x1) goto LAB_0c8d4c8c;
    do {
      piVar7 = (int *)(uint)*pbVar9;
      piVar20 = (int *)(((uint)piVar20 ^ (uint)piVar7) * 0x5bd1e995);
LAB_0c8d4c8c:
      piVar23 = piRam2013d3d0;
      uVar6 = ((uint)piVar20 ^ (uint)piVar20 >> 0xd) * 0x5bd1e995;
      piVar21 = (int *)(uVar6 ^ uVar6 >> 0xf);
      if (piRam2013d3d0 != (int *)0x0) {
        pcVar13 = (char *)((int)piRam2013d3d0 + -1);
        uVar6 = (uint)piRam2013d3d0 & (uint)pcVar13;
        unaff_r7[4] = pcVar13;
        unaff_r7[7] = uVar6;
        if (uVar6 == 0) {
          piVar20 = (int *)((uint)piVar21 & (uint)pcVar13);
        }
        else {
          piVar20 = piVar21;
          if (piVar23 <= piVar21) {
            piVar20 = (int *)((int)piVar21 - (int)piVar23 * ((uint)piVar21 / (uint)piVar23));
          }
        }
        piVar7 = (int *)((int)piVar20 << 2);
        piVar28 = (int *)piRam2013d3cc[(int)piVar20];
        unaff_r7[8] = piVar7;
        if ((piVar28 == (int *)0x0) || (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0))
        goto LAB_0c8d4d1a;
        unaff_r7[9] = piVar26;
        unaff_r7[5] = pbVar16;
        do {
          piVar26 = (int *)piVar28[1];
          if (piVar21 != piVar26) {
            piVar7 = (int *)unaff_r7[7];
            if (piVar7 != (int *)0x0) {
              while (piVar23 <= piVar26) {
                piVar7 = (int *)((uint)piVar26 / (uint)piVar23);
                if (piVar20 != (int *)((int)piVar26 - (int)piVar23 * (int)piVar7))
                goto LAB_0c8d4d1a;
LAB_0c8d4ce6:
                piVar28 = (int *)*piVar28;
                if (piVar28 == (int *)0x0) goto LAB_0c8d4d1a;
                piVar26 = (int *)piVar28[1];
                if (piVar21 == piVar26) goto LAB_0c8d4cf0;
              }
              if (piVar26 == piVar20) goto LAB_0c8d4ce6;
              goto LAB_0c8d4d1a;
            }
            piVar7 = (int *)unaff_r7[4];
            do {
              if ((piVar20 != (int *)((uint)piVar26 & (uint)piVar7)) ||
                 (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto LAB_0c8d4d1a;
              piVar26 = (int *)piVar28[1];
            } while (piVar21 != piVar26);
          }
LAB_0c8d4cf0:
          bVar1 = *(byte *)(piVar28 + 2);
          if (-1 < (int)((uint)bVar1 << 0x1f)) {
            piVar7 = (int *)unaff_r7[9];
            if (piVar7 != (int *)(uint)(bVar1 >> 1)) goto LAB_0c8d4d14;
            if (piVar7 != (int *)0x0) {
              piVar7 = (int *)(unaff_r7[5] + -1);
              piVar26 = piVar28 + 2;
              do {
                piVar26 = (int *)((int)piVar26 + 1);
                piVar7 = (int *)((int)piVar7 + 1);
                if (*(char *)piVar26 != *(char *)piVar7) goto LAB_0c8d4d14;
              } while ((char *)((int)(piVar28 + 2) + ((uint)(bVar1 >> 1) - (int)piVar26)) !=
                       (char *)0x0);
            }
            goto LAB_0c8d4da2;
          }
          piVar7 = (int *)unaff_r7[9];
          if (((int *)piVar28[3] == piVar7) &&
             (iVar24 = FUN_0c130b48(piVar28[4],unaff_r7[5]), iVar24 == 0)) goto LAB_0c8d4da2;
LAB_0c8d4d14:
          piVar28 = (int *)*piVar28;
          if (piVar28 == (int *)0x0) goto LAB_0c8d4d1a;
        } while( true );
      }
      unaff_r7[8] = 0;
LAB_0c8d4d1a:
      unaff_r4 = (int *)FUN_0c689664(0x1c);
      if (unaff_r4 + 2 != (int *)0x0) {
        piVar20 = (int *)unaff_r7[0xb];
        if ((int)((uint)*(byte *)((int)piVar20 + -1) << 0x1f) < 0) {
          piVar7 = *(int **)((int)piVar20 + 3);
          uVar27 = *(undefined4 *)((int)piVar20 + 7);
          if (piVar7 < (int *)0xb) {
            *(char *)(unaff_r4 + 2) = (char)((int)piVar7 << 1);
            pcVar13 = (char *)((int)unaff_r4 + 9);
          }
          else {
            cVar30 = (int)((int)piVar7 + 0x11) < 0;
            unaff_r7[5] = uVar27;
            if ((int *)0xffffffef < piVar7) goto LAB_0c8d8c1a;
            unaff_r7[7] = piVar7;
            unaff_r7[9] = (uint)(piVar7 + 4) & 0xfffffff0;
            pcVar13 = (char *)FUN_0c689664((uint)(piVar7 + 4) & 0xfffffff0);
            uVar6 = unaff_r7[9];
            piVar7 = (int *)unaff_r7[7];
            unaff_r4[4] = (int)pcVar13;
            uVar27 = unaff_r7[5];
            unaff_r4[2] = uVar6 | 1;
            unaff_r4[3] = (int)piVar7;
          }
          piVar7 = (int *)((int)piVar7 + 1);
          func_0x0ca00680(pcVar13,uVar27);
        }
        else {
          iVar24 = *(int *)((int)piVar20 + 3);
          piVar7 = *(int **)((int)piVar20 + 7);
          unaff_r4[2] = *(int *)((int)piVar20 + -1);
          unaff_r4[3] = iVar24;
          unaff_r4[4] = (int)piVar7;
        }
        iVar24 = *(int *)(unaff_r7[0xb] + 0xf);
        unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
        unaff_r4[6] = iVar24;
      }
      fVar32 = fRam2013d3dc;
      fVar34 = (float)(uRam2013d3d8 + 1);
      fVar33 = (float)piVar23 * fRam2013d3dc;
      unaff_r4[1] = (int)piVar21;
      *unaff_r4 = 0;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
        piVar26 = piRam2013d3cc;
        if (piVar23 == (int *)0x0) {
          piVar26 = (int *)0x1;
          goto LAB_0c8d5328;
        }
LAB_0c8d4d88:
        piVar7 = *(int **)((int)piVar26 + unaff_r7[8]);
        if (piVar7 != (int *)0x0) goto LAB_0c8d4d92;
LAB_0c8d5446:
        *unaff_r4 = (int)piRam2013d3d4;
        pcVar13 = (char *)((int)piVar26 + unaff_r7[8]);
        piRam2013d3d4 = unaff_r4;
        pcVar13[0] = -0x2c;
        pcVar13[1] = -0x2d;
        pcVar13[2] = '\x13';
        pcVar13[3] = ' ';
        if (*unaff_r4 != 0) {
          piVar26 = *(int **)(*unaff_r4 + 4);
          if (((uint)piVar23 & (uint)((int)piVar23 + -1)) == 0) {
            piVar26 = (int *)((uint)piVar26 & (uint)((int)piVar23 + -1));
          }
          else if (piVar23 <= piVar26) {
            piVar26 = (int *)((int)piVar26 - (int)piVar23 * ((uint)piVar26 / (uint)piVar23));
          }
          piRam2013d3cc[(int)piVar26] = (int)unaff_r4;
        }
      }
      else {
        piVar26 = (int *)((int)piVar23 * 2);
        if (piVar23 < (int *)0x3) {
          piVar26 = (int *)((int)piVar26 + 1);
        }
        else if (((uint)((int)piVar23 + -1) & (uint)piVar23) != 0) {
          piVar26 = (int *)((int)piVar26 + 1);
        }
LAB_0c8d5328:
        fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
        piVar28 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (piVar28 < piVar26) {
          piVar28 = piVar26;
        }
        if (piVar28 == (int *)0x1) {
          if ((int *)0x1 < piRam2013d3d0) {
            piVar20 = (int *)0x1;
            piVar28 = (int *)0x2;
            goto LAB_0c8d5b9a;
          }
          piVar26 = (int *)FUN_0c689664(8);
          if (piRam2013d3cc != (int *)0x0) {
            piVar28 = (int *)0x2;
            piVar7 = piRam2013d3cc;
            piRam2013d3cc = piVar26;
LAB_0c8d5372:
            FUN_0c688864(piVar7,(int)piRam2013d3d0 << 2);
            goto LAB_0c8d5380;
          }
          piVar28 = (int *)0x2;
          piRam2013d3cc = piVar26;
          *piVar26 = 0;
          piRam2013d3d0 = (int *)0x2;
LAB_0c8d538e:
          iVar24 = 4;
          do {
            pcVar13 = (char *)((int)piRam2013d3cc + iVar24);
            pcVar13[0] = '\0';
            piVar26 = piRam2013d3d4;
            pcVar13[1] = '\0';
            pcVar13[2] = '\0';
            pcVar13[3] = '\0';
            iVar24 = iVar24 + 4;
          } while ((int)piVar28 * 4 - iVar24 != 0);
          if (piRam2013d3d4 != (int *)0x0) {
            pcVar13 = (char *)((int)piVar28 + -1);
            piVar7 = (int *)piRam2013d3d4[1];
            if (((uint)pcVar13 & (uint)piVar28) == 0) goto LAB_0c8d62b4;
            if (piVar28 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)piVar28 * ((uint)piVar7 / (uint)piVar28));
            }
            piRam2013d3cc[(int)piVar7] = 0x2013d3d4;
            piVar23 = (int *)*piVar26;
            if (piVar23 == (int *)0x0) goto LAB_0c8d541e;
            do {
              piVar20 = (int *)piVar23[1];
              if (piVar28 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)piVar28 * ((uint)piVar20 / (uint)piVar28));
              }
              if (piVar20 == piVar7) {
LAB_0c8d5412:
                piVar19 = (int *)*piVar23;
                piVar7 = piVar20;
                piVar26 = piVar23;
              }
              else {
                if (piRam2013d3cc[(int)piVar20] == 0) {
                  piRam2013d3cc[(int)piVar20] = (int)piVar26;
                  goto LAB_0c8d5412;
                }
                *piVar26 = *piVar23;
                *piVar23 = *(int *)piRam2013d3cc[(int)piVar20];
                *(int **)piRam2013d3cc[(int)piVar20] = piVar23;
                piVar19 = (int *)*piVar26;
              }
              piVar23 = piVar19;
            } while (piVar23 != (int *)0x0);
          }
        }
        else {
          piVar20 = (int *)((int)piVar28 + -1);
          if (((uint)piVar20 & (uint)piVar28) != 0) {
            piVar28 = (int *)FUN_0c14b6ec(piVar28);
          }
          if (piRam2013d3d0 < piVar28) {
            cVar30 = (int)(piVar28 + -0x10000000) < 0;
            piVar23 = piRam2013d3d0;
            if ((int *)0x3fffffff < piVar28) goto LAB_0c8d8c1a;
            piVar26 = (int *)FUN_0c689664((int)piVar28 << 2);
            bVar31 = piRam2013d3cc != (int *)0x0;
            piVar7 = piRam2013d3cc;
            piRam2013d3cc = piVar26;
            if (bVar31) goto LAB_0c8d5372;
LAB_0c8d5380:
            pcVar13 = (char *)0x0;
            piRam2013d3d0 = piVar28;
            *piRam2013d3cc = 0;
            if (piVar28 != (int *)0x1) goto LAB_0c8d538e;
            if (piRam2013d3d4 != (int *)0x0) {
              piVar7 = (int *)piRam2013d3d4[1];
LAB_0c8d62b4:
              piVar26 = piRam2013d3d4;
              piRam2013d3cc[(uint)piVar7 & (uint)pcVar13] = 0x2013d3d4;
              uVar6 = (uint)piVar7 & (uint)pcVar13;
              piVar7 = (int *)*piVar26;
              while (piVar23 = piVar7, piVar23 != (int *)0x0) {
                uVar22 = piVar23[1] & (uint)pcVar13;
                if (uVar22 != uVar6) {
                  if (piRam2013d3cc[uVar22] == 0) {
                    piRam2013d3cc[uVar22] = (int)piVar26;
                  }
                  else {
                    *piVar26 = *piVar23;
                    *piVar23 = *(int *)piRam2013d3cc[uVar22];
                    *(int **)piRam2013d3cc[uVar22] = piVar23;
                    piVar23 = piVar26;
                    uVar22 = uVar6;
                  }
                }
                uVar6 = uVar22;
                piVar26 = piVar23;
                piVar7 = (int *)*piVar23;
              }
            }
            goto LAB_0c8d541e;
          }
LAB_0c8d5b9a:
          piVar7 = piVar28;
          piVar23 = piRam2013d3d0;
          if (piVar7 < piRam2013d3d0) {
            fVar32 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar26 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            if ((piRam2013d3d0 < (int *)0x3) ||
               (piVar20 = (int *)((int)piRam2013d3d0 + -1),
               ((uint)piVar20 & (uint)piRam2013d3d0) != 0)) {
              piVar26 = (int *)FUN_0c14b6ec();
              if (piVar7 < piVar26) {
LAB_0c8d5cbe:
                piVar7 = piVar26;
                if (piVar23 <= piVar26) goto LAB_0c8d541e;
              }
              else {
LAB_0c8d66a2:
                piVar26 = piRam2013d3cc;
                if (piVar7 == (int *)0x0) {
                  if (piRam2013d3cc == (int *)0x0) {
                    piVar26 = (int *)0x0;
                    piRam2013d3cc = piVar7;
                  }
                  else {
                    piRam2013d3cc = piVar7;
                    FUN_0c688864(piVar26,(int)piRam2013d3d0 << 2);
                    piVar26 = piRam2013d3cc;
                  }
                  piVar23 = (int *)0x0;
                  piRam2013d3d0 = piVar7;
                  unaff_r7[8] = (int)piVar21 << 2;
                  goto LAB_0c8d4d88;
                }
              }
LAB_0c8d5be0:
              cVar30 = (int)(piVar7 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar7) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar26) {
                piVar20 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
                piVar26 = (int *)(1 << ((uint)piVar20 & 0xff));
                if (piVar7 < piVar26) goto LAB_0c8d5cbe;
                goto LAB_0c8d5be0;
              }
              if (piVar26 < piVar7 || (int)piVar26 - (int)piVar7 == 0) goto LAB_0c8d66a2;
              piVar7 = (int *)0x1;
            }
            unaff_r7[9] = piVar7;
            piVar20 = (int *)FUN_0c689664((int)piVar7 * 4);
            piVar23 = piRam2013d3d0;
            piVar26 = piRam2013d3cc;
            piVar28 = (int *)unaff_r7[9];
            bVar31 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar20;
            if (bVar31) {
              unaff_r7[9] = piVar28;
              FUN_0c688864(piVar26,(int)piVar23 << 2);
              piVar28 = (int *)unaff_r7[9];
            }
            piRam2013d3d0 = piVar28;
            *piRam2013d3cc = 0;
            if (piVar28 == (int *)0x1) {
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar13 = (char *)0x0;
                piVar26 = (int *)piRam2013d3d4[1];
FUN_0c8d882c:
                piVar7 = piRam2013d3d4;
                piRam2013d3cc[(uint)pcVar13 & (uint)piVar26] = 0x2013d3d4;
                uVar6 = (uint)pcVar13 & (uint)piVar26;
                piVar26 = (int *)*piVar7;
                while (piVar23 = piVar26, piVar23 != (int *)0x0) {
                  uVar22 = (uint)pcVar13 & piVar23[1];
                  if (uVar6 != uVar22) {
                    if (piRam2013d3cc[uVar22] == 0) {
                      piRam2013d3cc[uVar22] = (int)piVar7;
                    }
                    else {
                      *piVar7 = *piVar23;
                      *piVar23 = *(int *)piRam2013d3cc[uVar22];
                      *(int **)piRam2013d3cc[uVar22] = piVar23;
                      piVar23 = piVar7;
                      uVar22 = uVar6;
                    }
                  }
                  uVar6 = uVar22;
                  piVar7 = piVar23;
                  piVar26 = (int *)*piVar23;
                }
              }
            }
            else {
              iVar24 = 4;
              do {
                pcVar13 = (char *)((int)piRam2013d3cc + iVar24);
                pcVar13[0] = '\0';
                piVar23 = piRam2013d3d4;
                pcVar13[1] = '\0';
                pcVar13[2] = '\0';
                pcVar13[3] = '\0';
                iVar24 = iVar24 + 4;
              } while ((int)piVar7 * 4 - iVar24 != 0);
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar13 = (char *)((int)piVar28 + -1);
                piVar26 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar13 & (uint)piVar28) == 0) goto FUN_0c8d882c;
                if (piVar28 <= piVar26) {
                  piVar26 = (int *)((int)piVar26 - (int)piVar28 * ((uint)piVar26 / (uint)piVar28));
                }
                piRam2013d3cc[(int)piVar26] = 0x2013d3d4;
                piVar7 = (int *)*piVar23;
                while (piVar20 = piVar7, piVar20 != (int *)0x0) {
                  piVar19 = (int *)piVar20[1];
                  if (piVar28 <= piVar19) {
                    piVar19 = (int *)((int)piVar19 - (int)piVar28 * ((uint)piVar19 / (uint)piVar28))
                    ;
                  }
                  if (piVar19 != piVar26) {
                    if (piRam2013d3cc[(int)piVar19] == 0) {
                      piRam2013d3cc[(int)piVar19] = (int)piVar23;
                    }
                    else {
                      *piVar23 = *piVar20;
                      *piVar20 = *(int *)piRam2013d3cc[(int)piVar19];
                      *(int **)piRam2013d3cc[(int)piVar19] = piVar20;
                      piVar20 = piVar23;
                      piVar19 = piVar26;
                    }
                  }
                  piVar26 = piVar19;
                  piVar23 = piVar20;
                  piVar7 = (int *)*piVar20;
                }
              }
            }
          }
        }
LAB_0c8d541e:
        piVar23 = piRam2013d3d0;
        piVar26 = piRam2013d3cc;
        if (((uint)((int)piRam2013d3d0 + -1) & (uint)piRam2013d3d0) == 0) {
          piVar21 = (int *)((uint)piVar21 & (uint)((int)piRam2013d3d0 + -1));
LAB_0c8d59f0:
          unaff_r7[8] = (int)piVar21 << 2;
          goto LAB_0c8d4d88;
        }
        if (piVar21 < piRam2013d3d0) goto LAB_0c8d59f0;
        unaff_r7[8] = ((int)piVar21 - (int)piRam2013d3d0 * ((uint)piVar21 / (uint)piRam2013d3d0)) *
                      4;
        piVar7 = *(int **)((int)piVar26 + unaff_r7[8]);
        if (piVar7 == (int *)0x0) goto LAB_0c8d5446;
LAB_0c8d4d92:
        *unaff_r4 = *piVar7;
        *piVar7 = (int)unaff_r4;
      }
      uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4da2:
      iVar24 = unaff_r7[10];
      unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
      unaff_r7[10] = (undefined4 *)(iVar24 + 0x14);
      if ((undefined4 *)(iVar24 + 0x14) == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
      pbVar16 = (byte *)unaff_r7[0xb];
      if ((int)((uint)pbVar16[-1] << 0x1f) < 0) goto LAB_0c8d4c38;
LAB_0c8d4dc4:
      piVar26 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
      piVar7 = piVar26;
      if ((int *)0x3 < piVar26) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
      pbVar9 = pbVar16;
      piVar20 = piVar7;
      piVar26 = piVar7;
      if (piVar7 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
      piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar9[1] << 8);
    } while( true );
  }
  do {
    piRam2013d3cc[(int)piVar7] = 0;
    piVar23 = piRam2013d3d4;
    piVar7 = (int *)((int)piVar7 + 1);
  } while (piVar26 != piVar7);
  uRam2013d3d8 = 0;
  piRam2013d3d4 = (int *)0x0;
  if (piVar23 == (int *)0x0) goto LAB_0c8d4c1c;
  unaff_r7[10] = unaff_r7 + 0x2a8;
  unaff_r7[9] = piVar23;
  do {
    puVar25 = (undefined4 *)unaff_r7[9];
    iVar24 = unaff_r7[10];
    pbVar16 = (byte *)(puVar25 + 2);
    FUN_0c15daf8(pbVar16,iVar24);
    uVar27 = *puVar25;
    puVar25[5] = *(undefined4 *)(iVar24 + 0xc);
    uVar18 = *(undefined1 *)(iVar24 + 0x10);
    unaff_r7[0xb] = puVar25;
    *(undefined1 *)(puVar25 + 6) = uVar18;
    bVar1 = *pbVar16;
    unaff_r7[9] = uVar27;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      piVar26 = (int *)puVar25[3];
      pbVar9 = (byte *)puVar25[4];
    }
    else {
      piVar26 = (int *)(uint)(bVar1 >> 1);
      pbVar9 = (byte *)((int)puVar25 + 9);
    }
    piVar23 = piVar26;
    if ((int *)0x3 < piVar26) {
      pbVar17 = pbVar9;
      piVar7 = piVar26;
      do {
        pbVar10 = pbVar17 + 4;
        piVar7 = (int *)((int)piVar7 * 0x5bd1e995 ^
                        (*(int *)pbVar17 * 0x5bd1e995 ^ (uint)(*(int *)pbVar17 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
        pbVar17 = pbVar10;
      } while (pbVar10 != pbVar9 + ((uint)(piVar26 + -1) & 0xfffffffc) + 4);
      piVar23 = (int *)((uint)piVar26 & 3);
      pbVar9 = pbVar9 + ((uint)(piVar26 + -1) & 0xfffffffc) + 4;
      piVar26 = piVar7;
    }
    if (piVar23 == (int *)0x2) {
LAB_0c8d7134:
      piVar26 = (int *)((uint)piVar26 ^ (uint)pbVar9[1] << 8);
LAB_0c8d4510:
      piVar26 = (int *)(((uint)piVar26 ^ (uint)*pbVar9) * 0x5bd1e995);
    }
    else {
      if (piVar23 == (int *)0x3) {
        piVar26 = (int *)((uint)piVar26 ^ (uint)pbVar9[2] << 0x10);
        goto LAB_0c8d7134;
      }
      if (piVar23 == (int *)0x1) goto LAB_0c8d4510;
    }
    uVar6 = ((uint)piVar26 ^ (uint)piVar26 >> 0xd) * 0x5bd1e995;
    piVar20 = (int *)unaff_r7[0xb];
    piVar26 = (int *)(uVar6 ^ uVar6 >> 0xf);
    piVar20[1] = (int)piVar26;
    piVar21 = piRam2013d3d0;
    if (piRam2013d3d0 != (int *)0x0) {
      piVar7 = (int *)((int)piRam2013d3d0 + -1);
      uVar6 = (uint)piRam2013d3d0 & (uint)piVar7;
      unaff_r7[5] = piVar7;
      piVar20 = piRam2013d3cc;
      if (uVar6 != 0) {
        if (piVar26 < piVar21) {
          unaff_r7[8] = piVar26;
          piVar20 = piVar26;
          goto LAB_0c8d4544;
        }
        iVar24 = (int)piVar26 - (int)piVar21 * ((uint)piVar26 / (uint)piVar21);
        unaff_r7[8] = iVar24;
        puVar11 = (undefined4 *)piVar20[iVar24];
        if (puVar11 != (undefined4 *)0x0) goto LAB_0c8d4552;
LAB_0c8d752c:
        fVar33 = (float)(uRam2013d3d8 + 1);
        if (-1 < (int)((uint)((float)piVar21 * fRam2013d3dc < fVar33) << 0x1f))
        goto joined_r0x0c8d45f8;
LAB_0c8d7556:
        unaff_r4 = (int *)((int)piVar21 * 2);
        if (piVar21 < (int *)0x3) {
          fVar32 = (float)FPRoundInt(fVar33 / fRam2013d3dc,0x20,1,0);
          piVar20 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (piVar20 < (int *)((int)unaff_r4 + 1)) {
            piVar20 = (int *)((int)unaff_r4 + 1);
          }
          piVar7 = (int *)((int)piVar20 + -1);
          unaff_r4 = piVar20;
          if (((uint)piVar7 & (uint)piVar20) == 0) goto LAB_0c8d6c3c;
LAB_0c8d776a:
          unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
          piVar21 = piRam2013d3d0;
LAB_0c8d758c:
          if (piVar21 < unaff_r4) goto LAB_0c8d6c3c;
          if (unaff_r4 < piVar21) goto LAB_0c8d7596;
          goto LAB_0c8d6cf6;
        }
        fVar32 = (float)FPRoundInt(fVar33 / fRam2013d3dc,0x20,1,0);
        piVar20 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (uVar6 != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar20) {
          unaff_r4 = piVar20;
        }
        if (unaff_r4 != (int *)0x1) {
          piVar7 = (int *)((int)unaff_r4 + -1);
          if (((uint)piVar7 & (uint)unaff_r4) != 0) goto LAB_0c8d776a;
          goto LAB_0c8d758c;
        }
        unaff_r4 = (int *)0x2;
LAB_0c8d7596:
        fVar32 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
        piVar26 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        piVar23 = unaff_r4;
        if ((piVar21 < (int *)0x3) ||
           (piVar7 = (int *)((int)piVar21 + -1), ((uint)piVar7 & (uint)piVar21) != 0)) {
          piVar26 = (int *)FUN_0c14b6ec();
          if (unaff_r4 < piVar26) {
LAB_0c8d792e:
            bVar31 = piVar26 < piVar21;
            piVar23 = piVar26;
            piVar21 = piRam2013d3d0;
            if (bVar31) goto LAB_0c8d75dc;
            goto LAB_0c8d6cf6;
          }
LAB_0c8d7dfa:
          piVar26 = piRam2013d3cc;
          if (unaff_r4 != (int *)0x0) goto LAB_0c8d75dc;
          if (piRam2013d3cc == (int *)0x0) {
            piVar20 = (int *)0x0;
            piRam2013d3cc = unaff_r4;
          }
          else {
            piRam2013d3cc = unaff_r4;
            FUN_0c688864(piVar26,(int)piRam2013d3d0 << 2);
            piVar20 = piRam2013d3cc;
          }
          piVar7 = (int *)0xffffffff;
          piVar21 = (int *)0x0;
          piVar26 = *(int **)(unaff_r7[0xb] + 4);
          piRam2013d3d0 = unaff_r4;
          goto LAB_0c8d6d12;
        }
        if (piVar26 < (int *)0x2) {
          if (piVar26 < unaff_r4 || (int)piVar26 - (int)unaff_r4 == 0) goto LAB_0c8d7dfa;
          piVar23 = (int *)0x1;
        }
        else {
          piVar7 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
          piVar26 = (int *)(1 << ((uint)piVar7 & 0xff));
          if (unaff_r4 < piVar26) goto LAB_0c8d792e;
LAB_0c8d75dc:
          cVar30 = (int)(piVar23 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar23) goto LAB_0c8d8c1a;
        }
        piVar7 = (int *)FUN_0c689664((int)piVar23 * 4);
        piVar26 = piRam2013d3cc;
        bVar31 = piRam2013d3cc != (int *)0x0;
        piRam2013d3cc = piVar7;
        if (bVar31) {
          FUN_0c688864(piVar26,(int)piRam2013d3d0 << 2);
        }
        pcVar13 = (char *)0x0;
        piRam2013d3d0 = piVar23;
        *piRam2013d3cc = 0;
        if (piVar23 == (int *)0x1) {
          piVar21 = piRam2013d3d0;
          if (piRam2013d3d4 != (int *)0x0) {
            piVar26 = (int *)piRam2013d3d4[1];
LAB_0c8d8a7c:
            piVar7 = piRam2013d3d4;
            piRam2013d3cc[(uint)piVar26 & (uint)pcVar13] = 0x2013d3d4;
            uVar6 = (uint)piVar26 & (uint)pcVar13;
            piVar26 = (int *)*piVar7;
            while (piVar23 = piVar26, piVar21 = piRam2013d3d0, piVar23 != (int *)0x0) {
              uVar22 = piVar23[1] & (uint)pcVar13;
              if (uVar6 != uVar22) {
                if (piRam2013d3cc[uVar22] == 0) {
                  piRam2013d3cc[uVar22] = (int)piVar7;
                }
                else {
                  *piVar7 = *piVar23;
                  *piVar23 = *(int *)piRam2013d3cc[uVar22];
                  *(int **)piRam2013d3cc[uVar22] = piVar23;
                  piVar23 = piVar7;
                  uVar22 = uVar6;
                }
              }
              uVar6 = uVar22;
              piVar7 = piVar23;
              piVar26 = (int *)*piVar23;
            }
          }
          goto LAB_0c8d6cf6;
        }
        iVar24 = 4;
        do {
          pcVar13 = (char *)((int)piRam2013d3cc + iVar24);
          pcVar13[0] = '\0';
          piVar7 = piRam2013d3d4;
          pcVar13[1] = '\0';
          pcVar13[2] = '\0';
          pcVar13[3] = '\0';
          iVar24 = iVar24 + 4;
        } while ((int)piVar23 * 4 - iVar24 != 0);
        piVar21 = piRam2013d3d0;
        if (piRam2013d3d4 == (int *)0x0) goto LAB_0c8d6cf6;
        pcVar13 = (char *)((int)piVar23 + -1);
        piVar26 = (int *)piRam2013d3d4[1];
        if (((uint)pcVar13 & (uint)piVar23) == 0) goto LAB_0c8d8a7c;
        if (piVar23 <= piVar26) {
          piVar26 = (int *)((int)piVar26 - (int)piVar23 * ((uint)piVar26 / (uint)piVar23));
        }
        piRam2013d3cc[(int)piVar26] = 0x2013d3d4;
LAB_0c8d764a:
        do {
          piVar28 = piVar26;
          piVar20 = piVar7;
          piVar7 = (int *)*piVar20;
          while( true ) {
            piVar21 = piRam2013d3d0;
            if (piVar7 == (int *)0x0) goto LAB_0c8d6cf6;
            piVar26 = (int *)piVar7[1];
            if (piVar23 <= piVar26) {
              piVar26 = (int *)((int)piVar26 - (int)piVar23 * ((uint)piVar26 / (uint)piVar23));
            }
            if (piVar26 == piVar28) goto LAB_0c8d764a;
            if (piRam2013d3cc[(int)piVar26] == 0) break;
            *piVar20 = *piVar7;
            *piVar7 = *(int *)piRam2013d3cc[(int)piVar26];
            *(int **)piRam2013d3cc[(int)piVar26] = piVar7;
            piVar7 = (int *)*piVar20;
          }
          piRam2013d3cc[(int)piVar26] = (int)piVar20;
        } while( true );
      }
      unaff_r7[8] = (int *)((uint)piVar7 & (uint)piVar26);
      piVar20 = (int *)((uint)piVar7 & (uint)piVar26);
LAB_0c8d4544:
      puVar11 = (undefined4 *)piRam2013d3cc[(int)piVar20];
      piVar20 = piRam2013d3cc;
      if (puVar11 == (undefined4 *)0x0) goto LAB_0c8d752c;
LAB_0c8d4552:
      piVar23 = (int *)*puVar11;
      if (piVar23 == (int *)0x0) goto LAB_0c8d752c;
      unaff_r7[7] = uVar6;
      do {
        piVar7 = (int *)piVar23[1];
        if (piVar26 != piVar7) {
          if (unaff_r7[7] == 0) {
            while ((unaff_r7[8] == ((uint)piVar7 & unaff_r7[5]) &&
                   (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0))) {
              piVar7 = (int *)piVar23[1];
              if (piVar26 == piVar7) goto LAB_0c8d4588;
            }
          }
          else {
            while( true ) {
              if (piVar21 <= piVar7) {
                piVar7 = (int *)((int)piVar7 - (int)piVar21 * ((uint)piVar7 / (uint)piVar21));
              }
              if (((int *)unaff_r7[8] != piVar7) ||
                 (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) break;
              piVar7 = (int *)piVar23[1];
              if (piVar26 == piVar7) goto LAB_0c8d4588;
            }
          }
LAB_0c8d45bc:
          piVar7 = (int *)(uRam2013d3d8 + 1);
          fVar33 = (float)piVar7;
          fVar32 = (float)piVar21 * fRam2013d3dc;
          uVar6 = unaff_r7[7];
          if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32)))
          goto LAB_0c8d7556;
          piVar7 = (int *)unaff_r7[5];
          uVar6 = (uint)piVar21 & (uint)piVar7;
          piVar20 = piRam2013d3cc;
          goto joined_r0x0c8d45f8;
        }
LAB_0c8d4588:
        bVar1 = *(byte *)(piVar23 + 2);
        if ((bVar1 & 1) == 0) {
          uVar6 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar16 << 0x1f) < 0) goto LAB_0c8d6b74;
          if (uVar6 != *pbVar16 >> 1) goto LAB_0c8d45b6;
          iVar24 = (int)puVar25 + 9;
LAB_0c8d6b48:
          if (uVar6 != 0) {
            pcVar13 = (char *)(iVar24 + -1);
            piVar7 = piVar23 + 2;
            do {
              piVar7 = (int *)((int)piVar7 + 1);
              pcVar13 = pcVar13 + 1;
              if (*(char *)piVar7 != *pcVar13) goto LAB_0c8d45b6;
            } while ((char *)((int)piVar23 + (uVar6 - (int)piVar7) + 8) != (char *)0x0);
          }
          goto LAB_0c8d4624;
        }
        uVar6 = piVar23[3];
        if ((int)((uint)*pbVar16 << 0x1f) < 0) {
LAB_0c8d6b74:
          if (uVar6 == puVar25[3]) {
            iVar24 = puVar25[4];
            if ((bVar1 & 1) == 0) goto LAB_0c8d6b48;
            iVar5 = piVar23[4];
            goto LAB_0c8d45ae;
          }
        }
        else if (uVar6 == *pbVar16 >> 1) {
          iVar5 = piVar23[4];
          iVar24 = (int)puVar25 + 9;
LAB_0c8d45ae:
          iVar24 = FUN_0c130b48(iVar5,iVar24);
          if (iVar24 == 0) goto LAB_0c8d4624;
        }
LAB_0c8d45b6:
        piVar23 = (int *)*piVar23;
        if (piVar23 == (int *)0x0) goto LAB_0c8d45bc;
      } while( true );
    }
    fVar32 = (float)FPRoundInt((float)(uRam2013d3d8 + 1) / fRam2013d3dc,0x20,1,0);
    unaff_r4 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
    if (unaff_r4 < (int *)0x2) {
      piVar26 = (int *)FUN_0c689664(8);
      if (piRam2013d3cc != (int *)0x0) {
        unaff_r4 = (int *)0x2;
        piVar7 = piRam2013d3cc;
        piRam2013d3cc = piVar26;
LAB_0c8d6c56:
        FUN_0c688864(piVar7,(int)piRam2013d3d0 << 2);
        goto LAB_0c8d6c64;
      }
      unaff_r4 = (int *)0x2;
      piRam2013d3cc = piVar26;
      *piVar26 = 0;
      piRam2013d3d0 = (int *)0x2;
LAB_0c8d6c72:
      iVar24 = 4;
      do {
        pcVar13 = (char *)((int)piRam2013d3cc + iVar24);
        pcVar13[0] = '\0';
        piVar26 = piRam2013d3d4;
        pcVar13[1] = '\0';
        pcVar13[2] = '\0';
        pcVar13[3] = '\0';
        iVar24 = iVar24 + 4;
      } while ((int)unaff_r4 * 4 - iVar24 != 0);
      piVar21 = piRam2013d3d0;
      if (piRam2013d3d4 != (int *)0x0) {
        pcVar13 = (char *)((int)unaff_r4 + -1);
        piVar7 = (int *)piRam2013d3d4[1];
        if (((uint)pcVar13 & (uint)unaff_r4) == 0) goto LAB_0c8d7aa6;
        if (unaff_r4 <= piVar7) {
          piVar7 = (int *)((int)piVar7 - (int)unaff_r4 * ((uint)piVar7 / (uint)unaff_r4));
        }
        piRam2013d3cc[(int)piVar7] = 0x2013d3d4;
LAB_0c8d6cac:
        piVar20 = piVar7;
        piVar23 = piVar26;
        piVar26 = (int *)*piVar23;
        piVar21 = piRam2013d3d0;
        if (piVar26 != (int *)0x0) {
          while( true ) {
            piVar7 = (int *)piVar26[1];
            if (unaff_r4 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)unaff_r4 * ((uint)piVar7 / (uint)unaff_r4));
            }
            if (piVar7 == piVar20) goto LAB_0c8d6cac;
            if (piRam2013d3cc[(int)piVar7] == 0) break;
            *piVar23 = *piVar26;
            *piVar26 = *(int *)piRam2013d3cc[(int)piVar7];
            *(int **)piRam2013d3cc[(int)piVar7] = piVar26;
            piVar26 = (int *)*piVar23;
            piVar21 = piRam2013d3d0;
            if (piVar26 == (int *)0x0) goto LAB_0c8d6cf6;
          }
          piRam2013d3cc[(int)piVar7] = (int)piVar23;
          goto LAB_0c8d6cac;
        }
      }
    }
    else {
      if (unaff_r4 == (int *)0x0) {
        unaff_r4 = (int *)0x1;
      }
      piVar7 = (int *)((int)unaff_r4 + -1);
      if (((uint)piVar7 & (uint)unaff_r4) != 0) goto LAB_0c8d776a;
LAB_0c8d6c3c:
      cVar30 = (int)(unaff_r4 + -0x10000000) < 0;
      if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
      piVar26 = (int *)FUN_0c689664((int)unaff_r4 << 2);
      bVar31 = piRam2013d3cc != (int *)0x0;
      piVar7 = piRam2013d3cc;
      piRam2013d3cc = piVar26;
      if (bVar31) goto LAB_0c8d6c56;
LAB_0c8d6c64:
      pcVar13 = (char *)0x0;
      piRam2013d3d0 = unaff_r4;
      *piRam2013d3cc = 0;
      if (unaff_r4 != (int *)0x1) goto LAB_0c8d6c72;
      piVar21 = piRam2013d3d0;
      if (piRam2013d3d4 != (int *)0x0) {
        piVar7 = (int *)piRam2013d3d4[1];
LAB_0c8d7aa6:
        piVar26 = piRam2013d3d4;
        piRam2013d3cc[(uint)piVar7 & (uint)pcVar13] = 0x2013d3d4;
        uVar6 = (uint)piVar7 & (uint)pcVar13;
        piVar7 = (int *)*piVar26;
        while (piVar23 = piVar7, piVar21 = piRam2013d3d0, piVar23 != (int *)0x0) {
          uVar22 = piVar23[1] & (uint)pcVar13;
          if (uVar22 != uVar6) {
            if (piRam2013d3cc[uVar22] == 0) {
              piRam2013d3cc[uVar22] = (int)piVar26;
            }
            else {
              *piVar26 = *piVar23;
              *piVar23 = *(int *)piRam2013d3cc[uVar22];
              *(int **)piRam2013d3cc[uVar22] = piVar23;
              piVar23 = piVar26;
              uVar22 = uVar6;
            }
          }
          uVar6 = uVar22;
          piVar26 = piVar23;
          piVar7 = (int *)*piVar23;
        }
      }
    }
LAB_0c8d6cf6:
    piVar7 = (int *)((int)piVar21 + -1);
    uVar6 = (uint)piVar21 & (uint)piVar7;
    piVar26 = *(int **)(unaff_r7[0xb] + 4);
    piVar20 = piRam2013d3cc;
joined_r0x0c8d45f8:
    if (uVar6 == 0) {
      piVar26 = (int *)((uint)piVar26 & (uint)piVar7);
LAB_0c8d6d12:
      uVar6 = 0;
      puVar25 = (undefined4 *)piVar20[(int)piVar26];
      if (puVar25 == (undefined4 *)0x0) goto LAB_0c8d6d1c;
LAB_0c8d4612:
      puVar11 = (undefined4 *)unaff_r7[0xb];
      *puVar11 = *puVar25;
      *puVar25 = puVar11;
    }
    else {
      if (piVar21 <= piVar26) {
        piVar26 = (int *)((int)piVar26 - (int)piVar21 * ((uint)piVar26 / (uint)piVar21));
      }
      puVar25 = (undefined4 *)piVar20[(int)piVar26];
      if (puVar25 != (undefined4 *)0x0) goto LAB_0c8d4612;
LAB_0c8d6d1c:
      piVar23 = (int *)unaff_r7[0xb];
      *piVar23 = (int)piRam2013d3d4;
      piRam2013d3d4 = piVar23;
      piRam2013d3cc[(int)piVar26] = 0x2013d3d4;
      if (*piVar23 != 0) {
        piVar26 = *(int **)(*piVar23 + 4);
        if (uVar6 == 0) {
          piVar26 = (int *)((uint)piVar26 & (uint)piVar7);
        }
        else if (piVar21 <= piVar26) {
          piVar26 = (int *)((int)piVar26 - (int)piVar21 * ((uint)piVar26 / (uint)piVar21));
        }
        piRam2013d3cc[(int)piVar26] = unaff_r7[0xb];
      }
    }
    uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4624:
    puVar25 = (undefined4 *)(unaff_r7[10] + 0x14);
    unaff_r7[10] = puVar25;
    if (unaff_r7[9] == 0) {
      if (puVar25 == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
      goto LAB_0c8d4c22;
    }
  } while (puVar25 != unaff_r7 + 0x2c1);
  piVar26 = (int *)unaff_r7[9];
  bVar1 = *(byte *)(piVar26 + 2);
  piVar7 = (int *)*piVar26;
  while( true ) {
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_0c688864(piVar26,0x1c);
      if (piVar7 != (int *)0x0) goto LAB_0c8d4658;
      break;
    }
    FUN_0c688864(piVar26[4],piVar26[2] & 0xfffffffe);
    FUN_0c688864(piVar26,0x1c);
    if (piVar7 == (int *)0x0) break;
LAB_0c8d4658:
    bVar1 = *(byte *)(piVar7 + 2);
    piVar26 = piVar7;
    piVar7 = (int *)*piVar7;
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
  puVar25 = (undefined4 *)FUN_0c689664(0x20);
  piVar7 = (int *)0x0;
  *(undefined1 *)((int)puVar25 + 0x15) = 0;
  uVar4 = uRam2cc99238;
  uVar14 = uRam2cc99234;
  uVar27 = uRam2cc99230;
  *puVar25 = uRam2cc9922c;
  puVar25[3] = uVar4;
  uVar18 = uRam2cc99240;
  uVar4 = uRam2cc9923c;
  puVar25[1] = uVar27;
  puVar25[2] = uVar14;
  puVar25[4] = uVar4;
  *(undefined1 *)(puVar25 + 5) = uVar18;
  puVar11 = (undefined4 *)FUN_0c689664(0x20);
  puVar15 = (undefined4 *)unaff_r7[6];
  *puVar15 = 0x21;
  puVar15[1] = 0x15;
  puVar15[2] = puVar11;
  uVar27 = *puVar25;
  *(undefined1 *)(puVar15 + 4) = 0;
  *puVar11 = uVar27;
  puVar11[1] = puVar25[1];
  puVar11[2] = puVar25[2];
  puVar11[3] = puVar25[3];
  puVar11[4] = puVar25[4];
  *(undefined2 *)(puVar11 + 5) = *(undefined2 *)(puVar25 + 5);
  puVar15[3] = &UNK_0c986aa9;
  puVar11 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)((int)puVar11 + 0xd) = 0;
  uVar18 = uRam2cc99228;
  uVar14 = uRam2cc99224;
  uVar27 = uRam2cc99220;
  *puVar11 = uRam2cc9921c;
  puVar11[1] = uVar27;
  puVar11[2] = uVar14;
  *(undefined1 *)(puVar11 + 3) = uVar18;
  unaff_r7[3] = puVar11;
  puVar11 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined4 *)(unaff_r7[6] + 0x18) = 0xd;
  unaff_r7[0xbb] = 10;
  iVar5 = unaff_r7[6];
  *puVar11 = *(undefined4 *)unaff_r7[3];
  *(undefined4 *)(iVar5 + 0x14) = 0x11;
  iVar24 = unaff_r7[6];
  *(undefined1 *)(iVar5 + 0x24) = 0;
  *(undefined4 **)(iVar24 + 0x1c) = puVar11;
  uVar18 = uRam2cb9ec50;
  *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
  iVar24 = unaff_r7[3];
  *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar18;
  uVar27 = *(undefined4 *)(iVar24 + 4);
  *(undefined1 *)((int)unaff_r7 + 0x2f2) = 0;
  puVar11[1] = uVar27;
  puVar11[2] = *(undefined4 *)(iVar24 + 8);
  *(undefined2 *)(puVar11 + 3) = *(undefined2 *)(iVar24 + 0xc);
  *(undefined **)(unaff_r7[6] + 0x20) = &UNK_0c986b19;
  unaff_r7[0x29e] = unaff_r7[0xbb];
  unaff_r7[0x29f] = unaff_r7[0xbc];
  unaff_r7[0x2a0] = unaff_r7[0xbd];
  iVar24 = unaff_r7[6];
  *(undefined **)(iVar24 + 0x34) = &UNK_0c9878d1;
  *(undefined1 *)(iVar24 + 0x38) = 0;
  puVar11 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)(puVar11 + 3) = 0;
  uVar14 = uRam2cc99274;
  uVar27 = uRam2cc99270;
  *puVar11 = uRam2cc9926c;
  puVar11[1] = uVar27;
  puVar11[2] = uVar14;
  unaff_r7[2] = puVar11;
  puVar11 = (undefined4 *)FUN_0c689664(0x10,uVar27,uVar14,0x2cc99278);
  iVar24 = unaff_r7[6];
  puVar15 = (undefined4 *)unaff_r7[2];
  *(undefined4 *)(iVar24 + 0x40) = 0xc;
  *(undefined4 **)(iVar24 + 0x44) = puVar11;
  uVar27 = *puVar15;
  *(undefined4 *)(iVar24 + 0x3c) = 0x11;
  *puVar11 = uVar27;
  uVar27 = puVar15[1];
  *(undefined1 *)(iVar24 + 0x4c) = 0;
  puVar11[1] = uVar27;
  puVar11[2] = puVar15[2];
  *(undefined1 *)(puVar11 + 3) = *(undefined1 *)(puVar15 + 3);
  *(undefined **)(iVar24 + 0x48) = &UNK_0c9878b1;
  piVar26 = piRam2013d3bc;
  if (piRam2013d3bc == (int *)0x0) {
LAB_0c8d4de6:
    unaff_r7[10] = unaff_r7[6];
LAB_0c8d4dea:
    unaff_r7[0xb] = unaff_r7[10] + 1;
    unaff_r7[1] = puVar25;
    do {
      piVar23 = piRam2013d3bc;
      pbVar16 = (byte *)unaff_r7[0xb];
      if ((int)((uint)pbVar16[-1] << 0x1f) < 0) {
        piVar26 = *(int **)(pbVar16 + 3);
        pbVar16 = *(byte **)(pbVar16 + 7);
      }
      else {
        piVar26 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
      }
      pbVar9 = pbVar16;
      piVar7 = piVar26;
      piVar20 = piVar26;
      if ((int *)0x3 < piVar26) {
        do {
          pbVar17 = pbVar9 + 4;
          piVar20 = (int *)((int)piVar20 * 0x5bd1e995 ^
                           (*(int *)pbVar9 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar9 = pbVar17;
        } while (pbVar17 != pbVar16 + ((uint)(piVar26 + -1) & 0xfffffffc) + 4);
        pbVar9 = pbVar16 + ((uint)(piVar26 + -1) & 0xfffffffc) + 4;
        piVar7 = (int *)((uint)piVar26 & 3);
      }
      if (piVar7 == (int *)0x2) {
LAB_0c8d52fe:
        piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar9[1] << 8);
LAB_0c8d4e4e:
        piVar7 = (int *)(uint)*pbVar9;
        piVar20 = (int *)(((uint)piVar20 ^ (uint)piVar7) * 0x5bd1e995);
      }
      else {
        if (piVar7 == (int *)0x3) {
          piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar9[2] << 0x10);
          goto LAB_0c8d52fe;
        }
        if (piVar7 == (int *)0x1) goto LAB_0c8d4e4e;
      }
      uVar6 = ((uint)piVar20 ^ (uint)piVar20 >> 0xd) * 0x5bd1e995;
      piVar21 = (int *)(uVar6 ^ uVar6 >> 0xf);
      if (piRam2013d3bc != (int *)0x0) {
        pcVar13 = (char *)((int)piRam2013d3bc + -1);
        uVar6 = (uint)piRam2013d3bc & (uint)pcVar13;
        unaff_r7[4] = pcVar13;
        unaff_r7[7] = uVar6;
        if (uVar6 == 0) {
          piVar20 = (int *)((uint)piVar21 & (uint)pcVar13);
        }
        else {
          piVar20 = piVar21;
          if (piVar23 <= piVar21) {
            piVar20 = (int *)((int)piVar21 - (int)piVar23 * ((uint)piVar21 / (uint)piVar23));
          }
        }
        piVar7 = (int *)((int)piVar20 << 2);
        piVar28 = (int *)piRam2013d3b8[(int)piVar20];
        unaff_r7[8] = piVar7;
        if ((piVar28 == (int *)0x0) || (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0))
        goto LAB_0c8d4ee4;
        unaff_r7[9] = piVar26;
        unaff_r7[5] = pbVar16;
        do {
          piVar26 = (int *)piVar28[1];
          if (piVar21 != piVar26) {
            piVar7 = (int *)unaff_r7[7];
            if (piVar7 != (int *)0x0) {
              while (piVar26 < piVar23) {
                if ((piVar20 != piVar26) || (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0))
                goto LAB_0c8d4ee4;
                piVar26 = (int *)piVar28[1];
joined_r0x0c8d4eb8:
                if (piVar21 == piVar26) goto LAB_0c8d4eba;
              }
              piVar7 = (int *)((uint)piVar26 / (uint)piVar23);
              if ((piVar20 == (int *)((int)piVar26 - (int)piVar23 * (int)piVar7)) &&
                 (piVar28 = (int *)*piVar28, piVar28 != (int *)0x0)) {
                piVar26 = (int *)piVar28[1];
                goto joined_r0x0c8d4eb8;
              }
              goto LAB_0c8d4ee4;
            }
            piVar7 = (int *)unaff_r7[4];
            do {
              if ((piVar20 != (int *)((uint)piVar26 & (uint)piVar7)) ||
                 (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto LAB_0c8d4ee4;
              piVar26 = (int *)piVar28[1];
            } while (piVar21 != piVar26);
          }
LAB_0c8d4eba:
          bVar1 = *(byte *)(piVar28 + 2);
          if (-1 < (int)((uint)bVar1 << 0x1f)) {
            piVar7 = (int *)unaff_r7[9];
            if (piVar7 != (int *)(uint)(bVar1 >> 1)) goto LAB_0c8d4ede;
            if (piVar7 != (int *)0x0) {
              piVar7 = (int *)(unaff_r7[5] + -1);
              piVar26 = piVar28 + 2;
              do {
                piVar26 = (int *)((int)piVar26 + 1);
                piVar7 = (int *)((int)piVar7 + 1);
                if (*(char *)piVar26 != *(char *)piVar7) goto LAB_0c8d4ede;
              } while ((char *)((int)(piVar28 + 2) + ((uint)(bVar1 >> 1) - (int)piVar26)) !=
                       (char *)0x0);
            }
            goto LAB_0c8d4f6c;
          }
          piVar7 = (int *)unaff_r7[9];
          if (((int *)piVar28[3] == piVar7) &&
             (iVar24 = FUN_0c130b48(piVar28[4],unaff_r7[5]), iVar24 == 0)) goto LAB_0c8d4f6c;
LAB_0c8d4ede:
          piVar28 = (int *)*piVar28;
          if (piVar28 == (int *)0x0) goto LAB_0c8d4ee4;
        } while( true );
      }
      unaff_r7[8] = 0;
LAB_0c8d4ee4:
      unaff_r4 = (int *)FUN_0c689664(0x1c);
      if (unaff_r4 + 2 != (int *)0x0) {
        piVar20 = (int *)unaff_r7[0xb];
        if ((int)((uint)*(byte *)((int)piVar20 + -1) << 0x1f) < 0) {
          piVar7 = *(int **)((int)piVar20 + 3);
          uVar27 = *(undefined4 *)((int)piVar20 + 7);
          if (piVar7 < (int *)0xb) {
            *(char *)(unaff_r4 + 2) = (char)((int)piVar7 << 1);
            pcVar13 = (char *)((int)unaff_r4 + 9);
          }
          else {
            cVar30 = (int)((int)piVar7 + 0x11) < 0;
            unaff_r7[5] = uVar27;
            if ((int *)0xffffffef < piVar7) goto LAB_0c8d8c1a;
            unaff_r7[7] = piVar7;
            unaff_r7[9] = (uint)(piVar7 + 4) & 0xfffffff0;
            pcVar13 = (char *)FUN_0c689664((uint)(piVar7 + 4) & 0xfffffff0);
            uVar6 = unaff_r7[9];
            piVar7 = (int *)unaff_r7[7];
            unaff_r4[4] = (int)pcVar13;
            uVar27 = unaff_r7[5];
            unaff_r4[2] = uVar6 | 1;
            unaff_r4[3] = (int)piVar7;
          }
          piVar7 = (int *)((int)piVar7 + 1);
          func_0x0ca00680(pcVar13,uVar27);
        }
        else {
          iVar24 = *(int *)((int)piVar20 + 3);
          piVar7 = *(int **)((int)piVar20 + 7);
          unaff_r4[2] = *(int *)((int)piVar20 + -1);
          unaff_r4[3] = iVar24;
          unaff_r4[4] = (int)piVar7;
        }
        iVar24 = *(int *)(unaff_r7[0xb] + 0xf);
        unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
        unaff_r4[6] = iVar24;
      }
      fVar32 = fRam2013d3c8;
      fVar34 = (float)(uRam2013d3c4 + 1);
      fVar33 = (float)piVar23 * fRam2013d3c8;
      unaff_r4[1] = (int)piVar21;
      *unaff_r4 = 0;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
        if (piVar23 == (int *)0x0) {
          piVar26 = (int *)0x1;
          goto LAB_0c8d5480;
        }
        iVar24 = unaff_r7[8];
        piVar26 = piRam2013d3b8;
LAB_0c8d4f54:
        piVar7 = *(int **)((int)piVar26 + iVar24);
        if (piVar7 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
        *unaff_r4 = (int)piRam2013d3c0;
        pcVar13 = (char *)((int)piVar26 + unaff_r7[8]);
        piRam2013d3c0 = unaff_r4;
        pcVar13[0] = -0x40;
        pcVar13[1] = -0x2d;
        pcVar13[2] = '\x13';
        pcVar13[3] = ' ';
        if (*unaff_r4 != 0) {
          piVar26 = *(int **)(*unaff_r4 + 4);
          if (((uint)piVar23 & (uint)((int)piVar23 + -1)) == 0) {
            piVar26 = (int *)((uint)piVar26 & (uint)((int)piVar23 + -1));
          }
          else if (piVar23 <= piVar26) {
            piVar26 = (int *)((int)piVar26 - (int)piVar23 * ((uint)piVar26 / (uint)piVar23));
          }
          piRam2013d3b8[(int)piVar26] = (int)unaff_r4;
        }
      }
      else {
        piVar26 = (int *)((int)piVar23 * 2);
        if (piVar23 < (int *)0x3) {
          piVar26 = (int *)((int)piVar26 + 1);
        }
        else if (((uint)((int)piVar23 + -1) & (uint)piVar23) != 0) {
          piVar26 = (int *)((int)piVar26 + 1);
        }
LAB_0c8d5480:
        fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
        piVar28 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (piVar28 < piVar26) {
          piVar28 = piVar26;
        }
        if (piVar28 == (int *)0x1) {
          if ((int *)0x1 < piRam2013d3bc) {
            piVar20 = (int *)0x1;
            piVar28 = (int *)0x2;
            goto LAB_0c8d5a5a;
          }
          piVar26 = (int *)FUN_0c689664(8);
          if (piRam2013d3b8 != (int *)0x0) {
            piVar28 = (int *)0x2;
            piVar7 = piRam2013d3b8;
            piRam2013d3b8 = piVar26;
LAB_0c8d54ca:
            FUN_0c688864(piVar7,(int)piRam2013d3bc << 2);
            goto LAB_0c8d54d8;
          }
          piVar28 = (int *)0x2;
          piRam2013d3b8 = piVar26;
          *piVar26 = 0;
          piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
          iVar24 = 4;
          do {
            pcVar13 = (char *)((int)piRam2013d3b8 + iVar24);
            pcVar13[0] = '\0';
            piVar26 = piRam2013d3c0;
            pcVar13[1] = '\0';
            pcVar13[2] = '\0';
            pcVar13[3] = '\0';
            iVar24 = iVar24 + 4;
          } while (iVar24 != (int)piVar28 * 4);
          if (piRam2013d3c0 != (int *)0x0) {
            pcVar13 = (char *)((int)piVar28 + -1);
            piVar7 = (int *)piRam2013d3c0[1];
            if (((uint)pcVar13 & (uint)piVar28) == 0) goto LAB_0c8d631c;
            if (piVar28 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)piVar28 * ((uint)piVar7 / (uint)piVar28));
            }
            piRam2013d3b8[(int)piVar7] = 0x2013d3c0;
            piVar23 = (int *)*piVar26;
            if (piVar23 == (int *)0x0) goto LAB_0c8d5576;
            do {
              piVar20 = (int *)piVar23[1];
              if (piVar28 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)piVar28 * ((uint)piVar20 / (uint)piVar28));
              }
              if (piVar20 == piVar7) {
LAB_0c8d556a:
                piVar19 = (int *)*piVar23;
                piVar7 = piVar20;
                piVar26 = piVar23;
              }
              else {
                if (piRam2013d3b8[(int)piVar20] == 0) {
                  piRam2013d3b8[(int)piVar20] = (int)piVar26;
                  goto LAB_0c8d556a;
                }
                *piVar26 = *piVar23;
                *piVar23 = *(int *)piRam2013d3b8[(int)piVar20];
                *(int **)piRam2013d3b8[(int)piVar20] = piVar23;
                piVar19 = (int *)*piVar26;
              }
              piVar23 = piVar19;
            } while (piVar23 != (int *)0x0);
          }
        }
        else {
          piVar20 = (int *)((int)piVar28 + -1);
          if (((uint)piVar20 & (uint)piVar28) != 0) {
            piVar28 = (int *)FUN_0c14b6ec(piVar28);
          }
          if (piRam2013d3bc < piVar28) {
            cVar30 = (int)(piVar28 + -0x10000000) < 0;
            piVar23 = piRam2013d3bc;
            if ((int *)0x3fffffff < piVar28) goto LAB_0c8d8c1a;
            piVar26 = (int *)FUN_0c689664((int)piVar28 << 2);
            bVar31 = piRam2013d3b8 != (int *)0x0;
            piVar7 = piRam2013d3b8;
            piRam2013d3b8 = piVar26;
            if (bVar31) goto LAB_0c8d54ca;
LAB_0c8d54d8:
            pcVar13 = (char *)0x0;
            piRam2013d3bc = piVar28;
            *piRam2013d3b8 = 0;
            if (piVar28 != (int *)0x1) goto LAB_0c8d54e6;
            if (piRam2013d3c0 != (int *)0x0) {
              piVar7 = (int *)piRam2013d3c0[1];
LAB_0c8d631c:
              piVar26 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar7 & (uint)pcVar13] = 0x2013d3c0;
              uVar6 = (uint)piVar7 & (uint)pcVar13;
              piVar7 = (int *)*piVar26;
              while (piVar23 = piVar7, piVar23 != (int *)0x0) {
                uVar22 = piVar23[1] & (uint)pcVar13;
                if (uVar22 != uVar6) {
                  if (piRam2013d3b8[uVar22] == 0) {
                    piRam2013d3b8[uVar22] = (int)piVar26;
                  }
                  else {
                    *piVar26 = *piVar23;
                    *piVar23 = *(int *)piRam2013d3b8[uVar22];
                    *(int **)piRam2013d3b8[uVar22] = piVar23;
                    piVar23 = piVar26;
                    uVar22 = uVar6;
                  }
                }
                uVar6 = uVar22;
                piVar26 = piVar23;
                piVar7 = (int *)*piVar23;
              }
            }
            goto LAB_0c8d5576;
          }
LAB_0c8d5a5a:
          piVar7 = piVar28;
          piVar23 = piRam2013d3bc;
          if (piVar7 < piRam2013d3bc) {
            fVar32 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
            piVar26 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            if ((piRam2013d3bc < (int *)0x3) ||
               (piVar20 = (int *)((int)piRam2013d3bc + -1),
               ((uint)piVar20 & (uint)piRam2013d3bc) != 0)) {
              piVar26 = (int *)FUN_0c14b6ec();
              if (piVar7 < piVar26) {
LAB_0c8d5b88:
                piVar7 = piVar26;
                if (piVar23 <= piVar26) goto LAB_0c8d5576;
              }
              else {
LAB_0c8d6670:
                piVar26 = piRam2013d3b8;
                if (piVar7 == (int *)0x0) {
                  if (piRam2013d3b8 == (int *)0x0) {
                    piVar26 = (int *)0x0;
                    piRam2013d3b8 = piVar7;
                  }
                  else {
                    piRam2013d3b8 = piVar7;
                    FUN_0c688864(piVar26,(int)piRam2013d3bc << 2);
                    piVar26 = piRam2013d3b8;
                  }
                  iVar24 = (int)piVar21 << 2;
                  piVar23 = (int *)0x0;
                  piRam2013d3bc = piVar7;
                  unaff_r7[8] = iVar24;
                  goto LAB_0c8d4f54;
                }
              }
LAB_0c8d5aa0:
              cVar30 = (int)(piVar7 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar7) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar26) {
                piVar20 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
                piVar26 = (int *)(1 << ((uint)piVar20 & 0xff));
                if (piVar7 < piVar26) goto LAB_0c8d5b88;
                goto LAB_0c8d5aa0;
              }
              if (piVar26 < piVar7 || (int)piVar26 - (int)piVar7 == 0) goto LAB_0c8d6670;
              piVar7 = (int *)0x1;
            }
            unaff_r7[9] = piVar7;
            piVar20 = (int *)FUN_0c689664((int)piVar7 * 4);
            piVar23 = piRam2013d3bc;
            piVar26 = piRam2013d3b8;
            piVar28 = (int *)unaff_r7[9];
            bVar31 = piRam2013d3b8 != (int *)0x0;
            piRam2013d3b8 = piVar20;
            if (bVar31) {
              unaff_r7[9] = piVar28;
              FUN_0c688864(piVar26,(int)piVar23 << 2);
              piVar28 = (int *)unaff_r7[9];
            }
            piRam2013d3bc = piVar28;
            *piRam2013d3b8 = 0;
            if (piVar28 == (int *)0x1) {
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar13 = (char *)0x0;
                piVar26 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                piVar7 = piRam2013d3c0;
                piRam2013d3b8[(uint)piVar26 & (uint)pcVar13] = 0x2013d3c0;
                uVar6 = (uint)piVar26 & (uint)pcVar13;
                piVar26 = (int *)*piVar7;
                while (piVar23 = piVar26, piVar23 != (int *)0x0) {
                  uVar22 = (uint)pcVar13 & piVar23[1];
                  if (uVar22 != uVar6) {
                    if (piRam2013d3b8[uVar22] == 0) {
                      piRam2013d3b8[uVar22] = (int)piVar7;
                    }
                    else {
                      *piVar7 = *piVar23;
                      *piVar23 = *(int *)piRam2013d3b8[uVar22];
                      *(int **)piRam2013d3b8[uVar22] = piVar23;
                      piVar23 = piVar7;
                      uVar22 = uVar6;
                    }
                  }
                  uVar6 = uVar22;
                  piVar7 = piVar23;
                  piVar26 = (int *)*piVar23;
                }
              }
            }
            else {
              iVar24 = 4;
              do {
                pcVar13 = (char *)((int)piRam2013d3b8 + iVar24);
                pcVar13[0] = '\0';
                piVar23 = piRam2013d3c0;
                pcVar13[1] = '\0';
                pcVar13[2] = '\0';
                pcVar13[3] = '\0';
                iVar24 = iVar24 + 4;
              } while ((int)piVar7 * 4 - iVar24 != 0);
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar13 = (char *)((int)piVar28 + -1);
                piVar26 = (int *)piRam2013d3c0[1];
                if (((uint)pcVar13 & (uint)piVar28) == 0) goto LAB_0c8d8750;
                if (piVar28 <= piVar26) {
                  piVar26 = (int *)((int)piVar26 - (int)piVar28 * ((uint)piVar26 / (uint)piVar28));
                }
                piRam2013d3b8[(int)piVar26] = 0x2013d3c0;
                piVar7 = (int *)*piVar23;
                while (piVar20 = piVar7, piVar20 != (int *)0x0) {
                  piVar19 = (int *)piVar20[1];
                  if (piVar28 <= piVar19) {
                    piVar19 = (int *)((int)piVar19 - (int)piVar28 * ((uint)piVar19 / (uint)piVar28))
                    ;
                  }
                  if (piVar19 != piVar26) {
                    if (piRam2013d3b8[(int)piVar19] == 0) {
                      piRam2013d3b8[(int)piVar19] = (int)piVar23;
                    }
                    else {
                      *piVar23 = *piVar20;
                      *piVar20 = *(int *)piRam2013d3b8[(int)piVar19];
                      *(int **)piRam2013d3b8[(int)piVar19] = piVar20;
                      piVar20 = piVar23;
                      piVar19 = piVar26;
                    }
                  }
                  piVar26 = piVar19;
                  piVar23 = piVar20;
                  piVar7 = (int *)*piVar20;
                }
              }
            }
          }
        }
LAB_0c8d5576:
        piVar23 = piRam2013d3bc;
        piVar26 = piRam2013d3b8;
        if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
          piVar21 = (int *)((uint)piVar21 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
          iVar24 = (int)piVar21 << 2;
          unaff_r7[8] = iVar24;
          goto LAB_0c8d4f54;
        }
        if (piVar21 < piRam2013d3bc) goto LAB_0c8d59d0;
        iVar24 = (int)piVar21 - (int)piRam2013d3bc * ((uint)piVar21 / (uint)piRam2013d3bc);
        unaff_r7[8] = iVar24 * 4;
        piVar7 = (int *)piVar26[iVar24];
        if (piVar7 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
        *unaff_r4 = *piVar7;
        *piVar7 = (int)unaff_r4;
      }
      uRam2013d3c4 = uRam2013d3c4 + 1;
LAB_0c8d4f6c:
      iVar24 = unaff_r7[10];
      unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
      unaff_r7[10] = (undefined4 *)(iVar24 + 0x14);
    } while ((undefined4 *)(iVar24 + 0x14) != unaff_r7 + 0x2a8);
    puVar25 = (undefined4 *)unaff_r7[1];
  }
  else {
    do {
      piRam2013d3b8[(int)piVar7] = 0;
      piVar20 = piRam2013d3c0;
      piVar7 = (int *)((int)piVar7 + 1);
    } while (piVar26 != piVar7);
    uRam2013d3c4 = 0;
    piRam2013d3c0 = (int *)0x0;
    if (piVar20 == (int *)0x0) goto LAB_0c8d4de6;
    unaff_r7[10] = unaff_r7[6];
    *unaff_r7 = puVar25;
LAB_0c8d4846:
    iVar24 = unaff_r7[10];
    pbVar16 = (byte *)(piVar20 + 2);
    unaff_r7[0xb] = piVar20;
    FUN_0c15daf8(pbVar16,iVar24);
    puVar25 = (undefined4 *)unaff_r7[0xb];
    puVar25[5] = *(undefined4 *)(iVar24 + 0xc);
    *(undefined1 *)(puVar25 + 6) = *(undefined1 *)(iVar24 + 0x10);
    piVar7 = (int *)*puVar25;
    if ((int)((uint)*pbVar16 << 0x1f) < 0) {
      piVar26 = (int *)piVar20[3];
      pbVar9 = (byte *)piVar20[4];
    }
    else {
      piVar26 = (int *)(uint)(*pbVar16 >> 1);
      pbVar9 = (byte *)((int)piVar20 + 9);
    }
    piVar23 = piVar26;
    if ((int *)0x3 < piVar26) {
      pbVar17 = pbVar9;
      piVar21 = piVar26;
      do {
        pbVar10 = pbVar17 + 4;
        piVar21 = (int *)((int)piVar21 * 0x5bd1e995 ^
                         (*(int *)pbVar17 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar17 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar17 = pbVar10;
      } while (pbVar10 != pbVar9 + ((uint)(piVar26 + -1) & 0xfffffffc) + 4);
      piVar23 = (int *)((uint)piVar26 & 3);
      pbVar9 = pbVar9 + ((uint)(piVar26 + -1) & 0xfffffffc) + 4;
      piVar26 = piVar21;
    }
    if (piVar23 == (int *)0x2) {
LAB_0c8d7124:
      piVar26 = (int *)((uint)piVar26 ^ (uint)pbVar9[1] << 8);
LAB_0c8d48b6:
      piVar26 = (int *)(((uint)piVar26 ^ (uint)*pbVar9) * 0x5bd1e995);
    }
    else {
      if (piVar23 == (int *)0x3) {
        piVar26 = (int *)((uint)piVar26 ^ (uint)pbVar9[2] << 0x10);
        goto LAB_0c8d7124;
      }
      if (piVar23 == (int *)0x1) goto LAB_0c8d48b6;
    }
    uVar6 = ((uint)piVar26 ^ (uint)piVar26 >> 0xd) * 0x5bd1e995;
    piVar21 = (int *)(uVar6 ^ uVar6 >> 0xf);
    *(int **)(unaff_r7[0xb] + 4) = piVar21;
    piVar26 = piRam2013d3bc;
    if (piRam2013d3bc == (int *)0x0) {
      fVar32 = fRam2013d3c8 * 0.0;
      fVar33 = (float)(uRam2013d3c4 + 1);
      if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
        piVar20 = (int *)0x1;
      }
      else {
        unaff_r4 = (int *)0x0;
LAB_0c8d76e2:
        piVar20 = (int *)((int)unaff_r4 + 1);
      }
      fVar32 = (float)FPRoundInt(fVar33 / fRam2013d3c8,0x20,1,0);
      unaff_r4 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (unaff_r4 < piVar20) {
        unaff_r4 = piVar20;
      }
      if (unaff_r4 == (int *)0x1) {
        if ((int *)0x1 < piVar26) {
          unaff_r4 = (int *)0x2;
          piVar20 = (int *)0x1;
          goto LAB_0c8d7140;
        }
        unaff_r7[9] = piVar7;
        piVar26 = (int *)FUN_0c689664(8);
        piVar7 = (int *)unaff_r7[9];
        if (piRam2013d3b8 != (int *)0x0) {
          unaff_r4 = (int *)0x2;
          piVar23 = piRam2013d3b8;
          piRam2013d3b8 = piVar26;
LAB_0c8d4a28:
          piVar26 = piRam2013d3bc;
          unaff_r7[9] = piVar7;
          FUN_0c688864(piVar23,(int)piVar26 << 2);
          piVar7 = (int *)unaff_r7[9];
          goto LAB_0c8d4a3a;
        }
        unaff_r4 = (int *)0x2;
        piRam2013d3b8 = piVar26;
        *piVar26 = 0;
        piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
        iVar24 = 4;
        do {
          pcVar13 = (char *)((int)piRam2013d3b8 + iVar24);
          pcVar13[0] = '\0';
          piVar23 = piRam2013d3c0;
          pcVar13[1] = '\0';
          pcVar13[2] = '\0';
          pcVar13[3] = '\0';
          iVar24 = iVar24 + 4;
        } while ((int)unaff_r4 * 4 - iVar24 != 0);
        piVar26 = piRam2013d3bc;
        if (piRam2013d3c0 != (int *)0x0) {
          pcVar13 = (char *)((int)unaff_r4 + -1);
          piVar20 = (int *)piRam2013d3c0[1];
          if (((uint)pcVar13 & (uint)unaff_r4) == 0) goto LAB_0c8d7a40;
          if (unaff_r4 <= piVar20) {
            piVar20 = (int *)((int)piVar20 - (int)unaff_r4 * ((uint)piVar20 / (uint)unaff_r4));
          }
          piRam2013d3b8[(int)piVar20] = 0x2013d3c0;
          piVar21 = (int *)*piVar23;
          piVar26 = piRam2013d3bc;
          if (piVar21 == (int *)0x0) goto LAB_0c8d4ad8;
          do {
            piVar26 = (int *)piVar21[1];
            if (unaff_r4 <= piVar26) {
              piVar26 = (int *)((int)piVar26 - (int)unaff_r4 * ((uint)piVar26 / (uint)unaff_r4));
            }
            if (piVar26 == piVar20) {
LAB_0c8d4acc:
              piVar28 = (int *)*piVar21;
              piVar23 = piVar21;
              piVar20 = piVar26;
              piVar26 = piRam2013d3bc;
            }
            else {
              if (piRam2013d3b8[(int)piVar26] == 0) {
                piRam2013d3b8[(int)piVar26] = (int)piVar23;
                goto LAB_0c8d4acc;
              }
              *piVar23 = *piVar21;
              *piVar21 = *(int *)piRam2013d3b8[(int)piVar26];
              *(int **)piRam2013d3b8[(int)piVar26] = piVar21;
              piVar28 = (int *)*piVar23;
              piVar26 = piRam2013d3bc;
            }
            piVar21 = piVar28;
            piRam2013d3bc = piVar26;
          } while (piVar21 != (int *)0x0);
        }
      }
      else {
LAB_0c8d49cc:
        piVar20 = (int *)((int)unaff_r4 + -1);
        if (((uint)piVar20 & (uint)unaff_r4) != 0) {
          unaff_r7[9] = piVar7;
          unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
          piVar7 = (int *)unaff_r7[9];
          piVar26 = piRam2013d3bc;
        }
        if (piVar26 < unaff_r4) {
          cVar30 = (int)(unaff_r4 + -0x10000000) < 0;
          unaff_r7[9] = piVar7;
          if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
          piVar26 = (int *)FUN_0c689664((int)unaff_r4 << 2);
          piVar7 = (int *)unaff_r7[9];
          bVar31 = piRam2013d3b8 != (int *)0x0;
          piVar23 = piRam2013d3b8;
          piRam2013d3b8 = piVar26;
          if (bVar31) goto LAB_0c8d4a28;
LAB_0c8d4a3a:
          pcVar13 = (char *)0x0;
          piRam2013d3bc = unaff_r4;
          *piRam2013d3b8 = 0;
          if (unaff_r4 != (int *)0x1) goto LAB_0c8d4a48;
          piVar26 = piRam2013d3bc;
          if (piRam2013d3c0 != (int *)0x0) {
            piVar20 = (int *)piRam2013d3c0[1];
LAB_0c8d7a40:
            piVar23 = piRam2013d3c0;
            piRam2013d3b8[(uint)piVar20 & (uint)pcVar13] = 0x2013d3c0;
            uVar6 = (uint)piVar20 & (uint)pcVar13;
            piVar20 = (int *)*piVar23;
            piVar26 = piRam2013d3bc;
            while (piVar21 = piVar20, piRam2013d3bc = piVar26, piVar21 != (int *)0x0) {
              uVar22 = piVar21[1] & (uint)pcVar13;
              if (uVar22 != uVar6) {
                if (piRam2013d3b8[uVar22] == 0) {
                  piRam2013d3b8[uVar22] = (int)piVar23;
                }
                else {
                  *piVar23 = *piVar21;
                  *piVar21 = *(int *)piRam2013d3b8[uVar22];
                  *(int **)piRam2013d3b8[uVar22] = piVar21;
                  piVar21 = piVar23;
                  uVar22 = uVar6;
                }
              }
              uVar6 = uVar22;
              piVar26 = piRam2013d3bc;
              piVar23 = piVar21;
              piVar20 = (int *)*piVar21;
            }
          }
          goto LAB_0c8d4ad8;
        }
LAB_0c8d7140:
        if (piVar26 <= unaff_r4) goto LAB_0c8d4ad8;
LAB_0c8d7146:
        fVar32 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
        piVar21 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        piVar23 = unaff_r4;
        if ((piVar26 < (int *)0x3) ||
           (piVar20 = (int *)((int)piVar26 + -1), ((uint)piVar20 & (uint)piVar26) != 0)) {
          unaff_r7[9] = piVar7;
          piVar21 = (int *)FUN_0c14b6ec();
          piVar7 = (int *)unaff_r7[9];
          if (unaff_r4 < piVar21) {
LAB_0c8d7852:
            bVar31 = piVar26 <= piVar21;
            piVar23 = piVar21;
            piVar26 = piRam2013d3bc;
            if (bVar31) goto LAB_0c8d4ad8;
LAB_0c8d7858:
            cVar30 = (int)(piVar23 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar23) goto LAB_0c8d8c1a;
            goto LAB_0c8d7860;
          }
LAB_0c8d717c:
          piVar26 = piRam2013d3b8;
          if (unaff_r4 != (int *)0x0) goto LAB_0c8d7858;
          if (piRam2013d3b8 == (int *)0x0) {
            piVar19 = (int *)0x0;
            piRam2013d3b8 = unaff_r4;
          }
          else {
            iVar24 = (int)piRam2013d3bc << 2;
            piRam2013d3b8 = unaff_r4;
            unaff_r7[9] = piVar7;
            FUN_0c688864(piVar26,iVar24);
            piVar7 = (int *)unaff_r7[9];
            piVar19 = piRam2013d3b8;
          }
          piVar26 = (int *)0x0;
          pcVar13 = (char *)0xffffffff;
          piVar21 = *(int **)(unaff_r7[0xb] + 4);
          piRam2013d3bc = unaff_r4;
LAB_0c8d71b2:
          piVar21 = (int *)((uint)piVar21 & (uint)pcVar13);
          puVar25 = (undefined4 *)piVar19[(int)piVar21];
          uVar6 = 0;
          if (puVar25 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
          puVar11 = (undefined4 *)unaff_r7[0xb];
          *puVar11 = *puVar25;
          *puVar25 = puVar11;
          goto LAB_0c8d4b0c;
        }
        if ((int *)0x1 < piVar21) {
          piVar20 = (int *)(0x20 - LZCOUNT((char *)((int)piVar21 + -1)));
          piVar21 = (int *)(1 << ((uint)piVar20 & 0xff));
          if (unaff_r4 < piVar21) goto LAB_0c8d7852;
          goto LAB_0c8d7858;
        }
        if (piVar21 < unaff_r4 || (int)piVar21 - (int)unaff_r4 == 0) goto LAB_0c8d717c;
        piVar23 = (int *)0x1;
LAB_0c8d7860:
        unaff_r7[9] = piVar7;
        piVar21 = (int *)FUN_0c689664((int)piVar23 * 4);
        piVar20 = piRam2013d3bc;
        piVar26 = piRam2013d3b8;
        piVar7 = (int *)unaff_r7[9];
        bVar31 = piRam2013d3b8 != (int *)0x0;
        piRam2013d3b8 = piVar21;
        if (bVar31) {
          unaff_r7[9] = piVar7;
          FUN_0c688864(piVar26,(int)piVar20 << 2);
          piVar7 = (int *)unaff_r7[9];
        }
        piRam2013d3bc = piVar23;
        *piRam2013d3b8 = 0;
        if (piVar23 == (int *)0x1) {
          piVar26 = piRam2013d3bc;
          if (piRam2013d3c0 != (int *)0x0) {
            pcVar13 = (char *)0x0;
            piVar26 = (int *)piRam2013d3c0[1];
LAB_0c8d8ae4:
            piVar23 = piRam2013d3c0;
            piRam2013d3b8[(uint)piVar26 & (uint)pcVar13] = 0x2013d3c0;
            uVar6 = (uint)piVar26 & (uint)pcVar13;
            piVar26 = (int *)*piVar23;
            while (piVar20 = piVar26, piVar26 = piRam2013d3bc, piVar20 != (int *)0x0) {
              uVar22 = piVar20[1] & (uint)pcVar13;
              if (uVar22 != uVar6) {
                if (piRam2013d3b8[uVar22] == 0) {
                  piRam2013d3b8[uVar22] = (int)piVar23;
                }
                else {
                  *piVar23 = *piVar20;
                  *piVar20 = *(int *)piRam2013d3b8[uVar22];
                  *(int **)piRam2013d3b8[uVar22] = piVar20;
                  piVar20 = piVar23;
                  uVar22 = uVar6;
                }
              }
              uVar6 = uVar22;
              piVar23 = piVar20;
              piVar26 = (int *)*piVar20;
            }
          }
          goto LAB_0c8d4ad8;
        }
        iVar24 = 4;
        do {
          pcVar13 = (char *)((int)piRam2013d3b8 + iVar24);
          pcVar13[0] = '\0';
          piVar20 = piRam2013d3c0;
          pcVar13[1] = '\0';
          pcVar13[2] = '\0';
          pcVar13[3] = '\0';
          iVar24 = iVar24 + 4;
        } while ((int)piVar23 * 4 - iVar24 != 0);
        piVar26 = piRam2013d3bc;
        if (piRam2013d3c0 != (int *)0x0) {
          pcVar13 = (char *)((int)piVar23 + -1);
          piVar26 = (int *)piRam2013d3c0[1];
          if (((uint)pcVar13 & (uint)piVar23) == 0) goto LAB_0c8d8ae4;
          if (piVar23 <= piVar26) {
            piVar26 = (int *)((int)piVar26 - (int)piVar23 * ((uint)piVar26 / (uint)piVar23));
          }
          piRam2013d3b8[(int)piVar26] = 0x2013d3c0;
LAB_0c8d78d4:
          do {
            piVar28 = piVar26;
            piVar21 = piVar20;
            piVar20 = (int *)*piVar21;
            while( true ) {
              piVar26 = piRam2013d3bc;
              if (piVar20 == (int *)0x0) goto LAB_0c8d4ad8;
              piVar26 = (int *)piVar20[1];
              if (piVar23 <= piVar26) {
                piVar26 = (int *)((int)piVar26 - (int)piVar23 * ((uint)piVar26 / (uint)piVar23));
              }
              if (piVar26 == piVar28) goto LAB_0c8d78d4;
              if (piRam2013d3b8[(int)piVar26] == 0) break;
              *piVar21 = *piVar20;
              *piVar20 = *(int *)piRam2013d3b8[(int)piVar26];
              *(int **)piRam2013d3b8[(int)piVar26] = piVar20;
              piVar20 = (int *)*piVar21;
            }
            piRam2013d3b8[(int)piVar26] = (int)piVar21;
          } while( true );
        }
      }
LAB_0c8d4ad8:
      pcVar13 = (char *)((int)piVar26 + -1);
      piVar21 = *(int **)(unaff_r7[0xb] + 4);
      uVar6 = (uint)pcVar13 & (uint)piVar26;
      piVar19 = piRam2013d3b8;
LAB_0c8d4ae6:
      if (uVar6 == 0) goto LAB_0c8d71b2;
      if (piVar26 <= piVar21) {
        piVar21 = (int *)((int)piVar21 - (int)piVar26 * ((uint)piVar21 / (uint)piVar26));
      }
      puVar25 = (undefined4 *)piVar19[(int)piVar21];
      if (puVar25 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
      piVar23 = (int *)unaff_r7[0xb];
      *piVar23 = (int)piRam2013d3c0;
      piRam2013d3c0 = piVar23;
      piRam2013d3b8[(int)piVar21] = 0x2013d3c0;
      if (*piVar23 != 0) {
        piVar23 = *(int **)(*piVar23 + 4);
        if (uVar6 == 0) {
          piVar23 = (int *)((uint)piVar23 & (uint)pcVar13);
        }
        else if (piVar26 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar26 * ((uint)piVar23 / (uint)piVar26));
        }
        piRam2013d3b8[(int)piVar23] = unaff_r7[0xb];
      }
LAB_0c8d4b0c:
      uRam2013d3c4 = uRam2013d3c4 + 1;
      puVar11 = (undefined4 *)(unaff_r7[10] + 0x14);
      unaff_r7[10] = puVar11;
      if (piVar7 != (int *)0x0) goto LAB_0c8d4b22;
LAB_0c8d6bf6:
      puVar25 = (undefined4 *)*unaff_r7;
      if (puVar11 == unaff_r7 + 0x2a8) goto LAB_0c8d4f84;
      goto LAB_0c8d4dea;
    }
    pcVar13 = (char *)((int)piRam2013d3bc + -1);
    uVar6 = (uint)piRam2013d3bc & (uint)pcVar13;
    unaff_r7[7] = pcVar13;
    if (uVar6 == 0) {
      unaff_r7[9] = (int *)((uint)pcVar13 & (uint)piVar21);
      piVar28 = (int *)((uint)pcVar13 & (uint)piVar21);
    }
    else if (piVar21 < piVar26) {
      unaff_r7[9] = piVar21;
      piVar28 = piVar21;
    }
    else {
      piVar28 = (int *)((int)piVar21 - (int)piVar26 * ((uint)piVar21 / (uint)piVar26));
      unaff_r7[9] = piVar28;
    }
    piVar19 = piRam2013d3b8;
    if (((undefined4 *)piRam2013d3b8[(int)piVar28] == (undefined4 *)0x0) ||
       (piVar23 = *(int **)piRam2013d3b8[(int)piVar28], piVar23 == (int *)0x0)) {
LAB_0c8d4972:
      fVar33 = (float)(uRam2013d3c4 + 1);
      fVar32 = (float)piVar26 * fRam2013d3c8;
      if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))) {
        unaff_r4 = (int *)((int)piVar26 * 2);
        if (piVar26 < (int *)0x3) goto LAB_0c8d76e2;
        fVar32 = (float)FPRoundInt(fVar33 / fRam2013d3c8,0x20,1,0);
        piVar20 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if ((unaff_r7[7] & (uint)piVar26) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar20) {
          unaff_r4 = piVar20;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c8d49cc;
        unaff_r4 = (int *)0x2;
        goto LAB_0c8d7146;
      }
      goto LAB_0c8d4ae6;
    }
    unaff_r7[4] = pcVar13;
    unaff_r7[5] = piVar7;
    unaff_r7[1] = piVar19;
    unaff_r7[8] = uVar6;
LAB_0c8d4908:
    piVar7 = (int *)piVar23[1];
    if (piVar21 != piVar7) {
      if (unaff_r7[8] == 0) {
        while ((unaff_r7[9] == ((uint)piVar7 & unaff_r7[7]) &&
               (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0))) {
          piVar7 = (int *)piVar23[1];
          if (piVar7 == piVar21) goto LAB_0c8d4932;
        }
      }
      else {
        while( true ) {
          if (piVar26 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)piVar26 * ((uint)piVar7 / (uint)piVar26));
          }
          if (((int *)unaff_r7[9] != piVar7) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
          break;
          piVar7 = (int *)piVar23[1];
          if (piVar21 == piVar7) goto LAB_0c8d4932;
        }
      }
LAB_0c8d4968:
      piVar19 = (int *)unaff_r7[1];
      uVar6 = unaff_r7[8];
      pcVar13 = (char *)unaff_r7[4];
      piVar7 = (int *)unaff_r7[5];
      goto LAB_0c8d4972;
    }
LAB_0c8d4932:
    bVar1 = *(byte *)(piVar23 + 2);
    if ((bVar1 & 1) != 0) {
      uVar6 = piVar23[3];
      if ((int)((uint)*pbVar16 << 0x1f) < 0) goto LAB_0c8d6b90;
      if (uVar6 != *pbVar16 >> 1) goto LAB_0c8d4962;
      iVar24 = piVar23[4];
      pcVar13 = (char *)((int)piVar20 + 9);
LAB_0c8d4958:
      iVar24 = FUN_0c130b48(iVar24,pcVar13);
      if (iVar24 != 0) goto LAB_0c8d4962;
      goto LAB_0c8d6be8;
    }
    uVar6 = (uint)(bVar1 >> 1);
    if ((int)((uint)*pbVar16 << 0x1f) < 0) goto LAB_0c8d6b90;
    if (uVar6 != *pbVar16 >> 1) goto LAB_0c8d4962;
    pcVar13 = (char *)((int)piVar20 + 9);
LAB_0c8d6bc6:
    if (uVar6 != 0) {
      pcVar13 = pcVar13 + -1;
      piVar7 = piVar23 + 2;
      do {
        piVar7 = (int *)((int)piVar7 + 1);
        pcVar13 = pcVar13 + 1;
        if (*(char *)piVar7 != *pcVar13) goto LAB_0c8d4962;
      } while ((char *)((int)piVar23 + (uVar6 - (int)piVar7) + 8) != (char *)0x0);
    }
LAB_0c8d6be8:
    piVar7 = (int *)unaff_r7[5];
    puVar11 = (undefined4 *)(unaff_r7[10] + 0x14);
    unaff_r7[10] = puVar11;
    if (piVar7 == (int *)0x0) goto LAB_0c8d6bf6;
LAB_0c8d4b22:
    piVar20 = piVar7;
    if (puVar11 != unaff_r7 + 0x2a8) goto LAB_0c8d4846;
    puVar25 = (undefined4 *)*unaff_r7;
    bVar1 = *(byte *)(piVar7 + 2);
    piVar26 = (int *)*piVar7;
    while (piVar23 = piVar26, (int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar7[4],piVar7[2] & 0xfffffffe);
      FUN_0c688864(piVar7,0x1c);
      if (piVar23 == (int *)0x0) goto LAB_0c8d4f84;
LAB_0c8d4b4e:
      piVar26 = (int *)*piVar23;
      piVar7 = piVar23;
      bVar1 = *(byte *)(piVar23 + 2);
    }
    FUN_0c688864(piVar7,0x1c);
    if (piVar23 != (int *)0x0) goto LAB_0c8d4b4e;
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
  FUN_0c688864(puVar25,0x20);
  if (piRam2013d410 != (int *)0x0) {
    piVar7 = (int *)0x2013d3b0;
    piVar26 = piRam2013d410;
LAB_0c8d4fdc:
    do {
      piVar20 = piVar7;
      piVar23 = piVar7;
      if (piRam2013d3b0 != (int *)0x0) {
        iVar24 = piRam2013d3b0[4];
        piVar20 = piRam2013d3b0;
        while (piVar26[2] < iVar24) {
          piVar21 = (int *)*piVar20;
          piVar23 = piVar20;
          if (piVar21 == (int *)0x0) goto LAB_0c8d500e;
LAB_0c8d4ffa:
          piVar20 = piVar21;
          iVar24 = piVar21[4];
        }
        if (iVar24 < piVar26[2]) {
          piVar21 = (int *)piVar20[1];
          piVar23 = piVar20 + 1;
          if (piVar21 != (int *)0x0) goto LAB_0c8d4ffa;
        }
        else if (*piVar23 != 0) {
          piVar26 = (int *)*piVar26;
          if (piVar26 == (int *)0x0) break;
          goto LAB_0c8d4fdc;
        }
      }
LAB_0c8d500e:
      piVar21 = (int *)FUN_0c689664(0x14);
      iVar24 = piVar26[2];
      *piVar21 = 0;
      piVar21[1] = 0;
      piVar21[4] = iVar24;
      piVar21[2] = (int)piVar20;
      *piVar23 = (int)piVar21;
      piVar20 = piRam2013d3b0;
      piVar28 = (int *)*piRam2013d3ac;
      if (piVar28 != (int *)0x0) {
        piVar21 = (int *)*piVar23;
        piRam2013d3ac = piVar28;
      }
      bVar31 = piVar21 == piRam2013d3b0;
      if (bVar31) {
        piVar28 = (int *)0x1;
      }
      uVar18 = SUB41(piVar28,0);
      if (!bVar31) {
        uVar18 = 0;
      }
      *(undefined1 *)(piVar21 + 3) = uVar18;
      if (!bVar31) {
        do {
          piVar23 = (int *)piVar21[2];
          if ((char)piVar23[3] != '\0') break;
          piVar19 = (int *)piVar23[2];
          piVar28 = (int *)*piVar19;
          if (piVar23 != piVar28) {
            if ((piVar28 != (int *)0x0) && ((char)piVar28[3] == '\0')) goto LAB_0c8d5058;
            if ((int *)*piVar23 == piVar21) {
              iVar24 = piVar21[1];
              *piVar23 = iVar24;
              if (iVar24 != 0) {
                *(int **)(iVar24 + 8) = piVar23;
                piVar19 = (int *)piVar23[2];
              }
              piVar21[2] = (int)piVar19;
              piVar20 = (int *)*piVar19;
              if (piVar23 == piVar20) {
                *piVar19 = (int)piVar21;
              }
              if (piVar23 != piVar20) {
                piVar19[1] = (int)piVar21;
              }
              piVar21[1] = (int)piVar23;
              piVar23[2] = (int)piVar21;
              piVar19 = (int *)piVar21[2];
              piVar23 = piVar21;
            }
            *(undefined1 *)(piVar23 + 3) = 1;
            piVar23 = (int *)piVar19[1];
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar24 = *piVar23;
            piVar19[1] = iVar24;
            if (iVar24 != 0) {
              *(int **)(iVar24 + 8) = piVar19;
            }
            puVar25 = (undefined4 *)piVar19[2];
            piVar23[2] = (int)puVar25;
            piVar20 = (int *)*puVar25;
            if (piVar19 == piVar20) {
              *puVar25 = piVar23;
            }
            if (piVar19 != piVar20) {
              puVar25[1] = piVar23;
            }
            *piVar23 = (int)piVar19;
            piVar19[2] = (int)piVar23;
            break;
          }
          piVar28 = (int *)piVar19[1];
          if ((piVar28 == (int *)0x0) || ((char)piVar28[3] != '\0')) {
            if ((int *)*piVar23 != piVar21) {
              piVar20 = (int *)piVar23[1];
              iVar24 = *piVar20;
              piVar23[1] = iVar24;
              if (iVar24 != 0) {
                *(int **)(iVar24 + 8) = piVar23;
                piVar19 = (int *)piVar23[2];
              }
              piVar20[2] = (int)piVar19;
              piVar21 = (int *)*piVar19;
              if (piVar23 == piVar21) {
                *piVar19 = (int)piVar20;
              }
              if (piVar23 != piVar21) {
                piVar19[1] = (int)piVar20;
              }
              *piVar20 = (int)piVar23;
              piVar23[2] = (int)piVar20;
              piVar19 = (int *)piVar20[2];
              piVar23 = piVar20;
            }
            *(undefined1 *)(piVar23 + 3) = 1;
            iVar5 = *piVar19;
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar24 = *(int *)(iVar5 + 4);
            *piVar19 = iVar24;
            if (iVar24 != 0) {
              *(int **)(iVar24 + 8) = piVar19;
            }
            piVar20 = (int *)piVar19[2];
            *(int **)(iVar5 + 8) = piVar20;
            piVar23 = (int *)*piVar20;
            if (piVar19 == piVar23) {
              *piVar20 = iVar5;
            }
            if (piVar19 != piVar23) {
              piVar20[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar19;
            piVar19[2] = iVar5;
            break;
          }
LAB_0c8d5058:
          *(undefined1 *)(piVar23 + 3) = 1;
          *(bool *)(piVar19 + 3) = piVar20 == piVar19;
          *(undefined1 *)(piVar28 + 3) = 1;
          piVar21 = piVar19;
        } while (piVar20 != piVar19);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar26 = (int *)*piVar26;
    } while (piVar26 != (int *)0x0);
  }
  if (piRam2013d3fc == (int *)0x0) goto LAB_0c8d5208;
  piVar7 = (int *)0x2013d3b0;
  piVar26 = piRam2013d3fc;
  do {
    piVar20 = piVar7;
    piVar23 = piVar7;
    if (piRam2013d3b0 == (int *)0x0) {
LAB_0c8d512e:
      piVar21 = (int *)FUN_0c689664(0x14);
      iVar24 = piVar26[2];
      *piVar21 = 0;
      piVar21[1] = 0;
      piVar21[4] = iVar24;
      piVar21[2] = (int)piVar20;
      *piVar23 = (int)piVar21;
      piVar20 = piRam2013d3b0;
      piVar28 = (int *)*piRam2013d3ac;
      if (piVar28 != (int *)0x0) {
        piVar21 = (int *)*piVar23;
        piRam2013d3ac = piVar28;
      }
      bVar31 = piVar21 == piRam2013d3b0;
      if (bVar31) {
        piVar28 = (int *)0x1;
      }
      uVar18 = SUB41(piVar28,0);
      if (!bVar31) {
        uVar18 = 0;
      }
      *(undefined1 *)(piVar21 + 3) = uVar18;
      if (!bVar31) {
        do {
          piVar23 = (int *)piVar21[2];
          if ((char)piVar23[3] != '\0') break;
          piVar19 = (int *)piVar23[2];
          piVar28 = (int *)*piVar19;
          if (piVar23 != piVar28) {
            if ((piVar28 != (int *)0x0) && ((char)piVar28[3] == '\0')) goto LAB_0c8d5178;
            piVar20 = (int *)*piVar23;
            if (piVar21 == piVar20) {
              iVar24 = piVar20[1];
              *piVar23 = iVar24;
              if (iVar24 != 0) {
                *(int **)(iVar24 + 8) = piVar23;
                piVar19 = (int *)piVar23[2];
              }
              piVar20[2] = (int)piVar19;
              piVar21 = (int *)*piVar19;
              if (piVar23 == piVar21) {
                *piVar19 = (int)piVar20;
              }
              if (piVar23 != piVar21) {
                piVar19[1] = (int)piVar20;
              }
              piVar20[1] = (int)piVar23;
              piVar23[2] = (int)piVar20;
              piVar19 = (int *)piVar20[2];
              piVar23 = piVar20;
            }
            *(undefined1 *)(piVar23 + 3) = 1;
            piVar23 = (int *)piVar19[1];
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar24 = *piVar23;
            piVar19[1] = iVar24;
            if (iVar24 != 0) {
              *(int **)(iVar24 + 8) = piVar19;
            }
            puVar25 = (undefined4 *)piVar19[2];
            piVar23[2] = (int)puVar25;
            piVar20 = (int *)*puVar25;
            if (piVar19 == piVar20) {
              *puVar25 = piVar23;
            }
            if (piVar19 != piVar20) {
              puVar25[1] = piVar23;
            }
            *piVar23 = (int)piVar19;
            piVar19[2] = (int)piVar23;
            break;
          }
          piVar28 = (int *)piVar19[1];
          if ((piVar28 == (int *)0x0) || ((char)piVar28[3] != '\0')) {
            if (piVar21 != (int *)*piVar23) {
              piVar20 = (int *)piVar23[1];
              iVar24 = *piVar20;
              piVar23[1] = iVar24;
              if (iVar24 != 0) {
                *(int **)(iVar24 + 8) = piVar23;
                piVar19 = (int *)piVar23[2];
              }
              piVar20[2] = (int)piVar19;
              piVar21 = (int *)*piVar19;
              if (piVar23 == piVar21) {
                *piVar19 = (int)piVar20;
              }
              if (piVar23 != piVar21) {
                piVar19[1] = (int)piVar20;
              }
              *piVar20 = (int)piVar23;
              piVar23[2] = (int)piVar20;
              piVar19 = (int *)piVar20[2];
              piVar23 = piVar20;
            }
            *(undefined1 *)(piVar23 + 3) = 1;
            iVar5 = *piVar19;
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar24 = *(int *)(iVar5 + 4);
            *piVar19 = iVar24;
            if (iVar24 != 0) {
              *(int **)(iVar24 + 8) = piVar19;
            }
            piVar20 = (int *)piVar19[2];
            *(int **)(iVar5 + 8) = piVar20;
            piVar23 = (int *)*piVar20;
            if (piVar19 == piVar23) {
              *piVar20 = iVar5;
            }
            if (piVar19 != piVar23) {
              piVar20[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar19;
            piVar19[2] = iVar5;
            break;
          }
LAB_0c8d5178:
          *(undefined1 *)(piVar23 + 3) = 1;
          *(bool *)(piVar19 + 3) = piVar20 == piVar19;
          *(undefined1 *)(piVar28 + 3) = 1;
          piVar21 = piVar19;
        } while (piVar20 != piVar19);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar26 = (int *)*piVar26;
    }
    else {
      iVar24 = piRam2013d3b0[4];
      piVar20 = piRam2013d3b0;
      while (piVar26[2] < iVar24) {
        piVar21 = (int *)*piVar20;
        piVar23 = piVar20;
        if (piVar21 == (int *)0x0) goto LAB_0c8d512e;
LAB_0c8d511a:
        piVar20 = piVar21;
        iVar24 = piVar21[4];
      }
      if (iVar24 < piVar26[2]) {
        piVar21 = (int *)piVar20[1];
        piVar23 = piVar20 + 1;
        if (piVar21 != (int *)0x0) goto LAB_0c8d511a;
        goto LAB_0c8d512e;
      }
      if (*piVar23 == 0) goto LAB_0c8d512e;
      piVar26 = (int *)*piVar26;
    }
    if (piVar26 == (int *)0x0) {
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
    uVar6 = unaff_r7[8];
    goto LAB_0c8d727a;
  }
  goto LAB_0c8d3924;
LAB_0c8d727a:
  fVar33 = (float)piVar23 * (float)_FUN_0c8d74bc[4];
  fVar34 = (float)(_FUN_0c8d74bc[3] + 1);
  fVar32 = (float)_FUN_0c8d74bc[4];
  if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) goto LAB_0c8d8572;
LAB_0c8d72a4:
  piVar26 = (int *)((int)piVar23 * 2);
  if (piVar23 < (int *)0x3) {
    fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
    unaff_r8 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
    if (unaff_r8 < (int *)((int)piVar26 + 1)) {
      unaff_r8 = (int *)((int)piVar26 + 1);
    }
    piVar20 = (int *)((int)unaff_r8 + -1);
    uVar6 = (uint)piVar20 & (uint)unaff_r8;
joined_r0x0c8d6f84:
    if (uVar6 == 0) goto LAB_0c8d6f88;
LAB_0c8d7800:
    unaff_r8 = (int *)FUN_0c14b6ec(unaff_r8);
    piVar20 = (int *)0x2013d408;
    piVar23 = piRam2013d40c;
  }
  else {
    fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
    piVar20 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
    if (uVar6 != 0) {
      piVar26 = (int *)((int)piVar26 + 1);
    }
    unaff_r8 = piVar26;
    if (piVar26 < piVar20) {
      unaff_r8 = piVar20;
    }
    if (unaff_r8 == (int *)0x1) {
      unaff_r8 = (int *)0x2;
      goto LAB_0c8d72e2;
    }
    piVar20 = (int *)((int)unaff_r8 + -1);
    if (((uint)piVar20 & (uint)unaff_r8) != 0) goto LAB_0c8d7800;
  }
  if (unaff_r8 <= piVar23) {
    piVar26 = piVar23;
    if (piVar23 <= unaff_r8) goto LAB_0c8d704c;
LAB_0c8d72e2:
    piVar20 = (int *)_FUN_0c8d74bc[3];
    fVar32 = (float)FPRoundInt((float)piVar20 / (float)_FUN_0c8d74bc[4],0x20,1,0);
    piVar26 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
    unaff_r7[8] = piVar20;
    if ((piVar23 < (int *)0x3) ||
       (piVar20 = (int *)((int)piVar23 + -1), ((uint)piVar20 & (uint)piVar23) != 0)) {
      piVar21 = (int *)FUN_0c14b6ec();
      if (unaff_r8 < piVar21) goto LAB_0c8d7944;
    }
    else {
      if ((int *)0x1 < piVar26) {
        piVar20 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
        piVar21 = (int *)(1 << ((uint)piVar20 & 0xff));
        if (piVar21 <= unaff_r8) goto LAB_0c8d794a;
LAB_0c8d7944:
        piVar26 = piRam2013d40c;
        unaff_r8 = piVar21;
        if (piVar23 <= piVar21) goto LAB_0c8d704c;
LAB_0c8d794a:
        cVar30 = (int)(unaff_r8 + -0x10000000) < 0;
        if ((int *)0x3fffffff < unaff_r8) {
LAB_0c8d8c1a:
          uVar35 = heapcheck();
          if (cVar30 == '\0') {
            uVar35 = CONCAT44(uRam00000023,0x13);
            piStack_c = piVar23;
            piStack_10 = unaff_r4;
            unaff_r7 = auStack_28;
            piVar20 = (int *)0x0;
            piVar7 = (int *)0x3f800000;
            piVar23 = piRam00000013;
          }
          piVar21 = (int *)uVar35;
          unaff_r7[5] = (int)((ulonglong)uVar35 >> 0x20);
          iVar24 = piVar21[3];
          piVar21[4] = (int)piVar7;
          *piVar21 = (int)piVar20;
          uVar6 = piVar21[1];
          piVar26 = (int *)piVar21[2];
          piVar21[3] = (int)piVar20;
          unaff_r7[1] = piVar23;
          unaff_r7[2] = uVar6;
          piVar21[1] = (int)piVar20;
          unaff_r7[3] = piVar26;
          piVar21[2] = (int)piVar20;
          unaff_r7[4] = iVar24;
          if (iVar24 != 0) {
            uVar22 = piVar26[1];
            if ((uVar6 & uVar6 - 1) == 0) {
              uVar22 = uVar22 & uVar6 - 1;
            }
            else if (uVar6 <= uVar22) {
              uVar22 = uVar22 - uVar6 * (uVar22 / uVar6);
            }
            piVar23[uVar22] = (int)(unaff_r7 + 3);
            if (piVar21[3] != 0) {
              uVar6 = piVar21[1];
              uVar22 = *(uint *)(piVar21[2] + 4);
              if ((uVar6 & uVar6 - 1) == 0) {
                uVar22 = uVar22 & uVar6 - 1;
              }
              else if (uVar6 <= uVar22) {
                uVar22 = uVar22 - uVar6 * (uVar22 / uVar6);
              }
              *(int **)(*piVar21 + uVar22 * 4) = piVar21 + 2;
            }
            piVar26 = (int *)unaff_r7[3];
          }
          if (piVar26 != (int *)0x0) {
            bVar1 = *(byte *)(piVar26 + 5);
            piVar7 = (int *)*piVar26;
            while( true ) {
              piVar23 = piVar7;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar26[7],piVar26[5] & 0xfffffffe);
                FUN_0c688864(piVar26,0x24);
              }
              else {
                FUN_0c688864(piVar26,0x24);
              }
              if (piVar23 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar23 + 5);
              piVar7 = (int *)*piVar23;
              piVar26 = piVar23;
            }
          }
          iVar24 = unaff_r7[1];
          unaff_r7[1] = 0;
          if (iVar24 != 0) {
            FUN_0c688864(iVar24,unaff_r7[2] << 2);
          }
          return;
        }
LAB_0c8d7952:
        unaff_r5 = (int)unaff_r8 << 2;
        piVar23 = (int *)FUN_0c689664(unaff_r5);
        piVar26 = piVar23;
        piVar7 = unaff_r8;
        if (piRam2013d408 == (int *)0x0) goto LAB_0c8d797a;
        unaff_r6 = (undefined4 *)0x2013d408;
        param_2 = (int)piRam2013d40c << 2;
        param_1 = piRam2013d408;
        piRam2013d408 = piVar23;
        goto code_r0x0c8d7970;
      }
      if (unaff_r8 < piVar26) {
        unaff_r8 = (int *)0x1;
        goto LAB_0c8d7952;
      }
    }
    piVar26 = _FUN_0c8d74bc;
    if (unaff_r8 == (int *)0x0) {
      iVar24 = *_FUN_0c8d74bc;
      *_FUN_0c8d74bc = 0;
      piVar7 = _FUN_0c8d74bc;
      if (iVar24 == 0) {
        piVar26[1] = 0;
        piVar26 = (int *)0x0;
      }
      else {
        FUN_0c688864(iVar24,_FUN_0c8d74bc[1] << 2);
        piVar26 = (int *)*piVar7;
        piVar7[1] = 0;
      }
      piVar23 = (int *)0x0;
      pcVar13 = (char *)0xffffffff;
      piVar7 = (int *)unaff_r11[1];
LAB_0c8d734a:
      piVar7 = (int *)((uint)piVar7 & (uint)pcVar13);
      piVar26 = (int *)piVar26[(int)piVar7];
      uVar6 = 0;
      piVar20 = _FUN_0c8d74bc;
      goto joined_r0x0c8d7074;
    }
    goto LAB_0c8d794a;
  }
LAB_0c8d6f88:
  cVar30 = (int)(unaff_r8 + -0x10000000) < 0;
  if ((int *)0x3fffffff < unaff_r8) goto LAB_0c8d8c1a;
  piVar26 = (int *)FUN_0c689664((int)unaff_r8 << 2);
  bVar31 = piRam2013d408 != (int *)0x0;
  piVar7 = piRam2013d408;
  piRam2013d408 = piVar26;
  if (bVar31) {
LAB_0c8d6fa0:
    FUN_0c688864(piVar7,(int)piRam2013d40c << 2);
  }
  piRam2013d40c = unaff_r8;
  *piRam2013d408 = 0;
  if (unaff_r8 == (int *)0x1) {
    piVar26 = piRam2013d40c;
    if (piRam2013d410 == (int *)0x0) goto LAB_0c8d704c;
    pcVar13 = (char *)0x0;
    piVar7 = (int *)piRam2013d410[1];
    goto LAB_0c8d7bfe;
  }
LAB_0c8d6fbc:
  iVar24 = 4;
  do {
    pcVar13 = (char *)((int)piRam2013d408 + iVar24);
    pcVar13[0] = '\0';
    piVar23 = piRam2013d410;
    pcVar13[1] = '\0';
    pcVar13[2] = '\0';
    pcVar13[3] = '\0';
    iVar24 = iVar24 + 4;
  } while (iVar24 != (int)unaff_r8 * 4);
  piVar26 = piRam2013d40c;
  if (piRam2013d410 == (int *)0x0) goto LAB_0c8d704c;
  pcVar13 = (char *)((int)unaff_r8 + -1);
  piVar7 = (int *)piRam2013d410[1];
  if (((uint)pcVar13 & (uint)unaff_r8) != 0) {
    if (unaff_r8 <= piVar7) {
      piVar7 = (int *)((int)piVar7 - (int)unaff_r8 * ((uint)piVar7 / (uint)unaff_r8));
    }
    piRam2013d408[(int)piVar7] = 0x2013d410;
    piVar20 = (int *)*piVar23;
joined_r0x0c8d6ffa:
    piVar26 = piRam2013d40c;
    if (piVar20 != (int *)0x0) {
      do {
        piVar21 = piVar20;
        piVar26 = (int *)piVar21[1];
        if (unaff_r8 <= piVar26) {
          piVar26 = (int *)((int)piVar26 - (int)unaff_r8 * ((uint)piVar26 / (uint)unaff_r8));
        }
        if (piVar26 != piVar7) {
          if (piRam2013d408[(int)piVar26] != 0) goto code_r0x0c8d700c;
          piRam2013d408[(int)piVar26] = (int)piVar23;
        }
        piVar20 = (int *)*piVar21;
        piVar23 = piVar21;
        piVar7 = piVar26;
        piVar26 = piRam2013d40c;
        if ((int *)*piVar21 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c8d704c;
  }
LAB_0c8d7bfe:
  piVar23 = piRam2013d410;
  piRam2013d408[(uint)piVar7 & (uint)pcVar13] = 0x2013d410;
  uVar6 = (uint)piVar7 & (uint)pcVar13;
  piVar7 = (int *)*piVar23;
  piVar26 = piRam2013d40c;
  while (piVar20 = piVar7, piRam2013d40c = piVar26, piVar20 != (int *)0x0) {
    uVar22 = piVar20[1] & (uint)pcVar13;
    if (uVar22 != uVar6) {
      if (piRam2013d408[uVar22] == 0) {
        piRam2013d408[uVar22] = (int)piVar23;
      }
      else {
        *piVar23 = *piVar20;
        *piVar20 = *(int *)piRam2013d408[uVar22];
        *(int **)piRam2013d408[uVar22] = piVar20;
        piVar20 = piVar23;
        uVar22 = uVar6;
      }
    }
    uVar6 = uVar22;
    piVar26 = piRam2013d40c;
    piVar23 = piVar20;
    piVar7 = (int *)*piVar20;
  }
  goto LAB_0c8d704c;
LAB_0c8d8572:
  uVar6 = (uint)piVar23 & (uint)pcVar13;
  goto LAB_0c8d705c;
code_r0x0c8d700c:
  *piVar23 = *piVar21;
  *piVar21 = *(int *)piRam2013d408[(int)piVar26];
  *(int **)piRam2013d408[(int)piVar26] = piVar21;
  piVar20 = (int *)*piVar23;
  goto joined_r0x0c8d6ffa;
LAB_0c8d6b90:
  if (uVar6 == piVar20[3]) {
    pcVar13 = (char *)piVar20[4];
    if ((bVar1 & 1) != 0) {
      iVar24 = piVar23[4];
      goto LAB_0c8d4958;
    }
    goto LAB_0c8d6bc6;
  }
LAB_0c8d4962:
  piVar23 = (int *)*piVar23;
  if (piVar23 == (int *)0x0) goto LAB_0c8d4968;
  goto LAB_0c8d4908;
}


