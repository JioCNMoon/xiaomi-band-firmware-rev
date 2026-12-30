// FUN_0c8d7278 @ 0xc8d7278  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8d7278(undefined4 param_1,undefined4 param_2,int *param_3)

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
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  byte *pbVar16;
  byte *pbVar17;
  undefined1 uVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  undefined4 *puVar22;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar23;
  undefined4 *unaff_r7;
  int *unaff_r9;
  int *piVar24;
  undefined4 *unaff_r10;
  undefined4 uVar25;
  int *unaff_r11;
  char *pcVar26;
  char *in_r12;
  int *piVar27;
  char cVar28;
  bool bVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  int *piVar33;
  undefined8 uVar34;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c8d7278:
  uVar6 = unaff_r7[8];
LAB_0c8d727a:
  fVar30 = (float)unaff_r5 * (float)_FUN_0c8d74bc[4];
  fVar31 = (float)(_FUN_0c8d74bc[3] + 1);
  fVar32 = (float)_FUN_0c8d74bc[4];
  if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
    uVar6 = (uint)unaff_r5 & (uint)in_r12;
    goto LAB_0c8d705c;
  }
LAB_0c8d72a4:
  piVar23 = (int *)((int)unaff_r5 * 2);
  if (unaff_r5 < (int *)0x3) {
    fVar32 = (float)FPRoundInt(fVar31 / fVar32,0x20,1,0);
    piVar13 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
    if (piVar13 < (int *)((int)piVar23 + 1)) {
      piVar13 = (int *)((int)piVar23 + 1);
    }
    piVar23 = (int *)((int)piVar13 + -1);
    uVar6 = (uint)piVar23 & (uint)piVar13;
    goto joined_r0x0c8d77fc;
  }
  fVar32 = (float)FPRoundInt(fVar31 / fVar32,0x20,1,0);
  piVar33 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
  if (uVar6 != 0) {
    piVar23 = (int *)((int)piVar23 + 1);
  }
  piVar13 = piVar23;
  if (piVar23 < piVar33) {
    piVar13 = piVar33;
  }
  if (piVar13 == (int *)0x1) {
    piVar13 = (int *)0x2;
    goto LAB_0c8d72e2;
  }
  piVar23 = (int *)((int)piVar13 + -1);
  if (((uint)piVar23 & (uint)piVar13) != 0) goto LAB_0c8d7800;
LAB_0c8d72d8:
  if (unaff_r5 < piVar13) goto LAB_0c8d6f88;
  piVar33 = unaff_r5;
  if (piVar13 < unaff_r5) {
LAB_0c8d72e2:
    piVar23 = (int *)_FUN_0c8d74bc[3];
    fVar32 = (float)FPRoundInt((float)piVar23 / (float)_FUN_0c8d74bc[4],0x20,1,0);
    piVar33 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
    unaff_r7[8] = piVar23;
    if ((unaff_r5 < (int *)0x3) ||
       (piVar23 = (int *)((int)unaff_r5 + -1), ((uint)piVar23 & (uint)unaff_r5) != 0)) {
      piVar24 = (int *)FUN_0c14b6ec();
      if (piVar13 < piVar24) {
LAB_0c8d7944:
        piVar33 = piRam2013d40c;
        piVar13 = piVar24;
        if (unaff_r5 <= piVar24) goto LAB_0c8d704c;
      }
      else {
LAB_0c8d731e:
        piVar33 = _FUN_0c8d74bc;
        if (piVar13 == (int *)0x0) {
          iVar12 = *_FUN_0c8d74bc;
          *_FUN_0c8d74bc = 0;
          piVar23 = _FUN_0c8d74bc;
          if (iVar12 == 0) {
            piVar33[1] = 0;
            piVar13 = (int *)0x0;
          }
          else {
            FUN_0c688864(iVar12,_FUN_0c8d74bc[1] << 2);
            piVar13 = (int *)*piVar23;
            piVar23[1] = 0;
          }
          unaff_r5 = (int *)0x0;
          in_r12 = (char *)0xffffffff;
          param_3 = (int *)unaff_r11[1];
          goto LAB_0c8d734a;
        }
      }
LAB_0c8d794a:
      cVar28 = (int)(piVar13 + -0x10000000) < 0;
      if ((int *)0x3fffffff < piVar13) {
LAB_0c8d8c1a:
        uVar34 = heapcheck();
        if (cVar28 == '\0') {
          uVar34 = CONCAT44(uRam00000023,0x13);
          piStack_c = unaff_r5;
          piStack_10 = unaff_r4;
          unaff_r7 = auStack_28;
          piVar23 = (int *)0x0;
          param_3 = (int *)0x3f800000;
          unaff_r5 = piRam00000013;
        }
        piVar33 = (int *)uVar34;
        unaff_r7[5] = (int)((ulonglong)uVar34 >> 0x20);
        iVar12 = piVar33[3];
        piVar33[4] = (int)param_3;
        *piVar33 = (int)piVar23;
        uVar6 = piVar33[1];
        piVar13 = (int *)piVar33[2];
        piVar33[3] = (int)piVar23;
        unaff_r7[1] = unaff_r5;
        unaff_r7[2] = uVar6;
        piVar33[1] = (int)piVar23;
        unaff_r7[3] = piVar13;
        piVar33[2] = (int)piVar23;
        unaff_r7[4] = iVar12;
        if (iVar12 != 0) {
          uVar20 = piVar13[1];
          if ((uVar6 & uVar6 - 1) == 0) {
            uVar20 = uVar20 & uVar6 - 1;
          }
          else if (uVar6 <= uVar20) {
            uVar20 = uVar20 - uVar6 * (uVar20 / uVar6);
          }
          unaff_r5[uVar20] = (int)(unaff_r7 + 3);
          if (piVar33[3] != 0) {
            uVar6 = piVar33[1];
            uVar20 = *(uint *)(piVar33[2] + 4);
            if ((uVar6 & uVar6 - 1) == 0) {
              uVar20 = uVar20 & uVar6 - 1;
            }
            else if (uVar6 <= uVar20) {
              uVar20 = uVar20 - uVar6 * (uVar20 / uVar6);
            }
            *(int **)(*piVar33 + uVar20 * 4) = piVar33 + 2;
          }
          piVar13 = (int *)unaff_r7[3];
        }
        if (piVar13 != (int *)0x0) {
          bVar1 = *(byte *)(piVar13 + 5);
          piVar23 = (int *)*piVar13;
          while( true ) {
            piVar33 = piVar23;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
              FUN_0c688864(piVar13,0x24);
            }
            else {
              FUN_0c688864(piVar13,0x24);
            }
            if (piVar33 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar33 + 5);
            piVar23 = (int *)*piVar33;
            piVar13 = piVar33;
          }
        }
        iVar12 = unaff_r7[1];
        unaff_r7[1] = 0;
        if (iVar12 != 0) {
          FUN_0c688864(iVar12,unaff_r7[2] << 2);
        }
        return;
      }
    }
    else {
      if ((int *)0x1 < piVar33) {
        piVar23 = (int *)(0x20 - LZCOUNT((char *)((int)piVar33 + -1)));
        piVar24 = (int *)(1 << ((uint)piVar23 & 0xff));
        if (piVar13 < piVar24) goto LAB_0c8d7944;
        goto LAB_0c8d794a;
      }
      if (piVar33 <= piVar13) goto LAB_0c8d731e;
      piVar13 = (int *)0x1;
    }
    piVar33 = (int *)FUN_0c689664((int)piVar13 * 4);
    piVar23 = piRam2013d408;
    bVar29 = piRam2013d408 != (int *)0x0;
    piRam2013d408 = piVar33;
    if (bVar29) {
      FUN_0c688864(piVar23,(int)piRam2013d40c << 2);
    }
    pcVar26 = (char *)0x0;
    piRam2013d40c = piVar13;
    *piRam2013d408 = 0;
    if (piVar13 == (int *)0x1) {
      piVar33 = piRam2013d40c;
      if (piRam2013d410 != (int *)0x0) {
        piVar23 = (int *)piRam2013d410[1];
LAB_0c8d8b4c:
        piVar13 = piRam2013d410;
        piRam2013d408[(uint)piVar23 & (uint)pcVar26] = 0x2013d410;
        uVar6 = (uint)piVar23 & (uint)pcVar26;
        piVar23 = (int *)*piVar13;
        while (piVar24 = piVar23, piVar33 = piRam2013d40c, piVar24 != (int *)0x0) {
          uVar20 = piVar24[1] & (uint)pcVar26;
          if (uVar20 != uVar6) {
            if (piRam2013d408[uVar20] == 0) {
              piRam2013d408[uVar20] = (int)piVar13;
            }
            else {
              *piVar13 = *piVar24;
              *piVar24 = *(int *)piRam2013d408[uVar20];
              *(int **)piRam2013d408[uVar20] = piVar24;
              piVar24 = piVar13;
              uVar20 = uVar6;
            }
          }
          uVar6 = uVar20;
          piVar13 = piVar24;
          piVar23 = (int *)*piVar24;
        }
      }
    }
    else {
      iVar12 = 4;
      do {
        pcVar26 = (char *)((int)piRam2013d408 + iVar12);
        pcVar26[0] = '\0';
        piVar24 = piRam2013d410;
        pcVar26[1] = '\0';
        pcVar26[2] = '\0';
        pcVar26[3] = '\0';
        iVar12 = iVar12 + 4;
      } while ((int)piVar13 * 4 != iVar12);
      piVar33 = piRam2013d40c;
      if (piRam2013d410 != (int *)0x0) {
        pcVar26 = (char *)((int)piVar13 + -1);
        piVar23 = (int *)piRam2013d410[1];
        if (((uint)pcVar26 & (uint)piVar13) == 0) goto LAB_0c8d8b4c;
        if (piVar13 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar13 * ((uint)piVar23 / (uint)piVar13));
        }
        piRam2013d408[(int)piVar23] = 0x2013d410;
LAB_0c8d79bc:
        piVar19 = piVar23;
        piVar27 = piVar24;
        piVar24 = (int *)*piVar27;
        piVar33 = piRam2013d40c;
        if (piVar24 != (int *)0x0) {
          while( true ) {
            piVar23 = (int *)piVar24[1];
            if (piVar13 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)piVar13 * ((uint)piVar23 / (uint)piVar13));
            }
            if (piVar23 == piVar19) goto LAB_0c8d79bc;
            if (piRam2013d408[(int)piVar23] == 0) break;
            *piVar27 = *piVar24;
            *piVar24 = *(int *)piRam2013d408[(int)piVar23];
            *(int **)piRam2013d408[(int)piVar23] = piVar24;
            piVar24 = (int *)*piVar27;
            piVar33 = piRam2013d40c;
            if (piVar24 == (int *)0x0) goto LAB_0c8d704c;
          }
          piRam2013d408[(int)piVar23] = (int)piVar27;
          goto LAB_0c8d79bc;
        }
      }
    }
  }
LAB_0c8d704c:
  unaff_r5 = piVar33;
  in_r12 = (char *)((int)unaff_r5 + -1);
  param_3 = (int *)unaff_r11[1];
  uVar6 = (uint)in_r12 & (uint)unaff_r5;
LAB_0c8d705c:
  piVar13 = piRam2013d408;
  if (uVar6 == 0) {
LAB_0c8d734a:
    param_3 = (int *)((uint)param_3 & (uint)in_r12);
    piVar23 = (int *)piVar13[(int)param_3];
    uVar6 = 0;
    if (piVar23 == (int *)0x0) goto LAB_0c8d735a;
LAB_0c8d7078:
    *unaff_r11 = *piVar23;
    *piVar23 = (int)unaff_r11;
  }
  else {
    if (unaff_r5 <= param_3) {
      param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
    }
    piVar23 = (int *)piRam2013d408[(int)param_3];
    if (piVar23 != (int *)0x0) goto LAB_0c8d7078;
LAB_0c8d735a:
    piVar23 = _FUN_0c8d74bc;
    piVar13 = _FUN_0c8d74bc + 2;
    *unaff_r11 = _FUN_0c8d74bc[2];
    iVar12 = *piVar23;
    *piVar13 = (int)unaff_r11;
    *(int **)(iVar12 + (int)param_3 * 4) = piVar13;
    if (*unaff_r11 != 0) {
      piVar23 = *(int **)(*unaff_r11 + 4);
      if (uVar6 == 0) {
        piVar23 = (int *)((uint)piVar23 & (uint)in_r12);
      }
      else if (unaff_r5 <= piVar23) {
        piVar23 = (int *)((int)piVar23 - (int)unaff_r5 * ((uint)piVar23 / (uint)unaff_r5));
      }
      *(int **)(*_FUN_0c8d74bc + (int)piVar23 * 4) = unaff_r11;
    }
  }
  uRam2013d414 = uRam2013d414 + 1;
  piVar23 = unaff_r4;
joined_r0x0c8d708e:
  unaff_r11 = unaff_r9;
  if (unaff_r11 == (int *)0x0) {
    uVar25 = unaff_r7[7];
    if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x514) goto LAB_0c8d3a30;
    goto LAB_0c8d3998;
  }
  unaff_r4 = piVar23 + 7;
  if (unaff_r4 != unaff_r7 + 0x51b) {
    unaff_r11[2] = *piVar23;
    unaff_r11[3] = piVar23[1];
    piVar13 = unaff_r11 + 2;
    unaff_r11[4] = piVar23[2];
    unaff_r7[0xb] = unaff_r4;
    FUN_0c15daf8(unaff_r11 + 5,piVar23 + 3);
    param_3 = (int *)*piVar13;
    *(char *)(unaff_r11 + 8) = (char)piVar23[6];
    unaff_r9 = (int *)*unaff_r11;
    unaff_r11[1] = (int)param_3;
    unaff_r5 = piRam2013d40c;
    if (piRam2013d40c == (int *)0x0) goto LAB_0c8d6f52;
    in_r12 = (char *)((int)piRam2013d40c + -1);
    uVar6 = (uint)piRam2013d40c & (uint)in_r12;
    if (uVar6 == 0) {
      piVar33 = (int *)((uint)param_3 & (uint)in_r12);
      puVar22 = (undefined4 *)piRam2013d408[(int)piVar33];
    }
    else {
      piVar33 = param_3;
      if (piRam2013d40c <= param_3) {
        piVar33 = (int *)((int)param_3 - (int)piRam2013d40c * ((uint)param_3 / (uint)piRam2013d40c))
        ;
      }
      puVar22 = (undefined4 *)piRam2013d408[(int)piVar33];
    }
    if ((puVar22 != (undefined4 *)0x0) && (piVar24 = (int *)*puVar22, piVar24 != (int *)0x0)) {
      piVar23 = unaff_r4;
      if (uVar6 != 0) {
        unaff_r7[8] = uVar6;
        do {
          piVar27 = (int *)piVar24[1];
          if (param_3 == piVar27) {
            if (*piVar13 == piVar24[2]) goto joined_r0x0c8d708e;
          }
          else {
            if (unaff_r5 <= piVar27) {
              piVar27 = (int *)((int)piVar27 - (int)unaff_r5 * ((uint)piVar27 / (uint)unaff_r5));
            }
            if (piVar33 != piVar27) goto code_r0x0c8d7278;
          }
          piVar24 = (int *)*piVar24;
          if (piVar24 == (int *)0x0) goto code_r0x0c8d7278;
        } while( true );
      }
      do {
        if (param_3 == (int *)piVar24[1]) {
          if (piVar24[2] == *piVar13) goto joined_r0x0c8d708e;
          piVar24 = (int *)*piVar24;
        }
        else {
          if (piVar33 != (int *)((uint)in_r12 & (uint)piVar24[1])) goto LAB_0c8d727a;
          piVar24 = (int *)*piVar24;
        }
        if (piVar24 == (int *)0x0) goto LAB_0c8d727a;
      } while( true );
    }
    fVar31 = (float)(uRam2013d414 + 1);
    fVar32 = fRam2013d418;
    if ((int)((uint)((float)piRam2013d40c * fRam2013d418 < fVar31) << 0x1f) < 0) goto LAB_0c8d72a4;
    goto LAB_0c8d705c;
  }
  uVar25 = unaff_r7[7];
  bVar1 = *(byte *)(unaff_r11 + 5);
  piVar23 = (int *)*unaff_r11;
  while( true ) {
    piVar13 = piVar23;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
    }
    else {
      FUN_0c688864(unaff_r11,0x24);
    }
    if (piVar13 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar13 + 5);
    piVar23 = (int *)*piVar13;
    unaff_r11 = piVar13;
  }
  if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x514) goto LAB_0c8d3a30;
LAB_0c8d3998:
  unaff_r7[3] = uVar25;
  piVar13 = (int *)unaff_r7[0xb];
  do {
    unaff_r4 = piRam2013d40c;
    unaff_r5 = (int *)*piVar13;
    unaff_r7[0xb] = piVar13 + 7;
    if (unaff_r4 == (int *)0x0) {
      iVar12 = 0;
LAB_0c8d40e2:
      piVar33 = (int *)FUN_0c689664(0x24);
      piVar23 = piVar33 + 2;
      if (piVar23 != (int *)0x0) {
        piVar33[2] = *piVar13;
        piVar33[4] = piVar13[2];
        piVar33[3] = piVar13[1];
        if ((int)((uint)*(byte *)(piVar13 + 3) << 0x1f) < 0) {
          param_3 = (int *)piVar13[4];
          unaff_r7[8] = piVar13[5];
          if (param_3 < (int *)0xb) {
            *(char *)(piVar33 + 5) = (char)((int)param_3 << 1);
            iVar5 = (int)piVar33 + 0x15;
          }
          else {
            cVar28 = (int)((int)param_3 + 0x11) < 0;
            unaff_r7[1] = piVar23;
            if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
            unaff_r7[2] = param_3;
            unaff_r7[7] = (uint)(param_3 + 4) & 0xfffffff0;
            iVar5 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar6 = unaff_r7[7];
            piVar23 = (int *)unaff_r7[1];
            param_3 = (int *)unaff_r7[2];
            piVar23[4] = (int)param_3;
            piVar23[5] = iVar5;
            piVar23[3] = uVar6 | 1;
          }
          unaff_r7[7] = piVar23;
          func_0x0ca00680(iVar5,unaff_r7[8],(char *)((int)param_3 + 1));
          piVar23 = (int *)unaff_r7[7];
        }
        else {
          iVar5 = piVar13[4];
          iVar11 = piVar13[5];
          piVar33[5] = piVar13[3];
          piVar33[6] = iVar5;
          piVar33[7] = iVar11;
        }
        *(char *)(piVar23 + 6) = (char)piVar13[6];
      }
      fVar32 = fRam2013d418;
      fVar30 = (float)unaff_r4 * fRam2013d418;
      fVar31 = (float)(uRam2013d414 + 1);
      *piVar33 = 0;
      piVar33[1] = (int)unaff_r5;
      if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
        piVar24 = piRam2013d408;
        if (unaff_r4 == (int *)0x0) {
          piVar23 = (int *)0x1;
          goto LAB_0c8d587c;
        }
LAB_0c8d4156:
        piVar23 = *(int **)((int)piVar24 + iVar12);
        if (piVar23 != (int *)0x0) goto LAB_0c8d4160;
LAB_0c8d5996:
        piVar23 = piVar33;
        *piVar33 = (int)piRam2013d410;
        piRam2013d410 = piVar23;
        pcVar26 = (char *)((int)piVar24 + iVar12);
        pcVar26[0] = '\x10';
        pcVar26[1] = -0x2c;
        pcVar26[2] = '\x13';
        pcVar26[3] = ' ';
        if (*piVar33 != 0) {
          piVar23 = *(int **)(*piVar33 + 4);
          if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
            piVar23 = (int *)((uint)piVar23 & (uint)((int)unaff_r4 + -1));
          }
          else if (unaff_r4 <= piVar23) {
            piVar23 = (int *)((int)piVar23 - (int)unaff_r4 * ((uint)piVar23 / (uint)unaff_r4));
          }
          piRam2013d408[(int)piVar23] = (int)piVar33;
        }
      }
      else {
        piVar23 = (int *)((int)unaff_r4 * 2);
        if (unaff_r4 < (int *)0x3) {
          piVar23 = (int *)((int)piVar23 + 1);
        }
        else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
          piVar23 = (int *)((int)piVar23 + 1);
        }
LAB_0c8d587c:
        fVar32 = (float)FPRoundInt(fVar31 / fVar32,0x20,1,0);
        piVar24 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (piVar24 < piVar23) {
          piVar24 = piVar23;
        }
        if (piVar24 == (int *)0x1) {
          if (piRam2013d40c < (int *)0x2) {
            piVar23 = (int *)FUN_0c689664(8);
            if (piRam2013d408 != (int *)0x0) {
              piVar24 = (int *)0x2;
              piVar27 = piRam2013d408;
              piRam2013d408 = piVar23;
LAB_0c8d58c8:
              FUN_0c688864(piVar27,(int)piRam2013d40c << 2);
              goto LAB_0c8d58d4;
            }
            piRam2013d408 = piVar23;
            *piVar23 = 0;
            piVar24 = (int *)0x2;
            piRam2013d40c = (int *)0x2;
LAB_0c8d58e4:
            iVar12 = 4;
            do {
              pcVar26 = (char *)((int)piRam2013d408 + iVar12);
              pcVar26[0] = '\0';
              piVar23 = piRam2013d410;
              pcVar26[1] = '\0';
              pcVar26[2] = '\0';
              pcVar26[3] = '\0';
              iVar12 = iVar12 + 4;
            } while (iVar12 != (int)piVar24 * 4);
            if (piRam2013d410 != (int *)0x0) {
              pcVar26 = (char *)((int)piVar24 + -1);
              piVar27 = (int *)piRam2013d410[1];
              if (((uint)pcVar26 & (uint)piVar24) == 0) goto LAB_0c8d6490;
              if (piVar24 <= piVar27) {
                piVar27 = (int *)((int)piVar27 - (int)piVar24 * ((uint)piVar27 / (uint)piVar24));
              }
              piRam2013d408[(int)piVar27] = 0x2013d410;
              piVar19 = (int *)*piVar23;
              do {
                while( true ) {
                  piVar7 = piVar19;
                  if (piVar7 == (int *)0x0) goto LAB_0c8d5972;
                  piVar21 = (int *)piVar7[1];
                  if (piVar24 <= piVar21) {
                    piVar21 = (int *)((int)piVar21 - (int)piVar24 * ((uint)piVar21 / (uint)piVar24))
                    ;
                  }
                  if (piVar21 != piVar27) break;
LAB_0c8d5966:
                  piVar19 = (int *)*piVar7;
                  piVar27 = piVar21;
                  piVar23 = piVar7;
                }
                if (piRam2013d408[(int)piVar21] == 0) {
                  piRam2013d408[(int)piVar21] = (int)piVar23;
                  goto LAB_0c8d5966;
                }
                *piVar23 = *piVar7;
                *piVar7 = *(int *)piRam2013d408[(int)piVar21];
                *(int **)piRam2013d408[(int)piVar21] = piVar7;
                piVar19 = (int *)*piVar23;
              } while( true );
            }
          }
          else {
            piVar24 = (int *)0x2;
LAB_0c8d5e06:
            piVar23 = piVar24;
            unaff_r4 = piRam2013d40c;
            param_3 = (int *)0x2013d408;
            if (piVar23 < piRam2013d40c) {
              fVar32 = (float)FPRoundInt((float)uRam2013d414 / fRam2013d418,0x20,1,0);
              piVar24 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
              unaff_r7[8] = uRam2013d414;
              if ((unaff_r4 < (int *)0x3) || (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0)) {
                piVar24 = (int *)FUN_0c14b6ec();
                if (piVar23 < piVar24) {
LAB_0c8d5f38:
                  piVar23 = piVar24;
                  if (unaff_r4 <= piVar24) goto LAB_0c8d5972;
                }
                else {
LAB_0c8d66d4:
                  piVar24 = piRam2013d408;
                  if (piVar23 == (int *)0x0) {
                    if (piRam2013d408 == (int *)0x0) {
                      piVar24 = (int *)0x0;
                      piRam2013d408 = piVar23;
                    }
                    else {
                      piRam2013d408 = piVar23;
                      FUN_0c688864(piVar24,(int)piRam2013d40c << 2);
                      piVar24 = piRam2013d408;
                    }
                    unaff_r4 = (int *)0x0;
                    iVar12 = (int)unaff_r5 << 2;
                    piRam2013d40c = (int *)0x0;
                    goto LAB_0c8d4156;
                  }
                }
LAB_0c8d5e52:
                cVar28 = (int)(piVar23 + -0x10000000) < 0;
                if ((int *)0x3fffffff < piVar23) goto LAB_0c8d8c1a;
              }
              else {
                if ((int *)0x1 < piVar24) {
                  param_3 = (int *)(0x20 - LZCOUNT((char *)((int)piVar24 + -1)));
                  piVar24 = (int *)(1 << ((uint)param_3 & 0xff));
                  if (piVar23 < piVar24) goto LAB_0c8d5f38;
                  goto LAB_0c8d5e52;
                }
                if (piVar24 < piVar23 || (int)piVar24 - (int)piVar23 == 0) goto LAB_0c8d66d4;
                piVar23 = (int *)0x1;
              }
              unaff_r7[8] = piVar23;
              piVar27 = (int *)FUN_0c689664((int)piVar23 * 4);
              piVar24 = piRam2013d408;
              piVar19 = (int *)unaff_r7[8];
              bVar29 = piRam2013d408 != (int *)0x0;
              piRam2013d408 = piVar27;
              if (bVar29) {
                unaff_r7[8] = piVar19;
                FUN_0c688864(piVar24,(int)piRam2013d40c << 2);
                piVar19 = (int *)unaff_r7[8];
              }
              piRam2013d40c = piVar19;
              *piRam2013d408 = 0;
              if (piVar19 == (int *)0x1) {
                if (piRam2013d410 != (int *)0x0) {
                  pcVar26 = (char *)0x0;
                  piVar23 = (int *)piRam2013d410[1];
LAB_0c8d891a:
                  piVar24 = piRam2013d410;
                  piRam2013d408[(uint)pcVar26 & (uint)piVar23] = 0x2013d410;
                  uVar6 = (uint)pcVar26 & (uint)piVar23;
                  piVar23 = (int *)*piVar24;
                  while (piVar27 = piVar23, piVar27 != (int *)0x0) {
                    uVar20 = (uint)pcVar26 & piVar27[1];
                    if (uVar20 != uVar6) {
                      if (piRam2013d408[uVar20] == 0) {
                        piRam2013d408[uVar20] = (int)piVar24;
                      }
                      else {
                        *piVar24 = *piVar27;
                        *piVar27 = *(int *)piRam2013d408[uVar20];
                        *(int **)piRam2013d408[uVar20] = piVar27;
                        piVar27 = piVar24;
                        uVar20 = uVar6;
                      }
                    }
                    uVar6 = uVar20;
                    piVar24 = piVar27;
                    piVar23 = (int *)*piVar27;
                  }
                }
              }
              else {
                iVar12 = 4;
                do {
                  pcVar26 = (char *)((int)piRam2013d408 + iVar12);
                  pcVar26[0] = '\0';
                  piVar24 = piRam2013d410;
                  pcVar26[1] = '\0';
                  pcVar26[2] = '\0';
                  pcVar26[3] = '\0';
                  iVar12 = iVar12 + 4;
                } while ((int)piVar23 * 4 - iVar12 != 0);
                if (piRam2013d410 != (int *)0x0) {
                  pcVar26 = (char *)((int)piVar19 + -1);
                  piVar23 = (int *)piRam2013d410[1];
                  if (((uint)pcVar26 & (uint)piVar19) == 0) goto LAB_0c8d891a;
                  if (piVar19 <= piVar23) {
                    piVar23 = (int *)((int)piVar23 - (int)piVar19 * ((uint)piVar23 / (uint)piVar19))
                    ;
                  }
                  piRam2013d408[(int)piVar23] = 0x2013d410;
LAB_0c8d5ed0:
                  piVar7 = piVar23;
                  piVar27 = piVar24;
                  piVar24 = (int *)*piVar27;
                  if (piVar24 != (int *)0x0) {
                    while( true ) {
                      piVar23 = (int *)piVar24[1];
                      if (piVar19 <= piVar23) {
                        piVar23 = (int *)((int)piVar23 -
                                         (int)piVar19 * ((uint)piVar23 / (uint)piVar19));
                      }
                      if (piVar23 == piVar7) goto LAB_0c8d5ed0;
                      if (piRam2013d408[(int)piVar23] == 0) break;
                      *piVar27 = *piVar24;
                      *piVar24 = *(int *)piRam2013d408[(int)piVar23];
                      *(int **)piRam2013d408[(int)piVar23] = piVar24;
                      piVar24 = (int *)*piVar27;
                      if (piVar24 == (int *)0x0) goto LAB_0c8d5972;
                    }
                    piRam2013d408[(int)piVar23] = (int)piVar27;
                    goto LAB_0c8d5ed0;
                  }
                }
              }
            }
          }
        }
        else {
          piVar23 = (int *)((int)piVar24 + -1);
          if (((uint)piVar23 & (uint)piVar24) != 0) {
            piVar24 = (int *)FUN_0c14b6ec(piVar24);
          }
          param_3 = (int *)0x2013d408;
          if (piVar24 <= piRam2013d40c) goto LAB_0c8d5e06;
          cVar28 = (int)(piVar24 + -0x10000000) < 0;
          unaff_r4 = piRam2013d40c;
          if ((int *)0x3fffffff < piVar24) goto LAB_0c8d8c1a;
          piVar23 = (int *)FUN_0c689664((int)piVar24 << 2);
          bVar29 = piRam2013d408 != (int *)0x0;
          piVar27 = piRam2013d408;
          piRam2013d408 = piVar23;
          if (bVar29) goto LAB_0c8d58c8;
LAB_0c8d58d4:
          piRam2013d40c = piVar24;
          *piRam2013d408 = 0;
          if (piVar24 != (int *)0x1) goto LAB_0c8d58e4;
          if (piRam2013d410 != (int *)0x0) {
            pcVar26 = (char *)0x0;
            piVar27 = (int *)piRam2013d410[1];
LAB_0c8d6490:
            piVar23 = piRam2013d410;
            piRam2013d408[(uint)piVar27 & (uint)pcVar26] = 0x2013d410;
            uVar6 = (uint)piVar27 & (uint)pcVar26;
            piVar24 = (int *)*piVar23;
            while (piVar27 = piVar24, piVar27 != (int *)0x0) {
              while (uVar20 = piVar27[1] & (uint)pcVar26, uVar20 != uVar6) {
                if (piRam2013d408[uVar20] == 0) {
                  piRam2013d408[uVar20] = (int)piVar23;
                  break;
                }
                *piVar23 = *piVar27;
                *piVar27 = *(int *)piRam2013d408[uVar20];
                *(int **)piRam2013d408[uVar20] = piVar27;
                piVar27 = (int *)*piVar23;
                if (piVar27 == (int *)0x0) goto LAB_0c8d5972;
              }
              uVar6 = uVar20;
              piVar23 = piVar27;
              piVar24 = (int *)*piVar27;
            }
          }
        }
LAB_0c8d5972:
        unaff_r4 = piRam2013d40c;
        piVar24 = piRam2013d408;
        if (((uint)((int)piRam2013d40c + -1) & (uint)piRam2013d40c) == 0) {
          unaff_r5 = (int *)((uint)unaff_r5 & (uint)((int)piRam2013d40c + -1));
LAB_0c8d5a34:
          iVar12 = (int)unaff_r5 << 2;
          goto LAB_0c8d4156;
        }
        if (unaff_r5 < piRam2013d40c) goto LAB_0c8d5a34;
        iVar5 = (int)unaff_r5 - (int)piRam2013d40c * ((uint)unaff_r5 / (uint)piRam2013d40c);
        iVar12 = iVar5 * 4;
        piVar23 = (int *)piRam2013d408[iVar5];
        if (piVar23 == (int *)0x0) goto LAB_0c8d5996;
LAB_0c8d4160:
        *piVar33 = *piVar23;
        *piVar23 = (int)piVar33;
      }
      uRam2013d414 = uRam2013d414 + 1;
    }
    else {
      pcVar26 = (char *)((int)unaff_r4 + -1);
      if (((uint)unaff_r4 & (uint)pcVar26) == 0) {
        piVar23 = (int *)((uint)unaff_r5 & (uint)pcVar26);
      }
      else {
        piVar23 = unaff_r5;
        if (unaff_r4 <= unaff_r5) {
          piVar23 = (int *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
        }
      }
      iVar12 = (int)piVar23 << 2;
      if (((int *)piRam2013d408[(int)piVar23] == (int *)0x0) ||
         (piVar33 = *(int **)piRam2013d408[(int)piVar23], piVar33 == (int *)0x0)) goto LAB_0c8d40e2;
      if (((uint)unaff_r4 & (uint)pcVar26) == 0) {
        do {
          while (unaff_r5 == (int *)piVar33[1]) {
            if (unaff_r5 == (int *)piVar33[2]) goto LAB_0c8d3a1c;
            piVar33 = (int *)*piVar33;
            if (piVar33 == (int *)0x0) goto LAB_0c8d40e2;
          }
        } while ((piVar23 == (int *)((uint)piVar33[1] & (uint)pcVar26)) &&
                (piVar33 = (int *)*piVar33, piVar33 != (int *)0x0));
        goto LAB_0c8d40e2;
      }
      while (piVar24 = (int *)piVar33[1], unaff_r5 != piVar24) {
        if (piVar24 < unaff_r4) {
          if (piVar23 == piVar24) goto LAB_0c8d3a08;
          goto LAB_0c8d40e2;
        }
        if (piVar23 != (int *)((int)piVar24 - (int)unaff_r4 * ((uint)piVar24 / (uint)unaff_r4)))
        goto LAB_0c8d40e2;
LAB_0c8d3a08:
        piVar33 = (int *)*piVar33;
        if (piVar33 == (int *)0x0) goto LAB_0c8d40e2;
      }
      if (unaff_r5 != (int *)piVar33[2]) goto LAB_0c8d3a08;
    }
LAB_0c8d3a1c:
    piVar13 = piVar13 + 7;
  } while ((undefined4 *)unaff_r7[0xb] != unaff_r7 + 0x514);
  uVar25 = unaff_r7[3];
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
  FUN_0c688864(uVar25,0x20);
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
  piVar13 = (int *)0x0;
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
  uVar25 = uRam2cb96a90;
  unaff_r7[0x2fa] = &UNK_0c987ec1;
  unaff_r7[0x2fb] = &UNK_0c987805;
  unaff_r7[0xa9] = 10;
  unaff_r7[0x301] = &UNK_0c9878e9;
  unaff_r7[0x2f3] = &UNK_0c98763d;
  *(undefined1 *)((int)unaff_r7 + 0x2aa) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2a5) = uVar25;
  unaff_r7[0x302] = &UNK_0c986299;
  param_3 = (int *)unaff_r7[0xab];
  unaff_r7[0x303] = unaff_r7[0xa9];
  unaff_r7[0x304] = unaff_r7[0xaa];
  unaff_r7[0x305] = param_3;
  unaff_r7[0x282] = unaff_r7[0xa9];
  unaff_r7[0x283] = unaff_r7[0xaa];
  unaff_r7[0x284] = param_3;
  piVar23 = piRam2013d3f8;
  unaff_r7[0x2f2] = 0xbe;
  unaff_r7[0x2f9] = 0xb9;
  unaff_r7[0x300] = 0x10c;
  unaff_r7[0x2ee] = 0;
  *(undefined1 *)(unaff_r7 + 0x2f1) = 0;
  unaff_r7[0x2f5] = 0;
  *(undefined1 *)(unaff_r7 + 0x2f8) = 0;
  unaff_r7[0x2fc] = 0;
  *(undefined1 *)(unaff_r7 + 0x306) = 0;
  if (piVar23 == (int *)0x0) {
LAB_0c8d4174:
    unaff_r7[10] = unaff_r7 + 0x2c1;
LAB_0c8d417a:
    unaff_r4 = piRam2013d3f8;
    puVar22 = (undefined4 *)unaff_r7[10] + 7;
    unaff_r7[0xb] = puVar22;
    unaff_r5 = *(int **)unaff_r7[10];
    do {
      piVar13 = unaff_r4;
      if (unaff_r4 == (int *)0x0) {
LAB_0c8d41f4:
        piVar33 = (int *)FUN_0c689664(0x24);
        piVar23 = piVar33 + 2;
        if (piVar23 != (int *)0x0) {
          piVar33[2] = puVar22[-7];
          piVar33[4] = puVar22[-5];
          piVar33[3] = puVar22[-6];
          if ((int)((uint)*(byte *)(puVar22 + -4) << 0x1f) < 0) {
            param_3 = (int *)puVar22[-3];
            unaff_r7[10] = puVar22[-2];
            if (param_3 < (int *)0xb) {
              *(char *)(piVar33 + 5) = (char)((int)param_3 << 1);
              pcVar26 = (char *)((int)piVar33 + 0x15);
            }
            else {
              cVar28 = (int)((int)param_3 + 0x11) < 0;
              unaff_r7[7] = piVar23;
              if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
              unaff_r7[8] = param_3;
              unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
              pcVar26 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar6 = unaff_r7[9];
              piVar23 = (int *)unaff_r7[7];
              param_3 = (int *)unaff_r7[8];
              piVar23[4] = (int)param_3;
              piVar23[5] = (int)pcVar26;
              piVar23[3] = uVar6 | 1;
            }
            unaff_r7[9] = piVar23;
            func_0x0ca00680(pcVar26,unaff_r7[10],(char *)((int)param_3 + 1));
            piVar23 = (int *)unaff_r7[9];
          }
          else {
            iVar12 = puVar22[-3];
            iVar5 = puVar22[-2];
            piVar33[5] = puVar22[-4];
            piVar33[6] = iVar12;
            piVar33[7] = iVar5;
          }
          param_3 = (int *)(uint)*(byte *)(puVar22 + -1);
          *(byte *)(piVar23 + 6) = *(byte *)(puVar22 + -1);
        }
        *piVar33 = 0;
        fVar32 = fRam2013d404;
        fVar31 = (float)(uRam2013d400 + 1);
        fVar30 = (float)unaff_r4 * fRam2013d404;
        piVar33[1] = (int)unaff_r5;
        if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
          piVar24 = piRam2013d3f4;
          if (unaff_r4 == (int *)0x0) {
            piVar23 = (int *)0x1;
            goto LAB_0c8d55d8;
          }
LAB_0c8d426c:
          puVar10 = *(undefined4 **)((int)piVar24 + (int)piVar13);
          if (puVar10 != (undefined4 *)0x0) goto LAB_0c8d4276;
LAB_0c8d570a:
          piVar23 = piVar33;
          *piVar33 = (int)piRam2013d3fc;
          piRam2013d3fc = piVar23;
          pcVar26 = (char *)((int)piVar24 + (int)piVar13);
          pcVar26[0] = -4;
          piVar23 = piRam2013d3f4;
          pcVar26[1] = -0x2d;
          pcVar26[2] = '\x13';
          pcVar26[3] = ' ';
          if (*piVar33 != 0) {
            piVar13 = *(int **)(*piVar33 + 4);
            if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
              piVar13 = (int *)((uint)piVar13 & (uint)((int)unaff_r4 + -1));
            }
            else if (unaff_r4 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)unaff_r4 * ((uint)piVar13 / (uint)unaff_r4));
            }
            piRam2013d3f4[(int)piVar13] = (int)piVar33;
            param_3 = piVar23;
          }
        }
        else {
          piVar23 = (int *)((int)unaff_r4 * 2);
          if (unaff_r4 < (int *)0x3) {
            piVar23 = (int *)((int)piVar23 + 1);
          }
          else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
            piVar23 = (int *)((int)piVar23 + 1);
          }
LAB_0c8d55d8:
          fVar32 = (float)FPRoundInt(fVar31 / fVar32,0x20,1,0);
          piVar13 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (piVar13 < piVar23) {
            piVar13 = piVar23;
          }
          if (piVar13 == (int *)0x1) {
            if (piRam2013d3f8 < (int *)0x2) {
              piVar23 = (int *)FUN_0c689664(8);
              if (piRam2013d3f4 != (int *)0x0) {
                piVar13 = (int *)0x2;
                piVar24 = piRam2013d3f4;
                piRam2013d3f4 = piVar23;
LAB_0c8d5626:
                FUN_0c688864(piVar24,(int)piRam2013d3f8 << 2);
                goto LAB_0c8d5634;
              }
              piRam2013d3f4 = piVar23;
              *piVar23 = 0;
              piVar13 = (int *)0x2;
              piRam2013d3f8 = (int *)0x2;
LAB_0c8d5644:
              iVar12 = 4;
              do {
                pcVar26 = (char *)((int)piRam2013d3f4 + iVar12);
                pcVar26[0] = '\0';
                param_3 = piRam2013d3fc;
                pcVar26[1] = '\0';
                pcVar26[2] = '\0';
                pcVar26[3] = '\0';
                iVar12 = iVar12 + 4;
              } while ((int)piVar13 * 4 != iVar12);
              if (piRam2013d3fc != (int *)0x0) {
                pcVar26 = (char *)((int)piVar13 + -1);
                piVar23 = (int *)piRam2013d3fc[1];
                if (((uint)pcVar26 & (uint)piVar13) == 0) goto LAB_0c8d6420;
                if (piVar13 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar13 * ((uint)piVar23 / (uint)piVar13));
                }
                piRam2013d3f4[(int)piVar23] = 0x2013d3fc;
                piVar24 = (int *)*param_3;
                do {
                  while( true ) {
                    piVar27 = piVar24;
                    if (piVar27 == (int *)0x0) goto LAB_0c8d56e2;
                    piVar19 = (int *)piVar27[1];
                    if (piVar13 <= piVar19) {
                      piVar19 = (int *)((int)piVar19 -
                                       (int)piVar13 * ((uint)piVar19 / (uint)piVar13));
                    }
                    if (piVar19 != piVar23) break;
LAB_0c8d56d6:
                    piVar24 = (int *)*piVar27;
                    piVar23 = piVar19;
                    param_3 = piVar27;
                  }
                  if (piRam2013d3f4[(int)piVar19] == 0) {
                    piRam2013d3f4[(int)piVar19] = (int)param_3;
                    goto LAB_0c8d56d6;
                  }
                  *param_3 = *piVar27;
                  *piVar27 = *(int *)piRam2013d3f4[(int)piVar19];
                  *(int **)piRam2013d3f4[(int)piVar19] = piVar27;
                  piVar24 = (int *)*param_3;
                } while( true );
              }
            }
            else {
              piVar13 = (int *)0x2;
LAB_0c8d5f4c:
              piVar23 = piVar13;
              unaff_r4 = piRam2013d3f8;
              if (piVar23 < piRam2013d3f8) {
                fVar32 = (float)FPRoundInt((float)uRam2013d400 / fRam2013d404,0x20,1,0);
                piVar13 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
                if ((piRam2013d3f8 < (int *)0x3) ||
                   (((uint)((int)piRam2013d3f8 + -1) & (uint)piRam2013d3f8) != 0)) {
                  piVar13 = (int *)FUN_0c14b6ec();
                  if (piVar23 < piVar13) {
LAB_0c8d6072:
                    piVar23 = piVar13;
                    if (unaff_r4 <= piVar13) goto LAB_0c8d56e2;
                  }
                  else {
LAB_0c8d6728:
                    piVar13 = piRam2013d3f4;
                    if (piVar23 == (int *)0x0) {
                      if (piRam2013d3f4 == (int *)0x0) {
                        piVar24 = (int *)0x0;
                        piRam2013d3f4 = piVar23;
                      }
                      else {
                        piRam2013d3f4 = piVar23;
                        FUN_0c688864(piVar13,(int)piRam2013d3f8 << 2);
                        piVar24 = piRam2013d3f4;
                      }
                      unaff_r4 = (int *)0x0;
                      piVar13 = (int *)((int)unaff_r5 << 2);
                      piRam2013d3f8 = (int *)0x0;
                      goto LAB_0c8d426c;
                    }
                  }
LAB_0c8d5f92:
                  cVar28 = (int)(piVar23 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < piVar23) goto LAB_0c8d8c1a;
                }
                else {
                  if ((int *)0x1 < piVar13) {
                    param_3 = (int *)(0x20 - LZCOUNT((char *)((int)piVar13 + -1)));
                    piVar13 = (int *)(1 << ((uint)param_3 & 0xff));
                    if (piVar23 < piVar13) goto LAB_0c8d6072;
                    goto LAB_0c8d5f92;
                  }
                  if (piVar13 < piVar23 || (int)piVar13 - (int)piVar23 == 0) goto LAB_0c8d6728;
                  piVar23 = (int *)0x1;
                }
                unaff_r7[10] = piVar23;
                piVar27 = (int *)FUN_0c689664((int)piVar23 * 4);
                piVar24 = piRam2013d3f8;
                piVar13 = piRam2013d3f4;
                piVar19 = (int *)unaff_r7[10];
                bVar29 = piRam2013d3f4 != (int *)0x0;
                piRam2013d3f4 = piVar27;
                if (bVar29) {
                  unaff_r7[10] = piVar19;
                  FUN_0c688864(piVar13,(int)piVar24 << 2);
                  piVar19 = (int *)unaff_r7[10];
                }
                param_3 = piRam2013d3f4;
                pcVar26 = (char *)0x0;
                piRam2013d3f8 = piVar19;
                *piRam2013d3f4 = 0;
                if (piVar19 == (int *)0x1) {
                  if (piRam2013d3fc != (int *)0x0) {
                    piVar23 = (int *)piRam2013d3fc[1];
LAB_0c8d88aa:
                    piVar13 = piRam2013d3fc;
                    piRam2013d3f4[(uint)piVar23 & (uint)pcVar26] = 0x2013d3fc;
                    param_3 = (int *)*piVar13;
                    uVar6 = (uint)piVar23 & (uint)pcVar26;
                    if (param_3 == (int *)0x0) {
                      param_3 = (int *)0x0;
                    }
                    else {
                      do {
                        uVar20 = param_3[1] & (uint)pcVar26;
                        piVar23 = param_3;
                        if (uVar20 != uVar6) {
                          if (piRam2013d3f4[uVar20] == 0) {
                            piRam2013d3f4[uVar20] = (int)piVar13;
                          }
                          else {
                            *piVar13 = *param_3;
                            *param_3 = *(int *)piRam2013d3f4[uVar20];
                            *(int **)piRam2013d3f4[uVar20] = param_3;
                            uVar20 = uVar6;
                            piVar23 = piVar13;
                          }
                        }
                        param_3 = (int *)*piVar23;
                        uVar6 = uVar20;
                        piVar13 = piVar23;
                      } while (param_3 != (int *)0x0);
                    }
                  }
                }
                else {
                  param_3 = (int *)0x4;
                  do {
                    pcVar26 = (char *)((int)piRam2013d3f4 + (int)param_3);
                    pcVar26[0] = '\0';
                    piVar24 = piRam2013d3fc;
                    piVar13 = piRam2013d3f4;
                    pcVar26[1] = '\0';
                    pcVar26[2] = '\0';
                    pcVar26[3] = '\0';
                    param_3 = param_3 + 1;
                  } while ((int)piVar23 * 4 - (int)param_3 != 0);
                  if (piRam2013d3fc != (int *)0x0) {
                    pcVar26 = (char *)((int)piVar19 + -1);
                    piVar23 = (int *)piRam2013d3fc[1];
                    if (((uint)pcVar26 & (uint)piVar19) == 0) goto LAB_0c8d88aa;
                    if (piVar19 <= piVar23) {
                      piVar23 = (int *)((int)piVar23 -
                                       (int)piVar19 * ((uint)piVar23 / (uint)piVar19));
                    }
                    piRam2013d3f4[(int)piVar23] = 0x2013d3fc;
LAB_0c8d6012:
                    piVar7 = piVar24;
                    piVar27 = piVar23;
                    piVar24 = (int *)*piVar7;
                    param_3 = piVar13;
                    if (piVar24 != (int *)0x0) {
                      while( true ) {
                        piVar13 = (int *)piVar24[1];
                        if (piVar19 <= piVar13) {
                          piVar13 = (int *)((int)piVar13 -
                                           (int)piVar19 * ((uint)piVar13 / (uint)piVar19));
                        }
                        piVar23 = piVar13;
                        if (piVar13 == piVar27) goto LAB_0c8d6012;
                        if (piRam2013d3f4[(int)piVar13] == 0) break;
                        *piVar7 = *piVar24;
                        *piVar24 = *(int *)piRam2013d3f4[(int)piVar13];
                        param_3 = (int *)piRam2013d3f4[(int)piVar13];
                        *param_3 = (int)piVar24;
                        piVar24 = (int *)*piVar7;
                        if (piVar24 == (int *)0x0) goto LAB_0c8d56e2;
                      }
                      piRam2013d3f4[(int)piVar13] = (int)piVar7;
                      goto LAB_0c8d6012;
                    }
                  }
                }
              }
            }
          }
          else {
            piVar23 = (int *)((int)piVar13 + -1);
            if (((uint)piVar23 & (uint)piVar13) != 0) {
              piVar13 = (int *)FUN_0c14b6ec(piVar13);
            }
            if (piVar13 <= piRam2013d3f8) goto LAB_0c8d5f4c;
            cVar28 = (int)(piVar13 + -0x10000000) < 0;
            unaff_r4 = piRam2013d3f8;
            if ((int *)0x3fffffff < piVar13) goto LAB_0c8d8c1a;
            piVar23 = (int *)FUN_0c689664((int)piVar13 << 2);
            bVar29 = piRam2013d3f4 != (int *)0x0;
            piVar24 = piRam2013d3f4;
            piRam2013d3f4 = piVar23;
            if (bVar29) goto LAB_0c8d5626;
LAB_0c8d5634:
            piRam2013d3f8 = piVar13;
            *piRam2013d3f4 = 0;
            if (piVar13 != (int *)0x1) goto LAB_0c8d5644;
            param_3 = piRam2013d3fc;
            if (piRam2013d3fc != (int *)0x0) {
              pcVar26 = (char *)0x0;
              piVar23 = (int *)piRam2013d3fc[1];
LAB_0c8d6420:
              param_3 = piRam2013d3fc;
              piRam2013d3f4[(uint)piVar23 & (uint)pcVar26] = 0x2013d3fc;
              uVar6 = (uint)piVar23 & (uint)pcVar26;
              piVar23 = (int *)*param_3;
              while (piVar13 = piVar23, piVar13 != (int *)0x0) {
                while (uVar20 = piVar13[1] & (uint)pcVar26, uVar20 != uVar6) {
                  if (piRam2013d3f4[uVar20] == 0) {
                    piRam2013d3f4[uVar20] = (int)param_3;
                    break;
                  }
                  *param_3 = *piVar13;
                  *piVar13 = *(int *)piRam2013d3f4[uVar20];
                  *(int **)piRam2013d3f4[uVar20] = piVar13;
                  piVar13 = (int *)*param_3;
                  if (piVar13 == (int *)0x0) goto LAB_0c8d56e2;
                }
                uVar6 = uVar20;
                param_3 = piVar13;
                piVar23 = (int *)*piVar13;
              }
            }
          }
LAB_0c8d56e2:
          unaff_r4 = piRam2013d3f8;
          piVar24 = piRam2013d3f4;
          if (((uint)((int)piRam2013d3f8 + -1) & (uint)piRam2013d3f8) == 0) {
            unaff_r5 = (int *)((uint)unaff_r5 & (uint)((int)piRam2013d3f8 + -1));
LAB_0c8d5a3e:
            piVar13 = (int *)((int)unaff_r5 << 2);
            goto LAB_0c8d426c;
          }
          if (unaff_r5 < piRam2013d3f8) goto LAB_0c8d5a3e;
          iVar12 = (int)unaff_r5 - (int)piRam2013d3f8 * ((uint)unaff_r5 / (uint)piRam2013d3f8);
          piVar13 = (int *)(iVar12 * 4);
          puVar10 = (undefined4 *)piRam2013d3f4[iVar12];
          if (puVar10 == (undefined4 *)0x0) goto LAB_0c8d570a;
LAB_0c8d4276:
          param_3 = (int *)*puVar10;
          *piVar33 = (int)param_3;
          *puVar10 = piVar33;
        }
        uRam2013d400 = uRam2013d400 + 1;
        puVar10 = (undefined4 *)unaff_r7[0xb];
        unaff_r4 = piRam2013d3f8;
      }
      else {
        pcVar26 = (char *)((int)unaff_r4 + -1);
        param_3 = (int *)((uint)unaff_r4 & (uint)pcVar26);
        if (param_3 == (int *)0x0) {
          piVar23 = (int *)((uint)unaff_r5 & (uint)pcVar26);
        }
        else {
          piVar23 = unaff_r5;
          if (unaff_r4 <= unaff_r5) {
            piVar23 = (int *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
          }
        }
        piVar13 = (int *)((int)piVar23 << 2);
        if (((int *)piRam2013d3f4[(int)piVar23] == (int *)0x0) ||
           (piVar33 = *(int **)piRam2013d3f4[(int)piVar23], piVar33 == (int *)0x0))
        goto LAB_0c8d41f4;
        if (param_3 == (int *)0x0) {
          do {
            if (unaff_r5 == (int *)piVar33[1]) {
              param_3 = (int *)piVar33[2];
              if (unaff_r5 == param_3) {
                puVar10 = (undefined4 *)unaff_r7[0xb];
                unaff_r4 = piRam2013d3f8;
                goto joined_r0x0c8d42c0;
              }
            }
            else {
              param_3 = (int *)((uint)piVar33[1] & (uint)pcVar26);
              if (piVar23 != param_3) break;
            }
            piVar33 = (int *)*piVar33;
          } while (piVar33 != (int *)0x0);
          goto LAB_0c8d41f4;
        }
        while( true ) {
          param_3 = (int *)piVar33[1];
          if (unaff_r5 != param_3) {
            if (unaff_r4 <= param_3) {
              param_3 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
            }
            if (piVar23 == param_3) goto LAB_0c8d41c6;
            goto LAB_0c8d41f4;
          }
          param_3 = (int *)piVar33[2];
          if (unaff_r5 == param_3) break;
LAB_0c8d41c6:
          piVar33 = (int *)*piVar33;
          if (piVar33 == (int *)0x0) goto LAB_0c8d41f4;
        }
        puVar10 = (undefined4 *)unaff_r7[0xb];
        unaff_r4 = piRam2013d3f8;
      }
joined_r0x0c8d42c0:
      piRam2013d3f8 = unaff_r4;
      if (puVar10 == unaff_r10) goto LAB_0c8d3f68;
      puVar22 = puVar22 + 7;
      unaff_r5 = (int *)puVar22[-7];
      unaff_r7[0xb] = puVar22;
    } while( true );
  }
  do {
    param_3 = piRam2013d3f4;
    piRam2013d3f4[(int)piVar13] = 0;
    piVar33 = piRam2013d3fc;
    piVar13 = (int *)((int)piVar13 + 1);
  } while (piVar23 != piVar13);
  uRam2013d400 = 0;
  piRam2013d3fc = (int *)0x0;
  if (piVar33 == (int *)0x0) goto LAB_0c8d4174;
  puVar22 = unaff_r7 + 0x2c8;
  do {
    piVar23 = piVar33 + 2;
    piVar33[2] = puVar22[-7];
    piVar33[3] = puVar22[-6];
    piVar33[4] = puVar22[-5];
    unaff_r7[10] = puVar22;
    FUN_0c15daf8(piVar33 + 5,puVar22 + -4);
    param_3 = (int *)*piVar23;
    *(char *)(piVar33 + 8) = *(char *)(puVar22 + -1);
    piVar13 = (int *)*piVar33;
    piVar33[1] = (int)param_3;
    unaff_r4 = piRam2013d3f8;
    if (piRam2013d3f8 != (int *)0x0) {
      pcVar26 = (char *)((int)piRam2013d3f8 + -1);
      uVar6 = (uint)piRam2013d3f8 & (uint)pcVar26;
      unaff_r7[0xb] = uVar6;
      piVar24 = piRam2013d3f4;
      if (uVar6 == 0) {
        piVar27 = (int *)((uint)param_3 & (uint)pcVar26);
        piVar19 = (int *)piRam2013d3f4[(int)piVar27];
        if (piVar19 != (int *)0x0) goto LAB_0c8d3e86;
FUN_0c8d7484:
        fVar30 = (float)(uRam2013d400 + 1);
        fVar32 = (float)unaff_r4 * fRam2013d404;
        if (fVar30 == fVar32 || fVar30 < fVar32 != (NAN(fVar30) || NAN(fVar32))) {
          uVar6 = unaff_r7[0xb];
          goto LAB_0c8d6afa;
        }
LAB_0c8d699c:
        piVar24 = (int *)((int)unaff_r4 * 2);
        if (unaff_r4 < (int *)0x3) {
          fVar32 = (float)FPRoundInt(fVar30 / fRam2013d404,0x20,1,0);
          unaff_r5 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (unaff_r5 < (int *)((int)piVar24 + 1)) {
            unaff_r5 = (int *)((int)piVar24 + 1);
          }
          piVar23 = (int *)((int)unaff_r5 + -1);
          if (((uint)piVar23 & (uint)unaff_r5) == 0) goto LAB_0c8d6e8c;
LAB_0c8d77ce:
          unaff_r5 = (int *)FUN_0c14b6ec(unaff_r5);
          unaff_r4 = piRam2013d3f8;
LAB_0c8d69d2:
          if (unaff_r4 < unaff_r5) goto LAB_0c8d6e8c;
          piVar27 = unaff_r4;
          if (unaff_r5 < unaff_r4) goto LAB_0c8d69dc;
          goto LAB_0c8d6aea;
        }
        fVar32 = (float)FPRoundInt(fVar30 / fRam2013d404,0x20,1,0);
        piVar23 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (unaff_r7[0xb] != 0) {
          piVar24 = (int *)((int)piVar24 + 1);
        }
        unaff_r5 = piVar24;
        if (piVar24 < piVar23) {
          unaff_r5 = piVar23;
        }
        if (unaff_r5 != (int *)0x1) {
          piVar23 = (int *)((int)unaff_r5 + -1);
          if (((uint)piVar23 & (uint)unaff_r5) != 0) goto LAB_0c8d77ce;
          goto LAB_0c8d69d2;
        }
        unaff_r5 = (int *)0x2;
LAB_0c8d69dc:
        fVar32 = (float)FPRoundInt((float)uRam2013d400 / fRam2013d404,0x20,1,0);
        piVar24 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        param_3 = unaff_r5;
        if ((unaff_r4 < (int *)0x3) ||
           (piVar23 = (int *)((int)unaff_r4 + -1), ((uint)piVar23 & (uint)unaff_r4) != 0)) {
          piVar24 = (int *)FUN_0c14b6ec();
          if (unaff_r5 < piVar24) {
LAB_0c8d7a2a:
            param_3 = piVar24;
            piVar27 = piRam2013d3f8;
            if (piVar24 < unaff_r4) goto LAB_0c8d6a22;
            goto LAB_0c8d6aea;
          }
LAB_0c8d7396:
          piVar24 = piRam2013d3f4;
          if (unaff_r5 != (int *)0x0) goto LAB_0c8d6a22;
          if (piRam2013d3f4 == (int *)0x0) {
            piVar24 = (int *)0x0;
            piRam2013d3f4 = unaff_r5;
          }
          else {
            piRam2013d3f4 = unaff_r5;
            FUN_0c688864(piVar24,(int)piRam2013d3f8 << 2);
            piVar24 = piRam2013d3f4;
          }
          unaff_r4 = (int *)0x0;
          pcVar26 = (char *)0xffffffff;
          param_3 = (int *)piVar33[1];
          piRam2013d3f8 = (int *)0x0;
          goto LAB_0c8d73c6;
        }
        if (piVar24 < (int *)0x2) {
          if (piVar24 <= unaff_r5) goto LAB_0c8d7396;
          param_3 = (int *)0x1;
        }
        else {
          piVar23 = (int *)(0x20 - LZCOUNT((char *)((int)piVar24 + -1)));
          piVar24 = (int *)(1 << ((uint)piVar23 & 0xff));
          if (unaff_r5 < piVar24) goto LAB_0c8d7a2a;
LAB_0c8d6a22:
          cVar28 = (int)(param_3 + -0x10000000) < 0;
          if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
        }
        unaff_r7[0xb] = param_3;
        piVar27 = (int *)FUN_0c689664((int)param_3 * 4);
        piVar24 = piRam2013d3f8;
        piVar23 = piRam2013d3f4;
        piVar19 = (int *)unaff_r7[0xb];
        bVar29 = piRam2013d3f4 != (int *)0x0;
        piRam2013d3f4 = piVar27;
        if (bVar29) {
          unaff_r7[0xb] = piVar19;
          FUN_0c688864(piVar23,(int)piVar24 << 2);
          piVar19 = (int *)unaff_r7[0xb];
        }
        pcVar26 = (char *)0x0;
        piRam2013d3f8 = piVar19;
        *piRam2013d3f4 = 0;
        if (piVar19 == (int *)0x1) {
          piVar27 = piRam2013d3f8;
          if (piRam2013d3fc != (int *)0x0) {
            piVar24 = (int *)piRam2013d3fc[1];
LAB_0c8d89aa:
            piVar23 = piRam2013d3fc;
            piRam2013d3f4[(uint)piVar24 & (uint)pcVar26] = 0x2013d3fc;
            uVar6 = (uint)piVar24 & (uint)pcVar26;
            piVar24 = (int *)*piVar23;
            while (piVar19 = piVar24, piVar27 = piRam2013d3f8, piVar19 != (int *)0x0) {
              uVar20 = piVar19[1] & (uint)pcVar26;
              if (uVar6 != uVar20) {
                if (piRam2013d3f4[uVar20] == 0) {
                  piRam2013d3f4[uVar20] = (int)piVar23;
                }
                else {
                  *piVar23 = *piVar19;
                  *piVar19 = *(int *)piRam2013d3f4[uVar20];
                  *(int **)piRam2013d3f4[uVar20] = piVar19;
                  uVar20 = uVar6;
                  piVar19 = piVar23;
                }
              }
              uVar6 = uVar20;
              piVar23 = piVar19;
              piVar24 = (int *)*piVar19;
            }
          }
          goto LAB_0c8d6aea;
        }
        iVar12 = 4;
        do {
          pcVar26 = (char *)((int)piRam2013d3f4 + iVar12);
          pcVar26[0] = '\0';
          piVar23 = piRam2013d3fc;
          pcVar26[1] = '\0';
          pcVar26[2] = '\0';
          pcVar26[3] = '\0';
          iVar12 = iVar12 + 4;
        } while ((int)param_3 * 4 - iVar12 != 0);
        piVar27 = piRam2013d3f8;
        if (piRam2013d3fc == (int *)0x0) goto LAB_0c8d6aea;
        pcVar26 = (char *)((int)piVar19 + -1);
        piVar24 = (int *)piRam2013d3fc[1];
        if (((uint)pcVar26 & (uint)piVar19) == 0) goto LAB_0c8d89aa;
        if (piVar19 <= piVar24) {
          piVar24 = (int *)((int)piVar24 - (int)piVar19 * ((uint)piVar24 / (uint)piVar19));
        }
        piRam2013d3f4[(int)piVar24] = 0x2013d3fc;
LAB_0c8d6a9a:
        do {
          piVar21 = piVar23;
          piVar7 = piVar24;
          piVar23 = (int *)*piVar21;
          while( true ) {
            piVar27 = piRam2013d3f8;
            if (piVar23 == (int *)0x0) goto LAB_0c8d6aea;
            piVar24 = (int *)piVar23[1];
            if (piVar19 <= piVar24) {
              piVar24 = (int *)((int)piVar24 - (int)piVar19 * ((uint)piVar24 / (uint)piVar19));
            }
            if (piVar24 == piVar7) goto LAB_0c8d6a9a;
            if (piRam2013d3f4[(int)piVar24] == 0) break;
            *piVar21 = *piVar23;
            *piVar23 = *(int *)piRam2013d3f4[(int)piVar24];
            *(int **)piRam2013d3f4[(int)piVar24] = piVar23;
            piVar23 = (int *)*piVar21;
          }
          piRam2013d3f4[(int)piVar24] = (int)piVar21;
        } while( true );
      }
      piVar27 = param_3;
      if (unaff_r4 <= param_3) {
        piVar27 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
      }
      piVar19 = (int *)piRam2013d3f4[(int)piVar27];
      if (piVar19 == (int *)0x0) goto FUN_0c8d7484;
LAB_0c8d3e86:
      piVar19 = (int *)*piVar19;
      if (piVar19 == (int *)0x0) goto FUN_0c8d7484;
      if (unaff_r7[0xb] == 0) {
        do {
          while (param_3 == (int *)piVar19[1]) {
            if (piVar19[2] == *piVar23) goto LAB_0c8d3f12;
            piVar19 = (int *)*piVar19;
            if (piVar19 == (int *)0x0) goto LAB_0c8d6972;
          }
        } while ((piVar27 == (int *)((uint)pcVar26 & (uint)piVar19[1])) &&
                (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0));
      }
      else {
        while( true ) {
          piVar7 = (int *)piVar19[1];
          if (param_3 == piVar7) {
            if (*piVar23 != piVar19[2]) goto LAB_0c8d3efc;
            goto LAB_0c8d3f12;
          }
          if (piVar7 < unaff_r4) break;
          if (piVar27 != (int *)((int)piVar7 - (int)unaff_r4 * ((uint)piVar7 / (uint)unaff_r4)))
          goto LAB_0c8d6972;
LAB_0c8d3efc:
          piVar19 = (int *)*piVar19;
          if (piVar19 == (int *)0x0) goto LAB_0c8d6972;
        }
        if (piVar27 == piVar7) goto LAB_0c8d3efc;
      }
LAB_0c8d6972:
      fVar30 = (float)(uRam2013d400 + 1);
      fVar32 = (float)unaff_r4 * fRam2013d404;
      if (fVar30 != fVar32 && fVar30 < fVar32 == (NAN(fVar30) || NAN(fVar32))) goto LAB_0c8d699c;
      uVar6 = (uint)unaff_r4 & (uint)pcVar26;
      unaff_r7[0xb] = uVar6;
      goto LAB_0c8d6afa;
    }
    fVar32 = (float)FPRoundInt((float)(uRam2013d400 + 1) / fRam2013d404,0x20,1,0);
    unaff_r5 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
    if (unaff_r5 < (int *)0x2) {
      piVar23 = (int *)FUN_0c689664(8);
      if (piRam2013d3f4 != (int *)0x0) {
        unaff_r5 = (int *)0x2;
        piVar24 = piRam2013d3f4;
        piRam2013d3f4 = piVar23;
LAB_0c8d6ea6:
        FUN_0c688864(piVar24,(int)piRam2013d3f8 << 2);
        goto LAB_0c8d6eb4;
      }
      unaff_r5 = (int *)0x2;
      piRam2013d3f4 = piVar23;
      *piVar23 = 0;
      piRam2013d3f8 = (int *)0x2;
LAB_0c8d6ec2:
      iVar12 = 4;
      do {
        pcVar26 = (char *)((int)piRam2013d3f4 + iVar12);
        pcVar26[0] = '\0';
        piVar23 = piRam2013d3fc;
        pcVar26[1] = '\0';
        pcVar26[2] = '\0';
        pcVar26[3] = '\0';
        iVar12 = iVar12 + 4;
      } while (iVar12 != (int)unaff_r5 * 4);
      piVar27 = piRam2013d3f8;
      if (piRam2013d3fc != (int *)0x0) {
        pcVar26 = (char *)((int)unaff_r5 + -1);
        piVar24 = (int *)piRam2013d3fc[1];
        if (((uint)pcVar26 & (uint)unaff_r5) == 0) goto LAB_0c8d7b0c;
        if (unaff_r5 <= piVar24) {
          piVar24 = (int *)((int)piVar24 - (int)unaff_r5 * ((uint)piVar24 / (uint)unaff_r5));
        }
        piRam2013d3f4[(int)piVar24] = 0x2013d3fc;
        piVar19 = (int *)*piVar23;
        piVar27 = piRam2013d3f8;
        if (piVar19 == (int *)0x0) goto LAB_0c8d6aea;
        do {
          piVar27 = (int *)piVar19[1];
          if (unaff_r5 <= piVar27) {
            piVar27 = (int *)((int)piVar27 - (int)unaff_r5 * ((uint)piVar27 / (uint)unaff_r5));
          }
          if (piVar27 == piVar24) {
LAB_0c8d6f48:
            piVar7 = (int *)*piVar19;
            piVar23 = piVar19;
            piVar24 = piVar27;
          }
          else {
            if (piRam2013d3f4[(int)piVar27] == 0) {
              piRam2013d3f4[(int)piVar27] = (int)piVar23;
              goto LAB_0c8d6f48;
            }
            *piVar23 = *piVar19;
            *piVar19 = *(int *)piRam2013d3f4[(int)piVar27];
            *(int **)piRam2013d3f4[(int)piVar27] = piVar19;
            piVar7 = (int *)*piVar23;
          }
          piVar19 = piVar7;
          piVar27 = piRam2013d3f8;
        } while (piVar19 != (int *)0x0);
      }
    }
    else {
      if (unaff_r5 == (int *)0x0) {
        unaff_r5 = (int *)0x1;
      }
      piVar23 = (int *)((int)unaff_r5 + -1);
      if (((uint)piVar23 & (uint)unaff_r5) != 0) goto LAB_0c8d77ce;
LAB_0c8d6e8c:
      cVar28 = (int)(unaff_r5 + -0x10000000) < 0;
      if ((int *)0x3fffffff < unaff_r5) goto LAB_0c8d8c1a;
      piVar23 = (int *)FUN_0c689664((int)unaff_r5 << 2);
      bVar29 = piRam2013d3f4 != (int *)0x0;
      piVar24 = piRam2013d3f4;
      piRam2013d3f4 = piVar23;
      if (bVar29) goto LAB_0c8d6ea6;
LAB_0c8d6eb4:
      piRam2013d3f8 = unaff_r5;
      *piRam2013d3f4 = 0;
      if (unaff_r5 != (int *)0x1) goto LAB_0c8d6ec2;
      piVar27 = piRam2013d3f8;
      if (piRam2013d3fc != (int *)0x0) {
        pcVar26 = (char *)0x0;
        piVar24 = (int *)piRam2013d3fc[1];
LAB_0c8d7b0c:
        piVar23 = piRam2013d3fc;
        piRam2013d3f4[(uint)piVar24 & (uint)pcVar26] = 0x2013d3fc;
        uVar6 = (uint)piVar24 & (uint)pcVar26;
        piVar24 = (int *)*piVar23;
        while (piVar19 = piVar24, piVar27 = piRam2013d3f8, piVar19 != (int *)0x0) {
          uVar20 = piVar19[1] & (uint)pcVar26;
          if (uVar20 != uVar6) {
            if (piRam2013d3f4[uVar20] == 0) {
              piRam2013d3f4[uVar20] = (int)piVar23;
            }
            else {
              *piVar23 = *piVar19;
              *piVar19 = *(int *)piRam2013d3f4[uVar20];
              *(int **)piRam2013d3f4[uVar20] = piVar19;
              piVar19 = piVar23;
              uVar20 = uVar6;
            }
          }
          uVar6 = uVar20;
          piVar23 = piVar19;
          piVar24 = (int *)*piVar19;
        }
      }
    }
LAB_0c8d6aea:
    piVar24 = piRam2013d3f4;
    pcVar26 = (char *)((int)piVar27 + -1);
    uVar6 = (uint)pcVar26 & (uint)piVar27;
    param_3 = (int *)piVar33[1];
    unaff_r7[0xb] = uVar6;
    unaff_r4 = piVar27;
LAB_0c8d6afa:
    if (uVar6 == 0) {
LAB_0c8d73c6:
      param_3 = (int *)((uint)param_3 & (uint)pcVar26);
      unaff_r7[0xb] = 0;
      puVar10 = (undefined4 *)piVar24[(int)param_3];
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c8d6b16;
LAB_0c8d73d6:
      *piVar33 = (int)piRam2013d3fc;
      piRam2013d3fc = piVar33;
      piRam2013d3f4[(int)param_3] = 0x2013d3fc;
      piVar23 = piRam2013d3f4;
      if (*piVar33 != 0) {
        piVar24 = *(int **)(*piVar33 + 4);
        if (unaff_r7[0xb] == 0) {
          piVar24 = (int *)((uint)piVar24 & (uint)pcVar26);
        }
        else if (unaff_r4 <= piVar24) {
          piVar24 = (int *)((int)piVar24 - (int)unaff_r4 * ((uint)piVar24 / (uint)unaff_r4));
        }
        piRam2013d3f4[(int)piVar24] = (int)piVar33;
        param_3 = piVar23;
      }
    }
    else {
      if (unaff_r4 <= param_3) {
        param_3 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
      }
      puVar10 = (undefined4 *)piVar24[(int)param_3];
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c8d73d6;
LAB_0c8d6b16:
      param_3 = (int *)*puVar10;
      *piVar33 = (int)param_3;
      *puVar10 = piVar33;
    }
    uRam2013d400 = uRam2013d400 + 1;
LAB_0c8d3f12:
    if (piVar13 == (int *)0x0) goto LAB_0c8d3f60;
    puVar22 = puVar22 + 7;
    piVar33 = piVar13;
  } while (unaff_r7 + 0x30e != puVar22);
  piVar23 = (int *)*piVar13;
  param_3 = (int *)(uint)*(byte *)(piVar13 + 5);
  if ((int)param_3 << 0x1f < 0) goto LAB_0c8d3f48;
  while (FUN_0c688864(piVar13,0x24), piVar13 = piVar23, piVar23 != (int *)0x0) {
    while( true ) {
      piVar23 = (int *)*piVar13;
      param_3 = (int *)(uint)*(byte *)(piVar13 + 5);
      if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8d3f48:
      FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
      FUN_0c688864(piVar13,0x24);
      piVar13 = piVar23;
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
  uVar25 = uRam2cdb395c;
  unaff_r7[0x286] = uRam2cdb3958;
  unaff_r7[0x287] = uVar25;
  unaff_r7[0x288] = uVar14;
  unaff_r7[0x289] = uVar4;
  uVar4 = uRam2cdb3974;
  uVar14 = uRam2cdb3970;
  uVar25 = uRam2cdb396c;
  unaff_r7[0x28a] = uRam2cdb3968;
  unaff_r7[0x28b] = uVar25;
  unaff_r7[0x28c] = uVar14;
  unaff_r7[0x28d] = uVar4;
  uVar4 = uRam2cdb3984;
  uVar14 = uRam2cdb3980;
  uVar25 = uRam2cdb397c;
  unaff_r7[0x28e] = uRam2cdb3978;
  unaff_r7[0x28f] = uVar25;
  unaff_r7[0x290] = uVar14;
  unaff_r7[0x291] = uVar4;
  uVar25 = uRam2cdb398c;
  unaff_r4 = (int *)0x2013d3e0;
  unaff_r7[0x292] = uRam2cdb3988;
  unaff_r7[0x293] = uVar25;
  piVar23 = piRam2013d3e4;
  if (piRam2013d3e4 == (int *)0x0) {
LAB_0c8d42c4:
    unaff_r7[10] = unaff_r7 + 0x286;
LAB_0c8d42ca:
    iVar12 = unaff_r7[10] + 8;
    do {
      while( true ) {
        piVar23 = piRam2013d3e4;
        unaff_r5 = (int *)(uint)*(ushort *)(iVar12 + -8);
        unaff_r7[0xb] = iVar12;
        if (piVar23 == (int *)0x0) break;
        pcVar26 = (char *)((int)piVar23 + -1);
        if (((uint)piVar23 & (uint)pcVar26) == 0) {
          piVar13 = (int *)((uint)unaff_r5 & (uint)pcVar26);
        }
        else {
          piVar13 = unaff_r5;
          if (piVar23 <= unaff_r5) {
            piVar13 = (int *)((int)unaff_r5 - (int)piVar23 * ((uint)unaff_r5 / (uint)piVar23));
          }
        }
        iVar5 = (int)piVar13 << 2;
        if (((int *)piRam2013d3e0[(int)piVar13] == (int *)0x0) ||
           (piVar33 = *(int **)piRam2013d3e0[(int)piVar13], piVar33 == (int *)0x0))
        goto LAB_0c8d4b9c;
        if (((uint)piVar23 & (uint)pcVar26) == 0) {
          do {
            while (unaff_r5 == (int *)piVar33[1]) {
              if ((int *)(uint)*(ushort *)(piVar33 + 2) == unaff_r5) goto LAB_0c8d433a;
              piVar33 = (int *)*piVar33;
              if (piVar33 == (int *)0x0) goto LAB_0c8d4b9c;
            }
          } while ((piVar13 == (int *)((uint)pcVar26 & (uint)piVar33[1])) &&
                  (piVar33 = (int *)*piVar33, piVar33 != (int *)0x0));
          goto LAB_0c8d4b9c;
        }
        while (piVar24 = (int *)piVar33[1], unaff_r5 != piVar24) {
          if (piVar23 <= piVar24) {
            if (piVar13 == (int *)((int)piVar24 - (int)piVar23 * ((uint)piVar24 / (uint)piVar23)))
            goto LAB_0c8d4326;
            goto LAB_0c8d4b9c;
          }
          if (piVar13 != piVar24) goto LAB_0c8d4b9c;
LAB_0c8d4326:
          piVar33 = (int *)*piVar33;
          if (piVar33 == (int *)0x0) goto LAB_0c8d4b9c;
        }
        if ((int *)(uint)*(ushort *)(piVar33 + 2) != unaff_r5) goto LAB_0c8d4326;
LAB_0c8d433a:
        iVar12 = iVar12 + 8;
        if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x294) goto LAB_0c8d4348;
      }
      iVar5 = 0;
LAB_0c8d4b9c:
      unaff_r7[10] = piVar23;
      piVar13 = (int *)FUN_0c689664(0x10);
      piVar23 = (int *)unaff_r7[10];
      if (piVar13 + 2 != (int *)0x0) {
        iVar11 = *(int *)(iVar12 + -4);
        piVar13[2] = *(int *)(iVar12 + -8);
        piVar13[3] = iVar11;
      }
      fVar32 = fRam2013d3f0;
      param_3 = (int *)(uRam2013d3ec + 1);
      fVar31 = (float)param_3;
      fVar30 = (float)piVar23 * fRam2013d3f0;
      *piVar13 = 0;
      piVar13[1] = (int)unaff_r5;
      if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
        piVar33 = piRam2013d3e0;
        if (piVar23 == (int *)0x0) {
          piVar33 = (int *)0x1;
          goto LAB_0c8d5746;
        }
LAB_0c8d4bea:
        piVar24 = *(int **)((int)piVar33 + iVar5);
        if (piVar24 != (int *)0x0) goto LAB_0c8d4bf2;
LAB_0c8d5840:
        piVar24 = piVar13;
        *piVar13 = (int)piRam2013d3e8;
        piRam2013d3e8 = piVar24;
        pcVar26 = (char *)((int)piVar33 + iVar5);
        pcVar26[0] = -0x18;
        pcVar26[1] = -0x2d;
        pcVar26[2] = '\x13';
        pcVar26[3] = ' ';
        if (*piVar13 != 0) {
          piVar33 = *(int **)(*piVar13 + 4);
          if (((uint)piVar23 & (uint)((int)piVar23 + -1)) == 0) {
            piVar33 = (int *)((uint)piVar33 & (uint)((int)piVar23 + -1));
          }
          else if (piVar23 <= piVar33) {
            piVar33 = (int *)((int)piVar33 - (int)piVar23 * ((uint)piVar33 / (uint)piVar23));
          }
          piRam2013d3e0[(int)piVar33] = (int)piVar13;
        }
      }
      else {
        piVar33 = (int *)((int)piVar23 * 2);
        if (piVar23 < (int *)0x3) {
          piVar33 = (int *)((int)piVar33 + 1);
        }
        else {
          param_3 = (int *)((int)piVar23 + -1);
          if (((uint)piVar23 & (uint)param_3) != 0) {
            piVar33 = (int *)((int)piVar33 + 1);
          }
        }
LAB_0c8d5746:
        fVar32 = (float)FPRoundInt(fVar31 / fVar32,0x20,1,0);
        piVar24 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (piVar24 < piVar33) {
          piVar24 = piVar33;
        }
        if (piVar24 == (int *)0x1) {
          if ((int *)0x1 < piRam2013d3e4) {
            piVar24 = (int *)0x2;
            goto LAB_0c8d5cd0;
          }
          piVar23 = (int *)FUN_0c689664(8);
          if (piRam2013d3e0 != (int *)0x0) {
            piVar24 = (int *)0x2;
            piVar33 = piRam2013d3e0;
            piRam2013d3e0 = piVar23;
LAB_0c8d578a:
            FUN_0c688864(piVar33,(int)piRam2013d3e4 << 2);
            goto LAB_0c8d5794;
          }
          piVar24 = (int *)0x2;
          piRam2013d3e0 = piVar23;
          *piVar23 = 0;
          piRam2013d3e4 = (int *)0x2;
LAB_0c8d57a0:
          iVar5 = 4;
          do {
            pcVar26 = (char *)((int)piRam2013d3e0 + iVar5);
            pcVar26[0] = '\0';
            piVar23 = piRam2013d3e8;
            pcVar26[1] = '\0';
            pcVar26[2] = '\0';
            pcVar26[3] = '\0';
            iVar5 = iVar5 + 4;
          } while (iVar5 != (int)piVar24 * 4);
          if (piRam2013d3e8 != (int *)0x0) {
            pcVar26 = (char *)((int)piVar24 + -1);
            piVar33 = (int *)piRam2013d3e8[1];
            if (((uint)pcVar26 & (uint)piVar24) == 0) goto LAB_0c8d63be;
            if (piVar24 <= piVar33) {
              piVar33 = (int *)((int)piVar33 - (int)piVar24 * ((uint)piVar33 / (uint)piVar24));
            }
            piRam2013d3e0[(int)piVar33] = 0x2013d3e8;
            piVar27 = (int *)*piVar23;
            if (piVar27 == (int *)0x0) goto LAB_0c8d581e;
            do {
              piVar19 = (int *)piVar27[1];
              if (piVar24 <= piVar19) {
                piVar19 = (int *)((int)piVar19 - (int)piVar24 * ((uint)piVar19 / (uint)piVar24));
              }
              if (piVar19 == piVar33) {
LAB_0c8d5814:
                piVar7 = (int *)*piVar27;
                piVar23 = piVar27;
                piVar33 = piVar19;
              }
              else {
                if (piRam2013d3e0[(int)piVar19] == 0) {
                  piRam2013d3e0[(int)piVar19] = (int)piVar23;
                  goto LAB_0c8d5814;
                }
                *piVar23 = *piVar27;
                *piVar27 = *(int *)piRam2013d3e0[(int)piVar19];
                *(int **)piRam2013d3e0[(int)piVar19] = piVar27;
                piVar7 = (int *)*piVar23;
              }
              piVar27 = piVar7;
            } while (piVar27 != (int *)0x0);
          }
        }
        else {
          if (((uint)((int)piVar24 + -1) & (uint)piVar24) != 0) {
            piVar24 = (int *)FUN_0c14b6ec(piVar24);
          }
          if (piRam2013d3e4 < piVar24) {
            cVar28 = (int)(piVar24 + -0x10000000) < 0;
            piVar23 = piRam2013d3e4;
            if ((int *)0x3fffffff < piVar24) goto LAB_0c8d8c1a;
            piVar23 = (int *)FUN_0c689664((int)piVar24 << 2);
            bVar29 = piRam2013d3e0 != (int *)0x0;
            piVar33 = piRam2013d3e0;
            piRam2013d3e0 = piVar23;
            if (bVar29) goto LAB_0c8d578a;
LAB_0c8d5794:
            piRam2013d3e4 = piVar24;
            *piRam2013d3e0 = 0;
            if (piVar24 != (int *)0x1) goto LAB_0c8d57a0;
            if (piRam2013d3e8 != (int *)0x0) {
              pcVar26 = (char *)0x0;
              piVar33 = (int *)piRam2013d3e8[1];
LAB_0c8d63be:
              piVar23 = piRam2013d3e8;
              piRam2013d3e0[(uint)pcVar26 & (uint)piVar33] = 0x2013d3e8;
              uVar6 = (uint)pcVar26 & (uint)piVar33;
              piVar33 = (int *)*piVar23;
              while (piVar24 = piVar33, piVar24 != (int *)0x0) {
                uVar20 = piVar24[1] & (uint)pcVar26;
                if (uVar6 != uVar20) {
                  if (piRam2013d3e0[uVar20] == 0) {
                    piRam2013d3e0[uVar20] = (int)piVar23;
                  }
                  else {
                    *piVar23 = *piVar24;
                    *piVar24 = *(int *)piRam2013d3e0[uVar20];
                    *(int **)piRam2013d3e0[uVar20] = piVar24;
                    piVar24 = piVar23;
                    uVar20 = uVar6;
                  }
                }
                uVar6 = uVar20;
                piVar23 = piVar24;
                piVar33 = (int *)*piVar24;
              }
            }
            goto LAB_0c8d581e;
          }
LAB_0c8d5cd0:
          param_3 = piVar24;
          if (param_3 < piRam2013d3e4) {
            fVar32 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
            piVar33 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            if ((piRam2013d3e4 < (int *)0x3) ||
               (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) != 0)) {
              unaff_r7[10] = piRam2013d3e4;
              piVar33 = (int *)FUN_0c14b6ec();
              piVar23 = (int *)unaff_r7[10];
              if (param_3 < piVar33) {
LAB_0c8d5de6:
                param_3 = piVar33;
                if (piVar23 <= piVar33) goto LAB_0c8d581e;
              }
              else {
LAB_0c8d6704:
                piVar33 = piRam2013d3e0;
                if (param_3 == (int *)0x0) {
                  if (piRam2013d3e0 == (int *)0x0) {
                    piVar33 = (int *)0x0;
                    piRam2013d3e0 = param_3;
                  }
                  else {
                    piRam2013d3e0 = param_3;
                    FUN_0c688864(piVar33,(int)piRam2013d3e4 << 2);
                    piVar33 = piRam2013d3e0;
                  }
                  piVar23 = (int *)0x0;
                  iVar5 = (int)unaff_r5 << 2;
                  piRam2013d3e4 = (int *)0x0;
                  goto LAB_0c8d4bea;
                }
              }
LAB_0c8d5d16:
              cVar28 = (int)(param_3 + -0x10000000) < 0;
              if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
            }
            else {
              piVar23 = piRam2013d3e4;
              if ((int *)0x1 < piVar33) {
                piVar33 = (int *)(1 << (0x20U - LZCOUNT((char *)((int)piVar33 + -1)) & 0xff));
                if (param_3 < piVar33) goto LAB_0c8d5de6;
                goto LAB_0c8d5d16;
              }
              if (piVar33 < param_3 || (int)piVar33 - (int)param_3 == 0) goto LAB_0c8d6704;
              param_3 = (int *)0x1;
            }
            unaff_r7[10] = param_3;
            piVar24 = (int *)FUN_0c689664((int)param_3 * 4);
            piVar33 = piRam2013d3e4;
            piVar23 = piRam2013d3e0;
            piVar27 = (int *)unaff_r7[10];
            bVar29 = piRam2013d3e0 != (int *)0x0;
            piRam2013d3e0 = piVar24;
            if (bVar29) {
              unaff_r7[10] = piVar27;
              FUN_0c688864(piVar23,(int)piVar33 << 2);
              piVar27 = (int *)unaff_r7[10];
            }
            piRam2013d3e4 = piVar27;
            *piRam2013d3e0 = 0;
            piVar23 = piRam2013d3e8;
            if (piVar27 == (int *)0x1) {
              unaff_r7[10] = piRam2013d3e8;
              if (piVar23 != (int *)0x0) {
                pcVar26 = (char *)0x0;
                piVar23 = (int *)piVar23[1];
LAB_0c8d87c0:
                piRam2013d3e0[(uint)pcVar26 & (uint)piVar23] = 0x2013d3e8;
                piVar33 = *(int **)unaff_r7[10];
                if (piVar33 != (int *)0x0) {
                  uVar6 = (uint)pcVar26 & (uint)piVar23;
                  piVar23 = (int *)unaff_r7[10];
                  do {
                    uVar20 = (uint)pcVar26 & piVar33[1];
                    piVar24 = piVar33;
                    if (uVar20 != uVar6) {
                      if (piRam2013d3e0[uVar20] == 0) {
                        piRam2013d3e0[uVar20] = (int)piVar23;
                      }
                      else {
                        *piVar23 = *piVar33;
                        *piVar33 = *(int *)piRam2013d3e0[uVar20];
                        *(int **)piRam2013d3e0[uVar20] = piVar33;
                        uVar20 = uVar6;
                        piVar24 = piVar23;
                      }
                    }
                    piVar33 = (int *)*piVar24;
                    uVar6 = uVar20;
                    piVar23 = piVar24;
                  } while (piVar33 != (int *)0x0);
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                pcVar26 = (char *)((int)piRam2013d3e0 + iVar5);
                pcVar26[0] = '\0';
                piVar23 = piRam2013d3e8;
                pcVar26[1] = '\0';
                pcVar26[2] = '\0';
                pcVar26[3] = '\0';
                iVar5 = iVar5 + 4;
              } while ((int)param_3 * 4 - iVar5 != 0);
              unaff_r7[10] = piRam2013d3e8;
              if (piVar23 != (int *)0x0) {
                pcVar26 = (char *)((int)piVar27 + -1);
                piVar23 = (int *)piVar23[1];
                if (((uint)pcVar26 & (uint)piVar27) == 0) goto LAB_0c8d87c0;
                if (piVar27 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar27 * ((uint)piVar23 / (uint)piVar27));
                }
                piRam2013d3e0[(int)piVar23] = 0x2013d3e8;
                piVar33 = (int *)unaff_r7[10];
                while (piVar33 = (int *)*piVar33, piVar33 != (int *)0x0) {
                  while( true ) {
                    piVar24 = (int *)piVar33[1];
                    if (piVar27 <= piVar24) {
                      piVar24 = (int *)((int)piVar24 -
                                       (int)piVar27 * ((uint)piVar24 / (uint)piVar27));
                    }
                    if (piVar24 == piVar23) goto LAB_0c8d8648;
                    if (piRam2013d3e0[(int)piVar24] == 0) break;
                    piVar19 = (int *)unaff_r7[10];
                    *piVar19 = *piVar33;
                    *piVar33 = *(int *)piRam2013d3e0[(int)piVar24];
                    *(int **)piRam2013d3e0[(int)piVar24] = piVar33;
                    piVar33 = (int *)*piVar19;
                    if (piVar33 == (int *)0x0) goto LAB_0c8d581e;
                  }
                  piRam2013d3e0[(int)piVar24] = unaff_r7[10];
LAB_0c8d8648:
                  unaff_r7[10] = piVar33;
                  piVar23 = piVar24;
                }
              }
            }
          }
        }
LAB_0c8d581e:
        piVar33 = piRam2013d3e0;
        piVar23 = piRam2013d3e4;
        if (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) == 0) {
          unaff_r5 = (int *)((uint)unaff_r5 & (uint)((int)piRam2013d3e4 + -1));
LAB_0c8d5a48:
          iVar5 = (int)unaff_r5 << 2;
          goto LAB_0c8d4bea;
        }
        if (unaff_r5 < piRam2013d3e4) goto LAB_0c8d5a48;
        iVar11 = (int)unaff_r5 - (int)piRam2013d3e4 * ((uint)unaff_r5 / (uint)piRam2013d3e4);
        iVar5 = iVar11 * 4;
        piVar24 = (int *)piRam2013d3e0[iVar11];
        if (piVar24 == (int *)0x0) goto LAB_0c8d5840;
LAB_0c8d4bf2:
        *piVar13 = *piVar24;
        *piVar24 = (int)piVar13;
      }
      uRam2013d3ec = uRam2013d3ec + 1;
      iVar12 = iVar12 + 8;
    } while ((undefined4 *)unaff_r7[0xb] != unaff_r7 + 0x294);
LAB_0c8d4348:
    unaff_r7[6] = unaff_r7 + 0x294;
  }
  else {
    piVar13 = (int *)0x0;
    do {
      piRam2013d3e0[(int)piVar13] = 0;
      piVar33 = piRam2013d3e8;
      piVar13 = (int *)((int)piVar13 + 1);
    } while (piVar23 != piVar13);
    uRam2013d3ec = 0;
    piRam2013d3e8 = (int *)0x0;
    if (piVar33 == (int *)0x0) goto LAB_0c8d42c4;
    puVar22 = unaff_r7 + 0x288;
    do {
      uVar2 = *(ushort *)(puVar22 + -2);
      iVar12 = puVar22[-1];
      *(ushort *)(piVar33 + 2) = uVar2;
      piVar33[3] = iVar12;
      param_3 = (int *)(uint)uVar2;
      piVar13 = (int *)*piVar33;
      piVar33[1] = (int)param_3;
      unaff_r5 = piRam2013d3e4;
      unaff_r7[10] = puVar22;
      if (unaff_r5 != (int *)0x0) {
        pcVar26 = (char *)((int)unaff_r5 + -1);
        unaff_r7[0xb] = (uint)unaff_r5 & (uint)pcVar26;
        piVar23 = piRam2013d3e0;
        if (((uint)unaff_r5 & (uint)pcVar26) == 0) {
          piVar24 = (int *)((uint)param_3 & (uint)pcVar26);
          piVar27 = (int *)piRam2013d3e0[(int)piVar24];
          if (piVar27 != (int *)0x0) goto LAB_0c8d405a;
LAB_0c8d76b2:
          fVar30 = (float)(uRam2013d3ec + 1);
          if (-1 < (int)((uint)((float)unaff_r5 * fRam2013d3f0 < fVar30) << 0x1f)) {
            uVar6 = unaff_r7[0xb];
            goto LAB_0c8d6918;
          }
LAB_0c8d67ca:
          piVar24 = (int *)((int)unaff_r5 * 2);
          if (unaff_r5 < (int *)0x3) {
            fVar32 = (float)FPRoundInt(fVar30 / fRam2013d3f0,0x20,1,0);
            piVar27 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            if (piVar27 < (int *)((int)piVar24 + 1)) {
              piVar27 = (int *)((int)piVar24 + 1);
            }
            piVar23 = (int *)((int)piVar27 + -1);
            if (((uint)piVar23 & (uint)piVar27) == 0) goto LAB_0c8d6d9a;
LAB_0c8d779e:
            piVar27 = (int *)FUN_0c14b6ec(piVar27);
            unaff_r5 = piRam2013d3e4;
LAB_0c8d6808:
            if (unaff_r5 < piVar27) goto LAB_0c8d6d9a;
            piVar24 = unaff_r5;
            param_3 = piVar27;
            if (piVar27 < unaff_r5) goto LAB_0c8d6810;
            goto LAB_0c8d6908;
          }
          fVar32 = (float)FPRoundInt(fVar30 / fRam2013d3f0,0x20,1,0);
          piVar23 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (unaff_r7[0xb] != 0) {
            piVar24 = (int *)((int)piVar24 + 1);
          }
          piVar27 = piVar24;
          if (piVar24 < piVar23) {
            piVar27 = piVar23;
          }
          if (piVar27 != (int *)0x1) {
            piVar23 = (int *)((int)piVar27 + -1);
            if (((uint)piVar23 & (uint)piVar27) != 0) goto LAB_0c8d779e;
            goto LAB_0c8d6808;
          }
          param_3 = (int *)0x2;
LAB_0c8d6810:
          fVar32 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
          piVar24 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if ((unaff_r5 < (int *)0x3) ||
             (piVar23 = (int *)((int)unaff_r5 + -1), ((uint)piVar23 & (uint)unaff_r5) != 0)) {
            piVar27 = (int *)FUN_0c14b6ec();
            if (param_3 < piVar27) {
LAB_0c8d7a14:
              param_3 = piVar27;
              piVar24 = piRam2013d3e4;
              if (piVar27 < unaff_r5) goto LAB_0c8d6856;
              goto LAB_0c8d6908;
            }
LAB_0c8d7200:
            piVar24 = piRam2013d3e0;
            if (param_3 != (int *)0x0) goto LAB_0c8d6856;
            if (piRam2013d3e0 == (int *)0x0) {
              piVar23 = (int *)0x0;
              piRam2013d3e0 = param_3;
            }
            else {
              piRam2013d3e0 = param_3;
              FUN_0c688864(piVar24,(int)piRam2013d3e4 << 2);
              piVar23 = piRam2013d3e0;
            }
            unaff_r5 = (int *)0x0;
            pcVar26 = (char *)0xffffffff;
            param_3 = (int *)piVar33[1];
            piRam2013d3e4 = (int *)0x0;
            goto LAB_0c8d722c;
          }
          if (piVar24 < (int *)0x2) {
            if (piVar24 <= param_3) goto LAB_0c8d7200;
            param_3 = (int *)0x1;
          }
          else {
            piVar23 = (int *)(0x20 - LZCOUNT((char *)((int)piVar24 + -1)));
            piVar27 = (int *)(1 << ((uint)piVar23 & 0xff));
            if (param_3 < piVar27) goto LAB_0c8d7a14;
LAB_0c8d6856:
            cVar28 = (int)(param_3 + -0x10000000) < 0;
            if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
          }
          unaff_r7[0xb] = param_3;
          piVar27 = (int *)FUN_0c689664((int)param_3 * 4);
          piVar24 = piRam2013d3e4;
          piVar23 = piRam2013d3e0;
          piVar19 = (int *)unaff_r7[0xb];
          bVar29 = piRam2013d3e0 != (int *)0x0;
          piRam2013d3e0 = piVar27;
          if (bVar29) {
            unaff_r7[0xb] = piVar19;
            FUN_0c688864(piVar23,(int)piVar24 << 2);
            piVar19 = (int *)unaff_r7[0xb];
          }
          pcVar26 = (char *)0x0;
          piRam2013d3e4 = piVar19;
          *piRam2013d3e0 = 0;
          if (piVar19 == (int *)0x1) {
            piVar24 = piRam2013d3e4;
            if (piRam2013d3e8 != (int *)0x0) {
              piVar24 = (int *)piRam2013d3e8[1];
LAB_0c8d8a18:
              piVar23 = piRam2013d3e8;
              piRam2013d3e0[(uint)piVar24 & (uint)pcVar26] = 0x2013d3e8;
              uVar6 = (uint)piVar24 & (uint)pcVar26;
              piVar24 = (int *)*piVar23;
              while (piVar27 = piVar24, piVar24 = piRam2013d3e4, piVar27 != (int *)0x0) {
                uVar20 = piVar27[1] & (uint)pcVar26;
                if (uVar6 != uVar20) {
                  if (piRam2013d3e0[uVar20] == 0) {
                    piRam2013d3e0[uVar20] = (int)piVar23;
                  }
                  else {
                    *piVar23 = *piVar27;
                    *piVar27 = *(int *)piRam2013d3e0[uVar20];
                    *(int **)piRam2013d3e0[uVar20] = piVar27;
                    piVar27 = piVar23;
                    uVar20 = uVar6;
                  }
                }
                uVar6 = uVar20;
                piVar23 = piVar27;
                piVar24 = (int *)*piVar27;
              }
            }
            goto LAB_0c8d6908;
          }
          iVar12 = 4;
          do {
            pcVar26 = (char *)((int)piRam2013d3e0 + iVar12);
            pcVar26[0] = '\0';
            piVar23 = piRam2013d3e8;
            pcVar26[1] = '\0';
            pcVar26[2] = '\0';
            pcVar26[3] = '\0';
            iVar12 = iVar12 + 4;
          } while ((int)param_3 * 4 - iVar12 != 0);
          piVar24 = piRam2013d3e4;
          if (piRam2013d3e8 == (int *)0x0) goto LAB_0c8d6908;
          pcVar26 = (char *)((int)piVar19 + -1);
          piVar24 = (int *)piRam2013d3e8[1];
          if (((uint)pcVar26 & (uint)piVar19) == 0) goto LAB_0c8d8a18;
          if (piVar19 <= piVar24) {
            piVar24 = (int *)((int)piVar24 - (int)piVar19 * ((uint)piVar24 / (uint)piVar19));
          }
          piRam2013d3e0[(int)piVar24] = 0x2013d3e8;
LAB_0c8d68c0:
          do {
            piVar7 = piVar24;
            piVar27 = piVar23;
            piVar23 = (int *)*piVar27;
            while( true ) {
              piVar24 = piRam2013d3e4;
              if (piVar23 == (int *)0x0) goto LAB_0c8d6908;
              piVar24 = (int *)piVar23[1];
              if (piVar19 <= piVar24) {
                piVar24 = (int *)((int)piVar24 - (int)piVar19 * ((uint)piVar24 / (uint)piVar19));
              }
              if (piVar24 == piVar7) goto LAB_0c8d68c0;
              if (piRam2013d3e0[(int)piVar24] == 0) break;
              *piVar27 = *piVar23;
              *piVar23 = *(int *)piRam2013d3e0[(int)piVar24];
              *(int **)piRam2013d3e0[(int)piVar24] = piVar23;
              piVar23 = (int *)*piVar27;
            }
            piRam2013d3e0[(int)piVar24] = (int)piVar27;
          } while( true );
        }
        piVar24 = param_3;
        if (unaff_r5 <= param_3) {
          piVar24 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
        }
        piVar27 = (int *)piRam2013d3e0[(int)piVar24];
        if (piVar27 == (int *)0x0) goto LAB_0c8d76b2;
LAB_0c8d405a:
        piVar27 = (int *)*piVar27;
        if (piVar27 == (int *)0x0) goto LAB_0c8d76b2;
        if (unaff_r7[0xb] == 0) {
          do {
            while (param_3 == (int *)piVar27[1]) {
              if ((short)piVar27[2] == (short)piVar33[2]) goto LAB_0c8d4098;
              piVar27 = (int *)*piVar27;
              if (piVar27 == (int *)0x0) goto LAB_0c8d67a2;
            }
          } while ((piVar24 == (int *)((uint)pcVar26 & (uint)piVar27[1])) &&
                  (piVar27 = (int *)*piVar27, piVar27 != (int *)0x0));
        }
        else {
          while( true ) {
            piVar19 = (int *)piVar27[1];
            if (param_3 == piVar19) {
              if ((short)piVar33[2] != (short)piVar27[2]) goto LAB_0c8d4080;
              goto LAB_0c8d4098;
            }
            if (piVar19 < unaff_r5) break;
            if (piVar24 != (int *)((int)piVar19 - (int)unaff_r5 * ((uint)piVar19 / (uint)unaff_r5)))
            goto LAB_0c8d67a2;
LAB_0c8d4080:
            piVar27 = (int *)*piVar27;
            if (piVar27 == (int *)0x0) goto LAB_0c8d67a2;
          }
          if (piVar24 == piVar19) goto LAB_0c8d4080;
        }
LAB_0c8d67a2:
        fVar30 = (float)(uRam2013d3ec + 1);
        fVar32 = (float)unaff_r5 * fRam2013d3f0;
        if (fVar30 != fVar32 && fVar30 < fVar32 == (NAN(fVar30) || NAN(fVar32))) goto LAB_0c8d67ca;
        uVar6 = (uint)unaff_r5 & (uint)pcVar26;
        unaff_r7[0xb] = uVar6;
        goto LAB_0c8d6918;
      }
      fVar32 = (float)FPRoundInt((float)(uRam2013d3ec + 1) / fRam2013d3f0,0x20,1,0);
      piVar27 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (piVar27 < (int *)0x2) {
        piVar23 = (int *)FUN_0c689664(8);
        if (piRam2013d3e0 != (int *)0x0) {
          piVar27 = (int *)0x2;
          piVar24 = piRam2013d3e0;
          piRam2013d3e0 = piVar23;
LAB_0c8d6db2:
          FUN_0c688864(piVar24,(int)piRam2013d3e4 << 2);
          goto LAB_0c8d6dbc;
        }
        piRam2013d3e0 = piVar23;
        *piVar23 = 0;
        piVar27 = (int *)0x2;
        piRam2013d3e4 = (int *)0x2;
LAB_0c8d6dcc:
        iVar12 = 4;
        do {
          pcVar26 = (char *)((int)piRam2013d3e0 + iVar12);
          pcVar26[0] = '\0';
          piVar23 = piRam2013d3e8;
          pcVar26[1] = '\0';
          pcVar26[2] = '\0';
          pcVar26[3] = '\0';
          iVar12 = iVar12 + 4;
        } while (iVar12 != (int)piVar27 * 4);
        piVar24 = piRam2013d3e4;
        if (piRam2013d3e8 != (int *)0x0) {
          pcVar26 = (char *)((int)piVar27 + -1);
          piVar19 = (int *)piRam2013d3e8[1];
          if (((uint)pcVar26 & (uint)piVar27) == 0) goto LAB_0c8d7b74;
          if (piVar27 <= piVar19) {
            piVar19 = (int *)((int)piVar19 - (int)piVar27 * ((uint)piVar19 / (uint)piVar27));
          }
          piRam2013d3e0[(int)piVar19] = 0x2013d3e8;
          piVar24 = (int *)*piVar23;
          while (piVar7 = piVar24, piVar24 = piRam2013d3e4, piVar7 != (int *)0x0) {
            while( true ) {
              piVar21 = (int *)piVar7[1];
              if (piVar27 <= piVar21) {
                piVar21 = (int *)((int)piVar21 - (int)piVar27 * ((uint)piVar21 / (uint)piVar27));
              }
              if (piVar21 == piVar19) goto LAB_0c8d6e4c;
              if (piRam2013d3e0[(int)piVar21] == 0) break;
              *piVar23 = *piVar7;
              *piVar7 = *(int *)piRam2013d3e0[(int)piVar21];
              *(int **)piRam2013d3e0[(int)piVar21] = piVar7;
              piVar7 = (int *)*piVar23;
              piVar24 = piRam2013d3e4;
              if (piVar7 == (int *)0x0) goto LAB_0c8d6908;
            }
            piRam2013d3e0[(int)piVar21] = (int)piVar23;
LAB_0c8d6e4c:
            piVar19 = piVar21;
            piVar23 = piVar7;
            piVar24 = (int *)*piVar7;
          }
        }
      }
      else {
        if (piVar27 == (int *)0x0) {
          piVar27 = (int *)0x1;
        }
        piVar23 = (int *)((int)piVar27 + -1);
        if (((uint)piVar23 & (uint)piVar27) != 0) goto LAB_0c8d779e;
LAB_0c8d6d9a:
        cVar28 = (int)(piVar27 + -0x10000000) < 0;
        if ((int *)0x3fffffff < piVar27) goto LAB_0c8d8c1a;
        piVar23 = (int *)FUN_0c689664((int)piVar27 << 2);
        bVar29 = piRam2013d3e0 != (int *)0x0;
        piVar24 = piRam2013d3e0;
        piRam2013d3e0 = piVar23;
        if (bVar29) goto LAB_0c8d6db2;
LAB_0c8d6dbc:
        piRam2013d3e4 = piVar27;
        *piRam2013d3e0 = 0;
        if (piVar27 != (int *)0x1) goto LAB_0c8d6dcc;
        piVar24 = piRam2013d3e4;
        if (piRam2013d3e8 != (int *)0x0) {
          pcVar26 = (char *)0x0;
          piVar19 = (int *)piRam2013d3e8[1];
LAB_0c8d7b74:
          piVar23 = piRam2013d3e8;
          piRam2013d3e0[(uint)piVar19 & (uint)pcVar26] = _FUN_0c8d7ba4;
          uVar6 = (uint)piVar19 & (uint)pcVar26;
          piVar24 = (int *)*piVar23;
          while (piVar27 = piVar24, piVar24 = piRam2013d3e4, piVar27 != (int *)0x0) {
            while (uVar20 = piVar27[1] & (uint)pcVar26, uVar6 != uVar20) {
              if (piRam2013d3e0[uVar20] == 0) {
                piRam2013d3e0[uVar20] = (int)piVar23;
                break;
              }
              *piVar23 = *piVar27;
              *piVar27 = *(int *)piRam2013d3e0[uVar20];
              *(int **)piRam2013d3e0[uVar20] = piVar27;
              piVar27 = (int *)*piVar23;
              piVar24 = piRam2013d3e4;
              if (piVar27 == (int *)0x0) goto LAB_0c8d6908;
            }
            uVar6 = uVar20;
            piVar23 = piVar27;
            piVar24 = (int *)*piVar27;
          }
        }
      }
LAB_0c8d6908:
      piVar23 = piRam2013d3e0;
      pcVar26 = (char *)((int)piVar24 + -1);
      uVar6 = (uint)pcVar26 & (uint)piVar24;
      param_3 = (int *)piVar33[1];
      unaff_r7[0xb] = uVar6;
      unaff_r5 = piVar24;
LAB_0c8d6918:
      if (uVar6 == 0) {
LAB_0c8d722c:
        param_3 = (int *)((uint)param_3 & (uint)pcVar26);
        unaff_r7[0xb] = 0;
        piVar23 = (int *)piVar23[(int)param_3];
        if (piVar23 != (int *)0x0) goto LAB_0c8d6934;
LAB_0c8d723e:
        *piVar33 = (int)piRam2013d3e8;
        piRam2013d3e8 = piVar33;
        piRam2013d3e0[(int)param_3] = 0x2013d3e8;
        if (*piVar33 != 0) {
          piVar23 = *(int **)(*piVar33 + 4);
          if (unaff_r7[0xb] == 0) {
            piVar23 = (int *)((uint)piVar23 & (uint)pcVar26);
          }
          else if (unaff_r5 <= piVar23) {
            piVar23 = (int *)((int)piVar23 - (int)unaff_r5 * ((uint)piVar23 / (uint)unaff_r5));
          }
          piRam2013d3e0[(int)piVar23] = (int)piVar33;
        }
      }
      else {
        if (unaff_r5 <= param_3) {
          param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
        }
        piVar23 = (int *)piVar23[(int)param_3];
        if (piVar23 == (int *)0x0) goto LAB_0c8d723e;
LAB_0c8d6934:
        *piVar33 = *piVar23;
        *piVar23 = (int)piVar33;
      }
      uRam2013d3ec = uRam2013d3ec + 1;
LAB_0c8d4098:
      if (piVar13 == (int *)0x0) goto LAB_0c8d40b4;
      puVar22 = puVar22 + 2;
      piVar33 = piVar13;
    } while (puVar22 != unaff_r7 + 0x296);
    do {
      piVar23 = (int *)*piVar13;
      FUN_0c688864(piVar13,0x10);
      piVar13 = piVar23;
    } while (piVar23 != (int *)0x0);
LAB_0c8d40b4:
    unaff_r7[6] = unaff_r7 + 0x294;
    if ((undefined4 *)unaff_r7[10] != unaff_r7 + 0x294) goto LAB_0c8d42ca;
  }
  uVar25 = uRam2cc99928;
  uVar3 = uRam2cbdf0f4;
  unaff_r7[0xac] = 8;
  *(undefined2 *)((int)unaff_r7 + 0x2c1) = uVar3;
  piVar13 = (int *)0x0;
  unaff_r7[0xaf] = 0xc;
  uVar18 = uRam2cb98324;
  unaff_r7[0xb2] = 10;
  *(undefined1 *)((int)unaff_r7 + 0x2cd) = uVar18;
  *(undefined1 *)((int)unaff_r7 + 0x2b5) = 0;
  unaff_r7[0x2ab] = &UNK_0c98455d;
  *(undefined4 *)((int)unaff_r7 + 0x2b1) = uVar25;
  unaff_r7[0x2b0] = &UNK_0c988289;
  unaff_r7[0xb] = unaff_r7 + 0xb5;
  *(undefined1 *)(unaff_r7 + 0x2ac) = 2;
  unaff_r7[0x2a8] = unaff_r7[0xac];
  unaff_r7[0x2a9] = unaff_r7[0xad];
  unaff_r7[0x2aa] = unaff_r7[0xae];
  uVar25 = uRam2cbdf0f0;
  *(undefined1 *)((int)unaff_r7 + 0x2c3) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2bd) = uVar25;
  *(undefined1 *)(unaff_r7 + 0x2b1) = 2;
  unaff_r7[0x2ad] = unaff_r7[0xaf];
  unaff_r7[0x2ae] = unaff_r7[0xb0];
  unaff_r7[0x2af] = unaff_r7[0xb1];
  uVar25 = uRam2cb98320;
  *(undefined1 *)((int)unaff_r7 + 0x2ce) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2c9) = uVar25;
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
  uVar25 = puVar22[1];
  uVar14 = puVar22[2];
  unaff_r7[0x2b7] = *puVar22;
  unaff_r7[0x2b8] = uVar25;
  unaff_r7[0x2b9] = uVar14;
  *(undefined4 *)((int)unaff_r7 + 0x2e1) = uRam2cca6210;
  *(undefined1 *)(unaff_r7 + 0x2b6) = 2;
  unaff_r7[700] = unaff_r7[0xb8];
  unaff_r7[0x2bd] = unaff_r7[0xb9];
  unaff_r7[0x2be] = unaff_r7[0xba];
  piVar23 = piRam2013d3d0;
  unaff_r7[0x2bf] = &UNK_0c9882ad;
  *(undefined1 *)(unaff_r7 + 0x2c0) = 2;
  if (piVar23 == (int *)0x0) {
LAB_0c8d4c1c:
    unaff_r7[10] = unaff_r7 + 0x2a8;
LAB_0c8d4c22:
    unaff_r7[0xb] = unaff_r7[10] + 1;
    pbVar16 = (byte *)unaff_r7[0xb];
    if (-1 < (int)((uint)pbVar16[-1] << 0x1f)) goto LAB_0c8d4dc4;
LAB_0c8d4c38:
    piVar23 = *(int **)(pbVar16 + 3);
    pbVar16 = *(byte **)(pbVar16 + 7);
    param_3 = piVar23;
    if (piVar23 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
    pbVar8 = pbVar16 + ((uint)(piVar23 + -1) & 0xfffffffc) + 4;
    pbVar17 = pbVar16;
    piVar13 = piVar23;
    do {
      pbVar9 = pbVar17 + 4;
      piVar13 = (int *)((int)piVar13 * 0x5bd1e995 ^
                       (*(int *)pbVar17 * 0x5bd1e995 ^ (uint)(*(int *)pbVar17 * 0x5bd1e995) >> 0x18)
                       * 0x5bd1e995);
      pbVar17 = pbVar9;
    } while (pbVar9 != pbVar8);
    param_3 = (int *)((uint)piVar23 & 3);
    if (param_3 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
    if (param_3 == (int *)0x3) {
      piVar13 = (int *)((uint)piVar13 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8);
    }
    else if (param_3 != (int *)0x1) goto LAB_0c8d4c8c;
    do {
      param_3 = (int *)(uint)*pbVar8;
      piVar13 = (int *)(((uint)piVar13 ^ (uint)param_3) * 0x5bd1e995);
LAB_0c8d4c8c:
      unaff_r5 = piRam2013d3d0;
      uVar6 = ((uint)piVar13 ^ (uint)piVar13 >> 0xd) * 0x5bd1e995;
      piVar13 = (int *)(uVar6 ^ uVar6 >> 0xf);
      if (piRam2013d3d0 != (int *)0x0) {
        pcVar26 = (char *)((int)piRam2013d3d0 + -1);
        uVar6 = (uint)piRam2013d3d0 & (uint)pcVar26;
        unaff_r7[4] = pcVar26;
        unaff_r7[7] = uVar6;
        if (uVar6 == 0) {
          piVar33 = (int *)((uint)piVar13 & (uint)pcVar26);
        }
        else {
          piVar33 = piVar13;
          if (unaff_r5 <= piVar13) {
            piVar33 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
          }
        }
        param_3 = (int *)((int)piVar33 << 2);
        piVar24 = (int *)piRam2013d3cc[(int)piVar33];
        unaff_r7[8] = param_3;
        if ((piVar24 == (int *)0x0) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
        goto LAB_0c8d4d1a;
        unaff_r7[9] = piVar23;
        unaff_r7[5] = pbVar16;
        do {
          piVar23 = (int *)piVar24[1];
          if (piVar13 != piVar23) {
            param_3 = (int *)unaff_r7[7];
            if (param_3 != (int *)0x0) {
              while (piVar23 < unaff_r5) {
                if (piVar23 != piVar33) goto LAB_0c8d4d1a;
LAB_0c8d4ce6:
                piVar24 = (int *)*piVar24;
                if (piVar24 == (int *)0x0) goto LAB_0c8d4d1a;
                piVar23 = (int *)piVar24[1];
                if (piVar13 == piVar23) goto LAB_0c8d4cf0;
              }
              param_3 = (int *)((uint)piVar23 / (uint)unaff_r5);
              if (piVar33 == (int *)((int)piVar23 - (int)unaff_r5 * (int)param_3))
              goto LAB_0c8d4ce6;
              goto LAB_0c8d4d1a;
            }
            param_3 = (int *)unaff_r7[4];
            do {
              if ((piVar33 != (int *)((uint)piVar23 & (uint)param_3)) ||
                 (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto LAB_0c8d4d1a;
              piVar23 = (int *)piVar24[1];
            } while (piVar13 != piVar23);
          }
LAB_0c8d4cf0:
          bVar1 = *(byte *)(piVar24 + 2);
          if (-1 < (int)((uint)bVar1 << 0x1f)) {
            param_3 = (int *)unaff_r7[9];
            if (param_3 != (int *)(uint)(bVar1 >> 1)) goto LAB_0c8d4d14;
            if (param_3 != (int *)0x0) {
              param_3 = (int *)(unaff_r7[5] + -1);
              piVar23 = piVar24 + 2;
              do {
                piVar23 = (int *)((int)piVar23 + 1);
                param_3 = (int *)((int)param_3 + 1);
                if (*(char *)piVar23 != *(char *)param_3) goto LAB_0c8d4d14;
              } while ((char *)((int)(piVar24 + 2) + ((uint)(bVar1 >> 1) - (int)piVar23)) !=
                       (char *)0x0);
            }
            goto LAB_0c8d4da2;
          }
          param_3 = (int *)unaff_r7[9];
          if (((int *)piVar24[3] == param_3) &&
             (iVar12 = FUN_0c130b48(piVar24[4],unaff_r7[5]), iVar12 == 0)) goto LAB_0c8d4da2;
LAB_0c8d4d14:
          piVar24 = (int *)*piVar24;
          if (piVar24 == (int *)0x0) goto LAB_0c8d4d1a;
        } while( true );
      }
      unaff_r7[8] = 0;
LAB_0c8d4d1a:
      unaff_r4 = (int *)FUN_0c689664(0x1c);
      if (unaff_r4 + 2 != (int *)0x0) {
        piVar23 = (int *)unaff_r7[0xb];
        if ((int)((uint)*(byte *)((int)piVar23 + -1) << 0x1f) < 0) {
          param_3 = *(int **)((int)piVar23 + 3);
          uVar25 = *(undefined4 *)((int)piVar23 + 7);
          if (param_3 < (int *)0xb) {
            *(char *)(unaff_r4 + 2) = (char)((int)param_3 << 1);
            pcVar26 = (char *)((int)unaff_r4 + 9);
          }
          else {
            cVar28 = (int)((int)param_3 + 0x11) < 0;
            unaff_r7[5] = uVar25;
            if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
            unaff_r7[7] = param_3;
            unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
            pcVar26 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar6 = unaff_r7[9];
            param_3 = (int *)unaff_r7[7];
            unaff_r4[4] = (int)pcVar26;
            uVar25 = unaff_r7[5];
            unaff_r4[2] = uVar6 | 1;
            unaff_r4[3] = (int)param_3;
          }
          param_3 = (int *)((int)param_3 + 1);
          func_0x0ca00680(pcVar26,uVar25);
        }
        else {
          iVar12 = *(int *)((int)piVar23 + 3);
          param_3 = *(int **)((int)piVar23 + 7);
          unaff_r4[2] = *(int *)((int)piVar23 + -1);
          unaff_r4[3] = iVar12;
          unaff_r4[4] = (int)param_3;
        }
        iVar12 = *(int *)(unaff_r7[0xb] + 0xf);
        unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
        unaff_r4[6] = iVar12;
      }
      fVar32 = fRam2013d3dc;
      fVar31 = (float)(uRam2013d3d8 + 1);
      fVar30 = (float)unaff_r5 * fRam2013d3dc;
      unaff_r4[1] = (int)piVar13;
      *unaff_r4 = 0;
      if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
        piVar23 = piRam2013d3cc;
        if (unaff_r5 == (int *)0x0) {
          piVar23 = (int *)0x1;
          goto LAB_0c8d5328;
        }
LAB_0c8d4d88:
        piVar13 = *(int **)((int)piVar23 + unaff_r7[8]);
        if (piVar13 != (int *)0x0) goto LAB_0c8d4d92;
LAB_0c8d5446:
        *unaff_r4 = (int)piRam2013d3d4;
        pcVar26 = (char *)((int)piVar23 + unaff_r7[8]);
        piRam2013d3d4 = unaff_r4;
        pcVar26[0] = -0x2c;
        pcVar26[1] = -0x2d;
        pcVar26[2] = '\x13';
        pcVar26[3] = ' ';
        if (*unaff_r4 != 0) {
          piVar23 = *(int **)(*unaff_r4 + 4);
          if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
            piVar23 = (int *)((uint)piVar23 & (uint)((int)unaff_r5 + -1));
          }
          else if (unaff_r5 <= piVar23) {
            piVar23 = (int *)((int)piVar23 - (int)unaff_r5 * ((uint)piVar23 / (uint)unaff_r5));
          }
          piRam2013d3cc[(int)piVar23] = (int)unaff_r4;
        }
      }
      else {
        piVar23 = (int *)((int)unaff_r5 * 2);
        if (unaff_r5 < (int *)0x3) {
          piVar23 = (int *)((int)piVar23 + 1);
        }
        else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
          piVar23 = (int *)((int)piVar23 + 1);
        }
LAB_0c8d5328:
        fVar32 = (float)FPRoundInt(fVar31 / fVar32,0x20,1,0);
        piVar33 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (piVar33 < piVar23) {
          piVar33 = piVar23;
        }
        if (piVar33 == (int *)0x1) {
          if ((int *)0x1 < piRam2013d3d0) {
            piVar23 = (int *)0x1;
            piVar33 = (int *)0x2;
            goto LAB_0c8d5b9a;
          }
          piVar23 = (int *)FUN_0c689664(8);
          if (piRam2013d3cc != (int *)0x0) {
            piVar33 = (int *)0x2;
            piVar24 = piRam2013d3cc;
            piRam2013d3cc = piVar23;
LAB_0c8d5372:
            FUN_0c688864(piVar24,(int)piRam2013d3d0 << 2);
            goto LAB_0c8d5380;
          }
          piVar33 = (int *)0x2;
          piRam2013d3cc = piVar23;
          *piVar23 = 0;
          piRam2013d3d0 = (int *)0x2;
LAB_0c8d538e:
          iVar12 = 4;
          do {
            pcVar26 = (char *)((int)piRam2013d3cc + iVar12);
            pcVar26[0] = '\0';
            piVar23 = piRam2013d3d4;
            pcVar26[1] = '\0';
            pcVar26[2] = '\0';
            pcVar26[3] = '\0';
            iVar12 = iVar12 + 4;
          } while ((int)piVar33 * 4 - iVar12 != 0);
          if (piRam2013d3d4 != (int *)0x0) {
            pcVar26 = (char *)((int)piVar33 + -1);
            piVar24 = (int *)piRam2013d3d4[1];
            if (((uint)pcVar26 & (uint)piVar33) == 0) goto LAB_0c8d62b4;
            if (piVar33 <= piVar24) {
              piVar24 = (int *)((int)piVar24 - (int)piVar33 * ((uint)piVar24 / (uint)piVar33));
            }
            piRam2013d3cc[(int)piVar24] = 0x2013d3d4;
            piVar27 = (int *)*piVar23;
            if (piVar27 == (int *)0x0) goto LAB_0c8d541e;
            do {
              piVar19 = (int *)piVar27[1];
              if (piVar33 <= piVar19) {
                piVar19 = (int *)((int)piVar19 - (int)piVar33 * ((uint)piVar19 / (uint)piVar33));
              }
              if (piVar19 == piVar24) {
LAB_0c8d5412:
                piVar7 = (int *)*piVar27;
                piVar24 = piVar19;
                piVar23 = piVar27;
              }
              else {
                if (piRam2013d3cc[(int)piVar19] == 0) {
                  piRam2013d3cc[(int)piVar19] = (int)piVar23;
                  goto LAB_0c8d5412;
                }
                *piVar23 = *piVar27;
                *piVar27 = *(int *)piRam2013d3cc[(int)piVar19];
                *(int **)piRam2013d3cc[(int)piVar19] = piVar27;
                piVar7 = (int *)*piVar23;
              }
              piVar27 = piVar7;
            } while (piVar27 != (int *)0x0);
          }
        }
        else {
          piVar23 = (int *)((int)piVar33 + -1);
          if (((uint)piVar23 & (uint)piVar33) != 0) {
            piVar33 = (int *)FUN_0c14b6ec(piVar33);
          }
          if (piRam2013d3d0 < piVar33) {
            cVar28 = (int)(piVar33 + -0x10000000) < 0;
            unaff_r5 = piRam2013d3d0;
            if ((int *)0x3fffffff < piVar33) goto LAB_0c8d8c1a;
            piVar23 = (int *)FUN_0c689664((int)piVar33 << 2);
            bVar29 = piRam2013d3cc != (int *)0x0;
            piVar24 = piRam2013d3cc;
            piRam2013d3cc = piVar23;
            if (bVar29) goto LAB_0c8d5372;
LAB_0c8d5380:
            pcVar26 = (char *)0x0;
            piRam2013d3d0 = piVar33;
            *piRam2013d3cc = 0;
            if (piVar33 != (int *)0x1) goto LAB_0c8d538e;
            if (piRam2013d3d4 != (int *)0x0) {
              piVar24 = (int *)piRam2013d3d4[1];
LAB_0c8d62b4:
              piVar23 = piRam2013d3d4;
              piRam2013d3cc[(uint)piVar24 & (uint)pcVar26] = 0x2013d3d4;
              uVar6 = (uint)piVar24 & (uint)pcVar26;
              piVar33 = (int *)*piVar23;
              while (piVar24 = piVar33, piVar24 != (int *)0x0) {
                uVar20 = piVar24[1] & (uint)pcVar26;
                if (uVar20 != uVar6) {
                  if (piRam2013d3cc[uVar20] == 0) {
                    piRam2013d3cc[uVar20] = (int)piVar23;
                  }
                  else {
                    *piVar23 = *piVar24;
                    *piVar24 = *(int *)piRam2013d3cc[uVar20];
                    *(int **)piRam2013d3cc[uVar20] = piVar24;
                    piVar24 = piVar23;
                    uVar20 = uVar6;
                  }
                }
                uVar6 = uVar20;
                piVar23 = piVar24;
                piVar33 = (int *)*piVar24;
              }
            }
            goto LAB_0c8d541e;
          }
LAB_0c8d5b9a:
          param_3 = piVar33;
          unaff_r5 = piRam2013d3d0;
          if (param_3 < piRam2013d3d0) {
            fVar32 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar33 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            if ((piRam2013d3d0 < (int *)0x3) ||
               (piVar23 = (int *)((int)piRam2013d3d0 + -1),
               ((uint)piVar23 & (uint)piRam2013d3d0) != 0)) {
              piVar33 = (int *)FUN_0c14b6ec();
              if (param_3 < piVar33) {
LAB_0c8d5cbe:
                param_3 = piVar33;
                if (unaff_r5 <= piVar33) goto LAB_0c8d541e;
              }
              else {
LAB_0c8d66a2:
                piVar33 = piRam2013d3cc;
                if (param_3 == (int *)0x0) {
                  if (piRam2013d3cc == (int *)0x0) {
                    piVar23 = (int *)0x0;
                    piRam2013d3cc = param_3;
                  }
                  else {
                    piRam2013d3cc = param_3;
                    FUN_0c688864(piVar33,(int)piRam2013d3d0 << 2);
                    piVar23 = piRam2013d3cc;
                  }
                  unaff_r5 = (int *)0x0;
                  piRam2013d3d0 = param_3;
                  unaff_r7[8] = (int)piVar13 << 2;
                  goto LAB_0c8d4d88;
                }
              }
LAB_0c8d5be0:
              cVar28 = (int)(param_3 + -0x10000000) < 0;
              if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar33) {
                piVar23 = (int *)(0x20 - LZCOUNT((char *)((int)piVar33 + -1)));
                piVar33 = (int *)(1 << ((uint)piVar23 & 0xff));
                if (param_3 < piVar33) goto LAB_0c8d5cbe;
                goto LAB_0c8d5be0;
              }
              if (piVar33 < param_3 || (int)piVar33 - (int)param_3 == 0) goto LAB_0c8d66a2;
              param_3 = (int *)0x1;
            }
            unaff_r7[9] = param_3;
            piVar24 = (int *)FUN_0c689664((int)param_3 * 4);
            piVar33 = piRam2013d3d0;
            piVar23 = piRam2013d3cc;
            piVar27 = (int *)unaff_r7[9];
            bVar29 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar24;
            if (bVar29) {
              unaff_r7[9] = piVar27;
              FUN_0c688864(piVar23,(int)piVar33 << 2);
              piVar27 = (int *)unaff_r7[9];
            }
            piRam2013d3d0 = piVar27;
            *piRam2013d3cc = 0;
            if (piVar27 == (int *)0x1) {
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar26 = (char *)0x0;
                piVar23 = (int *)piRam2013d3d4[1];
FUN_0c8d882c:
                piVar33 = piRam2013d3d4;
                piRam2013d3cc[(uint)pcVar26 & (uint)piVar23] = 0x2013d3d4;
                uVar6 = (uint)pcVar26 & (uint)piVar23;
                piVar23 = (int *)*piVar33;
                while (piVar24 = piVar23, piVar24 != (int *)0x0) {
                  uVar20 = (uint)pcVar26 & piVar24[1];
                  if (uVar6 != uVar20) {
                    if (piRam2013d3cc[uVar20] == 0) {
                      piRam2013d3cc[uVar20] = (int)piVar33;
                    }
                    else {
                      *piVar33 = *piVar24;
                      *piVar24 = *(int *)piRam2013d3cc[uVar20];
                      *(int **)piRam2013d3cc[uVar20] = piVar24;
                      piVar24 = piVar33;
                      uVar20 = uVar6;
                    }
                  }
                  uVar6 = uVar20;
                  piVar33 = piVar24;
                  piVar23 = (int *)*piVar24;
                }
              }
            }
            else {
              iVar12 = 4;
              do {
                pcVar26 = (char *)((int)piRam2013d3cc + iVar12);
                pcVar26[0] = '\0';
                piVar33 = piRam2013d3d4;
                pcVar26[1] = '\0';
                pcVar26[2] = '\0';
                pcVar26[3] = '\0';
                iVar12 = iVar12 + 4;
              } while ((int)param_3 * 4 - iVar12 != 0);
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar26 = (char *)((int)piVar27 + -1);
                piVar23 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar26 & (uint)piVar27) == 0) goto FUN_0c8d882c;
                if (piVar27 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar27 * ((uint)piVar23 / (uint)piVar27));
                }
                piRam2013d3cc[(int)piVar23] = 0x2013d3d4;
                piVar24 = (int *)*piVar33;
                while (piVar19 = piVar24, piVar19 != (int *)0x0) {
                  piVar7 = (int *)piVar19[1];
                  if (piVar27 <= piVar7) {
                    piVar7 = (int *)((int)piVar7 - (int)piVar27 * ((uint)piVar7 / (uint)piVar27));
                  }
                  if (piVar7 != piVar23) {
                    if (piRam2013d3cc[(int)piVar7] == 0) {
                      piRam2013d3cc[(int)piVar7] = (int)piVar33;
                    }
                    else {
                      *piVar33 = *piVar19;
                      *piVar19 = *(int *)piRam2013d3cc[(int)piVar7];
                      *(int **)piRam2013d3cc[(int)piVar7] = piVar19;
                      piVar19 = piVar33;
                      piVar7 = piVar23;
                    }
                  }
                  piVar23 = piVar7;
                  piVar33 = piVar19;
                  piVar24 = (int *)*piVar19;
                }
              }
            }
          }
        }
LAB_0c8d541e:
        unaff_r5 = piRam2013d3d0;
        piVar23 = piRam2013d3cc;
        if (((uint)((int)piRam2013d3d0 + -1) & (uint)piRam2013d3d0) == 0) {
          piVar13 = (int *)((uint)piVar13 & (uint)((int)piRam2013d3d0 + -1));
LAB_0c8d59f0:
          unaff_r7[8] = (int)piVar13 << 2;
          goto LAB_0c8d4d88;
        }
        if (piVar13 < piRam2013d3d0) goto LAB_0c8d59f0;
        unaff_r7[8] = ((int)piVar13 - (int)piRam2013d3d0 * ((uint)piVar13 / (uint)piRam2013d3d0)) *
                      4;
        piVar13 = *(int **)((int)piVar23 + unaff_r7[8]);
        if (piVar13 == (int *)0x0) goto LAB_0c8d5446;
LAB_0c8d4d92:
        *unaff_r4 = *piVar13;
        *piVar13 = (int)unaff_r4;
      }
      uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4da2:
      iVar12 = unaff_r7[10];
      unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
      unaff_r7[10] = (undefined4 *)(iVar12 + 0x14);
      if ((undefined4 *)(iVar12 + 0x14) == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
      pbVar16 = (byte *)unaff_r7[0xb];
      if ((int)((uint)pbVar16[-1] << 0x1f) < 0) goto LAB_0c8d4c38;
LAB_0c8d4dc4:
      piVar23 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
      param_3 = piVar23;
      if ((int *)0x3 < piVar23) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
      pbVar8 = pbVar16;
      piVar13 = param_3;
      piVar23 = param_3;
      if (param_3 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
      piVar13 = (int *)((uint)piVar13 ^ (uint)pbVar8[1] << 8);
    } while( true );
  }
  do {
    piRam2013d3cc[(int)piVar13] = 0;
    piVar33 = piRam2013d3d4;
    piVar13 = (int *)((int)piVar13 + 1);
  } while (piVar23 != piVar13);
  uRam2013d3d8 = 0;
  piRam2013d3d4 = (int *)0x0;
  if (piVar33 == (int *)0x0) goto LAB_0c8d4c1c;
  unaff_r7[10] = unaff_r7 + 0x2a8;
  unaff_r7[9] = piVar33;
  do {
    puVar22 = (undefined4 *)unaff_r7[9];
    iVar12 = unaff_r7[10];
    pbVar16 = (byte *)(puVar22 + 2);
    FUN_0c15daf8(pbVar16,iVar12);
    uVar25 = *puVar22;
    puVar22[5] = *(undefined4 *)(iVar12 + 0xc);
    uVar18 = *(undefined1 *)(iVar12 + 0x10);
    unaff_r7[0xb] = puVar22;
    *(undefined1 *)(puVar22 + 6) = uVar18;
    bVar1 = *pbVar16;
    unaff_r7[9] = uVar25;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      piVar23 = (int *)puVar22[3];
      pbVar8 = (byte *)puVar22[4];
    }
    else {
      piVar23 = (int *)(uint)(bVar1 >> 1);
      pbVar8 = (byte *)((int)puVar22 + 9);
    }
    unaff_r5 = piVar23;
    if ((int *)0x3 < piVar23) {
      pbVar17 = pbVar8;
      piVar13 = piVar23;
      do {
        pbVar9 = pbVar17 + 4;
        piVar13 = (int *)((int)piVar13 * 0x5bd1e995 ^
                         (*(int *)pbVar17 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar17 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar17 = pbVar9;
      } while (pbVar9 != pbVar8 + ((uint)(piVar23 + -1) & 0xfffffffc) + 4);
      unaff_r5 = (int *)((uint)piVar23 & 3);
      pbVar8 = pbVar8 + ((uint)(piVar23 + -1) & 0xfffffffc) + 4;
      piVar23 = piVar13;
    }
    if (unaff_r5 == (int *)0x2) {
LAB_0c8d7134:
      piVar23 = (int *)((uint)piVar23 ^ (uint)pbVar8[1] << 8);
LAB_0c8d4510:
      piVar23 = (int *)(((uint)piVar23 ^ (uint)*pbVar8) * 0x5bd1e995);
    }
    else {
      if (unaff_r5 == (int *)0x3) {
        piVar23 = (int *)((uint)piVar23 ^ (uint)pbVar8[2] << 0x10);
        goto LAB_0c8d7134;
      }
      if (unaff_r5 == (int *)0x1) goto LAB_0c8d4510;
    }
    uVar6 = ((uint)piVar23 ^ (uint)piVar23 >> 0xd) * 0x5bd1e995;
    piVar23 = (int *)unaff_r7[0xb];
    piVar13 = (int *)(uVar6 ^ uVar6 >> 0xf);
    piVar23[1] = (int)piVar13;
    piVar33 = piRam2013d3d0;
    if (piRam2013d3d0 != (int *)0x0) {
      param_3 = (int *)((int)piRam2013d3d0 + -1);
      uVar6 = (uint)piRam2013d3d0 & (uint)param_3;
      unaff_r7[5] = param_3;
      piVar23 = piRam2013d3cc;
      if (uVar6 != 0) {
        if (piVar13 < piVar33) {
          unaff_r7[8] = piVar13;
          piVar23 = piVar13;
          goto LAB_0c8d4544;
        }
        iVar12 = (int)piVar13 - (int)piVar33 * ((uint)piVar13 / (uint)piVar33);
        unaff_r7[8] = iVar12;
        puVar10 = (undefined4 *)piVar23[iVar12];
        if (puVar10 != (undefined4 *)0x0) goto LAB_0c8d4552;
LAB_0c8d752c:
        fVar30 = (float)(uRam2013d3d8 + 1);
        if (-1 < (int)((uint)((float)piVar33 * fRam2013d3dc < fVar30) << 0x1f))
        goto joined_r0x0c8d45f8;
LAB_0c8d7556:
        unaff_r4 = (int *)((int)piVar33 * 2);
        if (piVar33 < (int *)0x3) {
          fVar32 = (float)FPRoundInt(fVar30 / fRam2013d3dc,0x20,1,0);
          piVar23 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (piVar23 < (int *)((int)unaff_r4 + 1)) {
            piVar23 = (int *)((int)unaff_r4 + 1);
          }
          param_3 = (int *)((int)piVar23 + -1);
          unaff_r4 = piVar23;
          if (((uint)param_3 & (uint)piVar23) == 0) goto LAB_0c8d6c3c;
LAB_0c8d776a:
          unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
          piVar33 = piRam2013d3d0;
LAB_0c8d758c:
          if (piVar33 < unaff_r4) goto LAB_0c8d6c3c;
          if (unaff_r4 < piVar33) goto LAB_0c8d7596;
          goto LAB_0c8d6cf6;
        }
        fVar32 = (float)FPRoundInt(fVar30 / fRam2013d3dc,0x20,1,0);
        piVar23 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (uVar6 != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar23) {
          unaff_r4 = piVar23;
        }
        if (unaff_r4 != (int *)0x1) {
          param_3 = (int *)((int)unaff_r4 + -1);
          if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8d776a;
          goto LAB_0c8d758c;
        }
        unaff_r4 = (int *)0x2;
LAB_0c8d7596:
        fVar32 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
        piVar13 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        unaff_r5 = unaff_r4;
        if ((piVar33 < (int *)0x3) ||
           (param_3 = (int *)((int)piVar33 + -1), ((uint)param_3 & (uint)piVar33) != 0)) {
          piVar13 = (int *)FUN_0c14b6ec();
          if (unaff_r4 < piVar13) {
LAB_0c8d792e:
            bVar29 = piVar13 < piVar33;
            unaff_r5 = piVar13;
            piVar33 = piRam2013d3d0;
            if (bVar29) goto LAB_0c8d75dc;
            goto LAB_0c8d6cf6;
          }
LAB_0c8d7dfa:
          piVar13 = piRam2013d3cc;
          if (unaff_r4 != (int *)0x0) goto LAB_0c8d75dc;
          if (piRam2013d3cc == (int *)0x0) {
            piVar23 = (int *)0x0;
            piRam2013d3cc = unaff_r4;
          }
          else {
            piRam2013d3cc = unaff_r4;
            FUN_0c688864(piVar13,(int)piRam2013d3d0 << 2);
            piVar23 = piRam2013d3cc;
          }
          param_3 = (int *)0xffffffff;
          piVar33 = (int *)0x0;
          piVar13 = *(int **)(unaff_r7[0xb] + 4);
          piRam2013d3d0 = unaff_r4;
          goto LAB_0c8d6d12;
        }
        if (piVar13 < (int *)0x2) {
          if (piVar13 < unaff_r4 || (int)piVar13 - (int)unaff_r4 == 0) goto LAB_0c8d7dfa;
          unaff_r5 = (int *)0x1;
        }
        else {
          param_3 = (int *)(0x20 - LZCOUNT((char *)((int)piVar13 + -1)));
          piVar13 = (int *)(1 << ((uint)param_3 & 0xff));
          if (unaff_r4 < piVar13) goto LAB_0c8d792e;
LAB_0c8d75dc:
          cVar28 = (int)(unaff_r5 + -0x10000000) < 0;
          if ((int *)0x3fffffff < unaff_r5) goto LAB_0c8d8c1a;
        }
        piVar13 = (int *)FUN_0c689664((int)unaff_r5 * 4);
        piVar23 = piRam2013d3cc;
        bVar29 = piRam2013d3cc != (int *)0x0;
        piRam2013d3cc = piVar13;
        if (bVar29) {
          FUN_0c688864(piVar23,(int)piRam2013d3d0 << 2);
        }
        pcVar26 = (char *)0x0;
        piRam2013d3d0 = unaff_r5;
        *piRam2013d3cc = 0;
        if (unaff_r5 == (int *)0x1) {
          piVar33 = piRam2013d3d0;
          if (piRam2013d3d4 != (int *)0x0) {
            piVar13 = (int *)piRam2013d3d4[1];
LAB_0c8d8a7c:
            piVar23 = piRam2013d3d4;
            piRam2013d3cc[(uint)piVar13 & (uint)pcVar26] = 0x2013d3d4;
            uVar6 = (uint)piVar13 & (uint)pcVar26;
            piVar13 = (int *)*piVar23;
            while (piVar24 = piVar13, piVar33 = piRam2013d3d0, piVar24 != (int *)0x0) {
              uVar20 = piVar24[1] & (uint)pcVar26;
              if (uVar6 != uVar20) {
                if (piRam2013d3cc[uVar20] == 0) {
                  piRam2013d3cc[uVar20] = (int)piVar23;
                }
                else {
                  *piVar23 = *piVar24;
                  *piVar24 = *(int *)piRam2013d3cc[uVar20];
                  *(int **)piRam2013d3cc[uVar20] = piVar24;
                  piVar24 = piVar23;
                  uVar20 = uVar6;
                }
              }
              uVar6 = uVar20;
              piVar23 = piVar24;
              piVar13 = (int *)*piVar24;
            }
          }
          goto LAB_0c8d6cf6;
        }
        iVar12 = 4;
        do {
          pcVar26 = (char *)((int)piRam2013d3cc + iVar12);
          pcVar26[0] = '\0';
          piVar23 = piRam2013d3d4;
          pcVar26[1] = '\0';
          pcVar26[2] = '\0';
          pcVar26[3] = '\0';
          iVar12 = iVar12 + 4;
        } while ((int)unaff_r5 * 4 - iVar12 != 0);
        piVar33 = piRam2013d3d0;
        if (piRam2013d3d4 == (int *)0x0) goto LAB_0c8d6cf6;
        pcVar26 = (char *)((int)unaff_r5 + -1);
        piVar13 = (int *)piRam2013d3d4[1];
        if (((uint)pcVar26 & (uint)unaff_r5) == 0) goto LAB_0c8d8a7c;
        if (unaff_r5 <= piVar13) {
          piVar13 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
        }
        piRam2013d3cc[(int)piVar13] = 0x2013d3d4;
LAB_0c8d764a:
        do {
          piVar27 = piVar13;
          piVar24 = piVar23;
          piVar23 = (int *)*piVar24;
          while( true ) {
            piVar33 = piRam2013d3d0;
            if (piVar23 == (int *)0x0) goto LAB_0c8d6cf6;
            piVar13 = (int *)piVar23[1];
            if (unaff_r5 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
            }
            if (piVar13 == piVar27) goto LAB_0c8d764a;
            if (piRam2013d3cc[(int)piVar13] == 0) break;
            *piVar24 = *piVar23;
            *piVar23 = *(int *)piRam2013d3cc[(int)piVar13];
            *(int **)piRam2013d3cc[(int)piVar13] = piVar23;
            piVar23 = (int *)*piVar24;
          }
          piRam2013d3cc[(int)piVar13] = (int)piVar24;
        } while( true );
      }
      unaff_r7[8] = (int *)((uint)param_3 & (uint)piVar13);
      piVar23 = (int *)((uint)param_3 & (uint)piVar13);
LAB_0c8d4544:
      puVar10 = (undefined4 *)piRam2013d3cc[(int)piVar23];
      piVar23 = piRam2013d3cc;
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c8d752c;
LAB_0c8d4552:
      unaff_r5 = (int *)*puVar10;
      if (unaff_r5 == (int *)0x0) goto LAB_0c8d752c;
      unaff_r7[7] = uVar6;
      do {
        piVar23 = (int *)unaff_r5[1];
        if (piVar13 != piVar23) {
          if (unaff_r7[7] == 0) {
            while ((unaff_r7[8] == ((uint)piVar23 & unaff_r7[5]) &&
                   (unaff_r5 = (int *)*unaff_r5, unaff_r5 != (int *)0x0))) {
              piVar23 = (int *)unaff_r5[1];
              if (piVar13 == piVar23) goto LAB_0c8d4588;
            }
          }
          else {
            while( true ) {
              if (piVar33 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)piVar33 * ((uint)piVar23 / (uint)piVar33));
              }
              if (((int *)unaff_r7[8] != piVar23) ||
                 (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) break;
              piVar23 = (int *)unaff_r5[1];
              if (piVar13 == piVar23) goto LAB_0c8d4588;
            }
          }
LAB_0c8d45bc:
          param_3 = (int *)(uRam2013d3d8 + 1);
          fVar30 = (float)param_3;
          fVar32 = (float)piVar33 * fRam2013d3dc;
          uVar6 = unaff_r7[7];
          if (fVar30 != fVar32 && fVar30 < fVar32 == (NAN(fVar30) || NAN(fVar32)))
          goto LAB_0c8d7556;
          param_3 = (int *)unaff_r7[5];
          uVar6 = (uint)piVar33 & (uint)param_3;
          piVar23 = piRam2013d3cc;
          goto joined_r0x0c8d45f8;
        }
LAB_0c8d4588:
        bVar1 = *(byte *)(unaff_r5 + 2);
        if ((bVar1 & 1) == 0) {
          uVar6 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar16 << 0x1f) < 0) goto LAB_0c8d6b74;
          if (uVar6 != *pbVar16 >> 1) goto LAB_0c8d45b6;
          iVar12 = (int)puVar22 + 9;
LAB_0c8d6b48:
          if (uVar6 != 0) {
            pcVar26 = (char *)(iVar12 + -1);
            piVar23 = unaff_r5 + 2;
            do {
              piVar23 = (int *)((int)piVar23 + 1);
              pcVar26 = pcVar26 + 1;
              if (*(char *)piVar23 != *pcVar26) goto LAB_0c8d45b6;
            } while ((char *)((int)unaff_r5 + (uVar6 - (int)piVar23) + 8) != (char *)0x0);
          }
          goto LAB_0c8d4624;
        }
        uVar6 = unaff_r5[3];
        if ((int)((uint)*pbVar16 << 0x1f) < 0) {
LAB_0c8d6b74:
          if (uVar6 == puVar22[3]) {
            iVar12 = puVar22[4];
            if ((bVar1 & 1) == 0) goto LAB_0c8d6b48;
            iVar5 = unaff_r5[4];
            goto LAB_0c8d45ae;
          }
        }
        else if (uVar6 == *pbVar16 >> 1) {
          iVar5 = unaff_r5[4];
          iVar12 = (int)puVar22 + 9;
LAB_0c8d45ae:
          iVar12 = FUN_0c130b48(iVar5,iVar12);
          if (iVar12 == 0) goto LAB_0c8d4624;
        }
LAB_0c8d45b6:
        unaff_r5 = (int *)*unaff_r5;
        if (unaff_r5 == (int *)0x0) goto LAB_0c8d45bc;
      } while( true );
    }
    fVar32 = (float)FPRoundInt((float)(uRam2013d3d8 + 1) / fRam2013d3dc,0x20,1,0);
    unaff_r4 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
    if (unaff_r4 < (int *)0x2) {
      piVar23 = (int *)FUN_0c689664(8);
      if (piRam2013d3cc != (int *)0x0) {
        unaff_r4 = (int *)0x2;
        piVar13 = piRam2013d3cc;
        piRam2013d3cc = piVar23;
LAB_0c8d6c56:
        FUN_0c688864(piVar13,(int)piRam2013d3d0 << 2);
        goto LAB_0c8d6c64;
      }
      unaff_r4 = (int *)0x2;
      piRam2013d3cc = piVar23;
      *piVar23 = 0;
      piRam2013d3d0 = (int *)0x2;
LAB_0c8d6c72:
      iVar12 = 4;
      do {
        pcVar26 = (char *)((int)piRam2013d3cc + iVar12);
        pcVar26[0] = '\0';
        piVar23 = piRam2013d3d4;
        pcVar26[1] = '\0';
        pcVar26[2] = '\0';
        pcVar26[3] = '\0';
        iVar12 = iVar12 + 4;
      } while ((int)unaff_r4 * 4 - iVar12 != 0);
      piVar33 = piRam2013d3d0;
      if (piRam2013d3d4 != (int *)0x0) {
        pcVar26 = (char *)((int)unaff_r4 + -1);
        piVar13 = (int *)piRam2013d3d4[1];
        if (((uint)pcVar26 & (uint)unaff_r4) == 0) goto LAB_0c8d7aa6;
        if (unaff_r4 <= piVar13) {
          piVar13 = (int *)((int)piVar13 - (int)unaff_r4 * ((uint)piVar13 / (uint)unaff_r4));
        }
        piRam2013d3cc[(int)piVar13] = 0x2013d3d4;
LAB_0c8d6cac:
        piVar27 = piVar13;
        piVar24 = piVar23;
        piVar23 = (int *)*piVar24;
        piVar33 = piRam2013d3d0;
        if (piVar23 != (int *)0x0) {
          while( true ) {
            piVar13 = (int *)piVar23[1];
            if (unaff_r4 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)unaff_r4 * ((uint)piVar13 / (uint)unaff_r4));
            }
            if (piVar13 == piVar27) goto LAB_0c8d6cac;
            if (piRam2013d3cc[(int)piVar13] == 0) break;
            *piVar24 = *piVar23;
            *piVar23 = *(int *)piRam2013d3cc[(int)piVar13];
            *(int **)piRam2013d3cc[(int)piVar13] = piVar23;
            piVar23 = (int *)*piVar24;
            piVar33 = piRam2013d3d0;
            if (piVar23 == (int *)0x0) goto LAB_0c8d6cf6;
          }
          piRam2013d3cc[(int)piVar13] = (int)piVar24;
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
      cVar28 = (int)(unaff_r4 + -0x10000000) < 0;
      if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
      piVar23 = (int *)FUN_0c689664((int)unaff_r4 << 2);
      bVar29 = piRam2013d3cc != (int *)0x0;
      piVar13 = piRam2013d3cc;
      piRam2013d3cc = piVar23;
      if (bVar29) goto LAB_0c8d6c56;
LAB_0c8d6c64:
      pcVar26 = (char *)0x0;
      piRam2013d3d0 = unaff_r4;
      *piRam2013d3cc = 0;
      if (unaff_r4 != (int *)0x1) goto LAB_0c8d6c72;
      piVar33 = piRam2013d3d0;
      if (piRam2013d3d4 != (int *)0x0) {
        piVar13 = (int *)piRam2013d3d4[1];
LAB_0c8d7aa6:
        piVar23 = piRam2013d3d4;
        piRam2013d3cc[(uint)piVar13 & (uint)pcVar26] = 0x2013d3d4;
        uVar6 = (uint)piVar13 & (uint)pcVar26;
        piVar13 = (int *)*piVar23;
        while (piVar24 = piVar13, piVar33 = piRam2013d3d0, piVar24 != (int *)0x0) {
          uVar20 = piVar24[1] & (uint)pcVar26;
          if (uVar20 != uVar6) {
            if (piRam2013d3cc[uVar20] == 0) {
              piRam2013d3cc[uVar20] = (int)piVar23;
            }
            else {
              *piVar23 = *piVar24;
              *piVar24 = *(int *)piRam2013d3cc[uVar20];
              *(int **)piRam2013d3cc[uVar20] = piVar24;
              piVar24 = piVar23;
              uVar20 = uVar6;
            }
          }
          uVar6 = uVar20;
          piVar23 = piVar24;
          piVar13 = (int *)*piVar24;
        }
      }
    }
LAB_0c8d6cf6:
    param_3 = (int *)((int)piVar33 + -1);
    uVar6 = (uint)piVar33 & (uint)param_3;
    piVar13 = *(int **)(unaff_r7[0xb] + 4);
    piVar23 = piRam2013d3cc;
joined_r0x0c8d45f8:
    if (uVar6 == 0) {
      piVar13 = (int *)((uint)piVar13 & (uint)param_3);
LAB_0c8d6d12:
      uVar6 = 0;
      puVar22 = (undefined4 *)piVar23[(int)piVar13];
      if (puVar22 == (undefined4 *)0x0) goto LAB_0c8d6d1c;
LAB_0c8d4612:
      puVar10 = (undefined4 *)unaff_r7[0xb];
      *puVar10 = *puVar22;
      *puVar22 = puVar10;
    }
    else {
      if (piVar33 <= piVar13) {
        piVar13 = (int *)((int)piVar13 - (int)piVar33 * ((uint)piVar13 / (uint)piVar33));
      }
      puVar22 = (undefined4 *)piVar23[(int)piVar13];
      if (puVar22 != (undefined4 *)0x0) goto LAB_0c8d4612;
LAB_0c8d6d1c:
      piVar23 = (int *)unaff_r7[0xb];
      *piVar23 = (int)piRam2013d3d4;
      piRam2013d3d4 = piVar23;
      piRam2013d3cc[(int)piVar13] = 0x2013d3d4;
      if (*piVar23 != 0) {
        piVar23 = *(int **)(*piVar23 + 4);
        if (uVar6 == 0) {
          piVar23 = (int *)((uint)piVar23 & (uint)param_3);
        }
        else if (piVar33 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar33 * ((uint)piVar23 / (uint)piVar33));
        }
        piRam2013d3cc[(int)piVar23] = unaff_r7[0xb];
      }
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
  piVar23 = (int *)unaff_r7[9];
  bVar1 = *(byte *)(piVar23 + 2);
  piVar13 = (int *)*piVar23;
  while( true ) {
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_0c688864(piVar23,0x1c);
      if (piVar13 != (int *)0x0) goto LAB_0c8d4658;
      break;
    }
    FUN_0c688864(piVar23[4],piVar23[2] & 0xfffffffe);
    FUN_0c688864(piVar23,0x1c);
    if (piVar13 == (int *)0x0) break;
LAB_0c8d4658:
    bVar1 = *(byte *)(piVar13 + 2);
    piVar23 = piVar13;
    piVar13 = (int *)*piVar13;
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
  piVar13 = (int *)0x0;
  *(undefined1 *)((int)puVar22 + 0x15) = 0;
  uVar4 = uRam2cc99238;
  uVar14 = uRam2cc99234;
  uVar25 = uRam2cc99230;
  *puVar22 = uRam2cc9922c;
  puVar22[3] = uVar4;
  uVar18 = uRam2cc99240;
  uVar4 = uRam2cc9923c;
  puVar22[1] = uVar25;
  puVar22[2] = uVar14;
  puVar22[4] = uVar4;
  *(undefined1 *)(puVar22 + 5) = uVar18;
  puVar10 = (undefined4 *)FUN_0c689664(0x20);
  puVar15 = (undefined4 *)unaff_r7[6];
  *puVar15 = 0x21;
  puVar15[1] = 0x15;
  puVar15[2] = puVar10;
  uVar25 = *puVar22;
  *(undefined1 *)(puVar15 + 4) = 0;
  *puVar10 = uVar25;
  puVar10[1] = puVar22[1];
  puVar10[2] = puVar22[2];
  puVar10[3] = puVar22[3];
  puVar10[4] = puVar22[4];
  *(undefined2 *)(puVar10 + 5) = *(undefined2 *)(puVar22 + 5);
  puVar15[3] = &UNK_0c986aa9;
  puVar10 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)((int)puVar10 + 0xd) = 0;
  uVar18 = uRam2cc99228;
  uVar14 = uRam2cc99224;
  uVar25 = uRam2cc99220;
  *puVar10 = uRam2cc9921c;
  puVar10[1] = uVar25;
  puVar10[2] = uVar14;
  *(undefined1 *)(puVar10 + 3) = uVar18;
  unaff_r7[3] = puVar10;
  puVar10 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined4 *)(unaff_r7[6] + 0x18) = 0xd;
  unaff_r7[0xbb] = 10;
  iVar5 = unaff_r7[6];
  *puVar10 = *(undefined4 *)unaff_r7[3];
  *(undefined4 *)(iVar5 + 0x14) = 0x11;
  iVar12 = unaff_r7[6];
  *(undefined1 *)(iVar5 + 0x24) = 0;
  *(undefined4 **)(iVar12 + 0x1c) = puVar10;
  uVar18 = uRam2cb9ec50;
  *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
  iVar12 = unaff_r7[3];
  *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar18;
  uVar25 = *(undefined4 *)(iVar12 + 4);
  *(undefined1 *)((int)unaff_r7 + 0x2f2) = 0;
  puVar10[1] = uVar25;
  puVar10[2] = *(undefined4 *)(iVar12 + 8);
  *(undefined2 *)(puVar10 + 3) = *(undefined2 *)(iVar12 + 0xc);
  *(undefined **)(unaff_r7[6] + 0x20) = &UNK_0c986b19;
  unaff_r7[0x29e] = unaff_r7[0xbb];
  unaff_r7[0x29f] = unaff_r7[0xbc];
  unaff_r7[0x2a0] = unaff_r7[0xbd];
  iVar12 = unaff_r7[6];
  *(undefined **)(iVar12 + 0x34) = &UNK_0c9878d1;
  *(undefined1 *)(iVar12 + 0x38) = 0;
  puVar10 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)(puVar10 + 3) = 0;
  uVar14 = uRam2cc99274;
  uVar25 = uRam2cc99270;
  *puVar10 = uRam2cc9926c;
  puVar10[1] = uVar25;
  puVar10[2] = uVar14;
  unaff_r7[2] = puVar10;
  puVar10 = (undefined4 *)FUN_0c689664(0x10,uVar25,uVar14,0x2cc99278);
  iVar12 = unaff_r7[6];
  puVar15 = (undefined4 *)unaff_r7[2];
  *(undefined4 *)(iVar12 + 0x40) = 0xc;
  *(undefined4 **)(iVar12 + 0x44) = puVar10;
  uVar25 = *puVar15;
  *(undefined4 *)(iVar12 + 0x3c) = 0x11;
  *puVar10 = uVar25;
  uVar25 = puVar15[1];
  *(undefined1 *)(iVar12 + 0x4c) = 0;
  puVar10[1] = uVar25;
  puVar10[2] = puVar15[2];
  *(undefined1 *)(puVar10 + 3) = *(undefined1 *)(puVar15 + 3);
  *(undefined **)(iVar12 + 0x48) = &UNK_0c9878b1;
  piVar23 = piRam2013d3bc;
  if (piRam2013d3bc == (int *)0x0) {
LAB_0c8d4de6:
    unaff_r7[10] = unaff_r7[6];
LAB_0c8d4dea:
    unaff_r7[0xb] = unaff_r7[10] + 1;
    unaff_r7[1] = puVar22;
    do {
      unaff_r5 = piRam2013d3bc;
      pbVar16 = (byte *)unaff_r7[0xb];
      if ((int)((uint)pbVar16[-1] << 0x1f) < 0) {
        piVar23 = *(int **)(pbVar16 + 3);
        pbVar16 = *(byte **)(pbVar16 + 7);
      }
      else {
        piVar23 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
      }
      pbVar8 = pbVar16;
      param_3 = piVar23;
      piVar13 = piVar23;
      if ((int *)0x3 < piVar23) {
        do {
          pbVar17 = pbVar8 + 4;
          piVar13 = (int *)((int)piVar13 * 0x5bd1e995 ^
                           (*(int *)pbVar8 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar8 = pbVar17;
        } while (pbVar17 != pbVar16 + ((uint)(piVar23 + -1) & 0xfffffffc) + 4);
        pbVar8 = pbVar16 + ((uint)(piVar23 + -1) & 0xfffffffc) + 4;
        param_3 = (int *)((uint)piVar23 & 3);
      }
      if (param_3 == (int *)0x2) {
LAB_0c8d52fe:
        piVar13 = (int *)((uint)piVar13 ^ (uint)pbVar8[1] << 8);
LAB_0c8d4e4e:
        param_3 = (int *)(uint)*pbVar8;
        piVar13 = (int *)(((uint)piVar13 ^ (uint)param_3) * 0x5bd1e995);
      }
      else {
        if (param_3 == (int *)0x3) {
          piVar13 = (int *)((uint)piVar13 ^ (uint)pbVar8[2] << 0x10);
          goto LAB_0c8d52fe;
        }
        if (param_3 == (int *)0x1) goto LAB_0c8d4e4e;
      }
      uVar6 = ((uint)piVar13 ^ (uint)piVar13 >> 0xd) * 0x5bd1e995;
      piVar13 = (int *)(uVar6 ^ uVar6 >> 0xf);
      if (piRam2013d3bc != (int *)0x0) {
        pcVar26 = (char *)((int)piRam2013d3bc + -1);
        uVar6 = (uint)piRam2013d3bc & (uint)pcVar26;
        unaff_r7[4] = pcVar26;
        unaff_r7[7] = uVar6;
        if (uVar6 == 0) {
          piVar33 = (int *)((uint)piVar13 & (uint)pcVar26);
        }
        else {
          piVar33 = piVar13;
          if (unaff_r5 <= piVar13) {
            piVar33 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
          }
        }
        param_3 = (int *)((int)piVar33 << 2);
        piVar24 = (int *)piRam2013d3b8[(int)piVar33];
        unaff_r7[8] = param_3;
        if ((piVar24 == (int *)0x0) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
        goto LAB_0c8d4ee4;
        unaff_r7[9] = piVar23;
        unaff_r7[5] = pbVar16;
        do {
          piVar23 = (int *)piVar24[1];
          if (piVar13 != piVar23) {
            param_3 = (int *)unaff_r7[7];
            if (param_3 != (int *)0x0) {
              while (piVar23 < unaff_r5) {
                if ((piVar33 != piVar23) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
                goto LAB_0c8d4ee4;
                piVar23 = (int *)piVar24[1];
joined_r0x0c8d4eb8:
                if (piVar13 == piVar23) goto LAB_0c8d4eba;
              }
              param_3 = (int *)((uint)piVar23 / (uint)unaff_r5);
              if ((piVar33 == (int *)((int)piVar23 - (int)unaff_r5 * (int)param_3)) &&
                 (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0)) {
                piVar23 = (int *)piVar24[1];
                goto joined_r0x0c8d4eb8;
              }
              goto LAB_0c8d4ee4;
            }
            param_3 = (int *)unaff_r7[4];
            do {
              if ((piVar33 != (int *)((uint)piVar23 & (uint)param_3)) ||
                 (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto LAB_0c8d4ee4;
              piVar23 = (int *)piVar24[1];
            } while (piVar13 != piVar23);
          }
LAB_0c8d4eba:
          bVar1 = *(byte *)(piVar24 + 2);
          if (-1 < (int)((uint)bVar1 << 0x1f)) {
            param_3 = (int *)unaff_r7[9];
            if (param_3 != (int *)(uint)(bVar1 >> 1)) goto LAB_0c8d4ede;
            if (param_3 != (int *)0x0) {
              param_3 = (int *)(unaff_r7[5] + -1);
              piVar23 = piVar24 + 2;
              do {
                piVar23 = (int *)((int)piVar23 + 1);
                param_3 = (int *)((int)param_3 + 1);
                if (*(char *)piVar23 != *(char *)param_3) goto LAB_0c8d4ede;
              } while ((char *)((int)(piVar24 + 2) + ((uint)(bVar1 >> 1) - (int)piVar23)) !=
                       (char *)0x0);
            }
            goto LAB_0c8d4f6c;
          }
          param_3 = (int *)unaff_r7[9];
          if (((int *)piVar24[3] == param_3) &&
             (iVar12 = FUN_0c130b48(piVar24[4],unaff_r7[5]), iVar12 == 0)) goto LAB_0c8d4f6c;
LAB_0c8d4ede:
          piVar24 = (int *)*piVar24;
          if (piVar24 == (int *)0x0) goto LAB_0c8d4ee4;
        } while( true );
      }
      unaff_r7[8] = 0;
LAB_0c8d4ee4:
      unaff_r4 = (int *)FUN_0c689664(0x1c);
      if (unaff_r4 + 2 != (int *)0x0) {
        piVar23 = (int *)unaff_r7[0xb];
        if ((int)((uint)*(byte *)((int)piVar23 + -1) << 0x1f) < 0) {
          param_3 = *(int **)((int)piVar23 + 3);
          uVar25 = *(undefined4 *)((int)piVar23 + 7);
          if (param_3 < (int *)0xb) {
            *(char *)(unaff_r4 + 2) = (char)((int)param_3 << 1);
            pcVar26 = (char *)((int)unaff_r4 + 9);
          }
          else {
            cVar28 = (int)((int)param_3 + 0x11) < 0;
            unaff_r7[5] = uVar25;
            if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
            unaff_r7[7] = param_3;
            unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
            pcVar26 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar6 = unaff_r7[9];
            param_3 = (int *)unaff_r7[7];
            unaff_r4[4] = (int)pcVar26;
            uVar25 = unaff_r7[5];
            unaff_r4[2] = uVar6 | 1;
            unaff_r4[3] = (int)param_3;
          }
          param_3 = (int *)((int)param_3 + 1);
          func_0x0ca00680(pcVar26,uVar25);
        }
        else {
          iVar12 = *(int *)((int)piVar23 + 3);
          param_3 = *(int **)((int)piVar23 + 7);
          unaff_r4[2] = *(int *)((int)piVar23 + -1);
          unaff_r4[3] = iVar12;
          unaff_r4[4] = (int)param_3;
        }
        iVar12 = *(int *)(unaff_r7[0xb] + 0xf);
        unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
        unaff_r4[6] = iVar12;
      }
      fVar32 = fRam2013d3c8;
      fVar31 = (float)(uRam2013d3c4 + 1);
      fVar30 = (float)unaff_r5 * fRam2013d3c8;
      unaff_r4[1] = (int)piVar13;
      *unaff_r4 = 0;
      if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
        if (unaff_r5 == (int *)0x0) {
          piVar23 = (int *)0x1;
          goto LAB_0c8d5480;
        }
        iVar12 = unaff_r7[8];
        piVar23 = piRam2013d3b8;
LAB_0c8d4f54:
        piVar13 = *(int **)((int)piVar23 + iVar12);
        if (piVar13 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
        *unaff_r4 = (int)piRam2013d3c0;
        pcVar26 = (char *)((int)piVar23 + unaff_r7[8]);
        piRam2013d3c0 = unaff_r4;
        pcVar26[0] = -0x40;
        pcVar26[1] = -0x2d;
        pcVar26[2] = '\x13';
        pcVar26[3] = ' ';
        if (*unaff_r4 != 0) {
          piVar23 = *(int **)(*unaff_r4 + 4);
          if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
            piVar23 = (int *)((uint)piVar23 & (uint)((int)unaff_r5 + -1));
          }
          else if (unaff_r5 <= piVar23) {
            piVar23 = (int *)((int)piVar23 - (int)unaff_r5 * ((uint)piVar23 / (uint)unaff_r5));
          }
          piRam2013d3b8[(int)piVar23] = (int)unaff_r4;
        }
      }
      else {
        piVar23 = (int *)((int)unaff_r5 * 2);
        if (unaff_r5 < (int *)0x3) {
          piVar23 = (int *)((int)piVar23 + 1);
        }
        else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
          piVar23 = (int *)((int)piVar23 + 1);
        }
LAB_0c8d5480:
        fVar32 = (float)FPRoundInt(fVar31 / fVar32,0x20,1,0);
        piVar33 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (piVar33 < piVar23) {
          piVar33 = piVar23;
        }
        if (piVar33 == (int *)0x1) {
          if ((int *)0x1 < piRam2013d3bc) {
            piVar23 = (int *)0x1;
            piVar33 = (int *)0x2;
            goto LAB_0c8d5a5a;
          }
          piVar23 = (int *)FUN_0c689664(8);
          if (piRam2013d3b8 != (int *)0x0) {
            piVar33 = (int *)0x2;
            piVar24 = piRam2013d3b8;
            piRam2013d3b8 = piVar23;
LAB_0c8d54ca:
            FUN_0c688864(piVar24,(int)piRam2013d3bc << 2);
            goto LAB_0c8d54d8;
          }
          piVar33 = (int *)0x2;
          piRam2013d3b8 = piVar23;
          *piVar23 = 0;
          piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
          iVar12 = 4;
          do {
            pcVar26 = (char *)((int)piRam2013d3b8 + iVar12);
            pcVar26[0] = '\0';
            piVar23 = piRam2013d3c0;
            pcVar26[1] = '\0';
            pcVar26[2] = '\0';
            pcVar26[3] = '\0';
            iVar12 = iVar12 + 4;
          } while (iVar12 != (int)piVar33 * 4);
          if (piRam2013d3c0 != (int *)0x0) {
            pcVar26 = (char *)((int)piVar33 + -1);
            piVar24 = (int *)piRam2013d3c0[1];
            if (((uint)pcVar26 & (uint)piVar33) == 0) goto LAB_0c8d631c;
            if (piVar33 <= piVar24) {
              piVar24 = (int *)((int)piVar24 - (int)piVar33 * ((uint)piVar24 / (uint)piVar33));
            }
            piRam2013d3b8[(int)piVar24] = 0x2013d3c0;
            piVar27 = (int *)*piVar23;
            if (piVar27 == (int *)0x0) goto LAB_0c8d5576;
            do {
              piVar19 = (int *)piVar27[1];
              if (piVar33 <= piVar19) {
                piVar19 = (int *)((int)piVar19 - (int)piVar33 * ((uint)piVar19 / (uint)piVar33));
              }
              if (piVar19 == piVar24) {
LAB_0c8d556a:
                piVar7 = (int *)*piVar27;
                piVar24 = piVar19;
                piVar23 = piVar27;
              }
              else {
                if (piRam2013d3b8[(int)piVar19] == 0) {
                  piRam2013d3b8[(int)piVar19] = (int)piVar23;
                  goto LAB_0c8d556a;
                }
                *piVar23 = *piVar27;
                *piVar27 = *(int *)piRam2013d3b8[(int)piVar19];
                *(int **)piRam2013d3b8[(int)piVar19] = piVar27;
                piVar7 = (int *)*piVar23;
              }
              piVar27 = piVar7;
            } while (piVar27 != (int *)0x0);
          }
        }
        else {
          piVar23 = (int *)((int)piVar33 + -1);
          if (((uint)piVar23 & (uint)piVar33) != 0) {
            piVar33 = (int *)FUN_0c14b6ec(piVar33);
          }
          if (piRam2013d3bc < piVar33) {
            cVar28 = (int)(piVar33 + -0x10000000) < 0;
            unaff_r5 = piRam2013d3bc;
            if ((int *)0x3fffffff < piVar33) goto LAB_0c8d8c1a;
            piVar23 = (int *)FUN_0c689664((int)piVar33 << 2);
            bVar29 = piRam2013d3b8 != (int *)0x0;
            piVar24 = piRam2013d3b8;
            piRam2013d3b8 = piVar23;
            if (bVar29) goto LAB_0c8d54ca;
LAB_0c8d54d8:
            pcVar26 = (char *)0x0;
            piRam2013d3bc = piVar33;
            *piRam2013d3b8 = 0;
            if (piVar33 != (int *)0x1) goto LAB_0c8d54e6;
            if (piRam2013d3c0 != (int *)0x0) {
              piVar24 = (int *)piRam2013d3c0[1];
LAB_0c8d631c:
              piVar23 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar24 & (uint)pcVar26] = 0x2013d3c0;
              uVar6 = (uint)piVar24 & (uint)pcVar26;
              piVar33 = (int *)*piVar23;
              while (piVar24 = piVar33, piVar24 != (int *)0x0) {
                uVar20 = piVar24[1] & (uint)pcVar26;
                if (uVar20 != uVar6) {
                  if (piRam2013d3b8[uVar20] == 0) {
                    piRam2013d3b8[uVar20] = (int)piVar23;
                  }
                  else {
                    *piVar23 = *piVar24;
                    *piVar24 = *(int *)piRam2013d3b8[uVar20];
                    *(int **)piRam2013d3b8[uVar20] = piVar24;
                    piVar24 = piVar23;
                    uVar20 = uVar6;
                  }
                }
                uVar6 = uVar20;
                piVar23 = piVar24;
                piVar33 = (int *)*piVar24;
              }
            }
            goto LAB_0c8d5576;
          }
LAB_0c8d5a5a:
          param_3 = piVar33;
          unaff_r5 = piRam2013d3bc;
          if (param_3 < piRam2013d3bc) {
            fVar32 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
            piVar33 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            if ((piRam2013d3bc < (int *)0x3) ||
               (piVar23 = (int *)((int)piRam2013d3bc + -1),
               ((uint)piVar23 & (uint)piRam2013d3bc) != 0)) {
              piVar33 = (int *)FUN_0c14b6ec();
              if (param_3 < piVar33) {
LAB_0c8d5b88:
                param_3 = piVar33;
                if (unaff_r5 <= piVar33) goto LAB_0c8d5576;
              }
              else {
LAB_0c8d6670:
                piVar33 = piRam2013d3b8;
                if (param_3 == (int *)0x0) {
                  if (piRam2013d3b8 == (int *)0x0) {
                    piVar23 = (int *)0x0;
                    piRam2013d3b8 = param_3;
                  }
                  else {
                    piRam2013d3b8 = param_3;
                    FUN_0c688864(piVar33,(int)piRam2013d3bc << 2);
                    piVar23 = piRam2013d3b8;
                  }
                  iVar12 = (int)piVar13 << 2;
                  unaff_r5 = (int *)0x0;
                  piRam2013d3bc = param_3;
                  unaff_r7[8] = iVar12;
                  goto LAB_0c8d4f54;
                }
              }
LAB_0c8d5aa0:
              cVar28 = (int)(param_3 + -0x10000000) < 0;
              if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar33) {
                piVar23 = (int *)(0x20 - LZCOUNT((char *)((int)piVar33 + -1)));
                piVar33 = (int *)(1 << ((uint)piVar23 & 0xff));
                if (param_3 < piVar33) goto LAB_0c8d5b88;
                goto LAB_0c8d5aa0;
              }
              if (piVar33 < param_3 || (int)piVar33 - (int)param_3 == 0) goto LAB_0c8d6670;
              param_3 = (int *)0x1;
            }
            unaff_r7[9] = param_3;
            piVar24 = (int *)FUN_0c689664((int)param_3 * 4);
            piVar33 = piRam2013d3bc;
            piVar23 = piRam2013d3b8;
            piVar27 = (int *)unaff_r7[9];
            bVar29 = piRam2013d3b8 != (int *)0x0;
            piRam2013d3b8 = piVar24;
            if (bVar29) {
              unaff_r7[9] = piVar27;
              FUN_0c688864(piVar23,(int)piVar33 << 2);
              piVar27 = (int *)unaff_r7[9];
            }
            piRam2013d3bc = piVar27;
            *piRam2013d3b8 = 0;
            if (piVar27 == (int *)0x1) {
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar26 = (char *)0x0;
                piVar23 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                piVar33 = piRam2013d3c0;
                piRam2013d3b8[(uint)piVar23 & (uint)pcVar26] = 0x2013d3c0;
                uVar6 = (uint)piVar23 & (uint)pcVar26;
                piVar23 = (int *)*piVar33;
                while (piVar24 = piVar23, piVar24 != (int *)0x0) {
                  uVar20 = (uint)pcVar26 & piVar24[1];
                  if (uVar20 != uVar6) {
                    if (piRam2013d3b8[uVar20] == 0) {
                      piRam2013d3b8[uVar20] = (int)piVar33;
                    }
                    else {
                      *piVar33 = *piVar24;
                      *piVar24 = *(int *)piRam2013d3b8[uVar20];
                      *(int **)piRam2013d3b8[uVar20] = piVar24;
                      piVar24 = piVar33;
                      uVar20 = uVar6;
                    }
                  }
                  uVar6 = uVar20;
                  piVar33 = piVar24;
                  piVar23 = (int *)*piVar24;
                }
              }
            }
            else {
              iVar12 = 4;
              do {
                pcVar26 = (char *)((int)piRam2013d3b8 + iVar12);
                pcVar26[0] = '\0';
                piVar33 = piRam2013d3c0;
                pcVar26[1] = '\0';
                pcVar26[2] = '\0';
                pcVar26[3] = '\0';
                iVar12 = iVar12 + 4;
              } while ((int)param_3 * 4 - iVar12 != 0);
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar26 = (char *)((int)piVar27 + -1);
                piVar23 = (int *)piRam2013d3c0[1];
                if (((uint)pcVar26 & (uint)piVar27) == 0) goto LAB_0c8d8750;
                if (piVar27 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar27 * ((uint)piVar23 / (uint)piVar27));
                }
                piRam2013d3b8[(int)piVar23] = 0x2013d3c0;
                piVar24 = (int *)*piVar33;
                while (piVar19 = piVar24, piVar19 != (int *)0x0) {
                  piVar7 = (int *)piVar19[1];
                  if (piVar27 <= piVar7) {
                    piVar7 = (int *)((int)piVar7 - (int)piVar27 * ((uint)piVar7 / (uint)piVar27));
                  }
                  if (piVar7 != piVar23) {
                    if (piRam2013d3b8[(int)piVar7] == 0) {
                      piRam2013d3b8[(int)piVar7] = (int)piVar33;
                    }
                    else {
                      *piVar33 = *piVar19;
                      *piVar19 = *(int *)piRam2013d3b8[(int)piVar7];
                      *(int **)piRam2013d3b8[(int)piVar7] = piVar19;
                      piVar19 = piVar33;
                      piVar7 = piVar23;
                    }
                  }
                  piVar23 = piVar7;
                  piVar33 = piVar19;
                  piVar24 = (int *)*piVar19;
                }
              }
            }
          }
        }
LAB_0c8d5576:
        unaff_r5 = piRam2013d3bc;
        piVar23 = piRam2013d3b8;
        if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
          piVar13 = (int *)((uint)piVar13 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
          iVar12 = (int)piVar13 << 2;
          unaff_r7[8] = iVar12;
          goto LAB_0c8d4f54;
        }
        if (piVar13 < piRam2013d3bc) goto LAB_0c8d59d0;
        iVar12 = (int)piVar13 - (int)piRam2013d3bc * ((uint)piVar13 / (uint)piRam2013d3bc);
        unaff_r7[8] = iVar12 * 4;
        piVar13 = (int *)piVar23[iVar12];
        if (piVar13 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
        *unaff_r4 = *piVar13;
        *piVar13 = (int)unaff_r4;
      }
      uRam2013d3c4 = uRam2013d3c4 + 1;
LAB_0c8d4f6c:
      iVar12 = unaff_r7[10];
      unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
      unaff_r7[10] = (undefined4 *)(iVar12 + 0x14);
    } while ((undefined4 *)(iVar12 + 0x14) != unaff_r7 + 0x2a8);
    puVar22 = (undefined4 *)unaff_r7[1];
  }
  else {
    do {
      piRam2013d3b8[(int)piVar13] = 0;
      piVar33 = piRam2013d3c0;
      piVar13 = (int *)((int)piVar13 + 1);
    } while (piVar23 != piVar13);
    uRam2013d3c4 = 0;
    piRam2013d3c0 = (int *)0x0;
    if (piVar33 == (int *)0x0) goto LAB_0c8d4de6;
    unaff_r7[10] = unaff_r7[6];
    *unaff_r7 = puVar22;
LAB_0c8d4846:
    iVar12 = unaff_r7[10];
    pbVar16 = (byte *)(piVar33 + 2);
    unaff_r7[0xb] = piVar33;
    FUN_0c15daf8(pbVar16,iVar12);
    puVar22 = (undefined4 *)unaff_r7[0xb];
    puVar22[5] = *(undefined4 *)(iVar12 + 0xc);
    *(undefined1 *)(puVar22 + 6) = *(undefined1 *)(iVar12 + 0x10);
    param_3 = (int *)*puVar22;
    if ((int)((uint)*pbVar16 << 0x1f) < 0) {
      piVar23 = (int *)piVar33[3];
      pbVar8 = (byte *)piVar33[4];
    }
    else {
      piVar23 = (int *)(uint)(*pbVar16 >> 1);
      pbVar8 = (byte *)((int)piVar33 + 9);
    }
    unaff_r5 = piVar23;
    if ((int *)0x3 < piVar23) {
      pbVar17 = pbVar8;
      piVar13 = piVar23;
      do {
        pbVar9 = pbVar17 + 4;
        piVar13 = (int *)((int)piVar13 * 0x5bd1e995 ^
                         (*(int *)pbVar17 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar17 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar17 = pbVar9;
      } while (pbVar9 != pbVar8 + ((uint)(piVar23 + -1) & 0xfffffffc) + 4);
      unaff_r5 = (int *)((uint)piVar23 & 3);
      pbVar8 = pbVar8 + ((uint)(piVar23 + -1) & 0xfffffffc) + 4;
      piVar23 = piVar13;
    }
    if (unaff_r5 == (int *)0x2) {
LAB_0c8d7124:
      piVar23 = (int *)((uint)piVar23 ^ (uint)pbVar8[1] << 8);
LAB_0c8d48b6:
      piVar23 = (int *)(((uint)piVar23 ^ (uint)*pbVar8) * 0x5bd1e995);
    }
    else {
      if (unaff_r5 == (int *)0x3) {
        piVar23 = (int *)((uint)piVar23 ^ (uint)pbVar8[2] << 0x10);
        goto LAB_0c8d7124;
      }
      if (unaff_r5 == (int *)0x1) goto LAB_0c8d48b6;
    }
    uVar6 = ((uint)piVar23 ^ (uint)piVar23 >> 0xd) * 0x5bd1e995;
    piVar23 = (int *)(uVar6 ^ uVar6 >> 0xf);
    *(int **)(unaff_r7[0xb] + 4) = piVar23;
    piVar13 = piRam2013d3bc;
    if (piRam2013d3bc == (int *)0x0) {
      fVar32 = fRam2013d3c8 * 0.0;
      fVar30 = (float)(uRam2013d3c4 + 1);
      if (fVar30 == fVar32 || fVar30 < fVar32 != (NAN(fVar30) || NAN(fVar32))) {
        piVar23 = (int *)0x1;
      }
      else {
        unaff_r4 = (int *)0x0;
LAB_0c8d76e2:
        piVar23 = (int *)((int)unaff_r4 + 1);
      }
      fVar32 = (float)FPRoundInt(fVar30 / fRam2013d3c8,0x20,1,0);
      unaff_r4 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (unaff_r4 < piVar23) {
        unaff_r4 = piVar23;
      }
      if (unaff_r4 == (int *)0x1) {
        if ((int *)0x1 < piVar13) {
          unaff_r4 = (int *)0x2;
          piVar23 = (int *)0x1;
          goto LAB_0c8d7140;
        }
        unaff_r7[9] = param_3;
        piVar23 = (int *)FUN_0c689664(8);
        param_3 = (int *)unaff_r7[9];
        if (piRam2013d3b8 != (int *)0x0) {
          unaff_r4 = (int *)0x2;
          piVar13 = piRam2013d3b8;
          piRam2013d3b8 = piVar23;
LAB_0c8d4a28:
          piVar23 = piRam2013d3bc;
          unaff_r7[9] = param_3;
          FUN_0c688864(piVar13,(int)piVar23 << 2);
          param_3 = (int *)unaff_r7[9];
          goto LAB_0c8d4a3a;
        }
        unaff_r4 = (int *)0x2;
        piRam2013d3b8 = piVar23;
        *piVar23 = 0;
        piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
        iVar12 = 4;
        do {
          pcVar26 = (char *)((int)piRam2013d3b8 + iVar12);
          pcVar26[0] = '\0';
          piVar23 = piRam2013d3c0;
          pcVar26[1] = '\0';
          pcVar26[2] = '\0';
          pcVar26[3] = '\0';
          iVar12 = iVar12 + 4;
        } while ((int)unaff_r4 * 4 - iVar12 != 0);
        piVar13 = piRam2013d3bc;
        if (piRam2013d3c0 != (int *)0x0) {
          pcVar26 = (char *)((int)unaff_r4 + -1);
          piVar33 = (int *)piRam2013d3c0[1];
          if (((uint)pcVar26 & (uint)unaff_r4) == 0) goto LAB_0c8d7a40;
          if (unaff_r4 <= piVar33) {
            piVar33 = (int *)((int)piVar33 - (int)unaff_r4 * ((uint)piVar33 / (uint)unaff_r4));
          }
          piRam2013d3b8[(int)piVar33] = 0x2013d3c0;
          piVar24 = (int *)*piVar23;
          piVar13 = piRam2013d3bc;
          if (piVar24 == (int *)0x0) goto LAB_0c8d4ad8;
          do {
            piVar13 = (int *)piVar24[1];
            if (unaff_r4 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)unaff_r4 * ((uint)piVar13 / (uint)unaff_r4));
            }
            if (piVar13 == piVar33) {
LAB_0c8d4acc:
              piVar27 = (int *)*piVar24;
              piVar23 = piVar24;
              piVar33 = piVar13;
              piVar13 = piRam2013d3bc;
            }
            else {
              if (piRam2013d3b8[(int)piVar13] == 0) {
                piRam2013d3b8[(int)piVar13] = (int)piVar23;
                goto LAB_0c8d4acc;
              }
              *piVar23 = *piVar24;
              *piVar24 = *(int *)piRam2013d3b8[(int)piVar13];
              *(int **)piRam2013d3b8[(int)piVar13] = piVar24;
              piVar27 = (int *)*piVar23;
              piVar13 = piRam2013d3bc;
            }
            piVar24 = piVar27;
            piRam2013d3bc = piVar13;
          } while (piVar24 != (int *)0x0);
        }
      }
      else {
LAB_0c8d49cc:
        piVar23 = (int *)((int)unaff_r4 + -1);
        if (((uint)piVar23 & (uint)unaff_r4) != 0) {
          unaff_r7[9] = param_3;
          unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
          param_3 = (int *)unaff_r7[9];
          piVar13 = piRam2013d3bc;
        }
        if (piVar13 < unaff_r4) {
          cVar28 = (int)(unaff_r4 + -0x10000000) < 0;
          unaff_r7[9] = param_3;
          if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
          piVar23 = (int *)FUN_0c689664((int)unaff_r4 << 2);
          param_3 = (int *)unaff_r7[9];
          bVar29 = piRam2013d3b8 != (int *)0x0;
          piVar13 = piRam2013d3b8;
          piRam2013d3b8 = piVar23;
          if (bVar29) goto LAB_0c8d4a28;
LAB_0c8d4a3a:
          pcVar26 = (char *)0x0;
          piRam2013d3bc = unaff_r4;
          *piRam2013d3b8 = 0;
          if (unaff_r4 != (int *)0x1) goto LAB_0c8d4a48;
          piVar13 = piRam2013d3bc;
          if (piRam2013d3c0 != (int *)0x0) {
            piVar33 = (int *)piRam2013d3c0[1];
LAB_0c8d7a40:
            piVar23 = piRam2013d3c0;
            piRam2013d3b8[(uint)piVar33 & (uint)pcVar26] = 0x2013d3c0;
            uVar6 = (uint)piVar33 & (uint)pcVar26;
            piVar33 = (int *)*piVar23;
            piVar13 = piRam2013d3bc;
            while (piVar24 = piVar33, piRam2013d3bc = piVar13, piVar24 != (int *)0x0) {
              uVar20 = piVar24[1] & (uint)pcVar26;
              if (uVar20 != uVar6) {
                if (piRam2013d3b8[uVar20] == 0) {
                  piRam2013d3b8[uVar20] = (int)piVar23;
                }
                else {
                  *piVar23 = *piVar24;
                  *piVar24 = *(int *)piRam2013d3b8[uVar20];
                  *(int **)piRam2013d3b8[uVar20] = piVar24;
                  piVar24 = piVar23;
                  uVar20 = uVar6;
                }
              }
              uVar6 = uVar20;
              piVar13 = piRam2013d3bc;
              piVar23 = piVar24;
              piVar33 = (int *)*piVar24;
            }
          }
          goto LAB_0c8d4ad8;
        }
LAB_0c8d7140:
        if (piVar13 <= unaff_r4) goto LAB_0c8d4ad8;
LAB_0c8d7146:
        fVar32 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
        piVar33 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        unaff_r5 = unaff_r4;
        if ((piVar13 < (int *)0x3) ||
           (piVar23 = (int *)((int)piVar13 + -1), ((uint)piVar23 & (uint)piVar13) != 0)) {
          unaff_r7[9] = param_3;
          piVar33 = (int *)FUN_0c14b6ec();
          param_3 = (int *)unaff_r7[9];
          if (unaff_r4 < piVar33) {
LAB_0c8d7852:
            bVar29 = piVar13 <= piVar33;
            unaff_r5 = piVar33;
            piVar13 = piRam2013d3bc;
            if (bVar29) goto LAB_0c8d4ad8;
LAB_0c8d7858:
            cVar28 = (int)(unaff_r5 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r5) goto LAB_0c8d8c1a;
            goto LAB_0c8d7860;
          }
LAB_0c8d717c:
          piVar13 = piRam2013d3b8;
          if (unaff_r4 != (int *)0x0) goto LAB_0c8d7858;
          if (piRam2013d3b8 == (int *)0x0) {
            piVar27 = (int *)0x0;
            piRam2013d3b8 = unaff_r4;
          }
          else {
            iVar12 = (int)piRam2013d3bc << 2;
            piRam2013d3b8 = unaff_r4;
            unaff_r7[9] = param_3;
            FUN_0c688864(piVar13,iVar12);
            param_3 = (int *)unaff_r7[9];
            piVar27 = piRam2013d3b8;
          }
          piVar13 = (int *)0x0;
          pcVar26 = (char *)0xffffffff;
          piVar23 = *(int **)(unaff_r7[0xb] + 4);
          piRam2013d3bc = unaff_r4;
LAB_0c8d71b2:
          piVar23 = (int *)((uint)piVar23 & (uint)pcVar26);
          puVar22 = (undefined4 *)piVar27[(int)piVar23];
          uVar6 = 0;
          if (puVar22 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
          puVar10 = (undefined4 *)unaff_r7[0xb];
          *puVar10 = *puVar22;
          *puVar22 = puVar10;
          goto LAB_0c8d4b0c;
        }
        if ((int *)0x1 < piVar33) {
          piVar23 = (int *)(0x20 - LZCOUNT((char *)((int)piVar33 + -1)));
          piVar33 = (int *)(1 << ((uint)piVar23 & 0xff));
          if (unaff_r4 < piVar33) goto LAB_0c8d7852;
          goto LAB_0c8d7858;
        }
        if (piVar33 < unaff_r4 || (int)piVar33 - (int)unaff_r4 == 0) goto LAB_0c8d717c;
        unaff_r5 = (int *)0x1;
LAB_0c8d7860:
        unaff_r7[9] = param_3;
        piVar33 = (int *)FUN_0c689664((int)unaff_r5 * 4);
        piVar13 = piRam2013d3bc;
        piVar23 = piRam2013d3b8;
        param_3 = (int *)unaff_r7[9];
        bVar29 = piRam2013d3b8 != (int *)0x0;
        piRam2013d3b8 = piVar33;
        if (bVar29) {
          unaff_r7[9] = param_3;
          FUN_0c688864(piVar23,(int)piVar13 << 2);
          param_3 = (int *)unaff_r7[9];
        }
        piRam2013d3bc = unaff_r5;
        *piRam2013d3b8 = 0;
        if (unaff_r5 == (int *)0x1) {
          piVar13 = piRam2013d3bc;
          if (piRam2013d3c0 != (int *)0x0) {
            pcVar26 = (char *)0x0;
            piVar13 = (int *)piRam2013d3c0[1];
LAB_0c8d8ae4:
            piVar23 = piRam2013d3c0;
            piRam2013d3b8[(uint)piVar13 & (uint)pcVar26] = 0x2013d3c0;
            uVar6 = (uint)piVar13 & (uint)pcVar26;
            piVar13 = (int *)*piVar23;
            while (piVar33 = piVar13, piVar13 = piRam2013d3bc, piVar33 != (int *)0x0) {
              uVar20 = piVar33[1] & (uint)pcVar26;
              if (uVar20 != uVar6) {
                if (piRam2013d3b8[uVar20] == 0) {
                  piRam2013d3b8[uVar20] = (int)piVar23;
                }
                else {
                  *piVar23 = *piVar33;
                  *piVar33 = *(int *)piRam2013d3b8[uVar20];
                  *(int **)piRam2013d3b8[uVar20] = piVar33;
                  piVar33 = piVar23;
                  uVar20 = uVar6;
                }
              }
              uVar6 = uVar20;
              piVar23 = piVar33;
              piVar13 = (int *)*piVar33;
            }
          }
          goto LAB_0c8d4ad8;
        }
        iVar12 = 4;
        do {
          pcVar26 = (char *)((int)piRam2013d3b8 + iVar12);
          pcVar26[0] = '\0';
          piVar23 = piRam2013d3c0;
          pcVar26[1] = '\0';
          pcVar26[2] = '\0';
          pcVar26[3] = '\0';
          iVar12 = iVar12 + 4;
        } while ((int)unaff_r5 * 4 - iVar12 != 0);
        piVar13 = piRam2013d3bc;
        if (piRam2013d3c0 != (int *)0x0) {
          pcVar26 = (char *)((int)unaff_r5 + -1);
          piVar13 = (int *)piRam2013d3c0[1];
          if (((uint)pcVar26 & (uint)unaff_r5) == 0) goto LAB_0c8d8ae4;
          if (unaff_r5 <= piVar13) {
            piVar13 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
          }
          piRam2013d3b8[(int)piVar13] = 0x2013d3c0;
LAB_0c8d78d4:
          do {
            piVar24 = piVar13;
            piVar33 = piVar23;
            piVar23 = (int *)*piVar33;
            while( true ) {
              piVar13 = piRam2013d3bc;
              if (piVar23 == (int *)0x0) goto LAB_0c8d4ad8;
              piVar13 = (int *)piVar23[1];
              if (unaff_r5 <= piVar13) {
                piVar13 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
              }
              if (piVar13 == piVar24) goto LAB_0c8d78d4;
              if (piRam2013d3b8[(int)piVar13] == 0) break;
              *piVar33 = *piVar23;
              *piVar23 = *(int *)piRam2013d3b8[(int)piVar13];
              *(int **)piRam2013d3b8[(int)piVar13] = piVar23;
              piVar23 = (int *)*piVar33;
            }
            piRam2013d3b8[(int)piVar13] = (int)piVar33;
          } while( true );
        }
      }
LAB_0c8d4ad8:
      pcVar26 = (char *)((int)piVar13 + -1);
      piVar23 = *(int **)(unaff_r7[0xb] + 4);
      uVar6 = (uint)pcVar26 & (uint)piVar13;
      piVar27 = piRam2013d3b8;
LAB_0c8d4ae6:
      if (uVar6 == 0) goto LAB_0c8d71b2;
      if (piVar13 <= piVar23) {
        piVar23 = (int *)((int)piVar23 - (int)piVar13 * ((uint)piVar23 / (uint)piVar13));
      }
      puVar22 = (undefined4 *)piVar27[(int)piVar23];
      if (puVar22 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
      piVar33 = (int *)unaff_r7[0xb];
      *piVar33 = (int)piRam2013d3c0;
      piRam2013d3c0 = piVar33;
      piRam2013d3b8[(int)piVar23] = 0x2013d3c0;
      if (*piVar33 != 0) {
        piVar23 = *(int **)(*piVar33 + 4);
        if (uVar6 == 0) {
          piVar23 = (int *)((uint)piVar23 & (uint)pcVar26);
        }
        else if (piVar13 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar13 * ((uint)piVar23 / (uint)piVar13));
        }
        piRam2013d3b8[(int)piVar23] = unaff_r7[0xb];
      }
LAB_0c8d4b0c:
      uRam2013d3c4 = uRam2013d3c4 + 1;
      puVar10 = (undefined4 *)(unaff_r7[10] + 0x14);
      unaff_r7[10] = puVar10;
      if (param_3 != (int *)0x0) goto LAB_0c8d4b22;
LAB_0c8d6bf6:
      puVar22 = (undefined4 *)*unaff_r7;
      if (puVar10 == unaff_r7 + 0x2a8) goto LAB_0c8d4f84;
      goto LAB_0c8d4dea;
    }
    pcVar26 = (char *)((int)piRam2013d3bc + -1);
    uVar6 = (uint)piRam2013d3bc & (uint)pcVar26;
    unaff_r7[7] = pcVar26;
    if (uVar6 == 0) {
      unaff_r7[9] = (int *)((uint)pcVar26 & (uint)piVar23);
      piVar24 = (int *)((uint)pcVar26 & (uint)piVar23);
    }
    else if (piVar23 < piVar13) {
      unaff_r7[9] = piVar23;
      piVar24 = piVar23;
    }
    else {
      piVar24 = (int *)((int)piVar23 - (int)piVar13 * ((uint)piVar23 / (uint)piVar13));
      unaff_r7[9] = piVar24;
    }
    piVar27 = piRam2013d3b8;
    if (((undefined4 *)piRam2013d3b8[(int)piVar24] == (undefined4 *)0x0) ||
       (unaff_r5 = *(int **)piRam2013d3b8[(int)piVar24], unaff_r5 == (int *)0x0)) {
LAB_0c8d4972:
      fVar30 = (float)(uRam2013d3c4 + 1);
      fVar32 = (float)piVar13 * fRam2013d3c8;
      if (fVar30 != fVar32 && fVar30 < fVar32 == (NAN(fVar30) || NAN(fVar32))) {
        unaff_r4 = (int *)((int)piVar13 * 2);
        if (piVar13 < (int *)0x3) goto LAB_0c8d76e2;
        fVar32 = (float)FPRoundInt(fVar30 / fRam2013d3c8,0x20,1,0);
        piVar23 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if ((unaff_r7[7] & (uint)piVar13) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar23) {
          unaff_r4 = piVar23;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c8d49cc;
        unaff_r4 = (int *)0x2;
        goto LAB_0c8d7146;
      }
      goto LAB_0c8d4ae6;
    }
    unaff_r7[4] = pcVar26;
    unaff_r7[5] = param_3;
    unaff_r7[1] = piVar27;
    unaff_r7[8] = uVar6;
LAB_0c8d4908:
    piVar24 = (int *)unaff_r5[1];
    if (piVar23 != piVar24) {
      if (unaff_r7[8] == 0) {
        while ((unaff_r7[9] == ((uint)piVar24 & unaff_r7[7]) &&
               (unaff_r5 = (int *)*unaff_r5, unaff_r5 != (int *)0x0))) {
          piVar24 = (int *)unaff_r5[1];
          if (piVar24 == piVar23) goto LAB_0c8d4932;
        }
      }
      else {
        while( true ) {
          if (piVar13 <= piVar24) {
            piVar24 = (int *)((int)piVar24 - (int)piVar13 * ((uint)piVar24 / (uint)piVar13));
          }
          if (((int *)unaff_r7[9] != piVar24) ||
             (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) break;
          piVar24 = (int *)unaff_r5[1];
          if (piVar23 == piVar24) goto LAB_0c8d4932;
        }
      }
LAB_0c8d4968:
      piVar27 = (int *)unaff_r7[1];
      uVar6 = unaff_r7[8];
      pcVar26 = (char *)unaff_r7[4];
      param_3 = (int *)unaff_r7[5];
      goto LAB_0c8d4972;
    }
LAB_0c8d4932:
    bVar1 = *(byte *)(unaff_r5 + 2);
    if ((bVar1 & 1) != 0) {
      uVar6 = unaff_r5[3];
      if ((int)((uint)*pbVar16 << 0x1f) < 0) goto LAB_0c8d6b90;
      if (uVar6 != *pbVar16 >> 1) goto LAB_0c8d4962;
      iVar12 = unaff_r5[4];
      pcVar26 = (char *)((int)piVar33 + 9);
LAB_0c8d4958:
      iVar12 = FUN_0c130b48(iVar12,pcVar26);
      if (iVar12 != 0) goto LAB_0c8d4962;
      goto LAB_0c8d6be8;
    }
    uVar6 = (uint)(bVar1 >> 1);
    if ((int)((uint)*pbVar16 << 0x1f) < 0) goto LAB_0c8d6b90;
    if (uVar6 != *pbVar16 >> 1) goto LAB_0c8d4962;
    pcVar26 = (char *)((int)piVar33 + 9);
LAB_0c8d6bc6:
    if (uVar6 != 0) {
      pcVar26 = pcVar26 + -1;
      piVar24 = unaff_r5 + 2;
      do {
        piVar24 = (int *)((int)piVar24 + 1);
        pcVar26 = pcVar26 + 1;
        if (*(char *)piVar24 != *pcVar26) goto LAB_0c8d4962;
      } while ((char *)((int)unaff_r5 + (uVar6 - (int)piVar24) + 8) != (char *)0x0);
    }
LAB_0c8d6be8:
    param_3 = (int *)unaff_r7[5];
    puVar10 = (undefined4 *)(unaff_r7[10] + 0x14);
    unaff_r7[10] = puVar10;
    if (param_3 == (int *)0x0) goto LAB_0c8d6bf6;
LAB_0c8d4b22:
    piVar33 = param_3;
    if (puVar10 != unaff_r7 + 0x2a8) goto LAB_0c8d4846;
    puVar22 = (undefined4 *)*unaff_r7;
    bVar1 = *(byte *)(param_3 + 2);
    piVar23 = (int *)*param_3;
    while (piVar13 = piVar23, -1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_0c688864(param_3,0x1c);
      if (piVar13 == (int *)0x0) goto LAB_0c8d4f84;
LAB_0c8d4b4e:
      piVar23 = (int *)*piVar13;
      param_3 = piVar13;
      bVar1 = *(byte *)(piVar13 + 2);
    }
    FUN_0c688864(param_3[4],param_3[2] & 0xfffffffe);
    FUN_0c688864(param_3,0x1c);
    if (piVar13 != (int *)0x0) goto LAB_0c8d4b4e;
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
    piVar13 = (int *)0x2013d3b0;
    piVar23 = piRam2013d410;
LAB_0c8d4fdc:
    do {
      piVar24 = piVar13;
      piVar33 = piVar13;
      if (piRam2013d3b0 != (int *)0x0) {
        iVar12 = piRam2013d3b0[4];
        piVar24 = piRam2013d3b0;
        while( true ) {
          if (piVar23[2] < iVar12) {
            piVar27 = (int *)*piVar24;
            piVar33 = piVar24;
          }
          else {
            if (piVar23[2] <= iVar12) {
              if (*piVar33 == 0) break;
              piVar23 = (int *)*piVar23;
              if (piVar23 == (int *)0x0) goto LAB_0c8d50e8;
              goto LAB_0c8d4fdc;
            }
            piVar27 = (int *)piVar24[1];
            piVar33 = piVar24 + 1;
          }
          if (piVar27 == (int *)0x0) break;
          iVar12 = piVar27[4];
          piVar24 = piVar27;
        }
      }
      piVar27 = (int *)FUN_0c689664(0x14);
      iVar12 = piVar23[2];
      *piVar27 = 0;
      piVar27[1] = 0;
      piVar27[4] = iVar12;
      piVar27[2] = (int)piVar24;
      *piVar33 = (int)piVar27;
      piVar24 = piRam2013d3b0;
      piVar19 = (int *)*piRam2013d3ac;
      if (piVar19 != (int *)0x0) {
        piVar27 = (int *)*piVar33;
        piRam2013d3ac = piVar19;
      }
      bVar29 = piVar27 == piRam2013d3b0;
      if (bVar29) {
        piVar19 = (int *)0x1;
      }
      uVar18 = SUB41(piVar19,0);
      if (!bVar29) {
        uVar18 = 0;
      }
      *(undefined1 *)(piVar27 + 3) = uVar18;
      if (!bVar29) {
        do {
          piVar33 = (int *)piVar27[2];
          if ((char)piVar33[3] != '\0') break;
          piVar7 = (int *)piVar33[2];
          piVar19 = (int *)*piVar7;
          if (piVar33 != piVar19) {
            if ((piVar19 != (int *)0x0) && ((char)piVar19[3] == '\0')) goto LAB_0c8d5058;
            if ((int *)*piVar33 == piVar27) {
              iVar12 = piVar27[1];
              *piVar33 = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar33;
                piVar7 = (int *)piVar33[2];
              }
              piVar27[2] = (int)piVar7;
              piVar24 = (int *)*piVar7;
              if (piVar33 == piVar24) {
                *piVar7 = (int)piVar27;
              }
              if (piVar33 != piVar24) {
                piVar7[1] = (int)piVar27;
              }
              piVar27[1] = (int)piVar33;
              piVar33[2] = (int)piVar27;
              piVar7 = (int *)piVar27[2];
              piVar33 = piVar27;
            }
            *(undefined1 *)(piVar33 + 3) = 1;
            piVar33 = (int *)piVar7[1];
            *(undefined1 *)(piVar7 + 3) = 0;
            iVar12 = *piVar33;
            piVar7[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar7;
            }
            puVar22 = (undefined4 *)piVar7[2];
            piVar33[2] = (int)puVar22;
            piVar24 = (int *)*puVar22;
            if (piVar7 == piVar24) {
              *puVar22 = piVar33;
            }
            if (piVar7 != piVar24) {
              puVar22[1] = piVar33;
            }
            *piVar33 = (int)piVar7;
            piVar7[2] = (int)piVar33;
            break;
          }
          piVar19 = (int *)piVar7[1];
          if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
            if ((int *)*piVar33 != piVar27) {
              piVar24 = (int *)piVar33[1];
              iVar12 = *piVar24;
              piVar33[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar33;
                piVar7 = (int *)piVar33[2];
              }
              piVar24[2] = (int)piVar7;
              piVar27 = (int *)*piVar7;
              if (piVar33 == piVar27) {
                *piVar7 = (int)piVar24;
              }
              if (piVar33 != piVar27) {
                piVar7[1] = (int)piVar24;
              }
              *piVar24 = (int)piVar33;
              piVar33[2] = (int)piVar24;
              piVar7 = (int *)piVar24[2];
              piVar33 = piVar24;
            }
            *(undefined1 *)(piVar33 + 3) = 1;
            iVar5 = *piVar7;
            *(undefined1 *)(piVar7 + 3) = 0;
            iVar12 = *(int *)(iVar5 + 4);
            *piVar7 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar7;
            }
            piVar24 = (int *)piVar7[2];
            *(int **)(iVar5 + 8) = piVar24;
            piVar33 = (int *)*piVar24;
            if (piVar7 == piVar33) {
              *piVar24 = iVar5;
            }
            if (piVar7 != piVar33) {
              piVar24[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar7;
            piVar7[2] = iVar5;
            break;
          }
LAB_0c8d5058:
          *(undefined1 *)(piVar33 + 3) = 1;
          *(bool *)(piVar7 + 3) = piVar24 == piVar7;
          *(undefined1 *)(piVar19 + 3) = 1;
          piVar27 = piVar7;
        } while (piVar24 != piVar7);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar23 = (int *)*piVar23;
    } while (piVar23 != (int *)0x0);
  }
LAB_0c8d50e8:
  if (piRam2013d3fc == (int *)0x0) goto LAB_0c8d5208;
  piVar13 = (int *)0x2013d3b0;
  piVar23 = piRam2013d3fc;
  do {
    piVar24 = piVar13;
    piVar33 = piVar13;
    if (piRam2013d3b0 == (int *)0x0) {
LAB_0c8d512e:
      piVar27 = (int *)FUN_0c689664(0x14);
      iVar12 = piVar23[2];
      *piVar27 = 0;
      piVar27[1] = 0;
      piVar27[4] = iVar12;
      piVar27[2] = (int)piVar24;
      *piVar33 = (int)piVar27;
      piVar24 = piRam2013d3b0;
      piVar19 = (int *)*piRam2013d3ac;
      if (piVar19 != (int *)0x0) {
        piVar27 = (int *)*piVar33;
        piRam2013d3ac = piVar19;
      }
      bVar29 = piVar27 == piRam2013d3b0;
      if (bVar29) {
        piVar19 = (int *)0x1;
      }
      uVar18 = SUB41(piVar19,0);
      if (!bVar29) {
        uVar18 = 0;
      }
      *(undefined1 *)(piVar27 + 3) = uVar18;
      if (!bVar29) {
        do {
          piVar33 = (int *)piVar27[2];
          if ((char)piVar33[3] != '\0') break;
          piVar7 = (int *)piVar33[2];
          piVar19 = (int *)*piVar7;
          if (piVar33 != piVar19) {
            if ((piVar19 != (int *)0x0) && ((char)piVar19[3] == '\0')) goto LAB_0c8d5178;
            piVar24 = (int *)*piVar33;
            if (piVar27 == piVar24) {
              iVar12 = piVar24[1];
              *piVar33 = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar33;
                piVar7 = (int *)piVar33[2];
              }
              piVar24[2] = (int)piVar7;
              piVar27 = (int *)*piVar7;
              if (piVar33 == piVar27) {
                *piVar7 = (int)piVar24;
              }
              if (piVar33 != piVar27) {
                piVar7[1] = (int)piVar24;
              }
              piVar24[1] = (int)piVar33;
              piVar33[2] = (int)piVar24;
              piVar7 = (int *)piVar24[2];
              piVar33 = piVar24;
            }
            *(undefined1 *)(piVar33 + 3) = 1;
            piVar33 = (int *)piVar7[1];
            *(undefined1 *)(piVar7 + 3) = 0;
            iVar12 = *piVar33;
            piVar7[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar7;
            }
            puVar22 = (undefined4 *)piVar7[2];
            piVar33[2] = (int)puVar22;
            piVar24 = (int *)*puVar22;
            if (piVar7 == piVar24) {
              *puVar22 = piVar33;
            }
            if (piVar7 != piVar24) {
              puVar22[1] = piVar33;
            }
            *piVar33 = (int)piVar7;
            piVar7[2] = (int)piVar33;
            break;
          }
          piVar19 = (int *)piVar7[1];
          if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
            if (piVar27 != (int *)*piVar33) {
              piVar24 = (int *)piVar33[1];
              iVar12 = *piVar24;
              piVar33[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar33;
                piVar7 = (int *)piVar33[2];
              }
              piVar24[2] = (int)piVar7;
              piVar27 = (int *)*piVar7;
              if (piVar33 == piVar27) {
                *piVar7 = (int)piVar24;
              }
              if (piVar33 != piVar27) {
                piVar7[1] = (int)piVar24;
              }
              *piVar24 = (int)piVar33;
              piVar33[2] = (int)piVar24;
              piVar7 = (int *)piVar24[2];
              piVar33 = piVar24;
            }
            *(undefined1 *)(piVar33 + 3) = 1;
            iVar5 = *piVar7;
            *(undefined1 *)(piVar7 + 3) = 0;
            iVar12 = *(int *)(iVar5 + 4);
            *piVar7 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar7;
            }
            piVar24 = (int *)piVar7[2];
            *(int **)(iVar5 + 8) = piVar24;
            piVar33 = (int *)*piVar24;
            if (piVar7 == piVar33) {
              *piVar24 = iVar5;
            }
            if (piVar7 != piVar33) {
              piVar24[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar7;
            piVar7[2] = iVar5;
            break;
          }
LAB_0c8d5178:
          *(undefined1 *)(piVar33 + 3) = 1;
          *(bool *)(piVar7 + 3) = piVar24 == piVar7;
          *(undefined1 *)(piVar19 + 3) = 1;
          piVar27 = piVar7;
        } while (piVar24 != piVar7);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar23 = (int *)*piVar23;
    }
    else {
      iVar12 = piRam2013d3b0[4];
      piVar24 = piRam2013d3b0;
      while (piVar23[2] < iVar12) {
        piVar27 = (int *)*piVar24;
        piVar33 = piVar24;
joined_r0x0c8d512c:
        if (piVar27 == (int *)0x0) goto LAB_0c8d512e;
        piVar24 = piVar27;
        iVar12 = piVar27[4];
      }
      if (iVar12 < piVar23[2]) {
        piVar27 = (int *)piVar24[1];
        piVar33 = piVar24 + 1;
        goto joined_r0x0c8d512c;
      }
      if (*piVar33 == 0) goto LAB_0c8d512e;
      piVar23 = (int *)*piVar23;
    }
    if (piVar23 == (int *)0x0) {
LAB_0c8d5208:
      FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
      FUN_0c8d2058(0x2013d3b8,0x2013d38c);
      return;
    }
  } while( true );
LAB_0c8d6f52:
  fVar32 = (float)FPRoundInt((float)(uRam2013d414 + 1) / fRam2013d418,0x20,1,0);
  piVar13 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
  if (piVar13 < (int *)0x2) {
    piVar23 = (int *)FUN_0c689664(8);
    if (piRam2013d408 != (int *)0x0) {
      piVar13 = (int *)0x2;
      piVar33 = piRam2013d408;
      piRam2013d408 = piVar23;
      goto LAB_0c8d6fa0;
    }
    piVar13 = (int *)0x2;
    piRam2013d408 = piVar23;
    *piVar23 = 0;
    piRam2013d40c = (int *)0x2;
    goto LAB_0c8d6fbc;
  }
  if (piVar13 == (int *)0x0) {
    piVar13 = (int *)0x1;
  }
  piVar23 = (int *)((int)piVar13 + -1);
  uVar6 = (uint)piVar23 & (uint)piVar13;
joined_r0x0c8d77fc:
  if (uVar6 != 0) goto LAB_0c8d7800;
LAB_0c8d6f88:
  cVar28 = (int)(piVar13 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar13) goto LAB_0c8d8c1a;
  piVar23 = (int *)FUN_0c689664((int)piVar13 << 2);
  bVar29 = piRam2013d408 != (int *)0x0;
  piVar33 = piRam2013d408;
  piRam2013d408 = piVar23;
  if (bVar29) {
LAB_0c8d6fa0:
    FUN_0c688864(piVar33,(int)piRam2013d40c << 2);
  }
  piRam2013d40c = piVar13;
  *piRam2013d408 = 0;
  if (piVar13 == (int *)0x1) {
    piVar33 = piRam2013d40c;
    if (piRam2013d410 == (int *)0x0) goto LAB_0c8d704c;
    pcVar26 = (char *)0x0;
    piVar23 = (int *)piRam2013d410[1];
  }
  else {
LAB_0c8d6fbc:
    iVar12 = 4;
    do {
      pcVar26 = (char *)((int)piRam2013d408 + iVar12);
      pcVar26[0] = '\0';
      piVar24 = piRam2013d410;
      pcVar26[1] = '\0';
      pcVar26[2] = '\0';
      pcVar26[3] = '\0';
      iVar12 = iVar12 + 4;
    } while (iVar12 != (int)piVar13 * 4);
    piVar33 = piRam2013d40c;
    if (piRam2013d410 == (int *)0x0) goto LAB_0c8d704c;
    pcVar26 = (char *)((int)piVar13 + -1);
    piVar23 = (int *)piRam2013d410[1];
    if (((uint)pcVar26 & (uint)piVar13) != 0) {
      if (piVar13 <= piVar23) {
        piVar23 = (int *)((int)piVar23 - (int)piVar13 * ((uint)piVar23 / (uint)piVar13));
      }
      piRam2013d408[(int)piVar23] = 0x2013d410;
      piVar27 = (int *)*piVar24;
joined_r0x0c8d6ffa:
      piVar33 = piRam2013d40c;
      if (piVar27 != (int *)0x0) {
        do {
          piVar19 = piVar27;
          piVar33 = (int *)piVar19[1];
          if (piVar13 <= piVar33) {
            piVar33 = (int *)((int)piVar33 - (int)piVar13 * ((uint)piVar33 / (uint)piVar13));
          }
          if (piVar33 != piVar23) {
            if (piRam2013d408[(int)piVar33] != 0) goto code_r0x0c8d700c;
            piRam2013d408[(int)piVar33] = (int)piVar24;
          }
          piVar27 = (int *)*piVar19;
          piVar24 = piVar19;
          piVar23 = piVar33;
          piVar33 = piRam2013d40c;
          if ((int *)*piVar19 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8d704c;
    }
  }
  piVar13 = piRam2013d410;
  piRam2013d408[(uint)piVar23 & (uint)pcVar26] = 0x2013d410;
  uVar6 = (uint)piVar23 & (uint)pcVar26;
  piVar23 = (int *)*piVar13;
  while (piVar24 = piVar23, piVar33 = piRam2013d40c, piVar24 != (int *)0x0) {
    uVar20 = piVar24[1] & (uint)pcVar26;
    if (uVar20 != uVar6) {
      if (piRam2013d408[uVar20] == 0) {
        piRam2013d408[uVar20] = (int)piVar13;
      }
      else {
        *piVar13 = *piVar24;
        *piVar24 = *(int *)piRam2013d408[uVar20];
        *(int **)piRam2013d408[uVar20] = piVar24;
        piVar24 = piVar13;
        uVar20 = uVar6;
      }
    }
    uVar6 = uVar20;
    piVar13 = piVar24;
    piVar23 = (int *)*piVar24;
  }
  goto LAB_0c8d704c;
LAB_0c8d7800:
  piVar13 = (int *)FUN_0c14b6ec(piVar13);
  piVar23 = (int *)0x2013d408;
  unaff_r5 = piRam2013d40c;
  goto LAB_0c8d72d8;
code_r0x0c8d700c:
  *piVar24 = *piVar19;
  *piVar19 = *(int *)piRam2013d408[(int)piVar33];
  *(int **)piRam2013d408[(int)piVar33] = piVar19;
  piVar27 = (int *)*piVar24;
  goto joined_r0x0c8d6ffa;
LAB_0c8d6b90:
  if (uVar6 == piVar33[3]) {
    pcVar26 = (char *)piVar33[4];
    if ((bVar1 & 1) != 0) {
      iVar12 = unaff_r5[4];
      goto LAB_0c8d4958;
    }
    goto LAB_0c8d6bc6;
  }
LAB_0c8d4962:
  unaff_r5 = (int *)*unaff_r5;
  if (unaff_r5 == (int *)0x0) goto LAB_0c8d4968;
  goto LAB_0c8d4908;
}


