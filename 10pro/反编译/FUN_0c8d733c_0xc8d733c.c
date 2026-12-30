// FUN_0c8d733c @ 0xc8d733c  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8d733c(void)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  int *piVar17;
  undefined1 uVar18;
  int *piVar19;
  uint uVar20;
  int iVar21;
  undefined4 *puVar22;
  int *piVar23;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar24;
  int unaff_r6;
  undefined4 *unaff_r7;
  char *pcVar25;
  int *piVar26;
  int *unaff_r9;
  int *piVar27;
  undefined4 *unaff_r10;
  undefined4 uVar28;
  int *unaff_r11;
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
  
code_r0x0c8d733c:
  piVar12 = (int *)*unaff_r5;
  unaff_r5[1] = unaff_r6;
LAB_0c8d7340:
  piVar24 = (int *)0x0;
  pcVar25 = (char *)0xffffffff;
  piVar17 = (int *)unaff_r11[1];
LAB_0c8d734a:
  piVar17 = (int *)((uint)piVar17 & (uint)pcVar25);
  piVar12 = (int *)piVar12[(int)piVar17];
  uVar6 = 0;
  if (piVar12 != (int *)0x0) goto LAB_0c8d7078;
LAB_0c8d735a:
  piVar12 = _FUN_0c8d74bc;
  piVar23 = _FUN_0c8d74bc + 2;
  *unaff_r11 = _FUN_0c8d74bc[2];
  iVar21 = *piVar12;
  *piVar23 = (int)unaff_r11;
  *(int **)(iVar21 + (int)piVar17 * 4) = piVar23;
  if (*unaff_r11 != 0) {
    piVar12 = *(int **)(*unaff_r11 + 4);
    if (uVar6 == 0) {
      piVar12 = (int *)((uint)piVar12 & (uint)pcVar25);
    }
    else if (piVar24 <= piVar12) {
      piVar12 = (int *)((int)piVar12 - (int)piVar24 * ((uint)piVar12 / (uint)piVar24));
    }
    *(int **)(*_FUN_0c8d74bc + (int)piVar12 * 4) = unaff_r11;
  }
LAB_0c8d7082:
  uRam2013d414 = uRam2013d414 + 1;
  piVar12 = unaff_r4;
joined_r0x0c8d708e:
  unaff_r11 = unaff_r9;
  if (unaff_r11 == (int *)0x0) {
    uVar28 = unaff_r7[7];
    if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x514) goto LAB_0c8d3a30;
    goto LAB_0c8d3998;
  }
  unaff_r4 = piVar12 + 7;
  if (unaff_r4 != unaff_r7 + 0x51b) {
    unaff_r11[2] = *piVar12;
    unaff_r11[3] = piVar12[1];
    piVar23 = unaff_r11 + 2;
    unaff_r11[4] = piVar12[2];
    unaff_r7[0xb] = unaff_r4;
    FUN_0c15daf8(unaff_r11 + 5,piVar12 + 3);
    piVar17 = (int *)*piVar23;
    *(char *)(unaff_r11 + 8) = (char)piVar12[6];
    unaff_r9 = (int *)*unaff_r11;
    unaff_r11[1] = (int)piVar17;
    piVar24 = piRam2013d40c;
    if (piRam2013d40c != (int *)0x0) {
      pcVar25 = (char *)((int)piRam2013d40c + -1);
      uVar6 = (uint)piRam2013d40c & (uint)pcVar25;
      if (uVar6 == 0) {
        piVar26 = (int *)((uint)piVar17 & (uint)pcVar25);
        puVar22 = (undefined4 *)piRam2013d408[(int)piVar26];
      }
      else {
        piVar26 = piVar17;
        if (piRam2013d40c <= piVar17) {
          piVar26 = (int *)((int)piVar17 -
                           (int)piRam2013d40c * ((uint)piVar17 / (uint)piRam2013d40c));
        }
        puVar22 = (undefined4 *)piRam2013d408[(int)piVar26];
      }
      if ((puVar22 != (undefined4 *)0x0) && (piVar27 = (int *)*puVar22, piVar27 != (int *)0x0)) {
        piVar12 = unaff_r4;
        if (uVar6 != 0) {
          unaff_r7[8] = uVar6;
LAB_0c8d3924:
          piVar19 = (int *)piVar27[1];
          if (piVar17 != piVar19) {
            if (piVar24 <= piVar19) {
              piVar19 = (int *)((int)piVar19 - (int)piVar24 * ((uint)piVar19 / (uint)piVar24));
            }
            if (piVar26 == piVar19) goto LAB_0c8d391c;
            goto FUN_0c8d7278;
          }
          if (*piVar23 != piVar27[2]) goto LAB_0c8d391c;
          goto joined_r0x0c8d708e;
        }
        do {
          if (piVar17 == (int *)piVar27[1]) {
            if (piVar27[2] == *piVar23) goto joined_r0x0c8d708e;
            piVar27 = (int *)*piVar27;
          }
          else {
            if (piVar26 != (int *)((uint)pcVar25 & (uint)piVar27[1])) goto LAB_0c8d727a;
            piVar27 = (int *)*piVar27;
          }
          if (piVar27 == (int *)0x0) goto LAB_0c8d727a;
        } while( true );
      }
      fVar34 = (float)(uRam2013d414 + 1);
      fVar32 = fRam2013d418;
      if (-1 < (int)((uint)((float)piRam2013d40c * fRam2013d418 < fVar34) << 0x1f))
      goto LAB_0c8d705c;
      goto LAB_0c8d72a4;
    }
    fVar32 = (float)FPRoundInt((float)(uRam2013d414 + 1) / fRam2013d418,0x20,1,0);
    piVar23 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
    if (piVar23 < (int *)0x2) {
      piVar12 = (int *)FUN_0c689664(8);
      if (piRam2013d408 == (int *)0x0) {
        piVar23 = (int *)0x2;
        piRam2013d408 = piVar12;
        *piVar12 = 0;
        piRam2013d40c = (int *)0x2;
        goto LAB_0c8d6fbc;
      }
      piVar23 = (int *)0x2;
      piVar17 = piRam2013d408;
      piRam2013d408 = piVar12;
      goto LAB_0c8d6fa0;
    }
    if (piVar23 == (int *)0x0) {
      piVar23 = (int *)0x1;
    }
    piVar12 = (int *)((int)piVar23 + -1);
    uVar6 = (uint)piVar12 & (uint)piVar23;
    goto joined_r0x0c8d6f84;
  }
  uVar28 = unaff_r7[7];
  bVar1 = *(byte *)(unaff_r11 + 5);
  piVar12 = (int *)*unaff_r11;
  while( true ) {
    piVar17 = piVar12;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
    }
    else {
      FUN_0c688864(unaff_r11,0x24);
    }
    if (piVar17 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar17 + 5);
    piVar12 = (int *)*piVar17;
    unaff_r11 = piVar17;
  }
  if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x514) goto LAB_0c8d3a30;
LAB_0c8d3998:
  unaff_r7[3] = uVar28;
  piVar23 = (int *)unaff_r7[0xb];
  do {
    unaff_r4 = piRam2013d40c;
    piVar24 = (int *)*piVar23;
    unaff_r7[0xb] = piVar23 + 7;
    if (unaff_r4 == (int *)0x0) {
      iVar21 = 0;
LAB_0c8d40e2:
      piVar26 = (int *)FUN_0c689664(0x24);
      piVar12 = piVar26 + 2;
      if (piVar12 != (int *)0x0) {
        piVar26[2] = *piVar23;
        piVar26[4] = piVar23[2];
        piVar26[3] = piVar23[1];
        if ((int)((uint)*(byte *)(piVar23 + 3) << 0x1f) < 0) {
          piVar17 = (int *)piVar23[4];
          unaff_r7[8] = piVar23[5];
          if (piVar17 < (int *)0xb) {
            *(char *)(piVar26 + 5) = (char)((int)piVar17 << 1);
            iVar5 = (int)piVar26 + 0x15;
          }
          else {
            cVar30 = (int)((int)piVar17 + 0x11) < 0;
            unaff_r7[1] = piVar12;
            if ((int *)0xffffffef < piVar17) goto LAB_0c8d8c1a;
            unaff_r7[2] = piVar17;
            unaff_r7[7] = (uint)(piVar17 + 4) & 0xfffffff0;
            iVar5 = FUN_0c689664((uint)(piVar17 + 4) & 0xfffffff0);
            uVar6 = unaff_r7[7];
            piVar12 = (int *)unaff_r7[1];
            piVar17 = (int *)unaff_r7[2];
            piVar12[4] = (int)piVar17;
            piVar12[5] = iVar5;
            piVar12[3] = uVar6 | 1;
          }
          unaff_r7[7] = piVar12;
          func_0x0ca00680(iVar5,unaff_r7[8],(char *)((int)piVar17 + 1));
          piVar12 = (int *)unaff_r7[7];
        }
        else {
          iVar5 = piVar23[4];
          iVar11 = piVar23[5];
          piVar26[5] = piVar23[3];
          piVar26[6] = iVar5;
          piVar26[7] = iVar11;
        }
        *(char *)(piVar12 + 6) = (char)piVar23[6];
      }
      fVar32 = fRam2013d418;
      fVar33 = (float)unaff_r4 * fRam2013d418;
      fVar34 = (float)(uRam2013d414 + 1);
      *piVar26 = 0;
      piVar26[1] = (int)piVar24;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
        piVar17 = piRam2013d408;
        if (unaff_r4 == (int *)0x0) {
          piVar12 = (int *)0x1;
          goto LAB_0c8d587c;
        }
LAB_0c8d4156:
        piVar12 = *(int **)((int)piVar17 + iVar21);
        if (piVar12 == (int *)0x0) goto LAB_0c8d5996;
LAB_0c8d4160:
        *piVar26 = *piVar12;
        *piVar12 = (int)piVar26;
      }
      else {
        piVar12 = (int *)((int)unaff_r4 * 2);
        if (unaff_r4 < (int *)0x3) {
          piVar12 = (int *)((int)piVar12 + 1);
        }
        else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
          piVar12 = (int *)((int)piVar12 + 1);
        }
LAB_0c8d587c:
        fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
        piVar27 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (piVar27 < piVar12) {
          piVar27 = piVar12;
        }
        if (piVar27 == (int *)0x1) {
          if (piRam2013d40c < (int *)0x2) {
            piVar12 = (int *)FUN_0c689664(8);
            if (piRam2013d408 != (int *)0x0) {
              piVar27 = (int *)0x2;
              piVar17 = piRam2013d408;
              piRam2013d408 = piVar12;
LAB_0c8d58c8:
              FUN_0c688864(piVar17,(int)piRam2013d40c << 2);
              goto LAB_0c8d58d4;
            }
            piRam2013d408 = piVar12;
            *piVar12 = 0;
            piVar27 = (int *)0x2;
            piRam2013d40c = (int *)0x2;
LAB_0c8d58e4:
            iVar21 = 4;
            do {
              pcVar25 = (char *)((int)piRam2013d408 + iVar21);
              pcVar25[0] = '\0';
              piVar12 = piRam2013d410;
              pcVar25[1] = '\0';
              pcVar25[2] = '\0';
              pcVar25[3] = '\0';
              iVar21 = iVar21 + 4;
            } while (iVar21 != (int)piVar27 * 4);
            if (piRam2013d410 != (int *)0x0) {
              pcVar25 = (char *)((int)piVar27 + -1);
              piVar17 = (int *)piRam2013d410[1];
              if (((uint)pcVar25 & (uint)piVar27) == 0) goto LAB_0c8d6490;
              if (piVar27 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar27 * ((uint)piVar17 / (uint)piVar27));
              }
              piRam2013d408[(int)piVar17] = 0x2013d410;
              piVar19 = (int *)*piVar12;
              do {
                while( true ) {
                  uVar28 = piVar19;
                  if ((int *)uVar28 == (int *)0x0) goto LAB_0c8d5972;
                  piVar7 = *(int **)(uVar28 + 4);
                  if (piVar27 <= piVar7) {
                    piVar7 = (int *)((int)piVar7 - (int)piVar27 * ((uint)piVar7 / (uint)piVar27));
                  }
                  if (piVar7 != piVar17) break;
LAB_0c8d5966:
                  piVar19 = *(int **)uVar28;
                  piVar17 = piVar7;
                  piVar12 = (int *)uVar28;
                }
                if (*(int *)((int)piRam2013d408 + (int)piVar7 * 4) == 0) {
                  *(int **)((int)piRam2013d408 + (int)piVar7 * 4) = piVar12;
                  goto LAB_0c8d5966;
                }
                *piVar12 = *(int *)uVar28;
                *(int *)uVar28 = *(int *)piRam2013d408[(int)piVar7];
                *(undefined4 *)piRam2013d408[(int)piVar7] = uVar28;
                piVar19 = (int *)*piVar12;
              } while( true );
            }
          }
          else {
            piVar27 = (int *)0x2;
LAB_0c8d5e06:
            piVar12 = piVar27;
            unaff_r4 = piRam2013d40c;
            piVar17 = (int *)0x2013d408;
            if (piVar12 < piRam2013d40c) {
              fVar32 = (float)FPRoundInt((float)uRam2013d414 / fRam2013d418,0x20,1,0);
              piVar27 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
              unaff_r7[8] = uRam2013d414;
              if ((unaff_r4 < (int *)0x3) || (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0)) {
                piVar27 = (int *)FUN_0c14b6ec();
                if (piVar12 < piVar27) {
LAB_0c8d5f38:
                  piVar12 = piVar27;
                  if (unaff_r4 <= piVar27) goto LAB_0c8d5972;
                }
                else {
LAB_0c8d66d4:
                  piVar27 = piRam2013d408;
                  if (piVar12 == (int *)0x0) {
                    if (piRam2013d408 == (int *)0x0) {
                      piVar17 = (int *)0x0;
                      piRam2013d408 = piVar12;
                    }
                    else {
                      piRam2013d408 = piVar12;
                      FUN_0c688864(piVar27,(int)piRam2013d40c << 2);
                      piVar17 = piRam2013d408;
                    }
                    unaff_r4 = (int *)0x0;
                    iVar21 = (int)piVar24 << 2;
                    piRam2013d40c = (int *)0x0;
                    goto LAB_0c8d4156;
                  }
                }
LAB_0c8d5e52:
                cVar30 = (int)(piVar12 + -0x10000000) < 0;
                if ((int *)0x3fffffff < piVar12) goto LAB_0c8d8c1a;
              }
              else {
                if ((int *)0x1 < piVar27) {
                  piVar17 = (int *)(0x20 - LZCOUNT((char *)((int)piVar27 + -1)));
                  piVar27 = (int *)(1 << ((uint)piVar17 & 0xff));
                  if (piVar12 < piVar27) goto LAB_0c8d5f38;
                  goto LAB_0c8d5e52;
                }
                if (piVar27 < piVar12 || (int)piVar27 - (int)piVar12 == 0) goto LAB_0c8d66d4;
                piVar12 = (int *)0x1;
              }
              unaff_r7[8] = piVar12;
              piVar27 = (int *)FUN_0c689664((int)piVar12 * 4);
              piVar17 = piRam2013d408;
              piVar19 = (int *)unaff_r7[8];
              bVar31 = piRam2013d408 != (int *)0x0;
              piRam2013d408 = piVar27;
              if (bVar31) {
                unaff_r7[8] = piVar19;
                FUN_0c688864(piVar17,(int)piRam2013d40c << 2);
                piVar19 = (int *)unaff_r7[8];
              }
              piRam2013d40c = piVar19;
              *piRam2013d408 = 0;
              if (piVar19 == (int *)0x1) {
                if (piRam2013d410 != (int *)0x0) {
                  pcVar25 = (char *)0x0;
                  piVar12 = (int *)piRam2013d410[1];
LAB_0c8d891a:
                  piVar17 = piRam2013d410;
                  piRam2013d408[(uint)pcVar25 & (uint)piVar12] = 0x2013d410;
                  uVar6 = (uint)pcVar25 & (uint)piVar12;
                  piVar12 = (int *)*piVar17;
                  while (piVar27 = piVar12, piVar27 != (int *)0x0) {
                    uVar20 = (uint)pcVar25 & piVar27[1];
                    if (uVar20 != uVar6) {
                      if (piRam2013d408[uVar20] == 0) {
                        piRam2013d408[uVar20] = (int)piVar17;
                      }
                      else {
                        *piVar17 = *piVar27;
                        *piVar27 = *(int *)piRam2013d408[uVar20];
                        *(int **)piRam2013d408[uVar20] = piVar27;
                        piVar27 = piVar17;
                        uVar20 = uVar6;
                      }
                    }
                    uVar6 = uVar20;
                    piVar17 = piVar27;
                    piVar12 = (int *)*piVar27;
                  }
                }
              }
              else {
                iVar21 = 4;
                do {
                  pcVar25 = (char *)((int)piRam2013d408 + iVar21);
                  pcVar25[0] = '\0';
                  piVar17 = piRam2013d410;
                  pcVar25[1] = '\0';
                  pcVar25[2] = '\0';
                  pcVar25[3] = '\0';
                  iVar21 = iVar21 + 4;
                } while ((int)piVar12 * 4 - iVar21 != 0);
                if (piRam2013d410 != (int *)0x0) {
                  pcVar25 = (char *)((int)piVar19 + -1);
                  piVar12 = (int *)piRam2013d410[1];
                  if (((uint)pcVar25 & (uint)piVar19) == 0) goto LAB_0c8d891a;
                  if (piVar19 <= piVar12) {
                    piVar12 = (int *)((int)piVar12 - (int)piVar19 * ((uint)piVar12 / (uint)piVar19))
                    ;
                  }
                  piRam2013d408[(int)piVar12] = 0x2013d410;
LAB_0c8d5ed0:
                  piVar7 = piVar12;
                  piVar27 = piVar17;
                  piVar17 = (int *)*piVar27;
                  if (piVar17 != (int *)0x0) {
                    while( true ) {
                      piVar12 = (int *)piVar17[1];
                      if (piVar19 <= piVar12) {
                        piVar12 = (int *)((int)piVar12 -
                                         (int)piVar19 * ((uint)piVar12 / (uint)piVar19));
                      }
                      if (piVar12 == piVar7) goto LAB_0c8d5ed0;
                      if (piRam2013d408[(int)piVar12] == 0) break;
                      *piVar27 = *piVar17;
                      *piVar17 = *(int *)piRam2013d408[(int)piVar12];
                      *(int **)piRam2013d408[(int)piVar12] = piVar17;
                      piVar17 = (int *)*piVar27;
                      if (piVar17 == (int *)0x0) goto LAB_0c8d5972;
                    }
                    piRam2013d408[(int)piVar12] = (int)piVar27;
                    goto LAB_0c8d5ed0;
                  }
                }
              }
            }
          }
        }
        else {
          piVar12 = (int *)((int)piVar27 + -1);
          if (((uint)piVar12 & (uint)piVar27) != 0) {
            piVar27 = (int *)FUN_0c14b6ec(piVar27);
          }
          piVar17 = (int *)0x2013d408;
          if (piVar27 <= piRam2013d40c) goto LAB_0c8d5e06;
          cVar30 = (int)(piVar27 + -0x10000000) < 0;
          unaff_r4 = piRam2013d40c;
          if ((int *)0x3fffffff < piVar27) goto LAB_0c8d8c1a;
          piVar12 = (int *)FUN_0c689664((int)piVar27 << 2);
          bVar31 = piRam2013d408 != (int *)0x0;
          piVar17 = piRam2013d408;
          piRam2013d408 = piVar12;
          if (bVar31) goto LAB_0c8d58c8;
LAB_0c8d58d4:
          piRam2013d40c = piVar27;
          *piRam2013d408 = 0;
          if (piVar27 != (int *)0x1) goto LAB_0c8d58e4;
          if (piRam2013d410 != (int *)0x0) {
            pcVar25 = (char *)0x0;
            piVar17 = (int *)piRam2013d410[1];
LAB_0c8d6490:
            piVar12 = piRam2013d410;
            piRam2013d408[(uint)piVar17 & (uint)pcVar25] = 0x2013d410;
            uVar6 = (uint)piVar17 & (uint)pcVar25;
            piVar17 = (int *)*piVar12;
            while (piVar27 = piVar17, piVar27 != (int *)0x0) {
              while (uVar20 = piVar27[1] & (uint)pcVar25, uVar20 != uVar6) {
                if (piRam2013d408[uVar20] == 0) {
                  piRam2013d408[uVar20] = (int)piVar12;
                  break;
                }
                *piVar12 = *piVar27;
                *piVar27 = *(int *)piRam2013d408[uVar20];
                *(int **)piRam2013d408[uVar20] = piVar27;
                piVar27 = (int *)*piVar12;
                if (piVar27 == (int *)0x0) goto LAB_0c8d5972;
              }
              uVar6 = uVar20;
              piVar12 = piVar27;
              piVar17 = (int *)*piVar27;
            }
          }
        }
LAB_0c8d5972:
        unaff_r4 = piRam2013d40c;
        piVar17 = piRam2013d408;
        if (((uint)((int)piRam2013d40c + -1) & (uint)piRam2013d40c) == 0) {
          piVar24 = (int *)((uint)piVar24 & (uint)((int)piRam2013d40c + -1));
LAB_0c8d5a34:
          iVar21 = (int)piVar24 << 2;
          goto LAB_0c8d4156;
        }
        if (piVar24 < piRam2013d40c) goto LAB_0c8d5a34;
        iVar5 = (int)piVar24 - (int)piRam2013d40c * ((uint)piVar24 / (uint)piRam2013d40c);
        iVar21 = iVar5 * 4;
        piVar12 = (int *)piRam2013d408[iVar5];
        if (piVar12 != (int *)0x0) goto LAB_0c8d4160;
LAB_0c8d5996:
        piVar12 = piVar26;
        *piVar26 = (int)piRam2013d410;
        piRam2013d410 = piVar12;
        pcVar25 = (char *)((int)piVar17 + iVar21);
        pcVar25[0] = '\x10';
        pcVar25[1] = -0x2c;
        pcVar25[2] = '\x13';
        pcVar25[3] = ' ';
        if (*piVar26 != 0) {
          piVar12 = *(int **)(*piVar26 + 4);
          if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
            piVar12 = (int *)((uint)piVar12 & (uint)((int)unaff_r4 + -1));
          }
          else if (unaff_r4 <= piVar12) {
            piVar12 = (int *)((int)piVar12 - (int)unaff_r4 * ((uint)piVar12 / (uint)unaff_r4));
          }
          piRam2013d408[(int)piVar12] = (int)piVar26;
        }
      }
      uRam2013d414 = uRam2013d414 + 1;
    }
    else {
      pcVar25 = (char *)((int)unaff_r4 + -1);
      if (((uint)unaff_r4 & (uint)pcVar25) == 0) {
        piVar12 = (int *)((uint)piVar24 & (uint)pcVar25);
      }
      else {
        piVar12 = piVar24;
        if (unaff_r4 <= piVar24) {
          piVar12 = (int *)((int)piVar24 - (int)unaff_r4 * ((uint)piVar24 / (uint)unaff_r4));
        }
      }
      iVar21 = (int)piVar12 << 2;
      if (((int *)piRam2013d408[(int)piVar12] == (int *)0x0) ||
         (piVar17 = *(int **)piRam2013d408[(int)piVar12], piVar17 == (int *)0x0)) goto LAB_0c8d40e2;
      if (((uint)unaff_r4 & (uint)pcVar25) == 0) {
        do {
          while (piVar24 == (int *)piVar17[1]) {
            if (piVar24 == (int *)piVar17[2]) goto LAB_0c8d3a1c;
            piVar17 = (int *)*piVar17;
            if (piVar17 == (int *)0x0) goto LAB_0c8d40e2;
          }
        } while ((piVar12 == (int *)((uint)piVar17[1] & (uint)pcVar25)) &&
                (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0));
        goto LAB_0c8d40e2;
      }
      while (piVar26 = (int *)piVar17[1], piVar24 != piVar26) {
        if (piVar26 < unaff_r4) {
          if (piVar12 == piVar26) goto LAB_0c8d3a08;
          goto LAB_0c8d40e2;
        }
        if (piVar12 != (int *)((int)piVar26 - (int)unaff_r4 * ((uint)piVar26 / (uint)unaff_r4)))
        goto LAB_0c8d40e2;
LAB_0c8d3a08:
        piVar17 = (int *)*piVar17;
        if (piVar17 == (int *)0x0) goto LAB_0c8d40e2;
      }
      if (piVar24 != (int *)piVar17[2]) goto LAB_0c8d3a08;
    }
LAB_0c8d3a1c:
    piVar23 = piVar23 + 7;
  } while ((undefined4 *)unaff_r7[0xb] != unaff_r7 + 0x514);
  uVar28 = unaff_r7[3];
LAB_0c8d3a30:
  bVar1 = *(byte *)(unaff_r7 + 0x510);
  puVar22 = unaff_r7 + 0x50d;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar22[5],puVar22[3] & 0xfffffffe);
    }
    if (unaff_r10 == puVar22) break;
    bVar1 = *(byte *)(puVar22 + -4);
    puVar22 = puVar22 + -7;
  }
  FUN_0c688864(uVar28,0x20);
  FUN_0c688864(unaff_r7[6],0x20);
  FUN_0c688864(unaff_r7[4],0x10);
  FUN_0c688864(unaff_r7[5],0x10);
  FUN_0c688864(unaff_r7[9],0x10);
  FUN_0c688864(unaff_r7[10],0x10);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x162) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x164],unaff_r7[0x162] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x15c) << 0x1f)) goto LAB_0c8d3aa6;
LAB_0c8d7ece:
    FUN_0c688864(unaff_r7[0x15e],unaff_r7[0x15c] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x156) << 0x1f)) goto LAB_0c8d3ab0;
LAB_0c8d7ee8:
    FUN_0c688864(unaff_r7[0x158],unaff_r7[0x156] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x150) << 0x1f)) goto LAB_0c8d3aba;
LAB_0c8d7f02:
    FUN_0c688864(unaff_r7[0x152],unaff_r7[0x150] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x14a) << 0x1f)) goto LAB_0c8d3ac4;
LAB_0c8d7f1c:
    FUN_0c688864(unaff_r7[0x14c],unaff_r7[0x14a] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f)) goto LAB_0c8d3ace;
LAB_0c8d7f36:
    FUN_0c688864(unaff_r7[0x54],unaff_r7[0x52] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x144) << 0x1f)) goto LAB_0c8d3ad8;
LAB_0c8d7f50:
    FUN_0c688864(unaff_r7[0x146],unaff_r7[0x144] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x4f) << 0x1f)) goto LAB_0c8d3ae2;
LAB_0c8d7f6a:
    FUN_0c688864(unaff_r7[0x51],unaff_r7[0x4f] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x13e) << 0x1f)) goto LAB_0c8d3aec;
LAB_0c8d7f84:
    FUN_0c688864(unaff_r7[0x140],unaff_r7[0x13e] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f)) goto LAB_0c8d3af6;
LAB_0c8d7f9e:
    FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x138) << 0x1f)) goto LAB_0c8d3b00;
LAB_0c8d7fb8:
    FUN_0c688864(unaff_r7[0x13a],unaff_r7[0x138] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f)) goto LAB_0c8d3b0a;
LAB_0c8d7fd2:
    FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x132) << 0x1f)) goto LAB_0c8d3b14;
LAB_0c8d7fec:
    FUN_0c688864(unaff_r7[0x134],unaff_r7[0x132] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x46) << 0x1f)) goto LAB_0c8d3b1e;
LAB_0c8d8006:
    FUN_0c688864(unaff_r7[0x48],unaff_r7[0x46] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 300) << 0x1f)) goto LAB_0c8d3b28;
LAB_0c8d8020:
    FUN_0c688864(unaff_r7[0x12e],unaff_r7[300] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x43) << 0x1f)) goto LAB_0c8d3b32;
LAB_0c8d803a:
    FUN_0c688864(unaff_r7[0x45],unaff_r7[0x43] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x126) << 0x1f)) goto LAB_0c8d3b3c;
LAB_0c8d8054:
    FUN_0c688864(unaff_r7[0x128],unaff_r7[0x126] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f)) goto LAB_0c8d3b46;
LAB_0c8d806e:
    FUN_0c688864(unaff_r7[0x42],unaff_r7[0x40] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x120) << 0x1f)) goto LAB_0c8d3b50;
LAB_0c8d8088:
    FUN_0c688864(unaff_r7[0x122],unaff_r7[0x120] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3d) << 0x1f)) goto LAB_0c8d3b5a;
LAB_0c8d80a2:
    FUN_0c688864(unaff_r7[0x3f],unaff_r7[0x3d] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x11a) << 0x1f)) goto LAB_0c8d3b64;
LAB_0c8d80bc:
    FUN_0c688864(unaff_r7[0x11c],unaff_r7[0x11a] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f)) goto LAB_0c8d3b6e;
LAB_0c8d80d6:
    FUN_0c688864(unaff_r7[0x3c],unaff_r7[0x3a] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f)) goto LAB_0c8d3b78;
LAB_0c8d80f0:
    FUN_0c688864(unaff_r7[0x116],unaff_r7[0x114] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x37) << 0x1f)) goto LAB_0c8d3b82;
LAB_0c8d810a:
    FUN_0c688864(unaff_r7[0x39],unaff_r7[0x37] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x10e) << 0x1f)) goto LAB_0c8d3b8c;
LAB_0c8d8124:
    FUN_0c688864(unaff_r7[0x110],unaff_r7[0x10e] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f)) goto LAB_0c8d3b96;
LAB_0c8d813e:
    FUN_0c688864(unaff_r7[0x36],unaff_r7[0x34] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x108) << 0x1f)) goto LAB_0c8d3ba0;
LAB_0c8d8158:
    FUN_0c688864(unaff_r7[0x10a],unaff_r7[0x108] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x31) << 0x1f)) goto LAB_0c8d3baa;
LAB_0c8d8172:
    FUN_0c688864(unaff_r7[0x33],unaff_r7[0x31] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x102) << 0x1f)) goto LAB_0c8d3bb4;
LAB_0c8d818c:
    FUN_0c688864(unaff_r7[0x104],unaff_r7[0x102] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f)) goto LAB_0c8d3bbe;
LAB_0c8d81a6:
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xfc) << 0x1f)) goto LAB_0c8d3bc8;
LAB_0c8d81c0:
    FUN_0c688864(unaff_r7[0xfe],unaff_r7[0xfc] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2b) << 0x1f)) goto LAB_0c8d3bd2;
LAB_0c8d81da:
    FUN_0c688864(unaff_r7[0x2d],unaff_r7[0x2b] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf6) << 0x1f)) goto FUN_0c8d3bdc;
FUN_0c8d81f4:
    FUN_0c688864(unaff_r7[0xf8],unaff_r7[0xf6] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f)) goto LAB_0c8d3be6;
LAB_0c8d820e:
    FUN_0c688864(unaff_r7[0x2a],unaff_r7[0x28] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f)) goto LAB_0c8d3bf0;
LAB_0c8d8228:
    FUN_0c688864(unaff_r7[0xf2],unaff_r7[0xf0] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x25) << 0x1f)) goto LAB_0c8d3bfa;
LAB_0c8d8242:
    FUN_0c688864(unaff_r7[0x27],unaff_r7[0x25] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xea) << 0x1f)) goto LAB_0c8d3c04;
LAB_0c8d825c:
    FUN_0c688864(unaff_r7[0xec],unaff_r7[0xea] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x22) << 0x1f)) goto LAB_0c8d3c0e;
LAB_0c8d8276:
    FUN_0c688864(unaff_r7[0x24],unaff_r7[0x22] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xe4) << 0x1f)) goto LAB_0c8d3c18;
LAB_0c8d8290:
    FUN_0c688864(unaff_r7[0xe6],unaff_r7[0xe4] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x1f) << 0x1f)) goto LAB_0c8d3c22;
LAB_0c8d82aa:
    FUN_0c688864(unaff_r7[0x21],unaff_r7[0x1f] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xde) << 0x1f)) goto LAB_0c8d3c2c;
LAB_0c8d82c2:
    FUN_0c688864(unaff_r7[0xe0],unaff_r7[0xde] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c8d3c36;
LAB_0c8d82dc:
    FUN_0c688864(unaff_r7[0x1e],unaff_r7[0x1c] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xd8) << 0x1f)) goto LAB_0c8d3c40;
LAB_0c8d82f2:
    FUN_0c688864(unaff_r7[0xda],unaff_r7[0xd8] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x19) << 0x1f)) goto LAB_0c8d3c4a;
LAB_0c8d830c:
    FUN_0c688864(unaff_r7[0x1b],unaff_r7[0x19] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xd2) << 0x1f)) goto LAB_0c8d3c54;
LAB_0c8d8322:
    FUN_0c688864(unaff_r7[0xd4],unaff_r7[0xd2] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f)) goto LAB_0c8d3c5e;
LAB_0c8d833c:
    FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xcc) << 0x1f)) goto LAB_0c8d3c68;
LAB_0c8d8352:
    FUN_0c688864(unaff_r7[0xce],unaff_r7[0xcc] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x13) << 0x1f)) goto LAB_0c8d3c72;
LAB_0c8d836c:
    FUN_0c688864(unaff_r7[0x15],unaff_r7[0x13] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xc6) << 0x1f)) goto LAB_0c8d3c7c;
LAB_0c8d8382:
    FUN_0c688864(unaff_r7[200],unaff_r7[0xc6] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f)) goto LAB_0c8d3c86;
LAB_0c8d839c:
    FUN_0c688864(unaff_r7[0x12],unaff_r7[0x10] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xc0) << 0x1f)) goto LAB_0c8d3c90;
LAB_0c8d83b2:
    FUN_0c688864(unaff_r7[0xc2],unaff_r7[0xc0] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xd);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x15c) << 0x1f) < 0) goto LAB_0c8d7ece;
LAB_0c8d3aa6:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x156) << 0x1f) < 0) goto LAB_0c8d7ee8;
LAB_0c8d3ab0:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x150) << 0x1f) < 0) goto LAB_0c8d7f02;
LAB_0c8d3aba:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x14a) << 0x1f) < 0) goto LAB_0c8d7f1c;
LAB_0c8d3ac4:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f) < 0) goto LAB_0c8d7f36;
LAB_0c8d3ace:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x144) << 0x1f) < 0) goto LAB_0c8d7f50;
LAB_0c8d3ad8:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4f) << 0x1f) < 0) goto LAB_0c8d7f6a;
LAB_0c8d3ae2:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x13e) << 0x1f) < 0) goto LAB_0c8d7f84;
LAB_0c8d3aec:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) goto LAB_0c8d7f9e;
LAB_0c8d3af6:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x138) << 0x1f) < 0) goto LAB_0c8d7fb8;
LAB_0c8d3b00:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) goto LAB_0c8d7fd2;
LAB_0c8d3b0a:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x132) << 0x1f) < 0) goto LAB_0c8d7fec;
LAB_0c8d3b14:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x46) << 0x1f) < 0) goto LAB_0c8d8006;
LAB_0c8d3b1e:
    if ((int)((uint)*(byte *)(unaff_r7 + 300) << 0x1f) < 0) goto LAB_0c8d8020;
LAB_0c8d3b28:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x43) << 0x1f) < 0) goto LAB_0c8d803a;
LAB_0c8d3b32:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x126) << 0x1f) < 0) goto LAB_0c8d8054;
LAB_0c8d3b3c:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) goto LAB_0c8d806e;
LAB_0c8d3b46:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x120) << 0x1f) < 0) goto LAB_0c8d8088;
LAB_0c8d3b50:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3d) << 0x1f) < 0) goto LAB_0c8d80a2;
LAB_0c8d3b5a:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x11a) << 0x1f) < 0) goto LAB_0c8d80bc;
LAB_0c8d3b64:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f) < 0) goto LAB_0c8d80d6;
LAB_0c8d3b6e:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f) < 0) goto LAB_0c8d80f0;
LAB_0c8d3b78:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x37) << 0x1f) < 0) goto LAB_0c8d810a;
LAB_0c8d3b82:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x10e) << 0x1f) < 0) goto LAB_0c8d8124;
LAB_0c8d3b8c:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) goto LAB_0c8d813e;
LAB_0c8d3b96:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x108) << 0x1f) < 0) goto LAB_0c8d8158;
LAB_0c8d3ba0:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x31) << 0x1f) < 0) goto LAB_0c8d8172;
LAB_0c8d3baa:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x102) << 0x1f) < 0) goto LAB_0c8d818c;
LAB_0c8d3bb4:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) goto LAB_0c8d81a6;
LAB_0c8d3bbe:
    if ((int)((uint)*(byte *)(unaff_r7 + 0xfc) << 0x1f) < 0) goto LAB_0c8d81c0;
LAB_0c8d3bc8:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2b) << 0x1f) < 0) goto LAB_0c8d81da;
LAB_0c8d3bd2:
    if ((int)((uint)*(byte *)(unaff_r7 + 0xf6) << 0x1f) < 0) goto FUN_0c8d81f4;
FUN_0c8d3bdc:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) goto LAB_0c8d820e;
LAB_0c8d3be6:
    if ((int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f) < 0) goto LAB_0c8d8228;
LAB_0c8d3bf0:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x25) << 0x1f) < 0) goto LAB_0c8d8242;
LAB_0c8d3bfa:
    if ((int)((uint)*(byte *)(unaff_r7 + 0xea) << 0x1f) < 0) goto LAB_0c8d825c;
LAB_0c8d3c04:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x22) << 0x1f) < 0) goto LAB_0c8d8276;
LAB_0c8d3c0e:
    if ((int)((uint)*(byte *)(unaff_r7 + 0xe4) << 0x1f) < 0) goto LAB_0c8d8290;
LAB_0c8d3c18:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1f) << 0x1f) < 0) goto LAB_0c8d82aa;
LAB_0c8d3c22:
    if ((int)((uint)*(byte *)(unaff_r7 + 0xde) << 0x1f) < 0) goto LAB_0c8d82c2;
LAB_0c8d3c2c:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) goto LAB_0c8d82dc;
LAB_0c8d3c36:
    if ((int)((uint)*(byte *)(unaff_r7 + 0xd8) << 0x1f) < 0) goto LAB_0c8d82f2;
LAB_0c8d3c40:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x19) << 0x1f) < 0) goto LAB_0c8d830c;
LAB_0c8d3c4a:
    if ((int)((uint)*(byte *)(unaff_r7 + 0xd2) << 0x1f) < 0) goto LAB_0c8d8322;
LAB_0c8d3c54:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) goto LAB_0c8d833c;
LAB_0c8d3c5e:
    if ((int)((uint)*(byte *)(unaff_r7 + 0xcc) << 0x1f) < 0) goto LAB_0c8d8352;
LAB_0c8d3c68:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x13) << 0x1f) < 0) goto LAB_0c8d836c;
LAB_0c8d3c72:
    if ((int)((uint)*(byte *)(unaff_r7 + 0xc6) << 0x1f) < 0) goto LAB_0c8d8382;
LAB_0c8d3c7c:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) goto LAB_0c8d839c;
LAB_0c8d3c86:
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
  piVar24 = (int *)0x0;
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
  uVar28 = uRam2cb96a90;
  unaff_r7[0x2fa] = &UNK_0c987ec1;
  unaff_r7[0x2fb] = &UNK_0c987805;
  unaff_r7[0xa9] = 10;
  unaff_r7[0x301] = &UNK_0c9878e9;
  unaff_r7[0x2f3] = &UNK_0c98763d;
  *(undefined1 *)((int)unaff_r7 + 0x2aa) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2a5) = uVar28;
  unaff_r7[0x302] = &UNK_0c986299;
  piVar17 = (int *)unaff_r7[0xab];
  unaff_r7[0x303] = unaff_r7[0xa9];
  unaff_r7[0x304] = unaff_r7[0xaa];
  unaff_r7[0x305] = piVar17;
  unaff_r7[0x282] = unaff_r7[0xa9];
  unaff_r7[0x283] = unaff_r7[0xaa];
  unaff_r7[0x284] = piVar17;
  piVar12 = piRam2013d3f8;
  unaff_r7[0x2f2] = 0xbe;
  unaff_r7[0x2f9] = 0xb9;
  unaff_r7[0x300] = 0x10c;
  unaff_r7[0x2ee] = 0;
  *(undefined1 *)(unaff_r7 + 0x2f1) = 0;
  unaff_r7[0x2f5] = 0;
  *(undefined1 *)(unaff_r7 + 0x2f8) = 0;
  unaff_r7[0x2fc] = 0;
  *(undefined1 *)(unaff_r7 + 0x306) = 0;
  if (piVar12 == (int *)0x0) {
LAB_0c8d4174:
    unaff_r7[10] = unaff_r7 + 0x2c1;
LAB_0c8d417a:
    unaff_r4 = piRam2013d3f8;
    puVar22 = (undefined4 *)unaff_r7[10] + 7;
    unaff_r7[0xb] = puVar22;
    piVar24 = *(int **)unaff_r7[10];
    do {
      piVar23 = unaff_r4;
      if (unaff_r4 == (int *)0x0) {
LAB_0c8d41f4:
        piVar26 = (int *)FUN_0c689664(0x24);
        piVar12 = piVar26 + 2;
        if (piVar12 != (int *)0x0) {
          piVar26[2] = puVar22[-7];
          piVar26[4] = puVar22[-5];
          piVar26[3] = puVar22[-6];
          if ((int)((uint)*(byte *)(puVar22 + -4) << 0x1f) < 0) {
            piVar17 = (int *)puVar22[-3];
            unaff_r7[10] = puVar22[-2];
            if (piVar17 < (int *)0xb) {
              *(char *)(piVar26 + 5) = (char)((int)piVar17 << 1);
              pcVar25 = (char *)((int)piVar26 + 0x15);
            }
            else {
              cVar30 = (int)((int)piVar17 + 0x11) < 0;
              unaff_r7[7] = piVar12;
              if ((int *)0xffffffef < piVar17) goto LAB_0c8d8c1a;
              unaff_r7[8] = piVar17;
              unaff_r7[9] = (uint)(piVar17 + 4) & 0xfffffff0;
              pcVar25 = (char *)FUN_0c689664((uint)(piVar17 + 4) & 0xfffffff0);
              uVar6 = unaff_r7[9];
              piVar12 = (int *)unaff_r7[7];
              piVar17 = (int *)unaff_r7[8];
              piVar12[4] = (int)piVar17;
              piVar12[5] = (int)pcVar25;
              piVar12[3] = uVar6 | 1;
            }
            unaff_r7[9] = piVar12;
            func_0x0ca00680(pcVar25,unaff_r7[10],(char *)((int)piVar17 + 1));
            piVar12 = (int *)unaff_r7[9];
          }
          else {
            iVar21 = puVar22[-3];
            iVar5 = puVar22[-2];
            piVar26[5] = puVar22[-4];
            piVar26[6] = iVar21;
            piVar26[7] = iVar5;
          }
          piVar17 = (int *)(uint)*(byte *)(puVar22 + -1);
          *(byte *)(piVar12 + 6) = *(byte *)(puVar22 + -1);
        }
        *piVar26 = 0;
        fVar32 = fRam2013d404;
        fVar34 = (float)(uRam2013d400 + 1);
        fVar33 = (float)unaff_r4 * fRam2013d404;
        piVar26[1] = (int)piVar24;
        if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
          piVar27 = piRam2013d3f4;
          if (unaff_r4 == (int *)0x0) {
            piVar12 = (int *)0x1;
            goto LAB_0c8d55d8;
          }
LAB_0c8d426c:
          puVar10 = *(undefined4 **)((int)piVar27 + (int)piVar23);
          if (puVar10 == (undefined4 *)0x0) goto LAB_0c8d570a;
LAB_0c8d4276:
          piVar17 = (int *)*puVar10;
          *piVar26 = (int)piVar17;
          *puVar10 = piVar26;
        }
        else {
          piVar12 = (int *)((int)unaff_r4 * 2);
          if (unaff_r4 < (int *)0x3) {
            piVar12 = (int *)((int)piVar12 + 1);
          }
          else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
            piVar12 = (int *)((int)piVar12 + 1);
          }
LAB_0c8d55d8:
          fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
          piVar23 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (piVar23 < piVar12) {
            piVar23 = piVar12;
          }
          if (piVar23 == (int *)0x1) {
            if (piRam2013d3f8 < (int *)0x2) {
              piVar12 = (int *)FUN_0c689664(8);
              if (piRam2013d3f4 != (int *)0x0) {
                piVar23 = (int *)0x2;
                piVar17 = piRam2013d3f4;
                piRam2013d3f4 = piVar12;
LAB_0c8d5626:
                FUN_0c688864(piVar17,(int)piRam2013d3f8 << 2);
                goto LAB_0c8d5634;
              }
              piRam2013d3f4 = piVar12;
              *piVar12 = 0;
              piVar23 = (int *)0x2;
              piRam2013d3f8 = (int *)0x2;
LAB_0c8d5644:
              iVar21 = 4;
              do {
                pcVar25 = (char *)((int)piRam2013d3f4 + iVar21);
                pcVar25[0] = '\0';
                piVar17 = piRam2013d3fc;
                pcVar25[1] = '\0';
                pcVar25[2] = '\0';
                pcVar25[3] = '\0';
                iVar21 = iVar21 + 4;
              } while ((int)piVar23 * 4 != iVar21);
              if (piRam2013d3fc != (int *)0x0) {
                pcVar25 = (char *)((int)piVar23 + -1);
                piVar12 = (int *)piRam2013d3fc[1];
                if (((uint)pcVar25 & (uint)piVar23) == 0) goto LAB_0c8d6420;
                if (piVar23 <= piVar12) {
                  piVar12 = (int *)((int)piVar12 - (int)piVar23 * ((uint)piVar12 / (uint)piVar23));
                }
                piRam2013d3f4[(int)piVar12] = 0x2013d3fc;
                piVar27 = (int *)*piVar17;
                do {
                  while( true ) {
                    uVar28 = piVar27;
                    if ((int *)uVar28 == (int *)0x0) goto LAB_0c8d56e2;
                    piVar19 = *(int **)(uVar28 + 4);
                    if (piVar23 <= piVar19) {
                      piVar19 = (int *)((int)piVar19 -
                                       (int)piVar23 * ((uint)piVar19 / (uint)piVar23));
                    }
                    if (piVar19 != piVar12) break;
LAB_0c8d56d6:
                    piVar27 = *(int **)uVar28;
                    piVar12 = piVar19;
                    piVar17 = (int *)uVar28;
                  }
                  if (*(int *)((int)piRam2013d3f4 + (int)piVar19 * 4) == 0) {
                    *(int **)((int)piRam2013d3f4 + (int)piVar19 * 4) = piVar17;
                    goto LAB_0c8d56d6;
                  }
                  *piVar17 = *(int *)uVar28;
                  *(int *)uVar28 = *(int *)piRam2013d3f4[(int)piVar19];
                  *(undefined4 *)piRam2013d3f4[(int)piVar19] = uVar28;
                  piVar27 = (int *)*piVar17;
                } while( true );
              }
            }
            else {
              piVar23 = (int *)0x2;
LAB_0c8d5f4c:
              piVar12 = piVar23;
              unaff_r4 = piRam2013d3f8;
              if (piVar12 < piRam2013d3f8) {
                fVar32 = (float)FPRoundInt((float)uRam2013d400 / fRam2013d404,0x20,1,0);
                piVar23 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
                if ((piRam2013d3f8 < (int *)0x3) ||
                   (((uint)((int)piRam2013d3f8 + -1) & (uint)piRam2013d3f8) != 0)) {
                  piVar23 = (int *)FUN_0c14b6ec();
                  if (piVar12 < piVar23) {
LAB_0c8d6072:
                    piVar12 = piVar23;
                    if (unaff_r4 <= piVar23) goto LAB_0c8d56e2;
                  }
                  else {
LAB_0c8d6728:
                    piVar23 = piRam2013d3f4;
                    if (piVar12 == (int *)0x0) {
                      if (piRam2013d3f4 == (int *)0x0) {
                        piVar27 = (int *)0x0;
                        piRam2013d3f4 = piVar12;
                      }
                      else {
                        piRam2013d3f4 = piVar12;
                        FUN_0c688864(piVar23,(int)piRam2013d3f8 << 2);
                        piVar27 = piRam2013d3f4;
                      }
                      unaff_r4 = (int *)0x0;
                      piVar23 = (int *)((int)piVar24 << 2);
                      piRam2013d3f8 = (int *)0x0;
                      goto LAB_0c8d426c;
                    }
                  }
LAB_0c8d5f92:
                  cVar30 = (int)(piVar12 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < piVar12) goto LAB_0c8d8c1a;
                }
                else {
                  if ((int *)0x1 < piVar23) {
                    piVar17 = (int *)(0x20 - LZCOUNT((char *)((int)piVar23 + -1)));
                    piVar23 = (int *)(1 << ((uint)piVar17 & 0xff));
                    if (piVar12 < piVar23) goto LAB_0c8d6072;
                    goto LAB_0c8d5f92;
                  }
                  if (piVar23 < piVar12 || (int)piVar23 - (int)piVar12 == 0) goto LAB_0c8d6728;
                  piVar12 = (int *)0x1;
                }
                unaff_r7[10] = piVar12;
                piVar27 = (int *)FUN_0c689664((int)piVar12 * 4);
                piVar23 = piRam2013d3f8;
                piVar17 = piRam2013d3f4;
                piVar19 = (int *)unaff_r7[10];
                bVar31 = piRam2013d3f4 != (int *)0x0;
                piRam2013d3f4 = piVar27;
                if (bVar31) {
                  unaff_r7[10] = piVar19;
                  FUN_0c688864(piVar17,(int)piVar23 << 2);
                  piVar19 = (int *)unaff_r7[10];
                }
                piVar17 = piRam2013d3f4;
                pcVar25 = (char *)0x0;
                piRam2013d3f8 = piVar19;
                *piRam2013d3f4 = 0;
                if (piVar19 == (int *)0x1) {
                  if (piRam2013d3fc != (int *)0x0) {
                    piVar12 = (int *)piRam2013d3fc[1];
LAB_0c8d88aa:
                    piVar23 = piRam2013d3fc;
                    piRam2013d3f4[(uint)piVar12 & (uint)pcVar25] = 0x2013d3fc;
                    piVar17 = (int *)*piVar23;
                    uVar6 = (uint)piVar12 & (uint)pcVar25;
                    if (piVar17 == (int *)0x0) {
                      piVar17 = (int *)0x0;
                    }
                    else {
                      do {
                        uVar20 = piVar17[1] & (uint)pcVar25;
                        piVar12 = piVar17;
                        if (uVar20 != uVar6) {
                          if (piRam2013d3f4[uVar20] == 0) {
                            piRam2013d3f4[uVar20] = (int)piVar23;
                          }
                          else {
                            *piVar23 = *piVar17;
                            *piVar17 = *(int *)piRam2013d3f4[uVar20];
                            *(int **)piRam2013d3f4[uVar20] = piVar17;
                            uVar20 = uVar6;
                            piVar12 = piVar23;
                          }
                        }
                        piVar17 = (int *)*piVar12;
                        uVar6 = uVar20;
                        piVar23 = piVar12;
                      } while (piVar17 != (int *)0x0);
                    }
                  }
                }
                else {
                  piVar17 = (int *)0x4;
                  do {
                    pcVar25 = (char *)((int)piRam2013d3f4 + (int)piVar17);
                    pcVar25[0] = '\0';
                    piVar27 = piRam2013d3fc;
                    piVar23 = piRam2013d3f4;
                    pcVar25[1] = '\0';
                    pcVar25[2] = '\0';
                    pcVar25[3] = '\0';
                    piVar17 = piVar17 + 1;
                  } while ((int)piVar12 * 4 - (int)piVar17 != 0);
                  if (piRam2013d3fc != (int *)0x0) {
                    pcVar25 = (char *)((int)piVar19 + -1);
                    piVar12 = (int *)piRam2013d3fc[1];
                    if (((uint)pcVar25 & (uint)piVar19) == 0) goto LAB_0c8d88aa;
                    if (piVar19 <= piVar12) {
                      piVar12 = (int *)((int)piVar12 -
                                       (int)piVar19 * ((uint)piVar12 / (uint)piVar19));
                    }
                    piRam2013d3f4[(int)piVar12] = 0x2013d3fc;
LAB_0c8d6012:
                    piVar29 = piVar27;
                    piVar7 = piVar12;
                    piVar27 = (int *)*piVar29;
                    piVar17 = piVar23;
                    if (piVar27 != (int *)0x0) {
                      while( true ) {
                        piVar23 = (int *)piVar27[1];
                        if (piVar19 <= piVar23) {
                          piVar23 = (int *)((int)piVar23 -
                                           (int)piVar19 * ((uint)piVar23 / (uint)piVar19));
                        }
                        piVar12 = piVar23;
                        if (piVar23 == piVar7) goto LAB_0c8d6012;
                        if (piRam2013d3f4[(int)piVar23] == 0) break;
                        *piVar29 = *piVar27;
                        *piVar27 = *(int *)piRam2013d3f4[(int)piVar23];
                        piVar17 = (int *)piRam2013d3f4[(int)piVar23];
                        *piVar17 = (int)piVar27;
                        piVar27 = (int *)*piVar29;
                        if (piVar27 == (int *)0x0) goto LAB_0c8d56e2;
                      }
                      piRam2013d3f4[(int)piVar23] = (int)piVar29;
                      goto LAB_0c8d6012;
                    }
                  }
                }
              }
            }
          }
          else {
            piVar12 = (int *)((int)piVar23 + -1);
            if (((uint)piVar12 & (uint)piVar23) != 0) {
              piVar23 = (int *)FUN_0c14b6ec(piVar23);
            }
            if (piVar23 <= piRam2013d3f8) goto LAB_0c8d5f4c;
            cVar30 = (int)(piVar23 + -0x10000000) < 0;
            unaff_r4 = piRam2013d3f8;
            if ((int *)0x3fffffff < piVar23) goto LAB_0c8d8c1a;
            piVar12 = (int *)FUN_0c689664((int)piVar23 << 2);
            bVar31 = piRam2013d3f4 != (int *)0x0;
            piVar17 = piRam2013d3f4;
            piRam2013d3f4 = piVar12;
            if (bVar31) goto LAB_0c8d5626;
LAB_0c8d5634:
            piRam2013d3f8 = piVar23;
            *piRam2013d3f4 = 0;
            if (piVar23 != (int *)0x1) goto LAB_0c8d5644;
            piVar17 = piRam2013d3fc;
            if (piRam2013d3fc != (int *)0x0) {
              pcVar25 = (char *)0x0;
              piVar12 = (int *)piRam2013d3fc[1];
LAB_0c8d6420:
              piVar17 = piRam2013d3fc;
              piRam2013d3f4[(uint)piVar12 & (uint)pcVar25] = 0x2013d3fc;
              uVar6 = (uint)piVar12 & (uint)pcVar25;
              piVar12 = (int *)*piVar17;
              while (piVar23 = piVar12, piVar23 != (int *)0x0) {
                while (uVar20 = piVar23[1] & (uint)pcVar25, uVar20 != uVar6) {
                  if (piRam2013d3f4[uVar20] == 0) {
                    piRam2013d3f4[uVar20] = (int)piVar17;
                    break;
                  }
                  *piVar17 = *piVar23;
                  *piVar23 = *(int *)piRam2013d3f4[uVar20];
                  *(int **)piRam2013d3f4[uVar20] = piVar23;
                  piVar23 = (int *)*piVar17;
                  if (piVar23 == (int *)0x0) goto LAB_0c8d56e2;
                }
                uVar6 = uVar20;
                piVar17 = piVar23;
                piVar12 = (int *)*piVar23;
              }
            }
          }
LAB_0c8d56e2:
          unaff_r4 = piRam2013d3f8;
          piVar27 = piRam2013d3f4;
          if (((uint)((int)piRam2013d3f8 + -1) & (uint)piRam2013d3f8) == 0) {
            piVar24 = (int *)((uint)piVar24 & (uint)((int)piRam2013d3f8 + -1));
LAB_0c8d5a3e:
            piVar23 = (int *)((int)piVar24 << 2);
            goto LAB_0c8d426c;
          }
          if (piVar24 < piRam2013d3f8) goto LAB_0c8d5a3e;
          iVar21 = (int)piVar24 - (int)piRam2013d3f8 * ((uint)piVar24 / (uint)piRam2013d3f8);
          piVar23 = (int *)(iVar21 * 4);
          puVar10 = (undefined4 *)piRam2013d3f4[iVar21];
          if (puVar10 != (undefined4 *)0x0) goto LAB_0c8d4276;
LAB_0c8d570a:
          piVar12 = piVar26;
          *piVar26 = (int)piRam2013d3fc;
          piRam2013d3fc = piVar12;
          pcVar25 = (char *)((int)piVar27 + (int)piVar23);
          pcVar25[0] = -4;
          piVar12 = piRam2013d3f4;
          pcVar25[1] = -0x2d;
          pcVar25[2] = '\x13';
          pcVar25[3] = ' ';
          if (*piVar26 != 0) {
            piVar17 = *(int **)(*piVar26 + 4);
            if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
              piVar17 = (int *)((uint)piVar17 & (uint)((int)unaff_r4 + -1));
            }
            else if (unaff_r4 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)unaff_r4 * ((uint)piVar17 / (uint)unaff_r4));
            }
            piRam2013d3f4[(int)piVar17] = (int)piVar26;
            piVar17 = piVar12;
          }
        }
        uRam2013d400 = uRam2013d400 + 1;
        puVar10 = (undefined4 *)unaff_r7[0xb];
        unaff_r4 = piRam2013d3f8;
      }
      else {
        pcVar25 = (char *)((int)unaff_r4 + -1);
        piVar17 = (int *)((uint)unaff_r4 & (uint)pcVar25);
        if (piVar17 == (int *)0x0) {
          piVar12 = (int *)((uint)piVar24 & (uint)pcVar25);
        }
        else {
          piVar12 = piVar24;
          if (unaff_r4 <= piVar24) {
            piVar12 = (int *)((int)piVar24 - (int)unaff_r4 * ((uint)piVar24 / (uint)unaff_r4));
          }
        }
        piVar23 = (int *)((int)piVar12 << 2);
        if (((int *)piRam2013d3f4[(int)piVar12] == (int *)0x0) ||
           (piVar26 = *(int **)piRam2013d3f4[(int)piVar12], piVar26 == (int *)0x0))
        goto LAB_0c8d41f4;
        if (piVar17 == (int *)0x0) {
          do {
            if (piVar24 == (int *)piVar26[1]) {
              piVar17 = (int *)piVar26[2];
              if (piVar24 == piVar17) {
                puVar10 = (undefined4 *)unaff_r7[0xb];
                unaff_r4 = piRam2013d3f8;
                goto joined_r0x0c8d42c0;
              }
            }
            else {
              piVar17 = (int *)((uint)piVar26[1] & (uint)pcVar25);
              if (piVar12 != piVar17) break;
            }
            piVar26 = (int *)*piVar26;
          } while (piVar26 != (int *)0x0);
          goto LAB_0c8d41f4;
        }
        while( true ) {
          piVar17 = (int *)piVar26[1];
          if (piVar24 != piVar17) {
            if (unaff_r4 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)unaff_r4 * ((uint)piVar17 / (uint)unaff_r4));
            }
            if (piVar12 == piVar17) goto LAB_0c8d41c6;
            goto LAB_0c8d41f4;
          }
          piVar17 = (int *)piVar26[2];
          if (piVar24 == piVar17) break;
LAB_0c8d41c6:
          piVar26 = (int *)*piVar26;
          if (piVar26 == (int *)0x0) goto LAB_0c8d41f4;
        }
        puVar10 = (undefined4 *)unaff_r7[0xb];
        unaff_r4 = piRam2013d3f8;
      }
joined_r0x0c8d42c0:
      piRam2013d3f8 = unaff_r4;
      if (puVar10 == unaff_r10) goto LAB_0c8d3f68;
      puVar22 = puVar22 + 7;
      piVar24 = (int *)puVar22[-7];
      unaff_r7[0xb] = puVar22;
    } while( true );
  }
  do {
    piVar17 = piRam2013d3f4;
    piRam2013d3f4[(int)piVar24] = 0;
    piVar23 = piRam2013d3fc;
    piVar24 = (int *)((int)piVar24 + 1);
  } while (piVar12 != piVar24);
  uRam2013d400 = 0;
  piRam2013d3fc = (int *)0x0;
  if (piVar23 == (int *)0x0) goto LAB_0c8d4174;
  puVar22 = unaff_r7 + 0x2c8;
  do {
    piVar12 = piVar23 + 2;
    piVar23[2] = puVar22[-7];
    piVar23[3] = puVar22[-6];
    piVar23[4] = puVar22[-5];
    unaff_r7[10] = puVar22;
    FUN_0c15daf8(piVar23 + 5,puVar22 + -4);
    piVar17 = (int *)*piVar12;
    *(char *)(piVar23 + 8) = *(char *)(puVar22 + -1);
    piVar26 = (int *)*piVar23;
    piVar23[1] = (int)piVar17;
    unaff_r4 = piRam2013d3f8;
    if (piRam2013d3f8 == (int *)0x0) {
      fVar32 = (float)FPRoundInt((float)(uRam2013d400 + 1) / fRam2013d404,0x20,1,0);
      piVar24 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (piVar24 < (int *)0x2) {
        piVar12 = (int *)FUN_0c689664(8);
        if (piRam2013d3f4 != (int *)0x0) {
          piVar24 = (int *)0x2;
          piVar17 = piRam2013d3f4;
          piRam2013d3f4 = piVar12;
LAB_0c8d6ea6:
          FUN_0c688864(piVar17,(int)piRam2013d3f8 << 2);
          goto LAB_0c8d6eb4;
        }
        piVar24 = (int *)0x2;
        piRam2013d3f4 = piVar12;
        *piVar12 = 0;
        piRam2013d3f8 = (int *)0x2;
LAB_0c8d6ec2:
        iVar21 = 4;
        do {
          pcVar25 = (char *)((int)piRam2013d3f4 + iVar21);
          pcVar25[0] = '\0';
          piVar12 = piRam2013d3fc;
          pcVar25[1] = '\0';
          pcVar25[2] = '\0';
          pcVar25[3] = '\0';
          iVar21 = iVar21 + 4;
        } while (iVar21 != (int)piVar24 * 4);
        piVar19 = piRam2013d3f8;
        if (piRam2013d3fc != (int *)0x0) {
          pcVar25 = (char *)((int)piVar24 + -1);
          piVar17 = (int *)piRam2013d3fc[1];
          if (((uint)pcVar25 & (uint)piVar24) == 0) goto LAB_0c8d7b0c;
          if (piVar24 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar24 * ((uint)piVar17 / (uint)piVar24));
          }
          piRam2013d3f4[(int)piVar17] = 0x2013d3fc;
          piVar27 = (int *)*piVar12;
          piVar19 = piRam2013d3f8;
          if (piVar27 == (int *)0x0) goto LAB_0c8d6aea;
          do {
            piVar19 = (int *)piVar27[1];
            if (piVar24 <= piVar19) {
              piVar19 = (int *)((int)piVar19 - (int)piVar24 * ((uint)piVar19 / (uint)piVar24));
            }
            if (piVar19 == piVar17) {
LAB_0c8d6f48:
              piVar7 = (int *)*piVar27;
              piVar12 = piVar27;
              piVar17 = piVar19;
            }
            else {
              if (piRam2013d3f4[(int)piVar19] == 0) {
                piRam2013d3f4[(int)piVar19] = (int)piVar12;
                goto LAB_0c8d6f48;
              }
              *piVar12 = *piVar27;
              *piVar27 = *(int *)piRam2013d3f4[(int)piVar19];
              *(int **)piRam2013d3f4[(int)piVar19] = piVar27;
              piVar7 = (int *)*piVar12;
            }
            piVar27 = piVar7;
            piVar19 = piRam2013d3f8;
          } while (piVar27 != (int *)0x0);
        }
      }
      else {
        if (piVar24 == (int *)0x0) {
          piVar24 = (int *)0x1;
        }
        piVar12 = (int *)((int)piVar24 + -1);
        if (((uint)piVar12 & (uint)piVar24) != 0) goto LAB_0c8d77ce;
LAB_0c8d6e8c:
        cVar30 = (int)(piVar24 + -0x10000000) < 0;
        if ((int *)0x3fffffff < piVar24) goto LAB_0c8d8c1a;
        piVar12 = (int *)FUN_0c689664((int)piVar24 << 2);
        bVar31 = piRam2013d3f4 != (int *)0x0;
        piVar17 = piRam2013d3f4;
        piRam2013d3f4 = piVar12;
        if (bVar31) goto LAB_0c8d6ea6;
LAB_0c8d6eb4:
        piRam2013d3f8 = piVar24;
        *piRam2013d3f4 = 0;
        if (piVar24 != (int *)0x1) goto LAB_0c8d6ec2;
        piVar19 = piRam2013d3f8;
        if (piRam2013d3fc != (int *)0x0) {
          pcVar25 = (char *)0x0;
          piVar17 = (int *)piRam2013d3fc[1];
LAB_0c8d7b0c:
          piVar12 = piRam2013d3fc;
          piRam2013d3f4[(uint)piVar17 & (uint)pcVar25] = 0x2013d3fc;
          uVar6 = (uint)piVar17 & (uint)pcVar25;
          piVar17 = (int *)*piVar12;
          while (piVar24 = piVar17, piVar19 = piRam2013d3f8, piVar24 != (int *)0x0) {
            uVar20 = piVar24[1] & (uint)pcVar25;
            if (uVar20 != uVar6) {
              if (piRam2013d3f4[uVar20] == 0) {
                piRam2013d3f4[uVar20] = (int)piVar12;
              }
              else {
                *piVar12 = *piVar24;
                *piVar24 = *(int *)piRam2013d3f4[uVar20];
                *(int **)piRam2013d3f4[uVar20] = piVar24;
                piVar24 = piVar12;
                uVar20 = uVar6;
              }
            }
            uVar6 = uVar20;
            piVar12 = piVar24;
            piVar17 = (int *)*piVar24;
          }
        }
      }
LAB_0c8d6aea:
      piVar27 = piRam2013d3f4;
      pcVar25 = (char *)((int)piVar19 + -1);
      uVar6 = (uint)pcVar25 & (uint)piVar19;
      piVar17 = (int *)piVar23[1];
      unaff_r7[0xb] = uVar6;
      unaff_r4 = piVar19;
LAB_0c8d6afa:
      if (uVar6 == 0) {
LAB_0c8d73c6:
        piVar17 = (int *)((uint)piVar17 & (uint)pcVar25);
        unaff_r7[0xb] = 0;
        puVar10 = (undefined4 *)piVar27[(int)piVar17];
        if (puVar10 == (undefined4 *)0x0) goto LAB_0c8d73d6;
LAB_0c8d6b16:
        piVar17 = (int *)*puVar10;
        *piVar23 = (int)piVar17;
        *puVar10 = piVar23;
      }
      else {
        if (unaff_r4 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)unaff_r4 * ((uint)piVar17 / (uint)unaff_r4));
        }
        puVar10 = (undefined4 *)piVar27[(int)piVar17];
        if (puVar10 != (undefined4 *)0x0) goto LAB_0c8d6b16;
LAB_0c8d73d6:
        *piVar23 = (int)piRam2013d3fc;
        piRam2013d3fc = piVar23;
        piRam2013d3f4[(int)piVar17] = 0x2013d3fc;
        piVar12 = piRam2013d3f4;
        if (*piVar23 != 0) {
          piVar17 = *(int **)(*piVar23 + 4);
          if (unaff_r7[0xb] == 0) {
            piVar17 = (int *)((uint)piVar17 & (uint)pcVar25);
          }
          else if (unaff_r4 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)unaff_r4 * ((uint)piVar17 / (uint)unaff_r4));
          }
          piRam2013d3f4[(int)piVar17] = (int)piVar23;
          piVar17 = piVar12;
        }
      }
      uRam2013d400 = uRam2013d400 + 1;
    }
    else {
      pcVar25 = (char *)((int)piRam2013d3f8 + -1);
      uVar6 = (uint)piRam2013d3f8 & (uint)pcVar25;
      unaff_r7[0xb] = uVar6;
      piVar27 = piRam2013d3f4;
      if (uVar6 == 0) {
        piVar24 = (int *)((uint)piVar17 & (uint)pcVar25);
        piVar19 = (int *)piRam2013d3f4[(int)piVar24];
        if (piVar19 != (int *)0x0) goto LAB_0c8d3e86;
FUN_0c8d7484:
        fVar33 = (float)(uRam2013d400 + 1);
        fVar32 = (float)unaff_r4 * fRam2013d404;
        if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
          uVar6 = unaff_r7[0xb];
          goto LAB_0c8d6afa;
        }
LAB_0c8d699c:
        piVar27 = (int *)((int)unaff_r4 * 2);
        if (unaff_r4 < (int *)0x3) {
          fVar32 = (float)FPRoundInt(fVar33 / fRam2013d404,0x20,1,0);
          piVar24 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (piVar24 < (int *)((int)piVar27 + 1)) {
            piVar24 = (int *)((int)piVar27 + 1);
          }
          piVar12 = (int *)((int)piVar24 + -1);
          if (((uint)piVar12 & (uint)piVar24) == 0) goto LAB_0c8d6e8c;
LAB_0c8d77ce:
          piVar24 = (int *)FUN_0c14b6ec(piVar24);
          unaff_r4 = piRam2013d3f8;
LAB_0c8d69d2:
          if (unaff_r4 < piVar24) goto LAB_0c8d6e8c;
          piVar19 = unaff_r4;
          if (piVar24 < unaff_r4) goto LAB_0c8d69dc;
          goto LAB_0c8d6aea;
        }
        fVar32 = (float)FPRoundInt(fVar33 / fRam2013d404,0x20,1,0);
        piVar12 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (unaff_r7[0xb] != 0) {
          piVar27 = (int *)((int)piVar27 + 1);
        }
        piVar24 = piVar27;
        if (piVar27 < piVar12) {
          piVar24 = piVar12;
        }
        if (piVar24 != (int *)0x1) {
          piVar12 = (int *)((int)piVar24 + -1);
          if (((uint)piVar12 & (uint)piVar24) != 0) goto LAB_0c8d77ce;
          goto LAB_0c8d69d2;
        }
        piVar24 = (int *)0x2;
LAB_0c8d69dc:
        fVar32 = (float)FPRoundInt((float)uRam2013d400 / fRam2013d404,0x20,1,0);
        piVar27 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        piVar17 = piVar24;
        if ((unaff_r4 < (int *)0x3) ||
           (piVar12 = (int *)((int)unaff_r4 + -1), ((uint)piVar12 & (uint)unaff_r4) != 0)) {
          piVar27 = (int *)FUN_0c14b6ec();
          if (piVar24 < piVar27) {
LAB_0c8d7a2a:
            piVar17 = piVar27;
            piVar19 = piRam2013d3f8;
            if (piVar27 < unaff_r4) goto LAB_0c8d6a22;
            goto LAB_0c8d6aea;
          }
LAB_0c8d7396:
          piVar27 = piRam2013d3f4;
          if (piVar24 != (int *)0x0) goto LAB_0c8d6a22;
          if (piRam2013d3f4 == (int *)0x0) {
            piVar27 = (int *)0x0;
            piRam2013d3f4 = piVar24;
          }
          else {
            piRam2013d3f4 = piVar24;
            FUN_0c688864(piVar27,(int)piRam2013d3f8 << 2);
            piVar27 = piRam2013d3f4;
          }
          unaff_r4 = (int *)0x0;
          pcVar25 = (char *)0xffffffff;
          piVar17 = (int *)piVar23[1];
          piRam2013d3f8 = (int *)0x0;
          goto LAB_0c8d73c6;
        }
        if (piVar27 < (int *)0x2) {
          if (piVar27 <= piVar24) goto LAB_0c8d7396;
          piVar17 = (int *)0x1;
        }
        else {
          piVar12 = (int *)(0x20 - LZCOUNT((char *)((int)piVar27 + -1)));
          piVar27 = (int *)(1 << ((uint)piVar12 & 0xff));
          if (piVar24 < piVar27) goto LAB_0c8d7a2a;
LAB_0c8d6a22:
          cVar30 = (int)(piVar17 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar17) goto LAB_0c8d8c1a;
        }
        unaff_r7[0xb] = piVar17;
        piVar27 = (int *)FUN_0c689664((int)piVar17 * 4);
        piVar24 = piRam2013d3f8;
        piVar12 = piRam2013d3f4;
        piVar7 = (int *)unaff_r7[0xb];
        bVar31 = piRam2013d3f4 != (int *)0x0;
        piRam2013d3f4 = piVar27;
        if (bVar31) {
          unaff_r7[0xb] = piVar7;
          FUN_0c688864(piVar12,(int)piVar24 << 2);
          piVar7 = (int *)unaff_r7[0xb];
        }
        pcVar25 = (char *)0x0;
        piRam2013d3f8 = piVar7;
        *piRam2013d3f4 = 0;
        if (piVar7 == (int *)0x1) {
          piVar19 = piRam2013d3f8;
          if (piRam2013d3fc != (int *)0x0) {
            piVar12 = (int *)piRam2013d3fc[1];
LAB_0c8d89aa:
            piVar17 = piRam2013d3fc;
            piRam2013d3f4[(uint)piVar12 & (uint)pcVar25] = 0x2013d3fc;
            uVar6 = (uint)piVar12 & (uint)pcVar25;
            piVar12 = (int *)*piVar17;
            while (piVar24 = piVar12, piVar19 = piRam2013d3f8, piVar24 != (int *)0x0) {
              uVar20 = piVar24[1] & (uint)pcVar25;
              if (uVar6 != uVar20) {
                if (piRam2013d3f4[uVar20] == 0) {
                  piRam2013d3f4[uVar20] = (int)piVar17;
                }
                else {
                  *piVar17 = *piVar24;
                  *piVar24 = *(int *)piRam2013d3f4[uVar20];
                  *(int **)piRam2013d3f4[uVar20] = piVar24;
                  uVar20 = uVar6;
                  piVar24 = piVar17;
                }
              }
              uVar6 = uVar20;
              piVar17 = piVar24;
              piVar12 = (int *)*piVar24;
            }
          }
          goto LAB_0c8d6aea;
        }
        iVar21 = 4;
        do {
          pcVar25 = (char *)((int)piRam2013d3f4 + iVar21);
          pcVar25[0] = '\0';
          piVar24 = piRam2013d3fc;
          pcVar25[1] = '\0';
          pcVar25[2] = '\0';
          pcVar25[3] = '\0';
          iVar21 = iVar21 + 4;
        } while ((int)piVar17 * 4 - iVar21 != 0);
        piVar19 = piRam2013d3f8;
        if (piRam2013d3fc == (int *)0x0) goto LAB_0c8d6aea;
        pcVar25 = (char *)((int)piVar7 + -1);
        piVar12 = (int *)piRam2013d3fc[1];
        if (((uint)pcVar25 & (uint)piVar7) == 0) goto LAB_0c8d89aa;
        if (piVar7 <= piVar12) {
          piVar12 = (int *)((int)piVar12 - (int)piVar7 * ((uint)piVar12 / (uint)piVar7));
        }
        piRam2013d3f4[(int)piVar12] = 0x2013d3fc;
LAB_0c8d6a9a:
        do {
          piVar27 = piVar24;
          piVar17 = piVar12;
          piVar24 = (int *)*piVar27;
          while( true ) {
            piVar19 = piRam2013d3f8;
            if (piVar24 == (int *)0x0) goto LAB_0c8d6aea;
            piVar12 = (int *)piVar24[1];
            if (piVar7 <= piVar12) {
              piVar12 = (int *)((int)piVar12 - (int)piVar7 * ((uint)piVar12 / (uint)piVar7));
            }
            if (piVar12 == piVar17) goto LAB_0c8d6a9a;
            if (piRam2013d3f4[(int)piVar12] == 0) break;
            *piVar27 = *piVar24;
            *piVar24 = *(int *)piRam2013d3f4[(int)piVar12];
            *(int **)piRam2013d3f4[(int)piVar12] = piVar24;
            piVar24 = (int *)*piVar27;
          }
          piRam2013d3f4[(int)piVar12] = (int)piVar27;
        } while( true );
      }
      piVar24 = piVar17;
      if (unaff_r4 <= piVar17) {
        piVar24 = (int *)((int)piVar17 - (int)unaff_r4 * ((uint)piVar17 / (uint)unaff_r4));
      }
      piVar19 = (int *)piRam2013d3f4[(int)piVar24];
      if (piVar19 == (int *)0x0) goto FUN_0c8d7484;
LAB_0c8d3e86:
      piVar19 = (int *)*piVar19;
      if (piVar19 == (int *)0x0) goto FUN_0c8d7484;
      if (unaff_r7[0xb] == 0) {
        do {
          while (piVar17 == (int *)piVar19[1]) {
            if (piVar19[2] == *piVar12) goto LAB_0c8d3f12;
            piVar19 = (int *)*piVar19;
            if (piVar19 == (int *)0x0) goto LAB_0c8d6972;
          }
        } while ((piVar24 == (int *)((uint)pcVar25 & (uint)piVar19[1])) &&
                (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0));
LAB_0c8d6972:
        fVar33 = (float)(uRam2013d400 + 1);
        fVar32 = (float)unaff_r4 * fRam2013d404;
        if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))) goto LAB_0c8d699c;
        uVar6 = (uint)unaff_r4 & (uint)pcVar25;
        unaff_r7[0xb] = uVar6;
        goto LAB_0c8d6afa;
      }
      while (piVar7 = (int *)piVar19[1], piVar17 != piVar7) {
        if (piVar7 < unaff_r4) {
          if (piVar24 == piVar7) goto LAB_0c8d3efc;
          goto LAB_0c8d6972;
        }
        if (piVar24 != (int *)((int)piVar7 - (int)unaff_r4 * ((uint)piVar7 / (uint)unaff_r4)))
        goto LAB_0c8d6972;
LAB_0c8d3efc:
        piVar19 = (int *)*piVar19;
        if (piVar19 == (int *)0x0) goto LAB_0c8d6972;
      }
      if (*piVar12 != piVar19[2]) goto LAB_0c8d3efc;
    }
LAB_0c8d3f12:
    if (piVar26 == (int *)0x0) goto LAB_0c8d3f60;
    puVar22 = puVar22 + 7;
    piVar23 = piVar26;
  } while (unaff_r7 + 0x30e != puVar22);
  piVar12 = (int *)*piVar26;
  piVar17 = (int *)(uint)*(byte *)(piVar26 + 5);
  if ((int)piVar17 << 0x1f < 0) goto LAB_0c8d3f48;
  while (FUN_0c688864(piVar26,0x24), piVar26 = piVar12, piVar12 != (int *)0x0) {
    while( true ) {
      piVar12 = (int *)*piVar26;
      piVar17 = (int *)(uint)*(byte *)(piVar26 + 5);
      if (-1 < (int)piVar17 << 0x1f) break;
LAB_0c8d3f48:
      FUN_0c688864(piVar26[7],piVar26[5] & 0xfffffffe);
      FUN_0c688864(piVar26,0x24);
      piVar26 = piVar12;
      if (piVar12 == (int *)0x0) goto LAB_0c8d3f60;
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
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2f5) << 0x1f)) goto LAB_0c8d3f86;
LAB_0c8d844a:
    FUN_0c688864(unaff_r7[0x2f7],unaff_r7[0x2f5] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2ee) << 0x1f)) goto LAB_0c8d3f90;
LAB_0c8d8464:
    FUN_0c688864(unaff_r7[0x2f0],unaff_r7[0x2ee] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e7) << 0x1f)) goto LAB_0c8d3f9a;
LAB_0c8d847e:
    FUN_0c688864(unaff_r7[0x2e9],unaff_r7[0x2e7] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e0) << 0x1f)) goto LAB_0c8d3fa4;
FUN_0c8d8498:
    FUN_0c688864(unaff_r7[0x2e2],unaff_r7[0x2e0] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2d9) << 0x1f)) goto LAB_0c8d3fae;
LAB_0c8d84b2:
    FUN_0c688864(unaff_r7[0x2db],unaff_r7[0x2d9] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2d2) << 0x1f)) goto LAB_0c8d3fb8;
LAB_0c8d84cc:
    FUN_0c688864(unaff_r7[0x2d4],unaff_r7[0x2d2] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2cb) << 0x1f)) goto LAB_0c8d3fc2;
LAB_0c8d84e6:
    FUN_0c688864(unaff_r7[0x2cd],unaff_r7[0x2cb] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x2c4);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2f5) << 0x1f) < 0) goto LAB_0c8d844a;
LAB_0c8d3f86:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2ee) << 0x1f) < 0) goto LAB_0c8d8464;
LAB_0c8d3f90:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e7) << 0x1f) < 0) goto LAB_0c8d847e;
LAB_0c8d3f9a:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e0) << 0x1f) < 0) goto FUN_0c8d8498;
LAB_0c8d3fa4:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2d9) << 0x1f) < 0) goto LAB_0c8d84b2;
LAB_0c8d3fae:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2d2) << 0x1f) < 0) goto LAB_0c8d84cc;
LAB_0c8d3fb8:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2cb) << 0x1f) < 0) goto LAB_0c8d84e6;
LAB_0c8d3fc2:
    bVar1 = *(byte *)(unaff_r7 + 0x2c4);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2c6],unaff_r7[0x2c4] & 0xfffffffe);
  }
  uVar4 = uRam2cdb3964;
  uVar13 = uRam2cdb3960;
  uVar28 = uRam2cdb395c;
  unaff_r7[0x286] = uRam2cdb3958;
  unaff_r7[0x287] = uVar28;
  unaff_r7[0x288] = uVar13;
  unaff_r7[0x289] = uVar4;
  uVar4 = uRam2cdb3974;
  uVar13 = uRam2cdb3970;
  uVar28 = uRam2cdb396c;
  unaff_r7[0x28a] = uRam2cdb3968;
  unaff_r7[0x28b] = uVar28;
  unaff_r7[0x28c] = uVar13;
  unaff_r7[0x28d] = uVar4;
  uVar4 = uRam2cdb3984;
  uVar13 = uRam2cdb3980;
  uVar28 = uRam2cdb397c;
  unaff_r7[0x28e] = uRam2cdb3978;
  unaff_r7[0x28f] = uVar28;
  unaff_r7[0x290] = uVar13;
  unaff_r7[0x291] = uVar4;
  uVar28 = uRam2cdb398c;
  unaff_r4 = (int *)0x2013d3e0;
  unaff_r7[0x292] = uRam2cdb3988;
  unaff_r7[0x293] = uVar28;
  piVar12 = piRam2013d3e4;
  if (piRam2013d3e4 == (int *)0x0) {
LAB_0c8d42c4:
    unaff_r7[10] = unaff_r7 + 0x286;
LAB_0c8d42ca:
    iVar21 = unaff_r7[10] + 8;
    do {
      while( true ) {
        piVar12 = piRam2013d3e4;
        piVar24 = (int *)(uint)*(ushort *)(iVar21 + -8);
        unaff_r7[0xb] = iVar21;
        if (piVar12 != (int *)0x0) break;
        iVar5 = 0;
LAB_0c8d4b9c:
        unaff_r7[10] = piVar12;
        piVar23 = (int *)FUN_0c689664(0x10);
        piVar12 = (int *)unaff_r7[10];
        if (piVar23 + 2 != (int *)0x0) {
          iVar11 = *(int *)(iVar21 + -4);
          piVar23[2] = *(int *)(iVar21 + -8);
          piVar23[3] = iVar11;
        }
        fVar32 = fRam2013d3f0;
        piVar17 = (int *)(uRam2013d3ec + 1);
        fVar34 = (float)piVar17;
        fVar33 = (float)piVar12 * fRam2013d3f0;
        *piVar23 = 0;
        piVar23[1] = (int)piVar24;
        if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
          piVar26 = piRam2013d3e0;
          if (piVar12 == (int *)0x0) {
            piVar26 = (int *)0x1;
            goto LAB_0c8d5746;
          }
LAB_0c8d4bea:
          piVar17 = *(int **)((int)piVar26 + iVar5);
          if (piVar17 == (int *)0x0) goto LAB_0c8d5840;
LAB_0c8d4bf2:
          *piVar23 = *piVar17;
          *piVar17 = (int)piVar23;
        }
        else {
          piVar26 = (int *)((int)piVar12 * 2);
          if (piVar12 < (int *)0x3) {
            piVar26 = (int *)((int)piVar26 + 1);
          }
          else {
            piVar17 = (int *)((int)piVar12 + -1);
            if (((uint)piVar12 & (uint)piVar17) != 0) {
              piVar26 = (int *)((int)piVar26 + 1);
            }
          }
LAB_0c8d5746:
          fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
          piVar27 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (piVar27 < piVar26) {
            piVar27 = piVar26;
          }
          if (piVar27 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d3e4) {
              piVar27 = (int *)0x2;
              goto LAB_0c8d5cd0;
            }
            piVar12 = (int *)FUN_0c689664(8);
            if (piRam2013d3e0 != (int *)0x0) {
              piVar27 = (int *)0x2;
              piVar17 = piRam2013d3e0;
              piRam2013d3e0 = piVar12;
LAB_0c8d578a:
              FUN_0c688864(piVar17,(int)piRam2013d3e4 << 2);
              goto LAB_0c8d5794;
            }
            piVar27 = (int *)0x2;
            piRam2013d3e0 = piVar12;
            *piVar12 = 0;
            piRam2013d3e4 = (int *)0x2;
LAB_0c8d57a0:
            iVar5 = 4;
            do {
              pcVar25 = (char *)((int)piRam2013d3e0 + iVar5);
              pcVar25[0] = '\0';
              piVar12 = piRam2013d3e8;
              pcVar25[1] = '\0';
              pcVar25[2] = '\0';
              pcVar25[3] = '\0';
              iVar5 = iVar5 + 4;
            } while (iVar5 != (int)piVar27 * 4);
            if (piRam2013d3e8 != (int *)0x0) {
              pcVar25 = (char *)((int)piVar27 + -1);
              piVar17 = (int *)piRam2013d3e8[1];
              if (((uint)pcVar25 & (uint)piVar27) == 0) goto LAB_0c8d63be;
              if (piVar27 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar27 * ((uint)piVar17 / (uint)piVar27));
              }
              piRam2013d3e0[(int)piVar17] = 0x2013d3e8;
              piVar26 = (int *)*piVar12;
              if (piVar26 == (int *)0x0) goto LAB_0c8d581e;
              do {
                piVar19 = (int *)piVar26[1];
                if (piVar27 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar27 * ((uint)piVar19 / (uint)piVar27));
                }
                if (piVar19 == piVar17) {
LAB_0c8d5814:
                  piVar7 = (int *)*piVar26;
                  piVar12 = piVar26;
                  piVar17 = piVar19;
                }
                else {
                  if (piRam2013d3e0[(int)piVar19] == 0) {
                    piRam2013d3e0[(int)piVar19] = (int)piVar12;
                    goto LAB_0c8d5814;
                  }
                  *piVar12 = *piVar26;
                  *piVar26 = *(int *)piRam2013d3e0[(int)piVar19];
                  *(int **)piRam2013d3e0[(int)piVar19] = piVar26;
                  piVar7 = (int *)*piVar12;
                }
                piVar26 = piVar7;
              } while (piVar26 != (int *)0x0);
            }
          }
          else {
            if (((uint)((int)piVar27 + -1) & (uint)piVar27) != 0) {
              piVar27 = (int *)FUN_0c14b6ec(piVar27);
            }
            if (piRam2013d3e4 < piVar27) {
              cVar30 = (int)(piVar27 + -0x10000000) < 0;
              piVar12 = piRam2013d3e4;
              if ((int *)0x3fffffff < piVar27) goto LAB_0c8d8c1a;
              piVar12 = (int *)FUN_0c689664((int)piVar27 << 2);
              bVar31 = piRam2013d3e0 != (int *)0x0;
              piVar17 = piRam2013d3e0;
              piRam2013d3e0 = piVar12;
              if (bVar31) goto LAB_0c8d578a;
LAB_0c8d5794:
              piRam2013d3e4 = piVar27;
              *piRam2013d3e0 = 0;
              if (piVar27 != (int *)0x1) goto LAB_0c8d57a0;
              if (piRam2013d3e8 != (int *)0x0) {
                pcVar25 = (char *)0x0;
                piVar17 = (int *)piRam2013d3e8[1];
LAB_0c8d63be:
                piVar12 = piRam2013d3e8;
                piRam2013d3e0[(uint)pcVar25 & (uint)piVar17] = 0x2013d3e8;
                uVar6 = (uint)pcVar25 & (uint)piVar17;
                piVar17 = (int *)*piVar12;
                while (piVar26 = piVar17, piVar26 != (int *)0x0) {
                  uVar20 = piVar26[1] & (uint)pcVar25;
                  if (uVar6 != uVar20) {
                    if (piRam2013d3e0[uVar20] == 0) {
                      piRam2013d3e0[uVar20] = (int)piVar12;
                    }
                    else {
                      *piVar12 = *piVar26;
                      *piVar26 = *(int *)piRam2013d3e0[uVar20];
                      *(int **)piRam2013d3e0[uVar20] = piVar26;
                      piVar26 = piVar12;
                      uVar20 = uVar6;
                    }
                  }
                  uVar6 = uVar20;
                  piVar12 = piVar26;
                  piVar17 = (int *)*piVar26;
                }
              }
              goto LAB_0c8d581e;
            }
LAB_0c8d5cd0:
            piVar17 = piVar27;
            if (piVar17 < piRam2013d3e4) {
              fVar32 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
              piVar26 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
              if ((piRam2013d3e4 < (int *)0x3) ||
                 (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) != 0)) {
                unaff_r7[10] = piRam2013d3e4;
                piVar26 = (int *)FUN_0c14b6ec();
                piVar12 = (int *)unaff_r7[10];
                if (piVar17 < piVar26) {
LAB_0c8d5de6:
                  piVar17 = piVar26;
                  if (piVar12 <= piVar26) goto LAB_0c8d581e;
                }
                else {
LAB_0c8d6704:
                  piVar26 = piRam2013d3e0;
                  if (piVar17 == (int *)0x0) {
                    if (piRam2013d3e0 == (int *)0x0) {
                      piVar26 = (int *)0x0;
                      piRam2013d3e0 = piVar17;
                    }
                    else {
                      piRam2013d3e0 = piVar17;
                      FUN_0c688864(piVar26,(int)piRam2013d3e4 << 2);
                      piVar26 = piRam2013d3e0;
                    }
                    piVar12 = (int *)0x0;
                    iVar5 = (int)piVar24 << 2;
                    piRam2013d3e4 = (int *)0x0;
                    goto LAB_0c8d4bea;
                  }
                }
LAB_0c8d5d16:
                cVar30 = (int)(piVar17 + -0x10000000) < 0;
                if ((int *)0x3fffffff < piVar17) goto LAB_0c8d8c1a;
              }
              else {
                piVar12 = piRam2013d3e4;
                if ((int *)0x1 < piVar26) {
                  piVar26 = (int *)(1 << (0x20U - LZCOUNT((char *)((int)piVar26 + -1)) & 0xff));
                  if (piVar17 < piVar26) goto LAB_0c8d5de6;
                  goto LAB_0c8d5d16;
                }
                if (piVar26 < piVar17 || (int)piVar26 - (int)piVar17 == 0) goto LAB_0c8d6704;
                piVar17 = (int *)0x1;
              }
              unaff_r7[10] = piVar17;
              piVar27 = (int *)FUN_0c689664((int)piVar17 * 4);
              piVar26 = piRam2013d3e4;
              piVar12 = piRam2013d3e0;
              piVar19 = (int *)unaff_r7[10];
              bVar31 = piRam2013d3e0 != (int *)0x0;
              piRam2013d3e0 = piVar27;
              if (bVar31) {
                unaff_r7[10] = piVar19;
                FUN_0c688864(piVar12,(int)piVar26 << 2);
                piVar19 = (int *)unaff_r7[10];
              }
              piRam2013d3e4 = piVar19;
              *piRam2013d3e0 = 0;
              piVar12 = piRam2013d3e8;
              if (piVar19 == (int *)0x1) {
                unaff_r7[10] = piRam2013d3e8;
                if (piVar12 != (int *)0x0) {
                  pcVar25 = (char *)0x0;
                  piVar12 = (int *)piVar12[1];
LAB_0c8d87c0:
                  piRam2013d3e0[(uint)pcVar25 & (uint)piVar12] = 0x2013d3e8;
                  piVar17 = *(int **)unaff_r7[10];
                  if (piVar17 != (int *)0x0) {
                    uVar6 = (uint)pcVar25 & (uint)piVar12;
                    piVar12 = (int *)unaff_r7[10];
                    do {
                      uVar20 = (uint)pcVar25 & piVar17[1];
                      piVar26 = piVar17;
                      if (uVar20 != uVar6) {
                        if (piRam2013d3e0[uVar20] == 0) {
                          piRam2013d3e0[uVar20] = (int)piVar12;
                        }
                        else {
                          *piVar12 = *piVar17;
                          *piVar17 = *(int *)piRam2013d3e0[uVar20];
                          *(int **)piRam2013d3e0[uVar20] = piVar17;
                          uVar20 = uVar6;
                          piVar26 = piVar12;
                        }
                      }
                      piVar17 = (int *)*piVar26;
                      uVar6 = uVar20;
                      piVar12 = piVar26;
                    } while (piVar17 != (int *)0x0);
                  }
                }
              }
              else {
                iVar5 = 4;
                do {
                  pcVar25 = (char *)((int)piRam2013d3e0 + iVar5);
                  pcVar25[0] = '\0';
                  piVar12 = piRam2013d3e8;
                  pcVar25[1] = '\0';
                  pcVar25[2] = '\0';
                  pcVar25[3] = '\0';
                  iVar5 = iVar5 + 4;
                } while ((int)piVar17 * 4 - iVar5 != 0);
                unaff_r7[10] = piRam2013d3e8;
                if (piVar12 != (int *)0x0) {
                  pcVar25 = (char *)((int)piVar19 + -1);
                  piVar12 = (int *)piVar12[1];
                  if (((uint)pcVar25 & (uint)piVar19) == 0) goto LAB_0c8d87c0;
                  if (piVar19 <= piVar12) {
                    piVar12 = (int *)((int)piVar12 - (int)piVar19 * ((uint)piVar12 / (uint)piVar19))
                    ;
                  }
                  piRam2013d3e0[(int)piVar12] = 0x2013d3e8;
                  piVar17 = (int *)unaff_r7[10];
                  while (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0) {
                    while( true ) {
                      piVar26 = (int *)piVar17[1];
                      if (piVar19 <= piVar26) {
                        piVar26 = (int *)((int)piVar26 -
                                         (int)piVar19 * ((uint)piVar26 / (uint)piVar19));
                      }
                      if (piVar26 == piVar12) goto LAB_0c8d8648;
                      if (piRam2013d3e0[(int)piVar26] == 0) break;
                      piVar27 = (int *)unaff_r7[10];
                      *piVar27 = *piVar17;
                      *piVar17 = *(int *)piRam2013d3e0[(int)piVar26];
                      *(int **)piRam2013d3e0[(int)piVar26] = piVar17;
                      piVar17 = (int *)*piVar27;
                      if (piVar17 == (int *)0x0) goto LAB_0c8d581e;
                    }
                    piRam2013d3e0[(int)piVar26] = unaff_r7[10];
LAB_0c8d8648:
                    unaff_r7[10] = piVar17;
                    piVar12 = piVar26;
                  }
                }
              }
            }
          }
LAB_0c8d581e:
          piVar26 = piRam2013d3e0;
          piVar12 = piRam2013d3e4;
          if (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) == 0) {
            piVar24 = (int *)((uint)piVar24 & (uint)((int)piRam2013d3e4 + -1));
LAB_0c8d5a48:
            iVar5 = (int)piVar24 << 2;
            goto LAB_0c8d4bea;
          }
          if (piVar24 < piRam2013d3e4) goto LAB_0c8d5a48;
          iVar11 = (int)piVar24 - (int)piRam2013d3e4 * ((uint)piVar24 / (uint)piRam2013d3e4);
          iVar5 = iVar11 * 4;
          piVar17 = (int *)piRam2013d3e0[iVar11];
          if (piVar17 != (int *)0x0) goto LAB_0c8d4bf2;
LAB_0c8d5840:
          piVar17 = piVar23;
          *piVar23 = (int)piRam2013d3e8;
          piRam2013d3e8 = piVar17;
          pcVar25 = (char *)((int)piVar26 + iVar5);
          pcVar25[0] = -0x18;
          pcVar25[1] = -0x2d;
          pcVar25[2] = '\x13';
          pcVar25[3] = ' ';
          if (*piVar23 != 0) {
            piVar17 = *(int **)(*piVar23 + 4);
            if (((uint)piVar12 & (uint)((int)piVar12 + -1)) == 0) {
              piVar17 = (int *)((uint)piVar17 & (uint)((int)piVar12 + -1));
            }
            else if (piVar12 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar12 * ((uint)piVar17 / (uint)piVar12));
            }
            piRam2013d3e0[(int)piVar17] = (int)piVar23;
          }
        }
        uRam2013d3ec = uRam2013d3ec + 1;
        iVar21 = iVar21 + 8;
        if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x294) goto LAB_0c8d4348;
      }
      pcVar25 = (char *)((int)piVar12 + -1);
      if (((uint)piVar12 & (uint)pcVar25) == 0) {
        piVar17 = (int *)((uint)piVar24 & (uint)pcVar25);
      }
      else {
        piVar17 = piVar24;
        if (piVar12 <= piVar24) {
          piVar17 = (int *)((int)piVar24 - (int)piVar12 * ((uint)piVar24 / (uint)piVar12));
        }
      }
      iVar5 = (int)piVar17 << 2;
      if (((undefined4 *)piRam2013d3e0[(int)piVar17] == (undefined4 *)0x0) ||
         (piVar23 = *(int **)piRam2013d3e0[(int)piVar17], piVar23 == (int *)0x0)) goto LAB_0c8d4b9c;
      if (((uint)piVar12 & (uint)pcVar25) != 0) {
        do {
          piVar26 = (int *)piVar23[1];
          if (piVar24 == piVar26) {
            if ((int *)(uint)*(ushort *)(piVar23 + 2) == piVar24) goto LAB_0c8d433a;
          }
          else {
            if (piVar12 <= piVar26) {
              piVar26 = (int *)((int)piVar26 - (int)piVar12 * ((uint)piVar26 / (uint)piVar12));
            }
            if (piVar17 != piVar26) break;
          }
          piVar23 = (int *)*piVar23;
        } while (piVar23 != (int *)0x0);
        goto LAB_0c8d4b9c;
      }
      while( true ) {
        if (piVar24 != (int *)piVar23[1]) {
          if (piVar17 == (int *)((uint)pcVar25 & (uint)piVar23[1])) {
            piVar23 = (int *)*piVar23;
            goto joined_r0x0c8d4b86;
          }
          goto LAB_0c8d4b9c;
        }
        if ((int *)(uint)*(ushort *)(piVar23 + 2) == piVar24) break;
        piVar23 = (int *)*piVar23;
joined_r0x0c8d4b86:
        if (piVar23 == (int *)0x0) goto LAB_0c8d4b9c;
      }
LAB_0c8d433a:
      iVar21 = iVar21 + 8;
    } while ((undefined4 *)unaff_r7[0xb] != unaff_r7 + 0x294);
LAB_0c8d4348:
    unaff_r7[6] = unaff_r7 + 0x294;
  }
  else {
    piVar17 = (int *)0x0;
    do {
      piRam2013d3e0[(int)piVar17] = 0;
      piVar23 = piRam2013d3e8;
      piVar17 = (int *)((int)piVar17 + 1);
    } while (piVar12 != piVar17);
    uRam2013d3ec = 0;
    piRam2013d3e8 = (int *)0x0;
    if (piVar23 == (int *)0x0) goto LAB_0c8d42c4;
    puVar22 = unaff_r7 + 0x288;
    do {
      uVar2 = *(ushort *)(puVar22 + -2);
      iVar21 = puVar22[-1];
      *(ushort *)(piVar23 + 2) = uVar2;
      piVar23[3] = iVar21;
      piVar17 = (int *)(uint)uVar2;
      piVar26 = (int *)*piVar23;
      piVar23[1] = (int)piVar17;
      piVar24 = piRam2013d3e4;
      unaff_r7[10] = puVar22;
      if (piVar24 == (int *)0x0) {
        fVar32 = (float)FPRoundInt((float)(uRam2013d3ec + 1) / fRam2013d3f0,0x20,1,0);
        piVar27 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (piVar27 < (int *)0x2) {
          piVar12 = (int *)FUN_0c689664(8);
          if (piRam2013d3e0 != (int *)0x0) {
            piVar27 = (int *)0x2;
            piVar17 = piRam2013d3e0;
            piRam2013d3e0 = piVar12;
LAB_0c8d6db2:
            FUN_0c688864(piVar17,(int)piRam2013d3e4 << 2);
            goto LAB_0c8d6dbc;
          }
          piRam2013d3e0 = piVar12;
          *piVar12 = 0;
          piVar27 = (int *)0x2;
          piRam2013d3e4 = (int *)0x2;
LAB_0c8d6dcc:
          iVar21 = 4;
          do {
            pcVar25 = (char *)((int)piRam2013d3e0 + iVar21);
            pcVar25[0] = '\0';
            piVar12 = piRam2013d3e8;
            pcVar25[1] = '\0';
            pcVar25[2] = '\0';
            pcVar25[3] = '\0';
            iVar21 = iVar21 + 4;
          } while (iVar21 != (int)piVar27 * 4);
          piVar19 = piRam2013d3e4;
          if (piRam2013d3e8 != (int *)0x0) {
            pcVar25 = (char *)((int)piVar27 + -1);
            piVar17 = (int *)piRam2013d3e8[1];
            if (((uint)pcVar25 & (uint)piVar27) == 0) goto LAB_0c8d7b74;
            if (piVar27 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar27 * ((uint)piVar17 / (uint)piVar27));
            }
            piRam2013d3e0[(int)piVar17] = 0x2013d3e8;
            piVar24 = (int *)*piVar12;
            while (piVar7 = piVar24, piVar19 = piRam2013d3e4, piVar7 != (int *)0x0) {
              while( true ) {
                piVar19 = (int *)piVar7[1];
                if (piVar27 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar27 * ((uint)piVar19 / (uint)piVar27));
                }
                if (piVar19 == piVar17) goto LAB_0c8d6e4c;
                if (piRam2013d3e0[(int)piVar19] == 0) break;
                *piVar12 = *piVar7;
                *piVar7 = *(int *)piRam2013d3e0[(int)piVar19];
                *(int **)piRam2013d3e0[(int)piVar19] = piVar7;
                piVar7 = (int *)*piVar12;
                piVar19 = piRam2013d3e4;
                if (piVar7 == (int *)0x0) goto LAB_0c8d6908;
              }
              piRam2013d3e0[(int)piVar19] = (int)piVar12;
LAB_0c8d6e4c:
              piVar17 = piVar19;
              piVar12 = piVar7;
              piVar24 = (int *)*piVar7;
            }
          }
        }
        else {
          if (piVar27 == (int *)0x0) {
            piVar27 = (int *)0x1;
          }
          piVar12 = (int *)((int)piVar27 + -1);
          if (((uint)piVar12 & (uint)piVar27) != 0) goto LAB_0c8d779e;
LAB_0c8d6d9a:
          cVar30 = (int)(piVar27 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar27) goto LAB_0c8d8c1a;
          piVar12 = (int *)FUN_0c689664((int)piVar27 << 2);
          bVar31 = piRam2013d3e0 != (int *)0x0;
          piVar17 = piRam2013d3e0;
          piRam2013d3e0 = piVar12;
          if (bVar31) goto LAB_0c8d6db2;
LAB_0c8d6dbc:
          piRam2013d3e4 = piVar27;
          *piRam2013d3e0 = 0;
          if (piVar27 != (int *)0x1) goto LAB_0c8d6dcc;
          piVar19 = piRam2013d3e4;
          if (piRam2013d3e8 != (int *)0x0) {
            pcVar25 = (char *)0x0;
            piVar17 = (int *)piRam2013d3e8[1];
LAB_0c8d7b74:
            piVar12 = piRam2013d3e8;
            piRam2013d3e0[(uint)piVar17 & (uint)pcVar25] = _FUN_0c8d7ba4;
            uVar6 = (uint)piVar17 & (uint)pcVar25;
            piVar17 = (int *)*piVar12;
            while (piVar24 = piVar17, piVar19 = piRam2013d3e4, piVar24 != (int *)0x0) {
              while (uVar20 = piVar24[1] & (uint)pcVar25, uVar6 != uVar20) {
                if (piRam2013d3e0[uVar20] == 0) {
                  piRam2013d3e0[uVar20] = (int)piVar12;
                  break;
                }
                *piVar12 = *piVar24;
                *piVar24 = *(int *)piRam2013d3e0[uVar20];
                *(int **)piRam2013d3e0[uVar20] = piVar24;
                piVar24 = (int *)*piVar12;
                piVar19 = piRam2013d3e4;
                if (piVar24 == (int *)0x0) goto LAB_0c8d6908;
              }
              uVar6 = uVar20;
              piVar12 = piVar24;
              piVar17 = (int *)*piVar24;
            }
          }
        }
LAB_0c8d6908:
        piVar12 = piRam2013d3e0;
        pcVar25 = (char *)((int)piVar19 + -1);
        uVar6 = (uint)pcVar25 & (uint)piVar19;
        piVar17 = (int *)piVar23[1];
        unaff_r7[0xb] = uVar6;
        piVar24 = piVar19;
LAB_0c8d6918:
        if (uVar6 == 0) {
LAB_0c8d722c:
          piVar17 = (int *)((uint)piVar17 & (uint)pcVar25);
          unaff_r7[0xb] = 0;
          piVar12 = (int *)piVar12[(int)piVar17];
          if (piVar12 == (int *)0x0) goto LAB_0c8d723e;
LAB_0c8d6934:
          *piVar23 = *piVar12;
          *piVar12 = (int)piVar23;
        }
        else {
          if (piVar24 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar24 * ((uint)piVar17 / (uint)piVar24));
          }
          piVar12 = (int *)piVar12[(int)piVar17];
          if (piVar12 != (int *)0x0) goto LAB_0c8d6934;
LAB_0c8d723e:
          *piVar23 = (int)piRam2013d3e8;
          piRam2013d3e8 = piVar23;
          piRam2013d3e0[(int)piVar17] = 0x2013d3e8;
          if (*piVar23 != 0) {
            piVar12 = *(int **)(*piVar23 + 4);
            if (unaff_r7[0xb] == 0) {
              piVar12 = (int *)((uint)piVar12 & (uint)pcVar25);
            }
            else if (piVar24 <= piVar12) {
              piVar12 = (int *)((int)piVar12 - (int)piVar24 * ((uint)piVar12 / (uint)piVar24));
            }
            piRam2013d3e0[(int)piVar12] = (int)piVar23;
          }
        }
        uRam2013d3ec = uRam2013d3ec + 1;
      }
      else {
        pcVar25 = (char *)((int)piVar24 + -1);
        unaff_r7[0xb] = (uint)piVar24 & (uint)pcVar25;
        piVar12 = piRam2013d3e0;
        if (((uint)piVar24 & (uint)pcVar25) == 0) {
          piVar27 = (int *)((uint)piVar17 & (uint)pcVar25);
          piVar19 = (int *)piRam2013d3e0[(int)piVar27];
          if (piVar19 != (int *)0x0) goto LAB_0c8d405a;
LAB_0c8d76b2:
          fVar33 = (float)(uRam2013d3ec + 1);
          if (-1 < (int)((uint)((float)piVar24 * fRam2013d3f0 < fVar33) << 0x1f)) {
            uVar6 = unaff_r7[0xb];
            goto LAB_0c8d6918;
          }
LAB_0c8d67ca:
          piVar19 = (int *)((int)piVar24 * 2);
          if (piVar24 < (int *)0x3) {
            fVar32 = (float)FPRoundInt(fVar33 / fRam2013d3f0,0x20,1,0);
            piVar27 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            if (piVar27 < (int *)((int)piVar19 + 1)) {
              piVar27 = (int *)((int)piVar19 + 1);
            }
            piVar12 = (int *)((int)piVar27 + -1);
            if (((uint)piVar12 & (uint)piVar27) == 0) goto LAB_0c8d6d9a;
LAB_0c8d779e:
            piVar27 = (int *)FUN_0c14b6ec(piVar27);
            piVar24 = piRam2013d3e4;
LAB_0c8d6808:
            if (piVar24 < piVar27) goto LAB_0c8d6d9a;
            piVar19 = piVar24;
            piVar17 = piVar27;
            if (piVar27 < piVar24) goto LAB_0c8d6810;
            goto LAB_0c8d6908;
          }
          fVar32 = (float)FPRoundInt(fVar33 / fRam2013d3f0,0x20,1,0);
          piVar12 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (unaff_r7[0xb] != 0) {
            piVar19 = (int *)((int)piVar19 + 1);
          }
          piVar27 = piVar19;
          if (piVar19 < piVar12) {
            piVar27 = piVar12;
          }
          if (piVar27 != (int *)0x1) {
            piVar12 = (int *)((int)piVar27 + -1);
            if (((uint)piVar12 & (uint)piVar27) != 0) goto LAB_0c8d779e;
            goto LAB_0c8d6808;
          }
          piVar17 = (int *)0x2;
LAB_0c8d6810:
          fVar32 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
          piVar27 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if ((piVar24 < (int *)0x3) ||
             (piVar12 = (int *)((int)piVar24 + -1), ((uint)piVar12 & (uint)piVar24) != 0)) {
            piVar27 = (int *)FUN_0c14b6ec();
            if (piVar17 < piVar27) {
LAB_0c8d7a14:
              piVar17 = piVar27;
              piVar19 = piRam2013d3e4;
              if (piVar27 < piVar24) goto LAB_0c8d6856;
              goto LAB_0c8d6908;
            }
LAB_0c8d7200:
            piVar27 = piRam2013d3e0;
            if (piVar17 != (int *)0x0) goto LAB_0c8d6856;
            if (piRam2013d3e0 == (int *)0x0) {
              piVar12 = (int *)0x0;
              piRam2013d3e0 = piVar17;
            }
            else {
              piRam2013d3e0 = piVar17;
              FUN_0c688864(piVar27,(int)piRam2013d3e4 << 2);
              piVar12 = piRam2013d3e0;
            }
            piVar24 = (int *)0x0;
            pcVar25 = (char *)0xffffffff;
            piVar17 = (int *)piVar23[1];
            piRam2013d3e4 = (int *)0x0;
            goto LAB_0c8d722c;
          }
          if (piVar27 < (int *)0x2) {
            if (piVar27 <= piVar17) goto LAB_0c8d7200;
            piVar17 = (int *)0x1;
          }
          else {
            piVar12 = (int *)(0x20 - LZCOUNT((char *)((int)piVar27 + -1)));
            piVar27 = (int *)(1 << ((uint)piVar12 & 0xff));
            if (piVar17 < piVar27) goto LAB_0c8d7a14;
LAB_0c8d6856:
            cVar30 = (int)(piVar17 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar17) goto LAB_0c8d8c1a;
          }
          unaff_r7[0xb] = piVar17;
          piVar27 = (int *)FUN_0c689664((int)piVar17 * 4);
          piVar24 = piRam2013d3e4;
          piVar12 = piRam2013d3e0;
          piVar7 = (int *)unaff_r7[0xb];
          bVar31 = piRam2013d3e0 != (int *)0x0;
          piRam2013d3e0 = piVar27;
          if (bVar31) {
            unaff_r7[0xb] = piVar7;
            FUN_0c688864(piVar12,(int)piVar24 << 2);
            piVar7 = (int *)unaff_r7[0xb];
          }
          pcVar25 = (char *)0x0;
          piRam2013d3e4 = piVar7;
          *piRam2013d3e0 = 0;
          if (piVar7 == (int *)0x1) {
            piVar19 = piRam2013d3e4;
            if (piRam2013d3e8 != (int *)0x0) {
              piVar12 = (int *)piRam2013d3e8[1];
LAB_0c8d8a18:
              piVar17 = piRam2013d3e8;
              piRam2013d3e0[(uint)piVar12 & (uint)pcVar25] = 0x2013d3e8;
              uVar6 = (uint)piVar12 & (uint)pcVar25;
              piVar12 = (int *)*piVar17;
              while (piVar24 = piVar12, piVar19 = piRam2013d3e4, piVar24 != (int *)0x0) {
                uVar20 = piVar24[1] & (uint)pcVar25;
                if (uVar6 != uVar20) {
                  if (piRam2013d3e0[uVar20] == 0) {
                    piRam2013d3e0[uVar20] = (int)piVar17;
                  }
                  else {
                    *piVar17 = *piVar24;
                    *piVar24 = *(int *)piRam2013d3e0[uVar20];
                    *(int **)piRam2013d3e0[uVar20] = piVar24;
                    piVar24 = piVar17;
                    uVar20 = uVar6;
                  }
                }
                uVar6 = uVar20;
                piVar17 = piVar24;
                piVar12 = (int *)*piVar24;
              }
            }
            goto LAB_0c8d6908;
          }
          iVar21 = 4;
          do {
            pcVar25 = (char *)((int)piRam2013d3e0 + iVar21);
            pcVar25[0] = '\0';
            piVar24 = piRam2013d3e8;
            pcVar25[1] = '\0';
            pcVar25[2] = '\0';
            pcVar25[3] = '\0';
            iVar21 = iVar21 + 4;
          } while ((int)piVar17 * 4 - iVar21 != 0);
          piVar19 = piRam2013d3e4;
          if (piRam2013d3e8 == (int *)0x0) goto LAB_0c8d6908;
          pcVar25 = (char *)((int)piVar7 + -1);
          piVar12 = (int *)piRam2013d3e8[1];
          if (((uint)pcVar25 & (uint)piVar7) == 0) goto LAB_0c8d8a18;
          if (piVar7 <= piVar12) {
            piVar12 = (int *)((int)piVar12 - (int)piVar7 * ((uint)piVar12 / (uint)piVar7));
          }
          piRam2013d3e0[(int)piVar12] = 0x2013d3e8;
LAB_0c8d68c0:
          do {
            piVar27 = piVar12;
            piVar17 = piVar24;
            piVar24 = (int *)*piVar17;
            while( true ) {
              piVar19 = piRam2013d3e4;
              if (piVar24 == (int *)0x0) goto LAB_0c8d6908;
              piVar12 = (int *)piVar24[1];
              if (piVar7 <= piVar12) {
                piVar12 = (int *)((int)piVar12 - (int)piVar7 * ((uint)piVar12 / (uint)piVar7));
              }
              if (piVar12 == piVar27) goto LAB_0c8d68c0;
              if (piRam2013d3e0[(int)piVar12] == 0) break;
              *piVar17 = *piVar24;
              *piVar24 = *(int *)piRam2013d3e0[(int)piVar12];
              *(int **)piRam2013d3e0[(int)piVar12] = piVar24;
              piVar24 = (int *)*piVar17;
            }
            piRam2013d3e0[(int)piVar12] = (int)piVar17;
          } while( true );
        }
        piVar27 = piVar17;
        if (piVar24 <= piVar17) {
          piVar27 = (int *)((int)piVar17 - (int)piVar24 * ((uint)piVar17 / (uint)piVar24));
        }
        piVar19 = (int *)piRam2013d3e0[(int)piVar27];
        if (piVar19 == (int *)0x0) goto LAB_0c8d76b2;
LAB_0c8d405a:
        piVar19 = (int *)*piVar19;
        if (piVar19 == (int *)0x0) goto LAB_0c8d76b2;
        if (unaff_r7[0xb] == 0) {
          do {
            while (piVar17 == (int *)piVar19[1]) {
              if ((short)piVar19[2] == (short)piVar23[2]) goto LAB_0c8d4098;
              piVar19 = (int *)*piVar19;
              if (piVar19 == (int *)0x0) goto LAB_0c8d67a2;
            }
          } while ((piVar27 == (int *)((uint)pcVar25 & (uint)piVar19[1])) &&
                  (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0));
LAB_0c8d67a2:
          fVar33 = (float)(uRam2013d3ec + 1);
          fVar32 = (float)piVar24 * fRam2013d3f0;
          if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32)))
          goto LAB_0c8d67ca;
          uVar6 = (uint)piVar24 & (uint)pcVar25;
          unaff_r7[0xb] = uVar6;
          goto LAB_0c8d6918;
        }
        while (piVar7 = (int *)piVar19[1], piVar17 != piVar7) {
          if (piVar7 < piVar24) {
            if (piVar27 == piVar7) goto LAB_0c8d4080;
            goto LAB_0c8d67a2;
          }
          if (piVar27 != (int *)((int)piVar7 - (int)piVar24 * ((uint)piVar7 / (uint)piVar24)))
          goto LAB_0c8d67a2;
LAB_0c8d4080:
          piVar19 = (int *)*piVar19;
          if (piVar19 == (int *)0x0) goto LAB_0c8d67a2;
        }
        if ((short)piVar23[2] != (short)piVar19[2]) goto LAB_0c8d4080;
      }
LAB_0c8d4098:
      if (piVar26 == (int *)0x0) goto LAB_0c8d40b4;
      puVar22 = puVar22 + 2;
      piVar23 = piVar26;
    } while (puVar22 != unaff_r7 + 0x296);
    do {
      piVar12 = (int *)*piVar26;
      FUN_0c688864(piVar26,0x10);
      piVar26 = piVar12;
    } while (piVar12 != (int *)0x0);
LAB_0c8d40b4:
    unaff_r7[6] = unaff_r7 + 0x294;
    if ((undefined4 *)unaff_r7[10] != unaff_r7 + 0x294) goto LAB_0c8d42ca;
  }
  uVar28 = uRam2cc99928;
  uVar3 = uRam2cbdf0f4;
  unaff_r7[0xac] = 8;
  *(undefined2 *)((int)unaff_r7 + 0x2c1) = uVar3;
  piVar17 = (int *)0x0;
  unaff_r7[0xaf] = 0xc;
  uVar18 = uRam2cb98324;
  unaff_r7[0xb2] = 10;
  *(undefined1 *)((int)unaff_r7 + 0x2cd) = uVar18;
  *(undefined1 *)((int)unaff_r7 + 0x2b5) = 0;
  unaff_r7[0x2ab] = &UNK_0c98455d;
  *(undefined4 *)((int)unaff_r7 + 0x2b1) = uVar28;
  unaff_r7[0x2b0] = &UNK_0c988289;
  unaff_r7[0xb] = unaff_r7 + 0xb5;
  *(undefined1 *)(unaff_r7 + 0x2ac) = 2;
  unaff_r7[0x2a8] = unaff_r7[0xac];
  unaff_r7[0x2a9] = unaff_r7[0xad];
  unaff_r7[0x2aa] = unaff_r7[0xae];
  uVar28 = uRam2cbdf0f0;
  *(undefined1 *)((int)unaff_r7 + 0x2c3) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2bd) = uVar28;
  *(undefined1 *)(unaff_r7 + 0x2b1) = 2;
  unaff_r7[0x2ad] = unaff_r7[0xaf];
  unaff_r7[0x2ae] = unaff_r7[0xb0];
  unaff_r7[0x2af] = unaff_r7[0xb1];
  uVar28 = uRam2cb98320;
  *(undefined1 *)((int)unaff_r7 + 0x2ce) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2c9) = uVar28;
  unaff_r7[0x2b2] = unaff_r7[0xb2];
  unaff_r7[0x2b3] = unaff_r7[0xb3];
  unaff_r7[0x2b4] = unaff_r7[0xb4];
  puVar22 = (undefined4 *)unaff_r7[0xb];
  *puVar22 = 0xc;
  unaff_r7[0xb8] = 0xe;
  *(undefined1 *)((int)puVar22 + 7) = 0;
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
  uVar28 = puVar22[1];
  uVar13 = puVar22[2];
  unaff_r7[0x2b7] = *puVar22;
  unaff_r7[0x2b8] = uVar28;
  unaff_r7[0x2b9] = uVar13;
  *(undefined4 *)((int)unaff_r7 + 0x2e1) = uRam2cca6210;
  *(undefined1 *)(unaff_r7 + 0x2b6) = 2;
  unaff_r7[700] = unaff_r7[0xb8];
  unaff_r7[0x2bd] = unaff_r7[0xb9];
  unaff_r7[0x2be] = unaff_r7[0xba];
  piVar12 = piRam2013d3d0;
  unaff_r7[0x2bf] = &UNK_0c9882ad;
  *(undefined1 *)(unaff_r7 + 0x2c0) = 2;
  if (piVar12 == (int *)0x0) {
LAB_0c8d4c1c:
    unaff_r7[10] = unaff_r7 + 0x2a8;
LAB_0c8d4c22:
    unaff_r7[0xb] = unaff_r7[10] + 1;
    pbVar15 = (byte *)unaff_r7[0xb];
    if (-1 < (int)((uint)pbVar15[-1] << 0x1f)) goto LAB_0c8d4dc4;
LAB_0c8d4c38:
    piVar12 = *(int **)(pbVar15 + 3);
    pbVar15 = *(byte **)(pbVar15 + 7);
    piVar17 = piVar12;
    if (piVar12 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
    pbVar8 = pbVar15 + ((uint)(piVar12 + -1) & 0xfffffffc) + 4;
    pbVar16 = pbVar15;
    piVar23 = piVar12;
    do {
      pbVar9 = pbVar16 + 4;
      piVar23 = (int *)((int)piVar23 * 0x5bd1e995 ^
                       (*(int *)pbVar16 * 0x5bd1e995 ^ (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18)
                       * 0x5bd1e995);
      pbVar16 = pbVar9;
    } while (pbVar9 != pbVar8);
    piVar17 = (int *)((uint)piVar12 & 3);
    if (piVar17 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
    if (piVar17 == (int *)0x3) {
      piVar23 = (int *)((uint)piVar23 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8);
    }
    else if (piVar17 != (int *)0x1) goto LAB_0c8d4c8c;
    do {
      piVar17 = (int *)(uint)*pbVar8;
      piVar23 = (int *)(((uint)piVar23 ^ (uint)piVar17) * 0x5bd1e995);
LAB_0c8d4c8c:
      piVar24 = piRam2013d3d0;
      uVar6 = ((uint)piVar23 ^ (uint)piVar23 >> 0xd) * 0x5bd1e995;
      piVar23 = (int *)(uVar6 ^ uVar6 >> 0xf);
      if (piRam2013d3d0 != (int *)0x0) {
        pcVar25 = (char *)((int)piRam2013d3d0 + -1);
        uVar6 = (uint)piRam2013d3d0 & (uint)pcVar25;
        unaff_r7[4] = pcVar25;
        unaff_r7[7] = uVar6;
        if (uVar6 == 0) {
          piVar26 = (int *)((uint)piVar23 & (uint)pcVar25);
        }
        else {
          piVar26 = piVar23;
          if (piVar24 <= piVar23) {
            piVar26 = (int *)((int)piVar23 - (int)piVar24 * ((uint)piVar23 / (uint)piVar24));
          }
        }
        piVar17 = (int *)((int)piVar26 << 2);
        piVar27 = (int *)piRam2013d3cc[(int)piVar26];
        unaff_r7[8] = piVar17;
        if ((piVar27 == (int *)0x0) || (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0))
        goto LAB_0c8d4d1a;
        unaff_r7[9] = piVar12;
        unaff_r7[5] = pbVar15;
        do {
          piVar12 = (int *)piVar27[1];
          if (piVar23 != piVar12) {
            piVar17 = (int *)unaff_r7[7];
            if (piVar17 != (int *)0x0) {
              while (piVar12 < piVar24) {
                if (piVar12 != piVar26) goto LAB_0c8d4d1a;
LAB_0c8d4ce6:
                piVar27 = (int *)*piVar27;
                if (piVar27 == (int *)0x0) goto LAB_0c8d4d1a;
                piVar12 = (int *)piVar27[1];
                if (piVar23 == piVar12) goto LAB_0c8d4cf0;
              }
              piVar17 = (int *)((uint)piVar12 / (uint)piVar24);
              if (piVar26 == (int *)((int)piVar12 - (int)piVar24 * (int)piVar17)) goto LAB_0c8d4ce6;
              goto LAB_0c8d4d1a;
            }
            piVar17 = (int *)unaff_r7[4];
            do {
              if ((piVar26 != (int *)((uint)piVar12 & (uint)piVar17)) ||
                 (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0)) goto LAB_0c8d4d1a;
              piVar12 = (int *)piVar27[1];
            } while (piVar23 != piVar12);
          }
LAB_0c8d4cf0:
          bVar1 = *(byte *)(piVar27 + 2);
          if (-1 < (int)((uint)bVar1 << 0x1f)) {
            piVar17 = (int *)unaff_r7[9];
            if (piVar17 != (int *)(uint)(bVar1 >> 1)) goto LAB_0c8d4d14;
            if (piVar17 != (int *)0x0) {
              piVar17 = (int *)(unaff_r7[5] + -1);
              piVar12 = piVar27 + 2;
              do {
                piVar12 = (int *)((int)piVar12 + 1);
                piVar17 = (int *)((int)piVar17 + 1);
                if (*(char *)piVar12 != *(char *)piVar17) goto LAB_0c8d4d14;
              } while ((char *)((int)(piVar27 + 2) + ((uint)(bVar1 >> 1) - (int)piVar12)) !=
                       (char *)0x0);
            }
            goto LAB_0c8d4da2;
          }
          piVar17 = (int *)unaff_r7[9];
          if (((int *)piVar27[3] == piVar17) &&
             (iVar21 = FUN_0c130b48(piVar27[4],unaff_r7[5]), iVar21 == 0)) goto LAB_0c8d4da2;
LAB_0c8d4d14:
          piVar27 = (int *)*piVar27;
          if (piVar27 == (int *)0x0) goto LAB_0c8d4d1a;
        } while( true );
      }
      unaff_r7[8] = 0;
LAB_0c8d4d1a:
      unaff_r4 = (int *)FUN_0c689664(0x1c);
      if (unaff_r4 + 2 != (int *)0x0) {
        piVar12 = (int *)unaff_r7[0xb];
        if ((int)((uint)*(byte *)((int)piVar12 + -1) << 0x1f) < 0) {
          piVar17 = *(int **)((int)piVar12 + 3);
          uVar28 = *(undefined4 *)((int)piVar12 + 7);
          if (piVar17 < (int *)0xb) {
            *(char *)(unaff_r4 + 2) = (char)((int)piVar17 << 1);
            pcVar25 = (char *)((int)unaff_r4 + 9);
          }
          else {
            cVar30 = (int)((int)piVar17 + 0x11) < 0;
            unaff_r7[5] = uVar28;
            if ((int *)0xffffffef < piVar17) goto LAB_0c8d8c1a;
            unaff_r7[7] = piVar17;
            unaff_r7[9] = (uint)(piVar17 + 4) & 0xfffffff0;
            pcVar25 = (char *)FUN_0c689664((uint)(piVar17 + 4) & 0xfffffff0);
            uVar6 = unaff_r7[9];
            piVar17 = (int *)unaff_r7[7];
            unaff_r4[4] = (int)pcVar25;
            uVar28 = unaff_r7[5];
            unaff_r4[2] = uVar6 | 1;
            unaff_r4[3] = (int)piVar17;
          }
          piVar17 = (int *)((int)piVar17 + 1);
          func_0x0ca00680(pcVar25,uVar28);
        }
        else {
          iVar21 = *(int *)((int)piVar12 + 3);
          piVar17 = *(int **)((int)piVar12 + 7);
          unaff_r4[2] = *(int *)((int)piVar12 + -1);
          unaff_r4[3] = iVar21;
          unaff_r4[4] = (int)piVar17;
        }
        iVar21 = *(int *)(unaff_r7[0xb] + 0xf);
        unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
        unaff_r4[6] = iVar21;
      }
      fVar32 = fRam2013d3dc;
      fVar34 = (float)(uRam2013d3d8 + 1);
      fVar33 = (float)piVar24 * fRam2013d3dc;
      unaff_r4[1] = (int)piVar23;
      *unaff_r4 = 0;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
        piVar12 = piRam2013d3cc;
        if (piVar24 == (int *)0x0) {
          piVar12 = (int *)0x1;
          goto LAB_0c8d5328;
        }
LAB_0c8d4d88:
        piVar17 = *(int **)((int)piVar12 + unaff_r7[8]);
        if (piVar17 == (int *)0x0) goto LAB_0c8d5446;
LAB_0c8d4d92:
        *unaff_r4 = *piVar17;
        *piVar17 = (int)unaff_r4;
      }
      else {
        piVar12 = (int *)((int)piVar24 * 2);
        if (piVar24 < (int *)0x3) {
          piVar12 = (int *)((int)piVar12 + 1);
        }
        else if (((uint)((int)piVar24 + -1) & (uint)piVar24) != 0) {
          piVar12 = (int *)((int)piVar12 + 1);
        }
LAB_0c8d5328:
        fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
        piVar26 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (piVar26 < piVar12) {
          piVar26 = piVar12;
        }
        if (piVar26 == (int *)0x1) {
          if ((int *)0x1 < piRam2013d3d0) {
            piVar12 = (int *)0x1;
            piVar26 = (int *)0x2;
            goto LAB_0c8d5b9a;
          }
          piVar12 = (int *)FUN_0c689664(8);
          if (piRam2013d3cc != (int *)0x0) {
            piVar26 = (int *)0x2;
            piVar17 = piRam2013d3cc;
            piRam2013d3cc = piVar12;
LAB_0c8d5372:
            FUN_0c688864(piVar17,(int)piRam2013d3d0 << 2);
            goto LAB_0c8d5380;
          }
          piVar26 = (int *)0x2;
          piRam2013d3cc = piVar12;
          *piVar12 = 0;
          piRam2013d3d0 = (int *)0x2;
LAB_0c8d538e:
          iVar21 = 4;
          do {
            pcVar25 = (char *)((int)piRam2013d3cc + iVar21);
            pcVar25[0] = '\0';
            piVar12 = piRam2013d3d4;
            pcVar25[1] = '\0';
            pcVar25[2] = '\0';
            pcVar25[3] = '\0';
            iVar21 = iVar21 + 4;
          } while ((int)piVar26 * 4 - iVar21 != 0);
          if (piRam2013d3d4 != (int *)0x0) {
            pcVar25 = (char *)((int)piVar26 + -1);
            piVar17 = (int *)piRam2013d3d4[1];
            if (((uint)pcVar25 & (uint)piVar26) == 0) goto LAB_0c8d62b4;
            if (piVar26 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar26 * ((uint)piVar17 / (uint)piVar26));
            }
            piRam2013d3cc[(int)piVar17] = 0x2013d3d4;
            piVar24 = (int *)*piVar12;
            if (piVar24 == (int *)0x0) goto LAB_0c8d541e;
            do {
              piVar27 = (int *)piVar24[1];
              if (piVar26 <= piVar27) {
                piVar27 = (int *)((int)piVar27 - (int)piVar26 * ((uint)piVar27 / (uint)piVar26));
              }
              if (piVar27 == piVar17) {
LAB_0c8d5412:
                piVar19 = (int *)*piVar24;
                piVar17 = piVar27;
                piVar12 = piVar24;
              }
              else {
                if (piRam2013d3cc[(int)piVar27] == 0) {
                  piRam2013d3cc[(int)piVar27] = (int)piVar12;
                  goto LAB_0c8d5412;
                }
                *piVar12 = *piVar24;
                *piVar24 = *(int *)piRam2013d3cc[(int)piVar27];
                *(int **)piRam2013d3cc[(int)piVar27] = piVar24;
                piVar19 = (int *)*piVar12;
              }
              piVar24 = piVar19;
            } while (piVar24 != (int *)0x0);
          }
        }
        else {
          piVar12 = (int *)((int)piVar26 + -1);
          if (((uint)piVar12 & (uint)piVar26) != 0) {
            piVar26 = (int *)FUN_0c14b6ec(piVar26);
          }
          if (piRam2013d3d0 < piVar26) {
            cVar30 = (int)(piVar26 + -0x10000000) < 0;
            piVar24 = piRam2013d3d0;
            if ((int *)0x3fffffff < piVar26) goto LAB_0c8d8c1a;
            piVar12 = (int *)FUN_0c689664((int)piVar26 << 2);
            bVar31 = piRam2013d3cc != (int *)0x0;
            piVar17 = piRam2013d3cc;
            piRam2013d3cc = piVar12;
            if (bVar31) goto LAB_0c8d5372;
LAB_0c8d5380:
            pcVar25 = (char *)0x0;
            piRam2013d3d0 = piVar26;
            *piRam2013d3cc = 0;
            if (piVar26 != (int *)0x1) goto LAB_0c8d538e;
            if (piRam2013d3d4 != (int *)0x0) {
              piVar17 = (int *)piRam2013d3d4[1];
LAB_0c8d62b4:
              piVar12 = piRam2013d3d4;
              piRam2013d3cc[(uint)piVar17 & (uint)pcVar25] = 0x2013d3d4;
              uVar6 = (uint)piVar17 & (uint)pcVar25;
              piVar17 = (int *)*piVar12;
              while (piVar24 = piVar17, piVar24 != (int *)0x0) {
                uVar20 = piVar24[1] & (uint)pcVar25;
                if (uVar20 != uVar6) {
                  if (piRam2013d3cc[uVar20] == 0) {
                    piRam2013d3cc[uVar20] = (int)piVar12;
                  }
                  else {
                    *piVar12 = *piVar24;
                    *piVar24 = *(int *)piRam2013d3cc[uVar20];
                    *(int **)piRam2013d3cc[uVar20] = piVar24;
                    piVar24 = piVar12;
                    uVar20 = uVar6;
                  }
                }
                uVar6 = uVar20;
                piVar12 = piVar24;
                piVar17 = (int *)*piVar24;
              }
            }
            goto LAB_0c8d541e;
          }
LAB_0c8d5b9a:
          piVar17 = piVar26;
          piVar24 = piRam2013d3d0;
          if (piVar17 < piRam2013d3d0) {
            fVar32 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar26 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            if ((piRam2013d3d0 < (int *)0x3) ||
               (piVar12 = (int *)((int)piRam2013d3d0 + -1),
               ((uint)piVar12 & (uint)piRam2013d3d0) != 0)) {
              piVar26 = (int *)FUN_0c14b6ec();
              if (piVar17 < piVar26) {
LAB_0c8d5cbe:
                piVar17 = piVar26;
                if (piVar24 <= piVar26) goto LAB_0c8d541e;
              }
              else {
LAB_0c8d66a2:
                piVar26 = piRam2013d3cc;
                if (piVar17 == (int *)0x0) {
                  if (piRam2013d3cc == (int *)0x0) {
                    piVar12 = (int *)0x0;
                    piRam2013d3cc = piVar17;
                  }
                  else {
                    piRam2013d3cc = piVar17;
                    FUN_0c688864(piVar26,(int)piRam2013d3d0 << 2);
                    piVar12 = piRam2013d3cc;
                  }
                  piVar24 = (int *)0x0;
                  piRam2013d3d0 = piVar17;
                  unaff_r7[8] = (int)piVar23 << 2;
                  goto LAB_0c8d4d88;
                }
              }
LAB_0c8d5be0:
              cVar30 = (int)(piVar17 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar17) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar26) {
                piVar12 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
                piVar26 = (int *)(1 << ((uint)piVar12 & 0xff));
                if (piVar17 < piVar26) goto LAB_0c8d5cbe;
                goto LAB_0c8d5be0;
              }
              if (piVar26 < piVar17 || (int)piVar26 - (int)piVar17 == 0) goto LAB_0c8d66a2;
              piVar17 = (int *)0x1;
            }
            unaff_r7[9] = piVar17;
            piVar26 = (int *)FUN_0c689664((int)piVar17 * 4);
            piVar24 = piRam2013d3d0;
            piVar12 = piRam2013d3cc;
            piVar27 = (int *)unaff_r7[9];
            bVar31 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar26;
            if (bVar31) {
              unaff_r7[9] = piVar27;
              FUN_0c688864(piVar12,(int)piVar24 << 2);
              piVar27 = (int *)unaff_r7[9];
            }
            piRam2013d3d0 = piVar27;
            *piRam2013d3cc = 0;
            if (piVar27 == (int *)0x1) {
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar25 = (char *)0x0;
                piVar12 = (int *)piRam2013d3d4[1];
FUN_0c8d882c:
                piVar17 = piRam2013d3d4;
                piRam2013d3cc[(uint)pcVar25 & (uint)piVar12] = 0x2013d3d4;
                uVar6 = (uint)pcVar25 & (uint)piVar12;
                piVar12 = (int *)*piVar17;
                while (piVar24 = piVar12, piVar24 != (int *)0x0) {
                  uVar20 = (uint)pcVar25 & piVar24[1];
                  if (uVar6 != uVar20) {
                    if (piRam2013d3cc[uVar20] == 0) {
                      piRam2013d3cc[uVar20] = (int)piVar17;
                    }
                    else {
                      *piVar17 = *piVar24;
                      *piVar24 = *(int *)piRam2013d3cc[uVar20];
                      *(int **)piRam2013d3cc[uVar20] = piVar24;
                      piVar24 = piVar17;
                      uVar20 = uVar6;
                    }
                  }
                  uVar6 = uVar20;
                  piVar17 = piVar24;
                  piVar12 = (int *)*piVar24;
                }
              }
            }
            else {
              iVar21 = 4;
              do {
                pcVar25 = (char *)((int)piRam2013d3cc + iVar21);
                pcVar25[0] = '\0';
                piVar24 = piRam2013d3d4;
                pcVar25[1] = '\0';
                pcVar25[2] = '\0';
                pcVar25[3] = '\0';
                iVar21 = iVar21 + 4;
              } while ((int)piVar17 * 4 - iVar21 != 0);
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar25 = (char *)((int)piVar27 + -1);
                piVar12 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar25 & (uint)piVar27) == 0) goto FUN_0c8d882c;
                if (piVar27 <= piVar12) {
                  piVar12 = (int *)((int)piVar12 - (int)piVar27 * ((uint)piVar12 / (uint)piVar27));
                }
                piRam2013d3cc[(int)piVar12] = 0x2013d3d4;
                piVar17 = (int *)*piVar24;
                while (piVar26 = piVar17, piVar26 != (int *)0x0) {
                  piVar19 = (int *)piVar26[1];
                  if (piVar27 <= piVar19) {
                    piVar19 = (int *)((int)piVar19 - (int)piVar27 * ((uint)piVar19 / (uint)piVar27))
                    ;
                  }
                  if (piVar19 != piVar12) {
                    if (piRam2013d3cc[(int)piVar19] == 0) {
                      piRam2013d3cc[(int)piVar19] = (int)piVar24;
                    }
                    else {
                      *piVar24 = *piVar26;
                      *piVar26 = *(int *)piRam2013d3cc[(int)piVar19];
                      *(int **)piRam2013d3cc[(int)piVar19] = piVar26;
                      piVar26 = piVar24;
                      piVar19 = piVar12;
                    }
                  }
                  piVar12 = piVar19;
                  piVar24 = piVar26;
                  piVar17 = (int *)*piVar26;
                }
              }
            }
          }
        }
LAB_0c8d541e:
        piVar24 = piRam2013d3d0;
        piVar12 = piRam2013d3cc;
        if (((uint)((int)piRam2013d3d0 + -1) & (uint)piRam2013d3d0) == 0) {
          piVar23 = (int *)((uint)piVar23 & (uint)((int)piRam2013d3d0 + -1));
LAB_0c8d59f0:
          unaff_r7[8] = (int)piVar23 << 2;
          goto LAB_0c8d4d88;
        }
        if (piVar23 < piRam2013d3d0) goto LAB_0c8d59f0;
        unaff_r7[8] = ((int)piVar23 - (int)piRam2013d3d0 * ((uint)piVar23 / (uint)piRam2013d3d0)) *
                      4;
        piVar17 = *(int **)((int)piVar12 + unaff_r7[8]);
        if (piVar17 != (int *)0x0) goto LAB_0c8d4d92;
LAB_0c8d5446:
        *unaff_r4 = (int)piRam2013d3d4;
        pcVar25 = (char *)((int)piVar12 + unaff_r7[8]);
        piRam2013d3d4 = unaff_r4;
        pcVar25[0] = -0x2c;
        pcVar25[1] = -0x2d;
        pcVar25[2] = '\x13';
        pcVar25[3] = ' ';
        if (*unaff_r4 != 0) {
          piVar12 = *(int **)(*unaff_r4 + 4);
          if (((uint)piVar24 & (uint)((int)piVar24 + -1)) == 0) {
            piVar12 = (int *)((uint)piVar12 & (uint)((int)piVar24 + -1));
          }
          else if (piVar24 <= piVar12) {
            piVar12 = (int *)((int)piVar12 - (int)piVar24 * ((uint)piVar12 / (uint)piVar24));
          }
          piRam2013d3cc[(int)piVar12] = (int)unaff_r4;
        }
      }
      uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4da2:
      iVar21 = unaff_r7[10];
      unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
      unaff_r7[10] = (undefined4 *)(iVar21 + 0x14);
      if ((undefined4 *)(iVar21 + 0x14) == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
      pbVar15 = (byte *)unaff_r7[0xb];
      if ((int)((uint)pbVar15[-1] << 0x1f) < 0) goto LAB_0c8d4c38;
LAB_0c8d4dc4:
      piVar12 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
      piVar17 = piVar12;
      if ((int *)0x3 < piVar12) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
      pbVar8 = pbVar15;
      piVar23 = piVar17;
      piVar12 = piVar17;
      if (piVar17 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
      piVar23 = (int *)((uint)piVar23 ^ (uint)pbVar8[1] << 8);
    } while( true );
  }
  do {
    piRam2013d3cc[(int)piVar17] = 0;
    piVar24 = piRam2013d3d4;
    piVar17 = (int *)((int)piVar17 + 1);
  } while (piVar12 != piVar17);
  uRam2013d3d8 = 0;
  piRam2013d3d4 = (int *)0x0;
  if (piVar24 == (int *)0x0) goto LAB_0c8d4c1c;
  unaff_r7[10] = unaff_r7 + 0x2a8;
  unaff_r7[9] = piVar24;
  do {
    puVar22 = (undefined4 *)unaff_r7[9];
    iVar21 = unaff_r7[10];
    pbVar15 = (byte *)(puVar22 + 2);
    FUN_0c15daf8(pbVar15,iVar21);
    uVar28 = *puVar22;
    puVar22[5] = *(undefined4 *)(iVar21 + 0xc);
    uVar18 = *(undefined1 *)(iVar21 + 0x10);
    unaff_r7[0xb] = puVar22;
    *(undefined1 *)(puVar22 + 6) = uVar18;
    bVar1 = *pbVar15;
    unaff_r7[9] = uVar28;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      piVar12 = (int *)puVar22[3];
      pbVar8 = (byte *)puVar22[4];
    }
    else {
      piVar12 = (int *)(uint)(bVar1 >> 1);
      pbVar8 = (byte *)((int)puVar22 + 9);
    }
    piVar24 = piVar12;
    if ((int *)0x3 < piVar12) {
      pbVar16 = pbVar8;
      piVar17 = piVar12;
      do {
        pbVar9 = pbVar16 + 4;
        piVar17 = (int *)((int)piVar17 * 0x5bd1e995 ^
                         (*(int *)pbVar16 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar16 = pbVar9;
      } while (pbVar9 != pbVar8 + ((uint)(piVar12 + -1) & 0xfffffffc) + 4);
      piVar24 = (int *)((uint)piVar12 & 3);
      pbVar8 = pbVar8 + ((uint)(piVar12 + -1) & 0xfffffffc) + 4;
      piVar12 = piVar17;
    }
    if (piVar24 == (int *)0x2) {
LAB_0c8d7134:
      piVar12 = (int *)((uint)piVar12 ^ (uint)pbVar8[1] << 8);
LAB_0c8d4510:
      piVar12 = (int *)(((uint)piVar12 ^ (uint)*pbVar8) * 0x5bd1e995);
    }
    else {
      if (piVar24 == (int *)0x3) {
        piVar12 = (int *)((uint)piVar12 ^ (uint)pbVar8[2] << 0x10);
        goto LAB_0c8d7134;
      }
      if (piVar24 == (int *)0x1) goto LAB_0c8d4510;
    }
    uVar6 = ((uint)piVar12 ^ (uint)piVar12 >> 0xd) * 0x5bd1e995;
    piVar12 = (int *)unaff_r7[0xb];
    piVar23 = (int *)(uVar6 ^ uVar6 >> 0xf);
    piVar12[1] = (int)piVar23;
    piVar26 = piRam2013d3d0;
    if (piRam2013d3d0 != (int *)0x0) {
      piVar17 = (int *)((int)piRam2013d3d0 + -1);
      uVar6 = (uint)piRam2013d3d0 & (uint)piVar17;
      unaff_r7[5] = piVar17;
      piVar12 = piRam2013d3cc;
      if (uVar6 != 0) {
        if (piVar23 < piVar26) {
          unaff_r7[8] = piVar23;
          piVar12 = piVar23;
          goto LAB_0c8d4544;
        }
        iVar21 = (int)piVar23 - (int)piVar26 * ((uint)piVar23 / (uint)piVar26);
        unaff_r7[8] = iVar21;
        puVar10 = (undefined4 *)piVar12[iVar21];
        if (puVar10 != (undefined4 *)0x0) goto LAB_0c8d4552;
LAB_0c8d752c:
        fVar33 = (float)(uRam2013d3d8 + 1);
        if (-1 < (int)((uint)((float)piVar26 * fRam2013d3dc < fVar33) << 0x1f))
        goto joined_r0x0c8d45f8;
LAB_0c8d7556:
        unaff_r4 = (int *)((int)piVar26 * 2);
        if (piVar26 < (int *)0x3) {
          fVar32 = (float)FPRoundInt(fVar33 / fRam2013d3dc,0x20,1,0);
          piVar12 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (piVar12 < (int *)((int)unaff_r4 + 1)) {
            piVar12 = (int *)((int)unaff_r4 + 1);
          }
          piVar17 = (int *)((int)piVar12 + -1);
          unaff_r4 = piVar12;
          if (((uint)piVar17 & (uint)piVar12) == 0) goto LAB_0c8d6c3c;
LAB_0c8d776a:
          unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
          piVar26 = piRam2013d3d0;
LAB_0c8d758c:
          if (piVar26 < unaff_r4) goto LAB_0c8d6c3c;
          if (unaff_r4 < piVar26) goto LAB_0c8d7596;
          goto LAB_0c8d6cf6;
        }
        fVar32 = (float)FPRoundInt(fVar33 / fRam2013d3dc,0x20,1,0);
        piVar12 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (uVar6 != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar12) {
          unaff_r4 = piVar12;
        }
        if (unaff_r4 != (int *)0x1) {
          piVar17 = (int *)((int)unaff_r4 + -1);
          if (((uint)piVar17 & (uint)unaff_r4) != 0) goto LAB_0c8d776a;
          goto LAB_0c8d758c;
        }
        unaff_r4 = (int *)0x2;
LAB_0c8d7596:
        fVar32 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
        piVar23 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        piVar24 = unaff_r4;
        if ((piVar26 < (int *)0x3) ||
           (piVar17 = (int *)((int)piVar26 + -1), ((uint)piVar17 & (uint)piVar26) != 0)) {
          piVar23 = (int *)FUN_0c14b6ec();
          if (unaff_r4 < piVar23) {
LAB_0c8d792e:
            bVar31 = piVar23 < piVar26;
            piVar24 = piVar23;
            piVar26 = piRam2013d3d0;
            if (bVar31) goto LAB_0c8d75dc;
            goto LAB_0c8d6cf6;
          }
LAB_0c8d7dfa:
          piVar23 = piRam2013d3cc;
          if (unaff_r4 != (int *)0x0) goto LAB_0c8d75dc;
          if (piRam2013d3cc == (int *)0x0) {
            piVar12 = (int *)0x0;
            piRam2013d3cc = unaff_r4;
          }
          else {
            piRam2013d3cc = unaff_r4;
            FUN_0c688864(piVar23,(int)piRam2013d3d0 << 2);
            piVar12 = piRam2013d3cc;
          }
          piVar17 = (int *)0xffffffff;
          piVar26 = (int *)0x0;
          piVar23 = *(int **)(unaff_r7[0xb] + 4);
          piRam2013d3d0 = unaff_r4;
          goto LAB_0c8d6d12;
        }
        if (piVar23 < (int *)0x2) {
          if (piVar23 < unaff_r4 || (int)piVar23 - (int)unaff_r4 == 0) goto LAB_0c8d7dfa;
          piVar24 = (int *)0x1;
        }
        else {
          piVar17 = (int *)(0x20 - LZCOUNT((char *)((int)piVar23 + -1)));
          piVar23 = (int *)(1 << ((uint)piVar17 & 0xff));
          if (unaff_r4 < piVar23) goto LAB_0c8d792e;
LAB_0c8d75dc:
          cVar30 = (int)(piVar24 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar24) goto LAB_0c8d8c1a;
        }
        piVar17 = (int *)FUN_0c689664((int)piVar24 * 4);
        piVar12 = piRam2013d3cc;
        bVar31 = piRam2013d3cc != (int *)0x0;
        piRam2013d3cc = piVar17;
        if (bVar31) {
          FUN_0c688864(piVar12,(int)piRam2013d3d0 << 2);
        }
        pcVar25 = (char *)0x0;
        piRam2013d3d0 = piVar24;
        *piRam2013d3cc = 0;
        if (piVar24 == (int *)0x1) {
          piVar26 = piRam2013d3d0;
          if (piRam2013d3d4 != (int *)0x0) {
            piVar12 = (int *)piRam2013d3d4[1];
LAB_0c8d8a7c:
            piVar17 = piRam2013d3d4;
            piRam2013d3cc[(uint)piVar12 & (uint)pcVar25] = 0x2013d3d4;
            uVar6 = (uint)piVar12 & (uint)pcVar25;
            piVar12 = (int *)*piVar17;
            while (piVar24 = piVar12, piVar26 = piRam2013d3d0, piVar24 != (int *)0x0) {
              uVar20 = piVar24[1] & (uint)pcVar25;
              if (uVar6 != uVar20) {
                if (piRam2013d3cc[uVar20] == 0) {
                  piRam2013d3cc[uVar20] = (int)piVar17;
                }
                else {
                  *piVar17 = *piVar24;
                  *piVar24 = *(int *)piRam2013d3cc[uVar20];
                  *(int **)piRam2013d3cc[uVar20] = piVar24;
                  piVar24 = piVar17;
                  uVar20 = uVar6;
                }
              }
              uVar6 = uVar20;
              piVar17 = piVar24;
              piVar12 = (int *)*piVar24;
            }
          }
          goto LAB_0c8d6cf6;
        }
        iVar21 = 4;
        do {
          pcVar25 = (char *)((int)piRam2013d3cc + iVar21);
          pcVar25[0] = '\0';
          piVar17 = piRam2013d3d4;
          pcVar25[1] = '\0';
          pcVar25[2] = '\0';
          pcVar25[3] = '\0';
          iVar21 = iVar21 + 4;
        } while ((int)piVar24 * 4 - iVar21 != 0);
        piVar26 = piRam2013d3d0;
        if (piRam2013d3d4 == (int *)0x0) goto LAB_0c8d6cf6;
        pcVar25 = (char *)((int)piVar24 + -1);
        piVar12 = (int *)piRam2013d3d4[1];
        if (((uint)pcVar25 & (uint)piVar24) == 0) goto LAB_0c8d8a7c;
        if (piVar24 <= piVar12) {
          piVar12 = (int *)((int)piVar12 - (int)piVar24 * ((uint)piVar12 / (uint)piVar24));
        }
        piRam2013d3cc[(int)piVar12] = 0x2013d3d4;
LAB_0c8d764a:
        do {
          piVar27 = piVar12;
          piVar23 = piVar17;
          piVar17 = (int *)*piVar23;
          while( true ) {
            piVar26 = piRam2013d3d0;
            if (piVar17 == (int *)0x0) goto LAB_0c8d6cf6;
            piVar12 = (int *)piVar17[1];
            if (piVar24 <= piVar12) {
              piVar12 = (int *)((int)piVar12 - (int)piVar24 * ((uint)piVar12 / (uint)piVar24));
            }
            if (piVar12 == piVar27) goto LAB_0c8d764a;
            if (piRam2013d3cc[(int)piVar12] == 0) break;
            *piVar23 = *piVar17;
            *piVar17 = *(int *)piRam2013d3cc[(int)piVar12];
            *(int **)piRam2013d3cc[(int)piVar12] = piVar17;
            piVar17 = (int *)*piVar23;
          }
          piRam2013d3cc[(int)piVar12] = (int)piVar23;
        } while( true );
      }
      unaff_r7[8] = (int *)((uint)piVar17 & (uint)piVar23);
      piVar12 = (int *)((uint)piVar17 & (uint)piVar23);
LAB_0c8d4544:
      puVar10 = (undefined4 *)piRam2013d3cc[(int)piVar12];
      piVar12 = piRam2013d3cc;
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c8d752c;
LAB_0c8d4552:
      piVar24 = (int *)*puVar10;
      if (piVar24 == (int *)0x0) goto LAB_0c8d752c;
      unaff_r7[7] = uVar6;
      do {
        piVar12 = (int *)piVar24[1];
        if (piVar23 != piVar12) {
          if (unaff_r7[7] == 0) {
            while ((unaff_r7[8] == ((uint)piVar12 & unaff_r7[5]) &&
                   (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0))) {
              piVar12 = (int *)piVar24[1];
              if (piVar23 == piVar12) goto LAB_0c8d4588;
            }
          }
          else {
            while( true ) {
              if (piVar26 <= piVar12) {
                piVar12 = (int *)((int)piVar12 - (int)piVar26 * ((uint)piVar12 / (uint)piVar26));
              }
              if (((int *)unaff_r7[8] != piVar12) ||
                 (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) break;
              piVar12 = (int *)piVar24[1];
              if (piVar23 == piVar12) goto LAB_0c8d4588;
            }
          }
LAB_0c8d45bc:
          piVar17 = (int *)(uRam2013d3d8 + 1);
          fVar33 = (float)piVar17;
          fVar32 = (float)piVar26 * fRam2013d3dc;
          uVar6 = unaff_r7[7];
          if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32)))
          goto LAB_0c8d7556;
          piVar17 = (int *)unaff_r7[5];
          uVar6 = (uint)piVar26 & (uint)piVar17;
          piVar12 = piRam2013d3cc;
          goto joined_r0x0c8d45f8;
        }
LAB_0c8d4588:
        bVar1 = *(byte *)(piVar24 + 2);
        if ((bVar1 & 1) == 0) {
          uVar6 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar15 << 0x1f) < 0) goto LAB_0c8d6b74;
          if (uVar6 != *pbVar15 >> 1) goto LAB_0c8d45b6;
          iVar21 = (int)puVar22 + 9;
LAB_0c8d6b48:
          if (uVar6 != 0) {
            pcVar25 = (char *)(iVar21 + -1);
            piVar12 = piVar24 + 2;
            do {
              piVar12 = (int *)((int)piVar12 + 1);
              pcVar25 = pcVar25 + 1;
              if (*(char *)piVar12 != *pcVar25) goto LAB_0c8d45b6;
            } while ((char *)((int)piVar24 + (uVar6 - (int)piVar12) + 8) != (char *)0x0);
          }
          goto LAB_0c8d4624;
        }
        uVar6 = piVar24[3];
        if ((int)((uint)*pbVar15 << 0x1f) < 0) {
LAB_0c8d6b74:
          if (uVar6 == puVar22[3]) {
            iVar21 = puVar22[4];
            if ((bVar1 & 1) == 0) goto LAB_0c8d6b48;
            iVar5 = piVar24[4];
            goto LAB_0c8d45ae;
          }
        }
        else if (uVar6 == *pbVar15 >> 1) {
          iVar5 = piVar24[4];
          iVar21 = (int)puVar22 + 9;
LAB_0c8d45ae:
          iVar21 = FUN_0c130b48(iVar5,iVar21);
          if (iVar21 == 0) goto LAB_0c8d4624;
        }
LAB_0c8d45b6:
        piVar24 = (int *)*piVar24;
        if (piVar24 == (int *)0x0) goto LAB_0c8d45bc;
      } while( true );
    }
    fVar32 = (float)FPRoundInt((float)(uRam2013d3d8 + 1) / fRam2013d3dc,0x20,1,0);
    unaff_r4 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
    if (unaff_r4 < (int *)0x2) {
      piVar12 = (int *)FUN_0c689664(8);
      if (piRam2013d3cc != (int *)0x0) {
        unaff_r4 = (int *)0x2;
        piVar17 = piRam2013d3cc;
        piRam2013d3cc = piVar12;
LAB_0c8d6c56:
        FUN_0c688864(piVar17,(int)piRam2013d3d0 << 2);
        goto LAB_0c8d6c64;
      }
      unaff_r4 = (int *)0x2;
      piRam2013d3cc = piVar12;
      *piVar12 = 0;
      piRam2013d3d0 = (int *)0x2;
LAB_0c8d6c72:
      iVar21 = 4;
      do {
        pcVar25 = (char *)((int)piRam2013d3cc + iVar21);
        pcVar25[0] = '\0';
        piVar12 = piRam2013d3d4;
        pcVar25[1] = '\0';
        pcVar25[2] = '\0';
        pcVar25[3] = '\0';
        iVar21 = iVar21 + 4;
      } while ((int)unaff_r4 * 4 - iVar21 != 0);
      piVar26 = piRam2013d3d0;
      if (piRam2013d3d4 != (int *)0x0) {
        pcVar25 = (char *)((int)unaff_r4 + -1);
        piVar17 = (int *)piRam2013d3d4[1];
        if (((uint)pcVar25 & (uint)unaff_r4) == 0) goto LAB_0c8d7aa6;
        if (unaff_r4 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)unaff_r4 * ((uint)piVar17 / (uint)unaff_r4));
        }
        piRam2013d3cc[(int)piVar17] = 0x2013d3d4;
LAB_0c8d6cac:
        piVar23 = piVar17;
        piVar24 = piVar12;
        piVar12 = (int *)*piVar24;
        piVar26 = piRam2013d3d0;
        if (piVar12 != (int *)0x0) {
          while( true ) {
            piVar17 = (int *)piVar12[1];
            if (unaff_r4 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)unaff_r4 * ((uint)piVar17 / (uint)unaff_r4));
            }
            if (piVar17 == piVar23) goto LAB_0c8d6cac;
            if (piRam2013d3cc[(int)piVar17] == 0) break;
            *piVar24 = *piVar12;
            *piVar12 = *(int *)piRam2013d3cc[(int)piVar17];
            *(int **)piRam2013d3cc[(int)piVar17] = piVar12;
            piVar12 = (int *)*piVar24;
            piVar26 = piRam2013d3d0;
            if (piVar12 == (int *)0x0) goto LAB_0c8d6cf6;
          }
          piRam2013d3cc[(int)piVar17] = (int)piVar24;
          goto LAB_0c8d6cac;
        }
      }
    }
    else {
      if (unaff_r4 == (int *)0x0) {
        unaff_r4 = (int *)0x1;
      }
      piVar17 = (int *)((int)unaff_r4 + -1);
      if (((uint)piVar17 & (uint)unaff_r4) != 0) goto LAB_0c8d776a;
LAB_0c8d6c3c:
      cVar30 = (int)(unaff_r4 + -0x10000000) < 0;
      if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
      piVar12 = (int *)FUN_0c689664((int)unaff_r4 << 2);
      bVar31 = piRam2013d3cc != (int *)0x0;
      piVar17 = piRam2013d3cc;
      piRam2013d3cc = piVar12;
      if (bVar31) goto LAB_0c8d6c56;
LAB_0c8d6c64:
      pcVar25 = (char *)0x0;
      piRam2013d3d0 = unaff_r4;
      *piRam2013d3cc = 0;
      if (unaff_r4 != (int *)0x1) goto LAB_0c8d6c72;
      piVar26 = piRam2013d3d0;
      if (piRam2013d3d4 != (int *)0x0) {
        piVar17 = (int *)piRam2013d3d4[1];
LAB_0c8d7aa6:
        piVar12 = piRam2013d3d4;
        piRam2013d3cc[(uint)piVar17 & (uint)pcVar25] = 0x2013d3d4;
        uVar6 = (uint)piVar17 & (uint)pcVar25;
        piVar17 = (int *)*piVar12;
        while (piVar24 = piVar17, piVar26 = piRam2013d3d0, piVar24 != (int *)0x0) {
          uVar20 = piVar24[1] & (uint)pcVar25;
          if (uVar20 != uVar6) {
            if (piRam2013d3cc[uVar20] == 0) {
              piRam2013d3cc[uVar20] = (int)piVar12;
            }
            else {
              *piVar12 = *piVar24;
              *piVar24 = *(int *)piRam2013d3cc[uVar20];
              *(int **)piRam2013d3cc[uVar20] = piVar24;
              piVar24 = piVar12;
              uVar20 = uVar6;
            }
          }
          uVar6 = uVar20;
          piVar12 = piVar24;
          piVar17 = (int *)*piVar24;
        }
      }
    }
LAB_0c8d6cf6:
    piVar17 = (int *)((int)piVar26 + -1);
    uVar6 = (uint)piVar26 & (uint)piVar17;
    piVar23 = *(int **)(unaff_r7[0xb] + 4);
    piVar12 = piRam2013d3cc;
joined_r0x0c8d45f8:
    if (uVar6 == 0) {
      piVar23 = (int *)((uint)piVar23 & (uint)piVar17);
LAB_0c8d6d12:
      uVar6 = 0;
      puVar22 = (undefined4 *)piVar12[(int)piVar23];
      if (puVar22 != (undefined4 *)0x0) goto LAB_0c8d4612;
LAB_0c8d6d1c:
      piVar12 = (int *)unaff_r7[0xb];
      *piVar12 = (int)piRam2013d3d4;
      piRam2013d3d4 = piVar12;
      piRam2013d3cc[(int)piVar23] = 0x2013d3d4;
      if (*piVar12 != 0) {
        piVar12 = *(int **)(*piVar12 + 4);
        if (uVar6 == 0) {
          piVar12 = (int *)((uint)piVar12 & (uint)piVar17);
        }
        else if (piVar26 <= piVar12) {
          piVar12 = (int *)((int)piVar12 - (int)piVar26 * ((uint)piVar12 / (uint)piVar26));
        }
        piRam2013d3cc[(int)piVar12] = unaff_r7[0xb];
      }
    }
    else {
      if (piVar26 <= piVar23) {
        piVar23 = (int *)((int)piVar23 - (int)piVar26 * ((uint)piVar23 / (uint)piVar26));
      }
      puVar22 = (undefined4 *)piVar12[(int)piVar23];
      if (puVar22 == (undefined4 *)0x0) goto LAB_0c8d6d1c;
LAB_0c8d4612:
      puVar10 = (undefined4 *)unaff_r7[0xb];
      *puVar10 = *puVar22;
      *puVar22 = puVar10;
    }
    uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4624:
    puVar22 = (undefined4 *)(unaff_r7[10] + 0x14);
    unaff_r7[10] = puVar22;
    if (unaff_r7[9] == 0) {
      if (puVar22 == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
      goto LAB_0c8d4c22;
    }
  } while (puVar22 != unaff_r7 + 0x2c1);
  piVar12 = (int *)unaff_r7[9];
  bVar1 = *(byte *)(piVar12 + 2);
  piVar17 = (int *)*piVar12;
  while( true ) {
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_0c688864(piVar12,0x1c);
      if (piVar17 != (int *)0x0) goto LAB_0c8d4658;
      break;
    }
    FUN_0c688864(piVar12[4],piVar12[2] & 0xfffffffe);
    FUN_0c688864(piVar12,0x1c);
    if (piVar17 == (int *)0x0) break;
LAB_0c8d4658:
    bVar1 = *(byte *)(piVar17 + 2);
    piVar12 = piVar17;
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
  puVar22 = (undefined4 *)FUN_0c689664(0x20);
  piVar17 = (int *)0x0;
  *(undefined1 *)((int)puVar22 + 0x15) = 0;
  uVar4 = uRam2cc99238;
  uVar13 = uRam2cc99234;
  uVar28 = uRam2cc99230;
  *puVar22 = uRam2cc9922c;
  puVar22[3] = uVar4;
  uVar18 = uRam2cc99240;
  uVar4 = uRam2cc9923c;
  puVar22[1] = uVar28;
  puVar22[2] = uVar13;
  puVar22[4] = uVar4;
  *(undefined1 *)(puVar22 + 5) = uVar18;
  puVar10 = (undefined4 *)FUN_0c689664(0x20);
  puVar14 = (undefined4 *)unaff_r7[6];
  *puVar14 = 0x21;
  puVar14[1] = 0x15;
  puVar14[2] = puVar10;
  uVar28 = *puVar22;
  *(undefined1 *)(puVar14 + 4) = 0;
  *puVar10 = uVar28;
  puVar10[1] = puVar22[1];
  puVar10[2] = puVar22[2];
  puVar10[3] = puVar22[3];
  puVar10[4] = puVar22[4];
  *(undefined2 *)(puVar10 + 5) = *(undefined2 *)(puVar22 + 5);
  puVar14[3] = &UNK_0c986aa9;
  puVar10 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)((int)puVar10 + 0xd) = 0;
  uVar18 = uRam2cc99228;
  uVar13 = uRam2cc99224;
  uVar28 = uRam2cc99220;
  *puVar10 = uRam2cc9921c;
  puVar10[1] = uVar28;
  puVar10[2] = uVar13;
  *(undefined1 *)(puVar10 + 3) = uVar18;
  unaff_r7[3] = puVar10;
  puVar10 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined4 *)(unaff_r7[6] + 0x18) = 0xd;
  unaff_r7[0xbb] = 10;
  iVar5 = unaff_r7[6];
  *puVar10 = *(undefined4 *)unaff_r7[3];
  *(undefined4 *)(iVar5 + 0x14) = 0x11;
  iVar21 = unaff_r7[6];
  *(undefined1 *)(iVar5 + 0x24) = 0;
  *(undefined4 **)(iVar21 + 0x1c) = puVar10;
  uVar18 = uRam2cb9ec50;
  *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
  iVar21 = unaff_r7[3];
  *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar18;
  uVar28 = *(undefined4 *)(iVar21 + 4);
  *(undefined1 *)((int)unaff_r7 + 0x2f2) = 0;
  puVar10[1] = uVar28;
  puVar10[2] = *(undefined4 *)(iVar21 + 8);
  *(undefined2 *)(puVar10 + 3) = *(undefined2 *)(iVar21 + 0xc);
  *(undefined **)(unaff_r7[6] + 0x20) = &UNK_0c986b19;
  unaff_r7[0x29e] = unaff_r7[0xbb];
  unaff_r7[0x29f] = unaff_r7[0xbc];
  unaff_r7[0x2a0] = unaff_r7[0xbd];
  iVar21 = unaff_r7[6];
  *(undefined **)(iVar21 + 0x34) = &UNK_0c9878d1;
  *(undefined1 *)(iVar21 + 0x38) = 0;
  puVar10 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)(puVar10 + 3) = 0;
  uVar13 = uRam2cc99274;
  uVar28 = uRam2cc99270;
  *puVar10 = uRam2cc9926c;
  puVar10[1] = uVar28;
  puVar10[2] = uVar13;
  unaff_r7[2] = puVar10;
  puVar10 = (undefined4 *)FUN_0c689664(0x10,uVar28,uVar13,0x2cc99278);
  iVar21 = unaff_r7[6];
  puVar14 = (undefined4 *)unaff_r7[2];
  *(undefined4 *)(iVar21 + 0x40) = 0xc;
  *(undefined4 **)(iVar21 + 0x44) = puVar10;
  uVar28 = *puVar14;
  *(undefined4 *)(iVar21 + 0x3c) = 0x11;
  *puVar10 = uVar28;
  uVar28 = puVar14[1];
  *(undefined1 *)(iVar21 + 0x4c) = 0;
  puVar10[1] = uVar28;
  puVar10[2] = puVar14[2];
  *(undefined1 *)(puVar10 + 3) = *(undefined1 *)(puVar14 + 3);
  *(undefined **)(iVar21 + 0x48) = &UNK_0c9878b1;
  piVar12 = piRam2013d3bc;
  if (piRam2013d3bc == (int *)0x0) {
LAB_0c8d4de6:
    unaff_r7[10] = unaff_r7[6];
LAB_0c8d4dea:
    unaff_r7[0xb] = unaff_r7[10] + 1;
    unaff_r7[1] = puVar22;
    do {
      piVar24 = piRam2013d3bc;
      pbVar15 = (byte *)unaff_r7[0xb];
      if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
        piVar12 = *(int **)(pbVar15 + 3);
        pbVar15 = *(byte **)(pbVar15 + 7);
      }
      else {
        piVar12 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
      }
      pbVar8 = pbVar15;
      piVar17 = piVar12;
      piVar23 = piVar12;
      if ((int *)0x3 < piVar12) {
        do {
          pbVar16 = pbVar8 + 4;
          piVar23 = (int *)((int)piVar23 * 0x5bd1e995 ^
                           (*(int *)pbVar8 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar8 = pbVar16;
        } while (pbVar16 != pbVar15 + ((uint)(piVar12 + -1) & 0xfffffffc) + 4);
        pbVar8 = pbVar15 + ((uint)(piVar12 + -1) & 0xfffffffc) + 4;
        piVar17 = (int *)((uint)piVar12 & 3);
      }
      if (piVar17 == (int *)0x2) {
LAB_0c8d52fe:
        piVar23 = (int *)((uint)piVar23 ^ (uint)pbVar8[1] << 8);
LAB_0c8d4e4e:
        piVar17 = (int *)(uint)*pbVar8;
        piVar23 = (int *)(((uint)piVar23 ^ (uint)piVar17) * 0x5bd1e995);
      }
      else {
        if (piVar17 == (int *)0x3) {
          piVar23 = (int *)((uint)piVar23 ^ (uint)pbVar8[2] << 0x10);
          goto LAB_0c8d52fe;
        }
        if (piVar17 == (int *)0x1) goto LAB_0c8d4e4e;
      }
      uVar6 = ((uint)piVar23 ^ (uint)piVar23 >> 0xd) * 0x5bd1e995;
      piVar23 = (int *)(uVar6 ^ uVar6 >> 0xf);
      if (piRam2013d3bc != (int *)0x0) {
        pcVar25 = (char *)((int)piRam2013d3bc + -1);
        uVar6 = (uint)piRam2013d3bc & (uint)pcVar25;
        unaff_r7[4] = pcVar25;
        unaff_r7[7] = uVar6;
        if (uVar6 == 0) {
          piVar26 = (int *)((uint)piVar23 & (uint)pcVar25);
        }
        else {
          piVar26 = piVar23;
          if (piVar24 <= piVar23) {
            piVar26 = (int *)((int)piVar23 - (int)piVar24 * ((uint)piVar23 / (uint)piVar24));
          }
        }
        piVar17 = (int *)((int)piVar26 << 2);
        piVar27 = (int *)piRam2013d3b8[(int)piVar26];
        unaff_r7[8] = piVar17;
        if ((piVar27 == (int *)0x0) || (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0))
        goto LAB_0c8d4ee4;
        unaff_r7[9] = piVar12;
        unaff_r7[5] = pbVar15;
        do {
          piVar12 = (int *)piVar27[1];
          if (piVar23 != piVar12) {
            piVar17 = (int *)unaff_r7[7];
            if (piVar17 != (int *)0x0) {
              while (piVar24 <= piVar12) {
                piVar17 = (int *)((uint)piVar12 / (uint)piVar24);
                if ((piVar26 != (int *)((int)piVar12 - (int)piVar24 * (int)piVar17)) ||
                   (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0)) goto LAB_0c8d4ee4;
                piVar12 = (int *)piVar27[1];
joined_r0x0c8d52c6:
                if (piVar12 == piVar23) goto LAB_0c8d4eba;
              }
              if ((piVar26 == piVar12) && (piVar27 = (int *)*piVar27, piVar27 != (int *)0x0)) {
                piVar12 = (int *)piVar27[1];
                goto joined_r0x0c8d52c6;
              }
              goto LAB_0c8d4ee4;
            }
            piVar17 = (int *)unaff_r7[4];
            do {
              if ((piVar26 != (int *)((uint)piVar12 & (uint)piVar17)) ||
                 (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0)) goto LAB_0c8d4ee4;
              piVar12 = (int *)piVar27[1];
            } while (piVar23 != piVar12);
          }
LAB_0c8d4eba:
          bVar1 = *(byte *)(piVar27 + 2);
          if (-1 < (int)((uint)bVar1 << 0x1f)) {
            piVar17 = (int *)unaff_r7[9];
            if (piVar17 != (int *)(uint)(bVar1 >> 1)) goto LAB_0c8d4ede;
            if (piVar17 != (int *)0x0) {
              piVar17 = (int *)(unaff_r7[5] + -1);
              piVar12 = piVar27 + 2;
              do {
                piVar12 = (int *)((int)piVar12 + 1);
                piVar17 = (int *)((int)piVar17 + 1);
                if (*(char *)piVar12 != *(char *)piVar17) goto LAB_0c8d4ede;
              } while ((char *)((int)(piVar27 + 2) + ((uint)(bVar1 >> 1) - (int)piVar12)) !=
                       (char *)0x0);
            }
            goto LAB_0c8d4f6c;
          }
          piVar17 = (int *)unaff_r7[9];
          if (((int *)piVar27[3] == piVar17) &&
             (iVar21 = FUN_0c130b48(piVar27[4],unaff_r7[5]), iVar21 == 0)) goto LAB_0c8d4f6c;
LAB_0c8d4ede:
          piVar27 = (int *)*piVar27;
          if (piVar27 == (int *)0x0) goto LAB_0c8d4ee4;
        } while( true );
      }
      unaff_r7[8] = 0;
LAB_0c8d4ee4:
      unaff_r4 = (int *)FUN_0c689664(0x1c);
      if (unaff_r4 + 2 != (int *)0x0) {
        piVar12 = (int *)unaff_r7[0xb];
        if ((int)((uint)*(byte *)((int)piVar12 + -1) << 0x1f) < 0) {
          piVar17 = *(int **)((int)piVar12 + 3);
          uVar28 = *(undefined4 *)((int)piVar12 + 7);
          if (piVar17 < (int *)0xb) {
            *(char *)(unaff_r4 + 2) = (char)((int)piVar17 << 1);
            pcVar25 = (char *)((int)unaff_r4 + 9);
          }
          else {
            cVar30 = (int)((int)piVar17 + 0x11) < 0;
            unaff_r7[5] = uVar28;
            if ((int *)0xffffffef < piVar17) goto LAB_0c8d8c1a;
            unaff_r7[7] = piVar17;
            unaff_r7[9] = (uint)(piVar17 + 4) & 0xfffffff0;
            pcVar25 = (char *)FUN_0c689664((uint)(piVar17 + 4) & 0xfffffff0);
            uVar6 = unaff_r7[9];
            piVar17 = (int *)unaff_r7[7];
            unaff_r4[4] = (int)pcVar25;
            uVar28 = unaff_r7[5];
            unaff_r4[2] = uVar6 | 1;
            unaff_r4[3] = (int)piVar17;
          }
          piVar17 = (int *)((int)piVar17 + 1);
          func_0x0ca00680(pcVar25,uVar28);
        }
        else {
          iVar21 = *(int *)((int)piVar12 + 3);
          piVar17 = *(int **)((int)piVar12 + 7);
          unaff_r4[2] = *(int *)((int)piVar12 + -1);
          unaff_r4[3] = iVar21;
          unaff_r4[4] = (int)piVar17;
        }
        iVar21 = *(int *)(unaff_r7[0xb] + 0xf);
        unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
        unaff_r4[6] = iVar21;
      }
      fVar32 = fRam2013d3c8;
      fVar34 = (float)(uRam2013d3c4 + 1);
      fVar33 = (float)piVar24 * fRam2013d3c8;
      unaff_r4[1] = (int)piVar23;
      *unaff_r4 = 0;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
        if (piVar24 == (int *)0x0) {
          piVar12 = (int *)0x1;
          goto LAB_0c8d5480;
        }
        iVar21 = unaff_r7[8];
        piVar12 = piRam2013d3b8;
LAB_0c8d4f54:
        piVar17 = *(int **)((int)piVar12 + iVar21);
        if (piVar17 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
        *unaff_r4 = *piVar17;
        *piVar17 = (int)unaff_r4;
      }
      else {
        piVar12 = (int *)((int)piVar24 * 2);
        if (piVar24 < (int *)0x3) {
          piVar12 = (int *)((int)piVar12 + 1);
        }
        else if (((uint)((int)piVar24 + -1) & (uint)piVar24) != 0) {
          piVar12 = (int *)((int)piVar12 + 1);
        }
LAB_0c8d5480:
        fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
        piVar26 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (piVar26 < piVar12) {
          piVar26 = piVar12;
        }
        if (piVar26 == (int *)0x1) {
          if ((int *)0x1 < piRam2013d3bc) {
            piVar12 = (int *)0x1;
            piVar26 = (int *)0x2;
            goto LAB_0c8d5a5a;
          }
          piVar12 = (int *)FUN_0c689664(8);
          if (piRam2013d3b8 != (int *)0x0) {
            piVar26 = (int *)0x2;
            piVar17 = piRam2013d3b8;
            piRam2013d3b8 = piVar12;
LAB_0c8d54ca:
            FUN_0c688864(piVar17,(int)piRam2013d3bc << 2);
            goto LAB_0c8d54d8;
          }
          piVar26 = (int *)0x2;
          piRam2013d3b8 = piVar12;
          *piVar12 = 0;
          piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
          iVar21 = 4;
          do {
            pcVar25 = (char *)((int)piRam2013d3b8 + iVar21);
            pcVar25[0] = '\0';
            piVar12 = piRam2013d3c0;
            pcVar25[1] = '\0';
            pcVar25[2] = '\0';
            pcVar25[3] = '\0';
            iVar21 = iVar21 + 4;
          } while (iVar21 != (int)piVar26 * 4);
          if (piRam2013d3c0 != (int *)0x0) {
            pcVar25 = (char *)((int)piVar26 + -1);
            piVar17 = (int *)piRam2013d3c0[1];
            if (((uint)pcVar25 & (uint)piVar26) == 0) goto LAB_0c8d631c;
            if (piVar26 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar26 * ((uint)piVar17 / (uint)piVar26));
            }
            piRam2013d3b8[(int)piVar17] = 0x2013d3c0;
            piVar24 = (int *)*piVar12;
            if (piVar24 == (int *)0x0) goto LAB_0c8d5576;
            do {
              piVar27 = (int *)piVar24[1];
              if (piVar26 <= piVar27) {
                piVar27 = (int *)((int)piVar27 - (int)piVar26 * ((uint)piVar27 / (uint)piVar26));
              }
              if (piVar27 == piVar17) {
LAB_0c8d556a:
                piVar19 = (int *)*piVar24;
                piVar17 = piVar27;
                piVar12 = piVar24;
              }
              else {
                if (piRam2013d3b8[(int)piVar27] == 0) {
                  piRam2013d3b8[(int)piVar27] = (int)piVar12;
                  goto LAB_0c8d556a;
                }
                *piVar12 = *piVar24;
                *piVar24 = *(int *)piRam2013d3b8[(int)piVar27];
                *(int **)piRam2013d3b8[(int)piVar27] = piVar24;
                piVar19 = (int *)*piVar12;
              }
              piVar24 = piVar19;
            } while (piVar24 != (int *)0x0);
          }
        }
        else {
          piVar12 = (int *)((int)piVar26 + -1);
          if (((uint)piVar12 & (uint)piVar26) != 0) {
            piVar26 = (int *)FUN_0c14b6ec(piVar26);
          }
          if (piRam2013d3bc < piVar26) {
            cVar30 = (int)(piVar26 + -0x10000000) < 0;
            piVar24 = piRam2013d3bc;
            if ((int *)0x3fffffff < piVar26) goto LAB_0c8d8c1a;
            piVar12 = (int *)FUN_0c689664((int)piVar26 << 2);
            bVar31 = piRam2013d3b8 != (int *)0x0;
            piVar17 = piRam2013d3b8;
            piRam2013d3b8 = piVar12;
            if (bVar31) goto LAB_0c8d54ca;
LAB_0c8d54d8:
            pcVar25 = (char *)0x0;
            piRam2013d3bc = piVar26;
            *piRam2013d3b8 = 0;
            if (piVar26 != (int *)0x1) goto LAB_0c8d54e6;
            if (piRam2013d3c0 != (int *)0x0) {
              piVar17 = (int *)piRam2013d3c0[1];
LAB_0c8d631c:
              piVar12 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar17 & (uint)pcVar25] = 0x2013d3c0;
              uVar6 = (uint)piVar17 & (uint)pcVar25;
              piVar17 = (int *)*piVar12;
              while (piVar24 = piVar17, piVar24 != (int *)0x0) {
                uVar20 = piVar24[1] & (uint)pcVar25;
                if (uVar20 != uVar6) {
                  if (piRam2013d3b8[uVar20] == 0) {
                    piRam2013d3b8[uVar20] = (int)piVar12;
                  }
                  else {
                    *piVar12 = *piVar24;
                    *piVar24 = *(int *)piRam2013d3b8[uVar20];
                    *(int **)piRam2013d3b8[uVar20] = piVar24;
                    piVar24 = piVar12;
                    uVar20 = uVar6;
                  }
                }
                uVar6 = uVar20;
                piVar12 = piVar24;
                piVar17 = (int *)*piVar24;
              }
            }
            goto LAB_0c8d5576;
          }
LAB_0c8d5a5a:
          piVar17 = piVar26;
          piVar24 = piRam2013d3bc;
          if (piVar17 < piRam2013d3bc) {
            fVar32 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
            piVar26 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            if ((piRam2013d3bc < (int *)0x3) ||
               (piVar12 = (int *)((int)piRam2013d3bc + -1),
               ((uint)piVar12 & (uint)piRam2013d3bc) != 0)) {
              piVar26 = (int *)FUN_0c14b6ec();
              if (piVar17 < piVar26) {
LAB_0c8d5b88:
                piVar17 = piVar26;
                if (piVar24 <= piVar26) goto LAB_0c8d5576;
              }
              else {
LAB_0c8d6670:
                piVar26 = piRam2013d3b8;
                if (piVar17 == (int *)0x0) {
                  if (piRam2013d3b8 == (int *)0x0) {
                    piVar12 = (int *)0x0;
                    piRam2013d3b8 = piVar17;
                  }
                  else {
                    piRam2013d3b8 = piVar17;
                    FUN_0c688864(piVar26,(int)piRam2013d3bc << 2);
                    piVar12 = piRam2013d3b8;
                  }
                  iVar21 = (int)piVar23 << 2;
                  piVar24 = (int *)0x0;
                  piRam2013d3bc = piVar17;
                  unaff_r7[8] = iVar21;
                  goto LAB_0c8d4f54;
                }
              }
LAB_0c8d5aa0:
              cVar30 = (int)(piVar17 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar17) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar26) {
                piVar12 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
                piVar26 = (int *)(1 << ((uint)piVar12 & 0xff));
                if (piVar17 < piVar26) goto LAB_0c8d5b88;
                goto LAB_0c8d5aa0;
              }
              if (piVar26 < piVar17 || (int)piVar26 - (int)piVar17 == 0) goto LAB_0c8d6670;
              piVar17 = (int *)0x1;
            }
            unaff_r7[9] = piVar17;
            piVar26 = (int *)FUN_0c689664((int)piVar17 * 4);
            piVar24 = piRam2013d3bc;
            piVar12 = piRam2013d3b8;
            piVar27 = (int *)unaff_r7[9];
            bVar31 = piRam2013d3b8 != (int *)0x0;
            piRam2013d3b8 = piVar26;
            if (bVar31) {
              unaff_r7[9] = piVar27;
              FUN_0c688864(piVar12,(int)piVar24 << 2);
              piVar27 = (int *)unaff_r7[9];
            }
            piRam2013d3bc = piVar27;
            *piRam2013d3b8 = 0;
            if (piVar27 == (int *)0x1) {
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar25 = (char *)0x0;
                piVar12 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                piVar17 = piRam2013d3c0;
                piRam2013d3b8[(uint)piVar12 & (uint)pcVar25] = 0x2013d3c0;
                uVar6 = (uint)piVar12 & (uint)pcVar25;
                piVar12 = (int *)*piVar17;
                while (piVar24 = piVar12, piVar24 != (int *)0x0) {
                  uVar20 = (uint)pcVar25 & piVar24[1];
                  if (uVar20 != uVar6) {
                    if (piRam2013d3b8[uVar20] == 0) {
                      piRam2013d3b8[uVar20] = (int)piVar17;
                    }
                    else {
                      *piVar17 = *piVar24;
                      *piVar24 = *(int *)piRam2013d3b8[uVar20];
                      *(int **)piRam2013d3b8[uVar20] = piVar24;
                      piVar24 = piVar17;
                      uVar20 = uVar6;
                    }
                  }
                  uVar6 = uVar20;
                  piVar17 = piVar24;
                  piVar12 = (int *)*piVar24;
                }
              }
            }
            else {
              iVar21 = 4;
              do {
                pcVar25 = (char *)((int)piRam2013d3b8 + iVar21);
                pcVar25[0] = '\0';
                piVar24 = piRam2013d3c0;
                pcVar25[1] = '\0';
                pcVar25[2] = '\0';
                pcVar25[3] = '\0';
                iVar21 = iVar21 + 4;
              } while ((int)piVar17 * 4 - iVar21 != 0);
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar25 = (char *)((int)piVar27 + -1);
                piVar12 = (int *)piRam2013d3c0[1];
                if (((uint)pcVar25 & (uint)piVar27) == 0) goto LAB_0c8d8750;
                if (piVar27 <= piVar12) {
                  piVar12 = (int *)((int)piVar12 - (int)piVar27 * ((uint)piVar12 / (uint)piVar27));
                }
                piRam2013d3b8[(int)piVar12] = 0x2013d3c0;
                piVar17 = (int *)*piVar24;
                while (piVar26 = piVar17, piVar26 != (int *)0x0) {
                  piVar19 = (int *)piVar26[1];
                  if (piVar27 <= piVar19) {
                    piVar19 = (int *)((int)piVar19 - (int)piVar27 * ((uint)piVar19 / (uint)piVar27))
                    ;
                  }
                  if (piVar19 != piVar12) {
                    if (piRam2013d3b8[(int)piVar19] == 0) {
                      piRam2013d3b8[(int)piVar19] = (int)piVar24;
                    }
                    else {
                      *piVar24 = *piVar26;
                      *piVar26 = *(int *)piRam2013d3b8[(int)piVar19];
                      *(int **)piRam2013d3b8[(int)piVar19] = piVar26;
                      piVar26 = piVar24;
                      piVar19 = piVar12;
                    }
                  }
                  piVar12 = piVar19;
                  piVar24 = piVar26;
                  piVar17 = (int *)*piVar26;
                }
              }
            }
          }
        }
LAB_0c8d5576:
        piVar24 = piRam2013d3bc;
        piVar12 = piRam2013d3b8;
        if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
          piVar23 = (int *)((uint)piVar23 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
          iVar21 = (int)piVar23 << 2;
          unaff_r7[8] = iVar21;
          goto LAB_0c8d4f54;
        }
        if (piVar23 < piRam2013d3bc) goto LAB_0c8d59d0;
        iVar21 = (int)piVar23 - (int)piRam2013d3bc * ((uint)piVar23 / (uint)piRam2013d3bc);
        unaff_r7[8] = iVar21 * 4;
        piVar17 = (int *)piVar12[iVar21];
        if (piVar17 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
        *unaff_r4 = (int)piRam2013d3c0;
        pcVar25 = (char *)((int)piVar12 + unaff_r7[8]);
        piRam2013d3c0 = unaff_r4;
        pcVar25[0] = -0x40;
        pcVar25[1] = -0x2d;
        pcVar25[2] = '\x13';
        pcVar25[3] = ' ';
        if (*unaff_r4 != 0) {
          piVar12 = *(int **)(*unaff_r4 + 4);
          if (((uint)piVar24 & (uint)((int)piVar24 + -1)) == 0) {
            piVar12 = (int *)((uint)piVar12 & (uint)((int)piVar24 + -1));
          }
          else if (piVar24 <= piVar12) {
            piVar12 = (int *)((int)piVar12 - (int)piVar24 * ((uint)piVar12 / (uint)piVar24));
          }
          piRam2013d3b8[(int)piVar12] = (int)unaff_r4;
        }
      }
      uRam2013d3c4 = uRam2013d3c4 + 1;
LAB_0c8d4f6c:
      iVar21 = unaff_r7[10];
      unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
      unaff_r7[10] = (undefined4 *)(iVar21 + 0x14);
    } while ((undefined4 *)(iVar21 + 0x14) != unaff_r7 + 0x2a8);
    puVar22 = (undefined4 *)unaff_r7[1];
  }
  else {
    do {
      piRam2013d3b8[(int)piVar17] = 0;
      piVar23 = piRam2013d3c0;
      piVar17 = (int *)((int)piVar17 + 1);
    } while (piVar12 != piVar17);
    uRam2013d3c4 = 0;
    piRam2013d3c0 = (int *)0x0;
    if (piVar23 == (int *)0x0) goto LAB_0c8d4de6;
    unaff_r7[10] = unaff_r7[6];
    *unaff_r7 = puVar22;
LAB_0c8d4846:
    iVar21 = unaff_r7[10];
    pbVar15 = (byte *)(piVar23 + 2);
    unaff_r7[0xb] = piVar23;
    FUN_0c15daf8(pbVar15,iVar21);
    puVar22 = (undefined4 *)unaff_r7[0xb];
    puVar22[5] = *(undefined4 *)(iVar21 + 0xc);
    *(undefined1 *)(puVar22 + 6) = *(undefined1 *)(iVar21 + 0x10);
    piVar17 = (int *)*puVar22;
    if ((int)((uint)*pbVar15 << 0x1f) < 0) {
      piVar12 = (int *)piVar23[3];
      pbVar8 = (byte *)piVar23[4];
    }
    else {
      piVar12 = (int *)(uint)(*pbVar15 >> 1);
      pbVar8 = (byte *)((int)piVar23 + 9);
    }
    piVar24 = piVar12;
    if ((int *)0x3 < piVar12) {
      pbVar16 = pbVar8;
      piVar26 = piVar12;
      do {
        pbVar9 = pbVar16 + 4;
        piVar26 = (int *)((int)piVar26 * 0x5bd1e995 ^
                         (*(int *)pbVar16 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar16 = pbVar9;
      } while (pbVar9 != pbVar8 + ((uint)(piVar12 + -1) & 0xfffffffc) + 4);
      piVar24 = (int *)((uint)piVar12 & 3);
      pbVar8 = pbVar8 + ((uint)(piVar12 + -1) & 0xfffffffc) + 4;
      piVar12 = piVar26;
    }
    if (piVar24 == (int *)0x2) {
LAB_0c8d7124:
      piVar12 = (int *)((uint)piVar12 ^ (uint)pbVar8[1] << 8);
LAB_0c8d48b6:
      piVar12 = (int *)(((uint)piVar12 ^ (uint)*pbVar8) * 0x5bd1e995);
    }
    else {
      if (piVar24 == (int *)0x3) {
        piVar12 = (int *)((uint)piVar12 ^ (uint)pbVar8[2] << 0x10);
        goto LAB_0c8d7124;
      }
      if (piVar24 == (int *)0x1) goto LAB_0c8d48b6;
    }
    uVar6 = ((uint)piVar12 ^ (uint)piVar12 >> 0xd) * 0x5bd1e995;
    piVar12 = (int *)(uVar6 ^ uVar6 >> 0xf);
    *(int **)(unaff_r7[0xb] + 4) = piVar12;
    piVar26 = piRam2013d3bc;
    if (piRam2013d3bc == (int *)0x0) {
      fVar32 = fRam2013d3c8 * 0.0;
      fVar33 = (float)(uRam2013d3c4 + 1);
      if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
        piVar12 = (int *)0x1;
      }
      else {
        unaff_r4 = (int *)0x0;
LAB_0c8d76e2:
        piVar12 = (int *)((int)unaff_r4 + 1);
      }
      fVar32 = (float)FPRoundInt(fVar33 / fRam2013d3c8,0x20,1,0);
      unaff_r4 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (unaff_r4 < piVar12) {
        unaff_r4 = piVar12;
      }
      if (unaff_r4 == (int *)0x1) {
        if ((int *)0x1 < piVar26) {
          unaff_r4 = (int *)0x2;
          piVar12 = (int *)0x1;
          goto LAB_0c8d7140;
        }
        unaff_r7[9] = piVar17;
        piVar12 = (int *)FUN_0c689664(8);
        piVar17 = (int *)unaff_r7[9];
        if (piRam2013d3b8 != (int *)0x0) {
          unaff_r4 = (int *)0x2;
          piVar24 = piRam2013d3b8;
          piRam2013d3b8 = piVar12;
LAB_0c8d4a28:
          piVar12 = piRam2013d3bc;
          unaff_r7[9] = piVar17;
          FUN_0c688864(piVar24,(int)piVar12 << 2);
          piVar17 = (int *)unaff_r7[9];
          goto LAB_0c8d4a3a;
        }
        unaff_r4 = (int *)0x2;
        piRam2013d3b8 = piVar12;
        *piVar12 = 0;
        piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
        iVar21 = 4;
        do {
          pcVar25 = (char *)((int)piRam2013d3b8 + iVar21);
          pcVar25[0] = '\0';
          piVar12 = piRam2013d3c0;
          pcVar25[1] = '\0';
          pcVar25[2] = '\0';
          pcVar25[3] = '\0';
          iVar21 = iVar21 + 4;
        } while ((int)unaff_r4 * 4 - iVar21 != 0);
        piVar26 = piRam2013d3bc;
        if (piRam2013d3c0 != (int *)0x0) {
          pcVar25 = (char *)((int)unaff_r4 + -1);
          piVar24 = (int *)piRam2013d3c0[1];
          if (((uint)pcVar25 & (uint)unaff_r4) == 0) goto LAB_0c8d7a40;
          if (unaff_r4 <= piVar24) {
            piVar24 = (int *)((int)piVar24 - (int)unaff_r4 * ((uint)piVar24 / (uint)unaff_r4));
          }
          piRam2013d3b8[(int)piVar24] = 0x2013d3c0;
          piVar23 = (int *)*piVar12;
          piVar26 = piRam2013d3bc;
          if (piVar23 == (int *)0x0) goto LAB_0c8d4ad8;
          do {
            piVar26 = (int *)piVar23[1];
            if (unaff_r4 <= piVar26) {
              piVar26 = (int *)((int)piVar26 - (int)unaff_r4 * ((uint)piVar26 / (uint)unaff_r4));
            }
            if (piVar26 == piVar24) {
LAB_0c8d4acc:
              piVar27 = (int *)*piVar23;
              piVar12 = piVar23;
              piVar24 = piVar26;
              piVar26 = piRam2013d3bc;
            }
            else {
              if (piRam2013d3b8[(int)piVar26] == 0) {
                piRam2013d3b8[(int)piVar26] = (int)piVar12;
                goto LAB_0c8d4acc;
              }
              *piVar12 = *piVar23;
              *piVar23 = *(int *)piRam2013d3b8[(int)piVar26];
              *(int **)piRam2013d3b8[(int)piVar26] = piVar23;
              piVar27 = (int *)*piVar12;
              piVar26 = piRam2013d3bc;
            }
            piVar23 = piVar27;
            piRam2013d3bc = piVar26;
          } while (piVar23 != (int *)0x0);
        }
      }
      else {
LAB_0c8d49cc:
        piVar12 = (int *)((int)unaff_r4 + -1);
        if (((uint)piVar12 & (uint)unaff_r4) != 0) {
          unaff_r7[9] = piVar17;
          unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
          piVar17 = (int *)unaff_r7[9];
          piVar26 = piRam2013d3bc;
        }
        if (piVar26 < unaff_r4) {
          cVar30 = (int)(unaff_r4 + -0x10000000) < 0;
          unaff_r7[9] = piVar17;
          if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
          piVar12 = (int *)FUN_0c689664((int)unaff_r4 << 2);
          piVar17 = (int *)unaff_r7[9];
          bVar31 = piRam2013d3b8 != (int *)0x0;
          piVar24 = piRam2013d3b8;
          piRam2013d3b8 = piVar12;
          if (bVar31) goto LAB_0c8d4a28;
LAB_0c8d4a3a:
          pcVar25 = (char *)0x0;
          piRam2013d3bc = unaff_r4;
          *piRam2013d3b8 = 0;
          if (unaff_r4 != (int *)0x1) goto LAB_0c8d4a48;
          piVar26 = piRam2013d3bc;
          if (piRam2013d3c0 != (int *)0x0) {
            piVar24 = (int *)piRam2013d3c0[1];
LAB_0c8d7a40:
            piVar12 = piRam2013d3c0;
            piRam2013d3b8[(uint)piVar24 & (uint)pcVar25] = 0x2013d3c0;
            uVar6 = (uint)piVar24 & (uint)pcVar25;
            piVar24 = (int *)*piVar12;
            piVar26 = piRam2013d3bc;
            while (piVar23 = piVar24, piRam2013d3bc = piVar26, piVar23 != (int *)0x0) {
              uVar20 = piVar23[1] & (uint)pcVar25;
              if (uVar20 != uVar6) {
                if (piRam2013d3b8[uVar20] == 0) {
                  piRam2013d3b8[uVar20] = (int)piVar12;
                }
                else {
                  *piVar12 = *piVar23;
                  *piVar23 = *(int *)piRam2013d3b8[uVar20];
                  *(int **)piRam2013d3b8[uVar20] = piVar23;
                  piVar23 = piVar12;
                  uVar20 = uVar6;
                }
              }
              uVar6 = uVar20;
              piVar26 = piRam2013d3bc;
              piVar12 = piVar23;
              piVar24 = (int *)*piVar23;
            }
          }
          goto LAB_0c8d4ad8;
        }
LAB_0c8d7140:
        if (piVar26 <= unaff_r4) goto LAB_0c8d4ad8;
LAB_0c8d7146:
        fVar32 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
        piVar23 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        piVar24 = unaff_r4;
        if ((piVar26 < (int *)0x3) ||
           (piVar12 = (int *)((int)piVar26 + -1), ((uint)piVar12 & (uint)piVar26) != 0)) {
          unaff_r7[9] = piVar17;
          piVar23 = (int *)FUN_0c14b6ec();
          piVar17 = (int *)unaff_r7[9];
          if (unaff_r4 < piVar23) {
LAB_0c8d7852:
            bVar31 = piVar26 <= piVar23;
            piVar24 = piVar23;
            piVar26 = piRam2013d3bc;
            if (bVar31) goto LAB_0c8d4ad8;
LAB_0c8d7858:
            cVar30 = (int)(piVar24 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar24) goto LAB_0c8d8c1a;
            goto LAB_0c8d7860;
          }
LAB_0c8d717c:
          piVar23 = piRam2013d3b8;
          if (unaff_r4 != (int *)0x0) goto LAB_0c8d7858;
          if (piRam2013d3b8 == (int *)0x0) {
            piVar19 = (int *)0x0;
            piRam2013d3b8 = unaff_r4;
          }
          else {
            iVar21 = (int)piRam2013d3bc << 2;
            piRam2013d3b8 = unaff_r4;
            unaff_r7[9] = piVar17;
            FUN_0c688864(piVar23,iVar21);
            piVar17 = (int *)unaff_r7[9];
            piVar19 = piRam2013d3b8;
          }
          piVar26 = (int *)0x0;
          pcVar25 = (char *)0xffffffff;
          piVar12 = *(int **)(unaff_r7[0xb] + 4);
          piRam2013d3bc = unaff_r4;
LAB_0c8d71b2:
          piVar12 = (int *)((uint)piVar12 & (uint)pcVar25);
          puVar22 = (undefined4 *)piVar19[(int)piVar12];
          uVar6 = 0;
          if (puVar22 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
          piVar24 = (int *)unaff_r7[0xb];
          *piVar24 = (int)piRam2013d3c0;
          piRam2013d3c0 = piVar24;
          piRam2013d3b8[(int)piVar12] = 0x2013d3c0;
          if (*piVar24 != 0) {
            piVar12 = *(int **)(*piVar24 + 4);
            if (uVar6 == 0) {
              piVar12 = (int *)((uint)piVar12 & (uint)pcVar25);
            }
            else if (piVar26 <= piVar12) {
              piVar12 = (int *)((int)piVar12 - (int)piVar26 * ((uint)piVar12 / (uint)piVar26));
            }
            piRam2013d3b8[(int)piVar12] = unaff_r7[0xb];
          }
          goto LAB_0c8d4b0c;
        }
        if ((int *)0x1 < piVar23) {
          piVar12 = (int *)(0x20 - LZCOUNT((char *)((int)piVar23 + -1)));
          piVar23 = (int *)(1 << ((uint)piVar12 & 0xff));
          if (unaff_r4 < piVar23) goto LAB_0c8d7852;
          goto LAB_0c8d7858;
        }
        if (piVar23 < unaff_r4 || (int)piVar23 - (int)unaff_r4 == 0) goto LAB_0c8d717c;
        piVar24 = (int *)0x1;
LAB_0c8d7860:
        unaff_r7[9] = piVar17;
        piVar26 = (int *)FUN_0c689664((int)piVar24 * 4);
        piVar23 = piRam2013d3bc;
        piVar12 = piRam2013d3b8;
        piVar17 = (int *)unaff_r7[9];
        bVar31 = piRam2013d3b8 != (int *)0x0;
        piRam2013d3b8 = piVar26;
        if (bVar31) {
          unaff_r7[9] = piVar17;
          FUN_0c688864(piVar12,(int)piVar23 << 2);
          piVar17 = (int *)unaff_r7[9];
        }
        piRam2013d3bc = piVar24;
        *piRam2013d3b8 = 0;
        if (piVar24 != (int *)0x1) {
          iVar21 = 4;
          do {
            pcVar25 = (char *)((int)piRam2013d3b8 + iVar21);
            pcVar25[0] = '\0';
            piVar23 = piRam2013d3c0;
            pcVar25[1] = '\0';
            pcVar25[2] = '\0';
            pcVar25[3] = '\0';
            iVar21 = iVar21 + 4;
          } while ((int)piVar24 * 4 - iVar21 != 0);
          piVar26 = piRam2013d3bc;
          if (piRam2013d3c0 == (int *)0x0) goto LAB_0c8d4ad8;
          pcVar25 = (char *)((int)piVar24 + -1);
          piVar12 = (int *)piRam2013d3c0[1];
          if (((uint)pcVar25 & (uint)piVar24) == 0) goto LAB_0c8d8ae4;
          if (piVar24 <= piVar12) {
            piVar12 = (int *)((int)piVar12 - (int)piVar24 * ((uint)piVar12 / (uint)piVar24));
          }
          piRam2013d3b8[(int)piVar12] = 0x2013d3c0;
LAB_0c8d78d4:
          do {
            piVar19 = piVar12;
            piVar27 = piVar23;
            piVar23 = (int *)*piVar27;
            while( true ) {
              piVar26 = piRam2013d3bc;
              if (piVar23 == (int *)0x0) goto LAB_0c8d4ad8;
              piVar12 = *(int **)((int)piVar23 + 4);
              if (piVar24 <= piVar12) {
                piVar12 = (int *)((int)piVar12 - (int)piVar24 * ((uint)piVar12 / (uint)piVar24));
              }
              if (piVar12 == piVar19) goto LAB_0c8d78d4;
              if (*(int *)((int)piRam2013d3b8 + (int)piVar12 * 4) == 0) break;
              *piVar27 = *piVar23;
              *piVar23 = *(int *)piRam2013d3b8[(int)piVar12];
              *(int **)piRam2013d3b8[(int)piVar12] = piVar23;
              piVar23 = (int *)*piVar27;
            }
            *(int **)((int)piRam2013d3b8 + (int)piVar12 * 4) = piVar27;
          } while( true );
        }
        piVar26 = piRam2013d3bc;
        if (piRam2013d3c0 != (int *)0x0) {
          pcVar25 = (char *)0x0;
          piVar12 = (int *)piRam2013d3c0[1];
LAB_0c8d8ae4:
          piVar24 = piRam2013d3c0;
          piRam2013d3b8[(uint)piVar12 & (uint)pcVar25] = 0x2013d3c0;
          uVar6 = (uint)piVar12 & (uint)pcVar25;
          piVar12 = (int *)*piVar24;
          while (piVar23 = piVar12, piVar26 = piRam2013d3bc, piVar23 != (int *)0x0) {
            uVar20 = piVar23[1] & (uint)pcVar25;
            if (uVar20 != uVar6) {
              if (piRam2013d3b8[uVar20] == 0) {
                piRam2013d3b8[uVar20] = (int)piVar24;
              }
              else {
                *piVar24 = *piVar23;
                *piVar23 = *(int *)piRam2013d3b8[uVar20];
                *(int **)piRam2013d3b8[uVar20] = piVar23;
                piVar23 = piVar24;
                uVar20 = uVar6;
              }
            }
            uVar6 = uVar20;
            piVar24 = piVar23;
            piVar12 = (int *)*piVar23;
          }
        }
      }
LAB_0c8d4ad8:
      pcVar25 = (char *)((int)piVar26 + -1);
      piVar12 = *(int **)(unaff_r7[0xb] + 4);
      uVar6 = (uint)pcVar25 & (uint)piVar26;
      piVar19 = piRam2013d3b8;
LAB_0c8d4ae6:
      if (uVar6 == 0) goto LAB_0c8d71b2;
      if (piVar26 <= piVar12) {
        piVar12 = (int *)((int)piVar12 - (int)piVar26 * ((uint)piVar12 / (uint)piVar26));
      }
      puVar22 = (undefined4 *)piVar19[(int)piVar12];
      if (puVar22 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
      puVar10 = (undefined4 *)unaff_r7[0xb];
      *puVar10 = *puVar22;
      *puVar22 = puVar10;
LAB_0c8d4b0c:
      uRam2013d3c4 = uRam2013d3c4 + 1;
      puVar10 = (undefined4 *)(unaff_r7[10] + 0x14);
      unaff_r7[10] = puVar10;
      if (piVar17 != (int *)0x0) goto LAB_0c8d4b22;
LAB_0c8d6bf6:
      puVar22 = (undefined4 *)*unaff_r7;
      if (puVar10 == unaff_r7 + 0x2a8) goto LAB_0c8d4f84;
      goto LAB_0c8d4dea;
    }
    pcVar25 = (char *)((int)piRam2013d3bc + -1);
    uVar6 = (uint)piRam2013d3bc & (uint)pcVar25;
    unaff_r7[7] = pcVar25;
    if (uVar6 == 0) {
      unaff_r7[9] = (int *)((uint)pcVar25 & (uint)piVar12);
      piVar27 = (int *)((uint)pcVar25 & (uint)piVar12);
    }
    else if (piVar12 < piVar26) {
      unaff_r7[9] = piVar12;
      piVar27 = piVar12;
    }
    else {
      piVar27 = (int *)((int)piVar12 - (int)piVar26 * ((uint)piVar12 / (uint)piVar26));
      unaff_r7[9] = piVar27;
    }
    piVar19 = piRam2013d3b8;
    if (((undefined4 *)piRam2013d3b8[(int)piVar27] == (undefined4 *)0x0) ||
       (piVar24 = *(int **)piRam2013d3b8[(int)piVar27], piVar24 == (int *)0x0)) {
LAB_0c8d4972:
      fVar33 = (float)(uRam2013d3c4 + 1);
      fVar32 = (float)piVar26 * fRam2013d3c8;
      if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))) {
        unaff_r4 = (int *)((int)piVar26 * 2);
        if (piVar26 < (int *)0x3) goto LAB_0c8d76e2;
        fVar32 = (float)FPRoundInt(fVar33 / fRam2013d3c8,0x20,1,0);
        piVar12 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if ((unaff_r7[7] & (uint)piVar26) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar12) {
          unaff_r4 = piVar12;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c8d49cc;
        unaff_r4 = (int *)0x2;
        goto LAB_0c8d7146;
      }
      goto LAB_0c8d4ae6;
    }
    unaff_r7[4] = pcVar25;
    unaff_r7[5] = piVar17;
    unaff_r7[1] = piVar19;
    unaff_r7[8] = uVar6;
LAB_0c8d4908:
    piVar17 = (int *)piVar24[1];
    if (piVar12 != piVar17) {
      if (unaff_r7[8] == 0) {
        while ((unaff_r7[9] == ((uint)piVar17 & unaff_r7[7]) &&
               (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0))) {
          piVar17 = (int *)piVar24[1];
          if (piVar17 == piVar12) goto LAB_0c8d4932;
        }
      }
      else {
        while( true ) {
          if (piVar26 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar26 * ((uint)piVar17 / (uint)piVar26));
          }
          if (((int *)unaff_r7[9] != piVar17) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
          break;
          piVar17 = (int *)piVar24[1];
          if (piVar12 == piVar17) goto LAB_0c8d4932;
        }
      }
LAB_0c8d4968:
      piVar19 = (int *)unaff_r7[1];
      uVar6 = unaff_r7[8];
      pcVar25 = (char *)unaff_r7[4];
      piVar17 = (int *)unaff_r7[5];
      goto LAB_0c8d4972;
    }
LAB_0c8d4932:
    bVar1 = *(byte *)(piVar24 + 2);
    if ((bVar1 & 1) != 0) {
      uVar6 = piVar24[3];
      if ((int)((uint)*pbVar15 << 0x1f) < 0) goto LAB_0c8d6b90;
      if (uVar6 != *pbVar15 >> 1) goto LAB_0c8d4962;
      iVar21 = piVar24[4];
      pcVar25 = (char *)((int)piVar23 + 9);
LAB_0c8d4958:
      iVar21 = FUN_0c130b48(iVar21,pcVar25);
      if (iVar21 != 0) goto LAB_0c8d4962;
      goto LAB_0c8d6be8;
    }
    uVar6 = (uint)(bVar1 >> 1);
    if ((int)((uint)*pbVar15 << 0x1f) < 0) goto LAB_0c8d6b90;
    if (uVar6 != *pbVar15 >> 1) goto LAB_0c8d4962;
    pcVar25 = (char *)((int)piVar23 + 9);
LAB_0c8d6bc6:
    if (uVar6 != 0) {
      pcVar25 = pcVar25 + -1;
      piVar17 = piVar24 + 2;
      do {
        piVar17 = (int *)((int)piVar17 + 1);
        pcVar25 = pcVar25 + 1;
        if (*(char *)piVar17 != *pcVar25) goto LAB_0c8d4962;
      } while ((char *)((int)piVar24 + (uVar6 - (int)piVar17) + 8) != (char *)0x0);
    }
LAB_0c8d6be8:
    piVar17 = (int *)unaff_r7[5];
    puVar10 = (undefined4 *)(unaff_r7[10] + 0x14);
    unaff_r7[10] = puVar10;
    if (piVar17 == (int *)0x0) goto LAB_0c8d6bf6;
LAB_0c8d4b22:
    piVar23 = piVar17;
    if (puVar10 != unaff_r7 + 0x2a8) goto LAB_0c8d4846;
    puVar22 = (undefined4 *)*unaff_r7;
    bVar1 = *(byte *)(piVar17 + 2);
    piVar12 = (int *)*piVar17;
    while (piVar24 = piVar12, -1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_0c688864(piVar17,0x1c);
      if (piVar24 == (int *)0x0) goto LAB_0c8d4f84;
LAB_0c8d4b4e:
      piVar12 = (int *)*piVar24;
      piVar17 = piVar24;
      bVar1 = *(byte *)(piVar24 + 2);
    }
    FUN_0c688864(piVar17[4],piVar17[2] & 0xfffffffe);
    FUN_0c688864(piVar17,0x1c);
    if (piVar24 != (int *)0x0) goto LAB_0c8d4b4e;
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
  FUN_0c688864(puVar22,0x20);
  if (piRam2013d410 != (int *)0x0) {
    piVar17 = (int *)0x2013d3b0;
    piVar12 = piRam2013d410;
LAB_0c8d4fdc:
    do {
      piVar23 = piVar17;
      piVar24 = piVar17;
      if (piRam2013d3b0 != (int *)0x0) {
        iVar21 = piRam2013d3b0[4];
        piVar23 = piRam2013d3b0;
        while (piVar12[2] < iVar21) {
          piVar26 = (int *)*piVar23;
          piVar24 = piVar23;
          if (piVar26 == (int *)0x0) goto LAB_0c8d500e;
LAB_0c8d4ffa:
          piVar23 = piVar26;
          iVar21 = piVar26[4];
        }
        if (iVar21 < piVar12[2]) {
          piVar26 = (int *)piVar23[1];
          piVar24 = piVar23 + 1;
          if (piVar26 != (int *)0x0) goto LAB_0c8d4ffa;
        }
        else if (*piVar24 != 0) {
          piVar12 = (int *)*piVar12;
          if (piVar12 == (int *)0x0) break;
          goto LAB_0c8d4fdc;
        }
      }
LAB_0c8d500e:
      piVar26 = (int *)FUN_0c689664(0x14);
      iVar21 = piVar12[2];
      *piVar26 = 0;
      piVar26[1] = 0;
      piVar26[4] = iVar21;
      piVar26[2] = (int)piVar23;
      *piVar24 = (int)piVar26;
      piVar23 = piRam2013d3b0;
      piVar27 = (int *)*piRam2013d3ac;
      if (piVar27 != (int *)0x0) {
        piVar26 = (int *)*piVar24;
        piRam2013d3ac = piVar27;
      }
      bVar31 = piVar26 == piRam2013d3b0;
      if (bVar31) {
        piVar27 = (int *)0x1;
      }
      uVar18 = SUB41(piVar27,0);
      if (!bVar31) {
        uVar18 = 0;
      }
      *(undefined1 *)(piVar26 + 3) = uVar18;
      if (!bVar31) {
        do {
          piVar24 = (int *)piVar26[2];
          if ((char)piVar24[3] != '\0') break;
          piVar19 = (int *)piVar24[2];
          piVar27 = (int *)*piVar19;
          if (piVar24 != piVar27) {
            if ((piVar27 != (int *)0x0) && ((char)piVar27[3] == '\0')) goto LAB_0c8d5058;
            if ((int *)*piVar24 == piVar26) {
              iVar21 = piVar26[1];
              *piVar24 = iVar21;
              if (iVar21 != 0) {
                *(int **)(iVar21 + 8) = piVar24;
                piVar19 = (int *)piVar24[2];
              }
              piVar26[2] = (int)piVar19;
              piVar23 = (int *)*piVar19;
              if (piVar24 == piVar23) {
                *piVar19 = (int)piVar26;
              }
              if (piVar24 != piVar23) {
                piVar19[1] = (int)piVar26;
              }
              piVar26[1] = (int)piVar24;
              piVar24[2] = (int)piVar26;
              piVar19 = (int *)piVar26[2];
              piVar24 = piVar26;
            }
            *(undefined1 *)(piVar24 + 3) = 1;
            piVar24 = (int *)piVar19[1];
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar21 = *piVar24;
            piVar19[1] = iVar21;
            if (iVar21 != 0) {
              *(int **)(iVar21 + 8) = piVar19;
            }
            puVar22 = (undefined4 *)piVar19[2];
            piVar24[2] = (int)puVar22;
            piVar23 = (int *)*puVar22;
            if (piVar19 == piVar23) {
              *puVar22 = piVar24;
            }
            if (piVar19 != piVar23) {
              puVar22[1] = piVar24;
            }
            *piVar24 = (int)piVar19;
            piVar19[2] = (int)piVar24;
            break;
          }
          piVar27 = (int *)piVar19[1];
          if ((piVar27 == (int *)0x0) || ((char)piVar27[3] != '\0')) {
            if ((int *)*piVar24 != piVar26) {
              piVar23 = (int *)piVar24[1];
              iVar21 = *piVar23;
              piVar24[1] = iVar21;
              if (iVar21 != 0) {
                *(int **)(iVar21 + 8) = piVar24;
                piVar19 = (int *)piVar24[2];
              }
              piVar23[2] = (int)piVar19;
              piVar26 = (int *)*piVar19;
              if (piVar24 == piVar26) {
                *piVar19 = (int)piVar23;
              }
              if (piVar24 != piVar26) {
                piVar19[1] = (int)piVar23;
              }
              *piVar23 = (int)piVar24;
              piVar24[2] = (int)piVar23;
              piVar19 = (int *)piVar23[2];
              piVar24 = piVar23;
            }
            *(undefined1 *)(piVar24 + 3) = 1;
            iVar5 = *piVar19;
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar21 = *(int *)(iVar5 + 4);
            *piVar19 = iVar21;
            if (iVar21 != 0) {
              *(int **)(iVar21 + 8) = piVar19;
            }
            piVar23 = (int *)piVar19[2];
            *(int **)(iVar5 + 8) = piVar23;
            piVar24 = (int *)*piVar23;
            if (piVar19 == piVar24) {
              *piVar23 = iVar5;
            }
            if (piVar19 != piVar24) {
              piVar23[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar19;
            piVar19[2] = iVar5;
            break;
          }
LAB_0c8d5058:
          *(undefined1 *)(piVar24 + 3) = 1;
          *(bool *)(piVar19 + 3) = piVar23 == piVar19;
          *(undefined1 *)(piVar27 + 3) = 1;
          piVar26 = piVar19;
        } while (piVar23 != piVar19);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar12 = (int *)*piVar12;
    } while (piVar12 != (int *)0x0);
  }
  if (piRam2013d3fc == (int *)0x0) goto LAB_0c8d5208;
  piVar17 = (int *)0x2013d3b0;
  piVar12 = piRam2013d3fc;
  do {
    piVar23 = piVar17;
    piVar24 = piVar17;
    if (piRam2013d3b0 == (int *)0x0) {
LAB_0c8d512e:
      piVar26 = (int *)FUN_0c689664(0x14);
      iVar21 = piVar12[2];
      *piVar26 = 0;
      piVar26[1] = 0;
      piVar26[4] = iVar21;
      piVar26[2] = (int)piVar23;
      *piVar24 = (int)piVar26;
      piVar23 = piRam2013d3b0;
      piVar27 = (int *)*piRam2013d3ac;
      if (piVar27 != (int *)0x0) {
        piVar26 = (int *)*piVar24;
        piRam2013d3ac = piVar27;
      }
      bVar31 = piVar26 == piRam2013d3b0;
      if (bVar31) {
        piVar27 = (int *)0x1;
      }
      uVar18 = SUB41(piVar27,0);
      if (!bVar31) {
        uVar18 = 0;
      }
      *(undefined1 *)(piVar26 + 3) = uVar18;
      if (!bVar31) {
        do {
          piVar24 = (int *)piVar26[2];
          if ((char)piVar24[3] != '\0') break;
          piVar19 = (int *)piVar24[2];
          piVar27 = (int *)*piVar19;
          if (piVar24 != piVar27) {
            if ((piVar27 != (int *)0x0) && ((char)piVar27[3] == '\0')) goto LAB_0c8d5178;
            piVar23 = (int *)*piVar24;
            if (piVar26 == piVar23) {
              iVar21 = piVar23[1];
              *piVar24 = iVar21;
              if (iVar21 != 0) {
                *(int **)(iVar21 + 8) = piVar24;
                piVar19 = (int *)piVar24[2];
              }
              piVar23[2] = (int)piVar19;
              piVar26 = (int *)*piVar19;
              if (piVar24 == piVar26) {
                *piVar19 = (int)piVar23;
              }
              if (piVar24 != piVar26) {
                piVar19[1] = (int)piVar23;
              }
              piVar23[1] = (int)piVar24;
              piVar24[2] = (int)piVar23;
              piVar19 = (int *)piVar23[2];
              piVar24 = piVar23;
            }
            *(undefined1 *)(piVar24 + 3) = 1;
            piVar24 = (int *)piVar19[1];
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar21 = *piVar24;
            piVar19[1] = iVar21;
            if (iVar21 != 0) {
              *(int **)(iVar21 + 8) = piVar19;
            }
            puVar22 = (undefined4 *)piVar19[2];
            piVar24[2] = (int)puVar22;
            piVar23 = (int *)*puVar22;
            if (piVar19 == piVar23) {
              *puVar22 = piVar24;
            }
            if (piVar19 != piVar23) {
              puVar22[1] = piVar24;
            }
            *piVar24 = (int)piVar19;
            piVar19[2] = (int)piVar24;
            break;
          }
          piVar27 = (int *)piVar19[1];
          if ((piVar27 == (int *)0x0) || ((char)piVar27[3] != '\0')) {
            if (piVar26 != (int *)*piVar24) {
              piVar23 = (int *)piVar24[1];
              iVar21 = *piVar23;
              piVar24[1] = iVar21;
              if (iVar21 != 0) {
                *(int **)(iVar21 + 8) = piVar24;
                piVar19 = (int *)piVar24[2];
              }
              piVar23[2] = (int)piVar19;
              piVar26 = (int *)*piVar19;
              if (piVar24 == piVar26) {
                *piVar19 = (int)piVar23;
              }
              if (piVar24 != piVar26) {
                piVar19[1] = (int)piVar23;
              }
              *piVar23 = (int)piVar24;
              piVar24[2] = (int)piVar23;
              piVar19 = (int *)piVar23[2];
              piVar24 = piVar23;
            }
            *(undefined1 *)(piVar24 + 3) = 1;
            iVar5 = *piVar19;
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar21 = *(int *)(iVar5 + 4);
            *piVar19 = iVar21;
            if (iVar21 != 0) {
              *(int **)(iVar21 + 8) = piVar19;
            }
            piVar23 = (int *)piVar19[2];
            *(int **)(iVar5 + 8) = piVar23;
            piVar24 = (int *)*piVar23;
            if (piVar19 == piVar24) {
              *piVar23 = iVar5;
            }
            if (piVar19 != piVar24) {
              piVar23[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar19;
            piVar19[2] = iVar5;
            break;
          }
LAB_0c8d5178:
          *(undefined1 *)(piVar24 + 3) = 1;
          *(bool *)(piVar19 + 3) = piVar23 == piVar19;
          *(undefined1 *)(piVar27 + 3) = 1;
          piVar26 = piVar19;
        } while (piVar23 != piVar19);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar12 = (int *)*piVar12;
    }
    else {
      iVar21 = piRam2013d3b0[4];
      piVar23 = piRam2013d3b0;
      while (piVar12[2] < iVar21) {
        piVar26 = (int *)*piVar23;
        piVar24 = piVar23;
        if (piVar26 == (int *)0x0) goto LAB_0c8d512e;
LAB_0c8d511a:
        piVar23 = piVar26;
        iVar21 = piVar26[4];
      }
      if (iVar21 < piVar12[2]) {
        piVar26 = (int *)piVar23[1];
        piVar24 = piVar23 + 1;
        if (piVar26 != (int *)0x0) goto LAB_0c8d511a;
        goto LAB_0c8d512e;
      }
      if (*piVar24 == 0) goto LAB_0c8d512e;
      piVar12 = (int *)*piVar12;
    }
    if (piVar12 == (int *)0x0) {
LAB_0c8d5208:
      FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
      FUN_0c8d2058(0x2013d3b8,0x2013d38c);
      return;
    }
  } while( true );
LAB_0c8d391c:
  piVar27 = (int *)*piVar27;
  if (piVar27 == (int *)0x0) {
FUN_0c8d7278:
    uVar6 = unaff_r7[8];
    goto LAB_0c8d727a;
  }
  goto LAB_0c8d3924;
LAB_0c8d727a:
  fVar33 = (float)piVar24 * (float)_FUN_0c8d74bc[4];
  fVar34 = (float)(_FUN_0c8d74bc[3] + 1);
  fVar32 = (float)_FUN_0c8d74bc[4];
  if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
    uVar6 = (uint)piVar24 & (uint)pcVar25;
    goto LAB_0c8d705c;
  }
LAB_0c8d72a4:
  piVar12 = (int *)((int)piVar24 * 2);
  if (piVar24 < (int *)0x3) {
    fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
    piVar23 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
    if (piVar23 < (int *)((int)piVar12 + 1)) {
      piVar23 = (int *)((int)piVar12 + 1);
    }
    piVar12 = (int *)((int)piVar23 + -1);
    uVar6 = (uint)piVar12 & (uint)piVar23;
joined_r0x0c8d6f84:
    if (uVar6 != 0) {
LAB_0c8d7800:
      piVar23 = (int *)FUN_0c14b6ec(piVar23);
      piVar12 = (int *)0x2013d408;
      piVar24 = piRam2013d40c;
      goto LAB_0c8d72d8;
    }
LAB_0c8d6f88:
    cVar30 = (int)(piVar23 + -0x10000000) < 0;
    if ((int *)0x3fffffff < piVar23) {
LAB_0c8d8c1a:
      uVar35 = heapcheck();
      if (cVar30 == '\0') {
        uVar35 = CONCAT44(uRam00000023,0x13);
        piStack_c = piVar24;
        piStack_10 = unaff_r4;
        unaff_r7 = auStack_28;
        piVar12 = (int *)0x0;
        piVar17 = (int *)0x3f800000;
        piVar24 = piRam00000013;
      }
      piVar23 = (int *)uVar35;
      unaff_r7[5] = (int)((ulonglong)uVar35 >> 0x20);
      iVar21 = piVar23[3];
      piVar23[4] = (int)piVar17;
      *piVar23 = (int)piVar12;
      uVar6 = piVar23[1];
      piVar17 = (int *)piVar23[2];
      piVar23[3] = (int)piVar12;
      unaff_r7[1] = piVar24;
      unaff_r7[2] = uVar6;
      piVar23[1] = (int)piVar12;
      unaff_r7[3] = piVar17;
      piVar23[2] = (int)piVar12;
      unaff_r7[4] = iVar21;
      if (iVar21 != 0) {
        uVar20 = piVar17[1];
        if ((uVar6 & uVar6 - 1) == 0) {
          uVar20 = uVar20 & uVar6 - 1;
        }
        else if (uVar6 <= uVar20) {
          uVar20 = uVar20 - uVar6 * (uVar20 / uVar6);
        }
        piVar24[uVar20] = (int)(unaff_r7 + 3);
        if (piVar23[3] != 0) {
          uVar6 = piVar23[1];
          uVar20 = *(uint *)(piVar23[2] + 4);
          if ((uVar6 & uVar6 - 1) == 0) {
            uVar20 = uVar20 & uVar6 - 1;
          }
          else if (uVar6 <= uVar20) {
            uVar20 = uVar20 - uVar6 * (uVar20 / uVar6);
          }
          *(int **)(*piVar23 + uVar20 * 4) = piVar23 + 2;
        }
        piVar17 = (int *)unaff_r7[3];
      }
      if (piVar17 != (int *)0x0) {
        bVar1 = *(byte *)(piVar17 + 5);
        piVar12 = (int *)*piVar17;
        while( true ) {
          piVar24 = piVar12;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar17[7],piVar17[5] & 0xfffffffe);
            FUN_0c688864(piVar17,0x24);
          }
          else {
            FUN_0c688864(piVar17,0x24);
          }
          if (piVar24 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar24 + 5);
          piVar12 = (int *)*piVar24;
          piVar17 = piVar24;
        }
      }
      iVar21 = unaff_r7[1];
      unaff_r7[1] = 0;
      if (iVar21 != 0) {
        FUN_0c688864(iVar21,unaff_r7[2] << 2);
      }
      return;
    }
    piVar12 = (int *)FUN_0c689664((int)piVar23 << 2);
    bVar31 = piRam2013d408 != (int *)0x0;
    piVar17 = piRam2013d408;
    piRam2013d408 = piVar12;
    if (bVar31) {
LAB_0c8d6fa0:
      FUN_0c688864(piVar17,(int)piRam2013d40c << 2);
    }
    piRam2013d40c = piVar23;
    *piRam2013d408 = 0;
    if (piVar23 == (int *)0x1) {
      piVar26 = piRam2013d40c;
      if (piRam2013d410 != (int *)0x0) {
        pcVar25 = (char *)0x0;
        piVar12 = (int *)piRam2013d410[1];
LAB_0c8d7bfe:
        piVar17 = piRam2013d410;
        piRam2013d408[(uint)piVar12 & (uint)pcVar25] = 0x2013d410;
        uVar6 = (uint)piVar12 & (uint)pcVar25;
        piVar12 = (int *)*piVar17;
        while (piVar24 = piVar12, piVar26 = piRam2013d40c, piVar24 != (int *)0x0) {
          uVar20 = piVar24[1] & (uint)pcVar25;
          if (uVar20 != uVar6) {
            if (piRam2013d408[uVar20] == 0) {
              piRam2013d408[uVar20] = (int)piVar17;
            }
            else {
              *piVar17 = *piVar24;
              *piVar24 = *(int *)piRam2013d408[uVar20];
              *(int **)piRam2013d408[uVar20] = piVar24;
              piVar24 = piVar17;
              uVar20 = uVar6;
            }
          }
          uVar6 = uVar20;
          piVar17 = piVar24;
          piVar12 = (int *)*piVar24;
        }
      }
    }
    else {
LAB_0c8d6fbc:
      iVar21 = 4;
      do {
        pcVar25 = (char *)((int)piRam2013d408 + iVar21);
        pcVar25[0] = '\0';
        piVar17 = piRam2013d410;
        pcVar25[1] = '\0';
        pcVar25[2] = '\0';
        pcVar25[3] = '\0';
        iVar21 = iVar21 + 4;
      } while (iVar21 != (int)piVar23 * 4);
      piVar26 = piRam2013d40c;
      if (piRam2013d410 != (int *)0x0) {
        pcVar25 = (char *)((int)piVar23 + -1);
        piVar12 = (int *)piRam2013d410[1];
        if (((uint)pcVar25 & (uint)piVar23) == 0) goto LAB_0c8d7bfe;
        if (piVar23 <= piVar12) {
          piVar12 = (int *)((int)piVar12 - (int)piVar23 * ((uint)piVar12 / (uint)piVar23));
        }
        piRam2013d408[(int)piVar12] = 0x2013d410;
        piVar24 = (int *)*piVar17;
        while (piVar27 = piVar24, piVar26 = piRam2013d40c, piVar27 != (int *)0x0) {
          piVar26 = (int *)piVar27[1];
          if (piVar23 <= piVar26) {
            piVar26 = (int *)((int)piVar26 - (int)piVar23 * ((uint)piVar26 / (uint)piVar23));
          }
          if (piVar26 == piVar12) {
LAB_0c8d7040:
            piVar24 = (int *)*piVar27;
            piVar12 = piVar26;
            piVar17 = piVar27;
          }
          else {
            if (piRam2013d408[(int)piVar26] == 0) {
              piRam2013d408[(int)piVar26] = (int)piVar17;
              goto LAB_0c8d7040;
            }
            *piVar17 = *piVar27;
            *piVar27 = *(int *)piRam2013d408[(int)piVar26];
            *(int **)piRam2013d408[(int)piVar26] = piVar27;
            piVar24 = (int *)*piVar17;
          }
        }
      }
    }
  }
  else {
    fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
    piVar26 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
    if (uVar6 != 0) {
      piVar12 = (int *)((int)piVar12 + 1);
    }
    piVar23 = piVar12;
    if (piVar12 < piVar26) {
      piVar23 = piVar26;
    }
    if (piVar23 == (int *)0x1) {
      piVar23 = (int *)0x2;
LAB_0c8d72e2:
      piVar12 = (int *)_FUN_0c8d74bc[3];
      fVar32 = (float)FPRoundInt((float)piVar12 / (float)_FUN_0c8d74bc[4],0x20,1,0);
      piVar26 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
      unaff_r7[8] = piVar12;
      if ((piVar24 < (int *)0x3) ||
         (piVar12 = (int *)((int)piVar24 + -1), ((uint)piVar12 & (uint)piVar24) != 0)) {
        piVar27 = (int *)FUN_0c14b6ec();
        if (piVar23 < piVar27) {
LAB_0c8d7944:
          piVar26 = piRam2013d40c;
          piVar23 = piVar27;
          if (piVar24 <= piVar27) goto LAB_0c8d704c;
        }
        else {
LAB_0c8d731e:
          piVar26 = _FUN_0c8d74bc;
          if (piVar23 == (int *)0x0) {
            iVar21 = *_FUN_0c8d74bc;
            *_FUN_0c8d74bc = 0;
            unaff_r5 = _FUN_0c8d74bc;
            if (iVar21 == 0) {
              piVar26[1] = 0;
              piVar12 = (int *)0x0;
              goto LAB_0c8d7340;
            }
            FUN_0c688864(iVar21,_FUN_0c8d74bc[1] << 2);
            unaff_r6 = 0;
            goto code_r0x0c8d733c;
          }
        }
LAB_0c8d794a:
        cVar30 = (int)(piVar23 + -0x10000000) < 0;
        if ((int *)0x3fffffff < piVar23) goto LAB_0c8d8c1a;
      }
      else {
        if ((int *)0x1 < piVar26) {
          piVar12 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
          piVar27 = (int *)(1 << ((uint)piVar12 & 0xff));
          if (piVar23 < piVar27) goto LAB_0c8d7944;
          goto LAB_0c8d794a;
        }
        if (piVar26 <= piVar23) goto LAB_0c8d731e;
        piVar23 = (int *)0x1;
      }
      piVar17 = (int *)FUN_0c689664((int)piVar23 * 4);
      piVar12 = piRam2013d408;
      bVar31 = piRam2013d408 != (int *)0x0;
      piRam2013d408 = piVar17;
      if (bVar31) {
        FUN_0c688864(piVar12,(int)piRam2013d40c << 2);
      }
      pcVar25 = (char *)0x0;
      piRam2013d40c = piVar23;
      *piRam2013d408 = 0;
      if (piVar23 == (int *)0x1) {
        piVar26 = piRam2013d40c;
        if (piRam2013d410 != (int *)0x0) {
          piVar12 = (int *)piRam2013d410[1];
LAB_0c8d8b4c:
          piVar17 = piRam2013d410;
          piRam2013d408[(uint)piVar12 & (uint)pcVar25] = 0x2013d410;
          uVar6 = (uint)piVar12 & (uint)pcVar25;
          piVar12 = (int *)*piVar17;
          while (piVar24 = piVar12, piVar26 = piRam2013d40c, piVar24 != (int *)0x0) {
            uVar20 = piVar24[1] & (uint)pcVar25;
            if (uVar20 != uVar6) {
              if (piRam2013d408[uVar20] == 0) {
                piRam2013d408[uVar20] = (int)piVar17;
              }
              else {
                *piVar17 = *piVar24;
                *piVar24 = *(int *)piRam2013d408[uVar20];
                *(int **)piRam2013d408[uVar20] = piVar24;
                piVar24 = piVar17;
                uVar20 = uVar6;
              }
            }
            uVar6 = uVar20;
            piVar17 = piVar24;
            piVar12 = (int *)*piVar24;
          }
        }
      }
      else {
        iVar21 = 4;
        do {
          pcVar25 = (char *)((int)piRam2013d408 + iVar21);
          pcVar25[0] = '\0';
          piVar17 = piRam2013d410;
          pcVar25[1] = '\0';
          pcVar25[2] = '\0';
          pcVar25[3] = '\0';
          iVar21 = iVar21 + 4;
        } while ((int)piVar23 * 4 != iVar21);
        piVar26 = piRam2013d40c;
        if (piRam2013d410 != (int *)0x0) {
          pcVar25 = (char *)((int)piVar23 + -1);
          piVar12 = (int *)piRam2013d410[1];
          if (((uint)pcVar25 & (uint)piVar23) == 0) goto LAB_0c8d8b4c;
          if (piVar23 <= piVar12) {
            piVar12 = (int *)((int)piVar12 - (int)piVar23 * ((uint)piVar12 / (uint)piVar23));
          }
          piRam2013d408[(int)piVar12] = 0x2013d410;
LAB_0c8d79bc:
          piVar27 = piVar12;
          piVar24 = piVar17;
          piVar17 = (int *)*piVar24;
          piVar26 = piRam2013d40c;
          if (piVar17 != (int *)0x0) {
            while( true ) {
              piVar12 = (int *)piVar17[1];
              if (piVar23 <= piVar12) {
                piVar12 = (int *)((int)piVar12 - (int)piVar23 * ((uint)piVar12 / (uint)piVar23));
              }
              if (piVar12 == piVar27) goto LAB_0c8d79bc;
              if (piRam2013d408[(int)piVar12] == 0) break;
              *piVar24 = *piVar17;
              *piVar17 = *(int *)piRam2013d408[(int)piVar12];
              *(int **)piRam2013d408[(int)piVar12] = piVar17;
              piVar17 = (int *)*piVar24;
              piVar26 = piRam2013d40c;
              if (piVar17 == (int *)0x0) goto LAB_0c8d704c;
            }
            piRam2013d408[(int)piVar12] = (int)piVar24;
            goto LAB_0c8d79bc;
          }
        }
      }
    }
    else {
      piVar12 = (int *)((int)piVar23 + -1);
      if (((uint)piVar12 & (uint)piVar23) != 0) goto LAB_0c8d7800;
LAB_0c8d72d8:
      if (piVar24 < piVar23) goto LAB_0c8d6f88;
      piVar26 = piVar24;
      if (piVar23 < piVar24) goto LAB_0c8d72e2;
    }
  }
LAB_0c8d704c:
  pcVar25 = (char *)((int)piVar26 + -1);
  piVar17 = (int *)unaff_r11[1];
  uVar6 = (uint)pcVar25 & (uint)piVar26;
  piVar24 = piVar26;
LAB_0c8d705c:
  piVar12 = piRam2013d408;
  if (uVar6 == 0) goto LAB_0c8d734a;
  if (piVar24 <= piVar17) {
    piVar17 = (int *)((int)piVar17 - (int)piVar24 * ((uint)piVar17 / (uint)piVar24));
  }
  piVar12 = (int *)piRam2013d408[(int)piVar17];
  if (piVar12 == (int *)0x0) goto LAB_0c8d735a;
LAB_0c8d7078:
  *unaff_r11 = *piVar12;
  *piVar12 = (int)unaff_r11;
  goto LAB_0c8d7082;
LAB_0c8d6b90:
  if (uVar6 == piVar23[3]) {
    pcVar25 = (char *)piVar23[4];
    if ((bVar1 & 1) != 0) {
      iVar21 = piVar24[4];
      goto LAB_0c8d4958;
    }
    goto LAB_0c8d6bc6;
  }
LAB_0c8d4962:
  piVar24 = (int *)*piVar24;
  if (piVar24 == (int *)0x0) goto LAB_0c8d4968;
  goto LAB_0c8d4908;
}


