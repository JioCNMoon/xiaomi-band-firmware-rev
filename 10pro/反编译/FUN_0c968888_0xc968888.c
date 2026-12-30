// FUN_0c968888 @ 0xc968888  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968888(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  code cVar1;
  byte bVar2;
  code *pcVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  code *pcVar7;
  code *pcVar8;
  byte *pbVar9;
  char *pcVar11;
  code *extraout_r1;
  code *pcVar12;
  int *piVar13;
  int iVar14;
  code *pcVar15;
  byte *pbVar16;
  undefined4 *puVar17;
  uint uVar18;
  int unaff_r4;
  code *pcVar19;
  int iVar20;
  code *pcVar21;
  uint uVar22;
  code *pcVar23;
  uint uVar24;
  int *piVar25;
  code *unaff_r5;
  byte *pbVar26;
  int *piVar27;
  int *piVar28;
  int iVar29;
  code *unaff_r6;
  int unaff_r7;
  code *unaff_r8;
  code *unaff_r9;
  code *unaff_r10;
  code *unaff_r11;
  code *in_r12;
  code *in_lr;
  char in_OV;
  bool bVar30;
  char cVar31;
  char cVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auStack_28 [24];
  code *pcStack_10;
  code *pcStack_c;
  byte *pbVar10;
  
  *(code **)(param_1 + 0x60) = unaff_r5;
  *(int *)(unaff_r4 + 0x60) = param_2;
  do {
    *(int *)(unaff_r7 + 0x68) = param_2;
  } while (in_OV == '\0');
  pcVar3 = (code *)0x13;
  *(char *)(param_2 + 0x17) = (char)unaff_r5;
  *(int *)(unaff_r6 + 0x5c) = param_2;
  pcVar19 = FUN_0c968c98;
  *(code **)(unaff_r6 + 0x60) = FUN_0c968c98;
  *(code **)(unaff_r7 + 100) = unaff_r5;
  pcVar12 = (code *)0x325;
LAB_0c9688ac:
  if (unaff_r8 <= pcVar12) {
    unaff_r10 = (code *)((uint)pcVar12 / (uint)unaff_r8);
    pcVar12 = pcVar12 + -((int)unaff_r8 * (int)unaff_r10);
  }
  pcVar15 = in_r12;
  if (in_lr != pcVar12) goto LAB_0c969b2a;
LAB_0c9688c0:
  param_4 = (int *)*param_4;
  pcVar15 = in_r12;
  if (param_4 != (int *)0x0) goto LAB_0c9688c8;
LAB_0c969b2a:
  uVar22 = *(uint *)(unaff_r7 + 0x18);
LAB_0c969b2c:
  fVar33 = *(float *)(pcVar19 + 0x10);
  fVar35 = (float)(*(int *)(pcVar19 + 0xc) + 1);
  fVar34 = (float)unaff_r8 * fVar33;
  in_r12 = pcVar12;
  if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
    unaff_r10 = *(code **)pcVar19;
    uVar22 = (uint)unaff_r8 & (uint)pcVar15;
    in_r12 = pcVar15;
    goto LAB_0c9699c4;
  }
LAB_0c969b54:
  pcVar12 = (code *)((int)unaff_r8 * 2);
  if (unaff_r8 < (code *)0x3) {
    fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
    pcVar3 = (code *)((uint)(0.0 < fVar33) * (int)fVar33);
    if (pcVar3 < pcVar12 + 1) {
      pcVar3 = pcVar12 + 1;
    }
    uVar22 = (uint)(pcVar3 + -1) & (uint)pcVar3;
    goto joined_r0x0c969d2e;
  }
  fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
  pcVar15 = (code *)((uint)(0.0 < fVar33) * (int)fVar33);
  if (uVar22 != 0) {
    pcVar12 = pcVar12 + 1;
  }
  pcVar3 = pcVar12;
  if (pcVar12 < pcVar15) {
    pcVar3 = pcVar15;
  }
  if (pcVar3 != (code *)0x1) {
    if (((uint)(pcVar3 + -1) & (uint)pcVar3) != 0) goto LAB_0c969d32;
    goto LAB_0c969b8a;
  }
  pcVar3 = (code *)0x2;
LAB_0c969b94:
  fVar33 = (float)FPRoundInt((float)*(uint *)(pcVar19 + 0xc) / *(float *)(pcVar19 + 0x10),0x20,1,0);
  pcVar12 = (code *)((uint)(0.0 < fVar33) * (int)fVar33);
  unaff_r10 = pcVar3;
  if ((unaff_r8 < (code *)0x3) || (((uint)(unaff_r8 + -1) & (uint)unaff_r8) != 0)) {
    pcVar12 = (code *)FUN_0c14b6ec(pcVar12);
    if (pcVar3 < pcVar12) {
LAB_0c969e64:
      unaff_r10 = pcVar12;
      if (unaff_r8 <= pcVar12) goto LAB_0c9699b0;
    }
    else {
LAB_0c969bd0:
      if (pcVar3 == (code *)0x0) {
        iVar20 = *(int *)pcVar19;
        *(int *)pcVar19 = 0;
        if (iVar20 == 0) {
          *(int *)(pcVar19 + 4) = 0;
          unaff_r10 = (code *)0x0;
        }
        else {
          FUN_0c688864(iVar20,*(int *)(pcVar19 + 4) << 2);
          unaff_r10 = *(code **)pcVar19;
          *(int *)(pcVar19 + 4) = 0;
        }
        unaff_r8 = (code *)0x0;
        in_r12 = (code *)0xffffffff;
        pcVar3 = *(code **)(unaff_r11 + 4);
        goto LAB_0c969c00;
      }
    }
LAB_0c969e6a:
    cVar32 = SBORROW4((int)unaff_r10,0x40000000);
    cVar31 = (int)(unaff_r10 + -0x40000000) < 0;
    if ((code *)0x3fffffff < unaff_r10) goto LAB_0c96a406;
  }
  else {
    if ((code *)0x1 < pcVar12) {
      pcVar12 = (code *)(1 << (0x20U - LZCOUNT(pcVar12 + -1) & 0xff));
      if (pcVar3 < pcVar12) goto LAB_0c969e64;
      goto LAB_0c969e6a;
    }
    if (pcVar12 <= pcVar3) goto LAB_0c969bd0;
    unaff_r10 = (code *)0x1;
  }
  puVar17 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
  iVar20 = *(int *)pcVar19;
  *(undefined4 **)pcVar19 = puVar17;
  if (iVar20 == 0) {
    *(code **)(pcVar19 + 4) = unaff_r10;
  }
  else {
    FUN_0c688864(iVar20,*(int *)(pcVar19 + 4) << 2);
    puVar17 = *(undefined4 **)pcVar19;
    *(code **)(pcVar19 + 4) = unaff_r10;
  }
  pcVar12 = (code *)0x0;
  *puVar17 = 0;
  if (unaff_r10 == (code *)0x1) {
    in_r12 = *(code **)(pcVar19 + 8);
    if (in_r12 == (code *)0x0) goto LAB_0c9699b0;
    pcVar3 = *(code **)(in_r12 + 4);
  }
  else {
    iVar20 = 4;
    do {
      *(undefined4 *)(*(int *)pcVar19 + iVar20) = 0;
      iVar20 = iVar20 + 4;
    } while ((int)unaff_r10 * 4 != iVar20);
    in_r12 = *(code **)(pcVar19 + 8);
    if (in_r12 == (code *)0x0) goto LAB_0c9699b0;
    pcVar12 = unaff_r10 + -1;
    pcVar3 = *(code **)(in_r12 + 4);
    if (((uint)pcVar12 & (uint)unaff_r10) != 0) {
      if (pcVar3 < unaff_r10) goto LAB_0c969eca;
      pcVar3 = pcVar3 + -((int)unaff_r10 * ((uint)pcVar3 / (uint)unaff_r10));
      goto LAB_0c969eca;
    }
  }
  *(undefined4 *)(*(int *)pcVar19 + ((uint)pcVar3 & (uint)pcVar12) * 4) = 0x2013db04;
  uVar22 = (uint)pcVar3 & (uint)pcVar12;
  pcVar3 = *(code **)in_r12;
  while (pcVar15 = pcVar3, pcVar15 != (code *)0x0) {
    uVar18 = *(uint *)(pcVar15 + 4) & (uint)pcVar12;
    if (uVar18 != uVar22) {
      if (*(int *)(*(int *)pcVar19 + uVar18 * 4) == 0) {
        *(code **)(*(int *)pcVar19 + uVar18 * 4) = in_r12;
      }
      else {
        *(int *)in_r12 = *(int *)pcVar15;
        *(int *)pcVar15 = **(int **)(*(int *)pcVar19 + uVar18 * 4);
        **(undefined4 **)(*(int *)pcVar19 + uVar18 * 4) = pcVar15;
        pcVar15 = in_r12;
        uVar18 = uVar22;
      }
    }
    uVar22 = uVar18;
    in_r12 = pcVar15;
    pcVar3 = *(code **)pcVar15;
  }
LAB_0c9699b0:
  unaff_r8 = *(code **)(pcVar19 + 4);
  do {
    pcVar3 = *(code **)(unaff_r11 + 4);
    unaff_r10 = *(code **)pcVar19;
    uVar22 = (uint)unaff_r8 & (uint)(unaff_r8 + -1);
    in_r12 = unaff_r8 + -1;
LAB_0c9699c4:
    if (uVar22 == 0) {
LAB_0c969c00:
      pcVar3 = (code *)((uint)pcVar3 & (uint)in_r12);
      puVar17 = *(undefined4 **)(unaff_r10 + (int)pcVar3 * 4);
      uVar22 = 0;
      pcVar12 = in_r12;
    }
    else {
      if (unaff_r8 <= pcVar3) {
        pcVar3 = pcVar3 + -((int)unaff_r8 * ((uint)pcVar3 / (uint)unaff_r8));
      }
      puVar17 = *(undefined4 **)(unaff_r10 + (int)pcVar3 * 4);
      pcVar12 = in_r12;
    }
    if (puVar17 == (undefined4 *)0x0) {
      *(int *)unaff_r11 = *(int *)(pcVar19 + 8);
      *(code **)(pcVar19 + 8) = unaff_r11;
      *(undefined4 *)(*(int *)pcVar19 + (int)pcVar3 * 4) = 0x2013db04;
      if (*(int *)unaff_r11 != 0) {
        pcVar3 = *(code **)(*(int *)unaff_r11 + 4);
        if (uVar22 == 0) {
          pcVar3 = (code *)((uint)pcVar3 & (uint)pcVar12);
        }
        else if (unaff_r8 <= pcVar3) {
          pcVar3 = pcVar3 + -((int)unaff_r8 * ((uint)pcVar3 / (uint)unaff_r8));
        }
        pcVar12 = *(code **)pcVar19;
        *(code **)(pcVar12 + (int)pcVar3 * 4) = unaff_r11;
      }
    }
    else {
      pcVar12 = (code *)*puVar17;
      *(code **)unaff_r11 = pcVar12;
      *puVar17 = unaff_r11;
    }
    *(int *)(pcVar19 + 0xc) = *(int *)(pcVar19 + 0xc) + 1;
    pcVar15 = unaff_r9;
    while( true ) {
      unaff_r11 = unaff_r5;
      unaff_r9 = pcVar15;
      if (unaff_r11 == (code *)0x0) goto LAB_0c968900;
      unaff_r9 = pcVar15 + 0x1c;
      if (unaff_r9 == (code *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
      unaff_r6 = unaff_r11 + 8;
      *(int *)(unaff_r11 + 8) = *(int *)pcVar15;
      *(int *)(unaff_r11 + 0xc) = *(int *)(pcVar15 + 4);
      *(int *)(unaff_r11 + 0x10) = *(int *)(pcVar15 + 8);
      *(code **)(unaff_r7 + 0x1c) = unaff_r9;
      FUN_0c15daf8(unaff_r11 + 0x14,pcVar15 + 0xc);
      pcVar3 = *(code **)unaff_r6;
      unaff_r11[0x20] = pcVar15[0x18];
      unaff_r5 = *(code **)unaff_r11;
      *(code **)(unaff_r11 + 4) = pcVar3;
      unaff_r8 = *(code **)(pcVar19 + 4);
      if (unaff_r8 == (code *)0x0) break;
      in_r12 = unaff_r8 + -1;
      uVar22 = (uint)unaff_r8 & (uint)in_r12;
      if (uVar22 == 0) {
        unaff_r10 = *(code **)pcVar19;
        in_lr = (code *)((uint)pcVar3 & (uint)in_r12);
        puVar17 = *(undefined4 **)(unaff_r10 + (int)in_lr * 4);
      }
      else {
        in_lr = pcVar3;
        if (unaff_r8 <= pcVar3) {
          in_lr = pcVar3 + -((int)unaff_r8 * ((uint)pcVar3 / (uint)unaff_r8));
        }
        unaff_r10 = *(code **)pcVar19;
        puVar17 = *(undefined4 **)(unaff_r10 + (int)in_lr * 4);
      }
      if ((puVar17 == (undefined4 *)0x0) || (param_4 = (int *)*puVar17, param_4 == (int *)0x0))
      goto LAB_0c969c9e;
      if (uVar22 == 0) {
        while( true ) {
          if (pcVar3 != (code *)param_4[1]) {
            pcVar12 = (code *)((uint)in_r12 & (uint)param_4[1]);
            if (in_lr == pcVar12) {
              param_4 = (int *)*param_4;
              goto joined_r0x0c969d4e;
            }
            goto LAB_0c969d66;
          }
          pcVar12 = *(code **)unaff_r6;
          unaff_r10 = (code *)0x0;
          pcVar15 = unaff_r9;
          if ((code *)param_4[2] == pcVar12) break;
          param_4 = (int *)*param_4;
joined_r0x0c969d4e:
          if (param_4 == (int *)0x0) {
LAB_0c969d66:
            unaff_r10 = (code *)0x0;
            pcVar15 = in_r12;
            goto LAB_0c969b2c;
          }
        }
      }
      else {
        *(uint *)(unaff_r7 + 0x18) = uVar22;
LAB_0c9688c8:
        pcVar12 = (code *)param_4[1];
        if (pcVar3 != pcVar12) goto LAB_0c9688ac;
        pcVar12 = (code *)param_4[2];
        pcVar15 = unaff_r9;
        if (*(code **)unaff_r6 != pcVar12) goto LAB_0c9688c0;
      }
    }
    fVar33 = (float)FPRoundInt((float)(*(int *)(pcVar19 + 0xc) + 1) / *(float *)(pcVar19 + 0x10),
                               0x20,1,0);
    pcVar3 = (code *)((uint)(0.0 < fVar33) * (int)fVar33);
    if (pcVar3 < (code *)0x2) {
      puVar17 = (undefined4 *)FUN_0c689664(8);
      iVar20 = *(int *)pcVar19;
      *(undefined4 **)pcVar19 = puVar17;
      if (iVar20 == 0) {
        pcVar3 = (code *)0x2;
        *puVar17 = 0;
        *(int *)(pcVar19 + 4) = 2;
        goto LAB_0c969924;
      }
      pcVar3 = (code *)0x2;
      goto LAB_0c96990e;
    }
    if (pcVar3 == (code *)0x0) {
      pcVar3 = (code *)0x1;
    }
    uVar22 = (uint)(pcVar3 + -1) & (uint)pcVar3;
    in_r12 = pcVar12;
joined_r0x0c969d2e:
    if (uVar22 == 0) goto LAB_0c9698f8;
LAB_0c969d32:
    pcVar3 = (code *)FUN_0c14b6ec(pcVar3);
    unaff_r8 = *(code **)(pcVar19 + 4);
LAB_0c969b8a:
    if (unaff_r8 < pcVar3) goto LAB_0c9698f8;
    if (pcVar3 < unaff_r8) goto LAB_0c969b94;
  } while( true );
  while( true ) {
    FUN_0c688864(*(int *)(unaff_r11 + 0x1c),*(uint *)(unaff_r11 + 0x14) & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    unaff_r11 = pcVar12;
    if (pcVar12 == (code *)0x0) break;
LAB_0c9688e4:
    pcVar12 = *(code **)unaff_r11;
    if (-1 < (int)((uint)(byte)unaff_r11[0x14] << 0x1f)) {
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = pcVar12;
      if (pcVar12 == (code *)0x0) goto LAB_0c968900;
      goto LAB_0c9688e4;
    }
  }
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) goto LAB_0c968d10;
LAB_0c96890c:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x128) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x130),*(uint *)(unaff_r7 + 0x128) & 0xfffffffe);
    bVar2 = *(byte *)(unaff_r7 + 0x10c);
  }
  else {
    bVar2 = *(byte *)(unaff_r7 + 0x10c);
  }
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x114),*(uint *)(unaff_r7 + 0x10c) & 0xfffffffe);
    bVar2 = *(byte *)(unaff_r7 + 0xf0);
  }
  else {
    bVar2 = *(byte *)(unaff_r7 + 0xf0);
  }
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf8),*(uint *)(unaff_r7 + 0xf0) & 0xfffffffe);
    bVar2 = *(byte *)(unaff_r7 + 0xd4);
  }
  else {
    bVar2 = *(byte *)(unaff_r7 + 0xd4);
  }
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xdc),*(uint *)(unaff_r7 + 0xd4) & 0xfffffffe);
    bVar2 = *(byte *)(unaff_r7 + 0xb8);
  }
  else {
    bVar2 = *(byte *)(unaff_r7 + 0xb8);
  }
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc0),*(uint *)(unaff_r7 + 0xb8) & 0xfffffffe);
  }
  uVar4 = uRam2cc9d19c;
  pcVar3 = (code *)0x0;
  unaff_r11 = (code *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  pcVar12 = pcRam2013daec;
  puVar17 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar4;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar4 = *puVar17;
  uVar6 = puVar17[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar4;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar6;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (pcVar12 != (code *)0x0) {
    do {
      *(undefined4 *)(pcRam2013dae8 + (int)pcVar3 * 4) = 0;
      pcVar15 = pcRam2013daf0;
      pcVar3 = pcVar3 + 1;
    } while (pcVar12 != pcVar3);
    pcRam2013daf0 = (code *)0x0;
    uRam2013daf4 = 0;
    if (pcVar15 != (code *)0x0) {
      unaff_r9 = (code *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar20 = *(int *)(unaff_r7 + 0x1c);
      pcVar3 = pcVar15 + 8;
      FUN_0c15daf8(pcVar3,iVar20);
      pcVar12 = (code *)(uint)(byte)*pcVar3;
      bVar30 = -1 < (int)pcVar12 << 0x1f;
      if (bVar30) {
        pcVar12 = (code *)(uint)((byte)*pcVar3 >> 1);
      }
      pcVar15[0x14] = *(code *)(iVar20 + 0xc);
      if (bVar30) {
        pcVar19 = pcVar15 + 9;
      }
      else {
        pcVar12 = *(code **)(pcVar15 + 0xc);
        pcVar19 = *(code **)(pcVar15 + 0x10);
      }
      unaff_r10 = *(code **)pcVar15;
      unaff_r5 = pcVar12;
      if ((code *)0x3 < pcVar12) {
        pcVar23 = pcVar19;
        pcVar21 = pcVar12;
        do {
          pcVar7 = pcVar23 + 4;
          pcVar21 = (code *)((int)pcVar21 * 0x5bd1e995 ^
                            (*(int *)pcVar23 * 0x5bd1e995 ^
                            (uint)(*(int *)pcVar23 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pcVar23 = pcVar7;
        } while (pcVar7 != pcVar19 + ((uint)(pcVar12 + -4) & 0xfffffffc) + 4);
        unaff_r5 = (code *)((uint)pcVar12 & 3);
        pcVar19 = pcVar19 + ((uint)(pcVar12 + -4) & 0xfffffffc) + 4;
        pcVar12 = pcVar21;
      }
      if (unaff_r5 == (code *)0x2) {
LAB_0c969a64:
        pcVar12 = (code *)((uint)pcVar12 ^ (uint)(byte)pcVar19[1] << 8);
LAB_0c968a1e:
        pcVar12 = (code *)(((uint)(byte)*pcVar19 ^ (uint)pcVar12) * 0x5bd1e995);
      }
      else {
        if (unaff_r5 == (code *)0x3) {
          pcVar12 = (code *)((uint)pcVar12 ^ (uint)(byte)pcVar19[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (unaff_r5 == (code *)0x1) goto LAB_0c968a1e;
      }
      uVar22 = ((uint)pcVar12 ^ (uint)pcVar12 >> 0xd) * 0x5bd1e995;
      pcVar23 = (code *)(uVar22 ^ uVar22 >> 0xf);
      *(code **)(pcVar15 + 4) = pcVar23;
      pcVar12 = pcRam2013daec;
      if (pcRam2013daec == (code *)0x0) {
        fVar34 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar34) << 0x1f) < 0) {
          pcVar19 = (code *)0x0;
LAB_0c969cca:
          pcVar3 = pcVar19 + 1;
        }
        else {
          pcVar3 = (code *)0x1;
        }
        fVar33 = (float)FPRoundInt(fVar34 / fRam2013daf8,0x20,1,0);
        pcVar19 = (code *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (pcVar19 < pcVar3) {
          pcVar19 = pcVar3;
        }
        if (pcVar19 == (code *)0x1) {
          if ((code *)0x1 < pcVar12) {
            pcVar19 = (code *)0x2;
            in_r12 = (code *)0x1;
            goto LAB_0c969a70;
          }
          *(code **)(unaff_r7 + 0x18) = pcVar15;
          pcVar12 = (code *)FUN_0c689664(8);
          pcVar15 = *(code **)(unaff_r7 + 0x18);
          if (pcRam2013dae8 != (code *)0x0) {
            pcVar19 = (code *)0x2;
            pcVar3 = pcRam2013dae8;
            pcRam2013dae8 = pcVar12;
            goto LAB_0c968b62;
          }
          pcVar19 = (code *)0x2;
          pcRam2013dae8 = pcVar12;
          *(int *)pcVar12 = 0;
          pcRam2013daec = (code *)0x2;
LAB_0c968b82:
          iVar20 = 4;
          do {
            *(undefined4 *)(pcRam2013dae8 + iVar20) = 0;
            pcVar23 = pcRam2013daf0;
            iVar20 = iVar20 + 4;
          } while (iVar20 != (int)pcVar19 * 4);
          pcVar12 = pcRam2013daec;
          if (pcRam2013daf0 != (code *)0x0) {
            pcVar3 = pcVar19 + -1;
            pcVar21 = *(code **)(pcRam2013daf0 + 4);
            if (((uint)pcVar3 & (uint)pcVar19) != 0) {
              if (pcVar19 <= pcVar21) {
                pcVar21 = pcVar21 + -((int)pcVar19 * ((uint)pcVar21 / (uint)pcVar19));
              }
              *(undefined4 *)(pcRam2013dae8 + (int)pcVar21 * 4) = 0x2013daf0;
              pcVar3 = *(code **)pcVar23;
joined_r0x0c968bc0:
              pcVar12 = pcRam2013daec;
              if (pcVar3 != (code *)0x0) {
                do {
                  pcVar12 = *(code **)(pcVar3 + 4);
                  if (pcVar19 <= pcVar12) {
                    pcVar12 = pcVar12 + -((int)pcVar19 * ((uint)pcVar12 / (uint)pcVar19));
                  }
                  if (pcVar12 != pcVar21) {
                    if (*(int *)(pcRam2013dae8 + (int)pcVar12 * 4) != 0) goto code_r0x0c968bea;
                    *(code **)(pcRam2013dae8 + (int)pcVar12 * 4) = pcVar23;
                  }
                  pcVar7 = *(code **)pcVar3;
                  pcVar23 = pcVar3;
                  pcVar3 = pcVar7;
                  pcVar21 = pcVar12;
                  pcVar12 = pcRam2013daec;
                  if (pcVar7 == (code *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            pcVar19 = pcRam2013daf0;
            *(undefined4 *)(pcRam2013dae8 + ((uint)pcVar21 & (uint)pcVar3) * 4) = 0x2013daf0;
            uVar22 = (uint)pcVar21 & (uint)pcVar3;
            pcVar12 = *(code **)pcVar19;
            while (pcVar23 = pcVar12, pcVar12 = pcRam2013daec, pcVar23 != (code *)0x0) {
              uVar18 = *(uint *)(pcVar23 + 4) & (uint)pcVar3;
              if (uVar18 != uVar22) {
                if (*(int *)(pcRam2013dae8 + uVar18 * 4) == 0) {
                  *(code **)(pcRam2013dae8 + uVar18 * 4) = pcVar19;
                }
                else {
                  *(int *)pcVar19 = *(int *)pcVar23;
                  *(int *)pcVar23 = **(int **)(pcRam2013dae8 + uVar18 * 4);
                  **(undefined4 **)(pcRam2013dae8 + uVar18 * 4) = pcVar23;
                  pcVar23 = pcVar19;
                  uVar18 = uVar22;
                }
              }
              uVar22 = uVar18;
              pcVar19 = pcVar23;
              pcVar12 = *(code **)pcVar23;
            }
          }
        }
        else {
LAB_0c968b36:
          in_r12 = pcVar19 + -1;
          if (((uint)in_r12 & (uint)pcVar19) != 0) {
            *(code **)(unaff_r7 + 0x18) = pcVar15;
            pcVar19 = (code *)FUN_0c14b6ec(pcVar19);
            pcVar15 = *(code **)(unaff_r7 + 0x18);
            pcVar12 = pcRam2013daec;
          }
          if (pcVar12 < pcVar19) {
            cVar32 = SBORROW4((int)pcVar19,0x40000000);
            cVar31 = (int)(pcVar19 + -0x40000000) < 0;
            *(code **)(unaff_r7 + 0x18) = pcVar15;
            if (pcVar19 < (code *)0x40000000) {
              pcVar12 = (code *)FUN_0c689664((int)pcVar19 << 2);
              pcVar15 = *(code **)(unaff_r7 + 0x18);
              bVar30 = pcRam2013dae8 != (code *)0x0;
              pcVar3 = pcRam2013dae8;
              pcRam2013dae8 = pcVar12;
              if (bVar30) {
LAB_0c968b62:
                pcVar12 = pcRam2013daec;
                *(code **)(unaff_r7 + 0x18) = pcVar15;
                FUN_0c688864(pcVar3,(int)pcVar12 << 2);
                pcVar15 = *(code **)(unaff_r7 + 0x18);
              }
              pcVar3 = (code *)0x0;
              pcRam2013daec = pcVar19;
              *(int *)pcRam2013dae8 = 0;
              if (pcVar19 != (code *)0x1) goto LAB_0c968b82;
              pcVar12 = pcRam2013daec;
              if (pcRam2013daf0 != (code *)0x0) {
                pcVar21 = *(code **)(pcRam2013daf0 + 4);
                goto LAB_0c969f28;
              }
              goto LAB_0c968c2a;
            }
            goto LAB_0c96a406;
          }
LAB_0c969a70:
          if (pcVar19 < pcVar12) goto LAB_0c969a76;
        }
LAB_0c968c2a:
        pcVar21 = pcVar12 + -1;
        pcVar23 = *(code **)(pcVar15 + 4);
        uVar22 = (uint)pcVar12 & (uint)pcVar21;
        pcVar8 = pcRam2013dae8;
        goto LAB_0c968c36;
      }
      pcVar21 = pcRam2013daec + -1;
      uVar22 = (uint)pcRam2013daec & (uint)pcVar21;
      *(code **)(unaff_r7 + 0x14) = pcVar21;
      pcVar19 = pcRam2013dae8;
      if (uVar22 == 0) {
        pcVar7 = (code *)((uint)pcVar21 & (uint)pcVar23);
      }
      else {
        pcVar7 = pcVar23;
        if (pcVar12 <= pcVar23) {
          pcVar7 = pcVar23 + -((int)pcVar12 * ((uint)pcVar23 / (uint)pcVar12));
        }
      }
      pcVar8 = pcRam2013dae8;
      if ((*(undefined4 **)(pcRam2013dae8 + (int)pcVar7 * 4) != (undefined4 *)0x0) &&
         (unaff_r5 = (code *)**(undefined4 **)(pcRam2013dae8 + (int)pcVar7 * 4),
         unaff_r5 != (code *)0x0)) {
        *(code **)(unaff_r7 + 0x10) = unaff_r10;
        *(code **)(unaff_r7 + 8) = pcVar21;
        *(code **)(unaff_r7 + 0xc) = pcVar15;
        *(uint *)(unaff_r7 + 0x18) = uVar22;
        *(code **)(unaff_r7 + 4) = pcVar19;
        do {
          pcVar19 = *(code **)(unaff_r5 + 4);
          if (pcVar23 != pcVar19) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((pcVar7 != (code *)((uint)pcVar19 & *(uint *)(unaff_r7 + 0x14))) ||
                   (unaff_r5 = *(code **)unaff_r5, unaff_r5 == (code *)0x0)) goto LAB_0c968ad0;
                pcVar19 = *(code **)(unaff_r5 + 4);
              } while (pcVar23 != pcVar19);
            }
            else {
              do {
                if (pcVar12 <= pcVar19) {
                  pcVar19 = pcVar19 + -((int)pcVar12 * ((uint)pcVar19 / (uint)pcVar12));
                }
                if ((pcVar7 != pcVar19) || (unaff_r5 = *(code **)unaff_r5, unaff_r5 == (code *)0x0))
                goto LAB_0c968ad0;
                pcVar19 = *(code **)(unaff_r5 + 4);
              } while (pcVar23 != pcVar19);
            }
          }
          cVar1 = unaff_r5[8];
          if (((byte)cVar1 & 1) == 0) {
            uVar22 = (uint)((byte)cVar1 >> 1);
            if ((int)((uint)(byte)*pcVar3 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar22 != (byte)*pcVar3 >> 1) goto LAB_0c968aca;
            pcVar19 = pcVar15 + 9;
LAB_0c96989a:
            if (uVar22 != 0) {
              pcVar19 = pcVar19 + -1;
              pcVar21 = unaff_r5 + 8;
              while( true ) {
                pcVar21 = pcVar21 + 1;
                pcVar19 = pcVar19 + 1;
                if (*pcVar21 != *pcVar19) break;
                if (unaff_r5 + (uVar22 - (int)pcVar21) + 8 == (code *)0x0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            unaff_r10 = *(code **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar22 = *(uint *)(unaff_r5 + 0xc);
          if ((int)((uint)(byte)*pcVar3 << 0x1f) < 0) {
LAB_0c969864:
            if (*(uint *)(pcVar15 + 0xc) == uVar22) {
              pcVar19 = *(code **)(pcVar15 + 0x10);
              if (((byte)cVar1 & 1) == 0) goto LAB_0c96989a;
              iVar20 = *(int *)(unaff_r5 + 0x10);
              goto FUN_0c968ac0;
            }
          }
          else if (uVar22 == (byte)*pcVar3 >> 1) {
            iVar20 = *(int *)(unaff_r5 + 0x10);
            pcVar19 = pcVar15 + 9;
FUN_0c968ac0:
            iVar20 = FUN_0c130b48(iVar20,pcVar19);
            if (iVar20 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          unaff_r5 = *(code **)unaff_r5;
        } while (unaff_r5 != (code *)0x0);
LAB_0c968ad0:
        pcVar21 = *(code **)(unaff_r7 + 8);
        uVar22 = *(uint *)(unaff_r7 + 0x18);
        pcVar8 = *(code **)(unaff_r7 + 4);
        pcVar15 = *(code **)(unaff_r7 + 0xc);
        unaff_r10 = *(code **)(unaff_r7 + 0x10);
      }
      fVar34 = (float)(uRam2013daf4 + 1);
      fVar33 = (float)pcVar12 * fRam2013daf8;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
LAB_0c968c36:
        if (uVar22 == 0) goto LAB_0c969ae0;
        if (pcVar12 <= pcVar23) {
          pcVar23 = pcVar23 + -((int)pcVar12 * ((uint)pcVar23 / (uint)pcVar12));
        }
        piVar13 = *(int **)(pcVar8 + (int)pcVar23 * 4);
        if (piVar13 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *(code **)pcVar15 = pcRam2013daf0;
        pcRam2013daf0 = pcVar15;
        *(undefined4 *)(pcRam2013dae8 + (int)pcVar23 * 4) = 0x2013daf0;
        if (*(int *)pcVar15 != 0) {
          pcVar3 = *(code **)(*(int *)pcVar15 + 4);
          if (uVar22 == 0) {
            pcVar3 = (code *)((uint)pcVar3 & (uint)pcVar21);
          }
          else if (pcVar12 <= pcVar3) {
            pcVar3 = pcVar3 + -((int)pcVar12 * ((uint)pcVar3 / (uint)pcVar12));
          }
          *(code **)(pcRam2013dae8 + (int)pcVar3 * 4) = pcVar15;
        }
      }
      else {
        pcVar19 = (code *)((int)pcVar12 * 2);
        if (pcVar12 < (code *)0x3) goto LAB_0c969cca;
        fVar33 = (float)FPRoundInt(fVar34 / fRam2013daf8,0x20,1,0);
        in_r12 = (code *)((uint)(0.0 < fVar33) * (int)fVar33);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)pcVar12) != 0) {
          pcVar19 = pcVar19 + 1;
        }
        if (pcVar19 < in_r12) {
          pcVar19 = in_r12;
        }
        if (pcVar19 != (code *)0x1) goto LAB_0c968b36;
        pcVar19 = (code *)0x2;
LAB_0c969a76:
        fVar33 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        pcVar3 = (code *)((uint)(0.0 < fVar33) * (int)fVar33);
        unaff_r5 = pcVar19;
        if (((code *)0x2 < pcVar12) && (in_r12 = pcVar12 + -1, ((uint)in_r12 & (uint)pcVar12) == 0))
        {
          if ((code *)0x1 < pcVar3) {
            in_r12 = (code *)(0x20 - LZCOUNT(pcVar3 + -1));
            pcVar3 = (code *)(1 << ((uint)in_r12 & 0xff));
            if (pcVar19 < pcVar3) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          in_r12 = pcVar3;
          if (pcVar3 <= pcVar19) goto LAB_0c969aac;
          unaff_r5 = (code *)0x1;
LAB_0c969d8c:
          *(code **)(unaff_r7 + 0x18) = pcVar15;
          pcVar19 = (code *)FUN_0c689664((int)unaff_r5 * 4);
          pcVar3 = pcRam2013daec;
          pcVar12 = pcRam2013dae8;
          pcVar15 = *(code **)(unaff_r7 + 0x18);
          bVar30 = pcRam2013dae8 != (code *)0x0;
          pcRam2013dae8 = pcVar19;
          if (bVar30) {
            *(code **)(unaff_r7 + 0x18) = pcVar15;
            FUN_0c688864(pcVar12,(int)pcVar3 << 2);
            pcVar15 = *(code **)(unaff_r7 + 0x18);
          }
          pcVar3 = (code *)0x0;
          pcRam2013daec = unaff_r5;
          *(int *)pcRam2013dae8 = 0;
          if (unaff_r5 == (code *)0x1) {
            pcVar12 = pcRam2013daec;
            if (pcRam2013daf0 != (code *)0x0) {
              pcVar19 = *(code **)(pcRam2013daf0 + 4);
LAB_0c96a31e:
              pcVar23 = pcRam2013daf0;
              *(undefined4 *)(pcRam2013dae8 + ((uint)pcVar19 & (uint)pcVar3) * 4) = 0x2013daf0;
              uVar22 = (uint)pcVar19 & (uint)pcVar3;
              pcVar12 = *(code **)pcVar23;
              while (pcVar19 = pcVar12, pcVar12 = pcRam2013daec, pcVar19 != (code *)0x0) {
                uVar18 = *(uint *)(pcVar19 + 4) & (uint)pcVar3;
                if (uVar18 != uVar22) {
                  if (*(int *)(pcRam2013dae8 + uVar18 * 4) == 0) {
                    *(code **)(pcRam2013dae8 + uVar18 * 4) = pcVar23;
                  }
                  else {
                    *(int *)pcVar23 = *(int *)pcVar19;
                    *(int *)pcVar19 = **(int **)(pcRam2013dae8 + uVar18 * 4);
                    **(undefined4 **)(pcRam2013dae8 + uVar18 * 4) = pcVar19;
                    pcVar19 = pcVar23;
                    uVar18 = uVar22;
                  }
                }
                uVar22 = uVar18;
                pcVar23 = pcVar19;
                pcVar12 = *(code **)pcVar19;
              }
            }
          }
          else {
            iVar20 = 4;
            do {
              *(undefined4 *)(pcRam2013dae8 + iVar20) = 0;
              pcVar23 = pcRam2013daf0;
              iVar20 = iVar20 + 4;
            } while ((int)unaff_r5 * 4 - iVar20 != 0);
            pcVar12 = pcRam2013daec;
            if (pcRam2013daf0 != (code *)0x0) {
              pcVar3 = unaff_r5 + -1;
              pcVar19 = *(code **)(pcRam2013daf0 + 4);
              if (((uint)pcVar3 & (uint)unaff_r5) == 0) goto LAB_0c96a31e;
              if (unaff_r5 <= pcVar19) {
                pcVar19 = pcVar19 + -((int)unaff_r5 * ((uint)pcVar19 / (uint)unaff_r5));
              }
              *(undefined4 *)(pcRam2013dae8 + (int)pcVar19 * 4) = 0x2013daf0;
              pcVar3 = *(code **)pcVar23;
              pcVar12 = pcRam2013daec;
              while (pcVar21 = pcVar3, pcRam2013daec = pcVar12, pcVar21 != (code *)0x0) {
                pcVar12 = *(code **)(pcVar21 + 4);
                if (unaff_r5 <= pcVar12) {
                  pcVar12 = pcVar12 + -((int)unaff_r5 * ((uint)pcVar12 / (uint)unaff_r5));
                }
                if (pcVar12 != pcVar19) {
                  if (*(int *)(pcRam2013dae8 + (int)pcVar12 * 4) == 0) {
                    *(code **)(pcRam2013dae8 + (int)pcVar12 * 4) = pcVar23;
                  }
                  else {
                    *(int *)pcVar23 = *(int *)pcVar21;
                    *(int *)pcVar21 = **(int **)(pcRam2013dae8 + (int)pcVar12 * 4);
                    **(undefined4 **)(pcRam2013dae8 + (int)pcVar12 * 4) = pcVar21;
                    pcVar21 = pcVar23;
                    pcVar12 = pcVar19;
                  }
                }
                pcVar19 = pcVar12;
                pcVar12 = pcRam2013daec;
                pcVar23 = pcVar21;
                pcVar3 = *(code **)pcVar21;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(code **)(unaff_r7 + 0x18) = pcVar15;
        pcVar3 = (code *)FUN_0c14b6ec(pcVar3);
        pcVar15 = *(code **)(unaff_r7 + 0x18);
        if (pcVar19 < pcVar3) {
LAB_0c969d7e:
          bVar30 = pcVar12 <= pcVar3;
          unaff_r5 = pcVar3;
          pcVar12 = pcRam2013daec;
          if (bVar30) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar32 = SBORROW4((int)unaff_r5,0x40000000);
          cVar31 = (int)(unaff_r5 + -0x40000000) < 0;
          if (unaff_r5 < (code *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        pcVar3 = pcRam2013daec;
        pcVar12 = pcRam2013dae8;
        if (pcVar19 != (code *)0x0) goto LAB_0c969d84;
        bVar30 = pcRam2013dae8 != (code *)0x0;
        pcVar8 = pcRam2013dae8;
        pcRam2013dae8 = pcVar19;
        if (bVar30) {
          *(code **)(unaff_r7 + 0x18) = pcVar15;
          FUN_0c688864(pcVar12,(int)pcVar3 << 2);
          pcVar15 = *(code **)(unaff_r7 + 0x18);
          pcVar8 = pcRam2013dae8;
        }
        pcVar12 = (code *)0x0;
        pcVar21 = (code *)0xffffffff;
        pcVar23 = *(code **)(pcVar15 + 4);
        pcRam2013daec = pcVar19;
LAB_0c969ae0:
        pcVar23 = (code *)((uint)pcVar23 & (uint)pcVar21);
        piVar13 = *(int **)(pcVar8 + (int)pcVar23 * 4);
        uVar22 = 0;
        if (piVar13 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *(int *)pcVar15 = *piVar13;
        *piVar13 = (int)pcVar15;
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar20 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar20;
      if (unaff_r10 == (code *)0x0) {
        if (iVar20 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      pcVar15 = unaff_r10;
      if (iVar20 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
      goto LAB_0c9689ae;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  unaff_r10 = (code *)0x5bd1e995;
  pbVar16 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar5 = pbVar16;
  pcVar12 = unaff_r9;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar18 = *(uint *)(pbVar16 + 3);
  pbVar5 = *(byte **)(pbVar16 + 7);
  uVar22 = uVar18;
  if (uVar18 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar26 = pbVar5 + (uVar18 - 4 & 0xfffffffc) + 4;
  pbVar10 = pbVar5;
  uVar24 = uVar18;
  do {
    pbVar9 = pbVar10 + 4;
    uVar24 = uVar24 * 0x5bd1e995 ^
             (*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar10 = pbVar9;
  } while (pbVar9 != pbVar26);
  uVar22 = uVar18 & 3;
  if (uVar22 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar22 == 3) {
    uVar24 = uVar24 ^ (uint)pbVar26[2] << 0x10 ^ (uint)pbVar26[1] << 8;
  }
  else {
    unaff_r9 = pcVar12;
    if (uVar22 != 1) goto LAB_0c968ebe;
  }
  do {
    uVar24 = (*pbVar26 ^ uVar24) * 0x5bd1e995;
    unaff_r9 = pcVar12;
LAB_0c968ebe:
    pcVar3 = pcRam2013daec;
    uVar22 = (uVar24 ^ uVar24 >> 0xd) * 0x5bd1e995;
    pcVar19 = (code *)(uVar22 ^ uVar22 >> 0xf);
    if (pcRam2013daec == (code *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      pcVar15 = pcRam2013daec + -1;
      uVar22 = (uint)pcRam2013daec & (uint)pcVar15;
      *(uint *)(unaff_r7 + 0x14) = uVar22;
      if (uVar22 == 0) {
        pcVar12 = (code *)((uint)pcVar19 & (uint)pcVar15);
      }
      else {
        pcVar12 = pcVar19;
        if (pcVar3 <= pcVar19) {
          pcVar12 = pcVar19 + -((int)pcVar3 * ((uint)pcVar19 / (uint)pcVar3));
        }
      }
      piVar13 = *(int **)(pcRam2013dae8 + (int)pcVar12 * 4);
      *(int *)(unaff_r7 + 0x18) = (int)pcVar12 << 2;
      unaff_r9 = pcVar12;
      if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
        *(code **)(unaff_r7 + 8) = pcVar15;
        *(byte **)(unaff_r7 + 0xc) = pbVar16;
        *(byte **)(unaff_r7 + 0x10) = pbVar5;
        do {
          pcVar15 = (code *)piVar13[1];
          if (pcVar19 != pcVar15) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((pcVar12 != (code *)((uint)pcVar15 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c968f50;
                pcVar15 = (code *)piVar13[1];
              } while (pcVar19 != pcVar15);
            }
            else {
              do {
                if (pcVar3 <= pcVar15) {
                  pcVar15 = pcVar15 + -((int)pcVar3 * ((uint)pcVar15 / (uint)pcVar3));
                }
                if ((pcVar12 != pcVar15) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
                goto LAB_0c968f50;
                pcVar15 = (code *)piVar13[1];
              } while (pcVar19 != pcVar15);
            }
          }
          bVar2 = *(byte *)(piVar13 + 2);
          if ((int)((uint)bVar2 << 0x1f) < 0) {
            if ((piVar13[3] == uVar18) &&
               (iVar20 = FUN_0c130b48(piVar13[4],*(undefined4 *)(unaff_r7 + 0x10),uVar18),
               iVar20 == 0)) {
LAB_0c969046:
              iVar20 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar18 == bVar2 >> 1) {
            if (uVar18 == 0) goto LAB_0c969046;
            pcVar11 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar25 = piVar13 + 2;
            while( true ) {
              piVar25 = (int *)((int)piVar25 + 1);
              pcVar11 = pcVar11 + 1;
              if (*(char *)piVar25 != *pcVar11) break;
              if ((char *)((int)(piVar13 + 2) + ((uint)(bVar2 >> 1) - (int)piVar25)) == (char *)0x0)
              goto LAB_0c969046;
            }
          }
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
LAB_0c968f50:
        pbVar16 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar16;
    pcVar15 = (code *)FUN_0c689664(0x18);
    unaff_r5 = pcVar15 + 8;
    iVar20 = *(int *)(unaff_r7 + 0x14);
    if (unaff_r5 != (code *)0x0) {
      in_r12 = (code *)((uint)*(byte *)(iVar20 + -1) << 0x1f);
      if ((int)in_r12 < 0) {
        unaff_r9 = *(code **)(iVar20 + 3);
        uVar4 = *(undefined4 *)(iVar20 + 7);
        if (unaff_r9 < (code *)0xb) {
          pcVar15[8] = SUB41((int)unaff_r9 << 1,0);
          pcVar12 = pcVar15 + 9;
        }
        else {
          cVar32 = SCARRY4((int)unaff_r9,0x11);
          cVar31 = (int)(unaff_r9 + 0x11) < 0;
          *(int *)(unaff_r7 + 0xc) = iVar20;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
          if ((code *)0xffffffef < unaff_r9) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 0x10) & 0xfffffff0;
          pcVar12 = (code *)FUN_0c689664((uint)(unaff_r9 + 0x10) & 0xfffffff0);
          iVar20 = *(int *)(unaff_r7 + 0xc);
          uVar4 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar22 = *(uint *)(unaff_r7 + 0x14);
          *(code **)(pcVar15 + 0x10) = pcVar12;
          *(uint *)(pcVar15 + 8) = uVar22 | 1;
          *(code **)(pcVar15 + 0xc) = unaff_r9;
        }
        *(int *)(unaff_r7 + 0x14) = iVar20;
        func_0x0ca00680(pcVar12,uVar4,unaff_r9 + 1);
        iVar20 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar29 = *(int *)(iVar20 + 3);
        iVar14 = *(int *)(iVar20 + 7);
        *(int *)unaff_r5 = *(int *)(iVar20 + -1);
        *(int *)(pcVar15 + 0xc) = iVar29;
        *(int *)(pcVar15 + 0x10) = iVar14;
      }
      pcVar15[0x14] = *(code *)(iVar20 + 0xb);
    }
    fVar33 = fRam2013daf8;
    fVar35 = (float)(uRam2013daf4 + 1);
    fVar34 = (float)pcVar3 * fRam2013daf8;
    *(code **)(pcVar15 + 4) = pcVar19;
    *(int *)pcVar15 = 0;
    pcVar12 = unaff_r9;
    if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
      if (pcVar3 == (code *)0x0) {
        pcVar23 = (code *)0x1;
        goto LAB_0c96905e;
      }
      iVar29 = *(int *)(unaff_r7 + 0x18);
      pcVar21 = pcRam2013dae8;
LAB_0c968fb8:
      piVar13 = *(int **)(pcVar21 + iVar29);
      if (piVar13 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *(int *)pcVar15 = *piVar13;
      *piVar13 = (int)pcVar15;
    }
    else {
      pcVar23 = (code *)((int)pcVar3 * 2);
      if (pcVar3 < (code *)0x3) {
        pcVar23 = pcVar23 + 1;
      }
      else if (((uint)(pcVar3 + -1) & (uint)pcVar3) != 0) {
        pcVar23 = pcVar23 + 1;
      }
LAB_0c96905e:
      fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
      unaff_r5 = (code *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (unaff_r5 < pcVar23) {
        unaff_r5 = pcVar23;
      }
      if (unaff_r5 == (code *)0x1) {
        if ((code *)0x1 < pcRam2013daec) {
          unaff_r5 = (code *)0x2;
          in_r12 = (code *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar20;
        pcVar3 = (code *)FUN_0c689664(8);
        iVar20 = *(int *)(unaff_r7 + 0x18);
        if (pcRam2013dae8 != (code *)0x0) {
          unaff_r5 = (code *)0x2;
          pcVar23 = pcRam2013dae8;
          pcRam2013dae8 = pcVar3;
          goto LAB_0c9690ac;
        }
        unaff_r5 = (code *)0x2;
        pcRam2013dae8 = pcVar3;
        *(int *)pcVar3 = 0;
        pcRam2013daec = (code *)0x2;
LAB_0c9690cc:
        iVar29 = 4;
        do {
          *(undefined4 *)(pcRam2013dae8 + iVar29) = 0;
          pcVar23 = pcRam2013daf0;
          iVar29 = iVar29 + 4;
        } while ((int)unaff_r5 * 4 - iVar29 != 0);
        if (pcRam2013daf0 != (code *)0x0) {
          pcVar3 = unaff_r5 + -1;
          pcVar21 = *(code **)(pcRam2013daf0 + 4);
          if (((uint)pcVar3 & (uint)unaff_r5) != 0) {
            if (unaff_r5 <= pcVar21) {
              pcVar21 = pcVar21 + -((int)unaff_r5 * ((uint)pcVar21 / (uint)unaff_r5));
            }
            *(undefined4 *)(pcRam2013dae8 + (int)pcVar21 * 4) = 0x2013daf0;
            pcVar3 = *(code **)pcVar23;
joined_r0x0c96910c:
            if (pcVar3 != (code *)0x0) {
              do {
                pcVar7 = *(code **)(pcVar3 + 4);
                if (unaff_r5 <= pcVar7) {
                  pcVar7 = pcVar7 + -((int)unaff_r5 * ((uint)pcVar7 / (uint)unaff_r5));
                }
                if (pcVar7 != pcVar21) {
                  if (*(int *)(pcRam2013dae8 + (int)pcVar7 * 4) != 0) goto code_r0x0c96911e;
                  *(code **)(pcRam2013dae8 + (int)pcVar7 * 4) = pcVar23;
                }
                pcVar8 = *(code **)pcVar3;
                pcVar23 = pcVar3;
                pcVar3 = pcVar8;
                pcVar21 = pcVar7;
                if (pcVar8 == (code *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915e;
          }
LAB_0c96967a:
          pcVar23 = pcRam2013daf0;
          *(undefined4 *)(pcRam2013dae8 + ((uint)pcVar21 & (uint)pcVar3) * 4) = 0x2013daf0;
          uVar22 = (uint)pcVar21 & (uint)pcVar3;
          pcVar21 = *(code **)pcVar23;
          while (pcVar7 = pcVar21, pcVar7 != (code *)0x0) {
            uVar18 = *(uint *)(pcVar7 + 4) & (uint)pcVar3;
            if (uVar18 != uVar22) {
              if (*(int *)(pcRam2013dae8 + uVar18 * 4) == 0) {
                *(code **)(pcRam2013dae8 + uVar18 * 4) = pcVar23;
              }
              else {
                *(int *)pcVar23 = *(int *)pcVar7;
                *(int *)pcVar7 = **(int **)(pcRam2013dae8 + uVar18 * 4);
                **(undefined4 **)(pcRam2013dae8 + uVar18 * 4) = pcVar7;
                pcVar7 = pcVar23;
                uVar18 = uVar22;
              }
            }
            uVar22 = uVar18;
            pcVar23 = pcVar7;
            pcVar21 = *(code **)pcVar7;
          }
        }
      }
      else {
        in_r12 = unaff_r5 + -1;
        if (((uint)in_r12 & (uint)unaff_r5) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar20;
          unaff_r5 = (code *)FUN_0c14b6ec(unaff_r5);
          iVar20 = *(int *)(unaff_r7 + 0x18);
        }
        if (pcRam2013daec < unaff_r5) {
          cVar32 = SBORROW4((int)unaff_r5,0x40000000);
          cVar31 = (int)(unaff_r5 + -0x40000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar20;
          if ((code *)0x3fffffff < unaff_r5) goto LAB_0c96a406;
          pcVar3 = (code *)FUN_0c689664((int)unaff_r5 << 2);
          iVar20 = *(int *)(unaff_r7 + 0x18);
          bVar30 = pcRam2013dae8 != (code *)0x0;
          pcVar23 = pcRam2013dae8;
          pcRam2013dae8 = pcVar3;
          if (bVar30) {
LAB_0c9690ac:
            pcVar3 = pcRam2013daec;
            *(int *)(unaff_r7 + 0x18) = iVar20;
            FUN_0c688864(pcVar23,(int)pcVar3 << 2);
            iVar20 = *(int *)(unaff_r7 + 0x18);
          }
          pcVar3 = (code *)0x0;
          pcRam2013daec = unaff_r5;
          *(int *)pcRam2013dae8 = 0;
          if (unaff_r5 != (code *)0x1) goto LAB_0c9690cc;
          if (pcRam2013daf0 != (code *)0x0) {
            pcVar21 = *(code **)(pcRam2013daf0 + 4);
            goto LAB_0c96967a;
          }
        }
        else {
LAB_0c96933c:
          pcVar3 = pcRam2013daec;
          if (unaff_r5 < pcRam2013daec) {
            fVar33 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
            pcVar23 = (code *)((uint)(0.0 < fVar33) * (int)fVar33);
            if ((pcRam2013daec < (code *)0x3) ||
               (in_r12 = pcRam2013daec + -1, ((uint)in_r12 & (uint)pcRam2013daec) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar20;
              pcVar12 = (code *)FUN_0c14b6ec();
              iVar20 = *(int *)(unaff_r7 + 0x18);
              if (unaff_r5 < pcVar12) {
LAB_0c96946e:
                unaff_r9 = pcVar12;
                if (pcVar3 <= pcVar12) goto LAB_0c96915e;
              }
              else {
LAB_0c9697fa:
                pcVar23 = pcRam2013daec;
                pcVar3 = pcRam2013dae8;
                unaff_r9 = unaff_r5;
                if (unaff_r5 == (code *)0x0) {
                  bVar30 = pcRam2013dae8 != (code *)0x0;
                  pcVar21 = pcRam2013dae8;
                  pcRam2013dae8 = unaff_r5;
                  if (bVar30) {
                    *(int *)(unaff_r7 + 0x18) = iVar20;
                    FUN_0c688864(pcVar3,(int)pcVar23 << 2);
                    iVar20 = *(int *)(unaff_r7 + 0x18);
                    pcVar21 = pcRam2013dae8;
                  }
                  iVar29 = (int)pcVar19 << 2;
                  pcVar3 = (code *)0x0;
                  pcRam2013daec = unaff_r5;
                  *(int *)(unaff_r7 + 0x18) = iVar29;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar32 = SBORROW4((int)unaff_r9,0x40000000);
              cVar31 = (int)(unaff_r9 + -0x40000000) < 0;
              if ((code *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
            }
            else {
              if ((code *)0x1 < pcVar23) {
                in_r12 = (code *)(0x20 - LZCOUNT(pcVar23 + -1));
                pcVar12 = (code *)(1 << ((uint)in_r12 & 0xff));
                unaff_r9 = unaff_r5;
                if (unaff_r5 < pcVar12) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (pcVar23 <= unaff_r5) goto LAB_0c9697fa;
              unaff_r9 = (code *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar20;
            pcVar23 = (code *)FUN_0c689664((int)unaff_r9 * 4);
            pcVar3 = pcRam2013daec;
            pcVar12 = pcRam2013dae8;
            iVar20 = *(int *)(unaff_r7 + 0x18);
            bVar30 = pcRam2013dae8 != (code *)0x0;
            pcRam2013dae8 = pcVar23;
            if (bVar30) {
              *(int *)(unaff_r7 + 0x18) = iVar20;
              FUN_0c688864(pcVar12,(int)pcVar3 << 2);
              iVar20 = *(int *)(unaff_r7 + 0x18);
            }
            pcVar3 = (code *)0x0;
            pcRam2013daec = unaff_r9;
            *(int *)pcRam2013dae8 = 0;
            pcVar12 = unaff_r9;
            if (unaff_r9 == (code *)0x1) {
              if (pcRam2013daf0 != (code *)0x0) {
                pcVar23 = *(code **)(pcRam2013daf0 + 4);
                goto LAB_0c96a296;
              }
            }
            else {
              iVar29 = 4;
              do {
                *(undefined4 *)(pcRam2013dae8 + iVar29) = 0;
                pcVar21 = pcRam2013daf0;
                iVar29 = iVar29 + 4;
              } while ((int)unaff_r9 * 4 != iVar29);
              if (pcRam2013daf0 != (code *)0x0) {
                pcVar3 = unaff_r9 + -1;
                pcVar23 = *(code **)(pcRam2013daf0 + 4);
                if (((uint)pcVar3 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= pcVar23) {
                    pcVar23 = pcVar23 + -((int)unaff_r9 * ((uint)pcVar23 / (uint)unaff_r9));
                  }
                  *(undefined4 *)(pcRam2013dae8 + (int)pcVar23 * 4) = 0x2013daf0;
                  pcVar3 = *(code **)pcVar21;
joined_r0x0c96940e:
                  if (pcVar3 != (code *)0x0) {
                    do {
                      pcVar7 = *(code **)(pcVar3 + 4);
                      if (unaff_r9 <= pcVar7) {
                        pcVar7 = pcVar7 + -((int)unaff_r9 * ((uint)pcVar7 / (uint)unaff_r9));
                      }
                      if (pcVar7 != pcVar23) {
                        if (*(int *)(pcRam2013dae8 + (int)pcVar7 * 4) != 0) goto code_r0x0c969420;
                        *(code **)(pcRam2013dae8 + (int)pcVar7 * 4) = pcVar21;
                      }
                      pcVar8 = *(code **)pcVar3;
                      pcVar21 = pcVar3;
                      pcVar3 = pcVar8;
                      pcVar23 = pcVar7;
                      if (pcVar8 == (code *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915e;
                }
LAB_0c96a296:
                pcVar21 = pcRam2013daf0;
                *(undefined4 *)(pcRam2013dae8 + ((uint)pcVar23 & (uint)pcVar3) * 4) = 0x2013daf0;
                uVar22 = (uint)pcVar23 & (uint)pcVar3;
                pcVar23 = *(code **)pcVar21;
                while (pcVar7 = pcVar23, pcVar7 != (code *)0x0) {
                  uVar18 = *(uint *)(pcVar7 + 4) & (uint)pcVar3;
                  if (uVar18 != uVar22) {
                    if (*(int *)(pcRam2013dae8 + uVar18 * 4) == 0) {
                      *(code **)(pcRam2013dae8 + uVar18 * 4) = pcVar21;
                    }
                    else {
                      *(int *)pcVar21 = *(int *)pcVar7;
                      *(int *)pcVar7 = **(int **)(pcRam2013dae8 + uVar18 * 4);
                      **(undefined4 **)(pcRam2013dae8 + uVar18 * 4) = pcVar7;
                      pcVar7 = pcVar21;
                      uVar18 = uVar22;
                    }
                  }
                  uVar22 = uVar18;
                  pcVar21 = pcVar7;
                  pcVar23 = *(code **)pcVar7;
                }
              }
            }
          }
        }
      }
LAB_0c96915e:
      pcVar3 = pcRam2013daec;
      pcVar21 = pcRam2013dae8;
      if (((uint)(pcRam2013daec + -1) & (uint)pcRam2013daec) == 0) {
        pcVar19 = (code *)((uint)pcVar19 & (uint)(pcRam2013daec + -1));
LAB_0c9692fa:
        iVar29 = (int)pcVar19 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar29;
        goto LAB_0c968fb8;
      }
      if (pcVar19 < pcRam2013daec) goto LAB_0c9692fa;
      iVar29 = (int)pcVar19 - (int)pcRam2013daec * ((uint)pcVar19 / (uint)pcRam2013daec);
      *(int *)(unaff_r7 + 0x18) = iVar29 * 4;
      piVar13 = *(int **)(pcVar21 + iVar29 * 4);
      if (piVar13 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *(code **)pcVar15 = pcRam2013daf0;
      pcRam2013daf0 = pcVar15;
      *(undefined4 *)(pcVar21 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
      if (*(int *)pcVar15 != 0) {
        pcVar19 = *(code **)(*(int *)pcVar15 + 4);
        if (((uint)pcVar3 & (uint)(pcVar3 + -1)) == 0) {
          pcVar19 = (code *)((uint)pcVar19 & (uint)(pcVar3 + -1));
        }
        else if (pcVar3 <= pcVar19) {
          pcVar19 = pcVar19 + -((int)pcVar3 * ((uint)pcVar19 / (uint)pcVar3));
        }
        *(code **)(pcRam2013dae8 + (int)pcVar19 * 4) = pcVar15;
      }
    }
    uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
    iVar29 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar29;
    pbVar16 = (byte *)(iVar20 + 0x10);
    unaff_r9 = pcVar12;
    if (iVar29 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar5 = pbVar16;
    if ((int)((uint)*(byte *)(iVar20 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar18 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar16 = pbVar5;
    uVar22 = uVar18;
    if (3 < uVar18) goto LAB_0c968e76;
LAB_0c969006:
    uVar24 = uVar22;
    pbVar26 = pbVar5;
    uVar18 = uVar22;
    if (uVar22 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar24 = uVar24 ^ (uint)pbVar26[1] << 8;
  } while( true );
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    in_r12 = (code *)(unaff_r7 + 0x138);
    unaff_r5 = *(code **)(pcVar19 + 4);
    pcVar12 = (code *)**(undefined4 **)(unaff_r7 + 0x1c);
    unaff_r10 = (code *)(*(undefined4 **)(unaff_r7 + 0x1c) + 7);
joined_r0x0c968d1e:
    unaff_r9 = unaff_r5;
    if (unaff_r5 != (code *)0x0) {
      pcVar3 = unaff_r5 + -1;
      in_r12 = (code *)((uint)unaff_r5 & (uint)pcVar3);
      if (in_r12 == (code *)0x0) {
        pcVar15 = (code *)((uint)pcVar12 & (uint)pcVar3);
      }
      else {
        pcVar15 = pcVar12;
        if (unaff_r5 <= pcVar12) {
          pcVar15 = pcVar12 + -((int)unaff_r5 * ((uint)pcVar12 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (code *)((int)pcVar15 << 2);
      piVar13 = *(int **)(*(int *)pcVar19 + (int)pcVar15 * 4);
      if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
        if (in_r12 == (code *)0x0) {
          do {
            if (pcVar12 == (code *)piVar13[1]) {
              in_r12 = (code *)piVar13[2];
              if (pcVar12 == in_r12) goto joined_r0x0c968e44;
            }
            else {
              in_r12 = (code *)((uint)piVar13[1] & (uint)pcVar3);
              if (pcVar15 != in_r12) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
        else {
          do {
            in_r12 = (code *)piVar13[1];
            if (pcVar12 == in_r12) {
              in_r12 = (code *)piVar13[2];
              if (pcVar12 == in_r12) goto joined_r0x0c968e44;
            }
            else {
              if (unaff_r5 <= in_r12) {
                in_r12 = in_r12 + -((int)unaff_r5 * ((uint)in_r12 / (uint)unaff_r5));
              }
              if (pcVar15 != in_r12) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
      }
    }
    piVar13 = (int *)FUN_0c689664(0x24);
    piVar25 = piVar13 + 2;
    unaff_r11 = unaff_r10;
    if (piVar25 != (int *)0x0) {
      iVar20 = *(int *)(unaff_r10 + -0x18);
      piVar13[2] = *(int *)(unaff_r10 + -0x1c);
      iVar29 = *(int *)(unaff_r10 + -0x14);
      piVar13[3] = iVar20;
      piVar13[4] = iVar29;
      if ((int)((uint)(byte)unaff_r10[-0x10] << 0x1f) < 0) {
        in_r12 = *(code **)(unaff_r10 + -0xc);
        *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r10 + -8);
        if (in_r12 < (code *)0xb) {
          *(char *)(piVar13 + 5) = (char)((int)in_r12 << 1);
          iVar20 = (int)piVar13 + 0x15;
        }
        else {
          cVar32 = SCARRY4((int)in_r12,0x11);
          cVar31 = (int)(in_r12 + 0x11) < 0;
          *(int **)(unaff_r7 + 0x10) = piVar25;
          if ((code *)0xffffffef < in_r12) goto LAB_0c96a406;
          *(code **)(unaff_r7 + 0x14) = in_r12;
          *(uint *)(unaff_r7 + 0x18) = (uint)(in_r12 + 0x10) & 0xfffffff0;
          iVar20 = FUN_0c689664((uint)(in_r12 + 0x10) & 0xfffffff0);
          uVar22 = *(uint *)(unaff_r7 + 0x18);
          piVar25 = *(int **)(unaff_r7 + 0x10);
          in_r12 = *(code **)(unaff_r7 + 0x14);
          piVar25[4] = (int)in_r12;
          piVar25[5] = iVar20;
          piVar25[3] = uVar22 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar25;
        func_0x0ca00680(iVar20,*(undefined4 *)(unaff_r7 + 0x1c),in_r12 + 1);
        piVar25 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar20 = *(int *)(unaff_r10 + -0xc);
        iVar29 = *(int *)(unaff_r10 + -8);
        piVar13[5] = *(int *)(unaff_r10 + -0x10);
        piVar13[6] = iVar20;
        piVar13[7] = iVar29;
      }
      in_r12 = (code *)(uint)(byte)unaff_r10[-4];
      *(code *)(piVar25 + 6) = unaff_r10[-4];
    }
    fVar33 = *(float *)(pcVar19 + 0x10);
    fVar35 = (float)(*(int *)(pcVar19 + 0xc) + 1);
    fVar34 = (float)unaff_r5 * fVar33;
    piVar13[1] = (int)pcVar12;
    *piVar13 = 0;
    if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
      if (unaff_r5 == (code *)0x0) {
        pcVar3 = (code *)0x1;
        goto LAB_0c9691c4;
      }
      iVar20 = *(int *)pcVar19;
LAB_0c968dfa:
      puVar17 = *(undefined4 **)(unaff_r9 + iVar20);
      if (puVar17 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      in_r12 = (code *)*puVar17;
      *piVar13 = (int)in_r12;
      *puVar17 = piVar13;
    }
    else {
      pcVar3 = (code *)((int)unaff_r5 * 2);
      if (unaff_r5 < (code *)0x3) {
        pcVar3 = pcVar3 + 1;
      }
      else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        pcVar3 = pcVar3 + 1;
      }
LAB_0c9691c4:
      fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
      unaff_r9 = (code *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (unaff_r9 < pcVar3) {
        unaff_r9 = pcVar3;
      }
      if (unaff_r9 == (code *)0x1) {
        unaff_r5 = *(code **)(pcVar19 + 4);
        if ((code *)0x1 < unaff_r5) {
          unaff_r9 = (code *)0x2;
          goto LAB_0c969480;
        }
        puVar17 = (undefined4 *)FUN_0c689664(8);
        iVar20 = *(int *)pcVar19;
        *(undefined4 **)pcVar19 = puVar17;
        if (iVar20 != 0) {
          unaff_r9 = (code *)0x2;
          goto LAB_0c96920c;
        }
        *puVar17 = 0;
        unaff_r9 = (code *)0x2;
        *(int *)(pcVar19 + 4) = 2;
LAB_0c969226:
        iVar20 = 4;
        do {
          in_r12 = *(code **)pcVar19;
          *(undefined4 *)(in_r12 + iVar20) = 0;
          iVar20 = iVar20 + 4;
        } while (iVar20 != (int)unaff_r9 * 4);
        piVar25 = *(int **)(pcVar19 + 8);
        if (piVar25 != (int *)0x0) {
          in_r12 = unaff_r9 + -1;
          pcVar3 = (code *)piVar25[1];
          if (((uint)in_r12 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= pcVar3) {
              pcVar3 = pcVar3 + -((int)unaff_r9 * ((uint)pcVar3 / (uint)unaff_r9));
            }
            in_r12 = (code *)0x2013db04;
            *(undefined4 *)(*(int *)pcVar19 + (int)pcVar3 * 4) = 0x2013db04;
            piVar27 = (int *)*piVar25;
joined_r0x0c96925e:
            if (piVar27 != (int *)0x0) {
              do {
                pcVar15 = (code *)piVar27[1];
                if (unaff_r9 <= pcVar15) {
                  in_r12 = (code *)((uint)pcVar15 / (uint)unaff_r9);
                  pcVar15 = pcVar15 + -((int)unaff_r9 * (int)in_r12);
                }
                if (pcVar15 != pcVar3) {
                  in_r12 = *(code **)pcVar19;
                  if (*(int *)(in_r12 + (int)pcVar15 * 4) != 0) goto code_r0x0c96926e;
                  *(int **)(in_r12 + (int)pcVar15 * 4) = piVar25;
                }
                piVar28 = (int *)*piVar27;
                pcVar3 = pcVar15;
                piVar25 = piVar27;
                piVar27 = piVar28;
                if (piVar28 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*(int *)pcVar19 + ((uint)pcVar3 & (uint)in_r12) * 4) = 0x2013db04;
          uVar22 = (uint)pcVar3 & (uint)in_r12;
          piVar27 = (int *)*piVar25;
          while (piVar28 = piVar27, piVar28 != (int *)0x0) {
            uVar18 = piVar28[1] & (uint)in_r12;
            if (uVar18 != uVar22) {
              if (*(int *)(*(int *)pcVar19 + uVar18 * 4) == 0) {
                *(int **)(*(int *)pcVar19 + uVar18 * 4) = piVar25;
              }
              else {
                *piVar25 = *piVar28;
                *piVar28 = **(int **)(*(int *)pcVar19 + uVar18 * 4);
                **(undefined4 **)(*(int *)pcVar19 + uVar18 * 4) = piVar28;
                uVar18 = uVar22;
                piVar28 = piVar25;
              }
            }
            uVar22 = uVar18;
            piVar25 = piVar28;
            piVar27 = (int *)*piVar28;
          }
        }
LAB_0c9692a6:
        unaff_r5 = *(code **)(pcVar19 + 4);
      }
      else {
        if (((uint)(unaff_r9 + -1) & (uint)unaff_r9) != 0) {
          unaff_r9 = (code *)FUN_0c14b6ec(unaff_r9);
        }
        unaff_r5 = *(code **)(pcVar19 + 4);
        if (unaff_r5 < unaff_r9) {
          cVar32 = SBORROW4((int)unaff_r9,0x40000000);
          cVar31 = (int)(unaff_r9 + -0x40000000) < 0;
          if (unaff_r9 < (code *)0x40000000) {
            puVar17 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar20 = *(int *)pcVar19;
            *(undefined4 **)pcVar19 = puVar17;
            if (iVar20 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar20,*(int *)(pcVar19 + 4) << 2);
              puVar17 = *(undefined4 **)pcVar19;
            }
            in_r12 = (code *)0x0;
            *(code **)(pcVar19 + 4) = unaff_r9;
            *puVar17 = 0;
            if (unaff_r9 != (code *)0x1) goto LAB_0c969226;
            piVar25 = *(int **)(pcVar19 + 8);
            if (piVar25 != (int *)0x0) {
              in_r12 = (code *)0x0;
              pcVar3 = (code *)piVar25[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < unaff_r5) {
          fVar33 = (float)FPRoundInt((float)*(uint *)(pcVar19 + 0xc) / *(float *)(pcVar19 + 0x10),
                                     0x20,1,0);
          pcVar15 = (code *)((uint)(0.0 < fVar33) * (int)fVar33);
          pcVar3 = unaff_r9;
          if ((unaff_r5 < (code *)0x3) || (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0)) {
            pcVar15 = (code *)FUN_0c14b6ec();
            if (unaff_r9 < pcVar15) {
LAB_0c96959a:
              pcVar3 = pcVar15;
              if (unaff_r5 <= pcVar15) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (code *)0x0) {
                iVar20 = *(int *)pcVar19;
                *(int *)pcVar19 = 0;
                if (iVar20 == 0) {
                  *(int *)(pcVar19 + 4) = 0;
                  iVar20 = 0;
                }
                else {
                  FUN_0c688864(iVar20,*(int *)(pcVar19 + 4) << 2);
                  iVar20 = *(int *)pcVar19;
                  *(int *)(pcVar19 + 4) = 0;
                }
                unaff_r5 = (code *)0x0;
                unaff_r9 = (code *)((int)pcVar12 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar32 = SBORROW4((int)pcVar3,0x40000000);
            cVar31 = (int)(pcVar3 + -0x40000000) < 0;
            if ((code *)0x3fffffff < pcVar3) goto LAB_0c96a406;
          }
          else {
            if ((code *)0x1 < pcVar15) {
              in_r12 = (code *)(0x20 - LZCOUNT(pcVar15 + -1));
              pcVar15 = (code *)(1 << ((uint)in_r12 & 0xff));
              if (unaff_r9 < pcVar15) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (pcVar15 <= unaff_r9) goto LAB_0c96982e;
            pcVar3 = (code *)0x1;
          }
          *(code **)(unaff_r7 + 0x1c) = pcVar3;
          puVar17 = (undefined4 *)FUN_0c689664((int)pcVar3 * 4);
          iVar20 = *(int *)pcVar19;
          pcVar15 = *(code **)(unaff_r7 + 0x1c);
          *(undefined4 **)pcVar19 = puVar17;
          if (iVar20 == 0) {
            *(code **)(pcVar19 + 4) = pcVar15;
          }
          else {
            iVar29 = *(int *)(pcVar19 + 4);
            *(code **)(unaff_r7 + 0x1c) = pcVar15;
            FUN_0c688864(iVar20,iVar29 << 2);
            pcVar15 = *(code **)(unaff_r7 + 0x1c);
            puVar17 = *(undefined4 **)pcVar19;
            *(code **)(pcVar19 + 4) = pcVar15;
          }
          in_r12 = (code *)0x0;
          *puVar17 = 0;
          if (pcVar15 == (code *)0x1) {
            piVar25 = *(int **)(pcVar19 + 8);
            if (piVar25 != (int *)0x0) {
              pcVar3 = (code *)piVar25[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar20 = 4;
            do {
              *(undefined4 *)(*(int *)pcVar19 + iVar20) = 0;
              iVar20 = iVar20 + 4;
            } while ((int)pcVar3 * 4 - iVar20 != 0);
            piVar25 = *(int **)(pcVar19 + 8);
            if (piVar25 != (int *)0x0) {
              in_r12 = pcVar15 + -1;
              pcVar3 = (code *)piVar25[1];
              if (((uint)in_r12 & (uint)pcVar15) != 0) {
                if (pcVar15 <= pcVar3) {
                  pcVar3 = pcVar3 + -((int)pcVar15 * ((uint)pcVar3 / (uint)pcVar15));
                }
                in_r12 = *(code **)pcVar19;
                *(undefined4 *)(in_r12 + (int)pcVar3 * 4) = 0x2013db04;
                piVar27 = (int *)*piVar25;
joined_r0x0c96953a:
                if (piVar27 != (int *)0x0) {
                  do {
                    in_r12 = (code *)piVar27[1];
                    if (pcVar15 <= in_r12) {
                      in_r12 = in_r12 + -((int)pcVar15 * ((uint)in_r12 / (uint)pcVar15));
                    }
                    if (in_r12 != pcVar3) {
                      if (*(int *)(*(int *)pcVar19 + (int)in_r12 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*(int *)pcVar19 + (int)in_r12 * 4) = piVar25;
                    }
                    piVar28 = (int *)*piVar27;
                    piVar25 = piVar27;
                    piVar27 = piVar28;
                    pcVar3 = in_r12;
                    if (piVar28 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*(int *)pcVar19 + ((uint)pcVar3 & (uint)in_r12) * 4) = 0x2013db04;
              uVar22 = (uint)pcVar3 & (uint)in_r12;
              piVar27 = (int *)*piVar25;
              while (piVar28 = piVar27, piVar28 != (int *)0x0) {
                uVar18 = piVar28[1] & (uint)in_r12;
                if (uVar18 != uVar22) {
                  if (*(int *)(*(int *)pcVar19 + uVar18 * 4) == 0) {
                    *(int **)(*(int *)pcVar19 + uVar18 * 4) = piVar25;
                  }
                  else {
                    *piVar25 = *piVar28;
                    *piVar28 = **(undefined4 **)(*(int *)pcVar19 + uVar18 * 4);
                    **(int **)(*(int *)pcVar19 + uVar18 * 4) = (int)piVar28;
                    piVar28 = piVar25;
                    uVar18 = uVar22;
                  }
                }
                uVar22 = uVar18;
                piVar25 = piVar28;
                piVar27 = (int *)*piVar28;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar20 = *(int *)pcVar19;
      if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) == 0) {
        pcVar12 = (code *)((uint)pcVar12 & (uint)(unaff_r5 + -1));
LAB_0c96931c:
        unaff_r9 = (code *)((int)pcVar12 << 2);
        goto LAB_0c968dfa;
      }
      if (pcVar12 < unaff_r5) goto LAB_0c96931c;
      unaff_r9 = (code *)(((int)pcVar12 - (int)unaff_r5 * ((uint)pcVar12 / (uint)unaff_r5)) * 4);
      puVar17 = *(undefined4 **)(unaff_r9 + iVar20);
      if (puVar17 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar29 = *(int *)(pcVar19 + 8);
      *(int **)(pcVar19 + 8) = piVar13;
      *piVar13 = iVar29;
      *(undefined4 *)(unaff_r9 + iVar20) = 0x2013db04;
      if (*piVar13 != 0) {
        pcVar12 = *(code **)(*piVar13 + 4);
        if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
          pcVar12 = (code *)((uint)pcVar12 & (uint)(unaff_r5 + -1));
        }
        else if (unaff_r5 <= pcVar12) {
          pcVar12 = pcVar12 + -((int)unaff_r5 * ((uint)pcVar12 / (uint)unaff_r5));
        }
        in_r12 = *(code **)pcVar19;
        *(int **)(in_r12 + (int)pcVar12 * 4) = piVar13;
      }
    }
    *(int *)(pcVar19 + 0xc) = *(int *)(pcVar19 + 0xc) + 1;
    if (unaff_r10 != (code *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
  goto LAB_0c96890c;
joined_r0x0c968e44:
  if (unaff_r10 == (code *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r5 = *(code **)(pcVar19 + 4);
  pcVar12 = *(code **)unaff_r10;
  unaff_r10 = unaff_r10 + 0x1c;
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar25 = *piVar27;
  *piVar27 = **(int **)(*(int *)pcVar19 + (int)pcVar15 * 4);
  in_r12 = *(code **)pcVar19;
  **(undefined4 **)(in_r12 + (int)pcVar15 * 4) = piVar27;
  piVar27 = (int *)*piVar25;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar25 = *piVar27;
  *piVar27 = **(int **)(*(int *)pcVar19 + (int)in_r12 * 4);
  in_r12 = *(code **)(*(int *)pcVar19 + (int)in_r12 * 4);
  *(int **)in_r12 = piVar27;
  piVar27 = (int *)*piVar25;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *(int *)pcVar23 = *(int *)pcVar3;
  *(int *)pcVar3 = **(int **)(pcRam2013dae8 + (int)pcVar12 * 4);
  **(undefined4 **)(pcRam2013dae8 + (int)pcVar12 * 4) = pcVar3;
  pcVar3 = *(code **)pcVar23;
  goto joined_r0x0c968bc0;
code_r0x0c969420:
  *(int *)pcVar21 = *(int *)pcVar3;
  *(int *)pcVar3 = **(int **)(pcRam2013dae8 + (int)pcVar7 * 4);
  **(undefined4 **)(pcRam2013dae8 + (int)pcVar7 * 4) = pcVar3;
  pcVar3 = *(code **)pcVar21;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *(int *)pcVar23 = *(int *)pcVar3;
  *(int *)pcVar3 = **(int **)(pcRam2013dae8 + (int)pcVar7 * 4);
  **(undefined4 **)(pcRam2013dae8 + (int)pcVar7 * 4) = pcVar3;
  pcVar3 = *(code **)pcVar23;
  goto joined_r0x0c96910c;
LAB_0c9698f8:
  cVar32 = SBORROW4((int)pcVar3,0x40000000);
  cVar31 = (int)(pcVar3 + -0x40000000) < 0;
  if ((code *)0x3fffffff < pcVar3) goto LAB_0c96a406;
  puVar17 = (undefined4 *)FUN_0c689664((int)pcVar3 << 2);
  iVar20 = *(int *)pcVar19;
  *(undefined4 **)pcVar19 = puVar17;
  if (iVar20 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar20,*(int *)(pcVar19 + 4) << 2);
    puVar17 = *(undefined4 **)pcVar19;
  }
  *(code **)(pcVar19 + 4) = pcVar3;
  *puVar17 = 0;
  if (pcVar3 == (code *)0x1) {
    piVar13 = *(int **)(pcVar19 + 8);
    if (piVar13 == (int *)0x0) goto LAB_0c9699b0;
    pcVar15 = (code *)0x0;
    pcVar12 = (code *)piVar13[1];
  }
  else {
LAB_0c969924:
    iVar20 = 4;
    do {
      *(undefined4 *)(*(int *)pcVar19 + iVar20) = 0;
      iVar20 = iVar20 + 4;
    } while (iVar20 != (int)pcVar3 * 4);
    piVar13 = *(int **)(pcVar19 + 8);
    if (piVar13 == (int *)0x0) goto LAB_0c9699b0;
    pcVar15 = pcVar3 + -1;
    pcVar12 = (code *)piVar13[1];
    if (((uint)pcVar15 & (uint)pcVar3) != 0) {
      if (pcVar3 <= pcVar12) {
        pcVar12 = pcVar12 + -((int)pcVar3 * ((uint)pcVar12 / (uint)pcVar3));
      }
      *(undefined4 *)(*(int *)pcVar19 + (int)pcVar12 * 4) = 0x2013db04;
      piVar25 = (int *)*piVar13;
joined_r0x0c969960:
      if (piVar25 != (int *)0x0) {
        do {
          piVar27 = piVar25;
          pcVar15 = (code *)piVar27[1];
          if (pcVar3 <= pcVar15) {
            pcVar15 = pcVar15 + -((int)pcVar3 * ((uint)pcVar15 / (uint)pcVar3));
          }
          if (pcVar15 != pcVar12) {
            if (*(int *)(*(int *)pcVar19 + (int)pcVar15 * 4) != 0) goto code_r0x0c969976;
            *(int **)(*(int *)pcVar19 + (int)pcVar15 * 4) = piVar13;
          }
          piVar25 = (int *)*piVar27;
          pcVar12 = pcVar15;
          piVar13 = piVar27;
          if ((int *)*piVar27 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c9699b0;
    }
  }
  *(undefined4 *)(*(int *)pcVar19 + ((uint)pcVar12 & (uint)pcVar15) * 4) = 0x2013db04;
  uVar22 = (uint)pcVar12 & (uint)pcVar15;
  piVar25 = (int *)*piVar13;
  while (piVar27 = piVar25, piVar27 != (int *)0x0) {
    uVar18 = piVar27[1] & (uint)pcVar15;
    if (uVar18 != uVar22) {
      if (*(int *)(*(int *)pcVar19 + uVar18 * 4) == 0) {
        *(int **)(*(int *)pcVar19 + uVar18 * 4) = piVar13;
      }
      else {
        *piVar13 = *piVar27;
        *piVar27 = **(int **)(*(int *)pcVar19 + uVar18 * 4);
        **(undefined4 **)(*(int *)pcVar19 + uVar18 * 4) = piVar27;
        piVar27 = piVar13;
        uVar18 = uVar22;
      }
    }
    uVar22 = uVar18;
    piVar13 = piVar27;
    piVar25 = (int *)*piVar27;
  }
  goto LAB_0c9699b0;
LAB_0c96a488:
  FUN_0c688864(piVar25,0x24);
  piVar25 = piVar13;
  do {
    if (piVar25 == (int *)0x0) {
LAB_0c96a4b8:
      iVar20 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar20 != 0) {
        FUN_0c688864(iVar20,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar13 = (int *)*piVar25;
    if (-1 < (int)((uint)*(byte *)(piVar25 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar25[7],piVar25[5] & 0xfffffffe);
    FUN_0c688864(piVar25,0x24);
    piVar25 = piVar13;
  } while( true );
code_r0x0c969976:
  *piVar13 = *piVar27;
  *piVar27 = **(int **)(*(int *)pcVar19 + (int)pcVar15 * 4);
  **(undefined4 **)(*(int *)pcVar19 + (int)pcVar15 * 4) = piVar27;
  piVar25 = (int *)*piVar13;
  goto joined_r0x0c969960;
LAB_0c969c9e:
  fVar33 = *(float *)(pcVar19 + 0x10);
  fVar35 = (float)(*(int *)(pcVar19 + 0xc) + 1);
  fVar34 = (float)unaff_r8 * fVar33;
  if (fVar35 != fVar34 && fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34))) goto LAB_0c969b54;
  goto LAB_0c9699c4;
code_r0x0c968c7c:
  cVar1 = unaff_r10[8];
  pcVar12 = *(code **)unaff_r10;
  while( true ) {
    pcVar3 = pcVar12;
    if ((int)((uint)(byte)cVar1 << 0x1f) < 0) {
      FUN_0c688864(*(int *)(unaff_r10 + 0x10),*(uint *)(unaff_r10 + 8) & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (pcVar3 == (code *)0x0) break;
    cVar1 = pcVar3[8];
    pcVar12 = *(code **)pcVar3;
    unaff_r10 = pcVar3;
  }
LAB_0c968cbe:
  pcVar19 = (code *)(unaff_r7 + 0xac);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
    bVar2 = *(byte *)(unaff_r7 + 0x8c);
  }
  else {
    bVar2 = *(byte *)(unaff_r7 + 0x8c);
  }
  unaff_r5 = pcRam2013dae0;
  uVar4 = uRam2013dae4;
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    unaff_r5 = pcRam2013dae0;
    uVar4 = uRam2013dae4;
  }
  in_r12 = (code *)(iRam2013dadc << 0x1f);
  pcRam2013dae0 = unaff_r5;
  uRam2013dae4 = uVar4;
  if ((int)in_r12 < 0) {
    if (unaff_r5 < (code *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)unaff_r5 << 1);
      iVar20 = unaff_r7 + 0xad;
    }
    else {
      cVar32 = SCARRY4((int)unaff_r5,0x11);
      cVar31 = (int)(unaff_r5 + 0x11) < 0;
      if ((code *)0xffffffef < unaff_r5) {
LAB_0c96a406:
        piVar13 = (int *)heapcheck();
        if (cVar31 == cVar32) {
          if (cVar32 == '\0') {
            func_0x0cd64a0c();
            pcVar3 = extraout_r1;
LAB_0c969eca:
            *(undefined4 *)(*(int *)pcVar19 + (int)pcVar3 * 4) = 0x2013db04;
            pcVar12 = *(code **)in_r12;
            while (pcVar15 = pcVar12, pcVar15 != (code *)0x0) {
              pcVar23 = *(code **)(pcVar15 + 4);
              if (unaff_r10 <= pcVar23) {
                pcVar23 = pcVar23 + -((int)unaff_r10 * ((uint)pcVar23 / (uint)unaff_r10));
              }
              if (pcVar23 != pcVar3) {
                if (*(int *)(*(int *)pcVar19 + (int)pcVar23 * 4) == 0) {
                  *(code **)(*(int *)pcVar19 + (int)pcVar23 * 4) = in_r12;
                }
                else {
                  *(int *)in_r12 = *(int *)pcVar15;
                  *(int *)pcVar15 = **(int **)(*(int *)pcVar19 + (int)pcVar23 * 4);
                  **(undefined4 **)(*(int *)pcVar19 + (int)pcVar23 * 4) = pcVar15;
                  pcVar23 = pcVar3;
                  pcVar15 = in_r12;
                }
              }
              pcVar3 = pcVar23;
              in_r12 = pcVar15;
              pcVar12 = *(code **)pcVar15;
            }
            goto LAB_0c9699b0;
          }
          piVar13 = (int *)0x13;
          pcStack_c = unaff_r5;
          pcStack_10 = pcVar19;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar29 = *piVar13;
        *(int *)((int)register0x00000054 + 0x14) = piVar13[4];
        iVar20 = piVar13[3];
        piVar13[4] = 0x3f800000;
        *piVar13 = 0;
        uVar22 = piVar13[1];
        piVar25 = (int *)piVar13[2];
        piVar13[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar29;
        *(uint *)((int)register0x00000054 + 8) = uVar22;
        piVar13[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar25;
        piVar13[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar20;
        if (iVar20 != 0) {
          uVar18 = piVar25[1];
          if ((uVar22 & uVar22 - 1) == 0) {
            uVar18 = uVar18 & uVar22 - 1;
          }
          else if (uVar22 <= uVar18) {
            uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
          }
          *(undefined1 **)(iVar29 + uVar18 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar13[3] != 0) {
            uVar22 = piVar13[1];
            uVar18 = *(uint *)(piVar13[2] + 4);
            if ((uVar22 & uVar22 - 1) == 0) {
              uVar18 = uVar18 & uVar22 - 1;
            }
            else if (uVar22 <= uVar18) {
              uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
            }
            *(int **)(*piVar13 + uVar18 * 4) = piVar13 + 2;
          }
          piVar25 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar25 == (int *)0x0) goto LAB_0c96a4b8;
        piVar13 = (int *)*piVar25;
        if ((int)((uint)*(byte *)(piVar25 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar20 = FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
      *(code **)(unaff_r7 + 0xb0) = unaff_r5;
      *(int *)(unaff_r7 + 0xb4) = iVar20;
    }
    func_0x0ca00680(iVar20,uVar4,unaff_r5 + 1);
  }
  else {
    *(int *)pcVar19 = iRam2013dadc;
    *(code **)(unaff_r7 + 0xb0) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar4;
  }
  uVar4 = FUN_0c8cb898();
  FUN_0c967b00(pcVar19,_FUN_0c968e4c,uVar4);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
    return;
  }
  return;
}


