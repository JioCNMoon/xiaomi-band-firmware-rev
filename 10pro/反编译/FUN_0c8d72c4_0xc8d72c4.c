// FUN_0c8d72c4 @ 0xc8d72c4  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8d72c4(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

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
  undefined4 uVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined1 uVar17;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  undefined4 *puVar23;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  char *pcVar24;
  int *unaff_r9;
  int *piVar25;
  undefined4 *unaff_r10;
  undefined4 uVar26;
  int *unaff_r11;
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
  
code_r0x0c8d72c4:
  piVar22 = unaff_r6;
  if (unaff_r6 < param_4) {
    piVar22 = param_4;
  }
  if (piVar22 == (int *)0x1) {
    piVar22 = (int *)0x2;
    goto LAB_0c8d72e2;
  }
  piVar21 = (int *)((int)piVar22 + -1);
  if (((uint)piVar21 & (uint)piVar22) != 0) goto LAB_0c8d7800;
LAB_0c8d72d8:
  if (unaff_r5 < piVar22) goto LAB_0c8d6f88;
  piVar33 = unaff_r5;
  if (piVar22 < unaff_r5) {
LAB_0c8d72e2:
    piVar21 = (int *)_FUN_0c8d74bc[3];
    fVar32 = (float)FPRoundInt((float)piVar21 / (float)_FUN_0c8d74bc[4],0x20,1,0);
    piVar33 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
    unaff_r7[8] = piVar21;
    if ((unaff_r5 < (int *)0x3) ||
       (piVar21 = (int *)((int)unaff_r5 + -1), ((uint)piVar21 & (uint)unaff_r5) != 0)) {
      piVar25 = (int *)FUN_0c14b6ec();
      if (piVar22 < piVar25) {
LAB_0c8d7944:
        piVar33 = piRam2013d40c;
        piVar22 = piVar25;
        if (unaff_r5 <= piVar25) goto LAB_0c8d704c;
      }
      else {
LAB_0c8d731e:
        piVar33 = _FUN_0c8d74bc;
        if (piVar22 == (int *)0x0) {
          iVar12 = *_FUN_0c8d74bc;
          *_FUN_0c8d74bc = 0;
          piVar22 = _FUN_0c8d74bc;
          if (iVar12 == 0) {
            piVar33[1] = 0;
            piVar21 = (int *)0x0;
          }
          else {
            FUN_0c688864(iVar12,_FUN_0c8d74bc[1] << 2);
            piVar21 = (int *)*piVar22;
            piVar22[1] = 0;
          }
          unaff_r5 = (int *)0x0;
          pcVar24 = (char *)0xffffffff;
          param_3 = (int *)unaff_r11[1];
          goto LAB_0c8d734a;
        }
      }
LAB_0c8d794a:
      cVar28 = (int)(piVar22 + -0x10000000) < 0;
      if ((int *)0x3fffffff < piVar22) {
LAB_0c8d8c1a:
        uVar34 = heapcheck();
        if (cVar28 == '\0') {
          uVar34 = CONCAT44(uRam00000023,0x13);
          piStack_c = unaff_r5;
          piStack_10 = unaff_r4;
          unaff_r7 = auStack_28;
          piVar21 = (int *)0x0;
          param_3 = (int *)0x3f800000;
          unaff_r5 = piRam00000013;
        }
        piVar33 = (int *)uVar34;
        unaff_r7[5] = (int)((ulonglong)uVar34 >> 0x20);
        iVar12 = piVar33[3];
        piVar33[4] = (int)param_3;
        *piVar33 = (int)piVar21;
        uVar6 = piVar33[1];
        piVar22 = (int *)piVar33[2];
        piVar33[3] = (int)piVar21;
        unaff_r7[1] = unaff_r5;
        unaff_r7[2] = uVar6;
        piVar33[1] = (int)piVar21;
        unaff_r7[3] = piVar22;
        piVar33[2] = (int)piVar21;
        unaff_r7[4] = iVar12;
        if (iVar12 != 0) {
          uVar19 = piVar22[1];
          if ((uVar6 & uVar6 - 1) == 0) {
            uVar19 = uVar19 & uVar6 - 1;
          }
          else if (uVar6 <= uVar19) {
            uVar19 = uVar19 - uVar6 * (uVar19 / uVar6);
          }
          unaff_r5[uVar19] = (int)(unaff_r7 + 3);
          if (piVar33[3] != 0) {
            uVar6 = piVar33[1];
            uVar19 = *(uint *)(piVar33[2] + 4);
            if ((uVar6 & uVar6 - 1) == 0) {
              uVar19 = uVar19 & uVar6 - 1;
            }
            else if (uVar6 <= uVar19) {
              uVar19 = uVar19 - uVar6 * (uVar19 / uVar6);
            }
            *(int **)(*piVar33 + uVar19 * 4) = piVar33 + 2;
          }
          piVar22 = (int *)unaff_r7[3];
        }
        if (piVar22 != (int *)0x0) {
          bVar1 = *(byte *)(piVar22 + 5);
          piVar21 = (int *)*piVar22;
          while( true ) {
            piVar33 = piVar21;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
              FUN_0c688864(piVar22,0x24);
            }
            else {
              FUN_0c688864(piVar22,0x24);
            }
            if (piVar33 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar33 + 5);
            piVar21 = (int *)*piVar33;
            piVar22 = piVar33;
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
        piVar21 = (int *)(0x20 - LZCOUNT((char *)((int)piVar33 + -1)));
        piVar25 = (int *)(1 << ((uint)piVar21 & 0xff));
        if (piVar22 < piVar25) goto LAB_0c8d7944;
        goto LAB_0c8d794a;
      }
      if (piVar33 <= piVar22) goto LAB_0c8d731e;
      piVar22 = (int *)0x1;
    }
    piVar33 = (int *)FUN_0c689664((int)piVar22 * 4);
    piVar21 = piRam2013d408;
    bVar29 = piRam2013d408 != (int *)0x0;
    piRam2013d408 = piVar33;
    if (bVar29) {
      FUN_0c688864(piVar21,(int)piRam2013d40c << 2);
    }
    pcVar24 = (char *)0x0;
    piRam2013d40c = piVar22;
    *piRam2013d408 = 0;
    if (piVar22 == (int *)0x1) {
      piVar33 = piRam2013d40c;
      if (piRam2013d410 != (int *)0x0) {
        piVar21 = (int *)piRam2013d410[1];
LAB_0c8d8b4c:
        piVar22 = piRam2013d410;
        piRam2013d408[(uint)piVar21 & (uint)pcVar24] = 0x2013d410;
        uVar6 = (uint)piVar21 & (uint)pcVar24;
        piVar21 = (int *)*piVar22;
        while (piVar25 = piVar21, piVar33 = piRam2013d40c, piVar25 != (int *)0x0) {
          uVar19 = piVar25[1] & (uint)pcVar24;
          if (uVar19 != uVar6) {
            if (piRam2013d408[uVar19] == 0) {
              piRam2013d408[uVar19] = (int)piVar22;
            }
            else {
              *piVar22 = *piVar25;
              *piVar25 = *(int *)piRam2013d408[uVar19];
              *(int **)piRam2013d408[uVar19] = piVar25;
              piVar25 = piVar22;
              uVar19 = uVar6;
            }
          }
          uVar6 = uVar19;
          piVar22 = piVar25;
          piVar21 = (int *)*piVar25;
        }
      }
    }
    else {
      iVar12 = 4;
      do {
        pcVar24 = (char *)((int)piRam2013d408 + iVar12);
        pcVar24[0] = '\0';
        piVar25 = piRam2013d410;
        pcVar24[1] = '\0';
        pcVar24[2] = '\0';
        pcVar24[3] = '\0';
        iVar12 = iVar12 + 4;
      } while ((int)piVar22 * 4 != iVar12);
      piVar33 = piRam2013d40c;
      if (piRam2013d410 != (int *)0x0) {
        pcVar24 = (char *)((int)piVar22 + -1);
        piVar21 = (int *)piRam2013d410[1];
        if (((uint)pcVar24 & (uint)piVar22) == 0) goto LAB_0c8d8b4c;
        if (piVar22 <= piVar21) {
          piVar21 = (int *)((int)piVar21 - (int)piVar22 * ((uint)piVar21 / (uint)piVar22));
        }
        piRam2013d408[(int)piVar21] = 0x2013d410;
LAB_0c8d79bc:
        piVar18 = piVar21;
        piVar27 = piVar25;
        piVar25 = (int *)*piVar27;
        piVar33 = piRam2013d40c;
        if (piVar25 != (int *)0x0) {
          while( true ) {
            piVar21 = (int *)piVar25[1];
            if (piVar22 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar22 * ((uint)piVar21 / (uint)piVar22));
            }
            if (piVar21 == piVar18) goto LAB_0c8d79bc;
            if (piRam2013d408[(int)piVar21] == 0) break;
            *piVar27 = *piVar25;
            *piVar25 = *(int *)piRam2013d408[(int)piVar21];
            *(int **)piRam2013d408[(int)piVar21] = piVar25;
            piVar25 = (int *)*piVar27;
            piVar33 = piRam2013d40c;
            if (piVar25 == (int *)0x0) goto LAB_0c8d704c;
          }
          piRam2013d408[(int)piVar21] = (int)piVar27;
          goto LAB_0c8d79bc;
        }
      }
    }
  }
LAB_0c8d704c:
  unaff_r5 = piVar33;
  pcVar24 = (char *)((int)unaff_r5 + -1);
  param_3 = (int *)unaff_r11[1];
  uVar6 = (uint)pcVar24 & (uint)unaff_r5;
LAB_0c8d705c:
  piVar21 = piRam2013d408;
  if (uVar6 == 0) {
LAB_0c8d734a:
    param_3 = (int *)((uint)param_3 & (uint)pcVar24);
    piVar22 = (int *)piVar21[(int)param_3];
    uVar6 = 0;
    if (piVar22 == (int *)0x0) goto LAB_0c8d735a;
LAB_0c8d7078:
    *unaff_r11 = *piVar22;
    *piVar22 = (int)unaff_r11;
  }
  else {
    if (unaff_r5 <= param_3) {
      param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
    }
    piVar22 = (int *)piRam2013d408[(int)param_3];
    if (piVar22 != (int *)0x0) goto LAB_0c8d7078;
LAB_0c8d735a:
    piVar22 = _FUN_0c8d74bc;
    piVar21 = _FUN_0c8d74bc + 2;
    *unaff_r11 = _FUN_0c8d74bc[2];
    iVar12 = *piVar22;
    *piVar21 = (int)unaff_r11;
    *(int **)(iVar12 + (int)param_3 * 4) = piVar21;
    if (*unaff_r11 != 0) {
      piVar22 = *(int **)(*unaff_r11 + 4);
      if (uVar6 == 0) {
        piVar22 = (int *)((uint)piVar22 & (uint)pcVar24);
      }
      else if (unaff_r5 <= piVar22) {
        piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
      }
      *(int **)(*_FUN_0c8d74bc + (int)piVar22 * 4) = unaff_r11;
    }
  }
  uRam2013d414 = uRam2013d414 + 1;
  piVar22 = unaff_r4;
joined_r0x0c8d708e:
  unaff_r11 = unaff_r9;
  if (unaff_r11 == (int *)0x0) {
    uVar26 = unaff_r7[7];
    if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x514) goto LAB_0c8d3a30;
    goto LAB_0c8d3998;
  }
  unaff_r4 = piVar22 + 7;
  if (unaff_r4 != unaff_r7 + 0x51b) {
    unaff_r11[2] = *piVar22;
    unaff_r11[3] = piVar22[1];
    piVar21 = unaff_r11 + 2;
    unaff_r11[4] = piVar22[2];
    unaff_r7[0xb] = unaff_r4;
    FUN_0c15daf8(unaff_r11 + 5,piVar22 + 3);
    param_3 = (int *)*piVar21;
    *(char *)(unaff_r11 + 8) = (char)piVar22[6];
    unaff_r9 = (int *)*unaff_r11;
    unaff_r11[1] = (int)param_3;
    unaff_r5 = piRam2013d40c;
    if (piRam2013d40c != (int *)0x0) {
      pcVar24 = (char *)((int)piRam2013d40c + -1);
      uVar6 = (uint)piRam2013d40c & (uint)pcVar24;
      if (uVar6 == 0) {
        piVar33 = (int *)((uint)param_3 & (uint)pcVar24);
        puVar23 = (undefined4 *)piRam2013d408[(int)piVar33];
      }
      else {
        piVar33 = param_3;
        if (piRam2013d40c <= param_3) {
          piVar33 = (int *)((int)param_3 -
                           (int)piRam2013d40c * ((uint)param_3 / (uint)piRam2013d40c));
        }
        puVar23 = (undefined4 *)piRam2013d408[(int)piVar33];
      }
      if ((puVar23 != (undefined4 *)0x0) && (piVar25 = (int *)*puVar23, piVar25 != (int *)0x0)) {
        piVar22 = unaff_r4;
        if (uVar6 != 0) {
          unaff_r7[8] = uVar6;
LAB_0c8d3924:
          piVar27 = (int *)piVar25[1];
          if (param_3 != piVar27) {
            if (unaff_r5 <= piVar27) {
              piVar27 = (int *)((int)piVar27 - (int)unaff_r5 * ((uint)piVar27 / (uint)unaff_r5));
            }
            if (piVar33 == piVar27) goto LAB_0c8d391c;
            goto FUN_0c8d7278;
          }
          if (*piVar21 != piVar25[2]) goto LAB_0c8d391c;
          goto joined_r0x0c8d708e;
        }
        do {
          if (param_3 == (int *)piVar25[1]) {
            if (piVar25[2] == *piVar21) goto joined_r0x0c8d708e;
            piVar25 = (int *)*piVar25;
          }
          else {
            if (piVar33 != (int *)((uint)pcVar24 & (uint)piVar25[1])) goto LAB_0c8d727a;
            piVar25 = (int *)*piVar25;
          }
          if (piVar25 == (int *)0x0) goto LAB_0c8d727a;
        } while( true );
      }
      fVar31 = (float)(uRam2013d414 + 1);
      fVar32 = fRam2013d418;
      if (-1 < (int)((uint)((float)piRam2013d40c * fRam2013d418 < fVar31) << 0x1f))
      goto LAB_0c8d705c;
      goto LAB_0c8d72a4;
    }
    fVar32 = (float)FPRoundInt((float)(uRam2013d414 + 1) / fRam2013d418,0x20,1,0);
    piVar22 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
    if (piVar22 < (int *)0x2) {
      piVar21 = (int *)FUN_0c689664(8);
      if (piRam2013d408 == (int *)0x0) {
        piVar22 = (int *)0x2;
        piRam2013d408 = piVar21;
        *piVar21 = 0;
        piRam2013d40c = (int *)0x2;
        goto LAB_0c8d6fbc;
      }
      piVar22 = (int *)0x2;
      piVar33 = piRam2013d408;
      piRam2013d408 = piVar21;
      goto LAB_0c8d6fa0;
    }
    if (piVar22 == (int *)0x0) {
      piVar22 = (int *)0x1;
    }
    piVar21 = (int *)((int)piVar22 + -1);
    uVar6 = (uint)piVar21 & (uint)piVar22;
    goto joined_r0x0c8d77fc;
  }
  uVar26 = unaff_r7[7];
  bVar1 = *(byte *)(unaff_r11 + 5);
  piVar22 = (int *)*unaff_r11;
  while( true ) {
    piVar21 = piVar22;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
    }
    else {
      FUN_0c688864(unaff_r11,0x24);
    }
    if (piVar21 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar21 + 5);
    piVar22 = (int *)*piVar21;
    unaff_r11 = piVar21;
  }
  if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x514) goto LAB_0c8d3a30;
LAB_0c8d3998:
  unaff_r7[3] = uVar26;
  piVar22 = (int *)unaff_r7[0xb];
  do {
    unaff_r4 = piRam2013d40c;
    unaff_r5 = (int *)*piVar22;
    unaff_r7[0xb] = piVar22 + 7;
    if (unaff_r4 == (int *)0x0) {
      iVar12 = 0;
LAB_0c8d40e2:
      piVar33 = (int *)FUN_0c689664(0x24);
      piVar21 = piVar33 + 2;
      if (piVar21 != (int *)0x0) {
        piVar33[2] = *piVar22;
        piVar33[4] = piVar22[2];
        piVar33[3] = piVar22[1];
        if ((int)((uint)*(byte *)(piVar22 + 3) << 0x1f) < 0) {
          param_3 = (int *)piVar22[4];
          unaff_r7[8] = piVar22[5];
          if (param_3 < (int *)0xb) {
            *(char *)(piVar33 + 5) = (char)((int)param_3 << 1);
            iVar5 = (int)piVar33 + 0x15;
          }
          else {
            cVar28 = (int)((int)param_3 + 0x11) < 0;
            unaff_r7[1] = piVar21;
            if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
            unaff_r7[2] = param_3;
            unaff_r7[7] = (uint)(param_3 + 4) & 0xfffffff0;
            iVar5 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar6 = unaff_r7[7];
            piVar21 = (int *)unaff_r7[1];
            param_3 = (int *)unaff_r7[2];
            piVar21[4] = (int)param_3;
            piVar21[5] = iVar5;
            piVar21[3] = uVar6 | 1;
          }
          unaff_r7[7] = piVar21;
          func_0x0ca00680(iVar5,unaff_r7[8],(char *)((int)param_3 + 1));
          piVar21 = (int *)unaff_r7[7];
        }
        else {
          iVar5 = piVar22[4];
          iVar11 = piVar22[5];
          piVar33[5] = piVar22[3];
          piVar33[6] = iVar5;
          piVar33[7] = iVar11;
        }
        *(char *)(piVar21 + 6) = (char)piVar22[6];
      }
      fVar32 = fRam2013d418;
      fVar30 = (float)unaff_r4 * fRam2013d418;
      fVar31 = (float)(uRam2013d414 + 1);
      *piVar33 = 0;
      piVar33[1] = (int)unaff_r5;
      if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
        piVar25 = piRam2013d408;
        if (unaff_r4 == (int *)0x0) {
          piVar21 = (int *)0x1;
          goto LAB_0c8d587c;
        }
LAB_0c8d4156:
        piVar21 = *(int **)((int)piVar25 + iVar12);
        if (piVar21 == (int *)0x0) goto LAB_0c8d5996;
LAB_0c8d4160:
        *piVar33 = *piVar21;
        *piVar21 = (int)piVar33;
      }
      else {
        piVar21 = (int *)((int)unaff_r4 * 2);
        if (unaff_r4 < (int *)0x3) {
          piVar21 = (int *)((int)piVar21 + 1);
        }
        else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
          piVar21 = (int *)((int)piVar21 + 1);
        }
LAB_0c8d587c:
        fVar32 = (float)FPRoundInt(fVar31 / fVar32,0x20,1,0);
        piVar25 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (piVar25 < piVar21) {
          piVar25 = piVar21;
        }
        if (piVar25 == (int *)0x1) {
          if (piRam2013d40c < (int *)0x2) {
            piVar21 = (int *)FUN_0c689664(8);
            if (piRam2013d408 != (int *)0x0) {
              piVar25 = (int *)0x2;
              piVar27 = piRam2013d408;
              piRam2013d408 = piVar21;
LAB_0c8d58c8:
              FUN_0c688864(piVar27,(int)piRam2013d40c << 2);
              goto LAB_0c8d58d4;
            }
            piRam2013d408 = piVar21;
            *piVar21 = 0;
            piVar25 = (int *)0x2;
            piRam2013d40c = (int *)0x2;
LAB_0c8d58e4:
            iVar12 = 4;
            do {
              pcVar24 = (char *)((int)piRam2013d408 + iVar12);
              pcVar24[0] = '\0';
              piVar21 = piRam2013d410;
              pcVar24[1] = '\0';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              iVar12 = iVar12 + 4;
            } while (iVar12 != (int)piVar25 * 4);
            if (piRam2013d410 != (int *)0x0) {
              pcVar24 = (char *)((int)piVar25 + -1);
              piVar27 = (int *)piRam2013d410[1];
              if (((uint)pcVar24 & (uint)piVar25) == 0) goto LAB_0c8d6490;
              if (piVar25 <= piVar27) {
                piVar27 = (int *)((int)piVar27 - (int)piVar25 * ((uint)piVar27 / (uint)piVar25));
              }
              piRam2013d408[(int)piVar27] = 0x2013d410;
              piVar18 = (int *)*piVar21;
              do {
                while( true ) {
                  uVar26 = piVar18;
                  if ((int *)uVar26 == (int *)0x0) goto LAB_0c8d5972;
                  piVar7 = *(int **)(uVar26 + 4);
                  if (piVar25 <= piVar7) {
                    piVar7 = (int *)((int)piVar7 - (int)piVar25 * ((uint)piVar7 / (uint)piVar25));
                  }
                  if (piVar7 != piVar27) break;
LAB_0c8d5966:
                  piVar18 = *(int **)uVar26;
                  piVar27 = piVar7;
                  piVar21 = (int *)uVar26;
                }
                if (*(int *)((int)piRam2013d408 + (int)piVar7 * 4) == 0) {
                  *(int **)((int)piRam2013d408 + (int)piVar7 * 4) = piVar21;
                  goto LAB_0c8d5966;
                }
                *piVar21 = *(int *)uVar26;
                *(int *)uVar26 = *(int *)piRam2013d408[(int)piVar7];
                *(undefined4 *)piRam2013d408[(int)piVar7] = uVar26;
                piVar18 = (int *)*piVar21;
              } while( true );
            }
          }
          else {
            piVar25 = (int *)0x2;
LAB_0c8d5e06:
            piVar21 = piVar25;
            unaff_r4 = piRam2013d40c;
            param_3 = (int *)0x2013d408;
            if (piVar21 < piRam2013d40c) {
              fVar32 = (float)FPRoundInt((float)uRam2013d414 / fRam2013d418,0x20,1,0);
              piVar25 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
              unaff_r7[8] = uRam2013d414;
              if ((unaff_r4 < (int *)0x3) || (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0)) {
                piVar25 = (int *)FUN_0c14b6ec();
                if (piVar21 < piVar25) {
LAB_0c8d5f38:
                  piVar21 = piVar25;
                  if (unaff_r4 <= piVar25) goto LAB_0c8d5972;
                }
                else {
LAB_0c8d66d4:
                  piVar25 = piRam2013d408;
                  if (piVar21 == (int *)0x0) {
                    if (piRam2013d408 == (int *)0x0) {
                      piVar25 = (int *)0x0;
                      piRam2013d408 = piVar21;
                    }
                    else {
                      piRam2013d408 = piVar21;
                      FUN_0c688864(piVar25,(int)piRam2013d40c << 2);
                      piVar25 = piRam2013d408;
                    }
                    unaff_r4 = (int *)0x0;
                    iVar12 = (int)unaff_r5 << 2;
                    piRam2013d40c = (int *)0x0;
                    goto LAB_0c8d4156;
                  }
                }
LAB_0c8d5e52:
                cVar28 = (int)(piVar21 + -0x10000000) < 0;
                if ((int *)0x3fffffff < piVar21) goto LAB_0c8d8c1a;
              }
              else {
                if ((int *)0x1 < piVar25) {
                  param_3 = (int *)(0x20 - LZCOUNT((char *)((int)piVar25 + -1)));
                  piVar25 = (int *)(1 << ((uint)param_3 & 0xff));
                  if (piVar21 < piVar25) goto LAB_0c8d5f38;
                  goto LAB_0c8d5e52;
                }
                if (piVar25 < piVar21 || (int)piVar25 - (int)piVar21 == 0) goto LAB_0c8d66d4;
                piVar21 = (int *)0x1;
              }
              unaff_r7[8] = piVar21;
              piVar27 = (int *)FUN_0c689664((int)piVar21 * 4);
              piVar25 = piRam2013d408;
              piVar18 = (int *)unaff_r7[8];
              bVar29 = piRam2013d408 != (int *)0x0;
              piRam2013d408 = piVar27;
              if (bVar29) {
                unaff_r7[8] = piVar18;
                FUN_0c688864(piVar25,(int)piRam2013d40c << 2);
                piVar18 = (int *)unaff_r7[8];
              }
              piRam2013d40c = piVar18;
              *piRam2013d408 = 0;
              if (piVar18 == (int *)0x1) {
                if (piRam2013d410 != (int *)0x0) {
                  pcVar24 = (char *)0x0;
                  piVar21 = (int *)piRam2013d410[1];
LAB_0c8d891a:
                  piVar25 = piRam2013d410;
                  piRam2013d408[(uint)pcVar24 & (uint)piVar21] = 0x2013d410;
                  uVar6 = (uint)pcVar24 & (uint)piVar21;
                  piVar21 = (int *)*piVar25;
                  while (piVar27 = piVar21, piVar27 != (int *)0x0) {
                    uVar19 = (uint)pcVar24 & piVar27[1];
                    if (uVar19 != uVar6) {
                      if (piRam2013d408[uVar19] == 0) {
                        piRam2013d408[uVar19] = (int)piVar25;
                      }
                      else {
                        *piVar25 = *piVar27;
                        *piVar27 = *(int *)piRam2013d408[uVar19];
                        *(int **)piRam2013d408[uVar19] = piVar27;
                        piVar27 = piVar25;
                        uVar19 = uVar6;
                      }
                    }
                    uVar6 = uVar19;
                    piVar25 = piVar27;
                    piVar21 = (int *)*piVar27;
                  }
                }
              }
              else {
                iVar12 = 4;
                do {
                  pcVar24 = (char *)((int)piRam2013d408 + iVar12);
                  pcVar24[0] = '\0';
                  piVar25 = piRam2013d410;
                  pcVar24[1] = '\0';
                  pcVar24[2] = '\0';
                  pcVar24[3] = '\0';
                  iVar12 = iVar12 + 4;
                } while ((int)piVar21 * 4 - iVar12 != 0);
                if (piRam2013d410 != (int *)0x0) {
                  pcVar24 = (char *)((int)piVar18 + -1);
                  piVar21 = (int *)piRam2013d410[1];
                  if (((uint)pcVar24 & (uint)piVar18) == 0) goto LAB_0c8d891a;
                  if (piVar18 <= piVar21) {
                    piVar21 = (int *)((int)piVar21 - (int)piVar18 * ((uint)piVar21 / (uint)piVar18))
                    ;
                  }
                  piRam2013d408[(int)piVar21] = 0x2013d410;
LAB_0c8d5ed0:
                  piVar7 = piVar21;
                  piVar27 = piVar25;
                  piVar25 = (int *)*piVar27;
                  if (piVar25 != (int *)0x0) {
                    while( true ) {
                      piVar21 = (int *)piVar25[1];
                      if (piVar18 <= piVar21) {
                        piVar21 = (int *)((int)piVar21 -
                                         (int)piVar18 * ((uint)piVar21 / (uint)piVar18));
                      }
                      if (piVar21 == piVar7) goto LAB_0c8d5ed0;
                      if (piRam2013d408[(int)piVar21] == 0) break;
                      *piVar27 = *piVar25;
                      *piVar25 = *(int *)piRam2013d408[(int)piVar21];
                      *(int **)piRam2013d408[(int)piVar21] = piVar25;
                      piVar25 = (int *)*piVar27;
                      if (piVar25 == (int *)0x0) goto LAB_0c8d5972;
                    }
                    piRam2013d408[(int)piVar21] = (int)piVar27;
                    goto LAB_0c8d5ed0;
                  }
                }
              }
            }
          }
        }
        else {
          piVar21 = (int *)((int)piVar25 + -1);
          if (((uint)piVar21 & (uint)piVar25) != 0) {
            piVar25 = (int *)FUN_0c14b6ec(piVar25);
          }
          param_3 = (int *)0x2013d408;
          if (piVar25 <= piRam2013d40c) goto LAB_0c8d5e06;
          cVar28 = (int)(piVar25 + -0x10000000) < 0;
          unaff_r4 = piRam2013d40c;
          if ((int *)0x3fffffff < piVar25) goto LAB_0c8d8c1a;
          piVar21 = (int *)FUN_0c689664((int)piVar25 << 2);
          bVar29 = piRam2013d408 != (int *)0x0;
          piVar27 = piRam2013d408;
          piRam2013d408 = piVar21;
          if (bVar29) goto LAB_0c8d58c8;
LAB_0c8d58d4:
          piRam2013d40c = piVar25;
          *piRam2013d408 = 0;
          if (piVar25 != (int *)0x1) goto LAB_0c8d58e4;
          if (piRam2013d410 != (int *)0x0) {
            pcVar24 = (char *)0x0;
            piVar27 = (int *)piRam2013d410[1];
LAB_0c8d6490:
            piVar21 = piRam2013d410;
            piRam2013d408[(uint)piVar27 & (uint)pcVar24] = 0x2013d410;
            uVar6 = (uint)piVar27 & (uint)pcVar24;
            piVar25 = (int *)*piVar21;
            while (piVar27 = piVar25, piVar27 != (int *)0x0) {
              while (uVar19 = piVar27[1] & (uint)pcVar24, uVar19 != uVar6) {
                if (piRam2013d408[uVar19] == 0) {
                  piRam2013d408[uVar19] = (int)piVar21;
                  break;
                }
                *piVar21 = *piVar27;
                *piVar27 = *(int *)piRam2013d408[uVar19];
                *(int **)piRam2013d408[uVar19] = piVar27;
                piVar27 = (int *)*piVar21;
                if (piVar27 == (int *)0x0) goto LAB_0c8d5972;
              }
              uVar6 = uVar19;
              piVar21 = piVar27;
              piVar25 = (int *)*piVar27;
            }
          }
        }
LAB_0c8d5972:
        unaff_r4 = piRam2013d40c;
        piVar25 = piRam2013d408;
        if (((uint)((int)piRam2013d40c + -1) & (uint)piRam2013d40c) == 0) {
          unaff_r5 = (int *)((uint)unaff_r5 & (uint)((int)piRam2013d40c + -1));
LAB_0c8d5a34:
          iVar12 = (int)unaff_r5 << 2;
          goto LAB_0c8d4156;
        }
        if (unaff_r5 < piRam2013d40c) goto LAB_0c8d5a34;
        iVar5 = (int)unaff_r5 - (int)piRam2013d40c * ((uint)unaff_r5 / (uint)piRam2013d40c);
        iVar12 = iVar5 * 4;
        piVar21 = (int *)piRam2013d408[iVar5];
        if (piVar21 != (int *)0x0) goto LAB_0c8d4160;
LAB_0c8d5996:
        piVar21 = piVar33;
        *piVar33 = (int)piRam2013d410;
        piRam2013d410 = piVar21;
        pcVar24 = (char *)((int)piVar25 + iVar12);
        pcVar24[0] = '\x10';
        pcVar24[1] = -0x2c;
        pcVar24[2] = '\x13';
        pcVar24[3] = ' ';
        if (*piVar33 != 0) {
          piVar21 = *(int **)(*piVar33 + 4);
          if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
            piVar21 = (int *)((uint)piVar21 & (uint)((int)unaff_r4 + -1));
          }
          else if (unaff_r4 <= piVar21) {
            piVar21 = (int *)((int)piVar21 - (int)unaff_r4 * ((uint)piVar21 / (uint)unaff_r4));
          }
          piRam2013d408[(int)piVar21] = (int)piVar33;
        }
      }
      uRam2013d414 = uRam2013d414 + 1;
    }
    else {
      pcVar24 = (char *)((int)unaff_r4 + -1);
      if (((uint)unaff_r4 & (uint)pcVar24) == 0) {
        piVar21 = (int *)((uint)unaff_r5 & (uint)pcVar24);
      }
      else {
        piVar21 = unaff_r5;
        if (unaff_r4 <= unaff_r5) {
          piVar21 = (int *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
        }
      }
      iVar12 = (int)piVar21 << 2;
      if (((int *)piRam2013d408[(int)piVar21] == (int *)0x0) ||
         (piVar33 = *(int **)piRam2013d408[(int)piVar21], piVar33 == (int *)0x0)) goto LAB_0c8d40e2;
      if (((uint)unaff_r4 & (uint)pcVar24) == 0) {
        do {
          while (unaff_r5 == (int *)piVar33[1]) {
            if (unaff_r5 == (int *)piVar33[2]) goto LAB_0c8d3a1c;
            piVar33 = (int *)*piVar33;
            if (piVar33 == (int *)0x0) goto LAB_0c8d40e2;
          }
        } while ((piVar21 == (int *)((uint)piVar33[1] & (uint)pcVar24)) &&
                (piVar33 = (int *)*piVar33, piVar33 != (int *)0x0));
        goto LAB_0c8d40e2;
      }
      while (piVar25 = (int *)piVar33[1], unaff_r5 != piVar25) {
        if (piVar25 < unaff_r4) {
          if (piVar21 == piVar25) goto LAB_0c8d3a08;
          goto LAB_0c8d40e2;
        }
        if (piVar21 != (int *)((int)piVar25 - (int)unaff_r4 * ((uint)piVar25 / (uint)unaff_r4)))
        goto LAB_0c8d40e2;
LAB_0c8d3a08:
        piVar33 = (int *)*piVar33;
        if (piVar33 == (int *)0x0) goto LAB_0c8d40e2;
      }
      if (unaff_r5 != (int *)piVar33[2]) goto LAB_0c8d3a08;
    }
LAB_0c8d3a1c:
    piVar22 = piVar22 + 7;
  } while ((undefined4 *)unaff_r7[0xb] != unaff_r7 + 0x514);
  uVar26 = unaff_r7[3];
LAB_0c8d3a30:
  bVar1 = *(byte *)(unaff_r7 + 0x510);
  puVar23 = unaff_r7 + 0x50d;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar23[5],puVar23[3] & 0xfffffffe);
    }
    if (unaff_r10 == puVar23) break;
    bVar1 = *(byte *)(puVar23 + -4);
    puVar23 = puVar23 + -7;
  }
  FUN_0c688864(uVar26,0x20);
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
  piVar21 = (int *)0x0;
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
  uVar17 = uRam2cb96a94;
  unaff_r7[0x2f4] = &UNK_0c99b235;
  *(undefined1 *)((int)unaff_r7 + 0x2a9) = uVar17;
  uVar26 = uRam2cb96a90;
  unaff_r7[0x2fa] = &UNK_0c987ec1;
  unaff_r7[0x2fb] = &UNK_0c987805;
  unaff_r7[0xa9] = 10;
  unaff_r7[0x301] = &UNK_0c9878e9;
  unaff_r7[0x2f3] = &UNK_0c98763d;
  *(undefined1 *)((int)unaff_r7 + 0x2aa) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2a5) = uVar26;
  unaff_r7[0x302] = &UNK_0c986299;
  param_3 = (int *)unaff_r7[0xab];
  unaff_r7[0x303] = unaff_r7[0xa9];
  unaff_r7[0x304] = unaff_r7[0xaa];
  unaff_r7[0x305] = param_3;
  unaff_r7[0x282] = unaff_r7[0xa9];
  unaff_r7[0x283] = unaff_r7[0xaa];
  unaff_r7[0x284] = param_3;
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
    unaff_r4 = piRam2013d3f8;
    puVar23 = (undefined4 *)unaff_r7[10] + 7;
    unaff_r7[0xb] = puVar23;
    unaff_r5 = *(int **)unaff_r7[10];
    do {
      piVar22 = unaff_r4;
      if (unaff_r4 == (int *)0x0) {
LAB_0c8d41f4:
        piVar33 = (int *)FUN_0c689664(0x24);
        piVar21 = piVar33 + 2;
        if (piVar21 != (int *)0x0) {
          piVar33[2] = puVar23[-7];
          piVar33[4] = puVar23[-5];
          piVar33[3] = puVar23[-6];
          if ((int)((uint)*(byte *)(puVar23 + -4) << 0x1f) < 0) {
            param_3 = (int *)puVar23[-3];
            unaff_r7[10] = puVar23[-2];
            if (param_3 < (int *)0xb) {
              *(char *)(piVar33 + 5) = (char)((int)param_3 << 1);
              pcVar24 = (char *)((int)piVar33 + 0x15);
            }
            else {
              cVar28 = (int)((int)param_3 + 0x11) < 0;
              unaff_r7[7] = piVar21;
              if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
              unaff_r7[8] = param_3;
              unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
              pcVar24 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar6 = unaff_r7[9];
              piVar21 = (int *)unaff_r7[7];
              param_3 = (int *)unaff_r7[8];
              piVar21[4] = (int)param_3;
              piVar21[5] = (int)pcVar24;
              piVar21[3] = uVar6 | 1;
            }
            unaff_r7[9] = piVar21;
            func_0x0ca00680(pcVar24,unaff_r7[10],(char *)((int)param_3 + 1));
            piVar21 = (int *)unaff_r7[9];
          }
          else {
            iVar12 = puVar23[-3];
            iVar5 = puVar23[-2];
            piVar33[5] = puVar23[-4];
            piVar33[6] = iVar12;
            piVar33[7] = iVar5;
          }
          param_3 = (int *)(uint)*(byte *)(puVar23 + -1);
          *(byte *)(piVar21 + 6) = *(byte *)(puVar23 + -1);
        }
        *piVar33 = 0;
        fVar32 = fRam2013d404;
        fVar31 = (float)(uRam2013d400 + 1);
        fVar30 = (float)unaff_r4 * fRam2013d404;
        piVar33[1] = (int)unaff_r5;
        if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
          piVar25 = piRam2013d3f4;
          if (unaff_r4 == (int *)0x0) {
            piVar22 = (int *)0x1;
            goto LAB_0c8d55d8;
          }
LAB_0c8d426c:
          puVar10 = *(undefined4 **)((int)piVar25 + (int)piVar22);
          if (puVar10 == (undefined4 *)0x0) goto LAB_0c8d570a;
LAB_0c8d4276:
          param_3 = (int *)*puVar10;
          *piVar33 = (int)param_3;
          *puVar10 = piVar33;
        }
        else {
          piVar22 = (int *)((int)unaff_r4 * 2);
          if (unaff_r4 < (int *)0x3) {
            piVar22 = (int *)((int)piVar22 + 1);
          }
          else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
            piVar22 = (int *)((int)piVar22 + 1);
          }
LAB_0c8d55d8:
          fVar32 = (float)FPRoundInt(fVar31 / fVar32,0x20,1,0);
          piVar25 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (piVar25 < piVar22) {
            piVar25 = piVar22;
          }
          if (piVar25 == (int *)0x1) {
            if (piRam2013d3f8 < (int *)0x2) {
              piVar22 = (int *)FUN_0c689664(8);
              if (piRam2013d3f4 != (int *)0x0) {
                piVar25 = (int *)0x2;
                piVar21 = piRam2013d3f4;
                piRam2013d3f4 = piVar22;
LAB_0c8d5626:
                FUN_0c688864(piVar21,(int)piRam2013d3f8 << 2);
                goto LAB_0c8d5634;
              }
              piRam2013d3f4 = piVar22;
              *piVar22 = 0;
              piVar25 = (int *)0x2;
              piRam2013d3f8 = (int *)0x2;
LAB_0c8d5644:
              iVar12 = 4;
              do {
                pcVar24 = (char *)((int)piRam2013d3f4 + iVar12);
                pcVar24[0] = '\0';
                param_3 = piRam2013d3fc;
                pcVar24[1] = '\0';
                pcVar24[2] = '\0';
                pcVar24[3] = '\0';
                iVar12 = iVar12 + 4;
              } while ((int)piVar25 * 4 != iVar12);
              if (piRam2013d3fc != (int *)0x0) {
                pcVar24 = (char *)((int)piVar25 + -1);
                piVar22 = (int *)piRam2013d3fc[1];
                if (((uint)pcVar24 & (uint)piVar25) == 0) goto LAB_0c8d6420;
                if (piVar25 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar25 * ((uint)piVar22 / (uint)piVar25));
                }
                piRam2013d3f4[(int)piVar22] = 0x2013d3fc;
                piVar21 = (int *)*param_3;
                do {
                  while( true ) {
                    uVar26 = piVar21;
                    if ((int *)uVar26 == (int *)0x0) goto LAB_0c8d56e2;
                    piVar27 = *(int **)(uVar26 + 4);
                    if (piVar25 <= piVar27) {
                      piVar27 = (int *)((int)piVar27 -
                                       (int)piVar25 * ((uint)piVar27 / (uint)piVar25));
                    }
                    if (piVar27 != piVar22) break;
LAB_0c8d56d6:
                    piVar21 = *(int **)uVar26;
                    piVar22 = piVar27;
                    param_3 = (int *)uVar26;
                  }
                  if (*(int *)((int)piRam2013d3f4 + (int)piVar27 * 4) == 0) {
                    *(int **)((int)piRam2013d3f4 + (int)piVar27 * 4) = param_3;
                    goto LAB_0c8d56d6;
                  }
                  *param_3 = *(int *)uVar26;
                  *(int *)uVar26 = *(int *)piRam2013d3f4[(int)piVar27];
                  *(undefined4 *)piRam2013d3f4[(int)piVar27] = uVar26;
                  piVar21 = (int *)*param_3;
                } while( true );
              }
            }
            else {
              piVar25 = (int *)0x2;
LAB_0c8d5f4c:
              piVar21 = piVar25;
              unaff_r4 = piRam2013d3f8;
              if (piVar21 < piRam2013d3f8) {
                fVar32 = (float)FPRoundInt((float)uRam2013d400 / fRam2013d404,0x20,1,0);
                piVar22 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
                if ((piRam2013d3f8 < (int *)0x3) ||
                   (((uint)((int)piRam2013d3f8 + -1) & (uint)piRam2013d3f8) != 0)) {
                  piVar22 = (int *)FUN_0c14b6ec();
                  if (piVar21 < piVar22) {
LAB_0c8d6072:
                    piVar21 = piVar22;
                    if (unaff_r4 <= piVar22) goto LAB_0c8d56e2;
                  }
                  else {
LAB_0c8d6728:
                    piVar22 = piRam2013d3f4;
                    if (piVar21 == (int *)0x0) {
                      if (piRam2013d3f4 == (int *)0x0) {
                        piVar25 = (int *)0x0;
                        piRam2013d3f4 = piVar21;
                      }
                      else {
                        piRam2013d3f4 = piVar21;
                        FUN_0c688864(piVar22,(int)piRam2013d3f8 << 2);
                        piVar25 = piRam2013d3f4;
                      }
                      unaff_r4 = (int *)0x0;
                      piVar22 = (int *)((int)unaff_r5 << 2);
                      piRam2013d3f8 = (int *)0x0;
                      goto LAB_0c8d426c;
                    }
                  }
LAB_0c8d5f92:
                  cVar28 = (int)(piVar21 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < piVar21) goto LAB_0c8d8c1a;
                }
                else {
                  if ((int *)0x1 < piVar22) {
                    param_3 = (int *)(0x20 - LZCOUNT((char *)((int)piVar22 + -1)));
                    piVar22 = (int *)(1 << ((uint)param_3 & 0xff));
                    if (piVar21 < piVar22) goto LAB_0c8d6072;
                    goto LAB_0c8d5f92;
                  }
                  if (piVar22 < piVar21 || (int)piVar22 - (int)piVar21 == 0) goto LAB_0c8d6728;
                  piVar21 = (int *)0x1;
                }
                unaff_r7[10] = piVar21;
                piVar27 = (int *)FUN_0c689664((int)piVar21 * 4);
                piVar25 = piRam2013d3f8;
                piVar22 = piRam2013d3f4;
                piVar18 = (int *)unaff_r7[10];
                bVar29 = piRam2013d3f4 != (int *)0x0;
                piRam2013d3f4 = piVar27;
                if (bVar29) {
                  unaff_r7[10] = piVar18;
                  FUN_0c688864(piVar22,(int)piVar25 << 2);
                  piVar18 = (int *)unaff_r7[10];
                }
                param_3 = piRam2013d3f4;
                pcVar24 = (char *)0x0;
                piRam2013d3f8 = piVar18;
                *piRam2013d3f4 = 0;
                if (piVar18 == (int *)0x1) {
                  if (piRam2013d3fc != (int *)0x0) {
                    piVar22 = (int *)piRam2013d3fc[1];
LAB_0c8d88aa:
                    piVar21 = piRam2013d3fc;
                    piRam2013d3f4[(uint)piVar22 & (uint)pcVar24] = 0x2013d3fc;
                    param_3 = (int *)*piVar21;
                    uVar6 = (uint)piVar22 & (uint)pcVar24;
                    if (param_3 == (int *)0x0) {
                      param_3 = (int *)0x0;
                    }
                    else {
                      do {
                        uVar19 = param_3[1] & (uint)pcVar24;
                        piVar22 = param_3;
                        if (uVar19 != uVar6) {
                          if (piRam2013d3f4[uVar19] == 0) {
                            piRam2013d3f4[uVar19] = (int)piVar21;
                          }
                          else {
                            *piVar21 = *param_3;
                            *param_3 = *(int *)piRam2013d3f4[uVar19];
                            *(int **)piRam2013d3f4[uVar19] = param_3;
                            uVar19 = uVar6;
                            piVar22 = piVar21;
                          }
                        }
                        param_3 = (int *)*piVar22;
                        uVar6 = uVar19;
                        piVar21 = piVar22;
                      } while (param_3 != (int *)0x0);
                    }
                  }
                }
                else {
                  param_3 = (int *)0x4;
                  do {
                    pcVar24 = (char *)((int)piRam2013d3f4 + (int)param_3);
                    pcVar24[0] = '\0';
                    piVar27 = piRam2013d3fc;
                    piVar25 = piRam2013d3f4;
                    pcVar24[1] = '\0';
                    pcVar24[2] = '\0';
                    pcVar24[3] = '\0';
                    param_3 = param_3 + 1;
                  } while ((int)piVar21 * 4 - (int)param_3 != 0);
                  if (piRam2013d3fc != (int *)0x0) {
                    pcVar24 = (char *)((int)piVar18 + -1);
                    piVar22 = (int *)piRam2013d3fc[1];
                    if (((uint)pcVar24 & (uint)piVar18) == 0) goto LAB_0c8d88aa;
                    if (piVar18 <= piVar22) {
                      piVar22 = (int *)((int)piVar22 -
                                       (int)piVar18 * ((uint)piVar22 / (uint)piVar18));
                    }
                    piRam2013d3f4[(int)piVar22] = 0x2013d3fc;
LAB_0c8d6012:
                    piVar7 = piVar27;
                    piVar21 = piVar22;
                    piVar27 = (int *)*piVar7;
                    param_3 = piVar25;
                    if (piVar27 != (int *)0x0) {
                      while( true ) {
                        piVar25 = (int *)piVar27[1];
                        if (piVar18 <= piVar25) {
                          piVar25 = (int *)((int)piVar25 -
                                           (int)piVar18 * ((uint)piVar25 / (uint)piVar18));
                        }
                        piVar22 = piVar25;
                        if (piVar25 == piVar21) goto LAB_0c8d6012;
                        if (piRam2013d3f4[(int)piVar25] == 0) break;
                        *piVar7 = *piVar27;
                        *piVar27 = *(int *)piRam2013d3f4[(int)piVar25];
                        param_3 = (int *)piRam2013d3f4[(int)piVar25];
                        *param_3 = (int)piVar27;
                        piVar27 = (int *)*piVar7;
                        if (piVar27 == (int *)0x0) goto LAB_0c8d56e2;
                      }
                      piRam2013d3f4[(int)piVar25] = (int)piVar7;
                      goto LAB_0c8d6012;
                    }
                  }
                }
              }
            }
          }
          else {
            piVar21 = (int *)((int)piVar25 + -1);
            if (((uint)piVar21 & (uint)piVar25) != 0) {
              piVar25 = (int *)FUN_0c14b6ec(piVar25);
            }
            if (piVar25 <= piRam2013d3f8) goto LAB_0c8d5f4c;
            cVar28 = (int)(piVar25 + -0x10000000) < 0;
            unaff_r4 = piRam2013d3f8;
            if ((int *)0x3fffffff < piVar25) goto LAB_0c8d8c1a;
            piVar22 = (int *)FUN_0c689664((int)piVar25 << 2);
            bVar29 = piRam2013d3f4 != (int *)0x0;
            piVar21 = piRam2013d3f4;
            piRam2013d3f4 = piVar22;
            if (bVar29) goto LAB_0c8d5626;
LAB_0c8d5634:
            piRam2013d3f8 = piVar25;
            *piRam2013d3f4 = 0;
            if (piVar25 != (int *)0x1) goto LAB_0c8d5644;
            param_3 = piRam2013d3fc;
            if (piRam2013d3fc != (int *)0x0) {
              pcVar24 = (char *)0x0;
              piVar22 = (int *)piRam2013d3fc[1];
LAB_0c8d6420:
              param_3 = piRam2013d3fc;
              piRam2013d3f4[(uint)piVar22 & (uint)pcVar24] = 0x2013d3fc;
              uVar6 = (uint)piVar22 & (uint)pcVar24;
              piVar22 = (int *)*param_3;
              while (piVar21 = piVar22, piVar21 != (int *)0x0) {
                while (uVar19 = piVar21[1] & (uint)pcVar24, uVar19 != uVar6) {
                  if (piRam2013d3f4[uVar19] == 0) {
                    piRam2013d3f4[uVar19] = (int)param_3;
                    break;
                  }
                  *param_3 = *piVar21;
                  *piVar21 = *(int *)piRam2013d3f4[uVar19];
                  *(int **)piRam2013d3f4[uVar19] = piVar21;
                  piVar21 = (int *)*param_3;
                  if (piVar21 == (int *)0x0) goto LAB_0c8d56e2;
                }
                uVar6 = uVar19;
                param_3 = piVar21;
                piVar22 = (int *)*piVar21;
              }
            }
          }
LAB_0c8d56e2:
          unaff_r4 = piRam2013d3f8;
          piVar25 = piRam2013d3f4;
          if (((uint)((int)piRam2013d3f8 + -1) & (uint)piRam2013d3f8) == 0) {
            unaff_r5 = (int *)((uint)unaff_r5 & (uint)((int)piRam2013d3f8 + -1));
LAB_0c8d5a3e:
            piVar22 = (int *)((int)unaff_r5 << 2);
            goto LAB_0c8d426c;
          }
          if (unaff_r5 < piRam2013d3f8) goto LAB_0c8d5a3e;
          iVar12 = (int)unaff_r5 - (int)piRam2013d3f8 * ((uint)unaff_r5 / (uint)piRam2013d3f8);
          piVar22 = (int *)(iVar12 * 4);
          puVar10 = (undefined4 *)piRam2013d3f4[iVar12];
          if (puVar10 != (undefined4 *)0x0) goto LAB_0c8d4276;
LAB_0c8d570a:
          piVar21 = piVar33;
          *piVar33 = (int)piRam2013d3fc;
          piRam2013d3fc = piVar21;
          pcVar24 = (char *)((int)piVar25 + (int)piVar22);
          pcVar24[0] = -4;
          piVar22 = piRam2013d3f4;
          pcVar24[1] = -0x2d;
          pcVar24[2] = '\x13';
          pcVar24[3] = ' ';
          if (*piVar33 != 0) {
            piVar21 = *(int **)(*piVar33 + 4);
            if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
              piVar21 = (int *)((uint)piVar21 & (uint)((int)unaff_r4 + -1));
            }
            else if (unaff_r4 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)unaff_r4 * ((uint)piVar21 / (uint)unaff_r4));
            }
            piRam2013d3f4[(int)piVar21] = (int)piVar33;
            param_3 = piVar22;
          }
        }
        uRam2013d400 = uRam2013d400 + 1;
        puVar10 = (undefined4 *)unaff_r7[0xb];
        unaff_r4 = piRam2013d3f8;
      }
      else {
        pcVar24 = (char *)((int)unaff_r4 + -1);
        param_3 = (int *)((uint)unaff_r4 & (uint)pcVar24);
        if (param_3 == (int *)0x0) {
          piVar21 = (int *)((uint)unaff_r5 & (uint)pcVar24);
        }
        else {
          piVar21 = unaff_r5;
          if (unaff_r4 <= unaff_r5) {
            piVar21 = (int *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
          }
        }
        piVar22 = (int *)((int)piVar21 << 2);
        if (((int *)piRam2013d3f4[(int)piVar21] == (int *)0x0) ||
           (piVar33 = *(int **)piRam2013d3f4[(int)piVar21], piVar33 == (int *)0x0))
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
              param_3 = (int *)((uint)piVar33[1] & (uint)pcVar24);
              if (piVar21 != param_3) break;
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
            if (piVar21 == param_3) goto LAB_0c8d41c6;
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
      puVar23 = puVar23 + 7;
      unaff_r5 = (int *)puVar23[-7];
      unaff_r7[0xb] = puVar23;
    } while( true );
  }
  do {
    param_3 = piRam2013d3f4;
    piRam2013d3f4[(int)piVar21] = 0;
    piVar33 = piRam2013d3fc;
    piVar21 = (int *)((int)piVar21 + 1);
  } while (piVar22 != piVar21);
  uRam2013d400 = 0;
  piRam2013d3fc = (int *)0x0;
  if (piVar33 == (int *)0x0) goto LAB_0c8d4174;
  puVar23 = unaff_r7 + 0x2c8;
  do {
    piVar21 = piVar33 + 2;
    piVar33[2] = puVar23[-7];
    piVar33[3] = puVar23[-6];
    piVar33[4] = puVar23[-5];
    unaff_r7[10] = puVar23;
    FUN_0c15daf8(piVar33 + 5,puVar23 + -4);
    param_3 = (int *)*piVar21;
    *(char *)(piVar33 + 8) = *(char *)(puVar23 + -1);
    piVar22 = (int *)*piVar33;
    piVar33[1] = (int)param_3;
    unaff_r4 = piRam2013d3f8;
    if (piRam2013d3f8 != (int *)0x0) {
      pcVar24 = (char *)((int)piRam2013d3f8 + -1);
      uVar6 = (uint)piRam2013d3f8 & (uint)pcVar24;
      unaff_r7[0xb] = uVar6;
      piVar25 = piRam2013d3f4;
      if (uVar6 != 0) {
        piVar27 = param_3;
        if (unaff_r4 <= param_3) {
          piVar27 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
        }
        piVar18 = (int *)piRam2013d3f4[(int)piVar27];
        if (piVar18 != (int *)0x0) goto LAB_0c8d3e86;
FUN_0c8d7484:
        fVar30 = (float)(uRam2013d400 + 1);
        fVar32 = (float)unaff_r4 * fRam2013d404;
        if (fVar30 == fVar32 || fVar30 < fVar32 != (NAN(fVar30) || NAN(fVar32))) {
          uVar6 = unaff_r7[0xb];
          goto LAB_0c8d6afa;
        }
LAB_0c8d699c:
        piVar25 = (int *)((int)unaff_r4 * 2);
        if (unaff_r4 < (int *)0x3) {
          fVar32 = (float)FPRoundInt(fVar30 / fRam2013d404,0x20,1,0);
          unaff_r5 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (unaff_r5 < (int *)((int)piVar25 + 1)) {
            unaff_r5 = (int *)((int)piVar25 + 1);
          }
          piVar21 = (int *)((int)unaff_r5 + -1);
          if (((uint)piVar21 & (uint)unaff_r5) == 0) goto LAB_0c8d6e8c;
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
        piVar21 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (unaff_r7[0xb] != 0) {
          piVar25 = (int *)((int)piVar25 + 1);
        }
        unaff_r5 = piVar25;
        if (piVar25 < piVar21) {
          unaff_r5 = piVar21;
        }
        if (unaff_r5 != (int *)0x1) {
          piVar21 = (int *)((int)unaff_r5 + -1);
          if (((uint)piVar21 & (uint)unaff_r5) != 0) goto LAB_0c8d77ce;
          goto LAB_0c8d69d2;
        }
        unaff_r5 = (int *)0x2;
LAB_0c8d69dc:
        fVar32 = (float)FPRoundInt((float)uRam2013d400 / fRam2013d404,0x20,1,0);
        piVar25 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        param_3 = unaff_r5;
        if ((unaff_r4 < (int *)0x3) ||
           (piVar21 = (int *)((int)unaff_r4 + -1), ((uint)piVar21 & (uint)unaff_r4) != 0)) {
          piVar25 = (int *)FUN_0c14b6ec();
          if (unaff_r5 < piVar25) {
LAB_0c8d7a2a:
            param_3 = piVar25;
            piVar27 = piRam2013d3f8;
            if (piVar25 < unaff_r4) goto LAB_0c8d6a22;
            goto LAB_0c8d6aea;
          }
LAB_0c8d7396:
          piVar25 = piRam2013d3f4;
          if (unaff_r5 != (int *)0x0) goto LAB_0c8d6a22;
          if (piRam2013d3f4 == (int *)0x0) {
            piVar25 = (int *)0x0;
            piRam2013d3f4 = unaff_r5;
          }
          else {
            piRam2013d3f4 = unaff_r5;
            FUN_0c688864(piVar25,(int)piRam2013d3f8 << 2);
            piVar25 = piRam2013d3f4;
          }
          unaff_r4 = (int *)0x0;
          pcVar24 = (char *)0xffffffff;
          param_3 = (int *)piVar33[1];
          piRam2013d3f8 = (int *)0x0;
          goto LAB_0c8d73c6;
        }
        if (piVar25 < (int *)0x2) {
          if (piVar25 <= unaff_r5) goto LAB_0c8d7396;
          param_3 = (int *)0x1;
        }
        else {
          piVar21 = (int *)(0x20 - LZCOUNT((char *)((int)piVar25 + -1)));
          piVar25 = (int *)(1 << ((uint)piVar21 & 0xff));
          if (unaff_r5 < piVar25) goto LAB_0c8d7a2a;
LAB_0c8d6a22:
          cVar28 = (int)(param_3 + -0x10000000) < 0;
          if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
        }
        unaff_r7[0xb] = param_3;
        piVar27 = (int *)FUN_0c689664((int)param_3 * 4);
        piVar25 = piRam2013d3f8;
        piVar21 = piRam2013d3f4;
        piVar18 = (int *)unaff_r7[0xb];
        bVar29 = piRam2013d3f4 != (int *)0x0;
        piRam2013d3f4 = piVar27;
        if (bVar29) {
          unaff_r7[0xb] = piVar18;
          FUN_0c688864(piVar21,(int)piVar25 << 2);
          piVar18 = (int *)unaff_r7[0xb];
        }
        pcVar24 = (char *)0x0;
        piRam2013d3f8 = piVar18;
        *piRam2013d3f4 = 0;
        if (piVar18 != (int *)0x1) {
          iVar12 = 4;
          do {
            pcVar24 = (char *)((int)piRam2013d3f4 + iVar12);
            pcVar24[0] = '\0';
            piVar25 = piRam2013d3fc;
            pcVar24[1] = '\0';
            pcVar24[2] = '\0';
            pcVar24[3] = '\0';
            iVar12 = iVar12 + 4;
          } while ((int)param_3 * 4 - iVar12 != 0);
          piVar27 = piRam2013d3f8;
          if (piRam2013d3fc == (int *)0x0) goto LAB_0c8d6aea;
          pcVar24 = (char *)((int)piVar18 + -1);
          piVar21 = (int *)piRam2013d3fc[1];
          if (((uint)pcVar24 & (uint)piVar18) == 0) goto LAB_0c8d89aa;
          if (piVar18 <= piVar21) {
            piVar21 = (int *)((int)piVar21 - (int)piVar18 * ((uint)piVar21 / (uint)piVar18));
          }
          piRam2013d3f4[(int)piVar21] = 0x2013d3fc;
LAB_0c8d6a9a:
          do {
            piVar20 = piVar25;
            piVar7 = piVar21;
            piVar25 = (int *)*piVar20;
            while( true ) {
              piVar27 = piRam2013d3f8;
              if (piVar25 == (int *)0x0) goto LAB_0c8d6aea;
              piVar21 = (int *)piVar25[1];
              if (piVar18 <= piVar21) {
                piVar21 = (int *)((int)piVar21 - (int)piVar18 * ((uint)piVar21 / (uint)piVar18));
              }
              if (piVar21 == piVar7) goto LAB_0c8d6a9a;
              if (piRam2013d3f4[(int)piVar21] == 0) break;
              *piVar20 = *piVar25;
              *piVar25 = *(int *)piRam2013d3f4[(int)piVar21];
              *(int **)piRam2013d3f4[(int)piVar21] = piVar25;
              piVar25 = (int *)*piVar20;
            }
            piRam2013d3f4[(int)piVar21] = (int)piVar20;
          } while( true );
        }
        piVar27 = piRam2013d3f8;
        if (piRam2013d3fc != (int *)0x0) {
          piVar21 = (int *)piRam2013d3fc[1];
LAB_0c8d89aa:
          piVar25 = piRam2013d3fc;
          piRam2013d3f4[(uint)piVar21 & (uint)pcVar24] = 0x2013d3fc;
          uVar6 = (uint)piVar21 & (uint)pcVar24;
          piVar21 = (int *)*piVar25;
          while (piVar18 = piVar21, piVar27 = piRam2013d3f8, piVar18 != (int *)0x0) {
            uVar19 = piVar18[1] & (uint)pcVar24;
            if (uVar6 != uVar19) {
              if (piRam2013d3f4[uVar19] == 0) {
                piRam2013d3f4[uVar19] = (int)piVar25;
              }
              else {
                *piVar25 = *piVar18;
                *piVar18 = *(int *)piRam2013d3f4[uVar19];
                *(int **)piRam2013d3f4[uVar19] = piVar18;
                uVar19 = uVar6;
                piVar18 = piVar25;
              }
            }
            uVar6 = uVar19;
            piVar25 = piVar18;
            piVar21 = (int *)*piVar18;
          }
        }
        goto LAB_0c8d6aea;
      }
      piVar27 = (int *)((uint)param_3 & (uint)pcVar24);
      piVar18 = (int *)piRam2013d3f4[(int)piVar27];
      if (piVar18 == (int *)0x0) goto FUN_0c8d7484;
LAB_0c8d3e86:
      piVar18 = (int *)*piVar18;
      if (piVar18 == (int *)0x0) goto FUN_0c8d7484;
      if (unaff_r7[0xb] == 0) {
        do {
          while (param_3 == (int *)piVar18[1]) {
            if (piVar18[2] == *piVar21) goto LAB_0c8d3f12;
            piVar18 = (int *)*piVar18;
            if (piVar18 == (int *)0x0) goto LAB_0c8d6972;
          }
        } while ((piVar27 == (int *)((uint)pcVar24 & (uint)piVar18[1])) &&
                (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0));
      }
      else {
        while( true ) {
          piVar7 = (int *)piVar18[1];
          if (param_3 == piVar7) {
            if (*piVar21 != piVar18[2]) goto LAB_0c8d3efc;
            goto LAB_0c8d3f12;
          }
          if (piVar7 < unaff_r4) break;
          if (piVar27 != (int *)((int)piVar7 - (int)unaff_r4 * ((uint)piVar7 / (uint)unaff_r4)))
          goto LAB_0c8d6972;
LAB_0c8d3efc:
          piVar18 = (int *)*piVar18;
          if (piVar18 == (int *)0x0) goto LAB_0c8d6972;
        }
        if (piVar27 == piVar7) goto LAB_0c8d3efc;
      }
LAB_0c8d6972:
      fVar30 = (float)(uRam2013d400 + 1);
      fVar32 = (float)unaff_r4 * fRam2013d404;
      if (fVar30 != fVar32 && fVar30 < fVar32 == (NAN(fVar30) || NAN(fVar32))) goto LAB_0c8d699c;
      uVar6 = (uint)unaff_r4 & (uint)pcVar24;
      unaff_r7[0xb] = uVar6;
      goto LAB_0c8d6afa;
    }
    fVar32 = (float)FPRoundInt((float)(uRam2013d400 + 1) / fRam2013d404,0x20,1,0);
    unaff_r5 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
    if (unaff_r5 < (int *)0x2) {
      piVar21 = (int *)FUN_0c689664(8);
      if (piRam2013d3f4 != (int *)0x0) {
        unaff_r5 = (int *)0x2;
        piVar25 = piRam2013d3f4;
        piRam2013d3f4 = piVar21;
LAB_0c8d6ea6:
        FUN_0c688864(piVar25,(int)piRam2013d3f8 << 2);
        goto LAB_0c8d6eb4;
      }
      unaff_r5 = (int *)0x2;
      piRam2013d3f4 = piVar21;
      *piVar21 = 0;
      piRam2013d3f8 = (int *)0x2;
LAB_0c8d6ec2:
      iVar12 = 4;
      do {
        pcVar24 = (char *)((int)piRam2013d3f4 + iVar12);
        pcVar24[0] = '\0';
        piVar21 = piRam2013d3fc;
        pcVar24[1] = '\0';
        pcVar24[2] = '\0';
        pcVar24[3] = '\0';
        iVar12 = iVar12 + 4;
      } while (iVar12 != (int)unaff_r5 * 4);
      piVar27 = piRam2013d3f8;
      if (piRam2013d3fc != (int *)0x0) {
        pcVar24 = (char *)((int)unaff_r5 + -1);
        piVar25 = (int *)piRam2013d3fc[1];
        if (((uint)pcVar24 & (uint)unaff_r5) == 0) goto LAB_0c8d7b0c;
        if (unaff_r5 <= piVar25) {
          piVar25 = (int *)((int)piVar25 - (int)unaff_r5 * ((uint)piVar25 / (uint)unaff_r5));
        }
        piRam2013d3f4[(int)piVar25] = 0x2013d3fc;
        piVar18 = (int *)*piVar21;
        piVar27 = piRam2013d3f8;
        if (piVar18 == (int *)0x0) goto LAB_0c8d6aea;
        do {
          piVar27 = (int *)piVar18[1];
          if (unaff_r5 <= piVar27) {
            piVar27 = (int *)((int)piVar27 - (int)unaff_r5 * ((uint)piVar27 / (uint)unaff_r5));
          }
          if (piVar27 == piVar25) {
LAB_0c8d6f48:
            piVar7 = (int *)*piVar18;
            piVar21 = piVar18;
            piVar25 = piVar27;
            piVar27 = piRam2013d3f8;
          }
          else {
            if (piRam2013d3f4[(int)piVar27] == 0) {
              piRam2013d3f4[(int)piVar27] = (int)piVar21;
              goto LAB_0c8d6f48;
            }
            *piVar21 = *piVar18;
            *piVar18 = *(int *)piRam2013d3f4[(int)piVar27];
            *(int **)piRam2013d3f4[(int)piVar27] = piVar18;
            piVar7 = (int *)*piVar21;
            piVar27 = piRam2013d3f8;
          }
          piVar18 = piVar7;
          piRam2013d3f8 = piVar27;
        } while (piVar18 != (int *)0x0);
      }
    }
    else {
      if (unaff_r5 == (int *)0x0) {
        unaff_r5 = (int *)0x1;
      }
      piVar21 = (int *)((int)unaff_r5 + -1);
      if (((uint)piVar21 & (uint)unaff_r5) != 0) goto LAB_0c8d77ce;
LAB_0c8d6e8c:
      cVar28 = (int)(unaff_r5 + -0x10000000) < 0;
      if ((int *)0x3fffffff < unaff_r5) goto LAB_0c8d8c1a;
      piVar21 = (int *)FUN_0c689664((int)unaff_r5 << 2);
      bVar29 = piRam2013d3f4 != (int *)0x0;
      piVar25 = piRam2013d3f4;
      piRam2013d3f4 = piVar21;
      if (bVar29) goto LAB_0c8d6ea6;
LAB_0c8d6eb4:
      piRam2013d3f8 = unaff_r5;
      *piRam2013d3f4 = 0;
      if (unaff_r5 != (int *)0x1) goto LAB_0c8d6ec2;
      piVar27 = piRam2013d3f8;
      if (piRam2013d3fc != (int *)0x0) {
        pcVar24 = (char *)0x0;
        piVar25 = (int *)piRam2013d3fc[1];
LAB_0c8d7b0c:
        piVar21 = piRam2013d3fc;
        piRam2013d3f4[(uint)piVar25 & (uint)pcVar24] = 0x2013d3fc;
        uVar6 = (uint)piVar25 & (uint)pcVar24;
        piVar25 = (int *)*piVar21;
        piVar27 = piRam2013d3f8;
        while (piVar18 = piVar25, piRam2013d3f8 = piVar27, piVar18 != (int *)0x0) {
          uVar19 = piVar18[1] & (uint)pcVar24;
          if (uVar19 != uVar6) {
            if (piRam2013d3f4[uVar19] == 0) {
              piRam2013d3f4[uVar19] = (int)piVar21;
            }
            else {
              *piVar21 = *piVar18;
              *piVar18 = *(int *)piRam2013d3f4[uVar19];
              *(int **)piRam2013d3f4[uVar19] = piVar18;
              piVar18 = piVar21;
              uVar19 = uVar6;
            }
          }
          uVar6 = uVar19;
          piVar27 = piRam2013d3f8;
          piVar21 = piVar18;
          piVar25 = (int *)*piVar18;
        }
      }
    }
LAB_0c8d6aea:
    piVar25 = piRam2013d3f4;
    pcVar24 = (char *)((int)piVar27 + -1);
    uVar6 = (uint)pcVar24 & (uint)piVar27;
    param_3 = (int *)piVar33[1];
    unaff_r7[0xb] = uVar6;
    unaff_r4 = piVar27;
LAB_0c8d6afa:
    if (uVar6 == 0) {
LAB_0c8d73c6:
      param_3 = (int *)((uint)param_3 & (uint)pcVar24);
      unaff_r7[0xb] = 0;
      puVar10 = (undefined4 *)piVar25[(int)param_3];
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c8d73d6;
LAB_0c8d6b16:
      param_3 = (int *)*puVar10;
      *piVar33 = (int)param_3;
      *puVar10 = piVar33;
    }
    else {
      if (unaff_r4 <= param_3) {
        param_3 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
      }
      puVar10 = (undefined4 *)piVar25[(int)param_3];
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c8d6b16;
LAB_0c8d73d6:
      *piVar33 = (int)piRam2013d3fc;
      piRam2013d3fc = piVar33;
      piRam2013d3f4[(int)param_3] = 0x2013d3fc;
      piVar21 = piRam2013d3f4;
      if (*piVar33 != 0) {
        piVar25 = *(int **)(*piVar33 + 4);
        if (unaff_r7[0xb] == 0) {
          piVar25 = (int *)((uint)piVar25 & (uint)pcVar24);
        }
        else if (unaff_r4 <= piVar25) {
          piVar25 = (int *)((int)piVar25 - (int)unaff_r4 * ((uint)piVar25 / (uint)unaff_r4));
        }
        piRam2013d3f4[(int)piVar25] = (int)piVar33;
        param_3 = piVar21;
      }
    }
    uRam2013d400 = uRam2013d400 + 1;
LAB_0c8d3f12:
    if (piVar22 == (int *)0x0) goto LAB_0c8d3f60;
    puVar23 = puVar23 + 7;
    piVar33 = piVar22;
  } while (unaff_r7 + 0x30e != puVar23);
  piVar21 = (int *)*piVar22;
  param_3 = (int *)(uint)*(byte *)(piVar22 + 5);
  if ((int)param_3 << 0x1f < 0) goto LAB_0c8d3f48;
  while (FUN_0c688864(piVar22,0x24), piVar22 = piVar21, piVar21 != (int *)0x0) {
    while( true ) {
      piVar21 = (int *)*piVar22;
      param_3 = (int *)(uint)*(byte *)(piVar22 + 5);
      if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8d3f48:
      FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
      FUN_0c688864(piVar22,0x24);
      piVar22 = piVar21;
      if (piVar21 == (int *)0x0) goto LAB_0c8d3f60;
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
  uVar26 = uRam2cdb395c;
  unaff_r7[0x286] = uRam2cdb3958;
  unaff_r7[0x287] = uVar26;
  unaff_r7[0x288] = uVar13;
  unaff_r7[0x289] = uVar4;
  uVar4 = uRam2cdb3974;
  uVar13 = uRam2cdb3970;
  uVar26 = uRam2cdb396c;
  unaff_r7[0x28a] = uRam2cdb3968;
  unaff_r7[0x28b] = uVar26;
  unaff_r7[0x28c] = uVar13;
  unaff_r7[0x28d] = uVar4;
  uVar4 = uRam2cdb3984;
  uVar13 = uRam2cdb3980;
  uVar26 = uRam2cdb397c;
  unaff_r7[0x28e] = uRam2cdb3978;
  unaff_r7[0x28f] = uVar26;
  unaff_r7[0x290] = uVar13;
  unaff_r7[0x291] = uVar4;
  uVar26 = uRam2cdb398c;
  unaff_r4 = (int *)0x2013d3e0;
  unaff_r7[0x292] = uRam2cdb3988;
  unaff_r7[0x293] = uVar26;
  piVar22 = piRam2013d3e4;
  if (piRam2013d3e4 == (int *)0x0) {
LAB_0c8d42c4:
    unaff_r7[10] = unaff_r7 + 0x286;
LAB_0c8d42ca:
    iVar12 = unaff_r7[10] + 8;
    do {
      while( true ) {
        piVar22 = piRam2013d3e4;
        unaff_r5 = (int *)(uint)*(ushort *)(iVar12 + -8);
        unaff_r7[0xb] = iVar12;
        if (piVar22 != (int *)0x0) break;
        iVar5 = 0;
LAB_0c8d4b9c:
        unaff_r7[10] = piVar22;
        piVar33 = (int *)FUN_0c689664(0x10);
        piVar22 = (int *)unaff_r7[10];
        if (piVar33 + 2 != (int *)0x0) {
          iVar11 = *(int *)(iVar12 + -4);
          piVar33[2] = *(int *)(iVar12 + -8);
          piVar33[3] = iVar11;
        }
        fVar32 = fRam2013d3f0;
        param_3 = (int *)(uRam2013d3ec + 1);
        fVar31 = (float)param_3;
        fVar30 = (float)piVar22 * fRam2013d3f0;
        *piVar33 = 0;
        piVar33[1] = (int)unaff_r5;
        if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
          piVar21 = piRam2013d3e0;
          if (piVar22 == (int *)0x0) {
            piVar21 = (int *)0x1;
            goto LAB_0c8d5746;
          }
LAB_0c8d4bea:
          piVar25 = *(int **)((int)piVar21 + iVar5);
          if (piVar25 == (int *)0x0) goto LAB_0c8d5840;
LAB_0c8d4bf2:
          *piVar33 = *piVar25;
          *piVar25 = (int)piVar33;
        }
        else {
          piVar21 = (int *)((int)piVar22 * 2);
          if (piVar22 < (int *)0x3) {
            piVar21 = (int *)((int)piVar21 + 1);
          }
          else {
            param_3 = (int *)((int)piVar22 + -1);
            if (((uint)piVar22 & (uint)param_3) != 0) {
              piVar21 = (int *)((int)piVar21 + 1);
            }
          }
LAB_0c8d5746:
          fVar32 = (float)FPRoundInt(fVar31 / fVar32,0x20,1,0);
          piVar22 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (piVar22 < piVar21) {
            piVar22 = piVar21;
          }
          if (piVar22 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d3e4) {
              piVar22 = (int *)0x2;
              goto LAB_0c8d5cd0;
            }
            piVar21 = (int *)FUN_0c689664(8);
            if (piRam2013d3e0 != (int *)0x0) {
              piVar22 = (int *)0x2;
              piVar25 = piRam2013d3e0;
              piRam2013d3e0 = piVar21;
LAB_0c8d578a:
              FUN_0c688864(piVar25,(int)piRam2013d3e4 << 2);
              goto LAB_0c8d5794;
            }
            piVar22 = (int *)0x2;
            piRam2013d3e0 = piVar21;
            *piVar21 = 0;
            piRam2013d3e4 = (int *)0x2;
LAB_0c8d57a0:
            iVar5 = 4;
            do {
              pcVar24 = (char *)((int)piRam2013d3e0 + iVar5);
              pcVar24[0] = '\0';
              piVar21 = piRam2013d3e8;
              pcVar24[1] = '\0';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              iVar5 = iVar5 + 4;
            } while (iVar5 != (int)piVar22 * 4);
            if (piRam2013d3e8 != (int *)0x0) {
              pcVar24 = (char *)((int)piVar22 + -1);
              piVar25 = (int *)piRam2013d3e8[1];
              if (((uint)pcVar24 & (uint)piVar22) == 0) goto LAB_0c8d63be;
              if (piVar22 <= piVar25) {
                piVar25 = (int *)((int)piVar25 - (int)piVar22 * ((uint)piVar25 / (uint)piVar22));
              }
              piRam2013d3e0[(int)piVar25] = 0x2013d3e8;
              piVar27 = (int *)*piVar21;
              if (piVar27 == (int *)0x0) goto LAB_0c8d581e;
              do {
                piVar18 = (int *)piVar27[1];
                if (piVar22 <= piVar18) {
                  piVar18 = (int *)((int)piVar18 - (int)piVar22 * ((uint)piVar18 / (uint)piVar22));
                }
                if (piVar18 == piVar25) {
LAB_0c8d5814:
                  piVar7 = (int *)*piVar27;
                  piVar21 = piVar27;
                  piVar25 = piVar18;
                }
                else {
                  if (piRam2013d3e0[(int)piVar18] == 0) {
                    piRam2013d3e0[(int)piVar18] = (int)piVar21;
                    goto LAB_0c8d5814;
                  }
                  *piVar21 = *piVar27;
                  *piVar27 = *(int *)piRam2013d3e0[(int)piVar18];
                  *(int **)piRam2013d3e0[(int)piVar18] = piVar27;
                  piVar7 = (int *)*piVar21;
                }
                piVar27 = piVar7;
              } while (piVar27 != (int *)0x0);
            }
          }
          else {
            if (((uint)((int)piVar22 + -1) & (uint)piVar22) != 0) {
              piVar22 = (int *)FUN_0c14b6ec(piVar22);
            }
            if (piRam2013d3e4 < piVar22) {
              cVar28 = (int)(piVar22 + -0x10000000) < 0;
              piVar21 = piRam2013d3e4;
              if ((int *)0x3fffffff < piVar22) goto LAB_0c8d8c1a;
              piVar21 = (int *)FUN_0c689664((int)piVar22 << 2);
              bVar29 = piRam2013d3e0 != (int *)0x0;
              piVar25 = piRam2013d3e0;
              piRam2013d3e0 = piVar21;
              if (bVar29) goto LAB_0c8d578a;
LAB_0c8d5794:
              piRam2013d3e4 = piVar22;
              *piRam2013d3e0 = 0;
              if (piVar22 != (int *)0x1) goto LAB_0c8d57a0;
              if (piRam2013d3e8 != (int *)0x0) {
                pcVar24 = (char *)0x0;
                piVar25 = (int *)piRam2013d3e8[1];
LAB_0c8d63be:
                piVar22 = piRam2013d3e8;
                piRam2013d3e0[(uint)pcVar24 & (uint)piVar25] = 0x2013d3e8;
                uVar6 = (uint)pcVar24 & (uint)piVar25;
                piVar21 = (int *)*piVar22;
                while (piVar25 = piVar21, piVar25 != (int *)0x0) {
                  uVar19 = piVar25[1] & (uint)pcVar24;
                  if (uVar6 != uVar19) {
                    if (piRam2013d3e0[uVar19] == 0) {
                      piRam2013d3e0[uVar19] = (int)piVar22;
                    }
                    else {
                      *piVar22 = *piVar25;
                      *piVar25 = *(int *)piRam2013d3e0[uVar19];
                      *(int **)piRam2013d3e0[uVar19] = piVar25;
                      piVar25 = piVar22;
                      uVar19 = uVar6;
                    }
                  }
                  uVar6 = uVar19;
                  piVar22 = piVar25;
                  piVar21 = (int *)*piVar25;
                }
              }
              goto LAB_0c8d581e;
            }
LAB_0c8d5cd0:
            param_3 = piVar22;
            if (param_3 < piRam2013d3e4) {
              fVar32 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
              piVar22 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
              if ((piRam2013d3e4 < (int *)0x3) ||
                 (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) != 0)) {
                unaff_r7[10] = piRam2013d3e4;
                piVar22 = (int *)FUN_0c14b6ec();
                piVar21 = (int *)unaff_r7[10];
                if (param_3 < piVar22) {
LAB_0c8d5de6:
                  param_3 = piVar22;
                  if (piVar21 <= piVar22) goto LAB_0c8d581e;
                }
                else {
LAB_0c8d6704:
                  piVar22 = piRam2013d3e0;
                  if (param_3 == (int *)0x0) {
                    if (piRam2013d3e0 == (int *)0x0) {
                      piVar21 = (int *)0x0;
                      piRam2013d3e0 = param_3;
                    }
                    else {
                      piRam2013d3e0 = param_3;
                      FUN_0c688864(piVar22,(int)piRam2013d3e4 << 2);
                      piVar21 = piRam2013d3e0;
                    }
                    piVar22 = (int *)0x0;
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
                piVar21 = piRam2013d3e4;
                if ((int *)0x1 < piVar22) {
                  piVar22 = (int *)(1 << (0x20U - LZCOUNT((char *)((int)piVar22 + -1)) & 0xff));
                  if (param_3 < piVar22) goto LAB_0c8d5de6;
                  goto LAB_0c8d5d16;
                }
                if (piVar22 < param_3 || (int)piVar22 - (int)param_3 == 0) goto LAB_0c8d6704;
                param_3 = (int *)0x1;
              }
              unaff_r7[10] = param_3;
              piVar25 = (int *)FUN_0c689664((int)param_3 * 4);
              piVar21 = piRam2013d3e4;
              piVar22 = piRam2013d3e0;
              piVar27 = (int *)unaff_r7[10];
              bVar29 = piRam2013d3e0 != (int *)0x0;
              piRam2013d3e0 = piVar25;
              if (bVar29) {
                unaff_r7[10] = piVar27;
                FUN_0c688864(piVar22,(int)piVar21 << 2);
                piVar27 = (int *)unaff_r7[10];
              }
              piRam2013d3e4 = piVar27;
              *piRam2013d3e0 = 0;
              piVar22 = piRam2013d3e8;
              if (piVar27 == (int *)0x1) {
                unaff_r7[10] = piRam2013d3e8;
                if (piVar22 != (int *)0x0) {
                  pcVar24 = (char *)0x0;
                  piVar22 = (int *)piVar22[1];
LAB_0c8d87c0:
                  piRam2013d3e0[(uint)pcVar24 & (uint)piVar22] = 0x2013d3e8;
                  piVar21 = *(int **)unaff_r7[10];
                  if (piVar21 != (int *)0x0) {
                    uVar6 = (uint)pcVar24 & (uint)piVar22;
                    piVar22 = (int *)unaff_r7[10];
                    do {
                      uVar19 = (uint)pcVar24 & piVar21[1];
                      piVar25 = piVar21;
                      if (uVar19 != uVar6) {
                        if (piRam2013d3e0[uVar19] == 0) {
                          piRam2013d3e0[uVar19] = (int)piVar22;
                        }
                        else {
                          *piVar22 = *piVar21;
                          *piVar21 = *(int *)piRam2013d3e0[uVar19];
                          *(int **)piRam2013d3e0[uVar19] = piVar21;
                          uVar19 = uVar6;
                          piVar25 = piVar22;
                        }
                      }
                      piVar21 = (int *)*piVar25;
                      uVar6 = uVar19;
                      piVar22 = piVar25;
                    } while (piVar21 != (int *)0x0);
                  }
                }
              }
              else {
                iVar5 = 4;
                do {
                  pcVar24 = (char *)((int)piRam2013d3e0 + iVar5);
                  pcVar24[0] = '\0';
                  piVar22 = piRam2013d3e8;
                  pcVar24[1] = '\0';
                  pcVar24[2] = '\0';
                  pcVar24[3] = '\0';
                  iVar5 = iVar5 + 4;
                } while ((int)param_3 * 4 - iVar5 != 0);
                unaff_r7[10] = piRam2013d3e8;
                if (piVar22 != (int *)0x0) {
                  pcVar24 = (char *)((int)piVar27 + -1);
                  piVar22 = (int *)piVar22[1];
                  if (((uint)pcVar24 & (uint)piVar27) == 0) goto LAB_0c8d87c0;
                  if (piVar27 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 - (int)piVar27 * ((uint)piVar22 / (uint)piVar27))
                    ;
                  }
                  piRam2013d3e0[(int)piVar22] = 0x2013d3e8;
                  piVar21 = (int *)unaff_r7[10];
                  while (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0) {
                    while( true ) {
                      piVar25 = (int *)piVar21[1];
                      if (piVar27 <= piVar25) {
                        piVar25 = (int *)((int)piVar25 -
                                         (int)piVar27 * ((uint)piVar25 / (uint)piVar27));
                      }
                      if (piVar25 == piVar22) goto LAB_0c8d8648;
                      if (piRam2013d3e0[(int)piVar25] == 0) break;
                      piVar18 = (int *)unaff_r7[10];
                      *piVar18 = *piVar21;
                      *piVar21 = *(int *)piRam2013d3e0[(int)piVar25];
                      *(int **)piRam2013d3e0[(int)piVar25] = piVar21;
                      piVar21 = (int *)*piVar18;
                      if (piVar21 == (int *)0x0) goto LAB_0c8d581e;
                    }
                    piRam2013d3e0[(int)piVar25] = unaff_r7[10];
LAB_0c8d8648:
                    unaff_r7[10] = piVar21;
                    piVar22 = piVar25;
                  }
                }
              }
            }
          }
LAB_0c8d581e:
          piVar21 = piRam2013d3e0;
          piVar22 = piRam2013d3e4;
          if (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) == 0) {
            unaff_r5 = (int *)((uint)unaff_r5 & (uint)((int)piRam2013d3e4 + -1));
LAB_0c8d5a48:
            iVar5 = (int)unaff_r5 << 2;
            goto LAB_0c8d4bea;
          }
          if (unaff_r5 < piRam2013d3e4) goto LAB_0c8d5a48;
          iVar11 = (int)unaff_r5 - (int)piRam2013d3e4 * ((uint)unaff_r5 / (uint)piRam2013d3e4);
          iVar5 = iVar11 * 4;
          piVar25 = (int *)piRam2013d3e0[iVar11];
          if (piVar25 != (int *)0x0) goto LAB_0c8d4bf2;
LAB_0c8d5840:
          piVar25 = piVar33;
          *piVar33 = (int)piRam2013d3e8;
          piRam2013d3e8 = piVar25;
          pcVar24 = (char *)((int)piVar21 + iVar5);
          pcVar24[0] = -0x18;
          pcVar24[1] = -0x2d;
          pcVar24[2] = '\x13';
          pcVar24[3] = ' ';
          if (*piVar33 != 0) {
            piVar21 = *(int **)(*piVar33 + 4);
            if (((uint)piVar22 & (uint)((int)piVar22 + -1)) == 0) {
              piVar21 = (int *)((uint)piVar21 & (uint)((int)piVar22 + -1));
            }
            else if (piVar22 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar22 * ((uint)piVar21 / (uint)piVar22));
            }
            piRam2013d3e0[(int)piVar21] = (int)piVar33;
          }
        }
        uRam2013d3ec = uRam2013d3ec + 1;
        iVar12 = iVar12 + 8;
        if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x294) goto LAB_0c8d4348;
      }
      pcVar24 = (char *)((int)piVar22 + -1);
      if (((uint)piVar22 & (uint)pcVar24) == 0) {
        piVar21 = (int *)((uint)unaff_r5 & (uint)pcVar24);
      }
      else {
        piVar21 = unaff_r5;
        if (piVar22 <= unaff_r5) {
          piVar21 = (int *)((int)unaff_r5 - (int)piVar22 * ((uint)unaff_r5 / (uint)piVar22));
        }
      }
      iVar5 = (int)piVar21 << 2;
      if (((int *)piRam2013d3e0[(int)piVar21] == (int *)0x0) ||
         (piVar33 = *(int **)piRam2013d3e0[(int)piVar21], piVar33 == (int *)0x0)) goto LAB_0c8d4b9c;
      if (((uint)piVar22 & (uint)pcVar24) != 0) {
        do {
          piVar25 = (int *)piVar33[1];
          if (unaff_r5 == piVar25) {
            if ((int *)(uint)*(ushort *)(piVar33 + 2) == unaff_r5) goto LAB_0c8d433a;
          }
          else {
            if (piVar22 <= piVar25) {
              piVar25 = (int *)((int)piVar25 - (int)piVar22 * ((uint)piVar25 / (uint)piVar22));
            }
            if (piVar21 != piVar25) break;
          }
          piVar33 = (int *)*piVar33;
        } while (piVar33 != (int *)0x0);
        goto LAB_0c8d4b9c;
      }
      while( true ) {
        if (unaff_r5 != (int *)piVar33[1]) {
          if (piVar21 == (int *)((uint)pcVar24 & (uint)piVar33[1])) {
            piVar33 = (int *)*piVar33;
            goto joined_r0x0c8d4b86;
          }
          goto LAB_0c8d4b9c;
        }
        if ((int *)(uint)*(ushort *)(piVar33 + 2) == unaff_r5) break;
        piVar33 = (int *)*piVar33;
joined_r0x0c8d4b86:
        if (piVar33 == (int *)0x0) goto LAB_0c8d4b9c;
      }
LAB_0c8d433a:
      iVar12 = iVar12 + 8;
    } while ((undefined4 *)unaff_r7[0xb] != unaff_r7 + 0x294);
LAB_0c8d4348:
    unaff_r7[6] = unaff_r7 + 0x294;
  }
  else {
    piVar21 = (int *)0x0;
    do {
      piRam2013d3e0[(int)piVar21] = 0;
      piVar33 = piRam2013d3e8;
      piVar21 = (int *)((int)piVar21 + 1);
    } while (piVar22 != piVar21);
    uRam2013d3ec = 0;
    piRam2013d3e8 = (int *)0x0;
    if (piVar33 == (int *)0x0) goto LAB_0c8d42c4;
    puVar23 = unaff_r7 + 0x288;
    do {
      uVar2 = *(ushort *)(puVar23 + -2);
      iVar12 = puVar23[-1];
      *(ushort *)(piVar33 + 2) = uVar2;
      piVar33[3] = iVar12;
      param_3 = (int *)(uint)uVar2;
      piVar22 = (int *)*piVar33;
      piVar33[1] = (int)param_3;
      unaff_r5 = piRam2013d3e4;
      unaff_r7[10] = puVar23;
      if (unaff_r5 != (int *)0x0) {
        pcVar24 = (char *)((int)unaff_r5 + -1);
        unaff_r7[0xb] = (uint)unaff_r5 & (uint)pcVar24;
        piVar21 = piRam2013d3e0;
        if (((uint)unaff_r5 & (uint)pcVar24) != 0) {
          piVar25 = param_3;
          if (unaff_r5 <= param_3) {
            piVar25 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
          }
          piVar27 = (int *)piRam2013d3e0[(int)piVar25];
          if (piVar27 != (int *)0x0) goto LAB_0c8d405a;
LAB_0c8d76b2:
          fVar30 = (float)(uRam2013d3ec + 1);
          if (-1 < (int)((uint)((float)unaff_r5 * fRam2013d3f0 < fVar30) << 0x1f)) {
            uVar6 = unaff_r7[0xb];
            goto LAB_0c8d6918;
          }
LAB_0c8d67ca:
          piVar25 = (int *)((int)unaff_r5 * 2);
          if (unaff_r5 < (int *)0x3) {
            fVar32 = (float)FPRoundInt(fVar30 / fRam2013d3f0,0x20,1,0);
            piVar27 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            if (piVar27 < (int *)((int)piVar25 + 1)) {
              piVar27 = (int *)((int)piVar25 + 1);
            }
            piVar21 = (int *)((int)piVar27 + -1);
            if (((uint)piVar21 & (uint)piVar27) == 0) goto LAB_0c8d6d9a;
LAB_0c8d779e:
            piVar27 = (int *)FUN_0c14b6ec(piVar27);
            unaff_r5 = piRam2013d3e4;
LAB_0c8d6808:
            if (unaff_r5 < piVar27) goto LAB_0c8d6d9a;
            piVar25 = unaff_r5;
            param_3 = piVar27;
            if (piVar27 < unaff_r5) goto LAB_0c8d6810;
            goto LAB_0c8d6908;
          }
          fVar32 = (float)FPRoundInt(fVar30 / fRam2013d3f0,0x20,1,0);
          piVar21 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (unaff_r7[0xb] != 0) {
            piVar25 = (int *)((int)piVar25 + 1);
          }
          piVar27 = piVar25;
          if (piVar25 < piVar21) {
            piVar27 = piVar21;
          }
          if (piVar27 != (int *)0x1) {
            piVar21 = (int *)((int)piVar27 + -1);
            if (((uint)piVar21 & (uint)piVar27) != 0) goto LAB_0c8d779e;
            goto LAB_0c8d6808;
          }
          param_3 = (int *)0x2;
LAB_0c8d6810:
          fVar32 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
          piVar25 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if ((unaff_r5 < (int *)0x3) ||
             (piVar21 = (int *)((int)unaff_r5 + -1), ((uint)piVar21 & (uint)unaff_r5) != 0)) {
            piVar27 = (int *)FUN_0c14b6ec();
            if (param_3 < piVar27) {
LAB_0c8d7a14:
              param_3 = piVar27;
              piVar25 = piRam2013d3e4;
              if (piVar27 < unaff_r5) goto LAB_0c8d6856;
              goto LAB_0c8d6908;
            }
LAB_0c8d7200:
            piVar25 = piRam2013d3e0;
            if (param_3 != (int *)0x0) goto LAB_0c8d6856;
            if (piRam2013d3e0 == (int *)0x0) {
              piVar21 = (int *)0x0;
              piRam2013d3e0 = param_3;
            }
            else {
              piRam2013d3e0 = param_3;
              FUN_0c688864(piVar25,(int)piRam2013d3e4 << 2);
              piVar21 = piRam2013d3e0;
            }
            unaff_r5 = (int *)0x0;
            pcVar24 = (char *)0xffffffff;
            param_3 = (int *)piVar33[1];
            piRam2013d3e4 = (int *)0x0;
            goto LAB_0c8d722c;
          }
          if (piVar25 < (int *)0x2) {
            if (piVar25 <= param_3) goto LAB_0c8d7200;
            param_3 = (int *)0x1;
          }
          else {
            piVar21 = (int *)(0x20 - LZCOUNT((char *)((int)piVar25 + -1)));
            piVar27 = (int *)(1 << ((uint)piVar21 & 0xff));
            if (param_3 < piVar27) goto LAB_0c8d7a14;
LAB_0c8d6856:
            cVar28 = (int)(param_3 + -0x10000000) < 0;
            if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
          }
          unaff_r7[0xb] = param_3;
          piVar27 = (int *)FUN_0c689664((int)param_3 * 4);
          piVar25 = piRam2013d3e4;
          piVar21 = piRam2013d3e0;
          piVar18 = (int *)unaff_r7[0xb];
          bVar29 = piRam2013d3e0 != (int *)0x0;
          piRam2013d3e0 = piVar27;
          if (bVar29) {
            unaff_r7[0xb] = piVar18;
            FUN_0c688864(piVar21,(int)piVar25 << 2);
            piVar18 = (int *)unaff_r7[0xb];
          }
          pcVar24 = (char *)0x0;
          piRam2013d3e4 = piVar18;
          *piRam2013d3e0 = 0;
          if (piVar18 != (int *)0x1) {
            iVar12 = 4;
            do {
              pcVar24 = (char *)((int)piRam2013d3e0 + iVar12);
              pcVar24[0] = '\0';
              piVar27 = piRam2013d3e8;
              pcVar24[1] = '\0';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              iVar12 = iVar12 + 4;
            } while ((int)param_3 * 4 - iVar12 != 0);
            piVar25 = piRam2013d3e4;
            if (piRam2013d3e8 == (int *)0x0) goto LAB_0c8d6908;
            pcVar24 = (char *)((int)piVar18 + -1);
            piVar21 = (int *)piRam2013d3e8[1];
            if (((uint)pcVar24 & (uint)piVar18) == 0) goto LAB_0c8d8a18;
            if (piVar18 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar18 * ((uint)piVar21 / (uint)piVar18));
            }
            piRam2013d3e0[(int)piVar21] = 0x2013d3e8;
LAB_0c8d68c0:
            do {
              piVar20 = piVar21;
              piVar7 = piVar27;
              piVar27 = (int *)*piVar7;
              while( true ) {
                piVar25 = piRam2013d3e4;
                if (piVar27 == (int *)0x0) goto LAB_0c8d6908;
                piVar21 = (int *)piVar27[1];
                if (piVar18 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar18 * ((uint)piVar21 / (uint)piVar18));
                }
                if (piVar21 == piVar20) goto LAB_0c8d68c0;
                if (piRam2013d3e0[(int)piVar21] == 0) break;
                *piVar7 = *piVar27;
                *piVar27 = *(int *)piRam2013d3e0[(int)piVar21];
                *(int **)piRam2013d3e0[(int)piVar21] = piVar27;
                piVar27 = (int *)*piVar7;
              }
              piRam2013d3e0[(int)piVar21] = (int)piVar7;
            } while( true );
          }
          piVar25 = piRam2013d3e4;
          if (piRam2013d3e8 != (int *)0x0) {
            piVar21 = (int *)piRam2013d3e8[1];
LAB_0c8d8a18:
            piVar27 = piRam2013d3e8;
            piRam2013d3e0[(uint)piVar21 & (uint)pcVar24] = 0x2013d3e8;
            uVar6 = (uint)piVar21 & (uint)pcVar24;
            piVar21 = (int *)*piVar27;
            while (piVar18 = piVar21, piVar25 = piRam2013d3e4, piVar18 != (int *)0x0) {
              uVar19 = piVar18[1] & (uint)pcVar24;
              if (uVar6 != uVar19) {
                if (piRam2013d3e0[uVar19] == 0) {
                  piRam2013d3e0[uVar19] = (int)piVar27;
                }
                else {
                  *piVar27 = *piVar18;
                  *piVar18 = *(int *)piRam2013d3e0[uVar19];
                  *(int **)piRam2013d3e0[uVar19] = piVar18;
                  piVar18 = piVar27;
                  uVar19 = uVar6;
                }
              }
              uVar6 = uVar19;
              piVar27 = piVar18;
              piVar21 = (int *)*piVar18;
            }
          }
          goto LAB_0c8d6908;
        }
        piVar25 = (int *)((uint)param_3 & (uint)pcVar24);
        piVar27 = (int *)piRam2013d3e0[(int)piVar25];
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
          } while ((piVar25 == (int *)((uint)pcVar24 & (uint)piVar27[1])) &&
                  (piVar27 = (int *)*piVar27, piVar27 != (int *)0x0));
        }
        else {
          while( true ) {
            piVar18 = (int *)piVar27[1];
            if (param_3 == piVar18) {
              if ((short)piVar33[2] != (short)piVar27[2]) goto LAB_0c8d4080;
              goto LAB_0c8d4098;
            }
            if (piVar18 < unaff_r5) break;
            if (piVar25 != (int *)((int)piVar18 - (int)unaff_r5 * ((uint)piVar18 / (uint)unaff_r5)))
            goto LAB_0c8d67a2;
LAB_0c8d4080:
            piVar27 = (int *)*piVar27;
            if (piVar27 == (int *)0x0) goto LAB_0c8d67a2;
          }
          if (piVar25 == piVar18) goto LAB_0c8d4080;
        }
LAB_0c8d67a2:
        fVar30 = (float)(uRam2013d3ec + 1);
        fVar32 = (float)unaff_r5 * fRam2013d3f0;
        if (fVar30 != fVar32 && fVar30 < fVar32 == (NAN(fVar30) || NAN(fVar32))) goto LAB_0c8d67ca;
        uVar6 = (uint)unaff_r5 & (uint)pcVar24;
        unaff_r7[0xb] = uVar6;
        goto LAB_0c8d6918;
      }
      fVar32 = (float)FPRoundInt((float)(uRam2013d3ec + 1) / fRam2013d3f0,0x20,1,0);
      piVar27 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (piVar27 < (int *)0x2) {
        piVar21 = (int *)FUN_0c689664(8);
        if (piRam2013d3e0 != (int *)0x0) {
          piVar27 = (int *)0x2;
          piVar25 = piRam2013d3e0;
          piRam2013d3e0 = piVar21;
LAB_0c8d6db2:
          FUN_0c688864(piVar25,(int)piRam2013d3e4 << 2);
          goto LAB_0c8d6dbc;
        }
        piRam2013d3e0 = piVar21;
        *piVar21 = 0;
        piVar27 = (int *)0x2;
        piRam2013d3e4 = (int *)0x2;
LAB_0c8d6dcc:
        iVar12 = 4;
        do {
          pcVar24 = (char *)((int)piRam2013d3e0 + iVar12);
          pcVar24[0] = '\0';
          piVar21 = piRam2013d3e8;
          pcVar24[1] = '\0';
          pcVar24[2] = '\0';
          pcVar24[3] = '\0';
          iVar12 = iVar12 + 4;
        } while (iVar12 != (int)piVar27 * 4);
        piVar25 = piRam2013d3e4;
        if (piRam2013d3e8 != (int *)0x0) {
          pcVar24 = (char *)((int)piVar27 + -1);
          piVar18 = (int *)piRam2013d3e8[1];
          if (((uint)pcVar24 & (uint)piVar27) == 0) goto LAB_0c8d7b74;
          if (piVar27 <= piVar18) {
            piVar18 = (int *)((int)piVar18 - (int)piVar27 * ((uint)piVar18 / (uint)piVar27));
          }
          piRam2013d3e0[(int)piVar18] = 0x2013d3e8;
          piVar25 = (int *)*piVar21;
          while (piVar7 = piVar25, piVar25 = piRam2013d3e4, piVar7 != (int *)0x0) {
            while( true ) {
              piVar20 = (int *)piVar7[1];
              if (piVar27 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)piVar27 * ((uint)piVar20 / (uint)piVar27));
              }
              if (piVar20 == piVar18) goto LAB_0c8d6e4c;
              if (piRam2013d3e0[(int)piVar20] == 0) break;
              *piVar21 = *piVar7;
              *piVar7 = *(int *)piRam2013d3e0[(int)piVar20];
              *(int **)piRam2013d3e0[(int)piVar20] = piVar7;
              piVar7 = (int *)*piVar21;
              piVar25 = piRam2013d3e4;
              if (piVar7 == (int *)0x0) goto LAB_0c8d6908;
            }
            piRam2013d3e0[(int)piVar20] = (int)piVar21;
LAB_0c8d6e4c:
            piVar18 = piVar20;
            piVar21 = piVar7;
            piVar25 = (int *)*piVar7;
          }
        }
      }
      else {
        if (piVar27 == (int *)0x0) {
          piVar27 = (int *)0x1;
        }
        piVar21 = (int *)((int)piVar27 + -1);
        if (((uint)piVar21 & (uint)piVar27) != 0) goto LAB_0c8d779e;
LAB_0c8d6d9a:
        cVar28 = (int)(piVar27 + -0x10000000) < 0;
        if ((int *)0x3fffffff < piVar27) goto LAB_0c8d8c1a;
        piVar21 = (int *)FUN_0c689664((int)piVar27 << 2);
        bVar29 = piRam2013d3e0 != (int *)0x0;
        piVar25 = piRam2013d3e0;
        piRam2013d3e0 = piVar21;
        if (bVar29) goto LAB_0c8d6db2;
LAB_0c8d6dbc:
        piRam2013d3e4 = piVar27;
        *piRam2013d3e0 = 0;
        if (piVar27 != (int *)0x1) goto LAB_0c8d6dcc;
        piVar25 = piRam2013d3e4;
        if (piRam2013d3e8 != (int *)0x0) {
          pcVar24 = (char *)0x0;
          piVar18 = (int *)piRam2013d3e8[1];
LAB_0c8d7b74:
          piVar21 = piRam2013d3e8;
          piRam2013d3e0[(uint)piVar18 & (uint)pcVar24] = _FUN_0c8d7ba4;
          uVar6 = (uint)piVar18 & (uint)pcVar24;
          piVar25 = (int *)*piVar21;
          while (piVar27 = piVar25, piVar25 = piRam2013d3e4, piVar27 != (int *)0x0) {
            while (uVar19 = piVar27[1] & (uint)pcVar24, uVar6 != uVar19) {
              if (piRam2013d3e0[uVar19] == 0) {
                piRam2013d3e0[uVar19] = (int)piVar21;
                break;
              }
              *piVar21 = *piVar27;
              *piVar27 = *(int *)piRam2013d3e0[uVar19];
              *(int **)piRam2013d3e0[uVar19] = piVar27;
              piVar27 = (int *)*piVar21;
              piVar25 = piRam2013d3e4;
              if (piVar27 == (int *)0x0) goto LAB_0c8d6908;
            }
            uVar6 = uVar19;
            piVar21 = piVar27;
            piVar25 = (int *)*piVar27;
          }
        }
      }
LAB_0c8d6908:
      piVar21 = piRam2013d3e0;
      pcVar24 = (char *)((int)piVar25 + -1);
      uVar6 = (uint)pcVar24 & (uint)piVar25;
      param_3 = (int *)piVar33[1];
      unaff_r7[0xb] = uVar6;
      unaff_r5 = piVar25;
LAB_0c8d6918:
      if (uVar6 == 0) {
LAB_0c8d722c:
        param_3 = (int *)((uint)param_3 & (uint)pcVar24);
        unaff_r7[0xb] = 0;
        piVar21 = (int *)piVar21[(int)param_3];
        if (piVar21 == (int *)0x0) goto LAB_0c8d723e;
LAB_0c8d6934:
        *piVar33 = *piVar21;
        *piVar21 = (int)piVar33;
      }
      else {
        if (unaff_r5 <= param_3) {
          param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
        }
        piVar21 = (int *)piVar21[(int)param_3];
        if (piVar21 != (int *)0x0) goto LAB_0c8d6934;
LAB_0c8d723e:
        *piVar33 = (int)piRam2013d3e8;
        piRam2013d3e8 = piVar33;
        piRam2013d3e0[(int)param_3] = 0x2013d3e8;
        if (*piVar33 != 0) {
          piVar21 = *(int **)(*piVar33 + 4);
          if (unaff_r7[0xb] == 0) {
            piVar21 = (int *)((uint)piVar21 & (uint)pcVar24);
          }
          else if (unaff_r5 <= piVar21) {
            piVar21 = (int *)((int)piVar21 - (int)unaff_r5 * ((uint)piVar21 / (uint)unaff_r5));
          }
          piRam2013d3e0[(int)piVar21] = (int)piVar33;
        }
      }
      uRam2013d3ec = uRam2013d3ec + 1;
LAB_0c8d4098:
      if (piVar22 == (int *)0x0) goto LAB_0c8d40b4;
      puVar23 = puVar23 + 2;
      piVar33 = piVar22;
    } while (puVar23 != unaff_r7 + 0x296);
    do {
      piVar21 = (int *)*piVar22;
      FUN_0c688864(piVar22,0x10);
      piVar22 = piVar21;
    } while (piVar21 != (int *)0x0);
LAB_0c8d40b4:
    unaff_r7[6] = unaff_r7 + 0x294;
    if ((undefined4 *)unaff_r7[10] != unaff_r7 + 0x294) goto LAB_0c8d42ca;
  }
  uVar26 = uRam2cc99928;
  uVar3 = uRam2cbdf0f4;
  unaff_r7[0xac] = 8;
  *(undefined2 *)((int)unaff_r7 + 0x2c1) = uVar3;
  piVar21 = (int *)0x0;
  unaff_r7[0xaf] = 0xc;
  uVar17 = uRam2cb98324;
  unaff_r7[0xb2] = 10;
  *(undefined1 *)((int)unaff_r7 + 0x2cd) = uVar17;
  *(undefined1 *)((int)unaff_r7 + 0x2b5) = 0;
  unaff_r7[0x2ab] = &UNK_0c98455d;
  *(undefined4 *)((int)unaff_r7 + 0x2b1) = uVar26;
  unaff_r7[0x2b0] = &UNK_0c988289;
  unaff_r7[0xb] = unaff_r7 + 0xb5;
  *(undefined1 *)(unaff_r7 + 0x2ac) = 2;
  unaff_r7[0x2a8] = unaff_r7[0xac];
  unaff_r7[0x2a9] = unaff_r7[0xad];
  unaff_r7[0x2aa] = unaff_r7[0xae];
  uVar26 = uRam2cbdf0f0;
  *(undefined1 *)((int)unaff_r7 + 0x2c3) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2bd) = uVar26;
  *(undefined1 *)(unaff_r7 + 0x2b1) = 2;
  unaff_r7[0x2ad] = unaff_r7[0xaf];
  unaff_r7[0x2ae] = unaff_r7[0xb0];
  unaff_r7[0x2af] = unaff_r7[0xb1];
  uVar26 = uRam2cb98320;
  *(undefined1 *)((int)unaff_r7 + 0x2ce) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2c9) = uVar26;
  unaff_r7[0x2b2] = unaff_r7[0xb2];
  unaff_r7[0x2b3] = unaff_r7[0xb3];
  unaff_r7[0x2b4] = unaff_r7[0xb4];
  puVar23 = (undefined4 *)unaff_r7[0xb];
  *puVar23 = 0xc;
  unaff_r7[0xb8] = 0xe;
  *(undefined1 *)((int)puVar23 + 7) = 0;
  unaff_r7[0x2b5] = &UNK_0c988295;
  *(undefined1 *)(unaff_r7 + 699) = 2;
  unaff_r7[0x2ba] = &UNK_0c9882a1;
  uVar3 = uRam2cbb9ca8;
  *(undefined4 *)((int)unaff_r7 + 0x2d5) = uRam2cbb9ca4;
  *(undefined2 *)((int)unaff_r7 + 0x2d9) = uVar3;
  *(undefined2 *)((int)unaff_r7 + 0x2e5) = uRam2cca6214;
  uVar17 = uRam2cca6216;
  *(undefined1 *)(unaff_r7 + 0xba) = 0;
  *(undefined1 *)((int)unaff_r7 + 0x2e7) = uVar17;
  uVar26 = puVar23[1];
  uVar13 = puVar23[2];
  unaff_r7[0x2b7] = *puVar23;
  unaff_r7[0x2b8] = uVar26;
  unaff_r7[0x2b9] = uVar13;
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
    pbVar15 = (byte *)unaff_r7[0xb];
    if (-1 < (int)((uint)pbVar15[-1] << 0x1f)) goto LAB_0c8d4dc4;
LAB_0c8d4c38:
    piVar22 = *(int **)(pbVar15 + 3);
    pbVar15 = *(byte **)(pbVar15 + 7);
    param_3 = piVar22;
    if (piVar22 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
    pbVar8 = pbVar15 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
    pbVar16 = pbVar15;
    piVar21 = piVar22;
    do {
      pbVar9 = pbVar16 + 4;
      piVar21 = (int *)((int)piVar21 * 0x5bd1e995 ^
                       (*(int *)pbVar16 * 0x5bd1e995 ^ (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18)
                       * 0x5bd1e995);
      pbVar16 = pbVar9;
    } while (pbVar9 != pbVar8);
    param_3 = (int *)((uint)piVar22 & 3);
    if (param_3 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
    if (param_3 == (int *)0x3) {
      piVar21 = (int *)((uint)piVar21 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8);
    }
    else if (param_3 != (int *)0x1) goto LAB_0c8d4c8c;
    do {
      param_3 = (int *)(uint)*pbVar8;
      piVar21 = (int *)(((uint)piVar21 ^ (uint)param_3) * 0x5bd1e995);
LAB_0c8d4c8c:
      unaff_r5 = piRam2013d3d0;
      uVar6 = ((uint)piVar21 ^ (uint)piVar21 >> 0xd) * 0x5bd1e995;
      piVar33 = (int *)(uVar6 ^ uVar6 >> 0xf);
      if (piRam2013d3d0 == (int *)0x0) {
        unaff_r7[8] = 0;
LAB_0c8d4d1a:
        unaff_r4 = (int *)FUN_0c689664(0x1c);
        if (unaff_r4 + 2 != (int *)0x0) {
          piVar21 = (int *)unaff_r7[0xb];
          if ((int)((uint)*(byte *)((int)piVar21 + -1) << 0x1f) < 0) {
            param_3 = *(int **)((int)piVar21 + 3);
            uVar26 = *(undefined4 *)((int)piVar21 + 7);
            if (param_3 < (int *)0xb) {
              *(char *)(unaff_r4 + 2) = (char)((int)param_3 << 1);
              pcVar24 = (char *)((int)unaff_r4 + 9);
            }
            else {
              cVar28 = (int)((int)param_3 + 0x11) < 0;
              unaff_r7[5] = uVar26;
              if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
              unaff_r7[7] = param_3;
              unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
              pcVar24 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar6 = unaff_r7[9];
              param_3 = (int *)unaff_r7[7];
              unaff_r4[4] = (int)pcVar24;
              uVar26 = unaff_r7[5];
              unaff_r4[2] = uVar6 | 1;
              unaff_r4[3] = (int)param_3;
            }
            param_3 = (int *)((int)param_3 + 1);
            func_0x0ca00680(pcVar24,uVar26);
          }
          else {
            iVar12 = *(int *)((int)piVar21 + 3);
            param_3 = *(int **)((int)piVar21 + 7);
            unaff_r4[2] = *(int *)((int)piVar21 + -1);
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
        unaff_r4[1] = (int)piVar33;
        *unaff_r4 = 0;
        if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
          piVar22 = piRam2013d3cc;
          if (unaff_r5 == (int *)0x0) {
            piVar22 = (int *)0x1;
            goto LAB_0c8d5328;
          }
LAB_0c8d4d88:
          piVar21 = *(int **)((int)piVar22 + unaff_r7[8]);
          if (piVar21 == (int *)0x0) goto LAB_0c8d5446;
LAB_0c8d4d92:
          *unaff_r4 = *piVar21;
          *piVar21 = (int)unaff_r4;
        }
        else {
          piVar22 = (int *)((int)unaff_r5 * 2);
          if (unaff_r5 < (int *)0x3) {
            piVar22 = (int *)((int)piVar22 + 1);
          }
          else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
            piVar22 = (int *)((int)piVar22 + 1);
          }
LAB_0c8d5328:
          fVar32 = (float)FPRoundInt(fVar31 / fVar32,0x20,1,0);
          piVar25 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (piVar25 < piVar22) {
            piVar25 = piVar22;
          }
          if (piVar25 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d3d0) {
              piVar21 = (int *)0x1;
              piVar25 = (int *)0x2;
              goto LAB_0c8d5b9a;
            }
            piVar22 = (int *)FUN_0c689664(8);
            if (piRam2013d3cc != (int *)0x0) {
              piVar25 = (int *)0x2;
              piVar21 = piRam2013d3cc;
              piRam2013d3cc = piVar22;
LAB_0c8d5372:
              FUN_0c688864(piVar21,(int)piRam2013d3d0 << 2);
              goto LAB_0c8d5380;
            }
            piVar25 = (int *)0x2;
            piRam2013d3cc = piVar22;
            *piVar22 = 0;
            piRam2013d3d0 = (int *)0x2;
LAB_0c8d538e:
            iVar12 = 4;
            do {
              pcVar24 = (char *)((int)piRam2013d3cc + iVar12);
              pcVar24[0] = '\0';
              piVar22 = piRam2013d3d4;
              pcVar24[1] = '\0';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              iVar12 = iVar12 + 4;
            } while ((int)piVar25 * 4 - iVar12 != 0);
            if (piRam2013d3d4 != (int *)0x0) {
              pcVar24 = (char *)((int)piVar25 + -1);
              piVar21 = (int *)piRam2013d3d4[1];
              if (((uint)pcVar24 & (uint)piVar25) == 0) goto LAB_0c8d62b4;
              if (piVar25 <= piVar21) {
                piVar21 = (int *)((int)piVar21 - (int)piVar25 * ((uint)piVar21 / (uint)piVar25));
              }
              piRam2013d3cc[(int)piVar21] = 0x2013d3d4;
              piVar27 = (int *)*piVar22;
              if (piVar27 == (int *)0x0) goto LAB_0c8d541e;
              do {
                piVar18 = (int *)piVar27[1];
                if (piVar25 <= piVar18) {
                  piVar18 = (int *)((int)piVar18 - (int)piVar25 * ((uint)piVar18 / (uint)piVar25));
                }
                if (piVar18 == piVar21) {
LAB_0c8d5412:
                  piVar7 = (int *)*piVar27;
                  piVar21 = piVar18;
                  piVar22 = piVar27;
                }
                else {
                  if (piRam2013d3cc[(int)piVar18] == 0) {
                    piRam2013d3cc[(int)piVar18] = (int)piVar22;
                    goto LAB_0c8d5412;
                  }
                  *piVar22 = *piVar27;
                  *piVar27 = *(int *)piRam2013d3cc[(int)piVar18];
                  *(int **)piRam2013d3cc[(int)piVar18] = piVar27;
                  piVar7 = (int *)*piVar22;
                }
                piVar27 = piVar7;
              } while (piVar27 != (int *)0x0);
            }
          }
          else {
            piVar21 = (int *)((int)piVar25 + -1);
            if (((uint)piVar21 & (uint)piVar25) != 0) {
              piVar25 = (int *)FUN_0c14b6ec(piVar25);
            }
            if (piRam2013d3d0 < piVar25) {
              cVar28 = (int)(piVar25 + -0x10000000) < 0;
              unaff_r5 = piRam2013d3d0;
              if ((int *)0x3fffffff < piVar25) goto LAB_0c8d8c1a;
              piVar22 = (int *)FUN_0c689664((int)piVar25 << 2);
              bVar29 = piRam2013d3cc != (int *)0x0;
              piVar21 = piRam2013d3cc;
              piRam2013d3cc = piVar22;
              if (bVar29) goto LAB_0c8d5372;
LAB_0c8d5380:
              pcVar24 = (char *)0x0;
              piRam2013d3d0 = piVar25;
              *piRam2013d3cc = 0;
              if (piVar25 != (int *)0x1) goto LAB_0c8d538e;
              if (piRam2013d3d4 != (int *)0x0) {
                piVar21 = (int *)piRam2013d3d4[1];
LAB_0c8d62b4:
                piVar22 = piRam2013d3d4;
                piRam2013d3cc[(uint)piVar21 & (uint)pcVar24] = 0x2013d3d4;
                uVar6 = (uint)piVar21 & (uint)pcVar24;
                piVar21 = (int *)*piVar22;
                while (piVar25 = piVar21, piVar25 != (int *)0x0) {
                  uVar19 = piVar25[1] & (uint)pcVar24;
                  if (uVar19 != uVar6) {
                    if (piRam2013d3cc[uVar19] == 0) {
                      piRam2013d3cc[uVar19] = (int)piVar22;
                    }
                    else {
                      *piVar22 = *piVar25;
                      *piVar25 = *(int *)piRam2013d3cc[uVar19];
                      *(int **)piRam2013d3cc[uVar19] = piVar25;
                      piVar25 = piVar22;
                      uVar19 = uVar6;
                    }
                  }
                  uVar6 = uVar19;
                  piVar22 = piVar25;
                  piVar21 = (int *)*piVar25;
                }
              }
              goto LAB_0c8d541e;
            }
LAB_0c8d5b9a:
            param_3 = piVar25;
            unaff_r5 = piRam2013d3d0;
            if (param_3 < piRam2013d3d0) {
              fVar32 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
              piVar22 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
              if ((piRam2013d3d0 < (int *)0x3) ||
                 (piVar21 = (int *)((int)piRam2013d3d0 + -1),
                 ((uint)piVar21 & (uint)piRam2013d3d0) != 0)) {
                piVar22 = (int *)FUN_0c14b6ec();
                if (param_3 < piVar22) {
LAB_0c8d5cbe:
                  param_3 = piVar22;
                  if (unaff_r5 <= piVar22) goto LAB_0c8d541e;
                }
                else {
LAB_0c8d66a2:
                  piVar22 = piRam2013d3cc;
                  if (param_3 == (int *)0x0) {
                    if (piRam2013d3cc == (int *)0x0) {
                      piVar22 = (int *)0x0;
                      piRam2013d3cc = param_3;
                    }
                    else {
                      piRam2013d3cc = param_3;
                      FUN_0c688864(piVar22,(int)piRam2013d3d0 << 2);
                      piVar22 = piRam2013d3cc;
                    }
                    unaff_r5 = (int *)0x0;
                    piRam2013d3d0 = param_3;
                    unaff_r7[8] = (int)piVar33 << 2;
                    goto LAB_0c8d4d88;
                  }
                }
LAB_0c8d5be0:
                cVar28 = (int)(param_3 + -0x10000000) < 0;
                if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
              }
              else {
                if ((int *)0x1 < piVar22) {
                  piVar21 = (int *)(0x20 - LZCOUNT((char *)((int)piVar22 + -1)));
                  piVar22 = (int *)(1 << ((uint)piVar21 & 0xff));
                  if (param_3 < piVar22) goto LAB_0c8d5cbe;
                  goto LAB_0c8d5be0;
                }
                if (piVar22 < param_3 || (int)piVar22 - (int)param_3 == 0) goto LAB_0c8d66a2;
                param_3 = (int *)0x1;
              }
              unaff_r7[9] = param_3;
              piVar25 = (int *)FUN_0c689664((int)param_3 * 4);
              piVar21 = piRam2013d3d0;
              piVar22 = piRam2013d3cc;
              piVar27 = (int *)unaff_r7[9];
              bVar29 = piRam2013d3cc != (int *)0x0;
              piRam2013d3cc = piVar25;
              if (bVar29) {
                unaff_r7[9] = piVar27;
                FUN_0c688864(piVar22,(int)piVar21 << 2);
                piVar27 = (int *)unaff_r7[9];
              }
              piRam2013d3d0 = piVar27;
              *piRam2013d3cc = 0;
              if (piVar27 == (int *)0x1) {
                if (piRam2013d3d4 != (int *)0x0) {
                  pcVar24 = (char *)0x0;
                  piVar22 = (int *)piRam2013d3d4[1];
FUN_0c8d882c:
                  piVar21 = piRam2013d3d4;
                  piRam2013d3cc[(uint)pcVar24 & (uint)piVar22] = 0x2013d3d4;
                  uVar6 = (uint)pcVar24 & (uint)piVar22;
                  piVar22 = (int *)*piVar21;
                  while (piVar25 = piVar22, piVar25 != (int *)0x0) {
                    uVar19 = (uint)pcVar24 & piVar25[1];
                    if (uVar6 != uVar19) {
                      if (piRam2013d3cc[uVar19] == 0) {
                        piRam2013d3cc[uVar19] = (int)piVar21;
                      }
                      else {
                        *piVar21 = *piVar25;
                        *piVar25 = *(int *)piRam2013d3cc[uVar19];
                        *(int **)piRam2013d3cc[uVar19] = piVar25;
                        piVar25 = piVar21;
                        uVar19 = uVar6;
                      }
                    }
                    uVar6 = uVar19;
                    piVar21 = piVar25;
                    piVar22 = (int *)*piVar25;
                  }
                }
              }
              else {
                iVar12 = 4;
                do {
                  pcVar24 = (char *)((int)piRam2013d3cc + iVar12);
                  pcVar24[0] = '\0';
                  piVar21 = piRam2013d3d4;
                  pcVar24[1] = '\0';
                  pcVar24[2] = '\0';
                  pcVar24[3] = '\0';
                  iVar12 = iVar12 + 4;
                } while ((int)param_3 * 4 - iVar12 != 0);
                if (piRam2013d3d4 != (int *)0x0) {
                  pcVar24 = (char *)((int)piVar27 + -1);
                  piVar22 = (int *)piRam2013d3d4[1];
                  if (((uint)pcVar24 & (uint)piVar27) == 0) goto FUN_0c8d882c;
                  if (piVar27 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 - (int)piVar27 * ((uint)piVar22 / (uint)piVar27))
                    ;
                  }
                  piRam2013d3cc[(int)piVar22] = 0x2013d3d4;
                  piVar25 = (int *)*piVar21;
                  while (piVar18 = piVar25, piVar18 != (int *)0x0) {
                    piVar7 = (int *)piVar18[1];
                    if (piVar27 <= piVar7) {
                      piVar7 = (int *)((int)piVar7 - (int)piVar27 * ((uint)piVar7 / (uint)piVar27));
                    }
                    if (piVar7 != piVar22) {
                      if (piRam2013d3cc[(int)piVar7] == 0) {
                        piRam2013d3cc[(int)piVar7] = (int)piVar21;
                      }
                      else {
                        *piVar21 = *piVar18;
                        *piVar18 = *(int *)piRam2013d3cc[(int)piVar7];
                        *(int **)piRam2013d3cc[(int)piVar7] = piVar18;
                        piVar18 = piVar21;
                        piVar7 = piVar22;
                      }
                    }
                    piVar22 = piVar7;
                    piVar21 = piVar18;
                    piVar25 = (int *)*piVar18;
                  }
                }
              }
            }
          }
LAB_0c8d541e:
          unaff_r5 = piRam2013d3d0;
          piVar22 = piRam2013d3cc;
          if (((uint)((int)piRam2013d3d0 + -1) & (uint)piRam2013d3d0) == 0) {
            piVar33 = (int *)((uint)piVar33 & (uint)((int)piRam2013d3d0 + -1));
LAB_0c8d59f0:
            unaff_r7[8] = (int)piVar33 << 2;
            goto LAB_0c8d4d88;
          }
          if (piVar33 < piRam2013d3d0) goto LAB_0c8d59f0;
          unaff_r7[8] = ((int)piVar33 - (int)piRam2013d3d0 * ((uint)piVar33 / (uint)piRam2013d3d0))
                        * 4;
          piVar21 = *(int **)((int)piVar22 + unaff_r7[8]);
          if (piVar21 != (int *)0x0) goto LAB_0c8d4d92;
LAB_0c8d5446:
          *unaff_r4 = (int)piRam2013d3d4;
          pcVar24 = (char *)((int)piVar22 + unaff_r7[8]);
          piRam2013d3d4 = unaff_r4;
          pcVar24[0] = -0x2c;
          pcVar24[1] = -0x2d;
          pcVar24[2] = '\x13';
          pcVar24[3] = ' ';
          if (*unaff_r4 != 0) {
            piVar22 = *(int **)(*unaff_r4 + 4);
            if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
              piVar22 = (int *)((uint)piVar22 & (uint)((int)unaff_r5 + -1));
            }
            else if (unaff_r5 <= piVar22) {
              piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
            }
            piRam2013d3cc[(int)piVar22] = (int)unaff_r4;
          }
        }
        uRam2013d3d8 = uRam2013d3d8 + 1;
      }
      else {
        pcVar24 = (char *)((int)piRam2013d3d0 + -1);
        uVar6 = (uint)piRam2013d3d0 & (uint)pcVar24;
        unaff_r7[4] = pcVar24;
        unaff_r7[7] = uVar6;
        if (uVar6 == 0) {
          piVar21 = (int *)((uint)piVar33 & (uint)pcVar24);
        }
        else {
          piVar21 = piVar33;
          if (unaff_r5 <= piVar33) {
            piVar21 = (int *)((int)piVar33 - (int)unaff_r5 * ((uint)piVar33 / (uint)unaff_r5));
          }
        }
        param_3 = (int *)((int)piVar21 << 2);
        piVar25 = (int *)piRam2013d3cc[(int)piVar21];
        unaff_r7[8] = param_3;
        if ((piVar25 == (int *)0x0) || (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0))
        goto LAB_0c8d4d1a;
        unaff_r7[9] = piVar22;
        unaff_r7[5] = pbVar15;
        while( true ) {
          piVar22 = (int *)piVar25[1];
          if (piVar33 != piVar22) {
            param_3 = (int *)unaff_r7[7];
            if (param_3 == (int *)0x0) {
              param_3 = (int *)unaff_r7[4];
              do {
                if ((piVar21 != (int *)((uint)piVar22 & (uint)param_3)) ||
                   (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0)) goto LAB_0c8d4d1a;
                piVar22 = (int *)piVar25[1];
              } while (piVar33 != piVar22);
            }
            else {
              do {
                if (unaff_r5 <= piVar22) {
                  param_3 = (int *)((uint)piVar22 / (uint)unaff_r5);
                  piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * (int)param_3);
                }
                if ((piVar21 != piVar22) || (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0))
                goto LAB_0c8d4d1a;
                piVar22 = (int *)piVar25[1];
              } while (piVar33 != piVar22);
            }
          }
          bVar1 = *(byte *)(piVar25 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) break;
          param_3 = (int *)unaff_r7[9];
          if (param_3 == (int *)(uint)(bVar1 >> 1)) {
            if (param_3 == (int *)0x0) goto LAB_0c8d4da2;
            param_3 = (int *)(unaff_r7[5] + -1);
            piVar22 = piVar25 + 2;
            while( true ) {
              piVar22 = (int *)((int)piVar22 + 1);
              param_3 = (int *)((int)param_3 + 1);
              if (*(char *)piVar22 != *(char *)param_3) break;
              if ((char *)((int)(piVar25 + 2) + ((uint)(bVar1 >> 1) - (int)piVar22)) == (char *)0x0)
              goto LAB_0c8d4da2;
            }
          }
LAB_0c8d4d14:
          piVar25 = (int *)*piVar25;
          if (piVar25 == (int *)0x0) goto LAB_0c8d4d1a;
        }
        param_3 = (int *)unaff_r7[9];
        if (((int *)piVar25[3] != param_3) ||
           (iVar12 = FUN_0c130b48(piVar25[4],unaff_r7[5]), iVar12 != 0)) goto LAB_0c8d4d14;
      }
LAB_0c8d4da2:
      iVar12 = unaff_r7[10];
      unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
      unaff_r7[10] = (undefined4 *)(iVar12 + 0x14);
      if ((undefined4 *)(iVar12 + 0x14) == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
      pbVar15 = (byte *)unaff_r7[0xb];
      if ((int)((uint)pbVar15[-1] << 0x1f) < 0) goto LAB_0c8d4c38;
LAB_0c8d4dc4:
      piVar22 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
      param_3 = piVar22;
      if ((int *)0x3 < piVar22) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
      pbVar8 = pbVar15;
      piVar21 = param_3;
      piVar22 = param_3;
      if (param_3 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
      piVar21 = (int *)((uint)piVar21 ^ (uint)pbVar8[1] << 8);
    } while( true );
  }
  do {
    piRam2013d3cc[(int)piVar21] = 0;
    piVar33 = piRam2013d3d4;
    piVar21 = (int *)((int)piVar21 + 1);
  } while (piVar22 != piVar21);
  uRam2013d3d8 = 0;
  piRam2013d3d4 = (int *)0x0;
  if (piVar33 == (int *)0x0) goto LAB_0c8d4c1c;
  unaff_r7[10] = unaff_r7 + 0x2a8;
  unaff_r7[9] = piVar33;
  do {
    puVar23 = (undefined4 *)unaff_r7[9];
    iVar12 = unaff_r7[10];
    pbVar15 = (byte *)(puVar23 + 2);
    FUN_0c15daf8(pbVar15,iVar12);
    uVar26 = *puVar23;
    puVar23[5] = *(undefined4 *)(iVar12 + 0xc);
    uVar17 = *(undefined1 *)(iVar12 + 0x10);
    unaff_r7[0xb] = puVar23;
    *(undefined1 *)(puVar23 + 6) = uVar17;
    bVar1 = *pbVar15;
    unaff_r7[9] = uVar26;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      piVar22 = (int *)puVar23[3];
      pbVar8 = (byte *)puVar23[4];
    }
    else {
      piVar22 = (int *)(uint)(bVar1 >> 1);
      pbVar8 = (byte *)((int)puVar23 + 9);
    }
    unaff_r5 = piVar22;
    if ((int *)0x3 < piVar22) {
      pbVar16 = pbVar8;
      piVar21 = piVar22;
      do {
        pbVar9 = pbVar16 + 4;
        piVar21 = (int *)((int)piVar21 * 0x5bd1e995 ^
                         (*(int *)pbVar16 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar16 = pbVar9;
      } while (pbVar9 != pbVar8 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4);
      unaff_r5 = (int *)((uint)piVar22 & 3);
      pbVar8 = pbVar8 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
      piVar22 = piVar21;
    }
    if (unaff_r5 == (int *)0x2) {
LAB_0c8d7134:
      piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar8[1] << 8);
LAB_0c8d4510:
      piVar22 = (int *)(((uint)piVar22 ^ (uint)*pbVar8) * 0x5bd1e995);
    }
    else {
      if (unaff_r5 == (int *)0x3) {
        piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar8[2] << 0x10);
        goto LAB_0c8d7134;
      }
      if (unaff_r5 == (int *)0x1) goto LAB_0c8d4510;
    }
    uVar6 = ((uint)piVar22 ^ (uint)piVar22 >> 0xd) * 0x5bd1e995;
    piVar21 = (int *)unaff_r7[0xb];
    piVar22 = (int *)(uVar6 ^ uVar6 >> 0xf);
    piVar21[1] = (int)piVar22;
    piVar33 = piRam2013d3d0;
    if (piRam2013d3d0 != (int *)0x0) {
      param_3 = (int *)((int)piRam2013d3d0 + -1);
      uVar6 = (uint)piRam2013d3d0 & (uint)param_3;
      unaff_r7[5] = param_3;
      piVar21 = piRam2013d3cc;
      if (uVar6 != 0) {
        if (piVar22 < piVar33) {
          unaff_r7[8] = piVar22;
          piVar21 = piVar22;
          goto LAB_0c8d4544;
        }
        iVar12 = (int)piVar22 - (int)piVar33 * ((uint)piVar22 / (uint)piVar33);
        unaff_r7[8] = iVar12;
        puVar10 = (undefined4 *)piVar21[iVar12];
        if (puVar10 != (undefined4 *)0x0) goto LAB_0c8d4552;
LAB_0c8d752c:
        fVar30 = (float)(uRam2013d3d8 + 1);
        if (-1 < (int)((uint)((float)piVar33 * fRam2013d3dc < fVar30) << 0x1f))
        goto joined_r0x0c8d45f8;
LAB_0c8d7556:
        unaff_r4 = (int *)((int)piVar33 * 2);
        if (piVar33 < (int *)0x3) {
          fVar32 = (float)FPRoundInt(fVar30 / fRam2013d3dc,0x20,1,0);
          piVar21 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (piVar21 < (int *)((int)unaff_r4 + 1)) {
            piVar21 = (int *)((int)unaff_r4 + 1);
          }
          param_3 = (int *)((int)piVar21 + -1);
          unaff_r4 = piVar21;
          if (((uint)param_3 & (uint)piVar21) == 0) goto LAB_0c8d6c3c;
LAB_0c8d776a:
          unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
          piVar33 = piRam2013d3d0;
LAB_0c8d758c:
          if (piVar33 < unaff_r4) goto LAB_0c8d6c3c;
          if (unaff_r4 < piVar33) goto LAB_0c8d7596;
          goto LAB_0c8d6cf6;
        }
        fVar32 = (float)FPRoundInt(fVar30 / fRam2013d3dc,0x20,1,0);
        piVar21 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (uVar6 != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar21) {
          unaff_r4 = piVar21;
        }
        if (unaff_r4 != (int *)0x1) {
          param_3 = (int *)((int)unaff_r4 + -1);
          if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8d776a;
          goto LAB_0c8d758c;
        }
        unaff_r4 = (int *)0x2;
LAB_0c8d7596:
        fVar32 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
        piVar22 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        unaff_r5 = unaff_r4;
        if ((piVar33 < (int *)0x3) ||
           (param_3 = (int *)((int)piVar33 + -1), ((uint)param_3 & (uint)piVar33) != 0)) {
          piVar22 = (int *)FUN_0c14b6ec();
          if (unaff_r4 < piVar22) {
LAB_0c8d792e:
            bVar29 = piVar22 < piVar33;
            unaff_r5 = piVar22;
            piVar33 = piRam2013d3d0;
            if (bVar29) goto LAB_0c8d75dc;
            goto LAB_0c8d6cf6;
          }
LAB_0c8d7dfa:
          piVar22 = piRam2013d3cc;
          if (unaff_r4 != (int *)0x0) goto LAB_0c8d75dc;
          if (piRam2013d3cc == (int *)0x0) {
            piVar21 = (int *)0x0;
            piRam2013d3cc = unaff_r4;
          }
          else {
            piRam2013d3cc = unaff_r4;
            FUN_0c688864(piVar22,(int)piRam2013d3d0 << 2);
            piVar21 = piRam2013d3cc;
          }
          param_3 = (int *)0xffffffff;
          piVar33 = (int *)0x0;
          piVar22 = *(int **)(unaff_r7[0xb] + 4);
          piRam2013d3d0 = unaff_r4;
          goto LAB_0c8d6d12;
        }
        if (piVar22 < (int *)0x2) {
          if (piVar22 < unaff_r4 || (int)piVar22 - (int)unaff_r4 == 0) goto LAB_0c8d7dfa;
          unaff_r5 = (int *)0x1;
        }
        else {
          param_3 = (int *)(0x20 - LZCOUNT((char *)((int)piVar22 + -1)));
          piVar22 = (int *)(1 << ((uint)param_3 & 0xff));
          if (unaff_r4 < piVar22) goto LAB_0c8d792e;
LAB_0c8d75dc:
          cVar28 = (int)(unaff_r5 + -0x10000000) < 0;
          if ((int *)0x3fffffff < unaff_r5) goto LAB_0c8d8c1a;
        }
        piVar21 = (int *)FUN_0c689664((int)unaff_r5 * 4);
        piVar22 = piRam2013d3cc;
        bVar29 = piRam2013d3cc != (int *)0x0;
        piRam2013d3cc = piVar21;
        if (bVar29) {
          FUN_0c688864(piVar22,(int)piRam2013d3d0 << 2);
        }
        pcVar24 = (char *)0x0;
        piRam2013d3d0 = unaff_r5;
        *piRam2013d3cc = 0;
        if (unaff_r5 == (int *)0x1) {
          piVar33 = piRam2013d3d0;
          if (piRam2013d3d4 != (int *)0x0) {
            piVar21 = (int *)piRam2013d3d4[1];
LAB_0c8d8a7c:
            piVar22 = piRam2013d3d4;
            piRam2013d3cc[(uint)piVar21 & (uint)pcVar24] = 0x2013d3d4;
            uVar6 = (uint)piVar21 & (uint)pcVar24;
            piVar21 = (int *)*piVar22;
            while (piVar25 = piVar21, piVar33 = piRam2013d3d0, piVar25 != (int *)0x0) {
              uVar19 = piVar25[1] & (uint)pcVar24;
              if (uVar6 != uVar19) {
                if (piRam2013d3cc[uVar19] == 0) {
                  piRam2013d3cc[uVar19] = (int)piVar22;
                }
                else {
                  *piVar22 = *piVar25;
                  *piVar25 = *(int *)piRam2013d3cc[uVar19];
                  *(int **)piRam2013d3cc[uVar19] = piVar25;
                  piVar25 = piVar22;
                  uVar19 = uVar6;
                }
              }
              uVar6 = uVar19;
              piVar22 = piVar25;
              piVar21 = (int *)*piVar25;
            }
          }
          goto LAB_0c8d6cf6;
        }
        iVar12 = 4;
        do {
          pcVar24 = (char *)((int)piRam2013d3cc + iVar12);
          pcVar24[0] = '\0';
          piVar22 = piRam2013d3d4;
          pcVar24[1] = '\0';
          pcVar24[2] = '\0';
          pcVar24[3] = '\0';
          iVar12 = iVar12 + 4;
        } while ((int)unaff_r5 * 4 - iVar12 != 0);
        piVar33 = piRam2013d3d0;
        if (piRam2013d3d4 != (int *)0x0) {
          pcVar24 = (char *)((int)unaff_r5 + -1);
          piVar21 = (int *)piRam2013d3d4[1];
          if (((uint)pcVar24 & (uint)unaff_r5) == 0) goto LAB_0c8d8a7c;
          if (unaff_r5 <= piVar21) {
            piVar21 = (int *)((int)piVar21 - (int)unaff_r5 * ((uint)piVar21 / (uint)unaff_r5));
          }
          piRam2013d3cc[(int)piVar21] = 0x2013d3d4;
LAB_0c8d764a:
          do {
            piVar27 = piVar21;
            piVar25 = piVar22;
            piVar22 = (int *)*piVar25;
            while( true ) {
              piVar33 = piRam2013d3d0;
              if (piVar22 == (int *)0x0) goto LAB_0c8d6cf6;
              piVar21 = (int *)piVar22[1];
              if (unaff_r5 <= piVar21) {
                piVar21 = (int *)((int)piVar21 - (int)unaff_r5 * ((uint)piVar21 / (uint)unaff_r5));
              }
              if (piVar21 == piVar27) goto LAB_0c8d764a;
              if (piRam2013d3cc[(int)piVar21] == 0) break;
              *piVar25 = *piVar22;
              *piVar22 = *(int *)piRam2013d3cc[(int)piVar21];
              *(int **)piRam2013d3cc[(int)piVar21] = piVar22;
              piVar22 = (int *)*piVar25;
            }
            piRam2013d3cc[(int)piVar21] = (int)piVar25;
          } while( true );
        }
        goto LAB_0c8d6cf6;
      }
      unaff_r7[8] = (int *)((uint)param_3 & (uint)piVar22);
      piVar21 = (int *)((uint)param_3 & (uint)piVar22);
LAB_0c8d4544:
      puVar10 = (undefined4 *)piRam2013d3cc[(int)piVar21];
      piVar21 = piRam2013d3cc;
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c8d752c;
LAB_0c8d4552:
      unaff_r5 = (int *)*puVar10;
      if (unaff_r5 == (int *)0x0) goto LAB_0c8d752c;
      unaff_r7[7] = uVar6;
      do {
        piVar21 = (int *)unaff_r5[1];
        if (piVar22 != piVar21) {
          if (unaff_r7[7] == 0) {
            while ((unaff_r7[8] == ((uint)piVar21 & unaff_r7[5]) &&
                   (unaff_r5 = (int *)*unaff_r5, unaff_r5 != (int *)0x0))) {
              piVar21 = (int *)unaff_r5[1];
              if (piVar22 == piVar21) goto LAB_0c8d4588;
            }
          }
          else {
            while( true ) {
              if (piVar33 <= piVar21) {
                piVar21 = (int *)((int)piVar21 - (int)piVar33 * ((uint)piVar21 / (uint)piVar33));
              }
              if (((int *)unaff_r7[8] != piVar21) ||
                 (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) break;
              piVar21 = (int *)unaff_r5[1];
              if (piVar22 == piVar21) goto LAB_0c8d4588;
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
          piVar21 = piRam2013d3cc;
          goto joined_r0x0c8d45f8;
        }
LAB_0c8d4588:
        bVar1 = *(byte *)(unaff_r5 + 2);
        if ((bVar1 & 1) == 0) {
          uVar6 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar15 << 0x1f) < 0) goto LAB_0c8d6b74;
          if (uVar6 != *pbVar15 >> 1) goto LAB_0c8d45b6;
          iVar12 = (int)puVar23 + 9;
LAB_0c8d6b48:
          if (uVar6 != 0) {
            pcVar24 = (char *)(iVar12 + -1);
            piVar21 = unaff_r5 + 2;
            do {
              piVar21 = (int *)((int)piVar21 + 1);
              pcVar24 = pcVar24 + 1;
              if (*(char *)piVar21 != *pcVar24) goto LAB_0c8d45b6;
            } while ((char *)((int)unaff_r5 + (uVar6 - (int)piVar21) + 8) != (char *)0x0);
          }
          goto LAB_0c8d4624;
        }
        uVar6 = unaff_r5[3];
        if ((int)((uint)*pbVar15 << 0x1f) < 0) {
LAB_0c8d6b74:
          if (uVar6 == puVar23[3]) {
            iVar12 = puVar23[4];
            if ((bVar1 & 1) == 0) goto LAB_0c8d6b48;
            iVar5 = unaff_r5[4];
            goto LAB_0c8d45ae;
          }
        }
        else if (uVar6 == *pbVar15 >> 1) {
          iVar5 = unaff_r5[4];
          iVar12 = (int)puVar23 + 9;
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
      piVar22 = (int *)FUN_0c689664(8);
      if (piRam2013d3cc != (int *)0x0) {
        unaff_r4 = (int *)0x2;
        piVar21 = piRam2013d3cc;
        piRam2013d3cc = piVar22;
LAB_0c8d6c56:
        FUN_0c688864(piVar21,(int)piRam2013d3d0 << 2);
        goto LAB_0c8d6c64;
      }
      unaff_r4 = (int *)0x2;
      piRam2013d3cc = piVar22;
      *piVar22 = 0;
      piRam2013d3d0 = (int *)0x2;
LAB_0c8d6c72:
      iVar12 = 4;
      do {
        pcVar24 = (char *)((int)piRam2013d3cc + iVar12);
        pcVar24[0] = '\0';
        piVar22 = piRam2013d3d4;
        pcVar24[1] = '\0';
        pcVar24[2] = '\0';
        pcVar24[3] = '\0';
        iVar12 = iVar12 + 4;
      } while ((int)unaff_r4 * 4 - iVar12 != 0);
      piVar33 = piRam2013d3d0;
      if (piRam2013d3d4 != (int *)0x0) {
        pcVar24 = (char *)((int)unaff_r4 + -1);
        piVar21 = (int *)piRam2013d3d4[1];
        if (((uint)pcVar24 & (uint)unaff_r4) == 0) goto LAB_0c8d7aa6;
        if (unaff_r4 <= piVar21) {
          piVar21 = (int *)((int)piVar21 - (int)unaff_r4 * ((uint)piVar21 / (uint)unaff_r4));
        }
        piRam2013d3cc[(int)piVar21] = 0x2013d3d4;
LAB_0c8d6cac:
        piVar27 = piVar21;
        piVar25 = piVar22;
        piVar22 = (int *)*piVar25;
        piVar33 = piRam2013d3d0;
        if (piVar22 != (int *)0x0) {
          while( true ) {
            piVar21 = (int *)piVar22[1];
            if (unaff_r4 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)unaff_r4 * ((uint)piVar21 / (uint)unaff_r4));
            }
            if (piVar21 == piVar27) goto LAB_0c8d6cac;
            if (piRam2013d3cc[(int)piVar21] == 0) break;
            *piVar25 = *piVar22;
            *piVar22 = *(int *)piRam2013d3cc[(int)piVar21];
            *(int **)piRam2013d3cc[(int)piVar21] = piVar22;
            piVar22 = (int *)*piVar25;
            piVar33 = piRam2013d3d0;
            if (piVar22 == (int *)0x0) goto LAB_0c8d6cf6;
          }
          piRam2013d3cc[(int)piVar21] = (int)piVar25;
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
      piVar22 = (int *)FUN_0c689664((int)unaff_r4 << 2);
      bVar29 = piRam2013d3cc != (int *)0x0;
      piVar21 = piRam2013d3cc;
      piRam2013d3cc = piVar22;
      if (bVar29) goto LAB_0c8d6c56;
LAB_0c8d6c64:
      pcVar24 = (char *)0x0;
      piRam2013d3d0 = unaff_r4;
      *piRam2013d3cc = 0;
      if (unaff_r4 != (int *)0x1) goto LAB_0c8d6c72;
      piVar33 = piRam2013d3d0;
      if (piRam2013d3d4 != (int *)0x0) {
        piVar21 = (int *)piRam2013d3d4[1];
LAB_0c8d7aa6:
        piVar22 = piRam2013d3d4;
        piRam2013d3cc[(uint)piVar21 & (uint)pcVar24] = 0x2013d3d4;
        uVar6 = (uint)piVar21 & (uint)pcVar24;
        piVar21 = (int *)*piVar22;
        while (piVar25 = piVar21, piVar33 = piRam2013d3d0, piVar25 != (int *)0x0) {
          uVar19 = piVar25[1] & (uint)pcVar24;
          if (uVar19 != uVar6) {
            if (piRam2013d3cc[uVar19] == 0) {
              piRam2013d3cc[uVar19] = (int)piVar22;
            }
            else {
              *piVar22 = *piVar25;
              *piVar25 = *(int *)piRam2013d3cc[uVar19];
              *(int **)piRam2013d3cc[uVar19] = piVar25;
              piVar25 = piVar22;
              uVar19 = uVar6;
            }
          }
          uVar6 = uVar19;
          piVar22 = piVar25;
          piVar21 = (int *)*piVar25;
        }
      }
    }
LAB_0c8d6cf6:
    param_3 = (int *)((int)piVar33 + -1);
    uVar6 = (uint)piVar33 & (uint)param_3;
    piVar22 = *(int **)(unaff_r7[0xb] + 4);
    piVar21 = piRam2013d3cc;
joined_r0x0c8d45f8:
    if (uVar6 == 0) {
      piVar22 = (int *)((uint)piVar22 & (uint)param_3);
LAB_0c8d6d12:
      uVar6 = 0;
      puVar23 = (undefined4 *)piVar21[(int)piVar22];
      if (puVar23 != (undefined4 *)0x0) goto LAB_0c8d4612;
LAB_0c8d6d1c:
      piVar21 = (int *)unaff_r7[0xb];
      *piVar21 = (int)piRam2013d3d4;
      piRam2013d3d4 = piVar21;
      piRam2013d3cc[(int)piVar22] = 0x2013d3d4;
      if (*piVar21 != 0) {
        piVar22 = *(int **)(*piVar21 + 4);
        if (uVar6 == 0) {
          piVar22 = (int *)((uint)piVar22 & (uint)param_3);
        }
        else if (piVar33 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar33 * ((uint)piVar22 / (uint)piVar33));
        }
        piRam2013d3cc[(int)piVar22] = unaff_r7[0xb];
      }
    }
    else {
      if (piVar33 <= piVar22) {
        piVar22 = (int *)((int)piVar22 - (int)piVar33 * ((uint)piVar22 / (uint)piVar33));
      }
      puVar23 = (undefined4 *)piVar21[(int)piVar22];
      if (puVar23 == (undefined4 *)0x0) goto LAB_0c8d6d1c;
LAB_0c8d4612:
      puVar10 = (undefined4 *)unaff_r7[0xb];
      *puVar10 = *puVar23;
      *puVar23 = puVar10;
    }
    uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4624:
    puVar23 = (undefined4 *)(unaff_r7[10] + 0x14);
    unaff_r7[10] = puVar23;
    if (unaff_r7[9] == 0) {
      if (puVar23 == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
      goto LAB_0c8d4c22;
    }
  } while (puVar23 != unaff_r7 + 0x2c1);
  piVar22 = (int *)unaff_r7[9];
  bVar1 = *(byte *)(piVar22 + 2);
  piVar21 = (int *)*piVar22;
  while( true ) {
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_0c688864(piVar22,0x1c);
      if (piVar21 != (int *)0x0) goto LAB_0c8d4658;
      break;
    }
    FUN_0c688864(piVar22[4],piVar22[2] & 0xfffffffe);
    FUN_0c688864(piVar22,0x1c);
    if (piVar21 == (int *)0x0) break;
LAB_0c8d4658:
    bVar1 = *(byte *)(piVar21 + 2);
    piVar22 = piVar21;
    piVar21 = (int *)*piVar21;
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
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  piVar21 = (int *)0x0;
  *(undefined1 *)((int)puVar23 + 0x15) = 0;
  uVar4 = uRam2cc99238;
  uVar13 = uRam2cc99234;
  uVar26 = uRam2cc99230;
  *puVar23 = uRam2cc9922c;
  puVar23[3] = uVar4;
  uVar17 = uRam2cc99240;
  uVar4 = uRam2cc9923c;
  puVar23[1] = uVar26;
  puVar23[2] = uVar13;
  puVar23[4] = uVar4;
  *(undefined1 *)(puVar23 + 5) = uVar17;
  puVar10 = (undefined4 *)FUN_0c689664(0x20);
  puVar14 = (undefined4 *)unaff_r7[6];
  *puVar14 = 0x21;
  puVar14[1] = 0x15;
  puVar14[2] = puVar10;
  uVar26 = *puVar23;
  *(undefined1 *)(puVar14 + 4) = 0;
  *puVar10 = uVar26;
  puVar10[1] = puVar23[1];
  puVar10[2] = puVar23[2];
  puVar10[3] = puVar23[3];
  puVar10[4] = puVar23[4];
  *(undefined2 *)(puVar10 + 5) = *(undefined2 *)(puVar23 + 5);
  puVar14[3] = &UNK_0c986aa9;
  puVar10 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)((int)puVar10 + 0xd) = 0;
  uVar17 = uRam2cc99228;
  uVar13 = uRam2cc99224;
  uVar26 = uRam2cc99220;
  *puVar10 = uRam2cc9921c;
  puVar10[1] = uVar26;
  puVar10[2] = uVar13;
  *(undefined1 *)(puVar10 + 3) = uVar17;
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
  uVar17 = uRam2cb9ec50;
  *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
  iVar12 = unaff_r7[3];
  *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar17;
  uVar26 = *(undefined4 *)(iVar12 + 4);
  *(undefined1 *)((int)unaff_r7 + 0x2f2) = 0;
  puVar10[1] = uVar26;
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
  uVar13 = uRam2cc99274;
  uVar26 = uRam2cc99270;
  *puVar10 = uRam2cc9926c;
  puVar10[1] = uVar26;
  puVar10[2] = uVar13;
  unaff_r7[2] = puVar10;
  puVar10 = (undefined4 *)FUN_0c689664(0x10,uVar26,uVar13,0x2cc99278);
  iVar12 = unaff_r7[6];
  puVar14 = (undefined4 *)unaff_r7[2];
  *(undefined4 *)(iVar12 + 0x40) = 0xc;
  *(undefined4 **)(iVar12 + 0x44) = puVar10;
  uVar26 = *puVar14;
  *(undefined4 *)(iVar12 + 0x3c) = 0x11;
  *puVar10 = uVar26;
  uVar26 = puVar14[1];
  *(undefined1 *)(iVar12 + 0x4c) = 0;
  puVar10[1] = uVar26;
  puVar10[2] = puVar14[2];
  *(undefined1 *)(puVar10 + 3) = *(undefined1 *)(puVar14 + 3);
  *(undefined **)(iVar12 + 0x48) = &UNK_0c9878b1;
  piVar22 = piRam2013d3bc;
  if (piRam2013d3bc == (int *)0x0) {
LAB_0c8d4de6:
    unaff_r7[10] = unaff_r7[6];
LAB_0c8d4dea:
    unaff_r7[0xb] = unaff_r7[10] + 1;
    unaff_r7[1] = puVar23;
    do {
      unaff_r5 = piRam2013d3bc;
      pbVar15 = (byte *)unaff_r7[0xb];
      if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
        piVar22 = *(int **)(pbVar15 + 3);
        pbVar15 = *(byte **)(pbVar15 + 7);
      }
      else {
        piVar22 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
      }
      pbVar8 = pbVar15;
      param_3 = piVar22;
      piVar21 = piVar22;
      if ((int *)0x3 < piVar22) {
        do {
          pbVar16 = pbVar8 + 4;
          piVar21 = (int *)((int)piVar21 * 0x5bd1e995 ^
                           (*(int *)pbVar8 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar8 = pbVar16;
        } while (pbVar16 != pbVar15 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4);
        pbVar8 = pbVar15 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
        param_3 = (int *)((uint)piVar22 & 3);
      }
      if (param_3 == (int *)0x2) {
LAB_0c8d52fe:
        piVar21 = (int *)((uint)piVar21 ^ (uint)pbVar8[1] << 8);
LAB_0c8d4e4e:
        param_3 = (int *)(uint)*pbVar8;
        piVar21 = (int *)(((uint)piVar21 ^ (uint)param_3) * 0x5bd1e995);
      }
      else {
        if (param_3 == (int *)0x3) {
          piVar21 = (int *)((uint)piVar21 ^ (uint)pbVar8[2] << 0x10);
          goto LAB_0c8d52fe;
        }
        if (param_3 == (int *)0x1) goto LAB_0c8d4e4e;
      }
      uVar6 = ((uint)piVar21 ^ (uint)piVar21 >> 0xd) * 0x5bd1e995;
      piVar33 = (int *)(uVar6 ^ uVar6 >> 0xf);
      if (piRam2013d3bc != (int *)0x0) {
        pcVar24 = (char *)((int)piRam2013d3bc + -1);
        uVar6 = (uint)piRam2013d3bc & (uint)pcVar24;
        unaff_r7[4] = pcVar24;
        unaff_r7[7] = uVar6;
        if (uVar6 == 0) {
          piVar21 = (int *)((uint)piVar33 & (uint)pcVar24);
        }
        else {
          piVar21 = piVar33;
          if (unaff_r5 <= piVar33) {
            piVar21 = (int *)((int)piVar33 - (int)unaff_r5 * ((uint)piVar33 / (uint)unaff_r5));
          }
        }
        param_3 = (int *)((int)piVar21 << 2);
        piVar25 = (int *)piRam2013d3b8[(int)piVar21];
        unaff_r7[8] = param_3;
        if ((piVar25 == (int *)0x0) || (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0))
        goto LAB_0c8d4ee4;
        unaff_r7[9] = piVar22;
        unaff_r7[5] = pbVar15;
        do {
          piVar22 = (int *)piVar25[1];
          if (piVar33 != piVar22) {
            param_3 = (int *)unaff_r7[7];
            if (param_3 != (int *)0x0) {
              while (unaff_r5 <= piVar22) {
                param_3 = (int *)((uint)piVar22 / (uint)unaff_r5);
                if ((piVar21 != (int *)((int)piVar22 - (int)unaff_r5 * (int)param_3)) ||
                   (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0)) goto LAB_0c8d4ee4;
                piVar22 = (int *)piVar25[1];
joined_r0x0c8d52c6:
                if (piVar22 == piVar33) goto LAB_0c8d4eba;
              }
              if ((piVar21 == piVar22) && (piVar25 = (int *)*piVar25, piVar25 != (int *)0x0)) {
                piVar22 = (int *)piVar25[1];
                goto joined_r0x0c8d52c6;
              }
              goto LAB_0c8d4ee4;
            }
            param_3 = (int *)unaff_r7[4];
            do {
              if ((piVar21 != (int *)((uint)piVar22 & (uint)param_3)) ||
                 (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0)) goto LAB_0c8d4ee4;
              piVar22 = (int *)piVar25[1];
            } while (piVar33 != piVar22);
          }
LAB_0c8d4eba:
          bVar1 = *(byte *)(piVar25 + 2);
          if (-1 < (int)((uint)bVar1 << 0x1f)) {
            param_3 = (int *)unaff_r7[9];
            if (param_3 != (int *)(uint)(bVar1 >> 1)) goto LAB_0c8d4ede;
            if (param_3 != (int *)0x0) {
              param_3 = (int *)(unaff_r7[5] + -1);
              piVar22 = piVar25 + 2;
              do {
                piVar22 = (int *)((int)piVar22 + 1);
                param_3 = (int *)((int)param_3 + 1);
                if (*(char *)piVar22 != *(char *)param_3) goto LAB_0c8d4ede;
              } while ((char *)((int)(piVar25 + 2) + ((uint)(bVar1 >> 1) - (int)piVar22)) !=
                       (char *)0x0);
            }
            goto LAB_0c8d4f6c;
          }
          param_3 = (int *)unaff_r7[9];
          if (((int *)piVar25[3] == param_3) &&
             (iVar12 = FUN_0c130b48(piVar25[4],unaff_r7[5]), iVar12 == 0)) goto LAB_0c8d4f6c;
LAB_0c8d4ede:
          piVar25 = (int *)*piVar25;
          if (piVar25 == (int *)0x0) goto LAB_0c8d4ee4;
        } while( true );
      }
      unaff_r7[8] = 0;
LAB_0c8d4ee4:
      unaff_r4 = (int *)FUN_0c689664(0x1c);
      if (unaff_r4 + 2 != (int *)0x0) {
        piVar21 = (int *)unaff_r7[0xb];
        if ((int)((uint)*(byte *)((int)piVar21 + -1) << 0x1f) < 0) {
          param_3 = *(int **)((int)piVar21 + 3);
          uVar26 = *(undefined4 *)((int)piVar21 + 7);
          if (param_3 < (int *)0xb) {
            *(char *)(unaff_r4 + 2) = (char)((int)param_3 << 1);
            pcVar24 = (char *)((int)unaff_r4 + 9);
          }
          else {
            cVar28 = (int)((int)param_3 + 0x11) < 0;
            unaff_r7[5] = uVar26;
            if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
            unaff_r7[7] = param_3;
            unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
            pcVar24 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar6 = unaff_r7[9];
            param_3 = (int *)unaff_r7[7];
            unaff_r4[4] = (int)pcVar24;
            uVar26 = unaff_r7[5];
            unaff_r4[2] = uVar6 | 1;
            unaff_r4[3] = (int)param_3;
          }
          param_3 = (int *)((int)param_3 + 1);
          func_0x0ca00680(pcVar24,uVar26);
        }
        else {
          iVar12 = *(int *)((int)piVar21 + 3);
          param_3 = *(int **)((int)piVar21 + 7);
          unaff_r4[2] = *(int *)((int)piVar21 + -1);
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
      unaff_r4[1] = (int)piVar33;
      *unaff_r4 = 0;
      if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
        if (unaff_r5 == (int *)0x0) {
          piVar22 = (int *)0x1;
          goto LAB_0c8d5480;
        }
        iVar12 = unaff_r7[8];
        piVar22 = piRam2013d3b8;
LAB_0c8d4f54:
        piVar21 = *(int **)((int)piVar22 + iVar12);
        if (piVar21 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
        *unaff_r4 = *piVar21;
        *piVar21 = (int)unaff_r4;
      }
      else {
        piVar22 = (int *)((int)unaff_r5 * 2);
        if (unaff_r5 < (int *)0x3) {
          piVar22 = (int *)((int)piVar22 + 1);
        }
        else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
          piVar22 = (int *)((int)piVar22 + 1);
        }
LAB_0c8d5480:
        fVar32 = (float)FPRoundInt(fVar31 / fVar32,0x20,1,0);
        piVar25 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (piVar25 < piVar22) {
          piVar25 = piVar22;
        }
        if (piVar25 == (int *)0x1) {
          if ((int *)0x1 < piRam2013d3bc) {
            piVar21 = (int *)0x1;
            piVar25 = (int *)0x2;
            goto LAB_0c8d5a5a;
          }
          piVar22 = (int *)FUN_0c689664(8);
          if (piRam2013d3b8 != (int *)0x0) {
            piVar25 = (int *)0x2;
            piVar21 = piRam2013d3b8;
            piRam2013d3b8 = piVar22;
LAB_0c8d54ca:
            FUN_0c688864(piVar21,(int)piRam2013d3bc << 2);
            goto LAB_0c8d54d8;
          }
          piVar25 = (int *)0x2;
          piRam2013d3b8 = piVar22;
          *piVar22 = 0;
          piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
          iVar12 = 4;
          do {
            pcVar24 = (char *)((int)piRam2013d3b8 + iVar12);
            pcVar24[0] = '\0';
            piVar22 = piRam2013d3c0;
            pcVar24[1] = '\0';
            pcVar24[2] = '\0';
            pcVar24[3] = '\0';
            iVar12 = iVar12 + 4;
          } while (iVar12 != (int)piVar25 * 4);
          if (piRam2013d3c0 != (int *)0x0) {
            pcVar24 = (char *)((int)piVar25 + -1);
            piVar21 = (int *)piRam2013d3c0[1];
            if (((uint)pcVar24 & (uint)piVar25) == 0) goto LAB_0c8d631c;
            if (piVar25 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar25 * ((uint)piVar21 / (uint)piVar25));
            }
            piRam2013d3b8[(int)piVar21] = 0x2013d3c0;
            piVar27 = (int *)*piVar22;
            if (piVar27 == (int *)0x0) goto LAB_0c8d5576;
            do {
              piVar18 = (int *)piVar27[1];
              if (piVar25 <= piVar18) {
                piVar18 = (int *)((int)piVar18 - (int)piVar25 * ((uint)piVar18 / (uint)piVar25));
              }
              if (piVar18 == piVar21) {
LAB_0c8d556a:
                piVar7 = (int *)*piVar27;
                piVar21 = piVar18;
                piVar22 = piVar27;
              }
              else {
                if (piRam2013d3b8[(int)piVar18] == 0) {
                  piRam2013d3b8[(int)piVar18] = (int)piVar22;
                  goto LAB_0c8d556a;
                }
                *piVar22 = *piVar27;
                *piVar27 = *(int *)piRam2013d3b8[(int)piVar18];
                *(int **)piRam2013d3b8[(int)piVar18] = piVar27;
                piVar7 = (int *)*piVar22;
              }
              piVar27 = piVar7;
            } while (piVar27 != (int *)0x0);
          }
        }
        else {
          piVar21 = (int *)((int)piVar25 + -1);
          if (((uint)piVar21 & (uint)piVar25) != 0) {
            piVar25 = (int *)FUN_0c14b6ec(piVar25);
          }
          if (piRam2013d3bc < piVar25) {
            cVar28 = (int)(piVar25 + -0x10000000) < 0;
            unaff_r5 = piRam2013d3bc;
            if ((int *)0x3fffffff < piVar25) goto LAB_0c8d8c1a;
            piVar22 = (int *)FUN_0c689664((int)piVar25 << 2);
            bVar29 = piRam2013d3b8 != (int *)0x0;
            piVar21 = piRam2013d3b8;
            piRam2013d3b8 = piVar22;
            if (bVar29) goto LAB_0c8d54ca;
LAB_0c8d54d8:
            pcVar24 = (char *)0x0;
            piRam2013d3bc = piVar25;
            *piRam2013d3b8 = 0;
            if (piVar25 != (int *)0x1) goto LAB_0c8d54e6;
            if (piRam2013d3c0 != (int *)0x0) {
              piVar21 = (int *)piRam2013d3c0[1];
LAB_0c8d631c:
              piVar22 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar21 & (uint)pcVar24] = 0x2013d3c0;
              uVar6 = (uint)piVar21 & (uint)pcVar24;
              piVar21 = (int *)*piVar22;
              while (piVar25 = piVar21, piVar25 != (int *)0x0) {
                uVar19 = piVar25[1] & (uint)pcVar24;
                if (uVar19 != uVar6) {
                  if (piRam2013d3b8[uVar19] == 0) {
                    piRam2013d3b8[uVar19] = (int)piVar22;
                  }
                  else {
                    *piVar22 = *piVar25;
                    *piVar25 = *(int *)piRam2013d3b8[uVar19];
                    *(int **)piRam2013d3b8[uVar19] = piVar25;
                    piVar25 = piVar22;
                    uVar19 = uVar6;
                  }
                }
                uVar6 = uVar19;
                piVar22 = piVar25;
                piVar21 = (int *)*piVar25;
              }
            }
            goto LAB_0c8d5576;
          }
LAB_0c8d5a5a:
          param_3 = piVar25;
          unaff_r5 = piRam2013d3bc;
          if (param_3 < piRam2013d3bc) {
            fVar32 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
            piVar22 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            if ((piRam2013d3bc < (int *)0x3) ||
               (piVar21 = (int *)((int)piRam2013d3bc + -1),
               ((uint)piVar21 & (uint)piRam2013d3bc) != 0)) {
              piVar22 = (int *)FUN_0c14b6ec();
              if (param_3 < piVar22) {
LAB_0c8d5b88:
                param_3 = piVar22;
                if (unaff_r5 <= piVar22) goto LAB_0c8d5576;
              }
              else {
LAB_0c8d6670:
                piVar22 = piRam2013d3b8;
                if (param_3 == (int *)0x0) {
                  if (piRam2013d3b8 == (int *)0x0) {
                    piVar22 = (int *)0x0;
                    piRam2013d3b8 = param_3;
                  }
                  else {
                    piRam2013d3b8 = param_3;
                    FUN_0c688864(piVar22,(int)piRam2013d3bc << 2);
                    piVar22 = piRam2013d3b8;
                  }
                  iVar12 = (int)piVar33 << 2;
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
              if ((int *)0x1 < piVar22) {
                piVar21 = (int *)(0x20 - LZCOUNT((char *)((int)piVar22 + -1)));
                piVar22 = (int *)(1 << ((uint)piVar21 & 0xff));
                if (param_3 < piVar22) goto LAB_0c8d5b88;
                goto LAB_0c8d5aa0;
              }
              if (piVar22 < param_3 || (int)piVar22 - (int)param_3 == 0) goto LAB_0c8d6670;
              param_3 = (int *)0x1;
            }
            unaff_r7[9] = param_3;
            piVar25 = (int *)FUN_0c689664((int)param_3 * 4);
            piVar21 = piRam2013d3bc;
            piVar22 = piRam2013d3b8;
            piVar27 = (int *)unaff_r7[9];
            bVar29 = piRam2013d3b8 != (int *)0x0;
            piRam2013d3b8 = piVar25;
            if (bVar29) {
              unaff_r7[9] = piVar27;
              FUN_0c688864(piVar22,(int)piVar21 << 2);
              piVar27 = (int *)unaff_r7[9];
            }
            piRam2013d3bc = piVar27;
            *piRam2013d3b8 = 0;
            if (piVar27 == (int *)0x1) {
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar24 = (char *)0x0;
                piVar22 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                piVar21 = piRam2013d3c0;
                piRam2013d3b8[(uint)piVar22 & (uint)pcVar24] = 0x2013d3c0;
                uVar6 = (uint)piVar22 & (uint)pcVar24;
                piVar22 = (int *)*piVar21;
                while (piVar25 = piVar22, piVar25 != (int *)0x0) {
                  uVar19 = (uint)pcVar24 & piVar25[1];
                  if (uVar19 != uVar6) {
                    if (piRam2013d3b8[uVar19] == 0) {
                      piRam2013d3b8[uVar19] = (int)piVar21;
                    }
                    else {
                      *piVar21 = *piVar25;
                      *piVar25 = *(int *)piRam2013d3b8[uVar19];
                      *(int **)piRam2013d3b8[uVar19] = piVar25;
                      piVar25 = piVar21;
                      uVar19 = uVar6;
                    }
                  }
                  uVar6 = uVar19;
                  piVar21 = piVar25;
                  piVar22 = (int *)*piVar25;
                }
              }
            }
            else {
              iVar12 = 4;
              do {
                pcVar24 = (char *)((int)piRam2013d3b8 + iVar12);
                pcVar24[0] = '\0';
                piVar21 = piRam2013d3c0;
                pcVar24[1] = '\0';
                pcVar24[2] = '\0';
                pcVar24[3] = '\0';
                iVar12 = iVar12 + 4;
              } while ((int)param_3 * 4 - iVar12 != 0);
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar24 = (char *)((int)piVar27 + -1);
                piVar22 = (int *)piRam2013d3c0[1];
                if (((uint)pcVar24 & (uint)piVar27) == 0) goto LAB_0c8d8750;
                if (piVar27 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar27 * ((uint)piVar22 / (uint)piVar27));
                }
                piRam2013d3b8[(int)piVar22] = 0x2013d3c0;
                piVar25 = (int *)*piVar21;
                while (piVar18 = piVar25, piVar18 != (int *)0x0) {
                  piVar7 = (int *)piVar18[1];
                  if (piVar27 <= piVar7) {
                    piVar7 = (int *)((int)piVar7 - (int)piVar27 * ((uint)piVar7 / (uint)piVar27));
                  }
                  if (piVar7 != piVar22) {
                    if (piRam2013d3b8[(int)piVar7] == 0) {
                      piRam2013d3b8[(int)piVar7] = (int)piVar21;
                    }
                    else {
                      *piVar21 = *piVar18;
                      *piVar18 = *(int *)piRam2013d3b8[(int)piVar7];
                      *(int **)piRam2013d3b8[(int)piVar7] = piVar18;
                      piVar18 = piVar21;
                      piVar7 = piVar22;
                    }
                  }
                  piVar22 = piVar7;
                  piVar21 = piVar18;
                  piVar25 = (int *)*piVar18;
                }
              }
            }
          }
        }
LAB_0c8d5576:
        unaff_r5 = piRam2013d3bc;
        piVar22 = piRam2013d3b8;
        if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
          piVar33 = (int *)((uint)piVar33 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
          iVar12 = (int)piVar33 << 2;
          unaff_r7[8] = iVar12;
          goto LAB_0c8d4f54;
        }
        if (piVar33 < piRam2013d3bc) goto LAB_0c8d59d0;
        iVar12 = (int)piVar33 - (int)piRam2013d3bc * ((uint)piVar33 / (uint)piRam2013d3bc);
        unaff_r7[8] = iVar12 * 4;
        piVar21 = (int *)piVar22[iVar12];
        if (piVar21 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
        *unaff_r4 = (int)piRam2013d3c0;
        pcVar24 = (char *)((int)piVar22 + unaff_r7[8]);
        piRam2013d3c0 = unaff_r4;
        pcVar24[0] = -0x40;
        pcVar24[1] = -0x2d;
        pcVar24[2] = '\x13';
        pcVar24[3] = ' ';
        if (*unaff_r4 != 0) {
          piVar22 = *(int **)(*unaff_r4 + 4);
          if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
            piVar22 = (int *)((uint)piVar22 & (uint)((int)unaff_r5 + -1));
          }
          else if (unaff_r5 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
          }
          piRam2013d3b8[(int)piVar22] = (int)unaff_r4;
        }
      }
      uRam2013d3c4 = uRam2013d3c4 + 1;
LAB_0c8d4f6c:
      iVar12 = unaff_r7[10];
      unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
      unaff_r7[10] = (undefined4 *)(iVar12 + 0x14);
    } while ((undefined4 *)(iVar12 + 0x14) != unaff_r7 + 0x2a8);
    puVar23 = (undefined4 *)unaff_r7[1];
  }
  else {
    do {
      piRam2013d3b8[(int)piVar21] = 0;
      piVar33 = piRam2013d3c0;
      piVar21 = (int *)((int)piVar21 + 1);
    } while (piVar22 != piVar21);
    uRam2013d3c4 = 0;
    piRam2013d3c0 = (int *)0x0;
    if (piVar33 == (int *)0x0) goto LAB_0c8d4de6;
    unaff_r7[10] = unaff_r7[6];
    *unaff_r7 = puVar23;
LAB_0c8d4846:
    iVar12 = unaff_r7[10];
    pbVar15 = (byte *)(piVar33 + 2);
    unaff_r7[0xb] = piVar33;
    FUN_0c15daf8(pbVar15,iVar12);
    puVar23 = (undefined4 *)unaff_r7[0xb];
    puVar23[5] = *(undefined4 *)(iVar12 + 0xc);
    *(undefined1 *)(puVar23 + 6) = *(undefined1 *)(iVar12 + 0x10);
    param_3 = (int *)*puVar23;
    if ((int)((uint)*pbVar15 << 0x1f) < 0) {
      piVar22 = (int *)piVar33[3];
      pbVar8 = (byte *)piVar33[4];
    }
    else {
      piVar22 = (int *)(uint)(*pbVar15 >> 1);
      pbVar8 = (byte *)((int)piVar33 + 9);
    }
    unaff_r5 = piVar22;
    if ((int *)0x3 < piVar22) {
      pbVar16 = pbVar8;
      piVar21 = piVar22;
      do {
        pbVar9 = pbVar16 + 4;
        piVar21 = (int *)((int)piVar21 * 0x5bd1e995 ^
                         (*(int *)pbVar16 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar16 = pbVar9;
      } while (pbVar9 != pbVar8 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4);
      unaff_r5 = (int *)((uint)piVar22 & 3);
      pbVar8 = pbVar8 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
      piVar22 = piVar21;
    }
    if (unaff_r5 == (int *)0x2) {
LAB_0c8d7124:
      piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar8[1] << 8);
LAB_0c8d48b6:
      piVar22 = (int *)(((uint)piVar22 ^ (uint)*pbVar8) * 0x5bd1e995);
    }
    else {
      if (unaff_r5 == (int *)0x3) {
        piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar8[2] << 0x10);
        goto LAB_0c8d7124;
      }
      if (unaff_r5 == (int *)0x1) goto LAB_0c8d48b6;
    }
    uVar6 = ((uint)piVar22 ^ (uint)piVar22 >> 0xd) * 0x5bd1e995;
    piVar21 = (int *)(uVar6 ^ uVar6 >> 0xf);
    *(int **)(unaff_r7[0xb] + 4) = piVar21;
    piVar22 = piRam2013d3bc;
    if (piRam2013d3bc == (int *)0x0) {
      fVar32 = fRam2013d3c8 * 0.0;
      fVar30 = (float)(uRam2013d3c4 + 1);
      if (fVar30 == fVar32 || fVar30 < fVar32 != (NAN(fVar30) || NAN(fVar32))) {
        piVar21 = (int *)0x1;
      }
      else {
        unaff_r4 = (int *)0x0;
LAB_0c8d76e2:
        piVar21 = (int *)((int)unaff_r4 + 1);
      }
      fVar32 = (float)FPRoundInt(fVar30 / fRam2013d3c8,0x20,1,0);
      unaff_r4 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (unaff_r4 < piVar21) {
        unaff_r4 = piVar21;
      }
      if (unaff_r4 == (int *)0x1) {
        if ((int *)0x1 < piVar22) {
          unaff_r4 = (int *)0x2;
          piVar21 = (int *)0x1;
          goto LAB_0c8d7140;
        }
        unaff_r7[9] = param_3;
        piVar22 = (int *)FUN_0c689664(8);
        param_3 = (int *)unaff_r7[9];
        if (piRam2013d3b8 != (int *)0x0) {
          unaff_r4 = (int *)0x2;
          piVar21 = piRam2013d3b8;
          piRam2013d3b8 = piVar22;
LAB_0c8d4a28:
          piVar22 = piRam2013d3bc;
          unaff_r7[9] = param_3;
          FUN_0c688864(piVar21,(int)piVar22 << 2);
          param_3 = (int *)unaff_r7[9];
          goto LAB_0c8d4a3a;
        }
        unaff_r4 = (int *)0x2;
        piRam2013d3b8 = piVar22;
        *piVar22 = 0;
        piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
        iVar12 = 4;
        do {
          pcVar24 = (char *)((int)piRam2013d3b8 + iVar12);
          pcVar24[0] = '\0';
          piVar21 = piRam2013d3c0;
          pcVar24[1] = '\0';
          pcVar24[2] = '\0';
          pcVar24[3] = '\0';
          iVar12 = iVar12 + 4;
        } while ((int)unaff_r4 * 4 - iVar12 != 0);
        piVar22 = piRam2013d3bc;
        if (piRam2013d3c0 != (int *)0x0) {
          pcVar24 = (char *)((int)unaff_r4 + -1);
          piVar33 = (int *)piRam2013d3c0[1];
          if (((uint)pcVar24 & (uint)unaff_r4) == 0) goto LAB_0c8d7a40;
          if (unaff_r4 <= piVar33) {
            piVar33 = (int *)((int)piVar33 - (int)unaff_r4 * ((uint)piVar33 / (uint)unaff_r4));
          }
          piRam2013d3b8[(int)piVar33] = 0x2013d3c0;
          piVar25 = (int *)*piVar21;
          piVar22 = piRam2013d3bc;
          if (piVar25 == (int *)0x0) goto LAB_0c8d4ad8;
          do {
            piVar22 = (int *)piVar25[1];
            if (unaff_r4 <= piVar22) {
              piVar22 = (int *)((int)piVar22 - (int)unaff_r4 * ((uint)piVar22 / (uint)unaff_r4));
            }
            if (piVar22 == piVar33) {
LAB_0c8d4acc:
              piVar27 = (int *)*piVar25;
              piVar21 = piVar25;
              piVar33 = piVar22;
              piVar22 = piRam2013d3bc;
            }
            else {
              if (piRam2013d3b8[(int)piVar22] == 0) {
                piRam2013d3b8[(int)piVar22] = (int)piVar21;
                goto LAB_0c8d4acc;
              }
              *piVar21 = *piVar25;
              *piVar25 = *(int *)piRam2013d3b8[(int)piVar22];
              *(int **)piRam2013d3b8[(int)piVar22] = piVar25;
              piVar27 = (int *)*piVar21;
              piVar22 = piRam2013d3bc;
            }
            piVar25 = piVar27;
            piRam2013d3bc = piVar22;
          } while (piVar25 != (int *)0x0);
        }
      }
      else {
LAB_0c8d49cc:
        piVar21 = (int *)((int)unaff_r4 + -1);
        if (((uint)piVar21 & (uint)unaff_r4) != 0) {
          unaff_r7[9] = param_3;
          unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
          param_3 = (int *)unaff_r7[9];
          piVar22 = piRam2013d3bc;
        }
        if (piVar22 < unaff_r4) {
          cVar28 = (int)(unaff_r4 + -0x10000000) < 0;
          unaff_r7[9] = param_3;
          if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
          piVar22 = (int *)FUN_0c689664((int)unaff_r4 << 2);
          param_3 = (int *)unaff_r7[9];
          bVar29 = piRam2013d3b8 != (int *)0x0;
          piVar21 = piRam2013d3b8;
          piRam2013d3b8 = piVar22;
          if (bVar29) goto LAB_0c8d4a28;
LAB_0c8d4a3a:
          pcVar24 = (char *)0x0;
          piRam2013d3bc = unaff_r4;
          *piRam2013d3b8 = 0;
          if (unaff_r4 != (int *)0x1) goto LAB_0c8d4a48;
          piVar22 = piRam2013d3bc;
          if (piRam2013d3c0 != (int *)0x0) {
            piVar33 = (int *)piRam2013d3c0[1];
LAB_0c8d7a40:
            piVar21 = piRam2013d3c0;
            piRam2013d3b8[(uint)piVar33 & (uint)pcVar24] = 0x2013d3c0;
            uVar6 = (uint)piVar33 & (uint)pcVar24;
            piVar33 = (int *)*piVar21;
            piVar22 = piRam2013d3bc;
            while (piVar25 = piVar33, piRam2013d3bc = piVar22, piVar25 != (int *)0x0) {
              uVar19 = piVar25[1] & (uint)pcVar24;
              if (uVar19 != uVar6) {
                if (piRam2013d3b8[uVar19] == 0) {
                  piRam2013d3b8[uVar19] = (int)piVar21;
                }
                else {
                  *piVar21 = *piVar25;
                  *piVar25 = *(int *)piRam2013d3b8[uVar19];
                  *(int **)piRam2013d3b8[uVar19] = piVar25;
                  piVar25 = piVar21;
                  uVar19 = uVar6;
                }
              }
              uVar6 = uVar19;
              piVar22 = piRam2013d3bc;
              piVar21 = piVar25;
              piVar33 = (int *)*piVar25;
            }
          }
          goto LAB_0c8d4ad8;
        }
LAB_0c8d7140:
        if (piVar22 <= unaff_r4) goto LAB_0c8d4ad8;
LAB_0c8d7146:
        fVar32 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
        piVar33 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        unaff_r5 = unaff_r4;
        if ((piVar22 < (int *)0x3) ||
           (piVar21 = (int *)((int)piVar22 + -1), ((uint)piVar21 & (uint)piVar22) != 0)) {
          unaff_r7[9] = param_3;
          piVar33 = (int *)FUN_0c14b6ec();
          param_3 = (int *)unaff_r7[9];
          if (unaff_r4 < piVar33) {
LAB_0c8d7852:
            bVar29 = piVar22 <= piVar33;
            unaff_r5 = piVar33;
            piVar22 = piRam2013d3bc;
            if (bVar29) goto LAB_0c8d4ad8;
LAB_0c8d7858:
            cVar28 = (int)(unaff_r5 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r5) goto LAB_0c8d8c1a;
            goto LAB_0c8d7860;
          }
LAB_0c8d717c:
          piVar22 = piRam2013d3b8;
          if (unaff_r4 != (int *)0x0) goto LAB_0c8d7858;
          if (piRam2013d3b8 == (int *)0x0) {
            piVar27 = (int *)0x0;
            piRam2013d3b8 = unaff_r4;
          }
          else {
            iVar12 = (int)piRam2013d3bc << 2;
            piRam2013d3b8 = unaff_r4;
            unaff_r7[9] = param_3;
            FUN_0c688864(piVar22,iVar12);
            param_3 = (int *)unaff_r7[9];
            piVar27 = piRam2013d3b8;
          }
          piVar22 = (int *)0x0;
          pcVar24 = (char *)0xffffffff;
          piVar21 = *(int **)(unaff_r7[0xb] + 4);
          piRam2013d3bc = unaff_r4;
LAB_0c8d71b2:
          piVar21 = (int *)((uint)piVar21 & (uint)pcVar24);
          puVar23 = (undefined4 *)piVar27[(int)piVar21];
          uVar6 = 0;
          if (puVar23 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
          piVar33 = (int *)unaff_r7[0xb];
          *piVar33 = (int)piRam2013d3c0;
          piRam2013d3c0 = piVar33;
          piRam2013d3b8[(int)piVar21] = 0x2013d3c0;
          if (*piVar33 != 0) {
            piVar21 = *(int **)(*piVar33 + 4);
            if (uVar6 == 0) {
              piVar21 = (int *)((uint)piVar21 & (uint)pcVar24);
            }
            else if (piVar22 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar22 * ((uint)piVar21 / (uint)piVar22));
            }
            piRam2013d3b8[(int)piVar21] = unaff_r7[0xb];
          }
          goto LAB_0c8d4b0c;
        }
        if ((int *)0x1 < piVar33) {
          piVar21 = (int *)(0x20 - LZCOUNT((char *)((int)piVar33 + -1)));
          piVar33 = (int *)(1 << ((uint)piVar21 & 0xff));
          if (unaff_r4 < piVar33) goto LAB_0c8d7852;
          goto LAB_0c8d7858;
        }
        if (piVar33 < unaff_r4 || (int)piVar33 - (int)unaff_r4 == 0) goto LAB_0c8d717c;
        unaff_r5 = (int *)0x1;
LAB_0c8d7860:
        unaff_r7[9] = param_3;
        piVar33 = (int *)FUN_0c689664((int)unaff_r5 * 4);
        piVar21 = piRam2013d3bc;
        piVar22 = piRam2013d3b8;
        param_3 = (int *)unaff_r7[9];
        bVar29 = piRam2013d3b8 != (int *)0x0;
        piRam2013d3b8 = piVar33;
        if (bVar29) {
          unaff_r7[9] = param_3;
          FUN_0c688864(piVar22,(int)piVar21 << 2);
          param_3 = (int *)unaff_r7[9];
        }
        piRam2013d3bc = unaff_r5;
        *piRam2013d3b8 = 0;
        if (unaff_r5 != (int *)0x1) {
          iVar12 = 4;
          do {
            pcVar24 = (char *)((int)piRam2013d3b8 + iVar12);
            pcVar24[0] = '\0';
            piVar21 = piRam2013d3c0;
            pcVar24[1] = '\0';
            pcVar24[2] = '\0';
            pcVar24[3] = '\0';
            iVar12 = iVar12 + 4;
          } while ((int)unaff_r5 * 4 - iVar12 != 0);
          piVar22 = piRam2013d3bc;
          if (piRam2013d3c0 == (int *)0x0) goto LAB_0c8d4ad8;
          pcVar24 = (char *)((int)unaff_r5 + -1);
          piVar22 = (int *)piRam2013d3c0[1];
          if (((uint)pcVar24 & (uint)unaff_r5) == 0) goto LAB_0c8d8ae4;
          if (unaff_r5 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
          }
          piRam2013d3b8[(int)piVar22] = 0x2013d3c0;
LAB_0c8d78d4:
          do {
            piVar25 = piVar22;
            piVar33 = piVar21;
            piVar21 = (int *)*piVar33;
            while( true ) {
              piVar22 = piRam2013d3bc;
              if (piVar21 == (int *)0x0) goto LAB_0c8d4ad8;
              piVar22 = (int *)piVar21[1];
              if (unaff_r5 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
              }
              if (piVar22 == piVar25) goto LAB_0c8d78d4;
              if (piRam2013d3b8[(int)piVar22] == 0) break;
              *piVar33 = *piVar21;
              *piVar21 = *(int *)piRam2013d3b8[(int)piVar22];
              *(int **)piRam2013d3b8[(int)piVar22] = piVar21;
              piVar21 = (int *)*piVar33;
            }
            piRam2013d3b8[(int)piVar22] = (int)piVar33;
          } while( true );
        }
        piVar22 = piRam2013d3bc;
        if (piRam2013d3c0 != (int *)0x0) {
          pcVar24 = (char *)0x0;
          piVar22 = (int *)piRam2013d3c0[1];
LAB_0c8d8ae4:
          piVar21 = piRam2013d3c0;
          piRam2013d3b8[(uint)piVar22 & (uint)pcVar24] = 0x2013d3c0;
          uVar6 = (uint)piVar22 & (uint)pcVar24;
          piVar22 = (int *)*piVar21;
          while (piVar33 = piVar22, piVar22 = piRam2013d3bc, piVar33 != (int *)0x0) {
            uVar19 = piVar33[1] & (uint)pcVar24;
            if (uVar19 != uVar6) {
              if (piRam2013d3b8[uVar19] == 0) {
                piRam2013d3b8[uVar19] = (int)piVar21;
              }
              else {
                *piVar21 = *piVar33;
                *piVar33 = *(int *)piRam2013d3b8[uVar19];
                *(int **)piRam2013d3b8[uVar19] = piVar33;
                piVar33 = piVar21;
                uVar19 = uVar6;
              }
            }
            uVar6 = uVar19;
            piVar21 = piVar33;
            piVar22 = (int *)*piVar33;
          }
        }
      }
LAB_0c8d4ad8:
      pcVar24 = (char *)((int)piVar22 + -1);
      piVar21 = *(int **)(unaff_r7[0xb] + 4);
      uVar6 = (uint)pcVar24 & (uint)piVar22;
      piVar27 = piRam2013d3b8;
LAB_0c8d4ae6:
      if (uVar6 == 0) goto LAB_0c8d71b2;
      if (piVar22 <= piVar21) {
        piVar21 = (int *)((int)piVar21 - (int)piVar22 * ((uint)piVar21 / (uint)piVar22));
      }
      puVar23 = (undefined4 *)piVar27[(int)piVar21];
      if (puVar23 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
      puVar10 = (undefined4 *)unaff_r7[0xb];
      *puVar10 = *puVar23;
      *puVar23 = puVar10;
LAB_0c8d4b0c:
      uRam2013d3c4 = uRam2013d3c4 + 1;
      puVar10 = (undefined4 *)(unaff_r7[10] + 0x14);
      unaff_r7[10] = puVar10;
      if (param_3 != (int *)0x0) goto LAB_0c8d4b22;
LAB_0c8d6bf6:
      puVar23 = (undefined4 *)*unaff_r7;
      if (puVar10 == unaff_r7 + 0x2a8) goto LAB_0c8d4f84;
      goto LAB_0c8d4dea;
    }
    pcVar24 = (char *)((int)piRam2013d3bc + -1);
    uVar6 = (uint)piRam2013d3bc & (uint)pcVar24;
    unaff_r7[7] = pcVar24;
    if (uVar6 == 0) {
      unaff_r7[9] = (int *)((uint)pcVar24 & (uint)piVar21);
      piVar25 = (int *)((uint)pcVar24 & (uint)piVar21);
    }
    else if (piVar21 < piVar22) {
      unaff_r7[9] = piVar21;
      piVar25 = piVar21;
    }
    else {
      piVar25 = (int *)((int)piVar21 - (int)piVar22 * ((uint)piVar21 / (uint)piVar22));
      unaff_r7[9] = piVar25;
    }
    piVar27 = piRam2013d3b8;
    if (((undefined4 *)piRam2013d3b8[(int)piVar25] == (undefined4 *)0x0) ||
       (unaff_r5 = *(int **)piRam2013d3b8[(int)piVar25], unaff_r5 == (int *)0x0)) {
LAB_0c8d4972:
      fVar30 = (float)(uRam2013d3c4 + 1);
      fVar32 = (float)piVar22 * fRam2013d3c8;
      if (fVar30 != fVar32 && fVar30 < fVar32 == (NAN(fVar30) || NAN(fVar32))) {
        unaff_r4 = (int *)((int)piVar22 * 2);
        if (piVar22 < (int *)0x3) goto LAB_0c8d76e2;
        fVar32 = (float)FPRoundInt(fVar30 / fRam2013d3c8,0x20,1,0);
        piVar21 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if ((unaff_r7[7] & (uint)piVar22) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar21) {
          unaff_r4 = piVar21;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c8d49cc;
        unaff_r4 = (int *)0x2;
        goto LAB_0c8d7146;
      }
      goto LAB_0c8d4ae6;
    }
    unaff_r7[4] = pcVar24;
    unaff_r7[5] = param_3;
    unaff_r7[1] = piVar27;
    unaff_r7[8] = uVar6;
LAB_0c8d4908:
    piVar25 = (int *)unaff_r5[1];
    if (piVar21 != piVar25) {
      if (unaff_r7[8] == 0) {
        while ((unaff_r7[9] == ((uint)piVar25 & unaff_r7[7]) &&
               (unaff_r5 = (int *)*unaff_r5, unaff_r5 != (int *)0x0))) {
          piVar25 = (int *)unaff_r5[1];
          if (piVar25 == piVar21) goto LAB_0c8d4932;
        }
      }
      else {
        while( true ) {
          if (piVar22 <= piVar25) {
            piVar25 = (int *)((int)piVar25 - (int)piVar22 * ((uint)piVar25 / (uint)piVar22));
          }
          if (((int *)unaff_r7[9] != piVar25) ||
             (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) break;
          piVar25 = (int *)unaff_r5[1];
          if (piVar21 == piVar25) goto LAB_0c8d4932;
        }
      }
LAB_0c8d4968:
      piVar27 = (int *)unaff_r7[1];
      uVar6 = unaff_r7[8];
      pcVar24 = (char *)unaff_r7[4];
      param_3 = (int *)unaff_r7[5];
      goto LAB_0c8d4972;
    }
LAB_0c8d4932:
    bVar1 = *(byte *)(unaff_r5 + 2);
    if ((bVar1 & 1) != 0) {
      uVar6 = unaff_r5[3];
      if ((int)((uint)*pbVar15 << 0x1f) < 0) goto LAB_0c8d6b90;
      if (uVar6 != *pbVar15 >> 1) goto LAB_0c8d4962;
      iVar12 = unaff_r5[4];
      pcVar24 = (char *)((int)piVar33 + 9);
LAB_0c8d4958:
      iVar12 = FUN_0c130b48(iVar12,pcVar24);
      if (iVar12 != 0) goto LAB_0c8d4962;
      goto LAB_0c8d6be8;
    }
    uVar6 = (uint)(bVar1 >> 1);
    if ((int)((uint)*pbVar15 << 0x1f) < 0) goto LAB_0c8d6b90;
    if (uVar6 != *pbVar15 >> 1) goto LAB_0c8d4962;
    pcVar24 = (char *)((int)piVar33 + 9);
LAB_0c8d6bc6:
    if (uVar6 != 0) {
      pcVar24 = pcVar24 + -1;
      piVar25 = unaff_r5 + 2;
      do {
        piVar25 = (int *)((int)piVar25 + 1);
        pcVar24 = pcVar24 + 1;
        if (*(char *)piVar25 != *pcVar24) goto LAB_0c8d4962;
      } while ((char *)((int)unaff_r5 + (uVar6 - (int)piVar25) + 8) != (char *)0x0);
    }
LAB_0c8d6be8:
    param_3 = (int *)unaff_r7[5];
    puVar10 = (undefined4 *)(unaff_r7[10] + 0x14);
    unaff_r7[10] = puVar10;
    if (param_3 == (int *)0x0) goto LAB_0c8d6bf6;
LAB_0c8d4b22:
    piVar33 = param_3;
    if (puVar10 != unaff_r7 + 0x2a8) goto LAB_0c8d4846;
    puVar23 = (undefined4 *)*unaff_r7;
    bVar1 = *(byte *)(param_3 + 2);
    piVar22 = (int *)*param_3;
    while (piVar21 = piVar22, -1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_0c688864(param_3,0x1c);
      if (piVar21 == (int *)0x0) goto LAB_0c8d4f84;
LAB_0c8d4b4e:
      piVar22 = (int *)*piVar21;
      param_3 = piVar21;
      bVar1 = *(byte *)(piVar21 + 2);
    }
    FUN_0c688864(param_3[4],param_3[2] & 0xfffffffe);
    FUN_0c688864(param_3,0x1c);
    if (piVar21 != (int *)0x0) goto LAB_0c8d4b4e;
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
  FUN_0c688864(puVar23,0x20);
  if (piRam2013d410 != (int *)0x0) {
    piVar21 = (int *)0x2013d3b0;
    piVar22 = piRam2013d410;
LAB_0c8d4fdc:
    do {
      piVar25 = piVar21;
      piVar33 = piVar21;
      if (piRam2013d3b0 != (int *)0x0) {
        iVar12 = piRam2013d3b0[4];
        piVar25 = piRam2013d3b0;
        while (piVar22[2] < iVar12) {
          piVar27 = (int *)*piVar25;
          piVar33 = piVar25;
          if (piVar27 == (int *)0x0) goto LAB_0c8d500e;
LAB_0c8d4ffa:
          piVar25 = piVar27;
          iVar12 = piVar27[4];
        }
        if (iVar12 < piVar22[2]) {
          piVar27 = (int *)piVar25[1];
          piVar33 = piVar25 + 1;
          if (piVar27 != (int *)0x0) goto LAB_0c8d4ffa;
        }
        else if (*piVar33 != 0) {
          piVar22 = (int *)*piVar22;
          if (piVar22 == (int *)0x0) break;
          goto LAB_0c8d4fdc;
        }
      }
LAB_0c8d500e:
      piVar27 = (int *)FUN_0c689664(0x14);
      iVar12 = piVar22[2];
      *piVar27 = 0;
      piVar27[1] = 0;
      piVar27[4] = iVar12;
      piVar27[2] = (int)piVar25;
      *piVar33 = (int)piVar27;
      piVar25 = piRam2013d3b0;
      piVar18 = (int *)*piRam2013d3ac;
      if (piVar18 != (int *)0x0) {
        piVar27 = (int *)*piVar33;
        piRam2013d3ac = piVar18;
      }
      bVar29 = piVar27 == piRam2013d3b0;
      if (bVar29) {
        piVar18 = (int *)0x1;
      }
      uVar17 = SUB41(piVar18,0);
      if (!bVar29) {
        uVar17 = 0;
      }
      *(undefined1 *)(piVar27 + 3) = uVar17;
      if (!bVar29) {
        do {
          piVar33 = (int *)piVar27[2];
          if ((char)piVar33[3] != '\0') break;
          piVar7 = (int *)piVar33[2];
          piVar18 = (int *)*piVar7;
          if (piVar33 != piVar18) {
            if ((piVar18 != (int *)0x0) && ((char)piVar18[3] == '\0')) goto LAB_0c8d5058;
            if ((int *)*piVar33 == piVar27) {
              iVar12 = piVar27[1];
              *piVar33 = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar33;
                piVar7 = (int *)piVar33[2];
              }
              piVar27[2] = (int)piVar7;
              piVar25 = (int *)*piVar7;
              if (piVar33 == piVar25) {
                *piVar7 = (int)piVar27;
              }
              if (piVar33 != piVar25) {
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
            puVar23 = (undefined4 *)piVar7[2];
            piVar33[2] = (int)puVar23;
            piVar25 = (int *)*puVar23;
            if (piVar7 == piVar25) {
              *puVar23 = piVar33;
            }
            if (piVar7 != piVar25) {
              puVar23[1] = piVar33;
            }
            *piVar33 = (int)piVar7;
            piVar7[2] = (int)piVar33;
            break;
          }
          piVar18 = (int *)piVar7[1];
          if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar33 != piVar27) {
              piVar25 = (int *)piVar33[1];
              iVar12 = *piVar25;
              piVar33[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar33;
                piVar7 = (int *)piVar33[2];
              }
              piVar25[2] = (int)piVar7;
              piVar27 = (int *)*piVar7;
              if (piVar33 == piVar27) {
                *piVar7 = (int)piVar25;
              }
              if (piVar33 != piVar27) {
                piVar7[1] = (int)piVar25;
              }
              *piVar25 = (int)piVar33;
              piVar33[2] = (int)piVar25;
              piVar7 = (int *)piVar25[2];
              piVar33 = piVar25;
            }
            *(undefined1 *)(piVar33 + 3) = 1;
            iVar5 = *piVar7;
            *(undefined1 *)(piVar7 + 3) = 0;
            iVar12 = *(int *)(iVar5 + 4);
            *piVar7 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar7;
            }
            piVar25 = (int *)piVar7[2];
            *(int **)(iVar5 + 8) = piVar25;
            piVar33 = (int *)*piVar25;
            if (piVar7 == piVar33) {
              *piVar25 = iVar5;
            }
            if (piVar7 != piVar33) {
              piVar25[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar7;
            piVar7[2] = iVar5;
            break;
          }
LAB_0c8d5058:
          *(undefined1 *)(piVar33 + 3) = 1;
          *(bool *)(piVar7 + 3) = piVar25 == piVar7;
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar27 = piVar7;
        } while (piVar25 != piVar7);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar22 = (int *)*piVar22;
    } while (piVar22 != (int *)0x0);
  }
  if (piRam2013d3fc == (int *)0x0) goto LAB_0c8d5208;
  piVar21 = (int *)0x2013d3b0;
  piVar22 = piRam2013d3fc;
  do {
    piVar25 = piVar21;
    piVar33 = piVar21;
    if (piRam2013d3b0 == (int *)0x0) {
LAB_0c8d512e:
      piVar27 = (int *)FUN_0c689664(0x14);
      iVar12 = piVar22[2];
      *piVar27 = 0;
      piVar27[1] = 0;
      piVar27[4] = iVar12;
      piVar27[2] = (int)piVar25;
      *piVar33 = (int)piVar27;
      piVar25 = piRam2013d3b0;
      piVar18 = (int *)*piRam2013d3ac;
      if (piVar18 != (int *)0x0) {
        piVar27 = (int *)*piVar33;
        piRam2013d3ac = piVar18;
      }
      bVar29 = piVar27 == piRam2013d3b0;
      if (bVar29) {
        piVar18 = (int *)0x1;
      }
      uVar17 = SUB41(piVar18,0);
      if (!bVar29) {
        uVar17 = 0;
      }
      *(undefined1 *)(piVar27 + 3) = uVar17;
      if (!bVar29) {
        do {
          piVar33 = (int *)piVar27[2];
          if ((char)piVar33[3] != '\0') break;
          piVar7 = (int *)piVar33[2];
          piVar18 = (int *)*piVar7;
          if (piVar33 != piVar18) {
            if ((piVar18 != (int *)0x0) && ((char)piVar18[3] == '\0')) goto LAB_0c8d5178;
            piVar25 = (int *)*piVar33;
            if (piVar27 == piVar25) {
              iVar12 = piVar25[1];
              *piVar33 = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar33;
                piVar7 = (int *)piVar33[2];
              }
              piVar25[2] = (int)piVar7;
              piVar27 = (int *)*piVar7;
              if (piVar33 == piVar27) {
                *piVar7 = (int)piVar25;
              }
              if (piVar33 != piVar27) {
                piVar7[1] = (int)piVar25;
              }
              piVar25[1] = (int)piVar33;
              piVar33[2] = (int)piVar25;
              piVar7 = (int *)piVar25[2];
              piVar33 = piVar25;
            }
            *(undefined1 *)(piVar33 + 3) = 1;
            piVar33 = (int *)piVar7[1];
            *(undefined1 *)(piVar7 + 3) = 0;
            iVar12 = *piVar33;
            piVar7[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar7;
            }
            puVar23 = (undefined4 *)piVar7[2];
            piVar33[2] = (int)puVar23;
            piVar25 = (int *)*puVar23;
            if (piVar7 == piVar25) {
              *puVar23 = piVar33;
            }
            if (piVar7 != piVar25) {
              puVar23[1] = piVar33;
            }
            *piVar33 = (int)piVar7;
            piVar7[2] = (int)piVar33;
            break;
          }
          piVar18 = (int *)piVar7[1];
          if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if (piVar27 != (int *)*piVar33) {
              piVar25 = (int *)piVar33[1];
              iVar12 = *piVar25;
              piVar33[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar33;
                piVar7 = (int *)piVar33[2];
              }
              piVar25[2] = (int)piVar7;
              piVar27 = (int *)*piVar7;
              if (piVar33 == piVar27) {
                *piVar7 = (int)piVar25;
              }
              if (piVar33 != piVar27) {
                piVar7[1] = (int)piVar25;
              }
              *piVar25 = (int)piVar33;
              piVar33[2] = (int)piVar25;
              piVar7 = (int *)piVar25[2];
              piVar33 = piVar25;
            }
            *(undefined1 *)(piVar33 + 3) = 1;
            iVar5 = *piVar7;
            *(undefined1 *)(piVar7 + 3) = 0;
            iVar12 = *(int *)(iVar5 + 4);
            *piVar7 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar7;
            }
            piVar25 = (int *)piVar7[2];
            *(int **)(iVar5 + 8) = piVar25;
            piVar33 = (int *)*piVar25;
            if (piVar7 == piVar33) {
              *piVar25 = iVar5;
            }
            if (piVar7 != piVar33) {
              piVar25[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar7;
            piVar7[2] = iVar5;
            break;
          }
LAB_0c8d5178:
          *(undefined1 *)(piVar33 + 3) = 1;
          *(bool *)(piVar7 + 3) = piVar25 == piVar7;
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar27 = piVar7;
        } while (piVar25 != piVar7);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar22 = (int *)*piVar22;
    }
    else {
      iVar12 = piRam2013d3b0[4];
      piVar25 = piRam2013d3b0;
      while (piVar22[2] < iVar12) {
        piVar27 = (int *)*piVar25;
        piVar33 = piVar25;
        if (piVar27 == (int *)0x0) goto LAB_0c8d512e;
LAB_0c8d511a:
        piVar25 = piVar27;
        iVar12 = piVar27[4];
      }
      if (iVar12 < piVar22[2]) {
        piVar27 = (int *)piVar25[1];
        piVar33 = piVar25 + 1;
        if (piVar27 != (int *)0x0) goto LAB_0c8d511a;
        goto LAB_0c8d512e;
      }
      if (*piVar33 == 0) goto LAB_0c8d512e;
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
  piVar25 = (int *)*piVar25;
  if (piVar25 == (int *)0x0) {
FUN_0c8d7278:
    uVar6 = unaff_r7[8];
    goto LAB_0c8d727a;
  }
  goto LAB_0c8d3924;
LAB_0c8d727a:
  fVar30 = (float)unaff_r5 * (float)_FUN_0c8d74bc[4];
  fVar31 = (float)(_FUN_0c8d74bc[3] + 1);
  fVar32 = (float)_FUN_0c8d74bc[4];
  if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30))) goto LAB_0c8d72a4;
  uVar6 = (uint)unaff_r5 & (uint)pcVar24;
  goto LAB_0c8d705c;
LAB_0c8d72a4:
  unaff_r6 = (int *)((int)unaff_r5 * 2);
  if ((int *)0x2 < unaff_r5) {
    fVar32 = (float)FPRoundInt(fVar31 / fVar32,0x20,1,0);
    param_4 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
    if (uVar6 != 0) {
      unaff_r6 = (int *)((int)unaff_r6 + 1);
    }
    goto code_r0x0c8d72c4;
  }
  fVar32 = (float)FPRoundInt(fVar31 / fVar32,0x20,1,0);
  piVar22 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
  if (piVar22 < (int *)((int)unaff_r6 + 1)) {
    piVar22 = (int *)((int)unaff_r6 + 1);
  }
  piVar21 = (int *)((int)piVar22 + -1);
  uVar6 = (uint)piVar21 & (uint)piVar22;
joined_r0x0c8d77fc:
  if (uVar6 != 0) goto LAB_0c8d7800;
LAB_0c8d6f88:
  cVar28 = (int)(piVar22 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar22) goto LAB_0c8d8c1a;
  piVar21 = (int *)FUN_0c689664((int)piVar22 << 2);
  bVar29 = piRam2013d408 != (int *)0x0;
  piVar33 = piRam2013d408;
  piRam2013d408 = piVar21;
  if (bVar29) {
LAB_0c8d6fa0:
    FUN_0c688864(piVar33,(int)piRam2013d40c << 2);
  }
  piRam2013d40c = piVar22;
  *piRam2013d408 = 0;
  if (piVar22 == (int *)0x1) {
    piVar33 = piRam2013d40c;
    if (piRam2013d410 == (int *)0x0) goto LAB_0c8d704c;
    pcVar24 = (char *)0x0;
    piVar21 = (int *)piRam2013d410[1];
  }
  else {
LAB_0c8d6fbc:
    iVar12 = 4;
    do {
      pcVar24 = (char *)((int)piRam2013d408 + iVar12);
      pcVar24[0] = '\0';
      piVar25 = piRam2013d410;
      pcVar24[1] = '\0';
      pcVar24[2] = '\0';
      pcVar24[3] = '\0';
      iVar12 = iVar12 + 4;
    } while (iVar12 != (int)piVar22 * 4);
    piVar33 = piRam2013d40c;
    if (piRam2013d410 == (int *)0x0) goto LAB_0c8d704c;
    pcVar24 = (char *)((int)piVar22 + -1);
    piVar21 = (int *)piRam2013d410[1];
    if (((uint)pcVar24 & (uint)piVar22) != 0) {
      if (piVar22 <= piVar21) {
        piVar21 = (int *)((int)piVar21 - (int)piVar22 * ((uint)piVar21 / (uint)piVar22));
      }
      piRam2013d408[(int)piVar21] = 0x2013d410;
      piVar27 = (int *)*piVar25;
joined_r0x0c8d6ffa:
      piVar33 = piRam2013d40c;
      if (piVar27 != (int *)0x0) {
        do {
          piVar18 = piVar27;
          piVar33 = (int *)piVar18[1];
          if (piVar22 <= piVar33) {
            piVar33 = (int *)((int)piVar33 - (int)piVar22 * ((uint)piVar33 / (uint)piVar22));
          }
          if (piVar33 != piVar21) {
            if (piRam2013d408[(int)piVar33] != 0) goto code_r0x0c8d700c;
            piRam2013d408[(int)piVar33] = (int)piVar25;
          }
          piVar27 = (int *)*piVar18;
          piVar25 = piVar18;
          piVar21 = piVar33;
          piVar33 = piRam2013d40c;
          if ((int *)*piVar18 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8d704c;
    }
  }
  piVar22 = piRam2013d410;
  piRam2013d408[(uint)piVar21 & (uint)pcVar24] = 0x2013d410;
  uVar6 = (uint)piVar21 & (uint)pcVar24;
  piVar21 = (int *)*piVar22;
  while (piVar25 = piVar21, piVar33 = piRam2013d40c, piVar25 != (int *)0x0) {
    uVar19 = piVar25[1] & (uint)pcVar24;
    if (uVar19 != uVar6) {
      if (piRam2013d408[uVar19] == 0) {
        piRam2013d408[uVar19] = (int)piVar22;
      }
      else {
        *piVar22 = *piVar25;
        *piVar25 = *(int *)piRam2013d408[uVar19];
        *(int **)piRam2013d408[uVar19] = piVar25;
        piVar25 = piVar22;
        uVar19 = uVar6;
      }
    }
    uVar6 = uVar19;
    piVar22 = piVar25;
    piVar21 = (int *)*piVar25;
  }
  goto LAB_0c8d704c;
LAB_0c8d7800:
  piVar22 = (int *)FUN_0c14b6ec(piVar22);
  piVar21 = (int *)0x2013d408;
  unaff_r5 = piRam2013d40c;
  goto LAB_0c8d72d8;
code_r0x0c8d700c:
  *piVar25 = *piVar18;
  *piVar18 = *(int *)piRam2013d408[(int)piVar33];
  *(int **)piRam2013d408[(int)piVar33] = piVar18;
  piVar27 = (int *)*piVar25;
  goto joined_r0x0c8d6ffa;
LAB_0c8d6b90:
  if (uVar6 == piVar33[3]) {
    pcVar24 = (char *)piVar33[4];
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


