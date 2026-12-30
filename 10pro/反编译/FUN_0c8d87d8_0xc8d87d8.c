// FUN_0c8d87d8 @ 0xc8d87d8  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8d87d8(uint param_1,int *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  int *piVar14;
  int iVar15;
  undefined1 uVar16;
  int *piVar17;
  char *pcVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  uint uVar23;
  uint uVar24;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar25;
  int iVar26;
  undefined4 *unaff_r7;
  int *unaff_r8;
  ushort *puVar27;
  ushort *unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  uint in_r12;
  char cVar28;
  bool bVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c8d87d8:
  piVar22 = (int *)unaff_r7[10];
  do {
    uVar24 = in_r12 & param_2[1];
    piVar14 = param_2;
    if (uVar24 != param_1) {
      if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar24 * 4) = piVar22;
      }
      else {
        *piVar22 = *param_2;
        *param_2 = **(int **)(*unaff_r4 + uVar24 * 4);
        **(undefined4 **)(*unaff_r4 + uVar24 * 4) = param_2;
        uVar24 = param_1;
        piVar14 = piVar22;
      }
    }
    param_2 = (int *)*piVar14;
    param_1 = uVar24;
    piVar22 = piVar14;
  } while (param_2 != (int *)0x0);
LAB_0c8d581c:
  piVar22 = (int *)unaff_r4[1];
LAB_0c8d581e:
  iVar4 = *unaff_r4;
  if (((uint)((int)piVar22 + -1) & (uint)piVar22) == 0) {
    unaff_r5 = (int *)((uint)unaff_r5 & (uint)((int)piVar22 + -1));
LAB_0c8d5a48:
    iVar26 = (int)unaff_r5 << 2;
    goto LAB_0c8d4bea;
  }
  if (unaff_r5 < piVar22) goto LAB_0c8d5a48;
  iVar26 = ((int)unaff_r5 - (int)piVar22 * ((uint)unaff_r5 / (uint)piVar22)) * 4;
  piVar14 = *(int **)(iVar4 + iVar26);
  if (piVar14 != (int *)0x0) goto LAB_0c8d4bf2;
LAB_0c8d5840:
  iVar15 = unaff_r4[2];
  unaff_r4[2] = (int)unaff_r8;
  *unaff_r8 = iVar15;
  *(undefined4 *)(iVar4 + iVar26) = 0x2013d3e8;
  if (*unaff_r8 != 0) {
    piVar14 = *(int **)(*unaff_r8 + 4);
    if (((uint)piVar22 & (uint)((int)piVar22 + -1)) == 0) {
      piVar14 = (int *)((uint)piVar14 & (uint)((int)piVar22 + -1));
    }
    else if (piVar22 <= piVar14) {
      piVar14 = (int *)((int)piVar14 - (int)piVar22 * ((uint)piVar14 / (uint)piVar22));
    }
    *(int **)(*unaff_r4 + (int)piVar14 * 4) = unaff_r8;
  }
LAB_0c8d4bfc:
  puVar11 = (undefined4 *)unaff_r7[0xb];
  unaff_r4[3] = unaff_r4[3] + 1;
  puVar27 = unaff_r9;
  if (puVar11 != unaff_r7 + 0x294) goto LAB_0c8d42d4;
LAB_0c8d4348:
  unaff_r7[6] = unaff_r7 + 0x294;
  uVar5 = uRam2cc99928;
  uVar2 = uRam2cbdf0f4;
  unaff_r7[0xac] = 8;
  *(undefined2 *)((int)unaff_r7 + 0x2c1) = uVar2;
  piVar14 = (int *)0x0;
  unaff_r7[0xaf] = 0xc;
  uVar16 = uRam2cb98324;
  unaff_r7[0xb2] = 10;
  *(undefined1 *)((int)unaff_r7 + 0x2cd) = uVar16;
  *(undefined1 *)((int)unaff_r7 + 0x2b5) = 0;
  unaff_r7[0x2ab] = &UNK_0c98455d;
  *(undefined4 *)((int)unaff_r7 + 0x2b1) = uVar5;
  unaff_r7[0x2b0] = &UNK_0c988289;
  unaff_r7[0xb] = unaff_r7 + 0xb5;
  *(undefined1 *)(unaff_r7 + 0x2ac) = 2;
  unaff_r7[0x2a8] = unaff_r7[0xac];
  unaff_r7[0x2a9] = unaff_r7[0xad];
  unaff_r7[0x2aa] = unaff_r7[0xae];
  uVar5 = uRam2cbdf0f0;
  *(undefined1 *)((int)unaff_r7 + 0x2c3) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2bd) = uVar5;
  *(undefined1 *)(unaff_r7 + 0x2b1) = 2;
  unaff_r7[0x2ad] = unaff_r7[0xaf];
  unaff_r7[0x2ae] = unaff_r7[0xb0];
  unaff_r7[0x2af] = unaff_r7[0xb1];
  uVar5 = uRam2cb98320;
  *(undefined1 *)((int)unaff_r7 + 0x2ce) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2c9) = uVar5;
  unaff_r7[0x2b2] = unaff_r7[0xb2];
  unaff_r7[0x2b3] = unaff_r7[0xb3];
  unaff_r7[0x2b4] = unaff_r7[0xb4];
  puVar11 = (undefined4 *)unaff_r7[0xb];
  *puVar11 = 0xc;
  unaff_r7[0xb8] = 0xe;
  *(undefined1 *)((int)puVar11 + 7) = 0;
  unaff_r7[0x2b5] = &UNK_0c988295;
  *(undefined1 *)(unaff_r7 + 699) = 2;
  unaff_r7[0x2ba] = &UNK_0c9882a1;
  uVar2 = uRam2cbb9ca8;
  *(undefined4 *)((int)unaff_r7 + 0x2d5) = uRam2cbb9ca4;
  *(undefined2 *)((int)unaff_r7 + 0x2d9) = uVar2;
  *(undefined2 *)((int)unaff_r7 + 0x2e5) = uRam2cca6214;
  uVar16 = uRam2cca6216;
  *(undefined1 *)(unaff_r7 + 0xba) = 0;
  *(undefined1 *)((int)unaff_r7 + 0x2e7) = uVar16;
  uVar5 = puVar11[1];
  uVar9 = puVar11[2];
  unaff_r7[0x2b7] = *puVar11;
  unaff_r7[0x2b8] = uVar5;
  unaff_r7[0x2b9] = uVar9;
  *(undefined4 *)((int)unaff_r7 + 0x2e1) = uRam2cca6210;
  *(undefined1 *)(unaff_r7 + 0x2b6) = 2;
  unaff_r7[700] = unaff_r7[0xb8];
  unaff_r7[0x2bd] = unaff_r7[0xb9];
  unaff_r7[0x2be] = unaff_r7[0xba];
  piVar22 = piRam2013d3d0;
  unaff_r7[0x2bf] = &UNK_0c9882ad;
  *(undefined1 *)(unaff_r7 + 0x2c0) = 2;
  if (piVar22 == (int *)0x0) goto LAB_0c8d4c1c;
  do {
    piRam2013d3cc[(int)piVar14] = 0;
    piVar25 = piRam2013d3d4;
    piVar14 = (int *)((int)piVar14 + 1);
  } while (piVar22 != piVar14);
  uRam2013d3d8 = 0;
  piRam2013d3d4 = (int *)0x0;
  if (piVar25 == (int *)0x0) goto LAB_0c8d4c1c;
  unaff_r7[10] = unaff_r7 + 0x2a8;
  unaff_r7[9] = piVar25;
  do {
    puVar11 = (undefined4 *)unaff_r7[9];
    iVar4 = unaff_r7[10];
    pbVar12 = (byte *)(puVar11 + 2);
    FUN_0c15daf8(pbVar12,iVar4);
    uVar5 = *puVar11;
    puVar11[5] = *(undefined4 *)(iVar4 + 0xc);
    uVar16 = *(undefined1 *)(iVar4 + 0x10);
    unaff_r7[0xb] = puVar11;
    *(undefined1 *)(puVar11 + 6) = uVar16;
    bVar1 = *pbVar12;
    unaff_r7[9] = uVar5;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      piVar22 = (int *)puVar11[3];
      pbVar6 = (byte *)puVar11[4];
    }
    else {
      piVar22 = (int *)(uint)(bVar1 >> 1);
      pbVar6 = (byte *)((int)puVar11 + 9);
    }
    unaff_r5 = piVar22;
    if ((int *)0x3 < piVar22) {
      pbVar13 = pbVar6;
      piVar14 = piVar22;
      do {
        pbVar7 = pbVar13 + 4;
        piVar14 = (int *)((int)piVar14 * 0x5bd1e995 ^
                         (*(int *)pbVar13 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar13 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar13 = pbVar7;
      } while (pbVar7 != pbVar6 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4);
      unaff_r5 = (int *)((uint)piVar22 & 3);
      pbVar6 = pbVar6 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
      piVar22 = piVar14;
    }
    if (unaff_r5 == (int *)0x2) {
LAB_0c8d7134:
      piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar6[1] << 8);
LAB_0c8d4510:
      piVar22 = (int *)(((uint)piVar22 ^ (uint)*pbVar6) * 0x5bd1e995);
    }
    else {
      if (unaff_r5 == (int *)0x3) {
        piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar6[2] << 0x10);
        goto LAB_0c8d7134;
      }
      if (unaff_r5 == (int *)0x1) goto LAB_0c8d4510;
    }
    uVar24 = ((uint)piVar22 ^ (uint)piVar22 >> 0xd) * 0x5bd1e995;
    piVar22 = (int *)unaff_r7[0xb];
    piVar14 = (int *)(uVar24 ^ uVar24 >> 0xf);
    piVar22[1] = (int)piVar14;
    piVar25 = piRam2013d3d0;
    if (piRam2013d3d0 != (int *)0x0) {
      piVar17 = (int *)((int)piRam2013d3d0 + -1);
      uVar24 = (uint)piRam2013d3d0 & (uint)piVar17;
      unaff_r7[5] = piVar17;
      piVar22 = piRam2013d3cc;
      if (uVar24 != 0) {
        if (piVar14 < piVar25) {
          unaff_r7[8] = piVar14;
          piVar22 = piVar14;
          goto LAB_0c8d4544;
        }
        iVar4 = (int)piVar14 - (int)piVar25 * ((uint)piVar14 / (uint)piVar25);
        unaff_r7[8] = iVar4;
        puVar8 = (undefined4 *)piVar22[iVar4];
        if (puVar8 != (undefined4 *)0x0) goto LAB_0c8d4552;
LAB_0c8d752c:
        fVar31 = (float)(uRam2013d3d8 + 1);
        if (-1 < (int)((uint)((float)piVar25 * fRam2013d3dc < fVar31) << 0x1f))
        goto joined_r0x0c8d45f8;
LAB_0c8d7556:
        unaff_r4 = (int *)((int)piVar25 * 2);
        if (piVar25 < (int *)0x3) {
          fVar30 = (float)FPRoundInt(fVar31 / fRam2013d3dc,0x20,1,0);
          piVar22 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
          if (piVar22 < (int *)((int)unaff_r4 + 1)) {
            piVar22 = (int *)((int)unaff_r4 + 1);
          }
          piVar17 = (int *)((int)piVar22 + -1);
          unaff_r4 = piVar22;
          if (((uint)piVar17 & (uint)piVar22) == 0) goto LAB_0c8d6c3c;
LAB_0c8d776a:
          unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
          piVar25 = piRam2013d3d0;
LAB_0c8d758c:
          if (piVar25 < unaff_r4) goto LAB_0c8d6c3c;
          if (unaff_r4 < piVar25) goto LAB_0c8d7596;
          goto LAB_0c8d6cf6;
        }
        fVar30 = (float)FPRoundInt(fVar31 / fRam2013d3dc,0x20,1,0);
        piVar22 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (uVar24 != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar22) {
          unaff_r4 = piVar22;
        }
        if (unaff_r4 != (int *)0x1) {
          piVar17 = (int *)((int)unaff_r4 + -1);
          if (((uint)piVar17 & (uint)unaff_r4) != 0) goto LAB_0c8d776a;
          goto LAB_0c8d758c;
        }
        unaff_r4 = (int *)0x2;
LAB_0c8d7596:
        fVar30 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
        piVar14 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        unaff_r5 = unaff_r4;
        if ((piVar25 < (int *)0x3) ||
           (piVar17 = (int *)((int)piVar25 + -1), ((uint)piVar17 & (uint)piVar25) != 0)) {
          piVar14 = (int *)FUN_0c14b6ec();
          if (unaff_r4 < piVar14) {
LAB_0c8d792e:
            bVar29 = piVar25 <= piVar14;
            unaff_r5 = piVar14;
            piVar25 = piRam2013d3d0;
            if (bVar29) goto LAB_0c8d6cf6;
LAB_0c8d75dc:
            cVar28 = (int)(unaff_r5 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r5) goto LAB_0c8d8c1a;
            goto LAB_0c8d75e4;
          }
LAB_0c8d7dfa:
          piVar14 = piRam2013d3cc;
          if (unaff_r4 != (int *)0x0) goto LAB_0c8d75dc;
          if (piRam2013d3cc == (int *)0x0) {
            piVar22 = (int *)0x0;
            piRam2013d3cc = unaff_r4;
          }
          else {
            piRam2013d3cc = unaff_r4;
            FUN_0c688864(piVar14,(int)piRam2013d3d0 << 2);
            piVar22 = piRam2013d3cc;
          }
          piVar17 = (int *)0xffffffff;
          piVar25 = (int *)0x0;
          piVar14 = *(int **)(unaff_r7[0xb] + 4);
          piRam2013d3d0 = unaff_r4;
          goto LAB_0c8d6d12;
        }
        if ((int *)0x1 < piVar14) {
          piVar17 = (int *)(0x20 - LZCOUNT((char *)((int)piVar14 + -1)));
          piVar14 = (int *)(1 << ((uint)piVar17 & 0xff));
          if (unaff_r4 < piVar14) goto LAB_0c8d792e;
          goto LAB_0c8d75dc;
        }
        if (piVar14 < unaff_r4 || (int)piVar14 - (int)unaff_r4 == 0) goto LAB_0c8d7dfa;
        unaff_r5 = (int *)0x1;
LAB_0c8d75e4:
        piVar14 = (int *)FUN_0c689664((int)unaff_r5 * 4);
        piVar22 = piRam2013d3cc;
        bVar29 = piRam2013d3cc != (int *)0x0;
        piRam2013d3cc = piVar14;
        if (bVar29) {
          FUN_0c688864(piVar22,(int)piRam2013d3d0 << 2);
        }
        pcVar18 = (char *)0x0;
        piRam2013d3d0 = unaff_r5;
        *piRam2013d3cc = 0;
        if (unaff_r5 == (int *)0x1) {
          piVar25 = piRam2013d3d0;
          if (piRam2013d3d4 != (int *)0x0) {
            piVar14 = (int *)piRam2013d3d4[1];
LAB_0c8d8a7c:
            piVar22 = piRam2013d3d4;
            piRam2013d3cc[(uint)piVar14 & (uint)pcVar18] = 0x2013d3d4;
            uVar24 = (uint)piVar14 & (uint)pcVar18;
            piVar14 = (int *)*piVar22;
            while (piVar17 = piVar14, piVar25 = piRam2013d3d0, piVar17 != (int *)0x0) {
              uVar23 = piVar17[1] & (uint)pcVar18;
              if (uVar24 != uVar23) {
                if (piRam2013d3cc[uVar23] == 0) {
                  piRam2013d3cc[uVar23] = (int)piVar22;
                }
                else {
                  *piVar22 = *piVar17;
                  *piVar17 = *(int *)piRam2013d3cc[uVar23];
                  *(int **)piRam2013d3cc[uVar23] = piVar17;
                  piVar17 = piVar22;
                  uVar23 = uVar24;
                }
              }
              uVar24 = uVar23;
              piVar22 = piVar17;
              piVar14 = (int *)*piVar17;
            }
          }
          goto LAB_0c8d6cf6;
        }
        iVar4 = 4;
        do {
          pcVar18 = (char *)((int)piRam2013d3cc + iVar4);
          pcVar18[0] = '\0';
          piVar22 = piRam2013d3d4;
          pcVar18[1] = '\0';
          pcVar18[2] = '\0';
          pcVar18[3] = '\0';
          iVar4 = iVar4 + 4;
        } while ((int)unaff_r5 * 4 - iVar4 != 0);
        piVar25 = piRam2013d3d0;
        if (piRam2013d3d4 == (int *)0x0) goto LAB_0c8d6cf6;
        pcVar18 = (char *)((int)unaff_r5 + -1);
        piVar14 = (int *)piRam2013d3d4[1];
        if (((uint)pcVar18 & (uint)unaff_r5) == 0) goto LAB_0c8d8a7c;
        if (unaff_r5 <= piVar14) {
          piVar14 = (int *)((int)piVar14 - (int)unaff_r5 * ((uint)piVar14 / (uint)unaff_r5));
        }
        piRam2013d3cc[(int)piVar14] = 0x2013d3d4;
LAB_0c8d764a:
        do {
          piVar20 = piVar14;
          piVar17 = piVar22;
          piVar22 = (int *)*piVar17;
          while( true ) {
            piVar25 = piRam2013d3d0;
            if (piVar22 == (int *)0x0) goto LAB_0c8d6cf6;
            piVar14 = (int *)piVar22[1];
            if (unaff_r5 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)unaff_r5 * ((uint)piVar14 / (uint)unaff_r5));
            }
            if (piVar14 == piVar20) goto LAB_0c8d764a;
            if (piRam2013d3cc[(int)piVar14] == 0) break;
            *piVar17 = *piVar22;
            *piVar22 = *(int *)piRam2013d3cc[(int)piVar14];
            *(int **)piRam2013d3cc[(int)piVar14] = piVar22;
            piVar22 = (int *)*piVar17;
          }
          piRam2013d3cc[(int)piVar14] = (int)piVar17;
        } while( true );
      }
      unaff_r7[8] = (int *)((uint)piVar17 & (uint)piVar14);
      piVar22 = (int *)((uint)piVar17 & (uint)piVar14);
LAB_0c8d4544:
      puVar8 = (undefined4 *)piRam2013d3cc[(int)piVar22];
      piVar22 = piRam2013d3cc;
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c8d752c;
LAB_0c8d4552:
      unaff_r5 = (int *)*puVar8;
      if (unaff_r5 == (int *)0x0) goto LAB_0c8d752c;
      unaff_r7[7] = uVar24;
      do {
        piVar22 = (int *)unaff_r5[1];
        if (piVar14 != piVar22) {
          if (unaff_r7[7] == 0) {
            while ((unaff_r7[8] == ((uint)piVar22 & unaff_r7[5]) &&
                   (unaff_r5 = (int *)*unaff_r5, unaff_r5 != (int *)0x0))) {
              piVar22 = (int *)unaff_r5[1];
              if (piVar14 == piVar22) goto LAB_0c8d4588;
            }
          }
          else {
            while( true ) {
              if (piVar25 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar25 * ((uint)piVar22 / (uint)piVar25));
              }
              if (((int *)unaff_r7[8] != piVar22) ||
                 (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) break;
              piVar22 = (int *)unaff_r5[1];
              if (piVar14 == piVar22) goto LAB_0c8d4588;
            }
          }
LAB_0c8d45bc:
          piVar17 = (int *)(uRam2013d3d8 + 1);
          fVar31 = (float)piVar17;
          fVar30 = (float)piVar25 * fRam2013d3dc;
          uVar24 = unaff_r7[7];
          if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30)))
          goto LAB_0c8d7556;
          piVar17 = (int *)unaff_r7[5];
          uVar24 = (uint)piVar25 & (uint)piVar17;
          piVar22 = piRam2013d3cc;
          goto joined_r0x0c8d45f8;
        }
LAB_0c8d4588:
        bVar1 = *(byte *)(unaff_r5 + 2);
        if ((bVar1 & 1) == 0) {
          uVar24 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar12 << 0x1f) < 0) goto LAB_0c8d6b74;
          if (uVar24 != *pbVar12 >> 1) goto LAB_0c8d45b6;
          iVar4 = (int)puVar11 + 9;
LAB_0c8d6b48:
          if (uVar24 != 0) {
            pcVar18 = (char *)(iVar4 + -1);
            piVar22 = unaff_r5 + 2;
            do {
              piVar22 = (int *)((int)piVar22 + 1);
              pcVar18 = pcVar18 + 1;
              if (*(char *)piVar22 != *pcVar18) goto LAB_0c8d45b6;
            } while ((char *)((int)unaff_r5 + (uVar24 - (int)piVar22) + 8) != (char *)0x0);
          }
          goto LAB_0c8d4624;
        }
        uVar24 = unaff_r5[3];
        if ((int)((uint)*pbVar12 << 0x1f) < 0) {
LAB_0c8d6b74:
          if (uVar24 == puVar11[3]) {
            iVar4 = puVar11[4];
            if ((bVar1 & 1) == 0) goto LAB_0c8d6b48;
            iVar26 = unaff_r5[4];
            goto LAB_0c8d45ae;
          }
        }
        else if (uVar24 == *pbVar12 >> 1) {
          iVar26 = unaff_r5[4];
          iVar4 = (int)puVar11 + 9;
LAB_0c8d45ae:
          iVar4 = FUN_0c130b48(iVar26,iVar4);
          if (iVar4 == 0) goto LAB_0c8d4624;
        }
LAB_0c8d45b6:
        unaff_r5 = (int *)*unaff_r5;
        if (unaff_r5 == (int *)0x0) goto LAB_0c8d45bc;
      } while( true );
    }
    fVar30 = (float)FPRoundInt((float)(uRam2013d3d8 + 1) / fRam2013d3dc,0x20,1,0);
    unaff_r4 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
    if (unaff_r4 < (int *)0x2) {
      piVar14 = (int *)FUN_0c689664(8);
      if (piRam2013d3cc != (int *)0x0) {
        unaff_r4 = (int *)0x2;
        piVar22 = piRam2013d3cc;
        piRam2013d3cc = piVar14;
LAB_0c8d6c56:
        FUN_0c688864(piVar22,(int)piRam2013d3d0 << 2);
        goto LAB_0c8d6c64;
      }
      unaff_r4 = (int *)0x2;
      piRam2013d3cc = piVar14;
      *piVar14 = 0;
      piRam2013d3d0 = (int *)0x2;
LAB_0c8d6c72:
      iVar4 = 4;
      do {
        pcVar18 = (char *)((int)piRam2013d3cc + iVar4);
        pcVar18[0] = '\0';
        piVar14 = piRam2013d3d4;
        pcVar18[1] = '\0';
        pcVar18[2] = '\0';
        pcVar18[3] = '\0';
        iVar4 = iVar4 + 4;
      } while ((int)unaff_r4 * 4 - iVar4 != 0);
      piVar25 = piRam2013d3d0;
      if (piRam2013d3d4 != (int *)0x0) {
        pcVar18 = (char *)((int)unaff_r4 + -1);
        piVar22 = (int *)piRam2013d3d4[1];
        if (((uint)pcVar18 & (uint)unaff_r4) == 0) {
LAB_0c8d7aa6:
          piVar14 = piRam2013d3d4;
          piRam2013d3cc[(uint)piVar22 & (uint)pcVar18] = 0x2013d3d4;
          uVar24 = (uint)piVar22 & (uint)pcVar18;
          piVar22 = (int *)*piVar14;
          while (piVar17 = piVar22, piVar25 = piRam2013d3d0, piVar17 != (int *)0x0) {
            uVar23 = piVar17[1] & (uint)pcVar18;
            if (uVar23 != uVar24) {
              if (piRam2013d3cc[uVar23] == 0) {
                piRam2013d3cc[uVar23] = (int)piVar14;
              }
              else {
                *piVar14 = *piVar17;
                *piVar17 = *(int *)piRam2013d3cc[uVar23];
                *(int **)piRam2013d3cc[uVar23] = piVar17;
                piVar17 = piVar14;
                uVar23 = uVar24;
              }
            }
            uVar24 = uVar23;
            piVar14 = piVar17;
            piVar22 = (int *)*piVar17;
          }
        }
        else {
          if (unaff_r4 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)unaff_r4 * ((uint)piVar22 / (uint)unaff_r4));
          }
          piRam2013d3cc[(int)piVar22] = 0x2013d3d4;
LAB_0c8d6cac:
          piVar20 = piVar22;
          piVar17 = piVar14;
          piVar14 = (int *)*piVar17;
          piVar25 = piRam2013d3d0;
          if (piVar14 != (int *)0x0) {
            while( true ) {
              piVar22 = (int *)piVar14[1];
              if (unaff_r4 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)unaff_r4 * ((uint)piVar22 / (uint)unaff_r4));
              }
              if (piVar22 == piVar20) goto LAB_0c8d6cac;
              if (piRam2013d3cc[(int)piVar22] == 0) break;
              *piVar17 = *piVar14;
              *piVar14 = *(int *)piRam2013d3cc[(int)piVar22];
              *(int **)piRam2013d3cc[(int)piVar22] = piVar14;
              piVar14 = (int *)*piVar17;
              piVar25 = piRam2013d3d0;
              if (piVar14 == (int *)0x0) goto LAB_0c8d6cf6;
            }
            piRam2013d3cc[(int)piVar22] = (int)piVar17;
            goto LAB_0c8d6cac;
          }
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
      cVar28 = (int)(unaff_r4 + -0x10000000) < 0;
      if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
      piVar14 = (int *)FUN_0c689664((int)unaff_r4 << 2);
      bVar29 = piRam2013d3cc != (int *)0x0;
      piVar22 = piRam2013d3cc;
      piRam2013d3cc = piVar14;
      if (bVar29) goto LAB_0c8d6c56;
LAB_0c8d6c64:
      pcVar18 = (char *)0x0;
      piRam2013d3d0 = unaff_r4;
      *piRam2013d3cc = 0;
      if (unaff_r4 != (int *)0x1) goto LAB_0c8d6c72;
      piVar25 = piRam2013d3d0;
      if (piRam2013d3d4 != (int *)0x0) {
        piVar22 = (int *)piRam2013d3d4[1];
        goto LAB_0c8d7aa6;
      }
    }
LAB_0c8d6cf6:
    piVar17 = (int *)((int)piVar25 + -1);
    uVar24 = (uint)piVar25 & (uint)piVar17;
    piVar14 = *(int **)(unaff_r7[0xb] + 4);
    piVar22 = piRam2013d3cc;
joined_r0x0c8d45f8:
    if (uVar24 == 0) {
      piVar14 = (int *)((uint)piVar14 & (uint)piVar17);
LAB_0c8d6d12:
      uVar24 = 0;
      puVar11 = (undefined4 *)piVar22[(int)piVar14];
      if (puVar11 != (undefined4 *)0x0) goto LAB_0c8d4612;
LAB_0c8d6d1c:
      piVar22 = (int *)unaff_r7[0xb];
      *piVar22 = (int)piRam2013d3d4;
      piRam2013d3d4 = piVar22;
      piRam2013d3cc[(int)piVar14] = 0x2013d3d4;
      if (*piVar22 != 0) {
        piVar22 = *(int **)(*piVar22 + 4);
        if (uVar24 == 0) {
          piVar22 = (int *)((uint)piVar22 & (uint)piVar17);
        }
        else if (piVar25 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar25 * ((uint)piVar22 / (uint)piVar25));
        }
        piRam2013d3cc[(int)piVar22] = unaff_r7[0xb];
      }
    }
    else {
      if (piVar25 <= piVar14) {
        piVar14 = (int *)((int)piVar14 - (int)piVar25 * ((uint)piVar14 / (uint)piVar25));
      }
      puVar11 = (undefined4 *)piVar22[(int)piVar14];
      if (puVar11 == (undefined4 *)0x0) goto LAB_0c8d6d1c;
LAB_0c8d4612:
      puVar8 = (undefined4 *)unaff_r7[0xb];
      *puVar8 = *puVar11;
      *puVar11 = puVar8;
    }
    uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4624:
    puVar11 = (undefined4 *)(unaff_r7[10] + 0x14);
    unaff_r7[10] = puVar11;
    if (unaff_r7[9] == 0) {
      if (puVar11 == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
      goto LAB_0c8d4c22;
    }
    if (puVar11 == unaff_r7 + 0x2c1) {
      piVar22 = (int *)unaff_r7[9];
      piVar14 = (int *)*piVar22;
      if ((int)((uint)*(byte *)(piVar22 + 2) << 0x1f) < 0) goto LAB_0c8d469c;
      do {
        FUN_0c688864(piVar22,0x1c);
        piVar22 = piVar14;
        while( true ) {
          if (piVar22 == (int *)0x0) goto LAB_0c8d46b6;
          piVar14 = (int *)*piVar22;
          if (-1 < (int)((uint)*(byte *)(piVar22 + 2) << 0x1f)) break;
LAB_0c8d469c:
          FUN_0c688864(piVar22[4],piVar22[2] & 0xfffffffe);
          FUN_0c688864(piVar22,0x1c);
          piVar22 = piVar14;
        }
      } while( true );
    }
  } while( true );
LAB_0c8d42d4:
  unaff_r9 = puVar27 + 4;
  piVar22 = (int *)unaff_r4[1];
  unaff_r5 = (int *)(uint)*puVar27;
  unaff_r7[0xb] = unaff_r9;
  if (piVar22 == (int *)0x0) {
    iVar26 = 0;
  }
  else {
    pcVar18 = (char *)((int)piVar22 + -1);
    if (((uint)piVar22 & (uint)pcVar18) == 0) {
      piVar14 = (int *)((uint)unaff_r5 & (uint)pcVar18);
    }
    else {
      piVar14 = unaff_r5;
      if (piVar22 <= unaff_r5) {
        piVar14 = (int *)((int)unaff_r5 - (int)piVar22 * ((uint)unaff_r5 / (uint)piVar22));
      }
    }
    iVar26 = (int)piVar14 << 2;
    puVar11 = *(undefined4 **)(*unaff_r4 + (int)piVar14 * 4);
    if ((puVar11 != (undefined4 *)0x0) && (piVar25 = (int *)*puVar11, piVar25 != (int *)0x0)) {
      if (((uint)piVar22 & (uint)pcVar18) != 0) {
        do {
          piVar17 = (int *)piVar25[1];
          if (unaff_r5 == piVar17) {
            if ((int *)(uint)*(ushort *)(piVar25 + 2) == unaff_r5) goto LAB_0c8d433a;
          }
          else {
            if (piVar22 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar22 * ((uint)piVar17 / (uint)piVar22));
            }
            if (piVar14 != piVar17) goto LAB_0c8d4b9c;
          }
          piVar25 = (int *)*piVar25;
          if (piVar25 == (int *)0x0) goto LAB_0c8d4b9c;
        } while( true );
      }
      do {
        if (unaff_r5 == (int *)piVar25[1]) {
          if ((int *)(uint)*(ushort *)(piVar25 + 2) == unaff_r5) goto LAB_0c8d433a;
          piVar25 = (int *)*piVar25;
        }
        else {
          if (piVar14 != (int *)((uint)pcVar18 & (uint)piVar25[1])) break;
          piVar25 = (int *)*piVar25;
        }
        if (piVar25 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c8d4b9c:
  unaff_r7[10] = piVar22;
  unaff_r8 = (int *)FUN_0c689664(0x10);
  piVar22 = (int *)unaff_r7[10];
  if (unaff_r8 + 2 != (int *)0x0) {
    iVar4 = *(int *)(puVar27 + 2);
    unaff_r8[2] = *(int *)puVar27;
    unaff_r8[3] = iVar4;
  }
  fVar30 = (float)unaff_r4[4];
  piVar17 = (int *)(unaff_r4[3] + 1);
  fVar32 = (float)piVar17;
  fVar31 = (float)piVar22 * fVar30;
  *unaff_r8 = unaff_r10;
  unaff_r8[1] = (int)unaff_r5;
  if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
    if (piVar22 == (int *)0x0) {
      piVar14 = (int *)0x1;
      goto LAB_0c8d5746;
    }
    iVar4 = *unaff_r4;
LAB_0c8d4bea:
    piVar14 = *(int **)(iVar4 + iVar26);
    if (piVar14 == (int *)0x0) goto LAB_0c8d5840;
LAB_0c8d4bf2:
    *unaff_r8 = *piVar14;
    *piVar14 = (int)unaff_r8;
    goto LAB_0c8d4bfc;
  }
  piVar14 = (int *)((int)piVar22 * 2);
  if (piVar22 < (int *)0x3) {
    piVar14 = (int *)((int)piVar14 + 1);
  }
  else {
    piVar17 = (int *)((int)piVar22 + -1);
    if (((uint)piVar22 & (uint)piVar17) != 0) {
      piVar14 = (int *)((int)piVar14 + 1);
    }
  }
LAB_0c8d5746:
  fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
  piVar25 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
  if (piVar25 < piVar14) {
    piVar25 = piVar14;
  }
  if (piVar25 == (int *)0x1) {
    piVar22 = (int *)unaff_r4[1];
    if (piVar22 < (int *)0x2) {
      puVar11 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *unaff_r4;
      *unaff_r4 = (int)puVar11;
      if (iVar4 != 0) {
        piVar25 = (int *)0x2;
LAB_0c8d578a:
        FUN_0c688864(iVar4,unaff_r4[1] << 2);
        puVar11 = (undefined4 *)*unaff_r4;
        goto LAB_0c8d5794;
      }
      piVar25 = (int *)0x2;
      *puVar11 = 0;
      unaff_r4[1] = 2;
LAB_0c8d57a0:
      iVar4 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar4) = unaff_r10;
        iVar4 = iVar4 + 4;
      } while (iVar4 != (int)piVar25 * 4);
      piVar22 = (int *)unaff_r4[2];
      if (piVar22 != (int *)0x0) {
        pcVar18 = (char *)((int)piVar25 + -1);
        piVar14 = (int *)piVar22[1];
        if (((uint)pcVar18 & (uint)piVar25) == 0) {
LAB_0c8d63be:
          *(undefined4 *)(*unaff_r4 + ((uint)pcVar18 & (uint)piVar14) * 4) = 0x2013d3e8;
          uVar24 = (uint)pcVar18 & (uint)piVar14;
          piVar14 = (int *)*piVar22;
          while (piVar25 = piVar14, piVar25 != (int *)0x0) {
            uVar23 = piVar25[1] & (uint)pcVar18;
            if (uVar24 != uVar23) {
              if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar23 * 4) = piVar22;
              }
              else {
                *piVar22 = *piVar25;
                *piVar25 = **(int **)(*unaff_r4 + uVar23 * 4);
                **(undefined4 **)(*unaff_r4 + uVar23 * 4) = piVar25;
                piVar25 = piVar22;
                uVar23 = uVar24;
              }
            }
            uVar24 = uVar23;
            piVar22 = piVar25;
            piVar14 = (int *)*piVar25;
          }
        }
        else {
          if (piVar25 <= piVar14) {
            piVar14 = (int *)((int)piVar14 - (int)piVar25 * ((uint)piVar14 / (uint)piVar25));
          }
          *(undefined4 *)(*unaff_r4 + (int)piVar14 * 4) = 0x2013d3e8;
          piVar17 = (int *)*piVar22;
          while (piVar17 != (int *)0x0) {
            piVar20 = (int *)piVar17[1];
            if (piVar25 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)piVar25 * ((uint)piVar20 / (uint)piVar25));
            }
            if (piVar20 == piVar14) {
LAB_0c8d5814:
              piVar22 = piVar17;
              piVar17 = (int *)*piVar17;
              piVar14 = piVar20;
            }
            else {
              if (*(int *)(*unaff_r4 + (int)piVar20 * 4) == 0) {
                *(int **)(*unaff_r4 + (int)piVar20 * 4) = piVar22;
                goto LAB_0c8d5814;
              }
              *piVar22 = *piVar17;
              *piVar17 = **(undefined4 **)(*unaff_r4 + (int)piVar20 * 4);
              **(int **)(*unaff_r4 + (int)piVar20 * 4) = (int)piVar17;
              piVar17 = (int *)*piVar22;
            }
          }
        }
      }
      goto LAB_0c8d581c;
    }
    piVar25 = (int *)0x2;
  }
  else {
    if (((uint)((int)piVar25 + -1) & (uint)piVar25) != 0) {
      piVar25 = (int *)FUN_0c14b6ec(piVar25);
    }
    piVar22 = (int *)unaff_r4[1];
    if (piVar22 < piVar25) {
      cVar28 = (int)(piVar25 + -0x10000000) < 0;
      if ((int *)0x3fffffff < piVar25) goto LAB_0c8d8c1a;
      puVar11 = (undefined4 *)FUN_0c689664((int)piVar25 << 2);
      iVar4 = *unaff_r4;
      *unaff_r4 = (int)puVar11;
      if (iVar4 != 0) goto LAB_0c8d578a;
LAB_0c8d5794:
      unaff_r4[1] = (int)piVar25;
      *puVar11 = unaff_r10;
      if (piVar25 != (int *)0x1) goto LAB_0c8d57a0;
      piVar22 = (int *)unaff_r4[2];
      if (piVar22 != (int *)0x0) {
        pcVar18 = (char *)0x0;
        piVar14 = (int *)piVar22[1];
        goto LAB_0c8d63be;
      }
      goto LAB_0c8d581c;
    }
  }
  piVar17 = piVar25;
  if (piVar22 <= piVar17) goto LAB_0c8d581e;
  fVar30 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar14 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
  if ((piVar22 < (int *)0x3) || (((uint)((int)piVar22 + -1) & (uint)piVar22) != 0)) {
    unaff_r7[10] = piVar22;
    piVar14 = (int *)FUN_0c14b6ec();
    piVar22 = (int *)unaff_r7[10];
    if (piVar17 < piVar14) {
LAB_0c8d5de6:
      piVar17 = piVar14;
      if (piVar22 <= piVar14) goto LAB_0c8d581c;
    }
    else {
LAB_0c8d6704:
      if (piVar17 == (int *)0x0) {
        iVar4 = *unaff_r4;
        *unaff_r4 = 0;
        if (iVar4 == 0) {
          unaff_r4[1] = 0;
          iVar4 = 0;
        }
        else {
          FUN_0c688864(iVar4,unaff_r4[1] << 2);
          iVar4 = *unaff_r4;
          unaff_r4[1] = 0;
        }
        piVar22 = (int *)0x0;
        iVar26 = (int)unaff_r5 << 2;
        goto LAB_0c8d4bea;
      }
    }
LAB_0c8d5d16:
    cVar28 = (int)(piVar17 + -0x10000000) < 0;
    if ((int *)0x3fffffff < piVar17) goto LAB_0c8d8c1a;
  }
  else {
    if ((int *)0x1 < piVar14) {
      piVar14 = (int *)(1 << (0x20U - LZCOUNT((char *)((int)piVar14 + -1)) & 0xff));
      if (piVar17 < piVar14) goto LAB_0c8d5de6;
      goto LAB_0c8d5d16;
    }
    if (piVar14 < piVar17 || (int)piVar14 - (int)piVar17 == 0) goto LAB_0c8d6704;
    piVar17 = (int *)0x1;
  }
  unaff_r7[10] = piVar17;
  puVar11 = (undefined4 *)FUN_0c689664((int)piVar17 * 4);
  iVar4 = *unaff_r4;
  uVar24 = unaff_r7[10];
  *unaff_r4 = (int)puVar11;
  if (iVar4 == 0) {
    unaff_r4[1] = uVar24;
  }
  else {
    iVar26 = unaff_r4[1];
    unaff_r7[10] = uVar24;
    FUN_0c688864(iVar4,iVar26 << 2);
    uVar24 = unaff_r7[10];
    puVar11 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = uVar24;
  }
  *puVar11 = 0;
  if (uVar24 == 1) {
    iVar4 = unaff_r4[2];
    unaff_r7[10] = iVar4;
    if (iVar4 == 0) goto LAB_0c8d581c;
    in_r12 = 0;
    param_1 = *(uint *)(iVar4 + 4);
    goto LAB_0c8d87c0;
  }
  iVar4 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while ((int)piVar17 * 4 - iVar4 != 0);
  iVar4 = unaff_r4[2];
  unaff_r7[10] = iVar4;
  if (iVar4 == 0) goto LAB_0c8d581c;
  in_r12 = uVar24 - 1;
  param_1 = *(uint *)(iVar4 + 4);
  if ((in_r12 & uVar24) == 0) goto LAB_0c8d87c0;
  if (uVar24 <= param_1) {
    param_1 = param_1 - uVar24 * (param_1 / uVar24);
  }
  *(undefined4 *)(*unaff_r4 + param_1 * 4) = 0x2013d3e8;
  piVar22 = (int *)unaff_r7[10];
  while (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0) {
    while( true ) {
      uVar23 = piVar22[1];
      if (uVar24 <= uVar23) {
        uVar23 = uVar23 - uVar24 * (uVar23 / uVar24);
      }
      if (uVar23 == param_1) goto LAB_0c8d8648;
      if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) break;
      piVar14 = (int *)unaff_r7[10];
      *piVar14 = *piVar22;
      *piVar22 = **(int **)(*unaff_r4 + uVar23 * 4);
      **(undefined4 **)(*unaff_r4 + uVar23 * 4) = piVar22;
      piVar22 = (int *)*piVar14;
      if (piVar22 == (int *)0x0) goto LAB_0c8d581c;
    }
    *(undefined4 *)(*unaff_r4 + uVar23 * 4) = unaff_r7[10];
LAB_0c8d8648:
    unaff_r7[10] = piVar22;
    param_1 = uVar23;
  }
  goto LAB_0c8d581c;
LAB_0c8d433a:
  puVar27 = unaff_r9;
  if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x294) goto LAB_0c8d4348;
  goto LAB_0c8d42d4;
LAB_0c8d4c1c:
  unaff_r7[10] = unaff_r7 + 0x2a8;
LAB_0c8d4c22:
  unaff_r7[0xb] = unaff_r7[10] + 1;
  pbVar12 = (byte *)unaff_r7[0xb];
  if (-1 < (int)((uint)pbVar12[-1] << 0x1f)) goto LAB_0c8d4dc4;
LAB_0c8d4c38:
  piVar22 = *(int **)(pbVar12 + 3);
  pbVar12 = *(byte **)(pbVar12 + 7);
  piVar17 = piVar22;
  if (piVar22 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
  pbVar6 = pbVar12 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
  pbVar13 = pbVar12;
  piVar14 = piVar22;
  do {
    pbVar7 = pbVar13 + 4;
    piVar14 = (int *)((int)piVar14 * 0x5bd1e995 ^
                     (*(int *)pbVar13 * 0x5bd1e995 ^ (uint)(*(int *)pbVar13 * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995);
    pbVar13 = pbVar7;
  } while (pbVar7 != pbVar6);
  piVar17 = (int *)((uint)piVar22 & 3);
  if (piVar17 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
  if (piVar17 == (int *)0x3) {
    piVar14 = (int *)((uint)piVar14 ^ (uint)pbVar6[2] << 0x10 ^ (uint)pbVar6[1] << 8);
  }
  else if (piVar17 != (int *)0x1) goto LAB_0c8d4c8c;
  do {
    piVar17 = (int *)(uint)*pbVar6;
    piVar14 = (int *)(((uint)piVar14 ^ (uint)piVar17) * 0x5bd1e995);
LAB_0c8d4c8c:
    unaff_r5 = piRam2013d3d0;
    uVar24 = ((uint)piVar14 ^ (uint)piVar14 >> 0xd) * 0x5bd1e995;
    piVar14 = (int *)(uVar24 ^ uVar24 >> 0xf);
    if (piRam2013d3d0 == (int *)0x0) {
      unaff_r7[8] = 0;
    }
    else {
      pcVar18 = (char *)((int)piRam2013d3d0 + -1);
      uVar24 = (uint)piRam2013d3d0 & (uint)pcVar18;
      unaff_r7[4] = pcVar18;
      unaff_r7[7] = uVar24;
      if (uVar24 == 0) {
        piVar25 = (int *)((uint)piVar14 & (uint)pcVar18);
      }
      else {
        piVar25 = piVar14;
        if (unaff_r5 <= piVar14) {
          piVar25 = (int *)((int)piVar14 - (int)unaff_r5 * ((uint)piVar14 / (uint)unaff_r5));
        }
      }
      piVar17 = (int *)((int)piVar25 << 2);
      piVar20 = (int *)piRam2013d3cc[(int)piVar25];
      unaff_r7[8] = piVar17;
      if ((piVar20 != (int *)0x0) && (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0)) {
        unaff_r7[9] = piVar22;
        unaff_r7[5] = pbVar12;
        do {
          piVar22 = (int *)piVar20[1];
          if (piVar14 != piVar22) {
            piVar17 = (int *)unaff_r7[7];
            if (piVar17 == (int *)0x0) {
              piVar17 = (int *)unaff_r7[4];
              do {
                if ((piVar25 != (int *)((uint)piVar22 & (uint)piVar17)) ||
                   (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8d4d1a;
                piVar22 = (int *)piVar20[1];
              } while (piVar14 != piVar22);
            }
            else {
              do {
                if (unaff_r5 <= piVar22) {
                  piVar17 = (int *)((uint)piVar22 / (uint)unaff_r5);
                  piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * (int)piVar17);
                }
                if ((piVar22 != piVar25) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                goto LAB_0c8d4d1a;
                piVar22 = (int *)piVar20[1];
              } while (piVar14 != piVar22);
            }
          }
          bVar1 = *(byte *)(piVar20 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            piVar17 = (int *)unaff_r7[9];
            if (((int *)piVar20[3] == piVar17) &&
               (iVar4 = FUN_0c130b48(piVar20[4],unaff_r7[5]), iVar4 == 0)) goto LAB_0c8d4da2;
          }
          else {
            piVar17 = (int *)unaff_r7[9];
            if (piVar17 == (int *)(uint)(bVar1 >> 1)) {
              if (piVar17 == (int *)0x0) goto LAB_0c8d4da2;
              piVar17 = (int *)(unaff_r7[5] + -1);
              piVar22 = piVar20 + 2;
              while( true ) {
                piVar22 = (int *)((int)piVar22 + 1);
                piVar17 = (int *)((int)piVar17 + 1);
                if (*(char *)piVar22 != *(char *)piVar17) break;
                if ((char *)((int)(piVar20 + 2) + ((uint)(bVar1 >> 1) - (int)piVar22)) ==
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
      piVar22 = (int *)unaff_r7[0xb];
      if ((int)((uint)*(byte *)((int)piVar22 + -1) << 0x1f) < 0) {
        piVar17 = *(int **)((int)piVar22 + 3);
        uVar5 = *(undefined4 *)((int)piVar22 + 7);
        if (piVar17 < (int *)0xb) {
          *(char *)(unaff_r4 + 2) = (char)((int)piVar17 << 1);
          pcVar18 = (char *)((int)unaff_r4 + 9);
        }
        else {
          cVar28 = (int)((int)piVar17 + 0x11) < 0;
          unaff_r7[5] = uVar5;
          if ((int *)0xffffffef < piVar17) goto LAB_0c8d8c1a;
          unaff_r7[7] = piVar17;
          unaff_r7[9] = (uint)(piVar17 + 4) & 0xfffffff0;
          pcVar18 = (char *)FUN_0c689664((uint)(piVar17 + 4) & 0xfffffff0);
          uVar24 = unaff_r7[9];
          piVar17 = (int *)unaff_r7[7];
          unaff_r4[4] = (int)pcVar18;
          uVar5 = unaff_r7[5];
          unaff_r4[2] = uVar24 | 1;
          unaff_r4[3] = (int)piVar17;
        }
        piVar17 = (int *)((int)piVar17 + 1);
        func_0x0ca00680(pcVar18,uVar5);
      }
      else {
        iVar4 = *(int *)((int)piVar22 + 3);
        piVar17 = *(int **)((int)piVar22 + 7);
        unaff_r4[2] = *(int *)((int)piVar22 + -1);
        unaff_r4[3] = iVar4;
        unaff_r4[4] = (int)piVar17;
      }
      iVar4 = *(int *)(unaff_r7[0xb] + 0xf);
      unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
      unaff_r4[6] = iVar4;
    }
    fVar30 = fRam2013d3dc;
    fVar32 = (float)(uRam2013d3d8 + 1);
    fVar31 = (float)unaff_r5 * fRam2013d3dc;
    unaff_r4[1] = (int)piVar14;
    *unaff_r4 = 0;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      piVar22 = piRam2013d3cc;
      if (unaff_r5 == (int *)0x0) {
        piVar22 = (int *)0x1;
        goto LAB_0c8d5328;
      }
LAB_0c8d4d88:
      piVar14 = *(int **)((int)piVar22 + unaff_r7[8]);
      if (piVar14 != (int *)0x0) goto LAB_0c8d4d92;
LAB_0c8d5446:
      *unaff_r4 = (int)piRam2013d3d4;
      pcVar18 = (char *)((int)piVar22 + unaff_r7[8]);
      piRam2013d3d4 = unaff_r4;
      pcVar18[0] = -0x2c;
      pcVar18[1] = -0x2d;
      pcVar18[2] = '\x13';
      pcVar18[3] = ' ';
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
    else {
      piVar22 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar22 = (int *)((int)piVar22 + 1);
      }
      else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        piVar22 = (int *)((int)piVar22 + 1);
      }
LAB_0c8d5328:
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      piVar25 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (piVar25 < piVar22) {
        piVar25 = piVar22;
      }
      if (piVar25 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3d0) {
          piVar22 = (int *)0x1;
          piVar25 = (int *)0x2;
          goto LAB_0c8d5b9a;
        }
        piVar22 = (int *)FUN_0c689664(8);
        if (piRam2013d3cc != (int *)0x0) {
          piVar25 = (int *)0x2;
          piVar17 = piRam2013d3cc;
          piRam2013d3cc = piVar22;
          goto LAB_0c8d5372;
        }
        piVar25 = (int *)0x2;
        piRam2013d3cc = piVar22;
        *piVar22 = 0;
        piRam2013d3d0 = (int *)0x2;
LAB_0c8d538e:
        iVar4 = 4;
        do {
          pcVar18 = (char *)((int)piRam2013d3cc + iVar4);
          pcVar18[0] = '\0';
          piVar22 = piRam2013d3d4;
          pcVar18[1] = '\0';
          pcVar18[2] = '\0';
          pcVar18[3] = '\0';
          iVar4 = iVar4 + 4;
        } while ((int)piVar25 * 4 - iVar4 != 0);
        if (piRam2013d3d4 != (int *)0x0) {
          pcVar18 = (char *)((int)piVar25 + -1);
          piVar17 = (int *)piRam2013d3d4[1];
          if (((uint)pcVar18 & (uint)piVar25) == 0) goto LAB_0c8d62b4;
          if (piVar25 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar25 * ((uint)piVar17 / (uint)piVar25));
          }
          piRam2013d3cc[(int)piVar17] = 0x2013d3d4;
          piVar20 = (int *)*piVar22;
          while (piVar19 = piVar20, piVar19 != (int *)0x0) {
            piVar21 = (int *)piVar19[1];
            if (piVar25 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar25 * ((uint)piVar21 / (uint)piVar25));
            }
            if (piVar21 == piVar17) {
LAB_0c8d5412:
              piVar20 = (int *)*piVar19;
              piVar17 = piVar21;
              piVar22 = piVar19;
            }
            else {
              if (piRam2013d3cc[(int)piVar21] == 0) {
                piRam2013d3cc[(int)piVar21] = (int)piVar22;
                goto LAB_0c8d5412;
              }
              *piVar22 = *piVar19;
              *piVar19 = *(int *)piRam2013d3cc[(int)piVar21];
              *(int **)piRam2013d3cc[(int)piVar21] = piVar19;
              piVar20 = (int *)*piVar22;
            }
          }
        }
      }
      else {
        piVar22 = (int *)((int)piVar25 + -1);
        if (((uint)piVar22 & (uint)piVar25) != 0) {
          piVar25 = (int *)FUN_0c14b6ec(piVar25);
        }
        if (piRam2013d3d0 < piVar25) {
          cVar28 = (int)(piVar25 + -0x10000000) < 0;
          unaff_r5 = piRam2013d3d0;
          if ((int *)0x3fffffff < piVar25) goto LAB_0c8d8c1a;
          piVar22 = (int *)FUN_0c689664((int)piVar25 << 2);
          bVar29 = piRam2013d3cc != (int *)0x0;
          piVar17 = piRam2013d3cc;
          piRam2013d3cc = piVar22;
          if (bVar29) {
LAB_0c8d5372:
            FUN_0c688864(piVar17,(int)piRam2013d3d0 << 2);
          }
          pcVar18 = (char *)0x0;
          piRam2013d3d0 = piVar25;
          *piRam2013d3cc = 0;
          if (piVar25 != (int *)0x1) goto LAB_0c8d538e;
          if (piRam2013d3d4 != (int *)0x0) {
            piVar17 = (int *)piRam2013d3d4[1];
LAB_0c8d62b4:
            piVar22 = piRam2013d3d4;
            piRam2013d3cc[(uint)piVar17 & (uint)pcVar18] = 0x2013d3d4;
            uVar24 = (uint)piVar17 & (uint)pcVar18;
            piVar25 = (int *)*piVar22;
            while (piVar17 = piVar25, piVar17 != (int *)0x0) {
              uVar23 = piVar17[1] & (uint)pcVar18;
              if (uVar23 != uVar24) {
                if (piRam2013d3cc[uVar23] == 0) {
                  piRam2013d3cc[uVar23] = (int)piVar22;
                }
                else {
                  *piVar22 = *piVar17;
                  *piVar17 = *(int *)piRam2013d3cc[uVar23];
                  *(int **)piRam2013d3cc[uVar23] = piVar17;
                  piVar17 = piVar22;
                  uVar23 = uVar24;
                }
              }
              uVar24 = uVar23;
              piVar22 = piVar17;
              piVar25 = (int *)*piVar17;
            }
          }
        }
        else {
LAB_0c8d5b9a:
          piVar17 = piVar25;
          unaff_r5 = piRam2013d3d0;
          if (piVar17 < piRam2013d3d0) {
            fVar30 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar25 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
            if ((piRam2013d3d0 < (int *)0x3) ||
               (piVar22 = (int *)((int)piRam2013d3d0 + -1),
               ((uint)piVar22 & (uint)piRam2013d3d0) != 0)) {
              piVar25 = (int *)FUN_0c14b6ec();
              if (piVar17 < piVar25) {
LAB_0c8d5cbe:
                piVar17 = piVar25;
                if (unaff_r5 <= piVar25) goto LAB_0c8d541e;
              }
              else {
LAB_0c8d66a2:
                piVar25 = piRam2013d3cc;
                if (piVar17 == (int *)0x0) {
                  if (piRam2013d3cc == (int *)0x0) {
                    piVar22 = (int *)0x0;
                    piRam2013d3cc = piVar17;
                  }
                  else {
                    piRam2013d3cc = piVar17;
                    FUN_0c688864(piVar25,(int)piRam2013d3d0 << 2);
                    piVar22 = piRam2013d3cc;
                  }
                  unaff_r5 = (int *)0x0;
                  piRam2013d3d0 = piVar17;
                  unaff_r7[8] = (int)piVar14 << 2;
                  goto LAB_0c8d4d88;
                }
              }
LAB_0c8d5be0:
              cVar28 = (int)(piVar17 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar17) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar25) {
                piVar22 = (int *)(0x20 - LZCOUNT((char *)((int)piVar25 + -1)));
                piVar25 = (int *)(1 << ((uint)piVar22 & 0xff));
                if (piVar17 < piVar25) goto LAB_0c8d5cbe;
                goto LAB_0c8d5be0;
              }
              if (piVar25 < piVar17 || (int)piVar25 - (int)piVar17 == 0) goto LAB_0c8d66a2;
              piVar17 = (int *)0x1;
            }
            unaff_r7[9] = piVar17;
            piVar20 = (int *)FUN_0c689664((int)piVar17 * 4);
            piVar25 = piRam2013d3d0;
            piVar22 = piRam2013d3cc;
            piVar19 = (int *)unaff_r7[9];
            bVar29 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar20;
            if (bVar29) {
              unaff_r7[9] = piVar19;
              FUN_0c688864(piVar22,(int)piVar25 << 2);
              piVar19 = (int *)unaff_r7[9];
            }
            piRam2013d3d0 = piVar19;
            *piRam2013d3cc = 0;
            if (piVar19 == (int *)0x1) {
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar18 = (char *)0x0;
                piVar22 = (int *)piRam2013d3d4[1];
FUN_0c8d882c:
                piVar25 = piRam2013d3d4;
                piRam2013d3cc[(uint)pcVar18 & (uint)piVar22] = 0x2013d3d4;
                uVar24 = (uint)pcVar18 & (uint)piVar22;
                piVar22 = (int *)*piVar25;
                while (piVar17 = piVar22, piVar17 != (int *)0x0) {
                  uVar23 = (uint)pcVar18 & piVar17[1];
                  if (uVar24 != uVar23) {
                    if (piRam2013d3cc[uVar23] == 0) {
                      piRam2013d3cc[uVar23] = (int)piVar25;
                    }
                    else {
                      *piVar25 = *piVar17;
                      *piVar17 = *(int *)piRam2013d3cc[uVar23];
                      *(int **)piRam2013d3cc[uVar23] = piVar17;
                      piVar17 = piVar25;
                      uVar23 = uVar24;
                    }
                  }
                  uVar24 = uVar23;
                  piVar25 = piVar17;
                  piVar22 = (int *)*piVar17;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                pcVar18 = (char *)((int)piRam2013d3cc + iVar4);
                pcVar18[0] = '\0';
                piVar25 = piRam2013d3d4;
                pcVar18[1] = '\0';
                pcVar18[2] = '\0';
                pcVar18[3] = '\0';
                iVar4 = iVar4 + 4;
              } while ((int)piVar17 * 4 - iVar4 != 0);
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar18 = (char *)((int)piVar19 + -1);
                piVar22 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar18 & (uint)piVar19) == 0) goto FUN_0c8d882c;
                if (piVar19 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar19 * ((uint)piVar22 / (uint)piVar19));
                }
                piRam2013d3cc[(int)piVar22] = 0x2013d3d4;
                piVar17 = (int *)*piVar25;
                while (piVar20 = piVar17, piVar20 != (int *)0x0) {
                  piVar21 = (int *)piVar20[1];
                  if (piVar19 <= piVar21) {
                    piVar21 = (int *)((int)piVar21 - (int)piVar19 * ((uint)piVar21 / (uint)piVar19))
                    ;
                  }
                  if (piVar21 != piVar22) {
                    if (piRam2013d3cc[(int)piVar21] == 0) {
                      piRam2013d3cc[(int)piVar21] = (int)piVar25;
                    }
                    else {
                      *piVar25 = *piVar20;
                      *piVar20 = *(int *)piRam2013d3cc[(int)piVar21];
                      *(int **)piRam2013d3cc[(int)piVar21] = piVar20;
                      piVar20 = piVar25;
                      piVar21 = piVar22;
                    }
                  }
                  piVar22 = piVar21;
                  piVar25 = piVar20;
                  piVar17 = (int *)*piVar20;
                }
              }
            }
          }
        }
      }
LAB_0c8d541e:
      unaff_r5 = piRam2013d3d0;
      piVar22 = piRam2013d3cc;
      if (((uint)((int)piRam2013d3d0 + -1) & (uint)piRam2013d3d0) == 0) {
        piVar14 = (int *)((uint)piVar14 & (uint)((int)piRam2013d3d0 + -1));
LAB_0c8d59f0:
        unaff_r7[8] = (int)piVar14 << 2;
        goto LAB_0c8d4d88;
      }
      if (piVar14 < piRam2013d3d0) goto LAB_0c8d59f0;
      unaff_r7[8] = ((int)piVar14 - (int)piRam2013d3d0 * ((uint)piVar14 / (uint)piRam2013d3d0)) * 4;
      piVar14 = *(int **)((int)piVar22 + unaff_r7[8]);
      if (piVar14 == (int *)0x0) goto LAB_0c8d5446;
LAB_0c8d4d92:
      *unaff_r4 = *piVar14;
      *piVar14 = (int)unaff_r4;
    }
    uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4da2:
    iVar4 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
    unaff_r7[10] = (undefined4 *)(iVar4 + 0x14);
    if ((undefined4 *)(iVar4 + 0x14) == unaff_r7 + 0x2c1) break;
    pbVar12 = (byte *)unaff_r7[0xb];
    if ((int)((uint)pbVar12[-1] << 0x1f) < 0) goto LAB_0c8d4c38;
LAB_0c8d4dc4:
    piVar22 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
    piVar17 = piVar22;
    if ((int *)0x3 < piVar22) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
    pbVar6 = pbVar12;
    piVar14 = piVar17;
    piVar22 = piVar17;
    if (piVar17 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
    piVar14 = (int *)((uint)piVar14 ^ (uint)pbVar6[1] << 8);
  } while( true );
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
  puVar11 = (undefined4 *)FUN_0c689664(0x20);
  piVar14 = (int *)0x0;
  *(undefined1 *)((int)puVar11 + 0x15) = 0;
  uVar3 = uRam2cc99238;
  uVar9 = uRam2cc99234;
  uVar5 = uRam2cc99230;
  *puVar11 = uRam2cc9922c;
  puVar11[3] = uVar3;
  uVar16 = uRam2cc99240;
  uVar3 = uRam2cc9923c;
  puVar11[1] = uVar5;
  puVar11[2] = uVar9;
  puVar11[4] = uVar3;
  *(undefined1 *)(puVar11 + 5) = uVar16;
  puVar8 = (undefined4 *)FUN_0c689664(0x20);
  puVar10 = (undefined4 *)unaff_r7[6];
  *puVar10 = 0x21;
  puVar10[1] = 0x15;
  puVar10[2] = puVar8;
  uVar5 = *puVar11;
  *(undefined1 *)(puVar10 + 4) = 0;
  *puVar8 = uVar5;
  puVar8[1] = puVar11[1];
  puVar8[2] = puVar11[2];
  puVar8[3] = puVar11[3];
  puVar8[4] = puVar11[4];
  *(undefined2 *)(puVar8 + 5) = *(undefined2 *)(puVar11 + 5);
  puVar10[3] = &UNK_0c986aa9;
  puVar8 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)((int)puVar8 + 0xd) = 0;
  uVar16 = uRam2cc99228;
  uVar9 = uRam2cc99224;
  uVar5 = uRam2cc99220;
  *puVar8 = uRam2cc9921c;
  puVar8[1] = uVar5;
  puVar8[2] = uVar9;
  *(undefined1 *)(puVar8 + 3) = uVar16;
  unaff_r7[3] = puVar8;
  puVar8 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined4 *)(unaff_r7[6] + 0x18) = 0xd;
  unaff_r7[0xbb] = 10;
  iVar26 = unaff_r7[6];
  *puVar8 = *(undefined4 *)unaff_r7[3];
  *(undefined4 *)(iVar26 + 0x14) = 0x11;
  iVar4 = unaff_r7[6];
  *(undefined1 *)(iVar26 + 0x24) = 0;
  *(undefined4 **)(iVar4 + 0x1c) = puVar8;
  uVar16 = uRam2cb9ec50;
  *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
  iVar4 = unaff_r7[3];
  *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar16;
  uVar5 = *(undefined4 *)(iVar4 + 4);
  *(undefined1 *)((int)unaff_r7 + 0x2f2) = 0;
  puVar8[1] = uVar5;
  puVar8[2] = *(undefined4 *)(iVar4 + 8);
  *(undefined2 *)(puVar8 + 3) = *(undefined2 *)(iVar4 + 0xc);
  *(undefined **)(unaff_r7[6] + 0x20) = &UNK_0c986b19;
  unaff_r7[0x29e] = unaff_r7[0xbb];
  unaff_r7[0x29f] = unaff_r7[0xbc];
  unaff_r7[0x2a0] = unaff_r7[0xbd];
  iVar4 = unaff_r7[6];
  *(undefined **)(iVar4 + 0x34) = &UNK_0c9878d1;
  *(undefined1 *)(iVar4 + 0x38) = 0;
  puVar8 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)(puVar8 + 3) = 0;
  uVar9 = uRam2cc99274;
  uVar5 = uRam2cc99270;
  *puVar8 = uRam2cc9926c;
  puVar8[1] = uVar5;
  puVar8[2] = uVar9;
  unaff_r7[2] = puVar8;
  puVar8 = (undefined4 *)FUN_0c689664(0x10,uVar5,uVar9,0x2cc99278);
  iVar4 = unaff_r7[6];
  puVar10 = (undefined4 *)unaff_r7[2];
  *(undefined4 *)(iVar4 + 0x40) = 0xc;
  *(undefined4 **)(iVar4 + 0x44) = puVar8;
  uVar5 = *puVar10;
  *(undefined4 *)(iVar4 + 0x3c) = 0x11;
  *puVar8 = uVar5;
  uVar5 = puVar10[1];
  *(undefined1 *)(iVar4 + 0x4c) = 0;
  puVar8[1] = uVar5;
  puVar8[2] = puVar10[2];
  *(undefined1 *)(puVar8 + 3) = *(undefined1 *)(puVar10 + 3);
  *(undefined **)(iVar4 + 0x48) = &UNK_0c9878b1;
  piVar22 = piRam2013d3bc;
  if (piRam2013d3bc != (int *)0x0) {
    do {
      piRam2013d3b8[(int)piVar14] = 0;
      piVar25 = piRam2013d3c0;
      piVar14 = (int *)((int)piVar14 + 1);
    } while (piVar22 != piVar14);
    uRam2013d3c4 = 0;
    piRam2013d3c0 = (int *)0x0;
    if (piVar25 != (int *)0x0) {
      unaff_r7[10] = unaff_r7[6];
      *unaff_r7 = puVar11;
LAB_0c8d4846:
      iVar4 = unaff_r7[10];
      pbVar12 = (byte *)(piVar25 + 2);
      unaff_r7[0xb] = piVar25;
      FUN_0c15daf8(pbVar12,iVar4);
      puVar11 = (undefined4 *)unaff_r7[0xb];
      puVar11[5] = *(undefined4 *)(iVar4 + 0xc);
      *(undefined1 *)(puVar11 + 6) = *(undefined1 *)(iVar4 + 0x10);
      piVar17 = (int *)*puVar11;
      if ((int)((uint)*pbVar12 << 0x1f) < 0) {
        piVar22 = (int *)piVar25[3];
        pbVar6 = (byte *)piVar25[4];
      }
      else {
        piVar22 = (int *)(uint)(*pbVar12 >> 1);
        pbVar6 = (byte *)((int)piVar25 + 9);
      }
      unaff_r5 = piVar22;
      if ((int *)0x3 < piVar22) {
        pbVar13 = pbVar6;
        piVar14 = piVar22;
        do {
          pbVar7 = pbVar13 + 4;
          piVar14 = (int *)((int)piVar14 * 0x5bd1e995 ^
                           (*(int *)pbVar13 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar13 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar13 = pbVar7;
        } while (pbVar7 != pbVar6 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4);
        unaff_r5 = (int *)((uint)piVar22 & 3);
        pbVar6 = pbVar6 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
        piVar22 = piVar14;
      }
      if (unaff_r5 == (int *)0x2) {
LAB_0c8d7124:
        piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar6[1] << 8);
LAB_0c8d48b6:
        piVar22 = (int *)(((uint)piVar22 ^ (uint)*pbVar6) * 0x5bd1e995);
      }
      else {
        if (unaff_r5 == (int *)0x3) {
          piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar6[2] << 0x10);
          goto LAB_0c8d7124;
        }
        if (unaff_r5 == (int *)0x1) goto LAB_0c8d48b6;
      }
      uVar24 = ((uint)piVar22 ^ (uint)piVar22 >> 0xd) * 0x5bd1e995;
      piVar22 = (int *)(uVar24 ^ uVar24 >> 0xf);
      *(int **)(unaff_r7[0xb] + 4) = piVar22;
      piVar14 = piRam2013d3bc;
      if (piRam2013d3bc == (int *)0x0) {
        fVar30 = fRam2013d3c8 * 0.0;
        fVar31 = (float)(uRam2013d3c4 + 1);
        if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
          piVar22 = (int *)0x1;
        }
        else {
          unaff_r4 = (int *)0x0;
LAB_0c8d76e2:
          piVar22 = (int *)((int)unaff_r4 + 1);
        }
        fVar30 = (float)FPRoundInt(fVar31 / fRam2013d3c8,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (unaff_r4 < piVar22) {
          unaff_r4 = piVar22;
        }
        if (unaff_r4 == (int *)0x1) {
          if ((int *)0x1 < piVar14) {
            unaff_r4 = (int *)0x2;
            piVar22 = (int *)0x1;
            goto LAB_0c8d7140;
          }
          unaff_r7[9] = piVar17;
          piVar22 = (int *)FUN_0c689664(8);
          piVar17 = (int *)unaff_r7[9];
          if (piRam2013d3b8 != (int *)0x0) {
            unaff_r4 = (int *)0x2;
            piVar14 = piRam2013d3b8;
            piRam2013d3b8 = piVar22;
            goto LAB_0c8d4a28;
          }
          unaff_r4 = (int *)0x2;
          piRam2013d3b8 = piVar22;
          *piVar22 = 0;
          piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
          iVar4 = 4;
          do {
            pcVar18 = (char *)((int)piRam2013d3b8 + iVar4);
            pcVar18[0] = '\0';
            piVar22 = piRam2013d3c0;
            pcVar18[1] = '\0';
            pcVar18[2] = '\0';
            pcVar18[3] = '\0';
            iVar4 = iVar4 + 4;
          } while ((int)unaff_r4 * 4 - iVar4 != 0);
          piVar14 = piRam2013d3bc;
          if (piRam2013d3c0 != (int *)0x0) {
            pcVar18 = (char *)((int)unaff_r4 + -1);
            piVar25 = (int *)piRam2013d3c0[1];
            if (((uint)pcVar18 & (uint)unaff_r4) == 0) goto LAB_0c8d7a40;
            if (unaff_r4 <= piVar25) {
              piVar25 = (int *)((int)piVar25 - (int)unaff_r4 * ((uint)piVar25 / (uint)unaff_r4));
            }
            piRam2013d3b8[(int)piVar25] = 0x2013d3c0;
            piVar14 = (int *)*piVar22;
            while (piVar20 = piVar14, piVar14 = piRam2013d3bc, piVar20 != (int *)0x0) {
              piVar19 = (int *)piVar20[1];
              if (unaff_r4 <= piVar19) {
                piVar19 = (int *)((int)piVar19 - (int)unaff_r4 * ((uint)piVar19 / (uint)unaff_r4));
              }
              if (piVar19 == piVar25) {
LAB_0c8d4acc:
                piVar14 = (int *)*piVar20;
                piVar25 = piVar19;
                piVar22 = piVar20;
              }
              else {
                if (piRam2013d3b8[(int)piVar19] == 0) {
                  piRam2013d3b8[(int)piVar19] = (int)piVar22;
                  goto LAB_0c8d4acc;
                }
                *piVar22 = *piVar20;
                *piVar20 = *(int *)piRam2013d3b8[(int)piVar19];
                *(int **)piRam2013d3b8[(int)piVar19] = piVar20;
                piVar14 = (int *)*piVar22;
              }
            }
          }
        }
        else {
LAB_0c8d49cc:
          piVar22 = (int *)((int)unaff_r4 + -1);
          if (((uint)piVar22 & (uint)unaff_r4) != 0) {
            unaff_r7[9] = piVar17;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            piVar17 = (int *)unaff_r7[9];
            piVar14 = piRam2013d3bc;
          }
          if (unaff_r4 <= piVar14) {
LAB_0c8d7140:
            if (unaff_r4 < piVar14) goto LAB_0c8d7146;
            goto LAB_0c8d4ad8;
          }
          cVar28 = (int)(unaff_r4 + -0x10000000) < 0;
          unaff_r7[9] = piVar17;
          if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
          piVar22 = (int *)FUN_0c689664((int)unaff_r4 << 2);
          piVar17 = (int *)unaff_r7[9];
          bVar29 = piRam2013d3b8 != (int *)0x0;
          piVar14 = piRam2013d3b8;
          piRam2013d3b8 = piVar22;
          if (bVar29) {
LAB_0c8d4a28:
            piVar22 = piRam2013d3bc;
            unaff_r7[9] = piVar17;
            FUN_0c688864(piVar14,(int)piVar22 << 2);
            piVar17 = (int *)unaff_r7[9];
          }
          pcVar18 = (char *)0x0;
          piRam2013d3bc = unaff_r4;
          *piRam2013d3b8 = 0;
          if (unaff_r4 != (int *)0x1) goto LAB_0c8d4a48;
          piVar14 = piRam2013d3bc;
          if (piRam2013d3c0 != (int *)0x0) {
            piVar25 = (int *)piRam2013d3c0[1];
LAB_0c8d7a40:
            piVar22 = piRam2013d3c0;
            piRam2013d3b8[(uint)piVar25 & (uint)pcVar18] = 0x2013d3c0;
            uVar24 = (uint)piVar25 & (uint)pcVar18;
            piVar14 = (int *)*piVar22;
            while (piVar25 = piVar14, piVar14 = piRam2013d3bc, piVar25 != (int *)0x0) {
              uVar23 = piVar25[1] & (uint)pcVar18;
              if (uVar23 != uVar24) {
                if (piRam2013d3b8[uVar23] == 0) {
                  piRam2013d3b8[uVar23] = (int)piVar22;
                }
                else {
                  *piVar22 = *piVar25;
                  *piVar25 = *(int *)piRam2013d3b8[uVar23];
                  *(int **)piRam2013d3b8[uVar23] = piVar25;
                  piVar25 = piVar22;
                  uVar23 = uVar24;
                }
              }
              uVar24 = uVar23;
              piVar22 = piVar25;
              piVar14 = (int *)*piVar25;
            }
          }
        }
LAB_0c8d4ad8:
        pcVar18 = (char *)((int)piVar14 + -1);
        piVar22 = *(int **)(unaff_r7[0xb] + 4);
        uVar24 = (uint)pcVar18 & (uint)piVar14;
        piVar19 = piRam2013d3b8;
        goto LAB_0c8d4ae6;
      }
      pcVar18 = (char *)((int)piRam2013d3bc + -1);
      uVar24 = (uint)piRam2013d3bc & (uint)pcVar18;
      unaff_r7[7] = pcVar18;
      if (uVar24 == 0) {
        unaff_r7[9] = (int *)((uint)pcVar18 & (uint)piVar22);
        piVar20 = (int *)((uint)pcVar18 & (uint)piVar22);
      }
      else if (piVar22 < piVar14) {
        unaff_r7[9] = piVar22;
        piVar20 = piVar22;
      }
      else {
        piVar20 = (int *)((int)piVar22 - (int)piVar14 * ((uint)piVar22 / (uint)piVar14));
        unaff_r7[9] = piVar20;
      }
      piVar19 = piRam2013d3b8;
      if (((undefined4 *)piRam2013d3b8[(int)piVar20] != (undefined4 *)0x0) &&
         (unaff_r5 = *(int **)piRam2013d3b8[(int)piVar20], unaff_r5 != (int *)0x0)) {
        unaff_r7[4] = pcVar18;
        unaff_r7[5] = piVar17;
        unaff_r7[1] = piVar19;
        unaff_r7[8] = uVar24;
        do {
          piVar17 = (int *)unaff_r5[1];
          if (piVar22 != piVar17) {
            if (unaff_r7[8] == 0) {
              do {
                if ((unaff_r7[9] != ((uint)piVar17 & unaff_r7[7])) ||
                   (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d4968;
                piVar17 = (int *)unaff_r5[1];
              } while (piVar17 != piVar22);
            }
            else {
              do {
                if (piVar14 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar14 * ((uint)piVar17 / (uint)piVar14));
                }
                if (((int *)unaff_r7[9] != piVar17) ||
                   (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d4968;
                piVar17 = (int *)unaff_r5[1];
              } while (piVar22 != piVar17);
            }
          }
          bVar1 = *(byte *)(unaff_r5 + 2);
          if ((bVar1 & 1) != 0) {
            uVar24 = unaff_r5[3];
            if ((int)((uint)*pbVar12 << 0x1f) < 0) goto LAB_0c8d6b90;
            if (uVar24 != *pbVar12 >> 1) goto LAB_0c8d4962;
            iVar4 = unaff_r5[4];
            pcVar18 = (char *)((int)piVar25 + 9);
LAB_0c8d4958:
            iVar4 = FUN_0c130b48(iVar4,pcVar18);
            if (iVar4 != 0) goto LAB_0c8d4962;
LAB_0c8d6be8:
            puVar8 = (undefined4 *)(unaff_r7[10] + 0x14);
            unaff_r7[10] = puVar8;
            piVar25 = (int *)unaff_r7[5];
            goto joined_r0x0c8d6bf2;
          }
          uVar24 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar12 << 0x1f) < 0) {
LAB_0c8d6b90:
            if (uVar24 == piVar25[3]) {
              pcVar18 = (char *)piVar25[4];
              if ((bVar1 & 1) != 0) {
                iVar4 = unaff_r5[4];
                goto LAB_0c8d4958;
              }
              goto LAB_0c8d6bc6;
            }
          }
          else if (uVar24 == *pbVar12 >> 1) {
            pcVar18 = (char *)((int)piVar25 + 9);
LAB_0c8d6bc6:
            if (uVar24 == 0) goto LAB_0c8d6be8;
            pcVar18 = pcVar18 + -1;
            piVar17 = unaff_r5 + 2;
            while( true ) {
              piVar17 = (int *)((int)piVar17 + 1);
              pcVar18 = pcVar18 + 1;
              if (*(char *)piVar17 != *pcVar18) break;
              if ((char *)((int)unaff_r5 + (uVar24 - (int)piVar17) + 8) == (char *)0x0)
              goto LAB_0c8d6be8;
            }
          }
LAB_0c8d4962:
          unaff_r5 = (int *)*unaff_r5;
        } while (unaff_r5 != (int *)0x0);
LAB_0c8d4968:
        piVar19 = (int *)unaff_r7[1];
        uVar24 = unaff_r7[8];
        pcVar18 = (char *)unaff_r7[4];
        piVar17 = (int *)unaff_r7[5];
      }
      fVar31 = (float)(uRam2013d3c4 + 1);
      fVar30 = (float)piVar14 * fRam2013d3c8;
      if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
LAB_0c8d4ae6:
        if (uVar24 == 0) goto LAB_0c8d71b2;
        if (piVar14 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar14 * ((uint)piVar22 / (uint)piVar14));
        }
        puVar11 = (undefined4 *)piVar19[(int)piVar22];
        if (puVar11 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
        piVar25 = (int *)unaff_r7[0xb];
        *piVar25 = (int)piRam2013d3c0;
        piRam2013d3c0 = piVar25;
        piRam2013d3b8[(int)piVar22] = 0x2013d3c0;
        if (*piVar25 != 0) {
          piVar22 = *(int **)(*piVar25 + 4);
          if (uVar24 == 0) {
            piVar22 = (int *)((uint)piVar22 & (uint)pcVar18);
          }
          else if (piVar14 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)piVar14 * ((uint)piVar22 / (uint)piVar14));
          }
          piRam2013d3b8[(int)piVar22] = unaff_r7[0xb];
        }
      }
      else {
        unaff_r4 = (int *)((int)piVar14 * 2);
        if (piVar14 < (int *)0x3) goto LAB_0c8d76e2;
        fVar30 = (float)FPRoundInt(fVar31 / fRam2013d3c8,0x20,1,0);
        piVar22 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        if ((unaff_r7[7] & (uint)piVar14) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar22) {
          unaff_r4 = piVar22;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c8d49cc;
        unaff_r4 = (int *)0x2;
LAB_0c8d7146:
        fVar30 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
        piVar25 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        unaff_r5 = unaff_r4;
        if (((int *)0x2 < piVar14) &&
           (piVar22 = (int *)((int)piVar14 + -1), ((uint)piVar22 & (uint)piVar14) == 0)) {
          if ((int *)0x1 < piVar25) {
            piVar22 = (int *)(0x20 - LZCOUNT((char *)((int)piVar25 + -1)));
            piVar25 = (int *)(1 << ((uint)piVar22 & 0xff));
            if (unaff_r4 < piVar25) goto LAB_0c8d7852;
            goto LAB_0c8d7858;
          }
          if (piVar25 < unaff_r4 || (int)piVar25 - (int)unaff_r4 == 0) goto LAB_0c8d717c;
          unaff_r5 = (int *)0x1;
LAB_0c8d7860:
          unaff_r7[9] = piVar17;
          piVar25 = (int *)FUN_0c689664((int)unaff_r5 * 4);
          piVar14 = piRam2013d3bc;
          piVar22 = piRam2013d3b8;
          piVar17 = (int *)unaff_r7[9];
          bVar29 = piRam2013d3b8 != (int *)0x0;
          piRam2013d3b8 = piVar25;
          if (bVar29) {
            unaff_r7[9] = piVar17;
            FUN_0c688864(piVar22,(int)piVar14 << 2);
            piVar17 = (int *)unaff_r7[9];
          }
          piRam2013d3bc = unaff_r5;
          *piRam2013d3b8 = 0;
          if (unaff_r5 == (int *)0x1) {
            piVar14 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar18 = (char *)0x0;
              piVar22 = (int *)piRam2013d3c0[1];
LAB_0c8d8ae4:
              piVar25 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar22 & (uint)pcVar18] = 0x2013d3c0;
              uVar24 = (uint)piVar22 & (uint)pcVar18;
              piVar22 = (int *)*piVar25;
              while (piVar20 = piVar22, piVar14 = piRam2013d3bc, piVar20 != (int *)0x0) {
                uVar23 = piVar20[1] & (uint)pcVar18;
                if (uVar23 != uVar24) {
                  if (piRam2013d3b8[uVar23] == 0) {
                    piRam2013d3b8[uVar23] = (int)piVar25;
                  }
                  else {
                    *piVar25 = *piVar20;
                    *piVar20 = *(int *)piRam2013d3b8[uVar23];
                    *(int **)piRam2013d3b8[uVar23] = piVar20;
                    piVar20 = piVar25;
                    uVar23 = uVar24;
                  }
                }
                uVar24 = uVar23;
                piVar25 = piVar20;
                piVar22 = (int *)*piVar20;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              pcVar18 = (char *)((int)piRam2013d3b8 + iVar4);
              pcVar18[0] = '\0';
              piVar25 = piRam2013d3c0;
              pcVar18[1] = '\0';
              pcVar18[2] = '\0';
              pcVar18[3] = '\0';
              iVar4 = iVar4 + 4;
            } while ((int)unaff_r5 * 4 - iVar4 != 0);
            piVar14 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar18 = (char *)((int)unaff_r5 + -1);
              piVar22 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar18 & (uint)unaff_r5) == 0) goto LAB_0c8d8ae4;
              if (unaff_r5 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
              }
              piRam2013d3b8[(int)piVar22] = 0x2013d3c0;
LAB_0c8d78d4:
              piVar19 = piVar22;
              piVar20 = piVar25;
              piVar25 = (int *)*piVar20;
              piVar14 = piRam2013d3bc;
              if (piVar25 != (int *)0x0) {
                while( true ) {
                  piVar22 = (int *)piVar25[1];
                  if (unaff_r5 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 -
                                     (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
                  }
                  if (piVar22 == piVar19) goto LAB_0c8d78d4;
                  if (piRam2013d3b8[(int)piVar22] == 0) break;
                  *piVar20 = *piVar25;
                  *piVar25 = *(int *)piRam2013d3b8[(int)piVar22];
                  *(int **)piRam2013d3b8[(int)piVar22] = piVar25;
                  piVar25 = (int *)*piVar20;
                  piVar14 = piRam2013d3bc;
                  if (piVar25 == (int *)0x0) goto LAB_0c8d4ad8;
                }
                piRam2013d3b8[(int)piVar22] = (int)piVar20;
                goto LAB_0c8d78d4;
              }
            }
          }
          goto LAB_0c8d4ad8;
        }
        unaff_r7[9] = piVar17;
        piVar25 = (int *)FUN_0c14b6ec();
        piVar17 = (int *)unaff_r7[9];
        if (unaff_r4 < piVar25) {
LAB_0c8d7852:
          bVar29 = piVar14 <= piVar25;
          unaff_r5 = piVar25;
          piVar14 = piRam2013d3bc;
          if (bVar29) goto LAB_0c8d4ad8;
LAB_0c8d7858:
          cVar28 = (int)(unaff_r5 + -0x10000000) < 0;
          if (unaff_r5 < (int *)0x40000000) goto LAB_0c8d7860;
          goto LAB_0c8d8c1a;
        }
LAB_0c8d717c:
        piVar14 = piRam2013d3b8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c8d7858;
        if (piRam2013d3b8 == (int *)0x0) {
          piVar19 = (int *)0x0;
          piRam2013d3b8 = unaff_r4;
        }
        else {
          iVar4 = (int)piRam2013d3bc << 2;
          piRam2013d3b8 = unaff_r4;
          unaff_r7[9] = piVar17;
          FUN_0c688864(piVar14,iVar4);
          piVar17 = (int *)unaff_r7[9];
          piVar19 = piRam2013d3b8;
        }
        piVar14 = (int *)0x0;
        pcVar18 = (char *)0xffffffff;
        piVar22 = *(int **)(unaff_r7[0xb] + 4);
        piRam2013d3bc = unaff_r4;
LAB_0c8d71b2:
        piVar22 = (int *)((uint)piVar22 & (uint)pcVar18);
        puVar11 = (undefined4 *)piVar19[(int)piVar22];
        uVar24 = 0;
        if (puVar11 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
        puVar8 = (undefined4 *)unaff_r7[0xb];
        *puVar8 = *puVar11;
        *puVar11 = puVar8;
      }
      uRam2013d3c4 = uRam2013d3c4 + 1;
      puVar8 = (undefined4 *)(unaff_r7[10] + 0x14);
      unaff_r7[10] = puVar8;
      piVar25 = piVar17;
joined_r0x0c8d6bf2:
      if (piVar25 == (int *)0x0) {
        puVar11 = (undefined4 *)*unaff_r7;
        if (puVar8 == unaff_r7 + 0x2a8) goto LAB_0c8d4f84;
        goto LAB_0c8d4dea;
      }
      if (puVar8 == unaff_r7 + 0x2a8) goto code_r0x0c8d4b2c;
      goto LAB_0c8d4846;
    }
  }
  unaff_r7[10] = unaff_r7[6];
LAB_0c8d4dea:
  unaff_r7[0xb] = unaff_r7[10] + 1;
  unaff_r7[1] = puVar11;
  do {
    unaff_r5 = piRam2013d3bc;
    pbVar12 = (byte *)unaff_r7[0xb];
    if ((int)((uint)pbVar12[-1] << 0x1f) < 0) {
      piVar22 = *(int **)(pbVar12 + 3);
      pbVar12 = *(byte **)(pbVar12 + 7);
    }
    else {
      piVar22 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
    }
    pbVar6 = pbVar12;
    piVar17 = piVar22;
    piVar14 = piVar22;
    if ((int *)0x3 < piVar22) {
      do {
        pbVar13 = pbVar6 + 4;
        piVar14 = (int *)((int)piVar14 * 0x5bd1e995 ^
                         (*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18)
                         * 0x5bd1e995);
        pbVar6 = pbVar13;
      } while (pbVar13 != pbVar12 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4);
      pbVar6 = pbVar12 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
      piVar17 = (int *)((uint)piVar22 & 3);
    }
    if (piVar17 == (int *)0x2) {
LAB_0c8d52fe:
      piVar14 = (int *)((uint)piVar14 ^ (uint)pbVar6[1] << 8);
LAB_0c8d4e4e:
      piVar17 = (int *)(uint)*pbVar6;
      piVar14 = (int *)(((uint)piVar14 ^ (uint)piVar17) * 0x5bd1e995);
    }
    else {
      if (piVar17 == (int *)0x3) {
        piVar14 = (int *)((uint)piVar14 ^ (uint)pbVar6[2] << 0x10);
        goto LAB_0c8d52fe;
      }
      if (piVar17 == (int *)0x1) goto LAB_0c8d4e4e;
    }
    uVar24 = ((uint)piVar14 ^ (uint)piVar14 >> 0xd) * 0x5bd1e995;
    piVar14 = (int *)(uVar24 ^ uVar24 >> 0xf);
    if (piRam2013d3bc == (int *)0x0) {
      unaff_r7[8] = 0;
    }
    else {
      pcVar18 = (char *)((int)piRam2013d3bc + -1);
      uVar24 = (uint)piRam2013d3bc & (uint)pcVar18;
      unaff_r7[4] = pcVar18;
      unaff_r7[7] = uVar24;
      if (uVar24 == 0) {
        piVar25 = (int *)((uint)piVar14 & (uint)pcVar18);
      }
      else {
        piVar25 = piVar14;
        if (unaff_r5 <= piVar14) {
          piVar25 = (int *)((int)piVar14 - (int)unaff_r5 * ((uint)piVar14 / (uint)unaff_r5));
        }
      }
      piVar17 = (int *)((int)piVar25 << 2);
      piVar20 = (int *)piRam2013d3b8[(int)piVar25];
      unaff_r7[8] = piVar17;
      if ((piVar20 != (int *)0x0) && (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0)) {
        unaff_r7[9] = piVar22;
        unaff_r7[5] = pbVar12;
        do {
          piVar22 = (int *)piVar20[1];
          if (piVar14 != piVar22) {
            piVar17 = (int *)unaff_r7[7];
            if (piVar17 == (int *)0x0) {
              piVar17 = (int *)unaff_r7[4];
              do {
                if ((piVar25 != (int *)((uint)piVar22 & (uint)piVar17)) ||
                   (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8d4ee4;
                piVar22 = (int *)piVar20[1];
              } while (piVar14 != piVar22);
            }
            else {
              do {
                while (piVar22 < unaff_r5) {
                  if ((piVar25 != piVar22) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                  goto LAB_0c8d4ee4;
                  piVar22 = (int *)piVar20[1];
                  if (piVar14 == piVar22) goto LAB_0c8d4eba;
                }
                piVar17 = (int *)((uint)piVar22 / (uint)unaff_r5);
                if ((piVar25 != (int *)((int)piVar22 - (int)unaff_r5 * (int)piVar17)) ||
                   (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8d4ee4;
                piVar22 = (int *)piVar20[1];
              } while (piVar22 != piVar14);
            }
          }
LAB_0c8d4eba:
          bVar1 = *(byte *)(piVar20 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            piVar17 = (int *)unaff_r7[9];
            if (((int *)piVar20[3] == piVar17) &&
               (iVar4 = FUN_0c130b48(piVar20[4],unaff_r7[5]), iVar4 == 0)) goto LAB_0c8d4f6c;
          }
          else {
            piVar17 = (int *)unaff_r7[9];
            if (piVar17 == (int *)(uint)(bVar1 >> 1)) {
              if (piVar17 == (int *)0x0) goto LAB_0c8d4f6c;
              piVar17 = (int *)(unaff_r7[5] + -1);
              piVar22 = piVar20 + 2;
              while( true ) {
                piVar22 = (int *)((int)piVar22 + 1);
                piVar17 = (int *)((int)piVar17 + 1);
                if (*(char *)piVar22 != *(char *)piVar17) break;
                if ((char *)((int)(piVar20 + 2) + ((uint)(bVar1 >> 1) - (int)piVar22)) ==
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
      piVar22 = (int *)unaff_r7[0xb];
      if ((int)((uint)*(byte *)((int)piVar22 + -1) << 0x1f) < 0) {
        piVar17 = *(int **)((int)piVar22 + 3);
        uVar5 = *(undefined4 *)((int)piVar22 + 7);
        if (piVar17 < (int *)0xb) {
          *(char *)(unaff_r4 + 2) = (char)((int)piVar17 << 1);
          pcVar18 = (char *)((int)unaff_r4 + 9);
        }
        else {
          cVar28 = (int)((int)piVar17 + 0x11) < 0;
          unaff_r7[5] = uVar5;
          if ((int *)0xffffffef < piVar17) {
LAB_0c8d8c1a:
            uVar33 = heapcheck();
            if (cVar28 == '\0') {
              uVar33 = CONCAT44(uRam00000023,0x13);
              piStack_c = unaff_r5;
              piStack_10 = unaff_r4;
              unaff_r7 = auStack_28;
              piVar22 = (int *)0x0;
              piVar17 = (int *)0x3f800000;
              unaff_r5 = piRam00000013;
            }
            piVar25 = (int *)uVar33;
            unaff_r7[5] = (int)((ulonglong)uVar33 >> 0x20);
            iVar4 = piVar25[3];
            piVar25[4] = (int)piVar17;
            *piVar25 = (int)piVar22;
            uVar24 = piVar25[1];
            piVar14 = (int *)piVar25[2];
            piVar25[3] = (int)piVar22;
            unaff_r7[1] = unaff_r5;
            unaff_r7[2] = uVar24;
            piVar25[1] = (int)piVar22;
            unaff_r7[3] = piVar14;
            piVar25[2] = (int)piVar22;
            unaff_r7[4] = iVar4;
            if (iVar4 != 0) {
              uVar23 = piVar14[1];
              if ((uVar24 & uVar24 - 1) == 0) {
                uVar23 = uVar23 & uVar24 - 1;
              }
              else if (uVar24 <= uVar23) {
                uVar23 = uVar23 - uVar24 * (uVar23 / uVar24);
              }
              unaff_r5[uVar23] = (int)(unaff_r7 + 3);
              if (piVar25[3] != 0) {
                uVar24 = piVar25[1];
                uVar23 = *(uint *)(piVar25[2] + 4);
                if ((uVar24 & uVar24 - 1) == 0) {
                  uVar23 = uVar23 & uVar24 - 1;
                }
                else if (uVar24 <= uVar23) {
                  uVar23 = uVar23 - uVar24 * (uVar23 / uVar24);
                }
                *(int **)(*piVar25 + uVar23 * 4) = piVar25 + 2;
              }
              piVar14 = (int *)unaff_r7[3];
            }
            if (piVar14 != (int *)0x0) {
              bVar1 = *(byte *)(piVar14 + 5);
              piVar22 = (int *)*piVar14;
              while( true ) {
                piVar25 = piVar22;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar14[7],piVar14[5] & 0xfffffffe);
                  FUN_0c688864(piVar14,0x24);
                }
                else {
                  FUN_0c688864(piVar14,0x24);
                }
                if (piVar25 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar25 + 5);
                piVar22 = (int *)*piVar25;
                piVar14 = piVar25;
              }
            }
            iVar4 = unaff_r7[1];
            unaff_r7[1] = 0;
            if (iVar4 != 0) {
              FUN_0c688864(iVar4,unaff_r7[2] << 2);
            }
            return;
          }
          unaff_r7[7] = piVar17;
          unaff_r7[9] = (uint)(piVar17 + 4) & 0xfffffff0;
          pcVar18 = (char *)FUN_0c689664((uint)(piVar17 + 4) & 0xfffffff0);
          uVar24 = unaff_r7[9];
          piVar17 = (int *)unaff_r7[7];
          unaff_r4[4] = (int)pcVar18;
          uVar5 = unaff_r7[5];
          unaff_r4[2] = uVar24 | 1;
          unaff_r4[3] = (int)piVar17;
        }
        piVar17 = (int *)((int)piVar17 + 1);
        func_0x0ca00680(pcVar18,uVar5);
      }
      else {
        iVar4 = *(int *)((int)piVar22 + 3);
        piVar17 = *(int **)((int)piVar22 + 7);
        unaff_r4[2] = *(int *)((int)piVar22 + -1);
        unaff_r4[3] = iVar4;
        unaff_r4[4] = (int)piVar17;
      }
      iVar4 = *(int *)(unaff_r7[0xb] + 0xf);
      unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
      unaff_r4[6] = iVar4;
    }
    fVar30 = fRam2013d3c8;
    fVar32 = (float)(uRam2013d3c4 + 1);
    fVar31 = (float)unaff_r5 * fRam2013d3c8;
    unaff_r4[1] = (int)piVar14;
    *unaff_r4 = 0;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      if (unaff_r5 == (int *)0x0) {
        piVar22 = (int *)0x1;
        goto LAB_0c8d5480;
      }
      iVar4 = unaff_r7[8];
      piVar22 = piRam2013d3b8;
LAB_0c8d4f54:
      piVar14 = *(int **)((int)piVar22 + iVar4);
      if (piVar14 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
      *unaff_r4 = (int)piRam2013d3c0;
      pcVar18 = (char *)((int)piVar22 + unaff_r7[8]);
      piRam2013d3c0 = unaff_r4;
      pcVar18[0] = -0x40;
      pcVar18[1] = -0x2d;
      pcVar18[2] = '\x13';
      pcVar18[3] = ' ';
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
    else {
      piVar22 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar22 = (int *)((int)piVar22 + 1);
      }
      else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        piVar22 = (int *)((int)piVar22 + 1);
      }
LAB_0c8d5480:
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      piVar25 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (piVar25 < piVar22) {
        piVar25 = piVar22;
      }
      if (piVar25 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3bc) {
          piVar22 = (int *)0x1;
          piVar25 = (int *)0x2;
          goto LAB_0c8d5a5a;
        }
        piVar22 = (int *)FUN_0c689664(8);
        if (piRam2013d3b8 != (int *)0x0) {
          piVar25 = (int *)0x2;
          piVar17 = piRam2013d3b8;
          piRam2013d3b8 = piVar22;
          goto LAB_0c8d54ca;
        }
        piVar25 = (int *)0x2;
        piRam2013d3b8 = piVar22;
        *piVar22 = 0;
        piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
        iVar4 = 4;
        do {
          pcVar18 = (char *)((int)piRam2013d3b8 + iVar4);
          pcVar18[0] = '\0';
          piVar22 = piRam2013d3c0;
          pcVar18[1] = '\0';
          pcVar18[2] = '\0';
          pcVar18[3] = '\0';
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)piVar25 * 4);
        if (piRam2013d3c0 != (int *)0x0) {
          pcVar18 = (char *)((int)piVar25 + -1);
          piVar17 = (int *)piRam2013d3c0[1];
          if (((uint)pcVar18 & (uint)piVar25) == 0) goto LAB_0c8d631c;
          if (piVar25 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar25 * ((uint)piVar17 / (uint)piVar25));
          }
          piRam2013d3b8[(int)piVar17] = 0x2013d3c0;
          piVar20 = (int *)*piVar22;
          while (piVar19 = piVar20, piVar19 != (int *)0x0) {
            piVar21 = (int *)piVar19[1];
            if (piVar25 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar25 * ((uint)piVar21 / (uint)piVar25));
            }
            if (piVar21 == piVar17) {
LAB_0c8d556a:
              piVar20 = (int *)*piVar19;
              piVar17 = piVar21;
              piVar22 = piVar19;
            }
            else {
              if (piRam2013d3b8[(int)piVar21] == 0) {
                piRam2013d3b8[(int)piVar21] = (int)piVar22;
                goto LAB_0c8d556a;
              }
              *piVar22 = *piVar19;
              *piVar19 = *(int *)piRam2013d3b8[(int)piVar21];
              *(int **)piRam2013d3b8[(int)piVar21] = piVar19;
              piVar20 = (int *)*piVar22;
            }
          }
        }
      }
      else {
        piVar22 = (int *)((int)piVar25 + -1);
        if (((uint)piVar22 & (uint)piVar25) != 0) {
          piVar25 = (int *)FUN_0c14b6ec(piVar25);
        }
        if (piRam2013d3bc < piVar25) {
          cVar28 = (int)(piVar25 + -0x10000000) < 0;
          unaff_r5 = piRam2013d3bc;
          if ((int *)0x3fffffff < piVar25) goto LAB_0c8d8c1a;
          piVar22 = (int *)FUN_0c689664((int)piVar25 << 2);
          bVar29 = piRam2013d3b8 != (int *)0x0;
          piVar17 = piRam2013d3b8;
          piRam2013d3b8 = piVar22;
          if (bVar29) {
LAB_0c8d54ca:
            FUN_0c688864(piVar17,(int)piRam2013d3bc << 2);
          }
          pcVar18 = (char *)0x0;
          piRam2013d3bc = piVar25;
          *piRam2013d3b8 = 0;
          if (piVar25 != (int *)0x1) goto LAB_0c8d54e6;
          if (piRam2013d3c0 != (int *)0x0) {
            piVar17 = (int *)piRam2013d3c0[1];
LAB_0c8d631c:
            piVar22 = piRam2013d3c0;
            piRam2013d3b8[(uint)piVar17 & (uint)pcVar18] = 0x2013d3c0;
            uVar24 = (uint)piVar17 & (uint)pcVar18;
            piVar25 = (int *)*piVar22;
            while (piVar17 = piVar25, piVar17 != (int *)0x0) {
              uVar23 = piVar17[1] & (uint)pcVar18;
              if (uVar23 != uVar24) {
                if (piRam2013d3b8[uVar23] == 0) {
                  piRam2013d3b8[uVar23] = (int)piVar22;
                }
                else {
                  *piVar22 = *piVar17;
                  *piVar17 = *(int *)piRam2013d3b8[uVar23];
                  *(int **)piRam2013d3b8[uVar23] = piVar17;
                  piVar17 = piVar22;
                  uVar23 = uVar24;
                }
              }
              uVar24 = uVar23;
              piVar22 = piVar17;
              piVar25 = (int *)*piVar17;
            }
          }
        }
        else {
LAB_0c8d5a5a:
          piVar17 = piVar25;
          unaff_r5 = piRam2013d3bc;
          if (piVar17 < piRam2013d3bc) {
            fVar30 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
            piVar25 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
            if ((piRam2013d3bc < (int *)0x3) ||
               (piVar22 = (int *)((int)piRam2013d3bc + -1),
               ((uint)piVar22 & (uint)piRam2013d3bc) != 0)) {
              piVar25 = (int *)FUN_0c14b6ec();
              if (piVar17 < piVar25) {
LAB_0c8d5b88:
                piVar17 = piVar25;
                if (unaff_r5 <= piVar25) goto LAB_0c8d5576;
              }
              else {
LAB_0c8d6670:
                piVar25 = piRam2013d3b8;
                if (piVar17 == (int *)0x0) {
                  if (piRam2013d3b8 == (int *)0x0) {
                    piVar22 = (int *)0x0;
                    piRam2013d3b8 = piVar17;
                  }
                  else {
                    piRam2013d3b8 = piVar17;
                    FUN_0c688864(piVar25,(int)piRam2013d3bc << 2);
                    piVar22 = piRam2013d3b8;
                  }
                  iVar4 = (int)piVar14 << 2;
                  unaff_r5 = (int *)0x0;
                  piRam2013d3bc = piVar17;
                  unaff_r7[8] = iVar4;
                  goto LAB_0c8d4f54;
                }
              }
LAB_0c8d5aa0:
              cVar28 = (int)(piVar17 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar17) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar25) {
                piVar22 = (int *)(0x20 - LZCOUNT((char *)((int)piVar25 + -1)));
                piVar25 = (int *)(1 << ((uint)piVar22 & 0xff));
                if (piVar17 < piVar25) goto LAB_0c8d5b88;
                goto LAB_0c8d5aa0;
              }
              if (piVar25 < piVar17 || (int)piVar25 - (int)piVar17 == 0) goto LAB_0c8d6670;
              piVar17 = (int *)0x1;
            }
            unaff_r7[9] = piVar17;
            piVar20 = (int *)FUN_0c689664((int)piVar17 * 4);
            piVar25 = piRam2013d3bc;
            piVar22 = piRam2013d3b8;
            piVar19 = (int *)unaff_r7[9];
            bVar29 = piRam2013d3b8 != (int *)0x0;
            piRam2013d3b8 = piVar20;
            if (bVar29) {
              unaff_r7[9] = piVar19;
              FUN_0c688864(piVar22,(int)piVar25 << 2);
              piVar19 = (int *)unaff_r7[9];
            }
            piRam2013d3bc = piVar19;
            *piRam2013d3b8 = 0;
            if (piVar19 == (int *)0x1) {
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar18 = (char *)0x0;
                piVar22 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                piVar25 = piRam2013d3c0;
                piRam2013d3b8[(uint)piVar22 & (uint)pcVar18] = 0x2013d3c0;
                uVar24 = (uint)piVar22 & (uint)pcVar18;
                piVar22 = (int *)*piVar25;
                while (piVar17 = piVar22, piVar17 != (int *)0x0) {
                  uVar23 = (uint)pcVar18 & piVar17[1];
                  if (uVar23 != uVar24) {
                    if (piRam2013d3b8[uVar23] == 0) {
                      piRam2013d3b8[uVar23] = (int)piVar25;
                    }
                    else {
                      *piVar25 = *piVar17;
                      *piVar17 = *(int *)piRam2013d3b8[uVar23];
                      *(int **)piRam2013d3b8[uVar23] = piVar17;
                      piVar17 = piVar25;
                      uVar23 = uVar24;
                    }
                  }
                  uVar24 = uVar23;
                  piVar25 = piVar17;
                  piVar22 = (int *)*piVar17;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                pcVar18 = (char *)((int)piRam2013d3b8 + iVar4);
                pcVar18[0] = '\0';
                piVar25 = piRam2013d3c0;
                pcVar18[1] = '\0';
                pcVar18[2] = '\0';
                pcVar18[3] = '\0';
                iVar4 = iVar4 + 4;
              } while ((int)piVar17 * 4 - iVar4 != 0);
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar18 = (char *)((int)piVar19 + -1);
                piVar22 = (int *)piRam2013d3c0[1];
                if (((uint)pcVar18 & (uint)piVar19) == 0) goto LAB_0c8d8750;
                if (piVar19 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar19 * ((uint)piVar22 / (uint)piVar19));
                }
                piRam2013d3b8[(int)piVar22] = 0x2013d3c0;
                piVar17 = (int *)*piVar25;
                while (piVar20 = piVar17, piVar20 != (int *)0x0) {
                  piVar21 = (int *)piVar20[1];
                  if (piVar19 <= piVar21) {
                    piVar21 = (int *)((int)piVar21 - (int)piVar19 * ((uint)piVar21 / (uint)piVar19))
                    ;
                  }
                  if (piVar21 != piVar22) {
                    if (piRam2013d3b8[(int)piVar21] == 0) {
                      piRam2013d3b8[(int)piVar21] = (int)piVar25;
                    }
                    else {
                      *piVar25 = *piVar20;
                      *piVar20 = *(int *)piRam2013d3b8[(int)piVar21];
                      *(int **)piRam2013d3b8[(int)piVar21] = piVar20;
                      piVar20 = piVar25;
                      piVar21 = piVar22;
                    }
                  }
                  piVar22 = piVar21;
                  piVar25 = piVar20;
                  piVar17 = (int *)*piVar20;
                }
              }
            }
          }
        }
      }
LAB_0c8d5576:
      unaff_r5 = piRam2013d3bc;
      piVar22 = piRam2013d3b8;
      if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
        piVar14 = (int *)((uint)piVar14 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
        iVar4 = (int)piVar14 << 2;
        unaff_r7[8] = iVar4;
        goto LAB_0c8d4f54;
      }
      if (piVar14 < piRam2013d3bc) goto LAB_0c8d59d0;
      iVar4 = (int)piVar14 - (int)piRam2013d3bc * ((uint)piVar14 / (uint)piRam2013d3bc);
      unaff_r7[8] = iVar4 * 4;
      piVar14 = (int *)piVar22[iVar4];
      if (piVar14 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
      *unaff_r4 = *piVar14;
      *piVar14 = (int)unaff_r4;
    }
    uRam2013d3c4 = uRam2013d3c4 + 1;
LAB_0c8d4f6c:
    iVar4 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
    unaff_r7[10] = (undefined4 *)(iVar4 + 0x14);
  } while ((undefined4 *)(iVar4 + 0x14) != unaff_r7 + 0x2a8);
  puVar11 = (undefined4 *)unaff_r7[1];
  goto LAB_0c8d4f84;
LAB_0c8d87c0:
  param_1 = in_r12 & param_1;
  *(undefined4 *)(*unaff_r4 + param_1 * 4) = 0x2013d3e8;
  param_2 = *(int **)unaff_r7[10];
  if (param_2 != (int *)0x0) goto code_r0x0c8d87d8;
  goto LAB_0c8d581c;
code_r0x0c8d4b2c:
  bVar1 = *(byte *)(piVar25 + 2);
  puVar11 = (undefined4 *)*unaff_r7;
  piVar22 = (int *)*piVar25;
  while( true ) {
    piVar14 = piVar22;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar25[4],piVar25[2] & 0xfffffffe);
      FUN_0c688864(piVar25,0x1c);
    }
    else {
      FUN_0c688864(piVar25,0x1c);
    }
    if (piVar14 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar14 + 2);
    piVar22 = (int *)*piVar14;
    piVar25 = piVar14;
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
  FUN_0c688864(puVar11,0x20);
  if (piRam2013d410 != (int *)0x0) {
    piVar14 = (int *)0x2013d3b0;
    piVar22 = piRam2013d410;
    do {
      piVar17 = piVar14;
      piVar25 = piVar14;
      if (piRam2013d3b0 != (int *)0x0) {
        iVar4 = piRam2013d3b0[4];
        piVar17 = piRam2013d3b0;
        do {
          if (piVar22[2] < iVar4) {
            piVar20 = (int *)*piVar17;
            piVar25 = piVar17;
          }
          else {
            if (piVar22[2] <= iVar4) {
              if (*piVar25 != 0) {
                piVar22 = (int *)*piVar22;
                goto joined_r0x0c8d6144;
              }
              break;
            }
            piVar20 = (int *)piVar17[1];
            piVar25 = piVar17 + 1;
          }
          if (piVar20 == (int *)0x0) break;
          iVar4 = piVar20[4];
          piVar17 = piVar20;
        } while( true );
      }
      piVar20 = (int *)FUN_0c689664(0x14);
      iVar4 = piVar22[2];
      *piVar20 = 0;
      piVar20[1] = 0;
      piVar20[4] = iVar4;
      piVar20[2] = (int)piVar17;
      *piVar25 = (int)piVar20;
      piVar17 = piRam2013d3b0;
      piVar19 = (int *)*piRam2013d3ac;
      if (piVar19 != (int *)0x0) {
        piVar20 = (int *)*piVar25;
        piRam2013d3ac = piVar19;
      }
      bVar29 = piVar20 == piRam2013d3b0;
      if (bVar29) {
        piVar19 = (int *)0x1;
      }
      uVar16 = SUB41(piVar19,0);
      if (!bVar29) {
        uVar16 = 0;
      }
      *(undefined1 *)(piVar20 + 3) = uVar16;
      if (!bVar29) {
        do {
          piVar25 = (int *)piVar20[2];
          if ((char)piVar25[3] != '\0') break;
          piVar21 = (int *)piVar25[2];
          piVar19 = (int *)*piVar21;
          if (piVar25 == piVar19) {
            piVar19 = (int *)piVar21[1];
            if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
              if ((int *)*piVar25 != piVar20) {
                piVar17 = (int *)piVar25[1];
                iVar4 = *piVar17;
                piVar25[1] = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar25;
                  piVar21 = (int *)piVar25[2];
                }
                piVar17[2] = (int)piVar21;
                piVar20 = (int *)*piVar21;
                if (piVar25 == piVar20) {
                  *piVar21 = (int)piVar17;
                }
                if (piVar25 != piVar20) {
                  piVar21[1] = (int)piVar17;
                }
                *piVar17 = (int)piVar25;
                piVar25[2] = (int)piVar17;
                piVar21 = (int *)piVar17[2];
                piVar25 = piVar17;
              }
              *(undefined1 *)(piVar25 + 3) = 1;
              iVar26 = *piVar21;
              *(undefined1 *)(piVar21 + 3) = 0;
              iVar4 = *(int *)(iVar26 + 4);
              *piVar21 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar21;
              }
              piVar17 = (int *)piVar21[2];
              *(int **)(iVar26 + 8) = piVar17;
              piVar25 = (int *)*piVar17;
              if (piVar21 == piVar25) {
                *piVar17 = iVar26;
              }
              if (piVar21 != piVar25) {
                piVar17[1] = iVar26;
              }
              *(int **)(iVar26 + 4) = piVar21;
              piVar21[2] = iVar26;
              break;
            }
          }
          else if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
            if ((int *)*piVar25 == piVar20) {
              iVar4 = piVar20[1];
              *piVar25 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar25;
                piVar21 = (int *)piVar25[2];
              }
              piVar20[2] = (int)piVar21;
              piVar17 = (int *)*piVar21;
              if (piVar25 == piVar17) {
                *piVar21 = (int)piVar20;
              }
              if (piVar25 != piVar17) {
                piVar21[1] = (int)piVar20;
              }
              piVar20[1] = (int)piVar25;
              piVar25[2] = (int)piVar20;
              piVar21 = (int *)piVar20[2];
              piVar25 = piVar20;
            }
            *(undefined1 *)(piVar25 + 3) = 1;
            piVar25 = (int *)piVar21[1];
            *(undefined1 *)(piVar21 + 3) = 0;
            iVar4 = *piVar25;
            piVar21[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar21;
            }
            puVar11 = (undefined4 *)piVar21[2];
            piVar25[2] = (int)puVar11;
            piVar17 = (int *)*puVar11;
            if (piVar21 == piVar17) {
              *puVar11 = piVar25;
            }
            if (piVar21 != piVar17) {
              puVar11[1] = piVar25;
            }
            *piVar25 = (int)piVar21;
            piVar21[2] = (int)piVar25;
            break;
          }
          *(undefined1 *)(piVar25 + 3) = 1;
          *(bool *)(piVar21 + 3) = piVar17 == piVar21;
          *(undefined1 *)(piVar19 + 3) = 1;
          piVar20 = piVar21;
        } while (piVar17 != piVar21);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar22 = (int *)*piVar22;
joined_r0x0c8d6144:
    } while (piVar22 != (int *)0x0);
  }
  piVar22 = *(int **)(unaff_r11 + 8);
  if (piVar22 != (int *)0x0) {
    piVar14 = (int *)0x2013d3b0;
    do {
      piVar17 = piVar14;
      piVar25 = piVar14;
      if (piRam2013d3b0 != (int *)0x0) {
        iVar4 = piRam2013d3b0[4];
        piVar17 = piRam2013d3b0;
        do {
          if (piVar22[2] < iVar4) {
            piVar20 = (int *)*piVar17;
            piVar25 = piVar17;
          }
          else {
            if (piVar22[2] <= iVar4) {
              if (*piVar25 != 0) {
                piVar22 = (int *)*piVar22;
                goto joined_r0x0c8d6160;
              }
              break;
            }
            piVar20 = (int *)piVar17[1];
            piVar25 = piVar17 + 1;
          }
          if (piVar20 == (int *)0x0) break;
          iVar4 = piVar20[4];
          piVar17 = piVar20;
        } while( true );
      }
      piVar20 = (int *)FUN_0c689664(0x14);
      iVar4 = piVar22[2];
      *piVar20 = 0;
      piVar20[1] = 0;
      piVar20[4] = iVar4;
      piVar20[2] = (int)piVar17;
      *piVar25 = (int)piVar20;
      piVar17 = piRam2013d3b0;
      piVar19 = (int *)*piRam2013d3ac;
      if (piVar19 != (int *)0x0) {
        piVar20 = (int *)*piVar25;
        piRam2013d3ac = piVar19;
      }
      bVar29 = piVar20 == piRam2013d3b0;
      if (bVar29) {
        piVar19 = (int *)0x1;
      }
      uVar16 = SUB41(piVar19,0);
      if (!bVar29) {
        uVar16 = 0;
      }
      *(undefined1 *)(piVar20 + 3) = uVar16;
      if (!bVar29) {
        do {
          piVar25 = (int *)piVar20[2];
          if ((char)piVar25[3] != '\0') break;
          piVar21 = (int *)piVar25[2];
          piVar19 = (int *)*piVar21;
          if (piVar25 == piVar19) {
            piVar19 = (int *)piVar21[1];
            if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
              if (piVar20 != (int *)*piVar25) {
                piVar17 = (int *)piVar25[1];
                iVar4 = *piVar17;
                piVar25[1] = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar25;
                  piVar21 = (int *)piVar25[2];
                }
                piVar17[2] = (int)piVar21;
                piVar20 = (int *)*piVar21;
                if (piVar25 == piVar20) {
                  *piVar21 = (int)piVar17;
                }
                if (piVar25 != piVar20) {
                  piVar21[1] = (int)piVar17;
                }
                *piVar17 = (int)piVar25;
                piVar25[2] = (int)piVar17;
                piVar21 = (int *)piVar17[2];
                piVar25 = piVar17;
              }
              *(undefined1 *)(piVar25 + 3) = 1;
              iVar26 = *piVar21;
              *(undefined1 *)(piVar21 + 3) = 0;
              iVar4 = *(int *)(iVar26 + 4);
              *piVar21 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar21;
              }
              piVar17 = (int *)piVar21[2];
              *(int **)(iVar26 + 8) = piVar17;
              piVar25 = (int *)*piVar17;
              if (piVar21 == piVar25) {
                *piVar17 = iVar26;
              }
              if (piVar21 != piVar25) {
                piVar17[1] = iVar26;
              }
              *(int **)(iVar26 + 4) = piVar21;
              piVar21[2] = iVar26;
              break;
            }
          }
          else if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
            piVar17 = (int *)*piVar25;
            if (piVar20 == piVar17) {
              iVar4 = piVar17[1];
              *piVar25 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar25;
                piVar21 = (int *)piVar25[2];
              }
              piVar17[2] = (int)piVar21;
              piVar20 = (int *)*piVar21;
              if (piVar25 == piVar20) {
                *piVar21 = (int)piVar17;
              }
              if (piVar25 != piVar20) {
                piVar21[1] = (int)piVar17;
              }
              piVar17[1] = (int)piVar25;
              piVar25[2] = (int)piVar17;
              piVar21 = (int *)piVar17[2];
              piVar25 = piVar17;
            }
            *(undefined1 *)(piVar25 + 3) = 1;
            piVar25 = (int *)piVar21[1];
            *(undefined1 *)(piVar21 + 3) = 0;
            iVar4 = *piVar25;
            piVar21[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar21;
            }
            puVar11 = (undefined4 *)piVar21[2];
            piVar25[2] = (int)puVar11;
            piVar17 = (int *)*puVar11;
            if (piVar21 == piVar17) {
              *puVar11 = piVar25;
            }
            if (piVar21 != piVar17) {
              puVar11[1] = piVar25;
            }
            *piVar25 = (int)piVar21;
            piVar21[2] = (int)piVar25;
            break;
          }
          *(undefined1 *)(piVar25 + 3) = 1;
          *(bool *)(piVar21 + 3) = piVar17 == piVar21;
          *(undefined1 *)(piVar19 + 3) = 1;
          piVar20 = piVar21;
        } while (piVar17 != piVar21);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar22 = (int *)*piVar22;
joined_r0x0c8d6160:
    } while (piVar22 != (int *)0x0);
  }
  FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
  FUN_0c8d2058(0x2013d3b8,0x2013d38c);
  return;
}


