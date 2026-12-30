// FUN_0c8e3440 @ 0xc8e3440  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8e3440(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  int *piVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  char *pcVar13;
  int *piVar14;
  uint uVar15;
  undefined4 uVar16;
  byte *pbVar17;
  undefined1 *puVar18;
  uint *puVar19;
  undefined4 *in_r3;
  undefined4 *puVar20;
  int iVar21;
  byte *pbVar22;
  byte *pbVar23;
  uint uVar24;
  uint uVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *unaff_r4;
  int *piVar28;
  byte *unaff_r6;
  undefined1 *unaff_r7;
  int *unaff_r8;
  byte *unaff_r9;
  int iVar29;
  undefined1 *unaff_r10;
  undefined1 *unaff_r11;
  char cVar30;
  bool bVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c8e3440:
  iVar7 = *(int *)unaff_r4;
  *(undefined4 **)unaff_r4 = in_r3;
  if (iVar7 == 0) goto LAB_0c8e3450;
LAB_0c8e3446:
  FUN_0c688864(iVar7,*(int *)(unaff_r4 + 4) << 2);
  in_r3 = *(undefined4 **)unaff_r4;
LAB_0c8e3450:
  pbVar17 = (byte *)0x0;
  *(byte **)(unaff_r4 + 4) = unaff_r9;
  *in_r3 = 0;
  if (unaff_r9 == (byte *)0x1) {
    piVar14 = *(int **)(unaff_r4 + 8);
    if (piVar14 == (int *)0x0) goto LAB_0c8e34e0;
    pbVar17 = (byte *)0x0;
    pbVar8 = (byte *)piVar14[1];
    goto LAB_0c8e3ee6;
  }
LAB_0c8e3460:
  iVar7 = 4;
  do {
    pbVar17 = *(byte **)unaff_r4;
    pbVar8 = pbVar17 + iVar7;
    pbVar8[0] = 0;
    pbVar8[1] = 0;
    pbVar8[2] = 0;
    pbVar8[3] = 0;
    iVar7 = iVar7 + 4;
  } while (iVar7 != (int)unaff_r9 * 4);
  piVar14 = *(int **)(unaff_r4 + 8);
  if (piVar14 != (int *)0x0) {
    pbVar17 = unaff_r9 + -1;
    pbVar8 = (byte *)piVar14[1];
    if (((uint)pbVar17 & (uint)unaff_r9) != 0) {
      if (unaff_r9 <= pbVar8) {
        pbVar8 = pbVar8 + -((int)unaff_r9 * ((uint)pbVar8 / (uint)unaff_r9));
      }
      pbVar17 = (byte *)0x0;
      *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar8 * 4) = 0x2013d458;
      piVar28 = (int *)*piVar14;
joined_r0x0c8e3498:
      if (piVar28 != (int *)0x0) {
        do {
          pbVar22 = (byte *)piVar28[1];
          if (unaff_r9 <= pbVar22) {
            pbVar17 = (byte *)((uint)pbVar22 / (uint)unaff_r9);
            pbVar22 = pbVar22 + -((int)unaff_r9 * (int)pbVar17);
          }
          if (pbVar22 != pbVar8) {
            pbVar17 = *(byte **)unaff_r4;
            if (*(int *)(pbVar17 + (int)pbVar22 * 4) != 0) goto code_r0x0c8e34a8;
            *(int **)(pbVar17 + (int)pbVar22 * 4) = piVar14;
          }
          piVar6 = (int *)*piVar28;
          pbVar8 = pbVar22;
          piVar14 = piVar28;
          piVar28 = piVar6;
          if (piVar6 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8e34e0;
    }
LAB_0c8e3ee6:
    *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar8 & (uint)pbVar17) * 4) = 0x2013d458;
    uVar24 = (uint)pbVar8 & (uint)pbVar17;
    piVar28 = (int *)*piVar14;
    while (piVar6 = piVar28, piVar6 != (int *)0x0) {
      uVar25 = piVar6[1] & (uint)pbVar17;
      if (uVar25 != uVar24) {
        if (*(int *)(*(int *)unaff_r4 + uVar25 * 4) == 0) {
          *(int **)(*(int *)unaff_r4 + uVar25 * 4) = piVar14;
        }
        else {
          *piVar14 = *piVar6;
          *piVar6 = **(int **)(*(int *)unaff_r4 + uVar25 * 4);
          **(undefined4 **)(*(int *)unaff_r4 + uVar25 * 4) = piVar6;
          uVar25 = uVar24;
          piVar6 = piVar14;
        }
      }
      uVar24 = uVar25;
      piVar14 = piVar6;
      piVar28 = (int *)*piVar6;
    }
  }
LAB_0c8e34e0:
  pbVar8 = *(byte **)(unaff_r4 + 4);
LAB_0c8e34e2:
  iVar7 = *(int *)unaff_r4;
  if (((uint)(pbVar8 + -1) & (uint)pbVar8) == 0) {
    unaff_r6 = (byte *)((uint)unaff_r6 & (uint)(pbVar8 + -1));
LAB_0c8e35c4:
    iVar29 = (int)unaff_r6 << 2;
    goto LAB_0c8e2ad0;
  }
  if (unaff_r6 < pbVar8) goto LAB_0c8e35c4;
  iVar29 = ((int)unaff_r6 - (int)pbVar8 * ((uint)unaff_r6 / (uint)pbVar8)) * 4;
  puVar20 = *(undefined4 **)(iVar7 + iVar29);
  if (puVar20 != (undefined4 *)0x0) goto LAB_0c8e2ada;
LAB_0c8e3504:
  iVar21 = *(int *)(unaff_r4 + 8);
  *(int **)(unaff_r4 + 8) = unaff_r8;
  *unaff_r8 = iVar21;
  *(undefined4 *)(iVar7 + iVar29) = 0x2013d458;
  if (*unaff_r8 != 0) {
    pbVar22 = *(byte **)(*unaff_r8 + 4);
    if (((uint)pbVar8 & (uint)(pbVar8 + -1)) == 0) {
      pbVar22 = (byte *)((uint)pbVar22 & (uint)(pbVar8 + -1));
    }
    else if (pbVar8 <= pbVar22) {
      pbVar22 = pbVar22 + -((int)pbVar8 * ((uint)pbVar22 / (uint)pbVar8));
    }
    pbVar17 = *(byte **)unaff_r4;
    *(int **)(pbVar17 + (int)pbVar22 * 4) = unaff_r8;
  }
LAB_0c8e2ae4:
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
  bVar31 = unaff_r10 != unaff_r7 + 0x2a0;
  unaff_r10 = unaff_r11;
  if (bVar31) goto LAB_0c8e2a4a;
LAB_0c8e2290:
  if ((int)((uint)(byte)unaff_r7[0x290] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x298),*(uint *)(unaff_r7 + 0x290) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x274] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x27c),*(uint *)(unaff_r7 + 0x274) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[600] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x260),*(uint *)(unaff_r7 + 600) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x23c] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x244),*(uint *)(unaff_r7 + 0x23c) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x220] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x228),*(uint *)(unaff_r7 + 0x220) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x204] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20c),*(uint *)(unaff_r7 + 0x204) & 0xfffffffe);
    if (-1 < (int)((uint)(byte)unaff_r7[0x1e8] << 0x1f)) goto LAB_0c8e22d6;
LAB_0c8e50ca:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1f0),*(uint *)(unaff_r7 + 0x1e8) & 0xfffffffe);
    if (-1 < (int)((uint)(byte)unaff_r7[0x1cc] << 0x1f)) goto LAB_0c8e22e0;
LAB_0c8e50e4:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1d4),*(uint *)(unaff_r7 + 0x1cc) & 0xfffffffe);
    bVar1 = unaff_r7[0x1b0];
  }
  else {
    if ((int)((uint)(byte)unaff_r7[0x1e8] << 0x1f) < 0) goto LAB_0c8e50ca;
LAB_0c8e22d6:
    if ((int)((uint)(byte)unaff_r7[0x1cc] << 0x1f) < 0) goto LAB_0c8e50e4;
LAB_0c8e22e0:
    bVar1 = unaff_r7[0x1b0];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1b8),*(uint *)(unaff_r7 + 0x1b0) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r7 + 0x88) = 0xc;
  uVar3 = uRam2cbccacc;
  *(undefined4 *)(unaff_r7 + 0x89) = uRam2cbccac8;
  *(undefined2 *)(unaff_r7 + 0x8d) = uVar3;
  unaff_r7[0x98] = 2;
  *(undefined **)(unaff_r7 + 0x94) = &UNK_0c99db6d;
  unaff_r7[0x8f] = 0;
  puVar20 = (undefined4 *)FUN_0c689664(0x20);
  *(undefined1 *)((int)puVar20 + 0x11) = 0;
  *(undefined **)(unaff_r7 + 0xa8) = &UNK_0c99e5f9;
  *(undefined4 **)(unaff_r7 + 0xa4) = puVar20;
  uVar4 = uRam2cca731c;
  uVar16 = uRam2cca7318;
  uVar5 = uRam2cca7314;
  puVar20[3] = uRam2cca7320;
  uVar2 = uRam2cca7324;
  *puVar20 = uVar5;
  puVar20[1] = uVar16;
  puVar20[2] = uVar4;
  *(undefined1 *)(puVar20 + 4) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x21;
  *(undefined4 *)(unaff_r7 + 0xa0) = 0x11;
  unaff_r7[0xac] = 2;
  puVar20 = (undefined4 *)FUN_0c689664(0x20);
  unaff_r7[0xc0] = 2;
  *(undefined4 *)(unaff_r7 + 0xb0) = 0x21;
  *(undefined4 *)(unaff_r7 + 0xb4) = 0x11;
  *(undefined1 *)((int)puVar20 + 0x11) = 0;
  *(undefined **)(unaff_r7 + 0xbc) = &UNK_0c99e475;
  *(undefined4 **)(unaff_r7 + 0xb8) = puVar20;
  uVar4 = uRam2cca7330;
  uVar16 = uRam2cca732c;
  uVar5 = uRam2cca7328;
  pbVar17 = pbRam2013d440;
  puVar20[3] = uRam2cca7334;
  uVar2 = uRam2cca7338;
  *puVar20 = uVar5;
  puVar20[1] = uVar16;
  puVar20[2] = uVar4;
  *(undefined1 *)(puVar20 + 4) = uVar2;
  if (pbVar17 == (byte *)0x0) goto LAB_0c8e2b22;
  pbVar8 = (byte *)0x0;
  do {
    pbVar22 = pbRam2013d43c + (int)pbVar8 * 4;
    pbVar22[0] = 0;
    piVar14 = piRam2013d444;
    pbVar22[1] = 0;
    pbVar22[2] = 0;
    pbVar22[3] = 0;
    pbVar8 = pbVar8 + 1;
  } while (pbVar17 != pbVar8);
  piRam2013d444 = (int *)0x0;
  uRam2013d448 = 0;
  if (piVar14 == (int *)0x0) goto LAB_0c8e2b22;
  *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
  *(int **)(unaff_r7 + 0x24) = piVar14;
  do {
    piVar14 = *(int **)(unaff_r7 + 0x24);
    pbVar8 = *(byte **)(unaff_r7 + 0x20);
    pbVar17 = (byte *)(piVar14 + 2);
    FUN_0c15daf8(pbVar17,pbVar8);
    piVar14[5] = *(int *)(pbVar8 + 0xc);
    *(byte *)(piVar14 + 6) = pbVar8[0x10];
    pbVar22 = (byte *)*piVar14;
    if ((int)((uint)*pbVar17 << 0x1f) < 0) {
      uVar24 = piVar14[3];
      pbVar10 = (byte *)piVar14[4];
    }
    else {
      uVar24 = (uint)(*pbVar17 >> 1);
      pbVar10 = (byte *)((int)piVar14 + 9);
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar22;
    uVar25 = uVar24;
    if (3 < uVar24) {
      pbVar26 = pbVar10;
      uVar15 = uVar24;
      do {
        pbVar11 = pbVar26 + 4;
        pbVar22 = (byte *)((*(int *)pbVar26 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar26 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        uVar15 = uVar15 * 0x5bd1e995 ^ (uint)pbVar22;
        pbVar26 = pbVar11;
      } while (pbVar11 != pbVar10 + (uVar24 - 4 & 0xfffffffc) + 4);
      uVar25 = uVar24 & 3;
      pbVar10 = pbVar10 + (uVar24 - 4 & 0xfffffffc) + 4;
      uVar24 = uVar15;
    }
    if (uVar25 == 2) {
LAB_0c8e48d0:
      uVar24 = uVar24 ^ (uint)pbVar10[1] << 8;
LAB_0c8e2432:
      uVar24 = (uVar24 ^ *pbVar10) * 0x5bd1e995;
    }
    else {
      if (uVar25 == 3) {
        uVar24 = uVar24 ^ (uint)pbVar10[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar25 == 1) goto LAB_0c8e2432;
    }
    uVar24 = (uVar24 ^ uVar24 >> 0xd) * 0x5bd1e995;
    pbVar26 = (byte *)(uVar24 ^ uVar24 >> 0xf);
    piVar14[1] = (int)pbVar26;
    pbVar10 = pbRam2013d440;
    if (pbRam2013d440 == (byte *)0x0) {
      fVar32 = (float)FPRoundInt((float)(uRam2013d448 + 1) / fRam2013d44c,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (unaff_r4 < (byte *)0x2) {
        pbVar17 = (byte *)FUN_0c689664(8);
        if (pbRam2013d43c != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar8 = pbRam2013d43c;
          pbRam2013d43c = pbVar17;
LAB_0c8e45c0:
          FUN_0c688864(pbVar8,(int)pbRam2013d440 << 2);
          goto LAB_0c8e45ce;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d43c = pbVar17;
        pbVar17[0] = 0;
        pbVar17[1] = 0;
        pbVar17[2] = 0;
        pbVar17[3] = 0;
        pbRam2013d440 = (byte *)0x2;
LAB_0c8e45dc:
        iVar7 = 4;
        do {
          pbVar17 = pbRam2013d43c + iVar7;
          pbVar17[0] = 0;
          piVar28 = piRam2013d444;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          iVar7 = iVar7 + 4;
        } while ((int)unaff_r4 * 4 - iVar7 != 0);
        pbVar10 = pbRam2013d440;
        if (piRam2013d444 != (int *)0x0) {
          pbVar8 = unaff_r4 + -1;
          pbVar17 = (byte *)piRam2013d444[1];
          if (((uint)pbVar8 & (uint)unaff_r4) == 0) goto LAB_0c8e4e76;
          if (unaff_r4 <= pbVar17) {
            pbVar17 = pbVar17 + -((int)unaff_r4 * ((uint)pbVar17 / (uint)unaff_r4));
          }
          pbVar8 = pbRam2013d43c + (int)pbVar17 * 4;
          pbVar8[0] = 0x44;
          pbVar8[1] = 0xd4;
          pbVar8[2] = 0x13;
          pbVar8[3] = 0x20;
LAB_0c8e4616:
          pbVar8 = pbVar17;
          piVar6 = piVar28;
          piVar28 = (int *)*piVar6;
          pbVar10 = pbRam2013d440;
          if (piVar28 != (int *)0x0) {
            while( true ) {
              pbVar17 = (byte *)piVar28[1];
              if (unaff_r4 <= pbVar17) {
                pbVar17 = pbVar17 + -((int)unaff_r4 * ((uint)pbVar17 / (uint)unaff_r4));
              }
              if (pbVar17 == pbVar8) goto LAB_0c8e4616;
              if (*(int *)(pbRam2013d43c + (int)pbVar17 * 4) == 0) break;
              *piVar6 = *piVar28;
              *piVar28 = **(int **)(pbRam2013d43c + (int)pbVar17 * 4);
              **(undefined4 **)(pbRam2013d43c + (int)pbVar17 * 4) = piVar28;
              piVar28 = (int *)*piVar6;
              pbVar10 = pbRam2013d440;
              if (piVar28 == (int *)0x0) goto LAB_0c8e4660;
            }
            *(int **)(pbRam2013d43c + (int)pbVar17 * 4) = piVar6;
            goto LAB_0c8e4616;
          }
        }
LAB_0c8e4660:
        pbVar22 = pbVar10 + -1;
        uVar24 = (uint)pbVar10 & (uint)pbVar22;
        pbVar26 = (byte *)piVar14[1];
        if (uVar24 != 0) goto FUN_0c8e2524;
LAB_0c8e4676:
        pbVar26 = (byte *)((uint)pbVar26 & (uint)pbVar22);
        pbVar17 = pbRam2013d43c;
LAB_0c8e467c:
        uVar24 = 0;
        piVar28 = *(int **)(pbVar17 + (int)pbVar26 * 4);
        if (piVar28 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
        *piVar14 = (int)piRam2013d444;
        pbVar17 = pbRam2013d43c + (int)pbVar26 * 4;
        piRam2013d444 = piVar14;
        pbVar17[0] = 0x44;
        pbVar17[1] = 0xd4;
        pbVar17[2] = 0x13;
        pbVar17[3] = 0x20;
        if (*piVar14 != 0) {
          pbVar17 = *(byte **)(*piVar14 + 4);
          if (uVar24 == 0) {
            pbVar17 = (byte *)((uint)pbVar17 & (uint)pbVar22);
          }
          else if (pbVar10 <= pbVar17) {
            pbVar17 = pbVar17 + -((int)pbVar10 * ((uint)pbVar17 / (uint)pbVar10));
          }
          *(int **)(pbRam2013d43c + (int)pbVar17 * 4) = piVar14;
        }
        goto FUN_0c8e2544;
      }
      if (unaff_r4 == (byte *)0x0) {
        unaff_r4 = (byte *)0x1;
      }
      pbVar17 = unaff_r4 + -1;
      if (((uint)pbVar17 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
LAB_0c8e45a6:
      cVar30 = (int)(unaff_r4 + -0x40000000) < 0;
      if (unaff_r4 < (byte *)0x40000000) {
        pbVar17 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
        bVar31 = pbRam2013d43c != (byte *)0x0;
        pbVar8 = pbRam2013d43c;
        pbRam2013d43c = pbVar17;
        if (bVar31) goto LAB_0c8e45c0;
LAB_0c8e45ce:
        pbVar8 = (byte *)0x0;
        pbVar17 = pbRam2013d43c;
        pbRam2013d440 = unaff_r4;
        pbVar17[0] = 0;
        pbVar17[1] = 0;
        pbVar17[2] = 0;
        pbVar17[3] = 0;
        if (unaff_r4 != (byte *)0x1) goto LAB_0c8e45dc;
        pbVar10 = pbRam2013d440;
        if (piRam2013d444 == (int *)0x0) goto LAB_0c8e4660;
        pbVar17 = (byte *)piRam2013d444[1];
LAB_0c8e4e76:
        piVar28 = piRam2013d444;
        pbVar22 = pbRam2013d43c + ((uint)pbVar17 & (uint)pbVar8) * 4;
        pbVar22[0] = 0x44;
        pbVar22[1] = 0xd4;
        pbVar22[2] = 0x13;
        pbVar22[3] = 0x20;
        uVar24 = (uint)pbVar17 & (uint)pbVar8;
        piVar6 = (int *)*piVar28;
        while (piVar9 = piVar6, pbVar10 = pbRam2013d440, piVar9 != (int *)0x0) {
          uVar25 = piVar9[1] & (uint)pbVar8;
          if (uVar25 != uVar24) {
            if (*(int *)(pbRam2013d43c + uVar25 * 4) == 0) {
              *(int **)(pbRam2013d43c + uVar25 * 4) = piVar28;
            }
            else {
              *piVar28 = *piVar9;
              *piVar9 = **(int **)(pbRam2013d43c + uVar25 * 4);
              **(undefined4 **)(pbRam2013d43c + uVar25 * 4) = piVar9;
              piVar9 = piVar28;
              uVar25 = uVar24;
            }
          }
          uVar24 = uVar25;
          piVar28 = piVar9;
          piVar6 = (int *)*piVar9;
        }
        goto LAB_0c8e4660;
      }
LAB_0c8e57c2:
      heapcheck();
      iVar29 = iRam0000001f;
      pbVar10 = pbRam0000001b;
      uVar24 = uRam00000017;
      iVar7 = iRam00000013;
      if (cVar30 != '\0') goto LAB_0c8e5854;
      pbStack_c = pbVar8;
      pbStack_10 = unaff_r4;
      unaff_r7 = auStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      iStack_24 = iVar7;
      uStack_20 = uRam00000017;
      uRam00000017 = 0;
      pbStack_1c = pbRam0000001b;
      pbRam0000001b = (byte *)0x0;
      iStack_18 = iVar29;
      if (iVar29 != 0) {
        uVar25 = *(uint *)(pbVar10 + 4);
        if ((uVar24 & uVar24 - 1) == 0) {
          uVar25 = uVar25 & uVar24 - 1;
        }
        else if (uVar24 <= uVar25) {
          uVar25 = uVar25 - uVar24 * (uVar25 / uVar24);
        }
        *(byte ***)(iVar7 + uVar25 * 4) = &pbStack_1c;
        if (iRam0000001f != 0) {
          uVar24 = *(uint *)(pbRam0000001b + 4);
          if ((uRam00000017 & uRam00000017 - 1) == 0) {
            uVar24 = uVar24 & uRam00000017 - 1;
          }
          else if (uRam00000017 <= uVar24) {
            uVar24 = uVar24 - uRam00000017 * (uVar24 / uRam00000017);
          }
          *(undefined4 *)(iRam00000013 + uVar24 * 4) = 0x1b;
        }
      }
      if (pbVar10 != (byte *)0x0) {
        pbVar22 = pbVar10 + 8;
        pbVar8 = *(byte **)pbVar10;
        unaff_r7 = auStack_28;
        puVar18 = auStack_28;
        if ((int)((uint)pbVar10[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
        while (FUN_0c688864(pbVar10,0x24), pbVar8 != (byte *)0x0) {
          while( true ) {
            pbVar22 = pbVar8 + 8;
            pbVar17 = (byte *)(uint)pbVar8[0x14];
            unaff_r4 = pbVar8;
            pbVar8 = *(byte **)pbVar8;
LAB_0c8e5854:
            pbVar10 = unaff_r4;
            puVar18 = unaff_r7;
            if (-1 < (int)pbVar17 << 0x1f) break;
LAB_0c8e5858:
            unaff_r7 = puVar18;
            FUN_0c688864(*(undefined4 *)(pbVar22 + 0x14),*(uint *)(pbVar22 + 0xc) & 0xfffffffe);
            FUN_0c688864(pbVar10,0x24);
            if (pbVar8 == (byte *)0x0) goto LAB_0c8e5870;
          }
        }
      }
LAB_0c8e5870:
      iVar7 = *(int *)(unaff_r7 + 4);
      *(undefined4 *)(unaff_r7 + 4) = 0;
      if (iVar7 != 0) {
        FUN_0c688864(iVar7,*(int *)(unaff_r7 + 8) << 2);
      }
      return;
    }
    pbVar22 = pbRam2013d440 + -1;
    uVar24 = (uint)pbRam2013d440 & (uint)pbVar22;
    *(byte **)(unaff_r7 + 0x18) = pbVar22;
    if (uVar24 != 0) {
      pbVar11 = pbVar26;
      if (pbVar10 <= pbVar26) {
        pbVar11 = pbVar26 + -((int)pbVar10 * ((uint)pbVar26 / (uint)pbVar10));
      }
      puVar20 = *(undefined4 **)(pbRam2013d43c + (int)pbVar11 * 4);
      if (puVar20 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
      pbVar8 = (byte *)*puVar20;
      if (pbVar8 == (byte *)0x0) goto LAB_0c8e4aac;
      *(int **)(unaff_r7 + 0x14) = piVar14;
      *(uint *)(unaff_r7 + 0x1c) = uVar24;
      do {
        pbVar22 = *(byte **)(pbVar8 + 4);
        if (pbVar26 != pbVar22) {
          if (*(int *)(unaff_r7 + 0x1c) == 0) {
            while ((pbVar11 == (byte *)((uint)pbVar22 & *(uint *)(unaff_r7 + 0x18)) &&
                   (pbVar8 = *(byte **)pbVar8, pbVar8 != (byte *)0x0))) {
              pbVar22 = *(byte **)(pbVar8 + 4);
              if (pbVar26 == pbVar22) goto LAB_0c8e24ac;
            }
          }
          else {
            while( true ) {
              if (pbVar10 <= pbVar22) {
                pbVar22 = pbVar22 + -((int)pbVar10 * ((uint)pbVar22 / (uint)pbVar10));
              }
              if ((pbVar11 != pbVar22) || (pbVar8 = *(byte **)pbVar8, pbVar8 == (byte *)0x0)) break;
              pbVar22 = *(byte **)(pbVar8 + 4);
              if (pbVar26 == pbVar22) goto LAB_0c8e24ac;
            }
          }
LAB_0c8e24e0:
          fVar33 = (float)(byte *)(uRam2013d448 + 1);
          fVar32 = (float)pbVar10 * fRam2013d44c;
          piVar14 = *(int **)(unaff_r7 + 0x14);
          uVar24 = *(uint *)(unaff_r7 + 0x1c);
          pbVar17 = (byte *)(uRam2013d448 + 1);
          if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32)))
          goto LAB_0c8e4ad6;
          pbVar22 = *(byte **)(unaff_r7 + 0x18);
          uVar24 = (uint)pbVar10 & (uint)pbVar22;
          goto LAB_0c8e251c;
        }
LAB_0c8e24ac:
        bVar1 = pbVar8[8];
        if ((bVar1 & 1) == 0) {
          uVar24 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar17 << 0x1f) < 0) goto LAB_0c8e450e;
          if (uVar24 != *pbVar17 >> 1) goto LAB_0c8e24da;
          iVar7 = (int)piVar14 + 9;
FUN_0c8e4544:
          if (uVar24 != 0) {
            pbVar27 = (byte *)(iVar7 + -1);
            pbVar22 = pbVar8 + 8;
            do {
              pbVar22 = pbVar22 + 1;
              pbVar27 = pbVar27 + 1;
              if (*pbVar22 != *pbVar27) goto LAB_0c8e24da;
            } while (pbVar8 + (uVar24 - (int)pbVar22) + 8 != (byte *)0x0);
          }
          goto LAB_0c8e254e;
        }
        uVar24 = *(uint *)(pbVar8 + 0xc);
        if ((int)((uint)*pbVar17 << 0x1f) < 0) {
LAB_0c8e450e:
          if (uVar24 == piVar14[3]) {
            iVar7 = piVar14[4];
            if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
            uVar5 = *(undefined4 *)(pbVar8 + 0x10);
            goto LAB_0c8e24d2;
          }
        }
        else if (uVar24 == *pbVar17 >> 1) {
          uVar5 = *(undefined4 *)(pbVar8 + 0x10);
          iVar7 = (int)piVar14 + 9;
LAB_0c8e24d2:
          iVar7 = FUN_0c130b48(uVar5,iVar7);
          if (iVar7 == 0) goto LAB_0c8e254e;
        }
LAB_0c8e24da:
        pbVar8 = *(byte **)pbVar8;
        if (pbVar8 == (byte *)0x0) goto LAB_0c8e24e0;
      } while( true );
    }
    pbVar11 = (byte *)((uint)pbVar22 & (uint)pbVar26);
    puVar20 = *(undefined4 **)(pbRam2013d43c + (int)pbVar11 * 4);
    if (puVar20 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
    fVar33 = (float)(uRam2013d448 + 1);
    fVar32 = (float)pbVar10 * fRam2013d44c;
    pbVar17 = pbRam2013d43c;
    if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))) {
LAB_0c8e4ad6:
      unaff_r4 = (byte *)((int)pbVar10 * 2);
      if (pbVar10 < (byte *)0x3) {
        fVar32 = (float)FPRoundInt(fVar33 / fRam2013d44c,0x20,1,0);
        pbVar22 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (pbVar22 < unaff_r4 + 1) {
          pbVar22 = unaff_r4 + 1;
        }
        pbVar17 = pbVar22 + -1;
        unaff_r4 = pbVar22;
        if (((uint)pbVar17 & (uint)pbVar22) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
        unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
        pbVar10 = pbRam2013d440;
LAB_0c8e4b0c:
        if (pbVar10 < unaff_r4) goto LAB_0c8e45a6;
        if (unaff_r4 < pbVar10) goto LAB_0c8e4b16;
        goto LAB_0c8e4660;
      }
      fVar32 = (float)FPRoundInt(fVar33 / fRam2013d44c,0x20,1,0);
      pbVar22 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (uVar24 != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < pbVar22) {
        unaff_r4 = pbVar22;
      }
      if (unaff_r4 != (byte *)0x1) {
        pbVar17 = unaff_r4 + -1;
        if (((uint)pbVar17 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
        goto LAB_0c8e4b0c;
      }
      unaff_r4 = (byte *)0x2;
LAB_0c8e4b16:
      fVar32 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
      pbVar26 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      pbVar8 = unaff_r4;
      if ((pbVar10 < (byte *)0x3) || (pbVar17 = pbVar10 + -1, ((uint)pbVar17 & (uint)pbVar10) != 0))
      {
        pbVar26 = (byte *)FUN_0c14b6ec(pbVar26);
        if (unaff_r4 < pbVar26) {
LAB_0c8e4d84:
          bVar31 = pbVar26 < pbVar10;
          pbVar8 = pbVar26;
          pbVar10 = pbRam2013d440;
          if (bVar31) goto LAB_0c8e4b5c;
          goto LAB_0c8e4660;
        }
LAB_0c8e5052:
        pbVar10 = pbRam2013d43c;
        if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4b5c;
        if (pbRam2013d43c == (byte *)0x0) {
          pbVar17 = (byte *)0x0;
          pbRam2013d43c = unaff_r4;
        }
        else {
          pbRam2013d43c = unaff_r4;
          FUN_0c688864(pbVar10,(int)pbRam2013d440 << 2);
          pbVar17 = pbRam2013d43c;
        }
        pbVar22 = (byte *)0xffffffff;
        pbVar26 = (byte *)piVar14[1];
        pbVar10 = (byte *)0x0;
        pbRam2013d440 = unaff_r4;
        goto LAB_0c8e467c;
      }
      pbVar22 = pbVar26;
      if (pbVar26 < (byte *)0x2) {
        if (pbVar26 <= unaff_r4) goto LAB_0c8e5052;
        pbVar8 = (byte *)0x1;
      }
      else {
        pbVar17 = (byte *)(0x20 - LZCOUNT(pbVar26 + -1));
        pbVar26 = (byte *)(1 << ((uint)pbVar17 & 0xff));
        if (unaff_r4 < pbVar26) goto LAB_0c8e4d84;
LAB_0c8e4b5c:
        cVar30 = (int)(pbVar8 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
      }
      pbVar22 = (byte *)FUN_0c689664((int)pbVar8 * 4);
      pbVar17 = pbRam2013d43c;
      bVar31 = pbRam2013d43c != (byte *)0x0;
      pbRam2013d43c = pbVar22;
      if (bVar31) {
        FUN_0c688864(pbVar17,(int)pbRam2013d440 << 2);
      }
      pbVar22 = (byte *)0x0;
      pbVar17 = pbRam2013d43c;
      pbRam2013d440 = pbVar8;
      pbVar17[0] = 0;
      pbVar17[1] = 0;
      pbVar17[2] = 0;
      pbVar17[3] = 0;
      if (pbVar8 == (byte *)0x1) {
        pbVar10 = pbRam2013d440;
        if (piRam2013d444 != (int *)0x0) {
          pbVar17 = (byte *)piRam2013d444[1];
LAB_0c8e5720:
          piVar28 = piRam2013d444;
          pbVar8 = pbRam2013d43c + ((uint)pbVar17 & (uint)pbVar22) * 4;
          pbVar8[0] = 0x44;
          pbVar8[1] = 0xd4;
          pbVar8[2] = 0x13;
          pbVar8[3] = 0x20;
          uVar24 = (uint)pbVar17 & (uint)pbVar22;
          piVar6 = (int *)*piVar28;
          while (piVar9 = piVar6, pbVar10 = pbRam2013d440, piVar9 != (int *)0x0) {
            uVar25 = piVar9[1] & (uint)pbVar22;
            if (uVar25 != uVar24) {
              if (*(int *)(pbRam2013d43c + uVar25 * 4) == 0) {
                *(int **)(pbRam2013d43c + uVar25 * 4) = piVar28;
              }
              else {
                *piVar28 = *piVar9;
                *piVar9 = **(int **)(pbRam2013d43c + uVar25 * 4);
                **(undefined4 **)(pbRam2013d43c + uVar25 * 4) = piVar9;
                piVar9 = piVar28;
                uVar25 = uVar24;
              }
            }
            uVar24 = uVar25;
            piVar28 = piVar9;
            piVar6 = (int *)*piVar9;
          }
        }
        goto LAB_0c8e4660;
      }
      iVar7 = 4;
      do {
        pbVar17 = pbRam2013d43c + iVar7;
        pbVar17[0] = 0;
        piVar28 = piRam2013d444;
        pbVar17[1] = 0;
        pbVar17[2] = 0;
        pbVar17[3] = 0;
        iVar7 = iVar7 + 4;
      } while ((int)pbVar8 * 4 - iVar7 != 0);
      pbVar10 = pbRam2013d440;
      if (piRam2013d444 == (int *)0x0) goto LAB_0c8e4660;
      pbVar22 = pbVar8 + -1;
      pbVar17 = (byte *)piRam2013d444[1];
      if (((uint)pbVar22 & (uint)pbVar8) == 0) goto LAB_0c8e5720;
      if (pbVar8 <= pbVar17) {
        pbVar17 = pbVar17 + -((int)pbVar8 * ((uint)pbVar17 / (uint)pbVar8));
      }
      pbVar22 = pbRam2013d43c + (int)pbVar17 * 4;
      pbVar22[0] = 0x44;
      pbVar22[1] = 0xd4;
      pbVar22[2] = 0x13;
      pbVar22[3] = 0x20;
LAB_0c8e4bca:
      do {
        pbVar22 = pbVar17;
        piVar6 = piVar28;
        piVar28 = (int *)*piVar6;
        while( true ) {
          pbVar10 = pbRam2013d440;
          if (piVar28 == (int *)0x0) goto LAB_0c8e4660;
          pbVar17 = (byte *)piVar28[1];
          if (pbVar8 <= pbVar17) {
            pbVar17 = pbVar17 + -((int)pbVar8 * ((uint)pbVar17 / (uint)pbVar8));
          }
          if (pbVar17 == pbVar22) goto LAB_0c8e4bca;
          if (*(int *)(pbRam2013d43c + (int)pbVar17 * 4) == 0) break;
          *piVar6 = *piVar28;
          *piVar28 = **(int **)(pbRam2013d43c + (int)pbVar17 * 4);
          **(undefined4 **)(pbRam2013d43c + (int)pbVar17 * 4) = piVar28;
          piVar28 = (int *)*piVar6;
        }
        *(int **)(pbRam2013d43c + (int)pbVar17 * 4) = piVar6;
      } while( true );
    }
LAB_0c8e251c:
    if (uVar24 == 0) goto LAB_0c8e4676;
FUN_0c8e2524:
    if (pbVar10 <= pbVar26) {
      pbVar26 = pbVar26 + -((int)pbVar10 * ((uint)pbVar26 / (uint)pbVar10));
    }
    piVar28 = *(int **)(pbRam2013d43c + (int)pbVar26 * 4);
    if (piVar28 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
    *piVar14 = *piVar28;
    *piVar28 = (int)piVar14;
FUN_0c8e2544:
    uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e254e:
    puVar18 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
    *(undefined1 **)(unaff_r7 + 0x20) = puVar18;
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      if (puVar18 != unaff_r7 + 0xc4) goto LAB_0c8e2b28;
      goto LAB_0c8e25ac;
    }
    if (puVar18 == unaff_r7 + 0xc4) {
      piVar14 = *(int **)(unaff_r7 + 0x24);
      bVar1 = *(byte *)(piVar14 + 2);
      piVar28 = (int *)*piVar14;
      while (-1 < (int)((uint)bVar1 << 0x1f)) {
        FUN_0c688864(piVar14,0x1c);
        if (piVar28 == (int *)0x0) goto LAB_0c8e25ac;
LAB_0c8e2582:
        bVar1 = *(byte *)(piVar28 + 2);
        piVar14 = piVar28;
        piVar28 = (int *)*piVar28;
      }
      FUN_0c688864(piVar14[4],piVar14[2] & 0xfffffffe);
      FUN_0c688864(piVar14,0x1c);
      if (piVar28 != (int *)0x0) goto LAB_0c8e2582;
      goto LAB_0c8e25ac;
    }
  } while( true );
code_r0x0c8e34a8:
  *piVar14 = *piVar28;
  *piVar28 = **(int **)(*(int *)unaff_r4 + (int)pbVar22 * 4);
  pbVar17 = *(byte **)unaff_r4;
  **(undefined4 **)(pbVar17 + (int)pbVar22 * 4) = piVar28;
  piVar28 = (int *)*piVar14;
  goto joined_r0x0c8e3498;
LAB_0c8e2a4a:
  unaff_r10 = unaff_r10 + 0x1c;
  pbVar8 = *(byte **)(unaff_r4 + 4);
  unaff_r6 = *(byte **)(unaff_r10 + -0x1c);
  if (pbVar8 == (byte *)0x0) {
    iVar29 = 0;
  }
  else {
    pbVar22 = pbVar8 + -1;
    pbVar17 = (byte *)((uint)pbVar8 & (uint)pbVar22);
    if (pbVar17 == (byte *)0x0) {
      pbVar10 = (byte *)((uint)unaff_r6 & (uint)pbVar22);
    }
    else {
      pbVar10 = unaff_r6;
      if (pbVar8 <= unaff_r6) {
        pbVar10 = unaff_r6 + -((int)pbVar8 * ((uint)unaff_r6 / (uint)pbVar8));
      }
    }
    iVar29 = (int)pbVar10 << 2;
    piVar14 = *(int **)(*(int *)unaff_r4 + (int)pbVar10 * 4);
    if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
      if (pbVar17 == (byte *)0x0) {
        do {
          if (unaff_r6 == (byte *)piVar14[1]) {
            pbVar17 = (byte *)piVar14[2];
            if (unaff_r6 == pbVar17) goto joined_r0x0c8e2b1c;
          }
          else {
            pbVar17 = (byte *)((uint)piVar14[1] & (uint)pbVar22);
            if (pbVar10 != pbVar17) goto LAB_0c8e2a58;
          }
          piVar14 = (int *)*piVar14;
          if (piVar14 == (int *)0x0) goto LAB_0c8e2a58;
        } while( true );
      }
      do {
        pbVar17 = (byte *)piVar14[1];
        if (unaff_r6 == pbVar17) {
          pbVar17 = (byte *)piVar14[2];
          if (unaff_r6 == pbVar17) goto joined_r0x0c8e2b1c;
        }
        else {
          if (pbVar8 <= pbVar17) {
            pbVar17 = pbVar17 + -((int)pbVar8 * ((uint)pbVar17 / (uint)pbVar8));
          }
          if (pbVar10 != pbVar17) break;
        }
        piVar14 = (int *)*piVar14;
        if (piVar14 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c8e2a58:
  unaff_r8 = (int *)FUN_0c689664(0x24);
  pbVar22 = (byte *)(unaff_r8 + 2);
  if (pbVar22 != (byte *)0x0) {
    unaff_r8[2] = *(int *)(unaff_r10 + -0x1c);
    unaff_r8[4] = *(int *)(unaff_r10 + -0x14);
    unaff_r8[3] = *(int *)(unaff_r10 + -0x18);
    if (-1 < (int)((uint)(byte)unaff_r10[-0x10] << 0x1f)) {
      iVar7 = *(int *)(unaff_r10 + -0xc);
      iVar21 = *(int *)(unaff_r10 + -8);
      unaff_r8[5] = *(int *)(unaff_r10 + -0x10);
      unaff_r8[6] = iVar7;
      unaff_r8[7] = iVar21;
LAB_0c8e2a90:
      pbVar17 = (byte *)(uint)(byte)unaff_r10[-4];
      pbVar22[0x18] = unaff_r10[-4];
      goto LAB_0c8e2a96;
    }
    pbVar17 = *(byte **)(unaff_r10 + -0xc);
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r10 + -8);
    if (pbVar17 < (byte *)0xb) {
      *(char *)(unaff_r8 + 5) = (char)((int)pbVar17 << 1);
      iVar7 = (int)unaff_r8 + 0x15;
LAB_0c8e3d3e:
      *(byte **)(unaff_r7 + 0x20) = pbVar22;
      func_0x0ca00680(iVar7,*(undefined4 *)(unaff_r7 + 0x24),pbVar17 + 1);
      pbVar22 = *(byte **)(unaff_r7 + 0x20);
      goto LAB_0c8e2a90;
    }
    cVar30 = (int)(pbVar17 + 0x11) < 0;
    *(byte **)(unaff_r7 + 0x18) = pbVar22;
    if (pbVar17 < (byte *)0xfffffff0) {
      *(byte **)(unaff_r7 + 0x1c) = pbVar17;
      *(uint *)(unaff_r7 + 0x20) = (uint)(pbVar17 + 0x10) & 0xfffffff0;
      iVar7 = FUN_0c689664((uint)(pbVar17 + 0x10) & 0xfffffff0);
      uVar24 = *(uint *)(unaff_r7 + 0x20);
      pbVar22 = *(byte **)(unaff_r7 + 0x18);
      pbVar17 = *(byte **)(unaff_r7 + 0x1c);
      *(byte **)(pbVar22 + 0x10) = pbVar17;
      *(int *)(pbVar22 + 0x14) = iVar7;
      *(uint *)(pbVar22 + 0xc) = uVar24 | 1;
      goto LAB_0c8e3d3e;
    }
    goto LAB_0c8e57c2;
  }
LAB_0c8e2a96:
  fVar32 = *(float *)(unaff_r4 + 0x10);
  fVar34 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
  fVar33 = (float)pbVar8 * fVar32;
  unaff_r8[1] = (int)unaff_r6;
  *unaff_r8 = 0;
  unaff_r11 = unaff_r10;
  if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
    if (pbVar8 == (byte *)0x0) {
      pbVar22 = (byte *)0x1;
      goto LAB_0c8e33fe;
    }
    iVar7 = *(int *)unaff_r4;
LAB_0c8e2ad0:
    puVar20 = *(undefined4 **)(iVar7 + iVar29);
    if (puVar20 == (undefined4 *)0x0) goto LAB_0c8e3504;
LAB_0c8e2ada:
    pbVar17 = (byte *)*puVar20;
    *unaff_r8 = (int)pbVar17;
    *puVar20 = unaff_r8;
    goto LAB_0c8e2ae4;
  }
  pbVar22 = (byte *)((int)pbVar8 * 2);
  if (pbVar8 < (byte *)0x3) {
    pbVar22 = pbVar22 + 1;
  }
  else if (((uint)(pbVar8 + -1) & (uint)pbVar8) != 0) {
    pbVar22 = pbVar22 + 1;
  }
LAB_0c8e33fe:
  fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
  unaff_r9 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
  if (unaff_r9 < pbVar22) {
    unaff_r9 = pbVar22;
  }
  if (unaff_r9 == (byte *)0x1) {
    pbVar8 = *(byte **)(unaff_r4 + 4);
    if (pbVar8 < (byte *)0x2) {
      puVar20 = (undefined4 *)FUN_0c689664(8);
      iVar7 = *(int *)unaff_r4;
      *(undefined4 **)unaff_r4 = puVar20;
      if (iVar7 == 0) {
        *puVar20 = 0;
        unaff_r9 = (byte *)0x2;
        unaff_r4[4] = 2;
        unaff_r4[5] = 0;
        unaff_r4[6] = 0;
        unaff_r4[7] = 0;
        goto LAB_0c8e3460;
      }
      unaff_r9 = (byte *)0x2;
      goto LAB_0c8e3446;
    }
    unaff_r9 = (byte *)0x2;
  }
  else {
    pbVar22 = unaff_r9 + -1;
    if (((uint)pbVar22 & (uint)unaff_r9) != 0) {
      unaff_r9 = (byte *)FUN_0c14b6ec(unaff_r9);
    }
    pbVar8 = *(byte **)(unaff_r4 + 4);
    if (pbVar8 < unaff_r9) {
      cVar30 = (int)(unaff_r9 + -0x40000000) < 0;
      if ((byte *)0x3fffffff < unaff_r9) goto LAB_0c8e57c2;
      in_r3 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
      goto code_r0x0c8e3440;
    }
  }
  pbVar22 = unaff_r9;
  if (pbVar8 <= pbVar22) goto LAB_0c8e34e2;
  fVar32 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),0x20,1,0
                            );
  pbVar10 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
  if ((pbVar8 < (byte *)0x3) || (((uint)(pbVar8 + -1) & (uint)pbVar8) != 0)) {
    pbVar10 = (byte *)FUN_0c14b6ec();
    if (pbVar22 < pbVar10) {
LAB_0c8e396e:
      pbVar22 = pbVar10;
      if (pbVar8 <= pbVar10) goto LAB_0c8e34e0;
    }
    else {
LAB_0c8e41f4:
      if (pbVar22 == (byte *)0x0) {
        unaff_r4[0] = 0;
        unaff_r4[1] = 0;
        unaff_r4[2] = 0;
        unaff_r4[3] = 0;
        if (*(int *)unaff_r4 == 0) {
          unaff_r4[4] = 0;
          unaff_r4[5] = 0;
          unaff_r4[6] = 0;
          unaff_r4[7] = 0;
          iVar7 = 0;
        }
        else {
          FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
          iVar7 = *(int *)unaff_r4;
          unaff_r4[4] = 0;
          unaff_r4[5] = 0;
          unaff_r4[6] = 0;
          unaff_r4[7] = 0;
        }
        pbVar8 = (byte *)0x0;
        iVar29 = (int)unaff_r6 << 2;
        goto LAB_0c8e2ad0;
      }
    }
LAB_0c8e389a:
    cVar30 = (int)(pbVar22 + -0x40000000) < 0;
    if ((byte *)0x3fffffff < pbVar22) goto LAB_0c8e57c2;
  }
  else {
    if ((byte *)0x1 < pbVar10) {
      pbVar17 = (byte *)(0x20 - LZCOUNT(pbVar10 + -1));
      pbVar10 = (byte *)(1 << ((uint)pbVar17 & 0xff));
      if (pbVar22 < pbVar10) goto LAB_0c8e396e;
      goto LAB_0c8e389a;
    }
    if (pbVar10 <= pbVar22) goto LAB_0c8e41f4;
    pbVar22 = (byte *)0x1;
  }
  *(byte **)(unaff_r7 + 0x24) = pbVar22;
  puVar20 = (undefined4 *)FUN_0c689664((int)pbVar22 * 4);
  iVar7 = *(int *)unaff_r4;
  pbVar8 = *(byte **)(unaff_r7 + 0x24);
  *(undefined4 **)unaff_r4 = puVar20;
  if (iVar7 == 0) {
    *(byte **)(unaff_r4 + 4) = pbVar8;
  }
  else {
    iVar29 = *(int *)(unaff_r4 + 4);
    *(byte **)(unaff_r7 + 0x24) = pbVar8;
    FUN_0c688864(iVar7,iVar29 << 2);
    pbVar8 = *(byte **)(unaff_r7 + 0x24);
    puVar20 = *(undefined4 **)unaff_r4;
    *(byte **)(unaff_r4 + 4) = pbVar8;
  }
  pbVar17 = (byte *)0x0;
  *puVar20 = 0;
  if (pbVar8 == (byte *)0x1) {
    piVar14 = *(int **)(unaff_r4 + 8);
    if (piVar14 == (int *)0x0) goto LAB_0c8e34e0;
    pbVar22 = (byte *)piVar14[1];
    goto LAB_0c8e5558;
  }
  iVar7 = 4;
  do {
    *(undefined4 *)(*(int *)unaff_r4 + iVar7) = 0;
    iVar7 = iVar7 + 4;
  } while ((int)pbVar22 * 4 - iVar7 != 0);
  piVar14 = *(int **)(unaff_r4 + 8);
  if (piVar14 == (int *)0x0) goto LAB_0c8e34e0;
  pbVar17 = pbVar8 + -1;
  pbVar22 = (byte *)piVar14[1];
  if (((uint)pbVar17 & (uint)pbVar8) != 0) {
    if (pbVar8 <= pbVar22) {
      pbVar22 = pbVar22 + -((int)pbVar8 * ((uint)pbVar22 / (uint)pbVar8));
    }
    pbVar17 = *(byte **)unaff_r4;
    pbVar10 = pbVar17 + (int)pbVar22 * 4;
    pbVar10[0] = 0x58;
    pbVar10[1] = 0xd4;
    pbVar10[2] = 0x13;
    pbVar10[3] = 0x20;
    piVar28 = (int *)*piVar14;
joined_r0x0c8e390e:
    if (piVar28 != (int *)0x0) {
      do {
        pbVar17 = (byte *)piVar28[1];
        if (pbVar8 <= pbVar17) {
          pbVar17 = pbVar17 + -((int)pbVar8 * ((uint)pbVar17 / (uint)pbVar8));
        }
        if (pbVar17 != pbVar22) {
          if (*(int *)(*(int *)unaff_r4 + (int)pbVar17 * 4) != 0) goto code_r0x0c8e3926;
          *(int **)(*(int *)unaff_r4 + (int)pbVar17 * 4) = piVar14;
        }
        piVar6 = (int *)*piVar28;
        piVar14 = piVar28;
        piVar28 = piVar6;
        pbVar22 = pbVar17;
        if (piVar6 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c8e34e0;
  }
LAB_0c8e5558:
  *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar22 & (uint)pbVar17) * 4) = 0x2013d458;
  uVar24 = (uint)pbVar22 & (uint)pbVar17;
  piVar28 = (int *)*piVar14;
  while (piVar6 = piVar28, piVar6 != (int *)0x0) {
    uVar25 = piVar6[1] & (uint)pbVar17;
    if (uVar24 != uVar25) {
      if (*(int *)(*(int *)unaff_r4 + uVar25 * 4) == 0) {
        *(int **)(*(int *)unaff_r4 + uVar25 * 4) = piVar14;
      }
      else {
        *piVar14 = *piVar6;
        *piVar6 = **(undefined4 **)(*(int *)unaff_r4 + uVar25 * 4);
        **(int **)(*(int *)unaff_r4 + uVar25 * 4) = (int)piVar6;
        piVar6 = piVar14;
        uVar25 = uVar24;
      }
    }
    uVar24 = uVar25;
    piVar14 = piVar6;
    piVar28 = (int *)*piVar6;
  }
  goto LAB_0c8e34e0;
joined_r0x0c8e2b1c:
  if (unaff_r10 == unaff_r7 + 0x2a0) goto LAB_0c8e2290;
  goto LAB_0c8e2a4a;
code_r0x0c8e3926:
  *piVar14 = *piVar28;
  *piVar28 = **(int **)(*(int *)unaff_r4 + (int)pbVar17 * 4);
  pbVar17 = *(byte **)(*(int *)unaff_r4 + (int)pbVar17 * 4);
  *(int **)pbVar17 = piVar28;
  piVar28 = (int *)*piVar14;
  goto joined_r0x0c8e390e;
LAB_0c8e2b22:
  *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
LAB_0c8e2b28:
  *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
  pbVar17 = *(byte **)(unaff_r7 + 0x24);
  if (-1 < (int)((uint)pbVar17[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
  uVar25 = *(uint *)(pbVar17 + 3);
  pbVar17 = *(byte **)(pbVar17 + 7);
  uVar24 = uVar25;
  if (uVar25 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
  pbVar8 = pbVar17 + (uVar25 - 4 & 0xfffffffc) + 4;
  pbVar22 = pbVar17;
  uVar15 = uVar25;
  do {
    pbVar10 = pbVar22 + 4;
    uVar15 = uVar15 * 0x5bd1e995 ^
             (*(int *)pbVar22 * 0x5bd1e995 ^ (uint)(*(int *)pbVar22 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar22 = pbVar10;
  } while (pbVar10 != pbVar8);
  uVar24 = uVar25 & 3;
  if (uVar24 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
  if (uVar24 == 3) {
    uVar15 = uVar15 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8;
  }
  else if (uVar24 != 1) goto LAB_0c8e2b96;
  do {
    uVar15 = (*pbVar8 ^ uVar15) * 0x5bd1e995;
LAB_0c8e2b96:
    pbVar10 = pbRam2013d440;
    uVar24 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (byte *)(uVar24 ^ uVar24 >> 0xf);
    if (pbRam2013d440 != (byte *)0x0) {
      pbVar8 = pbRam2013d440 + -1;
      uVar24 = (uint)pbRam2013d440 & (uint)pbVar8;
      *(uint *)(unaff_r7 + 0x18) = uVar24;
      if (uVar24 == 0) {
        pbVar22 = (byte *)((uint)unaff_r4 & (uint)pbVar8);
      }
      else {
        pbVar22 = unaff_r4;
        if (pbVar10 <= unaff_r4) {
          pbVar22 = unaff_r4 + -((int)pbVar10 * ((uint)unaff_r4 / (uint)pbVar10));
        }
      }
      piVar14 = *(int **)(pbRam2013d43c + (int)pbVar22 * 4);
      *(int *)(unaff_r7 + 0x1c) = (int)pbVar22 << 2;
      if ((piVar14 == (int *)0x0) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
      goto LAB_0c8e2c28;
      *(byte **)(unaff_r7 + 0x10) = pbVar8;
      *(byte **)(unaff_r7 + 0x14) = pbVar17;
      do {
        pbVar17 = (byte *)piVar14[1];
        if (unaff_r4 != pbVar17) {
          if (*(int *)(unaff_r7 + 0x18) == 0) {
            while ((pbVar22 == (byte *)((uint)pbVar17 & *(uint *)(unaff_r7 + 0x10)) &&
                   (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0))) {
              pbVar17 = (byte *)piVar14[1];
              if (unaff_r4 == pbVar17) goto LAB_0c8e2bfe;
            }
          }
          else {
            while( true ) {
              if (pbVar10 <= pbVar17) {
                pbVar17 = pbVar17 + -((int)pbVar10 * ((uint)pbVar17 / (uint)pbVar10));
              }
              if ((pbVar22 != pbVar17) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) break;
              pbVar17 = (byte *)piVar14[1];
              if (unaff_r4 == pbVar17) goto LAB_0c8e2bfe;
            }
          }
          goto LAB_0c8e2c28;
        }
LAB_0c8e2bfe:
        bVar1 = *(byte *)(piVar14 + 2);
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          if (uVar25 != bVar1 >> 1) goto LAB_0c8e2c22;
          if (uVar25 != 0) {
            pcVar13 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
            piVar28 = piVar14 + 2;
            do {
              piVar28 = (int *)((int)piVar28 + 1);
              pcVar13 = pcVar13 + 1;
              if (*(char *)piVar28 != *pcVar13) goto LAB_0c8e2c22;
            } while ((char *)((int)(piVar14 + 2) + ((uint)(bVar1 >> 1) - (int)piVar28)) !=
                     (char *)0x0);
          }
          goto LAB_0c8e2cb6;
        }
        if ((piVar14[3] == uVar25) &&
           (iVar7 = FUN_0c130b48(piVar14[4],*(undefined4 *)(unaff_r7 + 0x14),uVar25), iVar7 == 0))
        goto LAB_0c8e2cb6;
LAB_0c8e2c22:
        piVar14 = (int *)*piVar14;
        if (piVar14 == (int *)0x0) goto LAB_0c8e2c28;
      } while( true );
    }
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
LAB_0c8e2c28:
    piVar14 = (int *)FUN_0c689664(0x1c);
    pbVar8 = (byte *)(piVar14 + 2);
    if (pbVar8 != (byte *)0x0) {
      pbVar17 = *(byte **)(unaff_r7 + 0x24);
      pbVar22 = (byte *)((uint)pbVar17[-1] << 0x1f);
      if ((int)pbVar22 < 0) {
        uVar24 = *(uint *)(pbVar17 + 3);
        uVar5 = *(undefined4 *)(pbVar17 + 7);
        if (uVar24 < 0xb) {
          *(char *)(piVar14 + 2) = (char)(uVar24 << 1);
          iVar7 = (int)piVar14 + 9;
        }
        else {
          cVar30 = (int)(uVar24 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x14) = uVar5;
          if (0xffffffef < uVar24) goto LAB_0c8e57c2;
          uVar25 = uVar24 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x18) = uVar25;
          iVar7 = FUN_0c689664(uVar25);
          uVar25 = *(uint *)(unaff_r7 + 0x18);
          piVar14[4] = iVar7;
          piVar14[2] = uVar25 | 1;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x14);
          piVar14[3] = uVar24;
        }
        func_0x0ca00680(iVar7,uVar5,uVar24 + 1);
      }
      else {
        iVar7 = *(int *)(pbVar17 + 3);
        iVar29 = *(int *)(pbVar17 + 7);
        *(undefined4 *)pbVar8 = *(undefined4 *)(pbVar17 + -1);
        piVar14[3] = iVar7;
        piVar14[4] = iVar29;
      }
      iVar7 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
      piVar14[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
      piVar14[6] = iVar7;
    }
    fVar32 = fRam2013d44c;
    fVar34 = (float)(uRam2013d448 + 1);
    fVar33 = (float)pbVar10 * fRam2013d44c;
    pbVar17 = (byte *)0x0;
    piVar14[1] = (int)unaff_r4;
    *piVar14 = 0;
    if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
      if (pbVar10 == (byte *)0x0) {
        pbVar22 = (byte *)0x1;
        goto LAB_0c8e314e;
      }
      iVar7 = *(int *)(unaff_r7 + 0x1c);
      pbVar17 = pbRam2013d43c;
LAB_0c8e2c9a:
      piVar28 = *(int **)(pbVar17 + iVar7);
      if (piVar28 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
      *piVar14 = *piVar28;
      *piVar28 = (int)piVar14;
    }
    else {
      pbVar22 = (byte *)((int)pbVar10 * 2);
      if (pbVar10 < (byte *)0x3) {
        pbVar22 = pbVar22 + 1;
      }
      else if (((uint)(pbVar10 + -1) & (uint)pbVar10) != 0) {
        pbVar22 = pbVar22 + 1;
      }
LAB_0c8e314e:
      fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
      pbVar8 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (pbVar8 < pbVar22) {
        pbVar8 = pbVar22;
      }
      if (pbVar8 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d440) {
          pbVar8 = (byte *)0x2;
          pbVar22 = (byte *)0x1;
          goto LAB_0c8e35ec;
        }
        pbVar17 = (byte *)FUN_0c689664(8);
        if (pbRam2013d43c != (byte *)0x0) {
          pbVar8 = (byte *)0x2;
          pbVar22 = pbRam2013d43c;
          pbRam2013d43c = pbVar17;
LAB_0c8e3198:
          FUN_0c688864(pbVar22,(int)pbRam2013d440 << 2);
          goto LAB_0c8e31a6;
        }
        pbVar8 = (byte *)0x2;
        pbRam2013d43c = pbVar17;
        pbVar17[0] = 0;
        pbVar17[1] = 0;
        pbVar17[2] = 0;
        pbVar17[3] = 0;
        pbRam2013d440 = (byte *)0x2;
LAB_0c8e31b4:
        iVar7 = 4;
        do {
          pbVar17 = pbRam2013d43c + iVar7;
          pbVar17[0] = 0;
          piVar28 = piRam2013d444;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          iVar7 = iVar7 + 4;
        } while ((int)pbVar8 * 4 - iVar7 != 0);
        if (piRam2013d444 != (int *)0x0) {
          pbVar22 = pbVar8 + -1;
          pbVar17 = (byte *)piRam2013d444[1];
          if (((uint)pbVar22 & (uint)pbVar8) == 0) goto LAB_0c8e3dd4;
          if (pbVar8 <= pbVar17) {
            pbVar17 = pbVar17 + -((int)pbVar8 * ((uint)pbVar17 / (uint)pbVar8));
          }
          pbVar22 = pbRam2013d43c + (int)pbVar17 * 4;
          pbVar22[0] = 0x44;
          pbVar22[1] = 0xd4;
          pbVar22[2] = 0x13;
          pbVar22[3] = 0x20;
          piVar6 = (int *)*piVar28;
          if (piVar6 == (int *)0x0) goto LAB_0c8e3244;
          do {
            pbVar22 = (byte *)piVar6[1];
            if (pbVar8 <= pbVar22) {
              pbVar22 = pbVar22 + -((int)pbVar8 * ((uint)pbVar22 / (uint)pbVar8));
            }
            if (pbVar22 == pbVar17) {
LAB_0c8e3238:
              piVar9 = (int *)*piVar6;
              piVar28 = piVar6;
              pbVar17 = pbVar22;
            }
            else {
              if (*(int *)(pbRam2013d43c + (int)pbVar22 * 4) == 0) {
                *(int **)(pbRam2013d43c + (int)pbVar22 * 4) = piVar28;
                goto LAB_0c8e3238;
              }
              *piVar28 = *piVar6;
              *piVar6 = **(int **)(pbRam2013d43c + (int)pbVar22 * 4);
              **(undefined4 **)(pbRam2013d43c + (int)pbVar22 * 4) = piVar6;
              piVar9 = (int *)*piVar28;
            }
            piVar6 = piVar9;
          } while (piVar6 != (int *)0x0);
        }
      }
      else {
        pbVar22 = pbVar8 + -1;
        if (((uint)pbVar22 & (uint)pbVar8) != 0) {
          pbVar8 = (byte *)FUN_0c14b6ec(pbVar8);
        }
        if (pbRam2013d440 < pbVar8) {
          cVar30 = (int)(pbVar8 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
          pbVar17 = (byte *)FUN_0c689664((int)pbVar8 << 2);
          bVar31 = pbRam2013d43c != (byte *)0x0;
          pbVar22 = pbRam2013d43c;
          pbRam2013d43c = pbVar17;
          if (bVar31) goto LAB_0c8e3198;
LAB_0c8e31a6:
          pbVar22 = (byte *)0x0;
          pbVar17 = pbRam2013d43c;
          pbRam2013d440 = pbVar8;
          pbVar17[0] = 0;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          if (pbVar8 != (byte *)0x1) goto LAB_0c8e31b4;
          if (piRam2013d444 != (int *)0x0) {
            pbVar17 = (byte *)piRam2013d444[1];
LAB_0c8e3dd4:
            piVar28 = piRam2013d444;
            pbVar8 = pbRam2013d43c + ((uint)pbVar17 & (uint)pbVar22) * 4;
            pbVar8[0] = 0x44;
            pbVar8[1] = 0xd4;
            pbVar8[2] = 0x13;
            pbVar8[3] = 0x20;
            uVar24 = (uint)pbVar17 & (uint)pbVar22;
            piVar6 = (int *)*piVar28;
            while (piVar9 = piVar6, piVar9 != (int *)0x0) {
              uVar25 = piVar9[1] & (uint)pbVar22;
              if (uVar25 != uVar24) {
                if (*(int *)(pbRam2013d43c + uVar25 * 4) == 0) {
                  *(int **)(pbRam2013d43c + uVar25 * 4) = piVar28;
                }
                else {
                  *piVar28 = *piVar9;
                  *piVar9 = **(int **)(pbRam2013d43c + uVar25 * 4);
                  **(undefined4 **)(pbRam2013d43c + uVar25 * 4) = piVar9;
                  piVar9 = piVar28;
                  uVar25 = uVar24;
                }
              }
              uVar24 = uVar25;
              piVar28 = piVar9;
              piVar6 = (int *)*piVar9;
            }
          }
          goto LAB_0c8e3244;
        }
LAB_0c8e35ec:
        pbVar10 = pbRam2013d440;
        if (pbVar8 < pbRam2013d440) {
          fVar32 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
          pbVar11 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
          pbVar26 = pbVar8;
          if ((pbRam2013d440 < (byte *)0x3) ||
             (pbVar22 = pbRam2013d440 + -1, ((uint)pbVar22 & (uint)pbRam2013d440) != 0)) {
            pbVar11 = (byte *)FUN_0c14b6ec();
            if (pbVar8 < pbVar11) {
LAB_0c8e370a:
              pbVar26 = pbVar11;
              if (pbVar10 <= pbVar11) goto LAB_0c8e3244;
            }
            else {
LAB_0c8e410a:
              pbVar10 = pbRam2013d43c;
              if (pbVar8 == (byte *)0x0) {
                if (pbRam2013d43c == (byte *)0x0) {
                  pbVar17 = (byte *)0x0;
                  pbRam2013d43c = pbVar8;
                }
                else {
                  pbRam2013d43c = pbVar8;
                  FUN_0c688864(pbVar10,(int)pbRam2013d440 << 2);
                  pbVar17 = pbRam2013d43c;
                }
                iVar7 = (int)unaff_r4 << 2;
                pbVar10 = (byte *)0x0;
                pbRam2013d440 = pbVar8;
                *(int *)(unaff_r7 + 0x1c) = iVar7;
                goto LAB_0c8e2c9a;
              }
            }
LAB_0c8e3636:
            cVar30 = (int)(pbVar26 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar26) goto LAB_0c8e57c2;
          }
          else {
            if ((byte *)0x1 < pbVar11) {
              pbVar22 = (byte *)(0x20 - LZCOUNT(pbVar11 + -1));
              pbVar11 = (byte *)(1 << ((uint)pbVar22 & 0xff));
              if (pbVar8 < pbVar11) goto LAB_0c8e370a;
              goto LAB_0c8e3636;
            }
            if (pbVar11 <= pbVar8) goto LAB_0c8e410a;
            pbVar26 = (byte *)0x1;
          }
          pbVar8 = (byte *)FUN_0c689664((int)pbVar26 * 4);
          pbVar17 = pbRam2013d43c;
          bVar31 = pbRam2013d43c != (byte *)0x0;
          pbRam2013d43c = pbVar8;
          if (bVar31) {
            FUN_0c688864(pbVar17,(int)pbRam2013d440 << 2);
          }
          pbVar8 = (byte *)0x0;
          pbVar17 = pbRam2013d43c;
          pbRam2013d440 = pbVar26;
          pbVar17[0] = 0;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          if (pbVar26 == (byte *)0x1) {
            if (piRam2013d444 != (int *)0x0) {
              pbVar17 = (byte *)piRam2013d444[1];
LAB_0c8e54f2:
              piVar28 = piRam2013d444;
              pbVar22 = pbRam2013d43c + ((uint)pbVar17 & (uint)pbVar8) * 4;
              pbVar22[0] = 0x44;
              pbVar22[1] = 0xd4;
              pbVar22[2] = 0x13;
              pbVar22[3] = 0x20;
              uVar24 = (uint)pbVar17 & (uint)pbVar8;
              piVar6 = (int *)*piVar28;
              while (piVar9 = piVar6, piVar9 != (int *)0x0) {
                uVar25 = piVar9[1] & (uint)pbVar8;
                if (uVar25 != uVar24) {
                  if (*(int *)(pbRam2013d43c + uVar25 * 4) == 0) {
                    *(int **)(pbRam2013d43c + uVar25 * 4) = piVar28;
                  }
                  else {
                    *piVar28 = *piVar9;
                    *piVar9 = **(int **)(pbRam2013d43c + uVar25 * 4);
                    **(undefined4 **)(pbRam2013d43c + uVar25 * 4) = piVar9;
                    piVar9 = piVar28;
                    uVar25 = uVar24;
                  }
                }
                uVar24 = uVar25;
                piVar28 = piVar9;
                piVar6 = (int *)*piVar9;
              }
            }
          }
          else {
            iVar7 = 4;
            do {
              pbVar17 = pbRam2013d43c + iVar7;
              pbVar17[0] = 0;
              piVar28 = piRam2013d444;
              pbVar17[1] = 0;
              pbVar17[2] = 0;
              pbVar17[3] = 0;
              iVar7 = iVar7 + 4;
            } while ((int)pbVar26 * 4 != iVar7);
            if (piRam2013d444 != (int *)0x0) {
              pbVar8 = pbVar26 + -1;
              pbVar17 = (byte *)piRam2013d444[1];
              if (((uint)pbVar8 & (uint)pbVar26) == 0) goto LAB_0c8e54f2;
              if (pbVar26 <= pbVar17) {
                pbVar17 = pbVar17 + -((int)pbVar26 * ((uint)pbVar17 / (uint)pbVar26));
              }
              pbVar8 = pbRam2013d43c + (int)pbVar17 * 4;
              pbVar8[0] = 0x44;
              pbVar8[1] = 0xd4;
              pbVar8[2] = 0x13;
              pbVar8[3] = 0x20;
LAB_0c8e36b2:
              pbVar8 = pbVar17;
              piVar6 = piVar28;
              piVar28 = (int *)*piVar6;
              if (piVar28 != (int *)0x0) {
                while( true ) {
                  pbVar17 = (byte *)piVar28[1];
                  if (pbVar26 <= pbVar17) {
                    pbVar17 = pbVar17 + -((int)pbVar26 * ((uint)pbVar17 / (uint)pbVar26));
                  }
                  if (pbVar17 == pbVar8) goto LAB_0c8e36b2;
                  if (*(int *)(pbRam2013d43c + (int)pbVar17 * 4) == 0) break;
                  *piVar6 = *piVar28;
                  *piVar28 = **(int **)(pbRam2013d43c + (int)pbVar17 * 4);
                  **(undefined4 **)(pbRam2013d43c + (int)pbVar17 * 4) = piVar28;
                  piVar28 = (int *)*piVar6;
                  if (piVar28 == (int *)0x0) goto LAB_0c8e3244;
                }
                *(int **)(pbRam2013d43c + (int)pbVar17 * 4) = piVar6;
                goto LAB_0c8e36b2;
              }
            }
          }
        }
      }
LAB_0c8e3244:
      pbVar10 = pbRam2013d440;
      pbVar17 = pbRam2013d43c;
      if (((uint)(pbRam2013d440 + -1) & (uint)pbRam2013d440) == 0) {
        unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d440 + -1));
LAB_0c8e3596:
        iVar7 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x1c) = iVar7;
        goto LAB_0c8e2c9a;
      }
      if (unaff_r4 < pbRam2013d440) goto LAB_0c8e3596;
      iVar7 = ((int)unaff_r4 - (int)pbRam2013d440 * ((uint)unaff_r4 / (uint)pbRam2013d440)) * 4;
      *(int *)(unaff_r7 + 0x1c) = iVar7;
      piVar28 = *(int **)(pbVar17 + iVar7);
      if (piVar28 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
      *piVar14 = (int)piRam2013d444;
      pbVar17 = pbVar17 + *(int *)(unaff_r7 + 0x1c);
      piRam2013d444 = piVar14;
      pbVar17[0] = 0x44;
      pbVar17[1] = 0xd4;
      pbVar17[2] = 0x13;
      pbVar17[3] = 0x20;
      if (*piVar14 != 0) {
        pbVar17 = *(byte **)(*piVar14 + 4);
        if (((uint)pbVar10 & (uint)(pbVar10 + -1)) == 0) {
          pbVar17 = (byte *)((uint)pbVar17 & (uint)(pbVar10 + -1));
        }
        else if (pbVar10 <= pbVar17) {
          pbVar17 = pbVar17 + -((int)pbVar10 * ((uint)pbVar17 / (uint)pbVar10));
        }
        *(int **)(pbRam2013d43c + (int)pbVar17 * 4) = piVar14;
      }
    }
    uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e2cb6:
    iVar7 = *(int *)(unaff_r7 + 0x20);
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
    *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar7 + 0x14);
    if ((undefined1 *)(iVar7 + 0x14) == unaff_r7 + 0xc4) break;
    pbVar17 = *(byte **)(unaff_r7 + 0x24);
    if ((int)((uint)pbVar17[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
    uVar25 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
    uVar24 = uVar25;
    if (3 < uVar25) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
    pbVar8 = pbVar17;
    uVar15 = uVar24;
    uVar25 = uVar24;
    if (uVar24 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
    uVar15 = uVar15 ^ (uint)pbVar8[1] << 8;
  } while( true );
LAB_0c8e25ac:
  if ((int)((uint)(byte)unaff_r7[0xb0] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb8),*(uint *)(unaff_r7 + 0xb0) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x9c] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x88] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x90),*(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
  }
  pbVar8 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar2 = uRam2cb9ec50;
  uVar5 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar17 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar5;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar17 != (byte *)0x0) {
    do {
      pbVar22 = pbRam2013d428 + (int)pbVar8 * 4;
      pbVar22[0] = 0;
      pbVar10 = pbRam2013d430;
      pbVar22[1] = 0;
      pbVar22[2] = 0;
      pbVar22[3] = 0;
      pbVar8 = pbVar8 + 1;
    } while (pbVar17 != pbVar8);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar10 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar22 = pbVar10 + 8;
    FUN_0c15daf8(pbVar22,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar10 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar10[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar10[8] << 0x1f) < 0) {
      pbVar11 = *(byte **)(pbVar10 + 0xc);
      pbVar26 = *(byte **)(pbVar10 + 0x10);
    }
    else {
      pbVar11 = (byte *)(uint)(pbVar10[8] >> 1);
      pbVar26 = pbVar10 + 9;
    }
    piVar14 = *(int **)pbVar10;
    pbVar17 = pbVar26;
    pbVar8 = pbVar11;
    if ((byte *)0x3 < pbVar11) {
      pbVar8 = pbVar26;
      pbVar27 = pbVar11;
      do {
        pbVar17 = pbVar8 + 4;
        pbVar27 = (byte *)((int)pbVar27 * 0x5bd1e995 ^
                          (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18
                          ) * 0x5bd1e995);
        pbVar8 = pbVar17;
      } while (pbVar17 != pbVar26 + ((uint)(pbVar11 + -4) & 0xfffffffc) + 4);
      pbVar8 = (byte *)((uint)pbVar11 & 3);
      pbVar26 = pbVar26 + ((uint)(pbVar11 + -4) & 0xfffffffc) + 4;
      pbVar11 = pbVar27;
    }
    if (pbVar8 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar11 = (byte *)((uint)pbVar11 ^ (uint)pbVar26[1] << 8);
LAB_0c8e26ba:
      pbVar17 = (byte *)0x5bd1e995;
      pbVar11 = (byte *)(((uint)*pbVar26 ^ (uint)pbVar11) * 0x5bd1e995);
    }
    else {
      if (pbVar8 == (byte *)0x3) {
        pbVar11 = (byte *)((uint)pbVar11 ^ (uint)pbVar26[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (pbVar8 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar24 = ((uint)pbVar11 ^ (uint)pbVar11 >> 0xd) * 0x5bd1e995;
    pbVar26 = (byte *)(uVar24 ^ uVar24 >> 0xf);
    *(byte **)(pbVar10 + 4) = pbVar26;
    pbVar11 = pbRam2013d42c;
    if (pbRam2013d42c == (byte *)0x0) {
      fVar33 = (float)(uRam2013d434 + 1);
      if ((int)((uint)(fRam2013d438 * 0.0 < fVar33) << 0x1f) < 0) {
        unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
        pbVar22 = unaff_r4 + 1;
      }
      else {
        pbVar22 = (byte *)0x1;
      }
      fVar32 = (float)FPRoundInt(fVar33 / fRam2013d438,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (unaff_r4 < pbVar22) {
        unaff_r4 = pbVar22;
      }
      if (unaff_r4 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar11) {
          unaff_r4 = (byte *)0x2;
          pbVar22 = (byte *)0x1;
          goto LAB_0c8e3b74;
        }
        pbVar17 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar8 = pbRam2013d428;
          pbRam2013d428 = pbVar17;
LAB_0c8e27fa:
          FUN_0c688864(pbVar8,(int)pbRam2013d42c << 2);
          goto LAB_0c8e2804;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d428 = pbVar17;
        pbVar17[0] = 0;
        pbVar17[1] = 0;
        pbVar17[2] = 0;
        pbVar17[3] = 0;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
        iVar7 = 4;
        do {
          pbVar17 = pbRam2013d428 + iVar7;
          pbVar17[0] = 0;
          pbVar22 = pbRam2013d430;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          iVar7 = iVar7 + 4;
        } while ((int)unaff_r4 * 4 - iVar7 != 0);
        pbVar11 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar8 = unaff_r4 + -1;
          pbVar17 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar8 & (uint)unaff_r4) == 0) goto LAB_0c8e4172;
          if (unaff_r4 <= pbVar17) {
            pbVar17 = pbVar17 + -((int)unaff_r4 * ((uint)pbVar17 / (uint)unaff_r4));
          }
          pbVar8 = pbRam2013d428 + (int)pbVar17 * 4;
          pbVar8[0] = 0x30;
          pbVar8[1] = 0xd4;
          pbVar8[2] = 0x13;
          pbVar8[3] = 0x20;
          pbVar8 = *(byte **)pbVar22;
          while (pbVar26 = pbVar8, pbVar11 = pbRam2013d42c, pbVar26 != (byte *)0x0) {
            while( true ) {
              pbVar11 = *(byte **)(pbVar26 + 4);
              if (unaff_r4 <= pbVar11) {
                pbVar11 = pbVar11 + -((int)unaff_r4 * ((uint)pbVar11 / (uint)unaff_r4));
              }
              if (pbVar11 == pbVar17) goto LAB_0c8e2882;
              if (*(int *)(pbRam2013d428 + (int)pbVar11 * 4) == 0) break;
              *(undefined4 *)pbVar22 = *(undefined4 *)pbVar26;
              *(undefined4 *)pbVar26 = **(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4);
              **(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4) = pbVar26;
              pbVar26 = *(byte **)pbVar22;
              pbVar11 = pbRam2013d42c;
              if (pbVar26 == (byte *)0x0) goto LAB_0c8e288c;
            }
            *(byte **)(pbRam2013d428 + (int)pbVar11 * 4) = pbVar22;
LAB_0c8e2882:
            pbVar17 = pbVar11;
            pbVar22 = pbVar26;
            pbVar8 = *(byte **)pbVar26;
          }
        }
LAB_0c8e288c:
        pbVar17 = pbVar11 + -1;
        pbVar26 = *(byte **)(pbVar10 + 4);
        uVar24 = (uint)pbVar11 & (uint)pbVar17;
        pbVar27 = pbRam2013d428;
LAB_0c8e289a:
        if (uVar24 == 0) goto LAB_0c8e3bd2;
        if (pbVar11 <= pbVar26) {
          pbVar26 = pbVar26 + -((int)pbVar11 * ((uint)pbVar26 / (uint)pbVar11));
        }
        puVar20 = *(undefined4 **)(pbVar27 + (int)pbVar26 * 4);
      }
      else {
LAB_0c8e27d6:
        pbVar22 = unaff_r4 + -1;
        if (((uint)pbVar22 & (uint)unaff_r4) != 0) {
          unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
          pbVar11 = pbRam2013d42c;
        }
        if (pbVar11 < unaff_r4) {
          cVar30 = (int)(unaff_r4 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
          pbVar17 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
          bVar31 = pbRam2013d428 != (byte *)0x0;
          pbVar8 = pbRam2013d428;
          pbRam2013d428 = pbVar17;
          if (bVar31) goto LAB_0c8e27fa;
LAB_0c8e2804:
          pbVar8 = (byte *)0x0;
          pbVar17 = pbRam2013d428;
          pbRam2013d42c = unaff_r4;
          pbVar17[0] = 0;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
          pbVar11 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar17 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e4172:
            pbVar26 = pbRam2013d430;
            pbVar22 = pbRam2013d428 + ((uint)pbVar17 & (uint)pbVar8) * 4;
            pbVar22[0] = 0x30;
            pbVar22[1] = 0xd4;
            pbVar22[2] = 0x13;
            pbVar22[3] = 0x20;
            uVar24 = (uint)pbVar17 & (uint)pbVar8;
            pbVar17 = *(byte **)pbVar26;
            while (pbVar22 = pbVar17, pbVar11 = pbRam2013d42c, pbVar22 != (byte *)0x0) {
              uVar25 = *(uint *)(pbVar22 + 4) & (uint)pbVar8;
              if (uVar25 != uVar24) {
                if (*(int *)(pbRam2013d428 + uVar25 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar25 * 4) = pbVar26;
                }
                else {
                  *(undefined4 *)pbVar26 = *(undefined4 *)pbVar22;
                  *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d428 + uVar25 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar25 * 4) = pbVar22;
                  pbVar22 = pbVar26;
                  uVar25 = uVar24;
                }
              }
              uVar24 = uVar25;
              pbVar26 = pbVar22;
              pbVar17 = *(byte **)pbVar22;
            }
          }
          goto LAB_0c8e288c;
        }
LAB_0c8e3b74:
        if (pbVar11 <= unaff_r4) goto LAB_0c8e288c;
LAB_0c8e3b7a:
        fVar32 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
        pbVar26 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
        pbVar8 = unaff_r4;
        if (((byte *)0x2 < pbVar11) &&
           (pbVar22 = pbVar11 + -1, ((uint)pbVar22 & (uint)pbVar11) == 0)) {
          if ((byte *)0x1 < pbVar26) {
            pbVar22 = (byte *)(0x20 - LZCOUNT(pbVar26 + -1));
            pbVar27 = (byte *)(1 << ((uint)pbVar22 & 0xff));
            if (unaff_r4 < pbVar27) goto LAB_0c8e4442;
            goto LAB_0c8e4448;
          }
          if (pbVar26 <= unaff_r4) goto LAB_0c8e3baa;
          pbVar8 = (byte *)0x1;
LAB_0c8e4450:
          pbVar22 = (byte *)FUN_0c689664((int)pbVar8 * 4);
          pbVar17 = pbRam2013d428;
          bVar31 = pbRam2013d428 != (byte *)0x0;
          pbRam2013d428 = pbVar22;
          if (bVar31) {
            FUN_0c688864(pbVar17,(int)pbRam2013d42c << 2);
          }
          pbVar22 = (byte *)0x0;
          pbVar17 = pbRam2013d428;
          pbRam2013d42c = pbVar8;
          pbVar17[0] = 0;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          if (pbVar8 == (byte *)0x1) {
            pbVar11 = pbRam2013d42c;
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar17 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
              pbVar26 = pbRam2013d430;
              pbVar8 = pbRam2013d428 + ((uint)pbVar17 & (uint)pbVar22) * 4;
              pbVar8[0] = 0x30;
              pbVar8[1] = 0xd4;
              pbVar8[2] = 0x13;
              pbVar8[3] = 0x20;
              uVar24 = (uint)pbVar17 & (uint)pbVar22;
              pbVar17 = *(byte **)pbVar26;
              while (pbVar8 = pbVar17, pbVar11 = pbRam2013d42c, pbVar8 != (byte *)0x0) {
                uVar25 = *(uint *)(pbVar8 + 4) & (uint)pbVar22;
                if (uVar25 != uVar24) {
                  if (*(int *)(pbRam2013d428 + uVar25 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + uVar25 * 4) = pbVar26;
                  }
                  else {
                    *(undefined4 *)pbVar26 = *(undefined4 *)pbVar8;
                    *(undefined4 *)pbVar8 = **(undefined4 **)(pbRam2013d428 + uVar25 * 4);
                    **(undefined4 **)(pbRam2013d428 + uVar25 * 4) = pbVar8;
                    pbVar8 = pbVar26;
                    uVar25 = uVar24;
                  }
                }
                uVar24 = uVar25;
                pbVar26 = pbVar8;
                pbVar17 = *(byte **)pbVar8;
              }
            }
          }
          else {
            iVar7 = 4;
            do {
              pbVar17 = pbRam2013d428 + iVar7;
              pbVar17[0] = 0;
              pbVar26 = pbRam2013d430;
              pbVar17[1] = 0;
              pbVar17[2] = 0;
              pbVar17[3] = 0;
              iVar7 = iVar7 + 4;
            } while ((int)pbVar8 * 4 - iVar7 != 0);
            pbVar11 = pbRam2013d42c;
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar22 = pbVar8 + -1;
              pbVar17 = *(byte **)(pbRam2013d430 + 4);
              if (((uint)pbVar22 & (uint)pbVar8) == 0) goto LAB_0c8e564e;
              if (pbVar8 <= pbVar17) {
                pbVar17 = pbVar17 + -((int)pbVar8 * ((uint)pbVar17 / (uint)pbVar8));
              }
              pbVar22 = pbRam2013d428 + (int)pbVar17 * 4;
              pbVar22[0] = 0x30;
              pbVar22[1] = 0xd4;
              pbVar22[2] = 0x13;
              pbVar22[3] = 0x20;
              pbVar22 = *(byte **)pbVar26;
              while (pbVar27 = pbVar22, pbVar11 = pbRam2013d42c, pbVar27 != (byte *)0x0) {
                pbVar11 = *(byte **)(pbVar27 + 4);
                if (pbVar8 <= pbVar11) {
                  pbVar11 = pbVar11 + -((int)pbVar8 * ((uint)pbVar11 / (uint)pbVar8));
                }
                if (pbVar11 != pbVar17) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar11 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + (int)pbVar11 * 4) = pbVar26;
                  }
                  else {
                    *(undefined4 *)pbVar26 = *(undefined4 *)pbVar27;
                    *(undefined4 *)pbVar27 = **(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4);
                    **(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4) = pbVar27;
                    pbVar27 = pbVar26;
                    pbVar11 = pbVar17;
                  }
                }
                pbVar17 = pbVar11;
                pbVar26 = pbVar27;
                pbVar22 = *(byte **)pbVar27;
              }
            }
          }
          goto LAB_0c8e288c;
        }
        pbVar27 = (byte *)FUN_0c14b6ec(pbVar26);
        pbVar26 = pbVar22;
        if (unaff_r4 < pbVar27) {
LAB_0c8e4442:
          bVar31 = pbVar11 <= pbVar27;
          pbVar8 = pbVar27;
          pbVar11 = pbRam2013d42c;
          if (bVar31) goto LAB_0c8e288c;
LAB_0c8e4448:
          cVar30 = (int)(pbVar8 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
          goto LAB_0c8e4450;
        }
LAB_0c8e3baa:
        pbVar11 = pbRam2013d428;
        pbVar22 = pbVar26;
        if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
        if (pbRam2013d428 == (byte *)0x0) {
          pbVar27 = (byte *)0x0;
          pbRam2013d428 = unaff_r4;
        }
        else {
          pbRam2013d428 = unaff_r4;
          FUN_0c688864(pbVar11,(int)pbRam2013d42c << 2);
          pbVar27 = pbRam2013d428;
        }
        pbVar11 = (byte *)0x0;
        pbVar17 = (byte *)0xffffffff;
        pbVar26 = *(byte **)(pbVar10 + 4);
        pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
        pbVar26 = (byte *)((uint)pbVar26 & (uint)pbVar17);
        puVar20 = *(undefined4 **)(pbVar27 + (int)pbVar26 * 4);
        uVar24 = 0;
      }
      if (puVar20 == (undefined4 *)0x0) {
        *(byte **)pbVar10 = pbRam2013d430;
        pbVar8 = pbRam2013d428 + (int)pbVar26 * 4;
        pbRam2013d430 = pbVar10;
        pbVar8[0] = 0x30;
        pbVar22 = pbRam2013d428;
        pbVar8[1] = 0xd4;
        pbVar8[2] = 0x13;
        pbVar8[3] = 0x20;
        if (*(int *)pbVar10 != 0) {
          pbVar8 = *(byte **)(*(int *)pbVar10 + 4);
          if (uVar24 == 0) {
            pbVar8 = (byte *)((uint)pbVar8 & (uint)pbVar17);
          }
          else if (pbVar11 <= pbVar8) {
            pbVar8 = pbVar8 + -((int)pbVar11 * ((uint)pbVar8 / (uint)pbVar11));
          }
          *(byte **)(pbRam2013d428 + (int)pbVar8 * 4) = pbVar10;
          pbVar17 = pbVar22;
        }
      }
      else {
        pbVar17 = (byte *)*puVar20;
        *(byte **)pbVar10 = pbVar17;
        *puVar20 = pbVar10;
      }
      uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
      if (piVar14 == (int *)0x0) goto LAB_0c8e2e7e;
      pbVar17 = (byte *)(uint)*(byte *)(piVar14 + 2);
      piVar28 = (int *)*piVar14;
      if ((int)pbVar17 << 0x1f < 0) goto LAB_0c8e28fc;
      do {
        FUN_0c688864(piVar14,0x1c);
        piVar14 = piVar28;
        while( true ) {
          if (piVar14 == (int *)0x0) goto LAB_0c8e2e7e;
          pbVar17 = (byte *)(uint)*(byte *)(piVar14 + 2);
          piVar28 = (int *)*piVar14;
          if (-1 < (int)pbVar17 << 0x1f) break;
LAB_0c8e28fc:
          FUN_0c688864(piVar14[4],piVar14[2] & 0xfffffffe);
          FUN_0c688864(piVar14,0x1c);
          piVar14 = piVar28;
        }
      } while( true );
    }
    pbVar17 = pbRam2013d42c + -1;
    uVar24 = (uint)pbRam2013d42c & (uint)pbVar17;
    *(byte **)(unaff_r7 + 0x24) = pbVar17;
    pbVar27 = pbRam2013d428;
    if (uVar24 == 0) {
      pbVar12 = (byte *)((uint)pbVar17 & (uint)pbVar26);
    }
    else {
      pbVar12 = pbVar26;
      if (pbVar11 <= pbVar26) {
        pbVar12 = pbVar26 + -((int)pbVar11 * ((uint)pbVar26 / (uint)pbVar11));
      }
    }
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar12 * 4) == (undefined4 *)0x0) ||
       (pbVar8 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar12 * 4), pbVar8 == (byte *)0x0)
       ) {
LAB_0c8e277c:
      fVar33 = (float)(uRam2013d434 + 1);
      fVar32 = (float)pbVar11 * fRam2013d438;
      if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))) {
        unaff_r4 = (byte *)((int)pbVar11 * 2);
        if (pbVar11 < (byte *)0x3) goto LAB_0c8e3db0;
        fVar32 = (float)FPRoundInt(fVar33 / fRam2013d438,0x20,1,0);
        pbVar22 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
        if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar11) != 0) {
          unaff_r4 = unaff_r4 + 1;
        }
        if (unaff_r4 < pbVar22) {
          unaff_r4 = pbVar22;
        }
        if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
        unaff_r4 = (byte *)0x2;
        goto LAB_0c8e3b7a;
      }
      goto LAB_0c8e289a;
    }
    *(byte **)(unaff_r7 + 0x1c) = pbVar10;
    *(int **)(unaff_r7 + 0x20) = piVar14;
    *(byte **)(unaff_r7 + 0x18) = pbVar17;
    *(byte **)(unaff_r7 + 0x14) = pbVar27;
    do {
      pbVar17 = *(byte **)(pbVar8 + 4);
      if (pbVar26 != pbVar17) {
        if (uVar24 == 0) {
          while ((pbVar12 == (byte *)((uint)pbVar17 & *(uint *)(unaff_r7 + 0x24)) &&
                 (pbVar8 = *(byte **)pbVar8, pbVar8 != (byte *)0x0))) {
            pbVar17 = *(byte **)(pbVar8 + 4);
            if (pbVar26 == pbVar17) goto LAB_0c8e273a;
          }
        }
        else {
          while( true ) {
            if (pbVar11 <= pbVar17) {
              pbVar17 = pbVar17 + -((int)pbVar11 * ((uint)pbVar17 / (uint)pbVar11));
            }
            if ((pbVar12 != pbVar17) || (pbVar8 = *(byte **)pbVar8, pbVar8 == (byte *)0x0)) break;
            pbVar17 = *(byte **)(pbVar8 + 4);
            if (pbVar26 == pbVar17) goto LAB_0c8e273a;
          }
        }
LAB_0c8e2770:
        pbVar17 = *(byte **)(unaff_r7 + 0x18);
        pbVar10 = *(byte **)(unaff_r7 + 0x1c);
        piVar14 = *(int **)(unaff_r7 + 0x20);
        pbVar27 = *(byte **)(unaff_r7 + 0x14);
        goto LAB_0c8e277c;
      }
LAB_0c8e273a:
      bVar1 = pbVar8[8];
      if ((bVar1 & 1) == 0) {
        pbVar17 = (byte *)(uint)(bVar1 >> 1);
        if ((int)((uint)*pbVar22 << 0x1f) < 0) goto LAB_0c8e3534;
        if (pbVar17 != (byte *)(uint)(*pbVar22 >> 1)) goto LAB_0c8e276a;
        pbVar27 = pbVar10 + 9;
LAB_0c8e356a:
        if (pbVar17 != (byte *)0x0) {
          pbVar27 = pbVar27 + -1;
          pbVar23 = pbVar8 + 8;
          do {
            pbVar23 = pbVar23 + 1;
            pbVar27 = pbVar27 + 1;
            if (*pbVar23 != *pbVar27) goto LAB_0c8e276a;
          } while (pbVar8 + (int)(pbVar17 + (8 - (int)pbVar23)) != (byte *)0x0);
        }
LAB_0c8e358c:
        piVar14 = *(int **)(unaff_r7 + 0x20);
        goto LAB_0c8e28c8;
      }
      pbVar17 = *(byte **)(pbVar8 + 0xc);
      if ((int)((uint)*pbVar22 << 0x1f) < 0) {
LAB_0c8e3534:
        if (pbVar17 == *(byte **)(pbVar10 + 0xc)) {
          pbVar27 = *(byte **)(pbVar10 + 0x10);
          if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
          uVar5 = *(undefined4 *)(pbVar8 + 0x10);
          goto LAB_0c8e2760;
        }
      }
      else if (pbVar17 == (byte *)(uint)(*pbVar22 >> 1)) {
        uVar5 = *(undefined4 *)(pbVar8 + 0x10);
        pbVar27 = pbVar10 + 9;
LAB_0c8e2760:
        iVar7 = FUN_0c130b48(uVar5,pbVar27);
        if (iVar7 == 0) goto LAB_0c8e358c;
      }
LAB_0c8e276a:
      pbVar8 = *(byte **)pbVar8;
      if (pbVar8 == (byte *)0x0) goto LAB_0c8e2770;
    } while( true );
  }
LAB_0c8e2d00:
  pbVar10 = pbRam2013d42c;
  if ((unaff_r7[0x44] & 1) == 0) {
    pbVar26 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
    pbVar17 = unaff_r7 + 0x45;
    pbVar8 = pbVar26;
    pbVar22 = pbVar17;
    if (pbVar26 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
    pbVar17 = pbVar22 + ((uint)(pbVar8 + -4) & 0xfffffffc) + 4;
    pbVar26 = pbVar22;
    pbVar11 = pbVar8;
    do {
      pbVar27 = pbVar26 + 4;
      pbVar11 = (byte *)((int)pbVar11 * 0x5bd1e995 ^
                        (*(int *)pbVar26 * 0x5bd1e995 ^ (uint)(*(int *)pbVar26 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
      pbVar26 = pbVar27;
    } while (pbVar27 != pbVar17);
    pbVar26 = (byte *)((uint)pbVar8 & 3);
    if (pbVar26 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
    if (pbVar26 == (byte *)0x3) {
      pbVar11 = (byte *)((uint)pbVar11 ^ (uint)pbVar17[2] << 0x10 ^ (uint)pbVar17[1] << 8);
      goto LAB_0c8e2d5e;
    }
    if (pbVar26 == (byte *)0x1) goto LAB_0c8e2d5e;
  }
  else {
    pbVar26 = *(byte **)(unaff_r7 + 0x48);
    pbVar17 = *(byte **)(unaff_r7 + 0x4c);
    pbVar8 = pbVar26;
    pbVar22 = pbVar17;
    if ((byte *)0x3 < pbVar26) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
    pbVar11 = pbVar26;
    pbVar8 = pbVar26;
    pbVar22 = pbVar17;
    if (pbVar26 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
    pbVar11 = (byte *)((uint)pbVar11 ^ (uint)pbVar17[1] << 8);
LAB_0c8e2d5e:
    pbVar11 = (byte *)(((uint)*pbVar17 ^ (uint)pbVar11) * 0x5bd1e995);
  }
  uVar24 = ((uint)pbVar11 ^ (uint)pbVar11 >> 0xd) * 0x5bd1e995;
  unaff_r4 = (byte *)(uVar24 ^ uVar24 >> 0xf);
  if (pbRam2013d42c != (byte *)0x0) {
    pbVar26 = pbRam2013d42c + -1;
    uVar24 = (uint)pbRam2013d42c & (uint)pbVar26;
    *(uint *)(unaff_r7 + 0x20) = uVar24;
    if (uVar24 == 0) {
      pbVar11 = (byte *)((uint)unaff_r4 & (uint)pbVar26);
    }
    else {
      pbVar11 = unaff_r4;
      if (pbVar10 <= unaff_r4) {
        pbVar11 = unaff_r4 + -((int)pbVar10 * ((uint)unaff_r4 / (uint)pbVar10));
      }
    }
    pbVar17 = (byte *)((int)pbVar11 << 2);
    piVar14 = *(int **)(pbRam2013d428 + (int)pbVar11 * 4);
    *(byte **)(unaff_r7 + 0x24) = pbVar17;
    if ((piVar14 == (int *)0x0) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
    goto LAB_0c8e2dfc;
    *(byte **)(unaff_r7 + 0x1c) = pbVar22;
    do {
      pbVar22 = (byte *)piVar14[1];
      if (unaff_r4 != pbVar22) {
        pbVar17 = *(byte **)(unaff_r7 + 0x20);
        if (pbVar17 == (byte *)0x0) {
          while ((pbVar11 == (byte *)((uint)pbVar26 & (uint)pbVar22) &&
                 (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0))) {
            pbVar22 = (byte *)piVar14[1];
            if (unaff_r4 == pbVar22) {
              bVar1 = *(byte *)(piVar14 + 2);
              goto joined_r0x0c8e2f32;
            }
          }
        }
        else {
          while( true ) {
            if (pbVar10 <= pbVar22) {
              pbVar17 = (byte *)((uint)pbVar22 / (uint)pbVar10);
              pbVar22 = pbVar22 + -((int)pbVar10 * (int)pbVar17);
            }
            if ((pbVar11 != pbVar22) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) break;
            pbVar22 = (byte *)piVar14[1];
            if (unaff_r4 == pbVar22) goto LAB_0c8e2dd2;
          }
        }
        goto LAB_0c8e2dfc;
      }
LAB_0c8e2dd2:
      bVar1 = *(byte *)(piVar14 + 2);
joined_r0x0c8e2f32:
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        if (pbVar8 != (byte *)(uint)(bVar1 >> 1)) goto LAB_0c8e2df6;
        if (pbVar8 != (byte *)0x0) {
          pbVar27 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
          pbVar22 = (byte *)(piVar14 + 2);
          do {
            pbVar22 = pbVar22 + 1;
            pbVar27 = pbVar27 + 1;
            pbVar17 = (byte *)(uint)*pbVar27;
            if ((byte *)(uint)*pbVar22 != pbVar17) goto LAB_0c8e2df6;
            pbVar17 = (byte *)((int)(piVar14 + 2) + -(int)pbVar22);
          } while (pbVar17 + (bVar1 >> 1) != (byte *)0x0);
        }
        goto LAB_0c8e2e7e;
      }
      if (((byte *)piVar14[3] == pbVar8) &&
         (pbVar17 = pbVar8, iVar7 = FUN_0c130b48(piVar14[4],*(undefined4 *)(unaff_r7 + 0x1c)),
         iVar7 == 0)) goto LAB_0c8e2e7e;
LAB_0c8e2df6:
      piVar14 = (int *)*piVar14;
      if (piVar14 == (int *)0x0) goto LAB_0c8e2dfc;
    } while( true );
  }
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
LAB_0c8e2dfc:
  pbVar8 = (byte *)FUN_0c689664(0x1c);
  if (pbVar8 + 8 != (byte *)0x0) {
    pbVar22 = (byte *)(uint)(byte)unaff_r7[0x44];
    pbVar17 = (byte *)((int)pbVar22 << 0x1f);
    if ((int)pbVar17 < 0) {
      uVar24 = *(uint *)(unaff_r7 + 0x48);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x4c);
      if (uVar24 < 0xb) {
        pbVar8[8] = (byte)(uVar24 << 1);
        pbVar17 = pbVar8 + 9;
      }
      else {
        cVar30 = (int)(uVar24 + 0x11) < 0;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
        if (0xffffffef < uVar24) goto LAB_0c8e57c2;
        uVar25 = uVar24 + 0x10 & 0xfffffff0;
        pbVar17 = (byte *)FUN_0c689664(uVar25);
        *(byte **)(pbVar8 + 0x10) = pbVar17;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x20);
        *(uint *)(pbVar8 + 8) = uVar25 | 1;
        *(uint *)(pbVar8 + 0xc) = uVar24;
      }
      func_0x0ca00680(pbVar17,uVar5,uVar24 + 1);
    }
    else {
      uVar5 = *(undefined4 *)(unaff_r7 + 0x48);
      uVar16 = *(undefined4 *)(unaff_r7 + 0x4c);
      *(undefined4 *)(pbVar8 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)(pbVar8 + 0xc) = uVar5;
      *(undefined4 *)(pbVar8 + 0x10) = uVar16;
    }
    uVar5 = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(pbVar8 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    *(undefined4 *)(pbVar8 + 0x18) = uVar5;
  }
  fVar32 = fRam2013d438;
  fVar34 = (float)(uRam2013d434 + 1);
  fVar33 = (float)pbVar10 * fRam2013d438;
  pbVar17 = (byte *)0x0;
  *(byte **)(pbVar8 + 4) = unaff_r4;
  pbVar8[0] = 0;
  pbVar8[1] = 0;
  pbVar8[2] = 0;
  pbVar8[3] = 0;
  if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
    if (pbVar10 == (byte *)0x0) {
      pbVar22 = (byte *)0x1;
      goto LAB_0c8e2ff4;
    }
    iVar7 = *(int *)(unaff_r7 + 0x24);
    pbVar22 = pbRam2013d428;
LAB_0c8e2e6a:
    puVar20 = *(undefined4 **)(pbVar22 + iVar7);
    if (puVar20 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
    pbVar17 = (byte *)*puVar20;
    *(byte **)pbVar8 = pbVar17;
    *puVar20 = pbVar8;
  }
  else {
    pbVar22 = (byte *)((int)pbVar10 * 2);
    if (pbVar10 < (byte *)0x3) {
      pbVar22 = pbVar22 + 1;
    }
    else if (((uint)(pbVar10 + -1) & (uint)pbVar10) != 0) {
      pbVar22 = pbVar22 + 1;
    }
LAB_0c8e2ff4:
    fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
    pbVar26 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
    if (pbVar26 < pbVar22) {
      pbVar26 = pbVar22;
    }
    if (pbVar26 == (byte *)0x1) {
      if (pbRam2013d42c < (byte *)0x2) {
        pbVar17 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar26 = (byte *)0x2;
          pbVar22 = pbRam2013d428;
          pbRam2013d428 = pbVar17;
LAB_0c8e303e:
          FUN_0c688864(pbVar22,(int)pbRam2013d42c << 2);
          goto LAB_0c8e3048;
        }
        pbRam2013d428 = pbVar17;
        pbVar17[0] = 0;
        pbVar17[1] = 0;
        pbVar17[2] = 0;
        pbVar17[3] = 0;
        pbVar26 = (byte *)0x2;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
        iVar7 = 4;
        do {
          pbVar17 = pbRam2013d428 + iVar7;
          pbVar17[0] = 0;
          pbVar22 = pbRam2013d430;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          iVar7 = iVar7 + 4;
        } while ((int)pbVar26 * 4 != iVar7);
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar10 = pbVar26 + -1;
          pbVar17 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar10 & (uint)pbVar26) == 0) goto LAB_0c8e3e3a;
          if (pbVar26 <= pbVar17) {
            pbVar17 = pbVar17 + -((int)pbVar26 * ((uint)pbVar17 / (uint)pbVar26));
          }
          pbVar10 = pbRam2013d428 + (int)pbVar17 * 4;
          pbVar10[0] = 0x30;
          pbVar10[1] = 0xd4;
          pbVar10[2] = 0x13;
          pbVar10[3] = 0x20;
          pbVar10 = *(byte **)pbVar22;
          do {
            while( true ) {
              uVar5 = pbVar10;
              if ((byte *)uVar5 == (byte *)0x0) goto LAB_0c8e30ee;
              pbVar11 = *(byte **)(uVar5 + 4);
              if (pbVar26 <= pbVar11) {
                pbVar11 = pbVar11 + -((int)pbVar26 * ((uint)pbVar11 / (uint)pbVar26));
              }
              if (pbVar11 != pbVar17) break;
LAB_0c8e30e2:
              pbVar10 = *(byte **)uVar5;
              pbVar17 = pbVar11;
              pbVar22 = (byte *)uVar5;
            }
            if (*(int *)((int)pbRam2013d428 + (int)pbVar11 * 4) == 0) {
              *(byte **)((int)pbRam2013d428 + (int)pbVar11 * 4) = pbVar22;
              goto LAB_0c8e30e2;
            }
            *(undefined4 *)pbVar22 = *(undefined4 *)uVar5;
            *(undefined4 *)uVar5 = **(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4);
            **(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4) = uVar5;
            pbVar10 = *(byte **)pbVar22;
          } while( true );
        }
      }
      else {
        pbVar26 = (byte *)0x2;
        pbVar22 = (byte *)0x1;
LAB_0c8e3720:
        pbVar10 = pbRam2013d42c;
        if (pbVar26 < pbRam2013d42c) {
          fVar32 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
          pbVar11 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
          if ((pbRam2013d42c < (byte *)0x3) ||
             (pbVar22 = pbRam2013d42c + -1, ((uint)pbVar22 & (uint)pbRam2013d42c) != 0)) {
            pbVar11 = (byte *)FUN_0c14b6ec();
            if (pbVar26 < pbVar11) {
LAB_0c8e3842:
              pbVar26 = pbVar11;
              if (pbVar10 <= pbVar11) goto LAB_0c8e30ee;
            }
            else {
LAB_0c8e413a:
              pbVar10 = pbRam2013d428;
              if (pbVar26 == (byte *)0x0) {
                if (pbRam2013d428 == (byte *)0x0) {
                  pbVar22 = (byte *)0x0;
                  pbRam2013d428 = pbVar26;
                }
                else {
                  pbRam2013d428 = pbVar26;
                  FUN_0c688864(pbVar10,(int)pbRam2013d42c << 2);
                  pbVar22 = pbRam2013d428;
                }
                iVar7 = (int)unaff_r4 << 2;
                pbVar10 = (byte *)0x0;
                pbRam2013d42c = pbVar26;
                *(int *)(unaff_r7 + 0x24) = iVar7;
                goto LAB_0c8e2e6a;
              }
            }
LAB_0c8e3770:
            cVar30 = (int)(pbVar26 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar26) goto LAB_0c8e57c2;
          }
          else {
            if ((byte *)0x1 < pbVar11) {
              pbVar22 = (byte *)(0x20 - LZCOUNT(pbVar11 + -1));
              pbVar11 = (byte *)(1 << ((uint)pbVar22 & 0xff));
              if (pbVar26 < pbVar11) goto LAB_0c8e3842;
              goto LAB_0c8e3770;
            }
            if (pbVar11 <= pbVar26) goto LAB_0c8e413a;
            pbVar26 = (byte *)0x1;
          }
          pbVar22 = (byte *)FUN_0c689664((int)pbVar26 * 4);
          pbVar17 = pbRam2013d428;
          bVar31 = pbRam2013d428 != (byte *)0x0;
          pbRam2013d428 = pbVar22;
          if (bVar31) {
            FUN_0c688864(pbVar17,(int)pbRam2013d42c << 2);
          }
          pbVar17 = pbRam2013d428;
          pbRam2013d42c = pbVar26;
          pbVar17[0] = 0;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          if (pbVar26 == (byte *)0x1) {
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar22 = (byte *)0x0;
              pbVar17 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
              pbVar26 = pbRam2013d430;
              pbVar10 = pbRam2013d428 + ((uint)pbVar17 & (uint)pbVar22) * 4;
              pbVar10[0] = 0x30;
              pbVar10[1] = 0xd4;
              pbVar10[2] = 0x13;
              pbVar10[3] = 0x20;
              uVar24 = (uint)pbVar17 & (uint)pbVar22;
              pbVar17 = *(byte **)pbVar26;
              while (pbVar10 = pbVar17, pbVar10 != (byte *)0x0) {
                uVar25 = (uint)pbVar22 & *(uint *)(pbVar10 + 4);
                if (uVar25 != uVar24) {
                  if (*(int *)(pbRam2013d428 + uVar25 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + uVar25 * 4) = pbVar26;
                  }
                  else {
                    *(undefined4 *)pbVar26 = *(undefined4 *)pbVar10;
                    *(undefined4 *)pbVar10 = **(undefined4 **)(pbRam2013d428 + uVar25 * 4);
                    **(undefined4 **)(pbRam2013d428 + uVar25 * 4) = pbVar10;
                    uVar25 = uVar24;
                    pbVar10 = pbVar26;
                  }
                }
                uVar24 = uVar25;
                pbVar26 = pbVar10;
                pbVar17 = *(byte **)pbVar10;
              }
            }
          }
          else {
            iVar7 = 4;
            do {
              pbVar17 = pbRam2013d428 + iVar7;
              pbVar17[0] = 0;
              pbVar10 = pbRam2013d430;
              pbVar17[1] = 0;
              pbVar17[2] = 0;
              pbVar17[3] = 0;
              iVar7 = iVar7 + 4;
            } while ((int)pbVar26 * 4 != iVar7);
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar22 = pbVar26 + -1;
              pbVar17 = *(byte **)(pbRam2013d430 + 4);
              if (((uint)pbVar22 & (uint)pbVar26) == 0) goto LAB_0c8e5482;
              if (pbVar26 <= pbVar17) {
                pbVar17 = pbVar17 + -((int)pbVar26 * ((uint)pbVar17 / (uint)pbVar26));
              }
              pbVar22 = pbRam2013d428 + (int)pbVar17 * 4;
              pbVar22[0] = 0x30;
              pbVar22[1] = 0xd4;
              pbVar22[2] = 0x13;
              pbVar22[3] = 0x20;
              pbVar22 = *(byte **)pbVar10;
              while (pbVar11 = pbVar22, pbVar11 != (byte *)0x0) {
                pbVar27 = *(byte **)(pbVar11 + 4);
                if (pbVar26 <= pbVar27) {
                  pbVar27 = pbVar27 + -((int)pbVar26 * ((uint)pbVar27 / (uint)pbVar26));
                }
                if (pbVar27 != pbVar17) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar27 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + (int)pbVar27 * 4) = pbVar10;
                  }
                  else {
                    *(undefined4 *)pbVar10 = *(undefined4 *)pbVar11;
                    *(undefined4 *)pbVar11 = **(undefined4 **)(pbRam2013d428 + (int)pbVar27 * 4);
                    **(undefined4 **)(pbRam2013d428 + (int)pbVar27 * 4) = pbVar11;
                    pbVar27 = pbVar17;
                    pbVar11 = pbVar10;
                  }
                }
                pbVar17 = pbVar27;
                pbVar10 = pbVar11;
                pbVar22 = *(byte **)pbVar11;
              }
            }
          }
        }
      }
    }
    else {
      pbVar22 = pbVar26 + -1;
      if (((uint)pbVar22 & (uint)pbVar26) != 0) {
        pbVar26 = (byte *)FUN_0c14b6ec(pbVar26);
      }
      if (pbVar26 <= pbRam2013d42c) goto LAB_0c8e3720;
      cVar30 = (int)(pbVar26 + -0x40000000) < 0;
      if ((byte *)0x3fffffff < pbVar26) goto LAB_0c8e57c2;
      pbVar17 = (byte *)FUN_0c689664((int)pbVar26 << 2);
      bVar31 = pbRam2013d428 != (byte *)0x0;
      pbVar22 = pbRam2013d428;
      pbRam2013d428 = pbVar17;
      if (bVar31) goto LAB_0c8e303e;
LAB_0c8e3048:
      pbVar17 = pbRam2013d428;
      pbRam2013d42c = pbVar26;
      pbVar17[0] = 0;
      pbVar17[1] = 0;
      pbVar17[2] = 0;
      pbVar17[3] = 0;
      if (pbVar26 != (byte *)0x1) goto LAB_0c8e3058;
      if (pbRam2013d430 != (byte *)0x0) {
        pbVar10 = (byte *)0x0;
        pbVar17 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e3e3a:
        pbVar26 = pbRam2013d430;
        pbVar22 = pbRam2013d428 + ((uint)pbVar17 & (uint)pbVar10) * 4;
        pbVar22[0] = 0x30;
        pbVar22[1] = 0xd4;
        pbVar22[2] = 0x13;
        pbVar22[3] = 0x20;
        uVar24 = (uint)pbVar17 & (uint)pbVar10;
        pbVar17 = *(byte **)pbVar26;
        while (pbVar22 = pbVar17, pbVar22 != (byte *)0x0) {
          while (uVar25 = (uint)pbVar10 & *(uint *)(pbVar22 + 4), uVar25 != uVar24) {
            if (*(int *)(pbRam2013d428 + uVar25 * 4) == 0) {
              *(byte **)(pbRam2013d428 + uVar25 * 4) = pbVar26;
              break;
            }
            *(undefined4 *)pbVar26 = *(undefined4 *)pbVar22;
            *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d428 + uVar25 * 4);
            **(undefined4 **)(pbRam2013d428 + uVar25 * 4) = pbVar22;
            pbVar22 = *(byte **)pbVar26;
            if (pbVar22 == (byte *)0x0) goto LAB_0c8e30ee;
          }
          uVar24 = uVar25;
          pbVar26 = pbVar22;
          pbVar17 = *(byte **)pbVar22;
        }
      }
    }
LAB_0c8e30ee:
    pbVar10 = pbRam2013d42c;
    pbVar22 = pbRam2013d428;
    if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
      unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
      iVar7 = (int)unaff_r4 << 2;
      *(int *)(unaff_r7 + 0x24) = iVar7;
      goto LAB_0c8e2e6a;
    }
    if (unaff_r4 < pbRam2013d42c) goto LAB_0c8e35a0;
    iVar7 = ((int)unaff_r4 - (int)pbRam2013d42c * ((uint)unaff_r4 / (uint)pbRam2013d42c)) * 4;
    *(int *)(unaff_r7 + 0x24) = iVar7;
    puVar20 = *(undefined4 **)(pbVar22 + iVar7);
    if (puVar20 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
    *(byte **)pbVar8 = pbRam2013d430;
    pbVar17 = *(byte **)(unaff_r7 + 0x24);
    pbVar22 = pbVar22 + (int)pbVar17;
    pbRam2013d430 = pbVar8;
    pbVar22[0] = 0x30;
    pbVar26 = pbRam2013d428;
    pbVar22[1] = 0xd4;
    pbVar22[2] = 0x13;
    pbVar22[3] = 0x20;
    if (*(int *)pbVar8 != 0) {
      pbVar17 = *(byte **)(*(int *)pbVar8 + 4);
      if (((uint)pbVar10 & (uint)(pbVar10 + -1)) == 0) {
        pbVar17 = (byte *)((uint)pbVar17 & (uint)(pbVar10 + -1));
      }
      else if (pbVar10 <= pbVar17) {
        pbVar17 = pbVar17 + -((int)pbVar10 * ((uint)pbVar17 / (uint)pbVar10));
      }
      *(byte **)(pbRam2013d428 + (int)pbVar17 * 4) = pbVar8;
      pbVar17 = pbVar26;
    }
  }
  uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar24 = uRam2013d424;
  pbVar8 = pbRam2013d420;
  unaff_r4 = (byte *)0x2013d41c;
  pbVar22 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar22 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar18 = unaff_r7 + 0x1a5;
    }
    else {
      cVar30 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar17 = pbRam2013d420 + 0x10;
      puVar18 = (undefined1 *)FUN_0c689664((uint)pbVar17 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar17 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar8;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar18;
    }
    func_0x0ca00680(puVar18,uVar24,pbVar8 + 1);
  }
  else {
    puVar19 = *(uint **)(unaff_r7 + 0xc);
    *puVar19 = uRam2013d41c;
    puVar19[1] = (uint)pbVar8;
    puVar19[2] = uVar24;
  }
  pbVar17 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar24 = uRam2013d424;
  pbVar8 = pbRam2013d420;
  pbVar22 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar22 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar18 = unaff_r7 + 0x1a5;
    }
    else {
      cVar30 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar17 = pbRam2013d420 + 0x10;
      puVar18 = (undefined1 *)FUN_0c689664((uint)pbVar17 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar17 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar8;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar18;
    }
    func_0x0ca00680(puVar18,uVar24,pbVar8 + 1);
  }
  else {
    puVar19 = *(uint **)(unaff_r7 + 0xc);
    *puVar19 = uRam2013d41c;
    puVar19[1] = (uint)pbVar8;
    puVar19[2] = uVar24;
  }
  uVar5 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar5);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar24 = uRam2013d424;
  pbVar8 = pbRam2013d420;
  pbVar22 = (byte *)(uRam2013d41c & 0xff);
  pbVar17 = (byte *)((int)pbVar22 << 0x1f);
  if (-1 < (int)pbVar17) {
    puVar19 = *(uint **)(unaff_r7 + 0xc);
    *puVar19 = uRam2013d41c;
    puVar19[1] = (uint)pbVar8;
    puVar19[2] = uVar24;
    goto LAB_0c8e2ef0;
  }
  if (pbRam2013d420 < (byte *)0xb) {
    unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
    puVar18 = unaff_r7 + 0x1a5;
  }
  else {
    cVar30 = (int)(pbRam2013d420 + 0x11) < 0;
    if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
    pbVar17 = pbRam2013d420 + 0x10;
    puVar18 = (undefined1 *)FUN_0c689664((uint)pbVar17 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar17 & 0xfffffff0 | 1;
    *(byte **)(unaff_r7 + 0x1a8) = pbVar8;
    *(undefined1 **)(unaff_r7 + 0x1ac) = puVar18;
  }
  func_0x0ca00680(puVar18,uVar24,pbVar8 + 1);
LAB_0c8e2ef0:
  uVar5 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar5);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
}


