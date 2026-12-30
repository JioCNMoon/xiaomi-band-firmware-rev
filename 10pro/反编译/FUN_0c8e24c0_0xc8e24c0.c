// FUN_0c8e24c0 @ 0xc8e24c0  (thumb)

void FUN_0c8e24c0(byte *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  int *piVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  char *pcVar11;
  uint uVar12;
  int *piVar13;
  byte *pbVar14;
  int iVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  undefined4 *puVar18;
  uint *puVar19;
  uint uVar20;
  byte *unaff_r4;
  byte *pbVar21;
  byte *unaff_r5;
  byte *pbVar22;
  byte *pbVar23;
  byte *unaff_r6;
  undefined1 *unaff_r7;
  byte *unaff_r8;
  int unaff_r9;
  byte *pbVar24;
  byte *unaff_r10;
  int *piVar25;
  int *unaff_r11;
  undefined4 *puVar26;
  uint in_r12;
  uint uVar27;
  char cVar28;
  bool bVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c8e24c0:
  if ((int)(param_4 << 0x1f) < 0) goto LAB_0c8e450e;
  if (param_3 != param_4 >> 1) goto LAB_0c8e24da;
  uVar3 = *(undefined4 *)(param_1 + 8);
  pbVar8 = unaff_r8 + 1;
LAB_0c8e24d2:
  iVar4 = FUN_0c130b48(uVar3,pbVar8);
  if (iVar4 == 0) goto LAB_0c8e254e;
LAB_0c8e24da:
  unaff_r5 = *(byte **)unaff_r5;
  if (unaff_r5 != (byte *)0x0) goto LAB_0c8e2484;
LAB_0c8e24e0:
  fVar30 = (float)unaff_r11[4];
  pbVar8 = (byte *)(unaff_r11[3] + 1);
  fVar32 = (float)pbVar8;
  fVar31 = (float)unaff_r6 * fVar30;
  piVar25 = *(int **)(unaff_r7 + 0x14);
  uVar27 = *(uint *)(unaff_r7 + 0x1c);
  if (fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31))) goto LAB_0c8e4ad6;
  pbVar5 = *(byte **)(unaff_r7 + 0x18);
  pbVar8 = (byte *)*unaff_r11;
  uVar27 = (uint)unaff_r6 & (uint)pbVar5;
LAB_0c8e251c:
  if (uVar27 == 0) goto LAB_0c8e4676;
FUN_0c8e2524:
  if (unaff_r6 <= unaff_r4) {
    unaff_r4 = unaff_r4 + -((int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
  }
  piVar13 = *(int **)(pbVar8 + (int)unaff_r4 * 4);
joined_r0x0c8e2536:
  if (piVar13 == (int *)0x0) {
    *piVar25 = unaff_r11[2];
    unaff_r11[2] = (int)piVar25;
    *(undefined4 *)(*unaff_r11 + (int)unaff_r4 * 4) = 0x2013d444;
    if (*piVar25 != 0) {
      pbVar8 = *(byte **)(*piVar25 + 4);
      if (uVar27 == 0) {
        pbVar8 = (byte *)((uint)pbVar8 & (uint)pbVar5);
      }
      else if (unaff_r6 <= pbVar8) {
        pbVar8 = pbVar8 + -((int)unaff_r6 * ((uint)pbVar8 / (uint)unaff_r6));
      }
      *(int **)(*unaff_r11 + (int)pbVar8 * 4) = piVar25;
    }
  }
  else {
    *piVar25 = *piVar13;
    *piVar13 = (int)piVar25;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8e254e:
  do {
    puVar17 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
    *(undefined1 **)(unaff_r7 + 0x20) = puVar17;
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      if (puVar17 == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
      pbVar8 = *(byte **)(unaff_r7 + 0x24);
      if (-1 < (int)((uint)pbVar8[-1] << 0x1f)) goto LAB_0c8e2cd8;
      break;
    }
    if (puVar17 == unaff_r7 + 0xc4) {
      piVar25 = *(int **)(unaff_r7 + 0x24);
      bVar1 = *(byte *)(piVar25 + 2);
      piVar13 = (int *)*piVar25;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar25[4],piVar25[2] & 0xfffffffe);
          FUN_0c688864(piVar25,0x1c);
        }
        else {
          FUN_0c688864(piVar25,0x1c);
        }
        if (piVar13 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar13 + 2);
        piVar25 = piVar13;
        piVar13 = (int *)*piVar13;
      }
      goto LAB_0c8e25ac;
    }
    piVar25 = *(int **)(unaff_r7 + 0x24);
    unaff_r5 = *(byte **)(unaff_r7 + 0x20);
    unaff_r8 = (byte *)(piVar25 + 2);
    FUN_0c15daf8(unaff_r8,unaff_r5);
    piVar25[5] = *(int *)(unaff_r5 + 0xc);
    *(byte *)(piVar25 + 6) = unaff_r5[0x10];
    pbVar22 = (byte *)*piVar25;
    if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
      uVar27 = piVar25[3];
      pbVar8 = (byte *)piVar25[4];
    }
    else {
      uVar27 = (uint)(*unaff_r8 >> 1);
      pbVar8 = (byte *)((int)piVar25 + 9);
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar22;
    uVar20 = uVar27;
    if (3 < uVar27) {
      pbVar5 = pbVar8;
      uVar12 = uVar27;
      do {
        pbVar14 = pbVar5 + 4;
        pbVar22 = (byte *)(unaff_r9 *
                          (unaff_r9 * *(int *)pbVar5 ^ (uint)(unaff_r9 * *(int *)pbVar5) >> 0x18));
        uVar12 = unaff_r9 * uVar12 ^ (uint)pbVar22;
        pbVar5 = pbVar14;
      } while (pbVar14 != pbVar8 + (uVar27 - 4 & 0xfffffffc) + 4);
      uVar20 = uVar27 & 3;
      pbVar8 = pbVar8 + (uVar27 - 4 & 0xfffffffc) + 4;
      uVar27 = uVar12;
    }
    if (uVar20 == 2) {
LAB_0c8e48d0:
      uVar27 = uVar27 ^ (uint)pbVar8[1] << 8;
LAB_0c8e2432:
      uVar27 = unaff_r9 * (uVar27 ^ *pbVar8);
    }
    else {
      if (uVar20 == 3) {
        uVar27 = uVar27 ^ (uint)pbVar8[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar20 == 1) goto LAB_0c8e2432;
    }
    uVar27 = unaff_r9 * (uVar27 ^ uVar27 >> 0xd);
    unaff_r4 = (byte *)(uVar27 ^ uVar27 >> 0xf);
    piVar25[1] = (int)unaff_r4;
    unaff_r6 = (byte *)unaff_r11[1];
    if (unaff_r6 == (byte *)0x0) {
      fVar30 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      pbVar5 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (pbVar5 < (byte *)0x2) {
        puVar26 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r11;
        *unaff_r11 = (int)puVar26;
        if (iVar4 != 0) {
          pbVar5 = (byte *)0x2;
          goto LAB_0c8e45c0;
        }
        pbVar5 = (byte *)0x2;
        *puVar26 = 0;
        unaff_r11[1] = 2;
        goto LAB_0c8e45dc;
      }
      if (pbVar5 == (byte *)0x0) {
        pbVar5 = (byte *)0x1;
      }
      pbVar8 = pbVar5 + -1;
      uVar27 = (uint)pbVar8 & (uint)pbVar5;
      goto joined_r0x0c8e45a2;
    }
    pbVar5 = unaff_r6 + -1;
    uVar27 = (uint)unaff_r6 & (uint)pbVar5;
    *(byte **)(unaff_r7 + 0x18) = pbVar5;
    if (uVar27 == 0) {
      pbVar8 = (byte *)*unaff_r11;
      unaff_r10 = (byte *)((uint)pbVar5 & (uint)unaff_r4);
      puVar26 = *(undefined4 **)(pbVar8 + (int)unaff_r10 * 4);
    }
    else {
      unaff_r10 = unaff_r4;
      if (unaff_r6 <= unaff_r4) {
        unaff_r10 = unaff_r4 + -((int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
      }
      pbVar8 = (byte *)*unaff_r11;
      puVar26 = *(undefined4 **)(pbVar8 + (int)unaff_r10 * 4);
    }
    if ((puVar26 == (undefined4 *)0x0) || (unaff_r5 = (byte *)*puVar26, unaff_r5 == (byte *)0x0))
    goto LAB_0c8e4aac;
    *(int **)(unaff_r7 + 0x14) = piVar25;
    *(uint *)(unaff_r7 + 0x1c) = uVar27;
LAB_0c8e2484:
    pbVar8 = *(byte **)(unaff_r5 + 4);
    if (unaff_r4 != pbVar8) {
      if (*(int *)(unaff_r7 + 0x1c) == 0) {
        do {
          if ((unaff_r10 != (byte *)((uint)pbVar8 & *(uint *)(unaff_r7 + 0x18))) ||
             (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e24e0;
          pbVar8 = *(byte **)(unaff_r5 + 4);
        } while (unaff_r4 != pbVar8);
      }
      else {
        do {
          if (unaff_r6 <= pbVar8) {
            pbVar8 = pbVar8 + -((int)unaff_r6 * ((uint)pbVar8 / (uint)unaff_r6));
          }
          if ((unaff_r10 != pbVar8) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
          goto LAB_0c8e24e0;
          pbVar8 = *(byte **)(unaff_r5 + 4);
        } while (unaff_r4 != pbVar8);
      }
    }
    bVar1 = unaff_r5[8];
    param_1 = unaff_r5 + 8;
    in_r12 = bVar1 & 1;
    if ((bVar1 & 1) != 0) {
      param_4 = (uint)*unaff_r8;
      param_3 = *(uint *)(unaff_r5 + 0xc);
      goto code_r0x0c8e24c0;
    }
    param_3 = (uint)(bVar1 >> 1);
    if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
LAB_0c8e450e:
      if (param_3 != *(uint *)(unaff_r8 + 4)) goto LAB_0c8e24da;
      pbVar8 = *(byte **)(unaff_r8 + 8);
      if (in_r12 != 0) {
        uVar3 = *(undefined4 *)(param_1 + 8);
        goto LAB_0c8e24d2;
      }
      param_1 = param_1 + 1;
    }
    else {
      if (param_3 != *unaff_r8 >> 1) goto LAB_0c8e24da;
      param_1 = unaff_r5 + 9;
      pbVar8 = unaff_r8 + 1;
    }
    if (param_3 != 0) {
      pbVar8 = pbVar8 + -1;
      pbVar5 = param_1 + -1;
      do {
        pbVar5 = pbVar5 + 1;
        pbVar8 = pbVar8 + 1;
        if (*pbVar5 != *pbVar8) goto LAB_0c8e24da;
      } while (param_1 + (param_3 - (int)pbVar5) + -1 != (byte *)0x0);
    }
  } while( true );
LAB_0c8e2b3e:
  uVar20 = *(uint *)(pbVar8 + 3);
  pbVar8 = *(byte **)(pbVar8 + 7);
  uVar27 = uVar20;
  if (uVar20 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
  pbVar5 = pbVar8 + (uVar20 - 4 & 0xfffffffc) + 4;
  pbVar14 = pbVar8;
  uVar12 = uVar20;
  do {
    pbVar22 = pbVar14 + 4;
    uVar12 = uVar12 * 0x5bd1e995 ^
             (*(int *)pbVar14 * 0x5bd1e995 ^ (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar14 = pbVar22;
  } while (pbVar22 != pbVar5);
  uVar27 = uVar20 & 3;
  if (uVar27 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
  if (uVar27 == 3) {
    uVar12 = uVar12 ^ (uint)pbVar5[2] << 0x10 ^ (uint)pbVar5[1] << 8;
  }
  else if (uVar27 != 1) goto LAB_0c8e2b96;
  do {
    uVar12 = (*pbVar5 ^ uVar12) * 0x5bd1e995;
LAB_0c8e2b96:
    uVar27 = (uVar12 ^ uVar12 >> 0xd) * 0x5bd1e995;
    pbVar14 = (byte *)unaff_r11[1];
    pbVar5 = (byte *)(uVar27 ^ uVar27 >> 0xf);
    if (pbVar14 == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    }
    else {
      pbVar22 = pbVar14 + -1;
      *(uint *)(unaff_r7 + 0x18) = (uint)pbVar14 & (uint)pbVar22;
      if (((uint)pbVar14 & (uint)pbVar22) == 0) {
        pbVar24 = (byte *)((uint)pbVar5 & (uint)pbVar22);
      }
      else {
        pbVar24 = pbVar5;
        if (pbVar14 <= pbVar5) {
          pbVar24 = pbVar5 + -((int)pbVar14 * ((uint)pbVar5 / (uint)pbVar14));
        }
      }
      piVar25 = *(int **)(*unaff_r11 + (int)pbVar24 * 4);
      *(int *)(unaff_r7 + 0x1c) = (int)pbVar24 << 2;
      if ((piVar25 != (int *)0x0) && (piVar25 = (int *)*piVar25, piVar25 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x10) = pbVar22;
        *(byte **)(unaff_r7 + 0x14) = pbVar8;
        do {
          pbVar8 = (byte *)piVar25[1];
          if (pbVar5 != pbVar8) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((pbVar24 != (byte *)((uint)pbVar8 & *(uint *)(unaff_r7 + 0x10))) ||
                   (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0)) goto LAB_0c8e2c28;
                pbVar8 = (byte *)piVar25[1];
              } while (pbVar5 != pbVar8);
            }
            else {
              do {
                if (pbVar14 <= pbVar8) {
                  pbVar8 = pbVar8 + -((int)pbVar14 * ((uint)pbVar8 / (uint)pbVar14));
                }
                if ((pbVar24 != pbVar8) || (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0))
                goto LAB_0c8e2c28;
                pbVar8 = (byte *)piVar25[1];
              } while (pbVar5 != pbVar8);
            }
          }
          bVar1 = *(byte *)(piVar25 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar25[3] == uVar20) &&
               (iVar4 = FUN_0c130b48(piVar25[4],*(undefined4 *)(unaff_r7 + 0x14),uVar20), iVar4 == 0
               )) goto LAB_0c8e2cb6;
          }
          else if (uVar20 == bVar1 >> 1) {
            if (uVar20 == 0) goto LAB_0c8e2cb6;
            pcVar11 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
            piVar13 = piVar25 + 2;
            while( true ) {
              piVar13 = (int *)((int)piVar13 + 1);
              pcVar11 = pcVar11 + 1;
              if (*(char *)piVar13 != *pcVar11) break;
              if ((char *)((int)(piVar25 + 2) + ((uint)(bVar1 >> 1) - (int)piVar13)) == (char *)0x0)
              goto LAB_0c8e2cb6;
            }
          }
          piVar25 = (int *)*piVar25;
        } while (piVar25 != (int *)0x0);
      }
    }
LAB_0c8e2c28:
    piVar25 = (int *)FUN_0c689664(0x1c);
    unaff_r5 = (byte *)(piVar25 + 2);
    if (unaff_r5 != (byte *)0x0) {
      pbVar8 = *(byte **)(unaff_r7 + 0x24);
      pbVar22 = (byte *)((uint)pbVar8[-1] << 0x1f);
      if ((int)pbVar22 < 0) {
        uVar27 = *(uint *)(pbVar8 + 3);
        uVar3 = *(undefined4 *)(pbVar8 + 7);
        if (uVar27 < 0xb) {
          *(char *)(piVar25 + 2) = (char)(uVar27 << 1);
          iVar4 = (int)piVar25 + 9;
        }
        else {
          cVar28 = (int)(uVar27 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
          if (0xffffffef < uVar27) goto LAB_0c8e57c2;
          uVar20 = uVar27 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x18) = uVar20;
          iVar4 = FUN_0c689664(uVar20);
          uVar20 = *(uint *)(unaff_r7 + 0x18);
          piVar25[4] = iVar4;
          piVar25[2] = uVar20 | 1;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
          piVar25[3] = uVar27;
        }
        func_0x0ca00680(iVar4,uVar3,uVar27 + 1);
      }
      else {
        iVar4 = *(int *)(pbVar8 + 3);
        iVar15 = *(int *)(pbVar8 + 7);
        *(undefined4 *)unaff_r5 = *(undefined4 *)(pbVar8 + -1);
        piVar25[3] = iVar4;
        piVar25[4] = iVar15;
      }
      iVar4 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
      piVar25[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
      piVar25[6] = iVar4;
    }
    fVar30 = (float)unaff_r11[4];
    fVar32 = (float)(unaff_r11[3] + 1);
    fVar31 = (float)pbVar14 * fVar30;
    pbVar8 = (byte *)0x0;
    piVar25[1] = (int)pbVar5;
    *piVar25 = 0;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      if (pbVar14 == (byte *)0x0) {
        pbVar22 = (byte *)0x1;
        goto LAB_0c8e314e;
      }
      iVar4 = *unaff_r11;
      iVar15 = *(int *)(unaff_r7 + 0x1c);
LAB_0c8e2c9a:
      piVar13 = *(int **)(iVar4 + iVar15);
      if (piVar13 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
      *piVar25 = unaff_r11[2];
      iVar15 = *(int *)(unaff_r7 + 0x1c);
      unaff_r11[2] = (int)piVar25;
      *(undefined4 *)(iVar4 + iVar15) = 0x2013d444;
      if (*piVar25 != 0) {
        pbVar8 = *(byte **)(*piVar25 + 4);
        if (((uint)pbVar14 & (uint)(pbVar14 + -1)) == 0) {
          pbVar8 = (byte *)((uint)pbVar8 & (uint)(pbVar14 + -1));
        }
        else if (pbVar14 <= pbVar8) {
          pbVar8 = pbVar8 + -((int)pbVar14 * ((uint)pbVar8 / (uint)pbVar14));
        }
        *(int **)(*unaff_r11 + (int)pbVar8 * 4) = piVar25;
      }
    }
    else {
      pbVar22 = (byte *)((int)pbVar14 * 2);
      if (pbVar14 < (byte *)0x3) {
        pbVar22 = pbVar22 + 1;
      }
      else if (((uint)(pbVar14 + -1) & (uint)pbVar14) != 0) {
        pbVar22 = pbVar22 + 1;
      }
LAB_0c8e314e:
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      unaff_r5 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (unaff_r5 < pbVar22) {
        unaff_r5 = pbVar22;
      }
      if (unaff_r5 == (byte *)0x1) {
        pbVar14 = (byte *)unaff_r11[1];
        if ((byte *)0x1 < pbVar14) {
          unaff_r5 = (byte *)0x2;
          pbVar22 = (byte *)0x1;
          goto LAB_0c8e35ec;
        }
        puVar26 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r11;
        *unaff_r11 = (int)puVar26;
        if (iVar4 != 0) {
          unaff_r5 = (byte *)0x2;
          goto LAB_0c8e3198;
        }
        unaff_r5 = (byte *)0x2;
        *puVar26 = 0;
        unaff_r11[1] = 2;
LAB_0c8e31b4:
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)unaff_r5 * 4 - iVar4 != 0);
        piVar13 = (int *)unaff_r11[2];
        if (piVar13 != (int *)0x0) {
          pbVar8 = unaff_r5 + -1;
          pbVar14 = (byte *)piVar13[1];
          if (((uint)pbVar8 & (uint)unaff_r5) != 0) {
            if (unaff_r5 <= pbVar14) {
              pbVar14 = pbVar14 + -((int)unaff_r5 * ((uint)pbVar14 / (uint)unaff_r5));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar14 * 4) = 0x2013d444;
            piVar6 = (int *)*piVar13;
joined_r0x0c8e31f2:
            if (piVar6 != (int *)0x0) {
              do {
                piVar7 = piVar6;
                pbVar8 = (byte *)piVar7[1];
                if (unaff_r5 <= pbVar8) {
                  pbVar8 = pbVar8 + -((int)unaff_r5 * ((uint)pbVar8 / (uint)unaff_r5));
                }
                if (pbVar8 != pbVar14) {
                  if (*(int *)(*unaff_r11 + (int)pbVar8 * 4) != 0) goto code_r0x0c8e3204;
                  *(int **)(*unaff_r11 + (int)pbVar8 * 4) = piVar13;
                }
                piVar6 = (int *)*piVar7;
                piVar13 = piVar7;
                pbVar14 = pbVar8;
                if ((int *)*piVar7 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e3240;
          }
LAB_0c8e3dd4:
          *(undefined4 *)(*unaff_r11 + ((uint)pbVar14 & (uint)pbVar8) * 4) = 0x2013d444;
          uVar27 = (uint)pbVar14 & (uint)pbVar8;
          piVar6 = (int *)*piVar13;
          while (piVar7 = piVar6, piVar7 != (int *)0x0) {
            uVar20 = piVar7[1] & (uint)pbVar8;
            if (uVar20 != uVar27) {
              if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar20 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar7;
                *piVar7 = **(int **)(*unaff_r11 + uVar20 * 4);
                **(undefined4 **)(*unaff_r11 + uVar20 * 4) = piVar7;
                piVar7 = piVar13;
                uVar20 = uVar27;
              }
            }
            uVar27 = uVar20;
            piVar13 = piVar7;
            piVar6 = (int *)*piVar7;
          }
        }
LAB_0c8e3240:
        pbVar14 = (byte *)unaff_r11[1];
      }
      else {
        pbVar22 = unaff_r5 + -1;
        if (((uint)pbVar22 & (uint)unaff_r5) != 0) {
          unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
        }
        pbVar14 = (byte *)unaff_r11[1];
        if (pbVar14 < unaff_r5) {
          cVar28 = (int)(unaff_r5 + -0x40000000) < 0;
          if (unaff_r5 < (byte *)0x40000000) {
            puVar26 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
            iVar4 = *unaff_r11;
            *unaff_r11 = (int)puVar26;
            if (iVar4 != 0) {
LAB_0c8e3198:
              FUN_0c688864(iVar4,unaff_r11[1] << 2);
              puVar26 = (undefined4 *)*unaff_r11;
            }
            pbVar8 = (byte *)0x0;
            unaff_r11[1] = (int)unaff_r5;
            *puVar26 = 0;
            if (unaff_r5 != (byte *)0x1) goto LAB_0c8e31b4;
            piVar13 = (int *)unaff_r11[2];
            if (piVar13 != (int *)0x0) {
              pbVar14 = (byte *)piVar13[1];
              goto LAB_0c8e3dd4;
            }
            goto LAB_0c8e3240;
          }
          goto LAB_0c8e57c2;
        }
LAB_0c8e35ec:
        if (unaff_r5 < pbVar14) {
          fVar30 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          pbVar9 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
          pbVar24 = unaff_r5;
          if ((pbVar14 < (byte *)0x3) ||
             (pbVar22 = pbVar14 + -1, ((uint)pbVar22 & (uint)pbVar14) != 0)) {
            pbVar9 = (byte *)FUN_0c14b6ec();
            if (unaff_r5 < pbVar9) {
LAB_0c8e370a:
              pbVar24 = pbVar9;
              if (pbVar14 <= pbVar9) goto LAB_0c8e3240;
            }
            else {
LAB_0c8e410a:
              if (unaff_r5 == (byte *)0x0) {
                iVar4 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar4 == 0) {
                  unaff_r11[1] = 0;
                  iVar4 = 0;
                }
                else {
                  FUN_0c688864(iVar4,unaff_r11[1] << 2);
                  iVar4 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                iVar15 = (int)pbVar5 << 2;
                pbVar14 = (byte *)0x0;
                *(int *)(unaff_r7 + 0x1c) = iVar15;
                goto LAB_0c8e2c9a;
              }
            }
LAB_0c8e3636:
            cVar28 = (int)(pbVar24 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar24) goto LAB_0c8e57c2;
          }
          else {
            if ((byte *)0x1 < pbVar9) {
              pbVar22 = (byte *)(0x20 - LZCOUNT(pbVar9 + -1));
              pbVar9 = (byte *)(1 << ((uint)pbVar22 & 0xff));
              if (unaff_r5 < pbVar9) goto LAB_0c8e370a;
              goto LAB_0c8e3636;
            }
            if (pbVar9 <= unaff_r5) goto LAB_0c8e410a;
            pbVar24 = (byte *)0x1;
          }
          puVar26 = (undefined4 *)FUN_0c689664((int)pbVar24 * 4);
          iVar4 = *unaff_r11;
          *unaff_r11 = (int)puVar26;
          if (iVar4 == 0) {
            unaff_r11[1] = (int)pbVar24;
          }
          else {
            FUN_0c688864(iVar4,unaff_r11[1] << 2);
            puVar26 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)pbVar24;
          }
          pbVar8 = (byte *)0x0;
          *puVar26 = 0;
          if (pbVar24 == (byte *)0x1) {
            piVar13 = (int *)unaff_r11[2];
            if (piVar13 != (int *)0x0) {
              pbVar14 = (byte *)piVar13[1];
LAB_0c8e54f2:
              *(undefined4 *)(*unaff_r11 + ((uint)pbVar14 & (uint)pbVar8) * 4) = 0x2013d444;
              uVar27 = (uint)pbVar14 & (uint)pbVar8;
              piVar6 = (int *)*piVar13;
              while (piVar7 = piVar6, piVar7 != (int *)0x0) {
                uVar20 = piVar7[1] & (uint)pbVar8;
                if (uVar20 != uVar27) {
                  if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar20 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar7;
                    *piVar7 = **(undefined4 **)(*unaff_r11 + uVar20 * 4);
                    **(int **)(*unaff_r11 + uVar20 * 4) = (int)piVar7;
                    piVar7 = piVar13;
                    uVar20 = uVar27;
                  }
                }
                uVar27 = uVar20;
                piVar13 = piVar7;
                piVar6 = (int *)*piVar7;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)pbVar24 * 4 != iVar4);
            piVar13 = (int *)unaff_r11[2];
            if (piVar13 != (int *)0x0) {
              pbVar8 = pbVar24 + -1;
              pbVar14 = (byte *)piVar13[1];
              if (((uint)pbVar8 & (uint)pbVar24) == 0) goto LAB_0c8e54f2;
              if (pbVar24 <= pbVar14) {
                pbVar14 = pbVar14 + -((int)pbVar24 * ((uint)pbVar14 / (uint)pbVar24));
              }
              *(undefined4 *)(*unaff_r11 + (int)pbVar14 * 4) = 0x2013d444;
LAB_0c8e36b2:
              pbVar8 = pbVar14;
              piVar6 = piVar13;
              piVar13 = (int *)*piVar6;
              if (piVar13 != (int *)0x0) {
                while( true ) {
                  pbVar14 = (byte *)piVar13[1];
                  if (pbVar24 <= pbVar14) {
                    pbVar14 = pbVar14 + -((int)pbVar24 * ((uint)pbVar14 / (uint)pbVar24));
                  }
                  if (pbVar14 == pbVar8) goto LAB_0c8e36b2;
                  if (*(int *)(*unaff_r11 + (int)pbVar14 * 4) == 0) break;
                  *piVar6 = *piVar13;
                  *piVar13 = **(int **)(*unaff_r11 + (int)pbVar14 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)pbVar14 * 4) = piVar13;
                  piVar13 = (int *)*piVar6;
                  if (piVar13 == (int *)0x0) goto LAB_0c8e3240;
                }
                *(int **)(*unaff_r11 + (int)pbVar14 * 4) = piVar6;
                goto LAB_0c8e36b2;
              }
            }
          }
          goto LAB_0c8e3240;
        }
      }
      iVar4 = *unaff_r11;
      if (((uint)(pbVar14 + -1) & (uint)pbVar14) == 0) {
        pbVar5 = (byte *)((uint)pbVar5 & (uint)(pbVar14 + -1));
LAB_0c8e3596:
        iVar15 = (int)pbVar5 << 2;
        *(int *)(unaff_r7 + 0x1c) = iVar15;
        goto LAB_0c8e2c9a;
      }
      if (pbVar5 < pbVar14) goto LAB_0c8e3596;
      iVar15 = ((int)pbVar5 - (int)pbVar14 * ((uint)pbVar5 / (uint)pbVar14)) * 4;
      *(int *)(unaff_r7 + 0x1c) = iVar15;
      piVar13 = *(int **)(iVar4 + iVar15);
      if (piVar13 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
      *piVar25 = *piVar13;
      *piVar13 = (int)piVar25;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8e2cb6:
    iVar4 = *(int *)(unaff_r7 + 0x20);
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
    *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar4 + 0x14);
    if ((undefined1 *)(iVar4 + 0x14) == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
    pbVar8 = *(byte **)(unaff_r7 + 0x24);
    if ((int)((uint)pbVar8[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
    uVar20 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
    uVar27 = uVar20;
    if (3 < uVar20) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
    pbVar5 = pbVar8;
    uVar12 = uVar27;
    uVar20 = uVar27;
    if (uVar27 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
    uVar12 = uVar12 ^ (uint)pbVar5[1] << 8;
  } while( true );
code_r0x0c8e3204:
  *piVar13 = *piVar7;
  *piVar7 = **(int **)(*unaff_r11 + (int)pbVar8 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar8 * 4) = piVar7;
  piVar6 = (int *)*piVar13;
  goto joined_r0x0c8e31f2;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar14 = *(undefined4 *)pbVar22;
  *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar22;
  pbVar22 = *(byte **)pbVar14;
  goto joined_r0x0c8e309a;
code_r0x0c8e2852:
  *(undefined4 *)pbVar9 = *(undefined4 *)pbVar22;
  *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d428 + (int)pbVar21 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar21 * 4) = pbVar22;
  pbVar22 = *(byte **)pbVar9;
  goto joined_r0x0c8e2842;
LAB_0c8e4aac:
  fVar30 = (float)unaff_r11[4];
  fVar32 = (float)(unaff_r11[3] + 1);
  fVar31 = (float)unaff_r6 * fVar30;
  if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) goto LAB_0c8e251c;
LAB_0c8e4ad6:
  pbVar5 = (byte *)((int)unaff_r6 * 2);
  if (unaff_r6 < (byte *)0x3) {
    fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
    pbVar22 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
    if (pbVar22 < pbVar5 + 1) {
      pbVar22 = pbVar5 + 1;
    }
    pbVar8 = pbVar22 + -1;
    uVar27 = (uint)pbVar8 & (uint)pbVar22;
    pbVar5 = pbVar22;
joined_r0x0c8e45a2:
    if (uVar27 != 0) {
LAB_0c8e4cde:
      pbVar5 = (byte *)FUN_0c14b6ec(pbVar5);
      unaff_r6 = (byte *)unaff_r11[1];
      goto LAB_0c8e4b0c;
    }
LAB_0c8e45a6:
    cVar28 = (int)(pbVar5 + -0x40000000) < 0;
    if ((byte *)0x3fffffff < pbVar5) goto LAB_0c8e57c2;
    puVar26 = (undefined4 *)FUN_0c689664((int)pbVar5 << 2);
    iVar4 = *unaff_r11;
    *unaff_r11 = (int)puVar26;
    if (iVar4 != 0) {
LAB_0c8e45c0:
      FUN_0c688864(iVar4,unaff_r11[1] << 2);
      puVar26 = (undefined4 *)*unaff_r11;
    }
    pbVar8 = (byte *)0x0;
    unaff_r11[1] = (int)pbVar5;
    *puVar26 = 0;
    if (pbVar5 == (byte *)0x1) {
      piVar13 = (int *)unaff_r11[2];
      if (piVar13 != (int *)0x0) {
        pbVar14 = (byte *)piVar13[1];
LAB_0c8e4e76:
        *(undefined4 *)(*unaff_r11 + ((uint)pbVar14 & (uint)pbVar8) * 4) = 0x2013d444;
        uVar27 = (uint)pbVar14 & (uint)pbVar8;
        piVar6 = (int *)*piVar13;
        while (piVar7 = piVar6, piVar7 != (int *)0x0) {
          uVar20 = piVar7[1] & (uint)pbVar8;
          if (uVar20 != uVar27) {
            if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar20 * 4) = piVar13;
            }
            else {
              *piVar13 = *piVar7;
              *piVar7 = **(undefined4 **)(*unaff_r11 + uVar20 * 4);
              **(int **)(*unaff_r11 + uVar20 * 4) = (int)piVar7;
              piVar7 = piVar13;
              uVar20 = uVar27;
            }
          }
          uVar27 = uVar20;
          piVar13 = piVar7;
          piVar6 = (int *)*piVar7;
        }
      }
    }
    else {
LAB_0c8e45dc:
      iVar4 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar4) = 0;
        iVar4 = iVar4 + 4;
      } while ((int)pbVar5 * 4 - iVar4 != 0);
      piVar13 = (int *)unaff_r11[2];
      if (piVar13 != (int *)0x0) {
        pbVar8 = pbVar5 + -1;
        pbVar14 = (byte *)piVar13[1];
        if (((uint)pbVar8 & (uint)pbVar5) == 0) goto LAB_0c8e4e76;
        if (pbVar5 <= pbVar14) {
          pbVar14 = pbVar14 + -((int)pbVar5 * ((uint)pbVar14 / (uint)pbVar5));
        }
        *(undefined4 *)(*unaff_r11 + (int)pbVar14 * 4) = 0x2013d444;
LAB_0c8e4616:
        pbVar8 = pbVar14;
        piVar6 = piVar13;
        piVar13 = (int *)*piVar6;
        if (piVar13 != (int *)0x0) {
          while( true ) {
            pbVar14 = (byte *)piVar13[1];
            if (pbVar5 <= pbVar14) {
              pbVar14 = pbVar14 + -((int)pbVar5 * ((uint)pbVar14 / (uint)pbVar5));
            }
            if (pbVar14 == pbVar8) goto LAB_0c8e4616;
            if (*(int *)(*unaff_r11 + (int)pbVar14 * 4) == 0) break;
            *piVar6 = *piVar13;
            *piVar13 = **(int **)(*unaff_r11 + (int)pbVar14 * 4);
            **(undefined4 **)(*unaff_r11 + (int)pbVar14 * 4) = piVar13;
            piVar13 = (int *)*piVar6;
            if (piVar13 == (int *)0x0) goto LAB_0c8e465c;
          }
          *(int **)(*unaff_r11 + (int)pbVar14 * 4) = piVar6;
          goto LAB_0c8e4616;
        }
      }
    }
LAB_0c8e465c:
    unaff_r6 = (byte *)unaff_r11[1];
  }
  else {
    fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
    pbVar22 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
    if (uVar27 != 0) {
      pbVar5 = pbVar5 + 1;
    }
    if (pbVar5 < pbVar22) {
      pbVar5 = pbVar22;
    }
    if (pbVar5 == (byte *)0x1) {
      pbVar5 = (byte *)0x2;
LAB_0c8e4b16:
      fVar30 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      pbVar14 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      unaff_r5 = pbVar5;
      if ((unaff_r6 < (byte *)0x3) || (pbVar8 = unaff_r6 + -1, ((uint)pbVar8 & (uint)unaff_r6) != 0)
         ) {
        pbVar14 = (byte *)FUN_0c14b6ec(pbVar14);
        if (pbVar5 < pbVar14) {
LAB_0c8e4d84:
          unaff_r5 = pbVar14;
          if (unaff_r6 <= pbVar14) goto LAB_0c8e465c;
        }
        else {
LAB_0c8e5052:
          if (pbVar5 == (byte *)0x0) {
            iVar4 = *unaff_r11;
            *unaff_r11 = 0;
            if (iVar4 == 0) {
              unaff_r11[1] = 0;
              pbVar8 = (byte *)0x0;
            }
            else {
              FUN_0c688864(iVar4,unaff_r11[1] << 2);
              pbVar8 = (byte *)*unaff_r11;
              unaff_r11[1] = 0;
            }
            pbVar5 = (byte *)0xffffffff;
            unaff_r4 = (byte *)piVar25[1];
            unaff_r6 = (byte *)0x0;
            goto LAB_0c8e467c;
          }
        }
LAB_0c8e4b5c:
        cVar28 = (int)(unaff_r5 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
      }
      else {
        pbVar22 = pbVar14;
        if ((byte *)0x1 < pbVar14) {
          pbVar8 = (byte *)(0x20 - LZCOUNT(pbVar14 + -1));
          pbVar14 = (byte *)(1 << ((uint)pbVar8 & 0xff));
          if (pbVar5 < pbVar14) goto LAB_0c8e4d84;
          goto LAB_0c8e4b5c;
        }
        if (pbVar14 <= pbVar5) goto LAB_0c8e5052;
        unaff_r5 = (byte *)0x1;
      }
      puVar26 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
      iVar4 = *unaff_r11;
      *unaff_r11 = (int)puVar26;
      if (iVar4 == 0) {
        unaff_r11[1] = (int)unaff_r5;
      }
      else {
        FUN_0c688864(iVar4,unaff_r11[1] << 2);
        puVar26 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = (int)unaff_r5;
      }
      pbVar8 = (byte *)0x0;
      *puVar26 = 0;
      if (unaff_r5 == (byte *)0x1) {
        piVar13 = (int *)unaff_r11[2];
        if (piVar13 != (int *)0x0) {
          pbVar5 = (byte *)piVar13[1];
LAB_0c8e5720:
          *(undefined4 *)(*unaff_r11 + ((uint)pbVar5 & (uint)pbVar8) * 4) = 0x2013d444;
          uVar27 = (uint)pbVar5 & (uint)pbVar8;
          piVar6 = (int *)*piVar13;
          while (piVar7 = piVar6, piVar7 != (int *)0x0) {
            uVar20 = piVar7[1] & (uint)pbVar8;
            if (uVar20 != uVar27) {
              if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar20 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar7;
                *piVar7 = **(undefined4 **)(*unaff_r11 + uVar20 * 4);
                **(int **)(*unaff_r11 + uVar20 * 4) = (int)piVar7;
                piVar7 = piVar13;
                uVar20 = uVar27;
              }
            }
            uVar27 = uVar20;
            piVar13 = piVar7;
            piVar6 = (int *)*piVar7;
          }
        }
      }
      else {
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)unaff_r5 * 4 - iVar4 != 0);
        piVar13 = (int *)unaff_r11[2];
        if (piVar13 != (int *)0x0) {
          pbVar8 = unaff_r5 + -1;
          pbVar5 = (byte *)piVar13[1];
          if (((uint)pbVar8 & (uint)unaff_r5) == 0) goto LAB_0c8e5720;
          if (unaff_r5 <= pbVar5) {
            pbVar5 = pbVar5 + -((int)unaff_r5 * ((uint)pbVar5 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r11 + (int)pbVar5 * 4) = 0x2013d444;
LAB_0c8e4bca:
          pbVar8 = pbVar5;
          piVar6 = piVar13;
          piVar13 = (int *)*piVar6;
          if (piVar13 != (int *)0x0) {
            while( true ) {
              pbVar5 = (byte *)piVar13[1];
              if (unaff_r5 <= pbVar5) {
                pbVar5 = pbVar5 + -((int)unaff_r5 * ((uint)pbVar5 / (uint)unaff_r5));
              }
              if (pbVar5 == pbVar8) goto LAB_0c8e4bca;
              if (*(int *)(*unaff_r11 + (int)pbVar5 * 4) == 0) break;
              *piVar6 = *piVar13;
              *piVar13 = **(int **)(*unaff_r11 + (int)pbVar5 * 4);
              **(undefined4 **)(*unaff_r11 + (int)pbVar5 * 4) = piVar13;
              piVar13 = (int *)*piVar6;
              if (piVar13 == (int *)0x0) goto LAB_0c8e465c;
            }
            *(int **)(*unaff_r11 + (int)pbVar5 * 4) = piVar6;
            goto LAB_0c8e4bca;
          }
        }
      }
      goto LAB_0c8e465c;
    }
    pbVar8 = pbVar5 + -1;
    if (((uint)pbVar8 & (uint)pbVar5) != 0) goto LAB_0c8e4cde;
LAB_0c8e4b0c:
    if (unaff_r6 < pbVar5) goto LAB_0c8e45a6;
    if (pbVar5 < unaff_r6) goto LAB_0c8e4b16;
  }
  pbVar5 = unaff_r6 + -1;
  uVar27 = (uint)unaff_r6 & (uint)pbVar5;
  unaff_r4 = (byte *)piVar25[1];
  pbVar8 = (byte *)*unaff_r11;
  if (uVar27 != 0) goto FUN_0c8e2524;
LAB_0c8e4676:
  unaff_r4 = (byte *)((uint)unaff_r4 & (uint)pbVar5);
LAB_0c8e467c:
  uVar27 = 0;
  piVar13 = *(int **)(pbVar8 + (int)unaff_r4 * 4);
  goto joined_r0x0c8e2536;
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
  pbVar5 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar2 = uRam2cb9ec50;
  uVar3 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar8 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar3;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar8 == (byte *)0x0) {
LAB_0c8e2d00:
    pbVar14 = pbRam2013d42c;
    if ((unaff_r7[0x44] & 1) == 0) {
      pbVar5 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
      pbVar8 = unaff_r7 + 0x45;
      pbVar22 = pbVar5;
      pbVar24 = pbVar8;
      if ((byte *)0x3 < pbVar5) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
      pbVar9 = pbVar5;
      pbVar22 = pbVar5;
      pbVar24 = pbVar8;
      if (pbVar5 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
      if (pbVar5 == (byte *)0x3) {
        pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8);
        goto LAB_0c8e2d5e;
      }
      if (pbVar5 == (byte *)0x1) goto LAB_0c8e2d5e;
    }
    else {
      pbVar5 = *(byte **)(unaff_r7 + 0x48);
      pbVar8 = *(byte **)(unaff_r7 + 0x4c);
      pbVar22 = pbVar5;
      pbVar24 = pbVar8;
      if (pbVar5 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
      pbVar8 = pbVar24 + ((uint)(pbVar22 + -4) & 0xfffffffc) + 4;
      pbVar5 = pbVar24;
      pbVar9 = pbVar22;
      do {
        pbVar21 = pbVar5 + 4;
        pbVar9 = (byte *)((int)pbVar9 * 0x5bd1e995 ^
                         (*(int *)pbVar5 * 0x5bd1e995 ^ (uint)(*(int *)pbVar5 * 0x5bd1e995) >> 0x18)
                         * 0x5bd1e995);
        pbVar5 = pbVar21;
      } while (pbVar21 != pbVar8);
      pbVar5 = (byte *)((uint)pbVar22 & 3);
      if (pbVar5 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
      pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar8[1] << 8);
LAB_0c8e2d5e:
      pbVar9 = (byte *)(((uint)*pbVar8 ^ (uint)pbVar9) * 0x5bd1e995);
    }
    uVar27 = ((uint)pbVar9 ^ (uint)pbVar9 >> 0xd) * 0x5bd1e995;
    pbVar5 = (byte *)(uVar27 ^ uVar27 >> 0xf);
    if (pbRam2013d42c == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
    else {
      pbVar9 = pbRam2013d42c + -1;
      uVar27 = (uint)pbRam2013d42c & (uint)pbVar9;
      *(uint *)(unaff_r7 + 0x20) = uVar27;
      if (uVar27 == 0) {
        pbVar21 = (byte *)((uint)pbVar5 & (uint)pbVar9);
      }
      else {
        pbVar21 = pbVar5;
        if (pbVar14 <= pbVar5) {
          pbVar21 = pbVar5 + -((int)pbVar14 * ((uint)pbVar5 / (uint)pbVar14));
        }
      }
      pbVar8 = (byte *)((int)pbVar21 << 2);
      piVar25 = *(int **)(pbRam2013d428 + (int)pbVar21 * 4);
      *(byte **)(unaff_r7 + 0x24) = pbVar8;
      if ((piVar25 != (int *)0x0) && (piVar25 = (int *)*piVar25, piVar25 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x1c) = pbVar24;
        do {
          pbVar24 = (byte *)piVar25[1];
          if (pbVar5 == pbVar24) {
LAB_0c8e2dd2:
            uVar27 = (uint)*(byte *)(piVar25 + 2);
            pbVar24 = (byte *)(piVar25 + 2);
            if ((int)(uVar27 << 0x1f) < 0) goto LAB_0c8e2dde;
LAB_0c8e2f36:
            if (pbVar22 == (byte *)(uVar27 >> 1)) {
              if (pbVar22 == (byte *)0x0) goto LAB_0c8e2e7e;
              pbVar10 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
              pbVar23 = pbVar24;
              while( true ) {
                pbVar23 = pbVar23 + 1;
                pbVar10 = pbVar10 + 1;
                pbVar8 = (byte *)(uint)*pbVar10;
                if ((byte *)(uint)*pbVar23 != pbVar8) break;
                pbVar8 = pbVar24 + -(int)pbVar23;
                if (pbVar8 + (uVar27 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
              }
            }
          }
          else {
            pbVar8 = *(byte **)(unaff_r7 + 0x20);
            if (pbVar8 != (byte *)0x0) {
              do {
                if (pbVar14 <= pbVar24) {
                  pbVar8 = (byte *)((uint)pbVar24 / (uint)pbVar14);
                  pbVar24 = pbVar24 + -((int)pbVar14 * (int)pbVar8);
                }
                if ((pbVar21 != pbVar24) || (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0))
                goto LAB_0c8e2dfc;
                pbVar24 = (byte *)piVar25[1];
              } while (pbVar5 != pbVar24);
              goto LAB_0c8e2dd2;
            }
            do {
              if ((pbVar21 != (byte *)((uint)pbVar9 & (uint)pbVar24)) ||
                 (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0)) goto LAB_0c8e2dfc;
              pbVar24 = (byte *)piVar25[1];
            } while (pbVar5 != pbVar24);
            uVar27 = (uint)*(byte *)(piVar25 + 2);
            pbVar24 = (byte *)(piVar25 + 2);
            if (-1 < (int)(uVar27 << 0x1f)) goto LAB_0c8e2f36;
LAB_0c8e2dde:
            if ((*(byte **)(pbVar24 + 4) == pbVar22) &&
               (pbVar8 = pbVar22,
               iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar24 + 8),*(undefined4 *)(unaff_r7 + 0x1c)),
               iVar4 == 0)) goto LAB_0c8e2e7e;
          }
          piVar25 = (int *)*piVar25;
        } while (piVar25 != (int *)0x0);
      }
    }
LAB_0c8e2dfc:
    unaff_r5 = (byte *)FUN_0c689664(0x1c);
    if (unaff_r5 + 8 != (byte *)0x0) {
      pbVar22 = (byte *)(uint)(byte)unaff_r7[0x44];
      pbVar8 = (byte *)((int)pbVar22 << 0x1f);
      if ((int)pbVar8 < 0) {
        uVar27 = *(uint *)(unaff_r7 + 0x48);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x4c);
        if (uVar27 < 0xb) {
          unaff_r5[8] = (byte)(uVar27 << 1);
          pbVar8 = unaff_r5 + 9;
        }
        else {
          cVar28 = (int)(uVar27 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
          if (0xffffffef < uVar27) goto LAB_0c8e57c2;
          uVar20 = uVar27 + 0x10 & 0xfffffff0;
          pbVar8 = (byte *)FUN_0c689664(uVar20);
          *(byte **)(unaff_r5 + 0x10) = pbVar8;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
          *(uint *)(unaff_r5 + 8) = uVar20 | 1;
          *(uint *)(unaff_r5 + 0xc) = uVar27;
        }
        func_0x0ca00680(pbVar8,uVar3,uVar27 + 1);
      }
      else {
        uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(unaff_r5 + 0xc) = uVar3;
        *(undefined4 *)(unaff_r5 + 0x10) = uVar16;
      }
      uVar3 = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r5 + 0x18) = uVar3;
    }
    fVar30 = fRam2013d438;
    fVar32 = (float)(uRam2013d434 + 1);
    fVar31 = (float)pbVar14 * fRam2013d438;
    pbVar8 = (byte *)0x0;
    *(byte **)(unaff_r5 + 4) = pbVar5;
    unaff_r5[0] = 0;
    unaff_r5[1] = 0;
    unaff_r5[2] = 0;
    unaff_r5[3] = 0;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      if (pbVar14 == (byte *)0x0) {
        pbVar22 = (byte *)0x1;
        goto LAB_0c8e2ff4;
      }
      iVar4 = *(int *)(unaff_r7 + 0x24);
      pbVar22 = pbRam2013d428;
LAB_0c8e2e6a:
      puVar26 = *(undefined4 **)(pbVar22 + iVar4);
      if (puVar26 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
      *(byte **)unaff_r5 = pbRam2013d430;
      pbVar8 = *(byte **)(unaff_r7 + 0x24);
      pbVar22 = pbVar22 + (int)pbVar8;
      pbRam2013d430 = unaff_r5;
      pbVar22[0] = 0x30;
      pbVar5 = pbRam2013d428;
      pbVar22[1] = 0xd4;
      pbVar22[2] = 0x13;
      pbVar22[3] = 0x20;
      if (*(int *)unaff_r5 != 0) {
        pbVar8 = *(byte **)(*(int *)unaff_r5 + 4);
        if (((uint)pbVar14 & (uint)(pbVar14 + -1)) == 0) {
          pbVar8 = (byte *)((uint)pbVar8 & (uint)(pbVar14 + -1));
        }
        else if (pbVar14 <= pbVar8) {
          pbVar8 = pbVar8 + -((int)pbVar14 * ((uint)pbVar8 / (uint)pbVar14));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar8 * 4) = unaff_r5;
        pbVar8 = pbVar5;
      }
    }
    else {
      pbVar22 = (byte *)((int)pbVar14 * 2);
      if (pbVar14 < (byte *)0x3) {
        pbVar22 = pbVar22 + 1;
      }
      else if (((uint)(pbVar14 + -1) & (uint)pbVar14) != 0) {
        pbVar22 = pbVar22 + 1;
      }
LAB_0c8e2ff4:
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      pbVar24 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (pbVar24 < pbVar22) {
        pbVar24 = pbVar22;
      }
      if (pbVar24 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d42c) {
          pbVar24 = (byte *)0x2;
          pbVar22 = (byte *)0x1;
          goto LAB_0c8e3720;
        }
        pbVar8 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar24 = (byte *)0x2;
          pbVar14 = pbRam2013d428;
          pbRam2013d428 = pbVar8;
LAB_0c8e303e:
          FUN_0c688864(pbVar14,(int)pbRam2013d42c << 2);
          goto LAB_0c8e3048;
        }
        pbRam2013d428 = pbVar8;
        pbVar8[0] = 0;
        pbVar8[1] = 0;
        pbVar8[2] = 0;
        pbVar8[3] = 0;
        pbVar24 = (byte *)0x2;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
        iVar4 = 4;
        do {
          pbVar8 = pbRam2013d428 + iVar4;
          pbVar8[0] = 0;
          pbVar14 = pbRam2013d430;
          pbVar8[1] = 0;
          pbVar8[2] = 0;
          pbVar8[3] = 0;
          iVar4 = iVar4 + 4;
        } while ((int)pbVar24 * 4 != iVar4);
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar22 = pbVar24 + -1;
          pbVar8 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar22 & (uint)pbVar24) != 0) {
            if (pbVar24 <= pbVar8) {
              pbVar8 = pbVar8 + -((int)pbVar24 * ((uint)pbVar8 / (uint)pbVar24));
            }
            pbVar22 = pbRam2013d428 + (int)pbVar8 * 4;
            pbVar22[0] = 0x30;
            pbVar22[1] = 0xd4;
            pbVar22[2] = 0x13;
            pbVar22[3] = 0x20;
            pbVar22 = *(byte **)pbVar14;
joined_r0x0c8e309a:
            if (pbVar22 != (byte *)0x0) {
              do {
                pbVar9 = *(byte **)(pbVar22 + 4);
                if (pbVar24 <= pbVar9) {
                  pbVar9 = pbVar9 + -((int)pbVar24 * ((uint)pbVar9 / (uint)pbVar24));
                }
                if (pbVar9 != pbVar8) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar9 * 4) != 0) goto code_r0x0c8e30b0;
                  *(byte **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar14;
                }
                pbVar21 = *(byte **)pbVar22;
                pbVar8 = pbVar9;
                pbVar14 = pbVar22;
                pbVar22 = pbVar21;
                if (pbVar21 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e30ee;
          }
LAB_0c8e3e3a:
          pbVar24 = pbRam2013d430;
          pbVar14 = pbRam2013d428 + ((uint)pbVar8 & (uint)pbVar22) * 4;
          pbVar14[0] = 0x30;
          pbVar14[1] = 0xd4;
          pbVar14[2] = 0x13;
          pbVar14[3] = 0x20;
          uVar27 = (uint)pbVar8 & (uint)pbVar22;
          pbVar8 = *(byte **)pbVar24;
          while (pbVar14 = pbVar8, pbVar14 != (byte *)0x0) {
            while (uVar20 = (uint)pbVar22 & *(uint *)(pbVar14 + 4), uVar20 != uVar27) {
              if (*(int *)(pbRam2013d428 + uVar20 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar20 * 4) = pbVar24;
                break;
              }
              *(undefined4 *)pbVar24 = *(undefined4 *)pbVar14;
              *(undefined4 *)pbVar14 = **(undefined4 **)(pbRam2013d428 + uVar20 * 4);
              **(undefined4 **)(pbRam2013d428 + uVar20 * 4) = pbVar14;
              pbVar14 = *(byte **)pbVar24;
              if (pbVar14 == (byte *)0x0) goto LAB_0c8e30ee;
            }
            uVar27 = uVar20;
            pbVar24 = pbVar14;
            pbVar8 = *(byte **)pbVar14;
          }
        }
      }
      else {
        pbVar22 = pbVar24 + -1;
        if (((uint)pbVar22 & (uint)pbVar24) != 0) {
          pbVar24 = (byte *)FUN_0c14b6ec(pbVar24);
        }
        if (pbRam2013d42c < pbVar24) {
          cVar28 = (int)(pbVar24 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar24) goto LAB_0c8e57c2;
          pbVar8 = (byte *)FUN_0c689664((int)pbVar24 << 2);
          bVar29 = pbRam2013d428 != (byte *)0x0;
          pbVar14 = pbRam2013d428;
          pbRam2013d428 = pbVar8;
          if (bVar29) goto LAB_0c8e303e;
LAB_0c8e3048:
          pbVar8 = pbRam2013d428;
          pbRam2013d42c = pbVar24;
          pbVar8[0] = 0;
          pbVar8[1] = 0;
          pbVar8[2] = 0;
          pbVar8[3] = 0;
          if (pbVar24 != (byte *)0x1) goto LAB_0c8e3058;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar22 = (byte *)0x0;
            pbVar8 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e3e3a;
          }
        }
        else {
LAB_0c8e3720:
          pbVar14 = pbRam2013d42c;
          if (pbVar24 < pbRam2013d42c) {
            fVar30 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
            pbVar9 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
            if ((pbRam2013d42c < (byte *)0x3) ||
               (pbVar22 = pbRam2013d42c + -1, ((uint)pbVar22 & (uint)pbRam2013d42c) != 0)) {
              pbVar9 = (byte *)FUN_0c14b6ec();
              if (pbVar24 < pbVar9) {
LAB_0c8e3842:
                pbVar24 = pbVar9;
                if (pbVar14 <= pbVar9) goto LAB_0c8e30ee;
              }
              else {
LAB_0c8e413a:
                pbVar14 = pbRam2013d428;
                if (pbVar24 == (byte *)0x0) {
                  if (pbRam2013d428 == (byte *)0x0) {
                    pbVar22 = (byte *)0x0;
                    pbRam2013d428 = pbVar24;
                  }
                  else {
                    pbRam2013d428 = pbVar24;
                    FUN_0c688864(pbVar14,(int)pbRam2013d42c << 2);
                    pbVar22 = pbRam2013d428;
                  }
                  iVar4 = (int)pbVar5 << 2;
                  pbVar14 = (byte *)0x0;
                  pbRam2013d42c = pbVar24;
                  *(int *)(unaff_r7 + 0x24) = iVar4;
                  goto LAB_0c8e2e6a;
                }
              }
LAB_0c8e3770:
              cVar28 = (int)(pbVar24 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar24) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar9) {
                pbVar22 = (byte *)(0x20 - LZCOUNT(pbVar9 + -1));
                pbVar9 = (byte *)(1 << ((uint)pbVar22 & 0xff));
                if (pbVar24 < pbVar9) goto LAB_0c8e3842;
                goto LAB_0c8e3770;
              }
              if (pbVar9 <= pbVar24) goto LAB_0c8e413a;
              pbVar24 = (byte *)0x1;
            }
            pbVar14 = (byte *)FUN_0c689664((int)pbVar24 * 4);
            pbVar8 = pbRam2013d428;
            bVar29 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar14;
            if (bVar29) {
              FUN_0c688864(pbVar8,(int)pbRam2013d42c << 2);
            }
            pbVar8 = pbRam2013d428;
            pbRam2013d42c = pbVar24;
            pbVar8[0] = 0;
            pbVar8[1] = 0;
            pbVar8[2] = 0;
            pbVar8[3] = 0;
            if (pbVar24 == (byte *)0x1) {
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar14 = (byte *)0x0;
                pbVar8 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                pbVar24 = pbRam2013d430;
                pbVar22 = pbRam2013d428 + ((uint)pbVar8 & (uint)pbVar14) * 4;
                pbVar22[0] = 0x30;
                pbVar22[1] = 0xd4;
                pbVar22[2] = 0x13;
                pbVar22[3] = 0x20;
                uVar27 = (uint)pbVar8 & (uint)pbVar14;
                pbVar8 = *(byte **)pbVar24;
                while (pbVar22 = pbVar8, pbVar22 != (byte *)0x0) {
                  uVar20 = (uint)pbVar14 & *(uint *)(pbVar22 + 4);
                  if (uVar20 != uVar27) {
                    if (*(int *)(pbRam2013d428 + uVar20 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar20 * 4) = pbVar24;
                    }
                    else {
                      *(undefined4 *)pbVar24 = *(undefined4 *)pbVar22;
                      *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d428 + uVar20 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar20 * 4) = pbVar22;
                      uVar20 = uVar27;
                      pbVar22 = pbVar24;
                    }
                  }
                  uVar27 = uVar20;
                  pbVar24 = pbVar22;
                  pbVar8 = *(byte **)pbVar22;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                pbVar8 = pbRam2013d428 + iVar4;
                pbVar8[0] = 0;
                pbVar22 = pbRam2013d430;
                pbVar8[1] = 0;
                pbVar8[2] = 0;
                pbVar8[3] = 0;
                iVar4 = iVar4 + 4;
              } while ((int)pbVar24 * 4 != iVar4);
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar14 = pbVar24 + -1;
                pbVar8 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar14 & (uint)pbVar24) == 0) goto LAB_0c8e5482;
                if (pbVar24 <= pbVar8) {
                  pbVar8 = pbVar8 + -((int)pbVar24 * ((uint)pbVar8 / (uint)pbVar24));
                }
                pbVar14 = pbRam2013d428 + (int)pbVar8 * 4;
                pbVar14[0] = 0x30;
                pbVar14[1] = 0xd4;
                pbVar14[2] = 0x13;
                pbVar14[3] = 0x20;
                pbVar14 = *(byte **)pbVar22;
                while (pbVar9 = pbVar14, pbVar9 != (byte *)0x0) {
                  pbVar21 = *(byte **)(pbVar9 + 4);
                  if (pbVar24 <= pbVar21) {
                    pbVar21 = pbVar21 + -((int)pbVar24 * ((uint)pbVar21 / (uint)pbVar24));
                  }
                  if (pbVar21 != pbVar8) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar21 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar21 * 4) = pbVar22;
                    }
                    else {
                      *(undefined4 *)pbVar22 = *(undefined4 *)pbVar9;
                      *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d428 + (int)pbVar21 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar21 * 4) = pbVar9;
                      pbVar21 = pbVar8;
                      pbVar9 = pbVar22;
                    }
                  }
                  pbVar8 = pbVar21;
                  pbVar22 = pbVar9;
                  pbVar14 = *(byte **)pbVar9;
                }
              }
            }
          }
        }
      }
LAB_0c8e30ee:
      pbVar14 = pbRam2013d42c;
      pbVar22 = pbRam2013d428;
      if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
        pbVar5 = (byte *)((uint)pbVar5 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
        iVar4 = (int)pbVar5 << 2;
        *(int *)(unaff_r7 + 0x24) = iVar4;
        goto LAB_0c8e2e6a;
      }
      if (pbVar5 < pbRam2013d42c) goto LAB_0c8e35a0;
      iVar4 = ((int)pbVar5 - (int)pbRam2013d42c * ((uint)pbVar5 / (uint)pbRam2013d42c)) * 4;
      *(int *)(unaff_r7 + 0x24) = iVar4;
      puVar26 = *(undefined4 **)(pbVar22 + iVar4);
      if (puVar26 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
      pbVar8 = (byte *)*puVar26;
      *(byte **)unaff_r5 = pbVar8;
      *puVar26 = unaff_r5;
    }
    uRam2013d434 = uRam2013d434 + 1;
  }
  else {
    do {
      pbVar14 = pbRam2013d428 + (int)pbVar5 * 4;
      pbVar14[0] = 0;
      pbVar24 = pbRam2013d430;
      pbVar14[1] = 0;
      pbVar14[2] = 0;
      pbVar14[3] = 0;
      pbVar5 = pbVar5 + 1;
    } while (pbVar8 != pbVar5);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar24 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar5 = pbVar24 + 8;
    FUN_0c15daf8(pbVar5,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar24 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar24[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar24[8] << 0x1f) < 0) {
      pbVar22 = *(byte **)(pbVar24 + 0xc);
      pbVar14 = *(byte **)(pbVar24 + 0x10);
    }
    else {
      pbVar22 = (byte *)(uint)(pbVar24[8] >> 1);
      pbVar14 = pbVar24 + 9;
    }
    puVar26 = *(undefined4 **)pbVar24;
    pbVar8 = pbVar14;
    unaff_r5 = pbVar22;
    if ((byte *)0x3 < pbVar22) {
      pbVar9 = pbVar14;
      pbVar21 = pbVar22;
      do {
        pbVar8 = pbVar9 + 4;
        pbVar21 = (byte *)((int)pbVar21 * 0x5bd1e995 ^
                          (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18
                          ) * 0x5bd1e995);
        pbVar9 = pbVar8;
      } while (pbVar8 != pbVar14 + ((uint)(pbVar22 + -4) & 0xfffffffc) + 4);
      unaff_r5 = (byte *)((uint)pbVar22 & 3);
      pbVar14 = pbVar14 + ((uint)(pbVar22 + -4) & 0xfffffffc) + 4;
      pbVar22 = pbVar21;
    }
    if (unaff_r5 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar22 = (byte *)((uint)pbVar22 ^ (uint)pbVar14[1] << 8);
LAB_0c8e26ba:
      pbVar8 = (byte *)0x5bd1e995;
      pbVar22 = (byte *)(((uint)*pbVar14 ^ (uint)pbVar22) * 0x5bd1e995);
    }
    else {
      if (unaff_r5 == (byte *)0x3) {
        pbVar22 = (byte *)((uint)pbVar22 ^ (uint)pbVar14[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (unaff_r5 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar27 = ((uint)pbVar22 ^ (uint)pbVar22 >> 0xd) * 0x5bd1e995;
    pbVar22 = (byte *)(uVar27 ^ uVar27 >> 0xf);
    *(byte **)(pbVar24 + 4) = pbVar22;
    pbVar14 = pbRam2013d42c;
    if (pbRam2013d42c == (byte *)0x0) {
      fVar30 = (float)(uRam2013d434 + 1);
      if ((int)((uint)(fRam2013d438 * 0.0 < fVar30) << 0x1f) < 0) {
        pbVar5 = (byte *)0x0;
LAB_0c8e3db0:
        pbVar22 = pbVar5 + 1;
      }
      else {
        pbVar22 = (byte *)0x1;
      }
      fVar30 = (float)FPRoundInt(fVar30 / fRam2013d438,0x20,1,0);
      pbVar5 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (pbVar5 < pbVar22) {
        pbVar5 = pbVar22;
      }
      if (pbVar5 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar14) {
          pbVar5 = (byte *)0x2;
          pbVar22 = (byte *)0x1;
          goto LAB_0c8e3b74;
        }
        pbVar8 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar5 = (byte *)0x2;
          pbVar14 = pbRam2013d428;
          pbRam2013d428 = pbVar8;
LAB_0c8e27fa:
          FUN_0c688864(pbVar14,(int)pbRam2013d42c << 2);
          goto LAB_0c8e2804;
        }
        pbVar5 = (byte *)0x2;
        pbRam2013d428 = pbVar8;
        pbVar8[0] = 0;
        pbVar8[1] = 0;
        pbVar8[2] = 0;
        pbVar8[3] = 0;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
        iVar4 = 4;
        do {
          pbVar8 = pbRam2013d428 + iVar4;
          pbVar8[0] = 0;
          pbVar9 = pbRam2013d430;
          pbVar8[1] = 0;
          pbVar8[2] = 0;
          pbVar8[3] = 0;
          iVar4 = iVar4 + 4;
        } while ((int)pbVar5 * 4 - iVar4 != 0);
        pbVar14 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar22 = pbVar5 + -1;
          pbVar8 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar22 & (uint)pbVar5) != 0) {
            if (pbVar5 <= pbVar8) {
              pbVar8 = pbVar8 + -((int)pbVar5 * ((uint)pbVar8 / (uint)pbVar5));
            }
            pbVar14 = pbRam2013d428 + (int)pbVar8 * 4;
            pbVar14[0] = 0x30;
            pbVar14[1] = 0xd4;
            pbVar14[2] = 0x13;
            pbVar14[3] = 0x20;
            pbVar22 = *(byte **)pbVar9;
joined_r0x0c8e2842:
            pbVar14 = pbRam2013d42c;
            if (pbVar22 != (byte *)0x0) {
              do {
                pbVar21 = *(byte **)(pbVar22 + 4);
                if (pbVar5 <= pbVar21) {
                  pbVar21 = pbVar21 + -((int)pbVar5 * ((uint)pbVar21 / (uint)pbVar5));
                }
                if (pbVar21 != pbVar8) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar21 * 4) != 0) goto code_r0x0c8e2852;
                  *(byte **)(pbRam2013d428 + (int)pbVar21 * 4) = pbVar9;
                }
                pbVar23 = *(byte **)pbVar22;
                pbVar9 = pbVar22;
                pbVar22 = pbVar23;
                pbVar14 = pbRam2013d42c;
                pbVar8 = pbVar21;
                if (pbVar23 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e288c;
          }
LAB_0c8e4172:
          pbVar9 = pbRam2013d430;
          pbVar5 = pbRam2013d428 + ((uint)pbVar8 & (uint)pbVar22) * 4;
          pbVar5[0] = 0x30;
          pbVar5[1] = 0xd4;
          pbVar5[2] = 0x13;
          pbVar5[3] = 0x20;
          uVar27 = (uint)pbVar8 & (uint)pbVar22;
          pbVar8 = *(byte **)pbVar9;
          while (pbVar5 = pbVar8, pbVar14 = pbRam2013d42c, pbVar5 != (byte *)0x0) {
            uVar20 = *(uint *)(pbVar5 + 4) & (uint)pbVar22;
            if (uVar20 != uVar27) {
              if (*(int *)(pbRam2013d428 + uVar20 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar20 * 4) = pbVar9;
              }
              else {
                *(undefined4 *)pbVar9 = *(undefined4 *)pbVar5;
                *(undefined4 *)pbVar5 = **(undefined4 **)(pbRam2013d428 + uVar20 * 4);
                **(undefined4 **)(pbRam2013d428 + uVar20 * 4) = pbVar5;
                pbVar5 = pbVar9;
                uVar20 = uVar27;
              }
            }
            uVar27 = uVar20;
            pbVar9 = pbVar5;
            pbVar8 = *(byte **)pbVar5;
          }
        }
      }
      else {
LAB_0c8e27d6:
        pbVar22 = pbVar5 + -1;
        if (((uint)pbVar22 & (uint)pbVar5) != 0) {
          pbVar5 = (byte *)FUN_0c14b6ec(pbVar5);
          pbVar14 = pbRam2013d42c;
        }
        if (pbVar14 < pbVar5) {
          cVar28 = (int)(pbVar5 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar5) goto LAB_0c8e57c2;
          pbVar8 = (byte *)FUN_0c689664((int)pbVar5 << 2);
          bVar29 = pbRam2013d428 != (byte *)0x0;
          pbVar14 = pbRam2013d428;
          pbRam2013d428 = pbVar8;
          if (bVar29) goto LAB_0c8e27fa;
LAB_0c8e2804:
          pbVar22 = (byte *)0x0;
          pbVar8 = pbRam2013d428;
          pbRam2013d42c = pbVar5;
          pbVar8[0] = 0;
          pbVar8[1] = 0;
          pbVar8[2] = 0;
          pbVar8[3] = 0;
          if (pbVar5 != (byte *)0x1) goto LAB_0c8e2810;
          pbVar14 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar8 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e4172;
          }
        }
        else {
LAB_0c8e3b74:
          if (pbVar5 < pbVar14) goto LAB_0c8e3b7a;
        }
      }
      goto LAB_0c8e288c;
    }
    pbVar8 = pbRam2013d42c + -1;
    uVar27 = (uint)pbRam2013d42c & (uint)pbVar8;
    *(byte **)(unaff_r7 + 0x24) = pbVar8;
    pbVar9 = pbRam2013d428;
    if (uVar27 == 0) {
      pbVar21 = (byte *)((uint)pbVar8 & (uint)pbVar22);
    }
    else {
      pbVar21 = pbVar22;
      if (pbVar14 <= pbVar22) {
        pbVar21 = pbVar22 + -((int)pbVar14 * ((uint)pbVar22 / (uint)pbVar14));
      }
    }
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar21 * 4) != (undefined4 *)0x0) &&
       (unaff_r5 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar21 * 4),
       unaff_r5 != (byte *)0x0)) {
      *(byte **)(unaff_r7 + 0x1c) = pbVar24;
      *(undefined4 **)(unaff_r7 + 0x20) = puVar26;
      *(byte **)(unaff_r7 + 0x18) = pbVar8;
      *(byte **)(unaff_r7 + 0x14) = pbVar9;
      do {
        pbVar8 = *(byte **)(unaff_r5 + 4);
        if (pbVar22 != pbVar8) {
          if (uVar27 == 0) {
            do {
              if ((pbVar21 != (byte *)((uint)pbVar8 & *(uint *)(unaff_r7 + 0x24))) ||
                 (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e2770;
              pbVar8 = *(byte **)(unaff_r5 + 4);
            } while (pbVar22 != pbVar8);
          }
          else {
            do {
              if (pbVar14 <= pbVar8) {
                pbVar8 = pbVar8 + -((int)pbVar14 * ((uint)pbVar8 / (uint)pbVar14));
              }
              if ((pbVar21 != pbVar8) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
              goto LAB_0c8e2770;
              pbVar8 = *(byte **)(unaff_r5 + 4);
            } while (pbVar22 != pbVar8);
          }
        }
        bVar1 = unaff_r5[8];
        if ((bVar1 & 1) == 0) {
          pbVar8 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar5 << 0x1f) < 0) goto LAB_0c8e3534;
          if (pbVar8 != (byte *)(uint)(*pbVar5 >> 1)) goto LAB_0c8e276a;
          pbVar9 = pbVar24 + 9;
LAB_0c8e356a:
          if (pbVar8 != (byte *)0x0) {
            pbVar9 = pbVar9 + -1;
            pbVar23 = unaff_r5 + 8;
            while( true ) {
              pbVar23 = pbVar23 + 1;
              pbVar9 = pbVar9 + 1;
              if (*pbVar23 != *pbVar9) break;
              if (unaff_r5 + (int)(pbVar8 + (8 - (int)pbVar23)) == (byte *)0x0) goto LAB_0c8e358c;
            }
            goto LAB_0c8e276a;
          }
LAB_0c8e358c:
          puVar26 = *(undefined4 **)(unaff_r7 + 0x20);
          goto LAB_0c8e28c8;
        }
        pbVar8 = *(byte **)(unaff_r5 + 0xc);
        if ((int)((uint)*pbVar5 << 0x1f) < 0) {
LAB_0c8e3534:
          if (pbVar8 == *(byte **)(pbVar24 + 0xc)) {
            pbVar9 = *(byte **)(pbVar24 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
            uVar3 = *(undefined4 *)(unaff_r5 + 0x10);
            goto LAB_0c8e2760;
          }
        }
        else if (pbVar8 == (byte *)(uint)(*pbVar5 >> 1)) {
          uVar3 = *(undefined4 *)(unaff_r5 + 0x10);
          pbVar9 = pbVar24 + 9;
LAB_0c8e2760:
          iVar4 = FUN_0c130b48(uVar3,pbVar9);
          if (iVar4 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        unaff_r5 = *(byte **)unaff_r5;
      } while (unaff_r5 != (byte *)0x0);
LAB_0c8e2770:
      pbVar8 = *(byte **)(unaff_r7 + 0x18);
      pbVar24 = *(byte **)(unaff_r7 + 0x1c);
      puVar26 = *(undefined4 **)(unaff_r7 + 0x20);
      pbVar9 = *(byte **)(unaff_r7 + 0x14);
    }
    fVar30 = (float)(uRam2013d434 + 1);
    fVar31 = (float)pbVar14 * fRam2013d438;
    if (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31))) {
LAB_0c8e289a:
      if (uVar27 == 0) goto LAB_0c8e3bd2;
      if (pbVar14 <= pbVar22) {
        pbVar22 = pbVar22 + -((int)pbVar14 * ((uint)pbVar22 / (uint)pbVar14));
      }
      puVar18 = *(undefined4 **)(pbVar9 + (int)pbVar22 * 4);
      if (puVar18 == (undefined4 *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
      pbVar8 = (byte *)*puVar18;
      *(byte **)pbVar24 = pbVar8;
      *puVar18 = pbVar24;
    }
    else {
      pbVar5 = (byte *)((int)pbVar14 * 2);
      if (pbVar14 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar30 = (float)FPRoundInt(fVar30 / fRam2013d438,0x20,1,0);
      pbVar22 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar14) != 0) {
        pbVar5 = pbVar5 + 1;
      }
      if (pbVar5 < pbVar22) {
        pbVar5 = pbVar22;
      }
      if (pbVar5 != (byte *)0x1) goto LAB_0c8e27d6;
      pbVar5 = (byte *)0x2;
LAB_0c8e3b7a:
      fVar30 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar9 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      unaff_r5 = pbVar5;
      if (((byte *)0x2 < pbVar14) && (pbVar22 = pbVar14 + -1, ((uint)pbVar22 & (uint)pbVar14) == 0))
      {
        if ((byte *)0x1 < pbVar9) {
          pbVar22 = (byte *)(0x20 - LZCOUNT(pbVar9 + -1));
          pbVar21 = (byte *)(1 << ((uint)pbVar22 & 0xff));
          if (pbVar5 < pbVar21) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar9 <= pbVar5) goto LAB_0c8e3baa;
        unaff_r5 = (byte *)0x1;
LAB_0c8e4450:
        pbVar5 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
        pbVar8 = pbRam2013d428;
        bVar29 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar5;
        if (bVar29) {
          FUN_0c688864(pbVar8,(int)pbRam2013d42c << 2);
        }
        pbVar5 = (byte *)0x0;
        pbVar8 = pbRam2013d428;
        pbRam2013d42c = unaff_r5;
        pbVar8[0] = 0;
        pbVar8[1] = 0;
        pbVar8[2] = 0;
        pbVar8[3] = 0;
        if (unaff_r5 == (byte *)0x1) {
          pbVar14 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar8 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar22 = pbRam2013d430;
            pbVar14 = pbRam2013d428 + ((uint)pbVar8 & (uint)pbVar5) * 4;
            pbVar14[0] = 0x30;
            pbVar14[1] = 0xd4;
            pbVar14[2] = 0x13;
            pbVar14[3] = 0x20;
            uVar27 = (uint)pbVar8 & (uint)pbVar5;
            pbVar8 = *(byte **)pbVar22;
            while (pbVar9 = pbVar8, pbVar14 = pbRam2013d42c, pbVar9 != (byte *)0x0) {
              uVar20 = *(uint *)(pbVar9 + 4) & (uint)pbVar5;
              if (uVar20 != uVar27) {
                if (*(int *)(pbRam2013d428 + uVar20 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar20 * 4) = pbVar22;
                }
                else {
                  *(undefined4 *)pbVar22 = *(undefined4 *)pbVar9;
                  *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d428 + uVar20 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar20 * 4) = pbVar9;
                  pbVar9 = pbVar22;
                  uVar20 = uVar27;
                }
              }
              uVar27 = uVar20;
              pbVar22 = pbVar9;
              pbVar8 = *(byte **)pbVar9;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            pbVar8 = pbRam2013d428 + iVar4;
            pbVar8[0] = 0;
            pbVar22 = pbRam2013d430;
            pbVar8[1] = 0;
            pbVar8[2] = 0;
            pbVar8[3] = 0;
            iVar4 = iVar4 + 4;
          } while ((int)unaff_r5 * 4 - iVar4 != 0);
          pbVar14 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar5 = unaff_r5 + -1;
            pbVar8 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar5 & (uint)unaff_r5) == 0) goto LAB_0c8e564e;
            if (unaff_r5 <= pbVar8) {
              pbVar8 = pbVar8 + -((int)unaff_r5 * ((uint)pbVar8 / (uint)unaff_r5));
            }
            pbVar5 = pbRam2013d428 + (int)pbVar8 * 4;
            pbVar5[0] = 0x30;
            pbVar5[1] = 0xd4;
            pbVar5[2] = 0x13;
            pbVar5[3] = 0x20;
            pbVar5 = *(byte **)pbVar22;
            while (pbVar9 = pbVar5, pbVar14 = pbRam2013d42c, pbVar9 != (byte *)0x0) {
              pbVar14 = *(byte **)(pbVar9 + 4);
              if (unaff_r5 <= pbVar14) {
                pbVar14 = pbVar14 + -((int)unaff_r5 * ((uint)pbVar14 / (uint)unaff_r5));
              }
              if (pbVar14 != pbVar8) {
                if (*(int *)(pbRam2013d428 + (int)pbVar14 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar14 * 4) = pbVar22;
                }
                else {
                  *(undefined4 *)pbVar22 = *(undefined4 *)pbVar9;
                  *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d428 + (int)pbVar14 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar14 * 4) = pbVar9;
                  pbVar9 = pbVar22;
                  pbVar14 = pbVar8;
                }
              }
              pbVar8 = pbVar14;
              pbVar22 = pbVar9;
              pbVar5 = *(byte **)pbVar9;
            }
          }
        }
LAB_0c8e288c:
        pbVar8 = pbVar14 + -1;
        pbVar22 = *(byte **)(pbVar24 + 4);
        uVar27 = (uint)pbVar14 & (uint)pbVar8;
        pbVar9 = pbRam2013d428;
        goto LAB_0c8e289a;
      }
      pbVar21 = (byte *)FUN_0c14b6ec(pbVar9);
      pbVar9 = pbVar22;
      if (pbVar5 < pbVar21) {
LAB_0c8e4442:
        bVar29 = pbVar14 <= pbVar21;
        unaff_r5 = pbVar21;
        pbVar14 = pbRam2013d42c;
        if (bVar29) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar28 = (int)(unaff_r5 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar14 = pbRam2013d428;
      pbVar22 = pbVar9;
      if (pbVar5 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar9 = (byte *)0x0;
        pbRam2013d428 = pbVar5;
      }
      else {
        pbRam2013d428 = pbVar5;
        FUN_0c688864(pbVar14,(int)pbRam2013d42c << 2);
        pbVar9 = pbRam2013d428;
      }
      pbVar14 = (byte *)0x0;
      pbVar8 = (byte *)0xffffffff;
      pbVar22 = *(byte **)(pbVar24 + 4);
      pbRam2013d42c = pbVar5;
LAB_0c8e3bd2:
      pbVar22 = (byte *)((uint)pbVar22 & (uint)pbVar8);
      puVar18 = *(undefined4 **)(pbVar9 + (int)pbVar22 * 4);
      uVar27 = 0;
      if (puVar18 != (undefined4 *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
      *(byte **)pbVar24 = pbRam2013d430;
      pbVar5 = pbRam2013d428 + (int)pbVar22 * 4;
      pbRam2013d430 = pbVar24;
      pbVar5[0] = 0x30;
      pbVar22 = pbRam2013d428;
      pbVar5[1] = 0xd4;
      pbVar5[2] = 0x13;
      pbVar5[3] = 0x20;
      if (*(int *)pbVar24 != 0) {
        pbVar5 = *(byte **)(*(int *)pbVar24 + 4);
        if (uVar27 == 0) {
          pbVar5 = (byte *)((uint)pbVar5 & (uint)pbVar8);
        }
        else if (pbVar14 <= pbVar5) {
          pbVar5 = pbVar5 + -((int)pbVar14 * ((uint)pbVar5 / (uint)pbVar14));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar5 * 4) = pbVar24;
        pbVar8 = pbVar22;
      }
    }
    uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
    if (puVar26 != (undefined4 *)0x0) {
      pbVar8 = (byte *)(uint)*(byte *)(puVar26 + 2);
      puVar18 = (undefined4 *)*puVar26;
      if ((int)pbVar8 << 0x1f < 0) goto LAB_0c8e28fc;
      while (FUN_0c688864(puVar26,0x1c), puVar26 = puVar18, puVar18 != (undefined4 *)0x0) {
        while( true ) {
          pbVar8 = (byte *)(uint)*(byte *)(puVar26 + 2);
          puVar18 = (undefined4 *)*puVar26;
          if (-1 < (int)pbVar8 << 0x1f) break;
LAB_0c8e28fc:
          FUN_0c688864(puVar26[4],puVar26[2] & 0xfffffffe);
          FUN_0c688864(puVar26,0x1c);
          puVar26 = puVar18;
          if (puVar18 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
        }
      }
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar27 = uRam2013d424;
  pbVar14 = pbRam2013d420;
  pbVar5 = (byte *)0x2013d41c;
  pbVar22 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar22 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar17 = unaff_r7 + 0x1a5;
    }
    else {
      cVar28 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar8 = pbRam2013d420 + 0x10;
      puVar17 = (undefined1 *)FUN_0c689664((uint)pbVar8 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar8 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar14;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar17;
    }
    func_0x0ca00680(puVar17,uVar27,pbVar14 + 1);
  }
  else {
    puVar19 = *(uint **)(unaff_r7 + 0xc);
    *puVar19 = uRam2013d41c;
    puVar19[1] = (uint)pbVar14;
    puVar19[2] = uVar27;
  }
  pbVar8 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar27 = uRam2013d424;
  pbVar14 = pbRam2013d420;
  pbVar22 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar22 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar17 = unaff_r7 + 0x1a5;
    }
    else {
      cVar28 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar8 = pbRam2013d420 + 0x10;
      puVar17 = (undefined1 *)FUN_0c689664((uint)pbVar8 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar8 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar14;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar17;
    }
    func_0x0ca00680(puVar17,uVar27,pbVar14 + 1);
  }
  else {
    puVar19 = *(uint **)(unaff_r7 + 0xc);
    *puVar19 = uRam2013d41c;
    puVar19[1] = (uint)pbVar14;
    puVar19[2] = uVar27;
  }
  uVar3 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar27 = uRam2013d424;
  pbVar14 = pbRam2013d420;
  pbVar22 = (byte *)(uRam2013d41c & 0xff);
  pbVar8 = (byte *)((int)pbVar22 << 0x1f);
  if ((int)pbVar8 < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar17 = unaff_r7 + 0x1a5;
    }
    else {
      cVar28 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar15 = iRam0000001f;
        pbVar14 = pbRam0000001b;
        uVar27 = uRam00000017;
        iVar4 = iRam00000013;
        if (cVar28 != '\0') goto LAB_0c8e5854;
        pbStack_c = unaff_r5;
        pbStack_10 = pbVar5;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar4;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        pbStack_1c = pbRam0000001b;
        pbRam0000001b = (byte *)0x0;
        iStack_18 = iVar15;
        if (iVar15 != 0) {
          uVar20 = *(uint *)(pbVar14 + 4);
          if ((uVar27 & uVar27 - 1) == 0) {
            uVar20 = uVar20 & uVar27 - 1;
          }
          else if (uVar27 <= uVar20) {
            uVar20 = uVar20 - uVar27 * (uVar20 / uVar27);
          }
          *(byte ***)(iVar4 + uVar20 * 4) = &pbStack_1c;
          if (iRam0000001f != 0) {
            uVar27 = *(uint *)(pbRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar27 = uVar27 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar27) {
              uVar27 = uVar27 - uRam00000017 * (uVar27 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar27 * 4) = 0x1b;
          }
        }
        if (pbVar14 != (byte *)0x0) {
          pbVar22 = pbVar14 + 8;
          unaff_r5 = *(byte **)pbVar14;
          unaff_r7 = auStack_28;
          puVar17 = auStack_28;
          if ((int)((uint)pbVar14[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar14,0x24), unaff_r5 != (byte *)0x0) {
            while( true ) {
              pbVar22 = unaff_r5 + 8;
              pbVar8 = (byte *)(uint)unaff_r5[0x14];
              pbVar5 = unaff_r5;
              unaff_r5 = *(byte **)unaff_r5;
LAB_0c8e5854:
              pbVar14 = pbVar5;
              puVar17 = unaff_r7;
              if (-1 < (int)pbVar8 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar17;
              FUN_0c688864(*(undefined4 *)(pbVar22 + 0x14),*(uint *)(pbVar22 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar14,0x24);
              if (unaff_r5 == (byte *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar4 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar4 != 0) {
          FUN_0c688864(iVar4,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      pbVar8 = pbRam2013d420 + 0x10;
      puVar17 = (undefined1 *)FUN_0c689664((uint)pbVar8 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar8 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar14;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar17;
    }
    func_0x0ca00680(puVar17,uVar27,pbVar14 + 1);
  }
  else {
    puVar19 = *(uint **)(unaff_r7 + 0xc);
    *puVar19 = uRam2013d41c;
    puVar19[1] = (uint)pbVar14;
    puVar19[2] = uVar27;
  }
  uVar3 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar3);
  if (-1 < (int)((uint)(byte)unaff_r7[0x1a4] << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  return;
}


