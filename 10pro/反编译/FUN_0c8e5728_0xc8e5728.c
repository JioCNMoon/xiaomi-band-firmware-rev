// FUN_0c8e5728 @ 0xc8e5728  (thumb)

void FUN_0c8e5728(byte *param_1,int *param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  byte *pbVar7;
  int *piVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  byte *pbVar13;
  int *piVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  int *piVar17;
  uint *puVar18;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  undefined4 unaff_r4;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  uint unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r9;
  int *unaff_r10;
  undefined4 *puVar26;
  int *unaff_r11;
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
  
code_r0x0c8e5728:
  *(undefined4 *)(param_3 + unaff_r6 * 4) = unaff_r4;
  piVar14 = (int *)*param_2;
  while (piVar17 = piVar14, piVar17 != (int *)0x0) {
    uVar27 = piVar17[1] & (uint)param_1;
    if (uVar27 != unaff_r6) {
      if (*(int *)(*unaff_r11 + uVar27 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar27 * 4) = param_2;
      }
      else {
        *param_2 = *piVar17;
        *piVar17 = **(undefined4 **)(*unaff_r11 + uVar27 * 4);
        **(int **)(*unaff_r11 + uVar27 * 4) = (int)piVar17;
        piVar17 = param_2;
        uVar27 = unaff_r6;
      }
    }
    param_2 = piVar17;
    unaff_r6 = uVar27;
    piVar14 = (int *)*piVar17;
  }
LAB_0c8e465c:
  pbVar25 = (byte *)unaff_r11[1];
LAB_0c8e4660:
  pbVar7 = pbVar25 + -1;
  uVar27 = (uint)pbVar25 & (uint)pbVar7;
  pbVar21 = (byte *)unaff_r10[1];
  pbVar13 = (byte *)*unaff_r11;
  if (uVar27 != 0) goto FUN_0c8e2524;
LAB_0c8e4676:
  pbVar21 = (byte *)((uint)pbVar21 & (uint)pbVar7);
LAB_0c8e467c:
  uVar27 = 0;
  piVar14 = *(int **)(pbVar13 + (int)pbVar21 * 4);
  if (piVar14 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
  *unaff_r10 = unaff_r11[2];
  unaff_r11[2] = (int)unaff_r10;
  *(undefined4 *)(*unaff_r11 + (int)pbVar21 * 4) = 0x2013d444;
  if (*unaff_r10 != 0) {
    pbVar13 = *(byte **)(*unaff_r10 + 4);
    if (uVar27 == 0) {
      pbVar13 = (byte *)((uint)pbVar13 & (uint)pbVar7);
    }
    else if (pbVar25 <= pbVar13) {
      pbVar13 = pbVar13 + -((int)pbVar25 * ((uint)pbVar13 / (uint)pbVar25));
    }
    *(int **)(*unaff_r11 + (int)pbVar13 * 4) = unaff_r10;
  }
  do {
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8e254e:
    puVar15 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
    *(undefined1 **)(unaff_r7 + 0x20) = puVar15;
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      if (puVar15 == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
      pbVar25 = *(byte **)(unaff_r7 + 0x24);
      if (-1 < (int)((uint)pbVar25[-1] << 0x1f)) goto LAB_0c8e2cd8;
      break;
    }
    if (puVar15 == unaff_r7 + 0xc4) {
      piVar14 = *(int **)(unaff_r7 + 0x24);
      bVar1 = *(byte *)(piVar14 + 2);
      piVar17 = (int *)*piVar14;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar14[4],piVar14[2] & 0xfffffffe);
          FUN_0c688864(piVar14,0x1c);
        }
        else {
          FUN_0c688864(piVar14,0x1c);
        }
        if (piVar17 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar17 + 2);
        piVar14 = piVar17;
        piVar17 = (int *)*piVar17;
      }
      goto LAB_0c8e25ac;
    }
    unaff_r10 = *(int **)(unaff_r7 + 0x24);
    pbVar23 = *(byte **)(unaff_r7 + 0x20);
    pbVar20 = (byte *)(unaff_r10 + 2);
    FUN_0c15daf8(pbVar20,pbVar23);
    unaff_r10[5] = *(int *)(pbVar23 + 0xc);
    *(byte *)(unaff_r10 + 6) = pbVar23[0x10];
    pbVar22 = (byte *)*unaff_r10;
    if ((int)((uint)*pbVar20 << 0x1f) < 0) {
      uVar27 = unaff_r10[3];
      pbVar25 = (byte *)unaff_r10[4];
    }
    else {
      uVar27 = (uint)(*pbVar20 >> 1);
      pbVar25 = (byte *)((int)unaff_r10 + 9);
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar22;
    uVar19 = uVar27;
    if (3 < uVar27) {
      pbVar7 = pbVar25;
      uVar10 = uVar27;
      do {
        pbVar13 = pbVar7 + 4;
        pbVar22 = (byte *)(unaff_r9 *
                          (unaff_r9 * *(int *)pbVar7 ^ (uint)(unaff_r9 * *(int *)pbVar7) >> 0x18));
        uVar10 = unaff_r9 * uVar10 ^ (uint)pbVar22;
        pbVar7 = pbVar13;
      } while (pbVar13 != pbVar25 + (uVar27 - 4 & 0xfffffffc) + 4);
      uVar19 = uVar27 & 3;
      pbVar25 = pbVar25 + (uVar27 - 4 & 0xfffffffc) + 4;
      uVar27 = uVar10;
    }
    if (uVar19 == 2) {
LAB_0c8e48d0:
      uVar27 = uVar27 ^ (uint)pbVar25[1] << 8;
LAB_0c8e2432:
      uVar27 = unaff_r9 * (uVar27 ^ *pbVar25);
    }
    else {
      if (uVar19 == 3) {
        uVar27 = uVar27 ^ (uint)pbVar25[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar19 == 1) goto LAB_0c8e2432;
    }
    uVar27 = unaff_r9 * (uVar27 ^ uVar27 >> 0xd);
    pbVar21 = (byte *)(uVar27 ^ uVar27 >> 0xf);
    unaff_r10[1] = (int)pbVar21;
    pbVar25 = (byte *)unaff_r11[1];
    if (pbVar25 == (byte *)0x0) {
      fVar31 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      pbVar7 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (pbVar7 < (byte *)0x2) {
        puVar26 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r11;
        *unaff_r11 = (int)puVar26;
        if (iVar4 != 0) {
          pbVar7 = (byte *)0x2;
          goto LAB_0c8e45c0;
        }
        pbVar7 = (byte *)0x2;
        *puVar26 = 0;
        unaff_r11[1] = 2;
        goto LAB_0c8e45dc;
      }
      if (pbVar7 == (byte *)0x0) {
        pbVar7 = (byte *)0x1;
      }
      pbVar13 = pbVar7 + -1;
      uVar27 = (uint)pbVar13 & (uint)pbVar7;
      goto joined_r0x0c8e45a2;
    }
    pbVar7 = pbVar25 + -1;
    uVar27 = (uint)pbVar25 & (uint)pbVar7;
    *(byte **)(unaff_r7 + 0x18) = pbVar7;
    if (uVar27 == 0) {
      pbVar13 = (byte *)*unaff_r11;
      pbVar22 = (byte *)((uint)pbVar7 & (uint)pbVar21);
      puVar26 = *(undefined4 **)(pbVar13 + (int)pbVar22 * 4);
    }
    else {
      pbVar22 = pbVar21;
      if (pbVar25 <= pbVar21) {
        pbVar22 = pbVar21 + -((int)pbVar25 * ((uint)pbVar21 / (uint)pbVar25));
      }
      pbVar13 = (byte *)*unaff_r11;
      puVar26 = *(undefined4 **)(pbVar13 + (int)pbVar22 * 4);
    }
    if ((puVar26 != (undefined4 *)0x0) && (pbVar23 = (byte *)*puVar26, pbVar23 != (byte *)0x0)) {
      *(int **)(unaff_r7 + 0x14) = unaff_r10;
      *(uint *)(unaff_r7 + 0x1c) = uVar27;
      do {
        pbVar7 = *(byte **)(pbVar23 + 4);
        if (pbVar21 != pbVar7) {
          if (*(int *)(unaff_r7 + 0x1c) == 0) {
            do {
              if ((pbVar22 != (byte *)((uint)pbVar7 & *(uint *)(unaff_r7 + 0x18))) ||
                 (pbVar23 = *(byte **)pbVar23, pbVar23 == (byte *)0x0)) goto LAB_0c8e24e0;
              pbVar7 = *(byte **)(pbVar23 + 4);
            } while (pbVar21 != pbVar7);
          }
          else {
            do {
              if (pbVar25 <= pbVar7) {
                pbVar7 = pbVar7 + -((int)pbVar25 * ((uint)pbVar7 / (uint)pbVar25));
              }
              if ((pbVar22 != pbVar7) || (pbVar23 = *(byte **)pbVar23, pbVar23 == (byte *)0x0))
              goto LAB_0c8e24e0;
              pbVar7 = *(byte **)(pbVar23 + 4);
            } while (pbVar21 != pbVar7);
          }
        }
        bVar1 = pbVar23[8];
        if ((bVar1 & 1) == 0) {
          uVar27 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar20 << 0x1f) < 0) goto LAB_0c8e450e;
          if (uVar27 != *pbVar20 >> 1) goto LAB_0c8e24da;
          iVar4 = (int)unaff_r10 + 9;
FUN_0c8e4544:
          if (uVar27 == 0) goto LAB_0c8e254e;
          pbVar13 = (byte *)(iVar4 + -1);
          pbVar7 = pbVar23 + 8;
          while( true ) {
            pbVar7 = pbVar7 + 1;
            pbVar13 = pbVar13 + 1;
            if (*pbVar7 != *pbVar13) break;
            if (pbVar23 + (uVar27 - (int)pbVar7) + 8 == (byte *)0x0) goto LAB_0c8e254e;
          }
        }
        else {
          uVar27 = *(uint *)(pbVar23 + 0xc);
          if ((int)((uint)*pbVar20 << 0x1f) < 0) {
LAB_0c8e450e:
            if (uVar27 == unaff_r10[3]) {
              iVar4 = unaff_r10[4];
              if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
              uVar3 = *(undefined4 *)(pbVar23 + 0x10);
              goto LAB_0c8e24d2;
            }
          }
          else if (uVar27 == *pbVar20 >> 1) {
            uVar3 = *(undefined4 *)(pbVar23 + 0x10);
            iVar4 = (int)unaff_r10 + 9;
LAB_0c8e24d2:
            iVar4 = FUN_0c130b48(uVar3,iVar4);
            if (iVar4 == 0) goto LAB_0c8e254e;
          }
        }
LAB_0c8e24da:
        pbVar23 = *(byte **)pbVar23;
        if (pbVar23 == (byte *)0x0) {
LAB_0c8e24e0:
          fVar31 = (float)unaff_r11[4];
          pbVar13 = (byte *)(unaff_r11[3] + 1);
          fVar32 = (float)pbVar13;
          fVar30 = (float)pbVar25 * fVar31;
          unaff_r10 = *(int **)(unaff_r7 + 0x14);
          uVar27 = *(uint *)(unaff_r7 + 0x1c);
          if (fVar32 != fVar30 && fVar32 < fVar30 == (NAN(fVar32) || NAN(fVar30)))
          goto LAB_0c8e4ad6;
          pbVar7 = *(byte **)(unaff_r7 + 0x18);
          pbVar13 = (byte *)*unaff_r11;
          uVar27 = (uint)pbVar25 & (uint)pbVar7;
          goto LAB_0c8e251c;
        }
      } while( true );
    }
    fVar31 = (float)unaff_r11[4];
    fVar32 = (float)(unaff_r11[3] + 1);
    fVar30 = (float)pbVar25 * fVar31;
    if (fVar32 != fVar30 && fVar32 < fVar30 == (NAN(fVar32) || NAN(fVar30))) goto LAB_0c8e4ad6;
LAB_0c8e251c:
    if (uVar27 == 0) goto LAB_0c8e4676;
FUN_0c8e2524:
    if (pbVar25 <= pbVar21) {
      pbVar21 = pbVar21 + -((int)pbVar25 * ((uint)pbVar21 / (uint)pbVar25));
    }
    piVar14 = *(int **)(pbVar13 + (int)pbVar21 * 4);
    if (piVar14 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
    *unaff_r10 = *piVar14;
    *piVar14 = (int)unaff_r10;
  } while( true );
LAB_0c8e2b3e:
  uVar19 = *(uint *)(pbVar25 + 3);
  pbVar25 = *(byte **)(pbVar25 + 7);
  uVar27 = uVar19;
  if (uVar19 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
  pbVar7 = pbVar25 + (uVar19 - 4 & 0xfffffffc) + 4;
  pbVar13 = pbVar25;
  uVar10 = uVar19;
  do {
    pbVar21 = pbVar13 + 4;
    uVar10 = uVar10 * 0x5bd1e995 ^
             (*(int *)pbVar13 * 0x5bd1e995 ^ (uint)(*(int *)pbVar13 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar13 = pbVar21;
  } while (pbVar21 != pbVar7);
  uVar27 = uVar19 & 3;
  if (uVar27 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
  if (uVar27 == 3) {
    uVar10 = uVar10 ^ (uint)pbVar7[2] << 0x10 ^ (uint)pbVar7[1] << 8;
  }
  else if (uVar27 != 1) goto LAB_0c8e2b96;
  do {
    uVar10 = (*pbVar7 ^ uVar10) * 0x5bd1e995;
LAB_0c8e2b96:
    uVar27 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
    pbVar21 = (byte *)unaff_r11[1];
    pbVar7 = (byte *)(uVar27 ^ uVar27 >> 0xf);
    if (pbVar21 == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    }
    else {
      pbVar13 = pbVar21 + -1;
      *(uint *)(unaff_r7 + 0x18) = (uint)pbVar21 & (uint)pbVar13;
      if (((uint)pbVar21 & (uint)pbVar13) == 0) {
        pbVar23 = (byte *)((uint)pbVar7 & (uint)pbVar13);
      }
      else {
        pbVar23 = pbVar7;
        if (pbVar21 <= pbVar7) {
          pbVar23 = pbVar7 + -((int)pbVar21 * ((uint)pbVar7 / (uint)pbVar21));
        }
      }
      piVar14 = *(int **)(*unaff_r11 + (int)pbVar23 * 4);
      *(int *)(unaff_r7 + 0x1c) = (int)pbVar23 << 2;
      if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x10) = pbVar13;
        *(byte **)(unaff_r7 + 0x14) = pbVar25;
        do {
          pbVar25 = (byte *)piVar14[1];
          if (pbVar7 != pbVar25) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((pbVar23 != (byte *)((uint)pbVar25 & *(uint *)(unaff_r7 + 0x10))) ||
                   (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c8e2c28;
                pbVar25 = (byte *)piVar14[1];
              } while (pbVar7 != pbVar25);
            }
            else {
              do {
                if (pbVar21 <= pbVar25) {
                  pbVar25 = pbVar25 + -((int)pbVar21 * ((uint)pbVar25 / (uint)pbVar21));
                }
                if ((pbVar23 != pbVar25) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                goto LAB_0c8e2c28;
                pbVar25 = (byte *)piVar14[1];
              } while (pbVar7 != pbVar25);
            }
          }
          bVar1 = *(byte *)(piVar14 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar14[3] == uVar19) &&
               (iVar4 = FUN_0c130b48(piVar14[4],*(undefined4 *)(unaff_r7 + 0x14),uVar19), iVar4 == 0
               )) goto LAB_0c8e2cb6;
          }
          else if (uVar19 == bVar1 >> 1) {
            if (uVar19 == 0) goto LAB_0c8e2cb6;
            pcVar9 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
            piVar17 = piVar14 + 2;
            while( true ) {
              piVar17 = (int *)((int)piVar17 + 1);
              pcVar9 = pcVar9 + 1;
              if (*(char *)piVar17 != *pcVar9) break;
              if ((char *)((int)(piVar14 + 2) + ((uint)(bVar1 >> 1) - (int)piVar17)) == (char *)0x0)
              goto LAB_0c8e2cb6;
            }
          }
          piVar14 = (int *)*piVar14;
        } while (piVar14 != (int *)0x0);
      }
    }
LAB_0c8e2c28:
    piVar14 = (int *)FUN_0c689664(0x1c);
    pbVar23 = (byte *)(piVar14 + 2);
    if (pbVar23 != (byte *)0x0) {
      pbVar13 = *(byte **)(unaff_r7 + 0x24);
      pbVar22 = (byte *)((uint)pbVar13[-1] << 0x1f);
      if ((int)pbVar22 < 0) {
        uVar27 = *(uint *)(pbVar13 + 3);
        uVar3 = *(undefined4 *)(pbVar13 + 7);
        if (uVar27 < 0xb) {
          *(char *)(piVar14 + 2) = (char)(uVar27 << 1);
          iVar4 = (int)piVar14 + 9;
        }
        else {
          cVar28 = (int)(uVar27 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
          if (0xffffffef < uVar27) goto LAB_0c8e57c2;
          uVar19 = uVar27 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x18) = uVar19;
          iVar4 = FUN_0c689664(uVar19);
          uVar19 = *(uint *)(unaff_r7 + 0x18);
          piVar14[4] = iVar4;
          piVar14[2] = uVar19 | 1;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
          piVar14[3] = uVar27;
        }
        func_0x0ca00680(iVar4,uVar3,uVar27 + 1);
      }
      else {
        iVar4 = *(int *)(pbVar13 + 3);
        iVar11 = *(int *)(pbVar13 + 7);
        *(undefined4 *)pbVar23 = *(undefined4 *)(pbVar13 + -1);
        piVar14[3] = iVar4;
        piVar14[4] = iVar11;
      }
      iVar4 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
      piVar14[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
      piVar14[6] = iVar4;
    }
    fVar31 = (float)unaff_r11[4];
    fVar32 = (float)(unaff_r11[3] + 1);
    fVar30 = (float)pbVar21 * fVar31;
    pbVar13 = (byte *)0x0;
    piVar14[1] = (int)pbVar7;
    *piVar14 = 0;
    if (fVar32 == fVar30 || fVar32 < fVar30 != (NAN(fVar32) || NAN(fVar30))) {
      if (pbVar21 == (byte *)0x0) {
        pbVar25 = (byte *)0x1;
        goto LAB_0c8e314e;
      }
      iVar4 = *unaff_r11;
      iVar11 = *(int *)(unaff_r7 + 0x1c);
LAB_0c8e2c9a:
      piVar17 = *(int **)(iVar4 + iVar11);
      if (piVar17 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
      *piVar14 = unaff_r11[2];
      iVar11 = *(int *)(unaff_r7 + 0x1c);
      unaff_r11[2] = (int)piVar14;
      *(undefined4 *)(iVar4 + iVar11) = 0x2013d444;
      if (*piVar14 != 0) {
        pbVar25 = *(byte **)(*piVar14 + 4);
        if (((uint)pbVar21 & (uint)(pbVar21 + -1)) == 0) {
          pbVar25 = (byte *)((uint)pbVar25 & (uint)(pbVar21 + -1));
        }
        else if (pbVar21 <= pbVar25) {
          pbVar25 = pbVar25 + -((int)pbVar21 * ((uint)pbVar25 / (uint)pbVar21));
        }
        *(int **)(*unaff_r11 + (int)pbVar25 * 4) = piVar14;
      }
    }
    else {
      pbVar25 = (byte *)((int)pbVar21 * 2);
      if (pbVar21 < (byte *)0x3) {
        pbVar25 = pbVar25 + 1;
      }
      else if (((uint)(pbVar21 + -1) & (uint)pbVar21) != 0) {
        pbVar25 = pbVar25 + 1;
      }
LAB_0c8e314e:
      fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
      pbVar23 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (pbVar23 < pbVar25) {
        pbVar23 = pbVar25;
      }
      if (pbVar23 == (byte *)0x1) {
        pbVar21 = (byte *)unaff_r11[1];
        if ((byte *)0x1 < pbVar21) {
          pbVar23 = (byte *)0x2;
          pbVar22 = (byte *)0x1;
          goto LAB_0c8e35ec;
        }
        puVar26 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r11;
        *unaff_r11 = (int)puVar26;
        if (iVar4 != 0) {
          pbVar23 = (byte *)0x2;
          goto LAB_0c8e3198;
        }
        pbVar23 = (byte *)0x2;
        *puVar26 = 0;
        unaff_r11[1] = 2;
LAB_0c8e31b4:
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)pbVar23 * 4 - iVar4 != 0);
        piVar17 = (int *)unaff_r11[2];
        if (piVar17 != (int *)0x0) {
          pbVar25 = pbVar23 + -1;
          pbVar13 = (byte *)piVar17[1];
          if (((uint)pbVar25 & (uint)pbVar23) != 0) {
            if (pbVar23 <= pbVar13) {
              pbVar13 = pbVar13 + -((int)pbVar23 * ((uint)pbVar13 / (uint)pbVar23));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar13 * 4) = 0x2013d444;
            piVar6 = (int *)*piVar17;
joined_r0x0c8e31f2:
            if (piVar6 != (int *)0x0) {
              do {
                piVar8 = piVar6;
                pbVar25 = (byte *)piVar8[1];
                if (pbVar23 <= pbVar25) {
                  pbVar25 = pbVar25 + -((int)pbVar23 * ((uint)pbVar25 / (uint)pbVar23));
                }
                if (pbVar25 != pbVar13) {
                  if (*(int *)(*unaff_r11 + (int)pbVar25 * 4) != 0) goto code_r0x0c8e3204;
                  *(int **)(*unaff_r11 + (int)pbVar25 * 4) = piVar17;
                }
                piVar6 = (int *)*piVar8;
                piVar17 = piVar8;
                pbVar13 = pbVar25;
                if ((int *)*piVar8 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e3240;
          }
LAB_0c8e3dd4:
          *(undefined4 *)(*unaff_r11 + ((uint)pbVar13 & (uint)pbVar25) * 4) = 0x2013d444;
          uVar27 = (uint)pbVar13 & (uint)pbVar25;
          piVar6 = (int *)*piVar17;
          while (piVar8 = piVar6, piVar8 != (int *)0x0) {
            uVar19 = piVar8[1] & (uint)pbVar25;
            if (uVar19 != uVar27) {
              if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar19 * 4) = piVar17;
              }
              else {
                *piVar17 = *piVar8;
                *piVar8 = **(int **)(*unaff_r11 + uVar19 * 4);
                **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar8;
                piVar8 = piVar17;
                uVar19 = uVar27;
              }
            }
            uVar27 = uVar19;
            piVar17 = piVar8;
            piVar6 = (int *)*piVar8;
          }
        }
LAB_0c8e3240:
        pbVar21 = (byte *)unaff_r11[1];
      }
      else {
        pbVar22 = pbVar23 + -1;
        if (((uint)pbVar22 & (uint)pbVar23) != 0) {
          pbVar23 = (byte *)FUN_0c14b6ec(pbVar23);
        }
        pbVar21 = (byte *)unaff_r11[1];
        if (pbVar21 < pbVar23) {
          cVar28 = (int)(pbVar23 + -0x40000000) < 0;
          if (pbVar23 < (byte *)0x40000000) {
            puVar26 = (undefined4 *)FUN_0c689664((int)pbVar23 << 2);
            iVar4 = *unaff_r11;
            *unaff_r11 = (int)puVar26;
            if (iVar4 != 0) {
LAB_0c8e3198:
              FUN_0c688864(iVar4,unaff_r11[1] << 2);
              puVar26 = (undefined4 *)*unaff_r11;
            }
            pbVar25 = (byte *)0x0;
            unaff_r11[1] = (int)pbVar23;
            *puVar26 = 0;
            if (pbVar23 != (byte *)0x1) goto LAB_0c8e31b4;
            piVar17 = (int *)unaff_r11[2];
            if (piVar17 != (int *)0x0) {
              pbVar13 = (byte *)piVar17[1];
              goto LAB_0c8e3dd4;
            }
            goto LAB_0c8e3240;
          }
          goto LAB_0c8e57c2;
        }
LAB_0c8e35ec:
        if (pbVar23 < pbVar21) {
          fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          pbVar20 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          pbVar25 = pbVar23;
          if ((pbVar21 < (byte *)0x3) ||
             (pbVar22 = pbVar21 + -1, ((uint)pbVar22 & (uint)pbVar21) != 0)) {
            pbVar20 = (byte *)FUN_0c14b6ec();
            if (pbVar23 < pbVar20) {
LAB_0c8e370a:
              pbVar25 = pbVar20;
              if (pbVar21 <= pbVar20) goto LAB_0c8e3240;
            }
            else {
LAB_0c8e410a:
              if (pbVar23 == (byte *)0x0) {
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
                iVar11 = (int)pbVar7 << 2;
                pbVar21 = (byte *)0x0;
                *(int *)(unaff_r7 + 0x1c) = iVar11;
                goto LAB_0c8e2c9a;
              }
            }
LAB_0c8e3636:
            cVar28 = (int)(pbVar25 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar25) goto LAB_0c8e57c2;
          }
          else {
            if ((byte *)0x1 < pbVar20) {
              pbVar22 = (byte *)(0x20 - LZCOUNT(pbVar20 + -1));
              pbVar20 = (byte *)(1 << ((uint)pbVar22 & 0xff));
              if (pbVar23 < pbVar20) goto LAB_0c8e370a;
              goto LAB_0c8e3636;
            }
            if (pbVar20 <= pbVar23) goto LAB_0c8e410a;
            pbVar25 = (byte *)0x1;
          }
          puVar26 = (undefined4 *)FUN_0c689664((int)pbVar25 * 4);
          iVar4 = *unaff_r11;
          *unaff_r11 = (int)puVar26;
          if (iVar4 == 0) {
            unaff_r11[1] = (int)pbVar25;
          }
          else {
            FUN_0c688864(iVar4,unaff_r11[1] << 2);
            puVar26 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)pbVar25;
          }
          pbVar13 = (byte *)0x0;
          *puVar26 = 0;
          if (pbVar25 == (byte *)0x1) {
            piVar17 = (int *)unaff_r11[2];
            if (piVar17 != (int *)0x0) {
              pbVar21 = (byte *)piVar17[1];
LAB_0c8e54f2:
              *(undefined4 *)(*unaff_r11 + ((uint)pbVar21 & (uint)pbVar13) * 4) = 0x2013d444;
              uVar27 = (uint)pbVar21 & (uint)pbVar13;
              piVar6 = (int *)*piVar17;
              while (piVar8 = piVar6, piVar8 != (int *)0x0) {
                uVar19 = piVar8[1] & (uint)pbVar13;
                if (uVar19 != uVar27) {
                  if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar19 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar8;
                    *piVar8 = **(undefined4 **)(*unaff_r11 + uVar19 * 4);
                    **(int **)(*unaff_r11 + uVar19 * 4) = (int)piVar8;
                    piVar8 = piVar17;
                    uVar19 = uVar27;
                  }
                }
                uVar27 = uVar19;
                piVar17 = piVar8;
                piVar6 = (int *)*piVar8;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)pbVar25 * 4 != iVar4);
            piVar17 = (int *)unaff_r11[2];
            if (piVar17 != (int *)0x0) {
              pbVar13 = pbVar25 + -1;
              pbVar21 = (byte *)piVar17[1];
              if (((uint)pbVar13 & (uint)pbVar25) == 0) goto LAB_0c8e54f2;
              if (pbVar25 <= pbVar21) {
                pbVar21 = pbVar21 + -((int)pbVar25 * ((uint)pbVar21 / (uint)pbVar25));
              }
              *(undefined4 *)(*unaff_r11 + (int)pbVar21 * 4) = 0x2013d444;
LAB_0c8e36b2:
              pbVar13 = pbVar21;
              piVar6 = piVar17;
              piVar17 = (int *)*piVar6;
              if (piVar17 != (int *)0x0) {
                while( true ) {
                  pbVar21 = (byte *)piVar17[1];
                  if (pbVar25 <= pbVar21) {
                    pbVar21 = pbVar21 + -((int)pbVar25 * ((uint)pbVar21 / (uint)pbVar25));
                  }
                  if (pbVar21 == pbVar13) goto LAB_0c8e36b2;
                  if (*(int *)(*unaff_r11 + (int)pbVar21 * 4) == 0) break;
                  *piVar6 = *piVar17;
                  *piVar17 = **(int **)(*unaff_r11 + (int)pbVar21 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)pbVar21 * 4) = piVar17;
                  piVar17 = (int *)*piVar6;
                  if (piVar17 == (int *)0x0) goto LAB_0c8e3240;
                }
                *(int **)(*unaff_r11 + (int)pbVar21 * 4) = piVar6;
                goto LAB_0c8e36b2;
              }
            }
          }
          goto LAB_0c8e3240;
        }
      }
      iVar4 = *unaff_r11;
      if (((uint)(pbVar21 + -1) & (uint)pbVar21) == 0) {
        pbVar7 = (byte *)((uint)pbVar7 & (uint)(pbVar21 + -1));
LAB_0c8e3596:
        iVar11 = (int)pbVar7 << 2;
        *(int *)(unaff_r7 + 0x1c) = iVar11;
        goto LAB_0c8e2c9a;
      }
      if (pbVar7 < pbVar21) goto LAB_0c8e3596;
      iVar11 = ((int)pbVar7 - (int)pbVar21 * ((uint)pbVar7 / (uint)pbVar21)) * 4;
      *(int *)(unaff_r7 + 0x1c) = iVar11;
      piVar17 = *(int **)(iVar4 + iVar11);
      if (piVar17 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
      *piVar14 = *piVar17;
      *piVar17 = (int)piVar14;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8e2cb6:
    iVar4 = *(int *)(unaff_r7 + 0x20);
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
    *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar4 + 0x14);
    if ((undefined1 *)(iVar4 + 0x14) == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
    pbVar25 = *(byte **)(unaff_r7 + 0x24);
    if ((int)((uint)pbVar25[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
    uVar19 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
    uVar27 = uVar19;
    if (3 < uVar19) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
    pbVar7 = pbVar25;
    uVar10 = uVar27;
    uVar19 = uVar27;
    if (uVar27 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
    uVar10 = uVar10 ^ (uint)pbVar7[1] << 8;
  } while( true );
code_r0x0c8e3204:
  *piVar17 = *piVar8;
  *piVar8 = **(int **)(*unaff_r11 + (int)pbVar25 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar25 * 4) = piVar8;
  piVar6 = (int *)*piVar17;
  goto joined_r0x0c8e31f2;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar13 = *(undefined4 *)pbVar21;
  *(undefined4 *)pbVar21 = **(undefined4 **)(pbRam2013d428 + (int)pbVar22 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar22 * 4) = pbVar21;
  pbVar21 = *(byte **)pbVar13;
  goto joined_r0x0c8e309a;
code_r0x0c8e2852:
  *(undefined4 *)pbVar23 = *(undefined4 *)pbVar13;
  *(undefined4 *)pbVar13 = **(undefined4 **)(pbRam2013d428 + (int)pbVar22 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar22 * 4) = pbVar13;
  pbVar13 = *(byte **)pbVar23;
  goto joined_r0x0c8e2842;
LAB_0c8e4ad6:
  pbVar7 = (byte *)((int)pbVar25 * 2);
  if (pbVar25 < (byte *)0x3) {
    fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
    pbVar22 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (pbVar22 < pbVar7 + 1) {
      pbVar22 = pbVar7 + 1;
    }
    pbVar13 = pbVar22 + -1;
    uVar27 = (uint)pbVar13 & (uint)pbVar22;
    pbVar7 = pbVar22;
joined_r0x0c8e45a2:
    if (uVar27 == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
    pbVar7 = (byte *)FUN_0c14b6ec(pbVar7);
    pbVar25 = (byte *)unaff_r11[1];
LAB_0c8e4b0c:
    if (pbVar25 < pbVar7) goto LAB_0c8e45a6;
    if (pbVar25 <= pbVar7) goto LAB_0c8e4660;
  }
  else {
    fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
    pbVar22 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (uVar27 != 0) {
      pbVar7 = pbVar7 + 1;
    }
    if (pbVar7 < pbVar22) {
      pbVar7 = pbVar22;
    }
    if (pbVar7 != (byte *)0x1) {
      pbVar13 = pbVar7 + -1;
      if (((uint)pbVar13 & (uint)pbVar7) != 0) goto LAB_0c8e4cde;
      goto LAB_0c8e4b0c;
    }
    pbVar7 = (byte *)0x2;
  }
  fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  pbVar21 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
  pbVar23 = pbVar7;
  if ((pbVar25 < (byte *)0x3) || (pbVar13 = pbVar25 + -1, ((uint)pbVar13 & (uint)pbVar25) != 0)) {
    pbVar21 = (byte *)FUN_0c14b6ec(pbVar21);
    if (pbVar21 <= pbVar7) goto LAB_0c8e5052;
LAB_0c8e4d84:
    pbVar23 = pbVar21;
    if (pbVar25 <= pbVar21) goto LAB_0c8e465c;
  }
  else {
    pbVar22 = pbVar21;
    if (pbVar21 < (byte *)0x2) {
      if (pbVar7 < pbVar21) {
        pbVar23 = (byte *)0x1;
        goto LAB_0c8e4b64;
      }
LAB_0c8e5052:
      if (pbVar7 == (byte *)0x0) {
        iVar4 = *unaff_r11;
        *unaff_r11 = 0;
        if (iVar4 == 0) {
          unaff_r11[1] = 0;
          pbVar13 = (byte *)0x0;
        }
        else {
          FUN_0c688864(iVar4,unaff_r11[1] << 2);
          pbVar13 = (byte *)*unaff_r11;
          unaff_r11[1] = 0;
        }
        pbVar7 = (byte *)0xffffffff;
        pbVar21 = (byte *)unaff_r10[1];
        pbVar25 = (byte *)0x0;
        goto LAB_0c8e467c;
      }
    }
    else {
      pbVar13 = (byte *)(0x20 - LZCOUNT(pbVar21 + -1));
      pbVar21 = (byte *)(1 << ((uint)pbVar13 & 0xff));
      if (pbVar7 < pbVar21) goto LAB_0c8e4d84;
    }
  }
  cVar28 = (int)(pbVar23 + -0x40000000) < 0;
  if ((byte *)0x3fffffff < pbVar23) goto LAB_0c8e57c2;
LAB_0c8e4b64:
  puVar26 = (undefined4 *)FUN_0c689664((int)pbVar23 * 4);
  iVar4 = *unaff_r11;
  *unaff_r11 = (int)puVar26;
  if (iVar4 == 0) {
    unaff_r11[1] = (int)pbVar23;
  }
  else {
    FUN_0c688864(iVar4,unaff_r11[1] << 2);
    puVar26 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)pbVar23;
  }
  param_1 = (byte *)0x0;
  *puVar26 = 0;
  if (pbVar23 == (byte *)0x1) {
    param_2 = (int *)unaff_r11[2];
    if (param_2 == (int *)0x0) goto LAB_0c8e465c;
    pbVar25 = (byte *)param_2[1];
    goto LAB_0c8e5720;
  }
  iVar4 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while ((int)pbVar23 * 4 - iVar4 != 0);
  param_2 = (int *)unaff_r11[2];
  if (param_2 == (int *)0x0) goto LAB_0c8e465c;
  param_1 = pbVar23 + -1;
  pbVar25 = (byte *)param_2[1];
  if (((uint)param_1 & (uint)pbVar23) != 0) {
    if (pbVar23 <= pbVar25) {
      pbVar25 = pbVar25 + -((int)pbVar23 * ((uint)pbVar25 / (uint)pbVar23));
    }
    *(undefined4 *)(*unaff_r11 + (int)pbVar25 * 4) = 0x2013d444;
LAB_0c8e4bca:
    do {
      pbVar7 = pbVar25;
      piVar14 = param_2;
      param_2 = (int *)*piVar14;
      while( true ) {
        if (param_2 == (int *)0x0) goto LAB_0c8e465c;
        pbVar25 = (byte *)param_2[1];
        if (pbVar23 <= pbVar25) {
          pbVar25 = pbVar25 + -((int)pbVar23 * ((uint)pbVar25 / (uint)pbVar23));
        }
        if (pbVar25 == pbVar7) goto LAB_0c8e4bca;
        if (*(int *)(*unaff_r11 + (int)pbVar25 * 4) == 0) break;
        *piVar14 = *param_2;
        *param_2 = **(int **)(*unaff_r11 + (int)pbVar25 * 4);
        **(undefined4 **)(*unaff_r11 + (int)pbVar25 * 4) = param_2;
        param_2 = (int *)*piVar14;
      }
      *(int **)(*unaff_r11 + (int)pbVar25 * 4) = piVar14;
    } while( true );
  }
LAB_0c8e5720:
  unaff_r4 = 0x2013d444;
  param_3 = *unaff_r11;
  unaff_r6 = (uint)pbVar25 & (uint)param_1;
  goto code_r0x0c8e5728;
LAB_0c8e45a6:
  cVar28 = (int)(pbVar7 + -0x40000000) < 0;
  if ((byte *)0x3fffffff < pbVar7) goto LAB_0c8e57c2;
  puVar26 = (undefined4 *)FUN_0c689664((int)pbVar7 << 2);
  iVar4 = *unaff_r11;
  *unaff_r11 = (int)puVar26;
  if (iVar4 != 0) {
LAB_0c8e45c0:
    FUN_0c688864(iVar4,unaff_r11[1] << 2);
    puVar26 = (undefined4 *)*unaff_r11;
  }
  pbVar25 = (byte *)0x0;
  unaff_r11[1] = (int)pbVar7;
  *puVar26 = 0;
  if (pbVar7 == (byte *)0x1) {
    piVar14 = (int *)unaff_r11[2];
    if (piVar14 == (int *)0x0) goto LAB_0c8e465c;
    pbVar13 = (byte *)piVar14[1];
    goto LAB_0c8e4e76;
  }
LAB_0c8e45dc:
  iVar4 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while ((int)pbVar7 * 4 - iVar4 != 0);
  piVar14 = (int *)unaff_r11[2];
  if (piVar14 == (int *)0x0) goto LAB_0c8e465c;
  pbVar25 = pbVar7 + -1;
  pbVar13 = (byte *)piVar14[1];
  if (((uint)pbVar25 & (uint)pbVar7) == 0) {
LAB_0c8e4e76:
    *(undefined4 *)(*unaff_r11 + ((uint)pbVar13 & (uint)pbVar25) * 4) = 0x2013d444;
    uVar27 = (uint)pbVar13 & (uint)pbVar25;
    piVar17 = (int *)*piVar14;
    while (piVar6 = piVar17, piVar6 != (int *)0x0) {
      uVar19 = piVar6[1] & (uint)pbVar25;
      if (uVar19 != uVar27) {
        if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar19 * 4) = piVar14;
        }
        else {
          *piVar14 = *piVar6;
          *piVar6 = **(undefined4 **)(*unaff_r11 + uVar19 * 4);
          **(int **)(*unaff_r11 + uVar19 * 4) = (int)piVar6;
          piVar6 = piVar14;
          uVar19 = uVar27;
        }
      }
      uVar27 = uVar19;
      piVar14 = piVar6;
      piVar17 = (int *)*piVar6;
    }
  }
  else {
    if (pbVar7 <= pbVar13) {
      pbVar13 = pbVar13 + -((int)pbVar7 * ((uint)pbVar13 / (uint)pbVar7));
    }
    *(undefined4 *)(*unaff_r11 + (int)pbVar13 * 4) = 0x2013d444;
LAB_0c8e4616:
    pbVar25 = pbVar13;
    piVar17 = piVar14;
    piVar14 = (int *)*piVar17;
    if (piVar14 != (int *)0x0) {
      while( true ) {
        pbVar13 = (byte *)piVar14[1];
        if (pbVar7 <= pbVar13) {
          pbVar13 = pbVar13 + -((int)pbVar7 * ((uint)pbVar13 / (uint)pbVar7));
        }
        if (pbVar13 == pbVar25) goto LAB_0c8e4616;
        if (*(int *)(*unaff_r11 + (int)pbVar13 * 4) == 0) break;
        *piVar17 = *piVar14;
        *piVar14 = **(int **)(*unaff_r11 + (int)pbVar13 * 4);
        **(undefined4 **)(*unaff_r11 + (int)pbVar13 * 4) = piVar14;
        piVar14 = (int *)*piVar17;
        if (piVar14 == (int *)0x0) goto LAB_0c8e465c;
      }
      *(int **)(*unaff_r11 + (int)pbVar13 * 4) = piVar17;
      goto LAB_0c8e4616;
    }
  }
  goto LAB_0c8e465c;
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
  pbVar7 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar2 = uRam2cb9ec50;
  uVar3 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar25 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar3;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar25 == (byte *)0x0) {
LAB_0c8e2d00:
    pbVar25 = pbRam2013d42c;
    if ((unaff_r7[0x44] & 1) == 0) {
      pbVar13 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
      pbVar7 = unaff_r7 + 0x45;
      pbVar21 = pbVar13;
      pbVar23 = pbVar7;
      if ((byte *)0x3 < pbVar13) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
      pbVar22 = pbVar13;
      pbVar21 = pbVar13;
      pbVar23 = pbVar7;
      if (pbVar13 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
      if (pbVar13 == (byte *)0x3) {
        pbVar22 = (byte *)((uint)pbVar22 ^ (uint)pbVar7[2] << 0x10 ^ (uint)pbVar7[1] << 8);
        goto LAB_0c8e2d5e;
      }
      if (pbVar13 == (byte *)0x1) goto LAB_0c8e2d5e;
    }
    else {
      pbVar13 = *(byte **)(unaff_r7 + 0x48);
      pbVar7 = *(byte **)(unaff_r7 + 0x4c);
      pbVar21 = pbVar13;
      pbVar23 = pbVar7;
      if (pbVar13 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
      pbVar7 = pbVar23 + ((uint)(pbVar21 + -4) & 0xfffffffc) + 4;
      pbVar13 = pbVar23;
      pbVar22 = pbVar21;
      do {
        pbVar20 = pbVar13 + 4;
        pbVar22 = (byte *)((int)pbVar22 * 0x5bd1e995 ^
                          (*(int *)pbVar13 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar13 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar13 = pbVar20;
      } while (pbVar20 != pbVar7);
      pbVar13 = (byte *)((uint)pbVar21 & 3);
      if (pbVar13 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
      pbVar22 = (byte *)((uint)pbVar22 ^ (uint)pbVar7[1] << 8);
LAB_0c8e2d5e:
      pbVar22 = (byte *)(((uint)*pbVar7 ^ (uint)pbVar22) * 0x5bd1e995);
    }
    uVar27 = ((uint)pbVar22 ^ (uint)pbVar22 >> 0xd) * 0x5bd1e995;
    pbVar7 = (byte *)(uVar27 ^ uVar27 >> 0xf);
    if (pbRam2013d42c == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
    else {
      pbVar22 = pbRam2013d42c + -1;
      uVar27 = (uint)pbRam2013d42c & (uint)pbVar22;
      *(uint *)(unaff_r7 + 0x20) = uVar27;
      if (uVar27 == 0) {
        pbVar20 = (byte *)((uint)pbVar7 & (uint)pbVar22);
      }
      else {
        pbVar20 = pbVar7;
        if (pbVar25 <= pbVar7) {
          pbVar20 = pbVar7 + -((int)pbVar25 * ((uint)pbVar7 / (uint)pbVar25));
        }
      }
      pbVar13 = (byte *)((int)pbVar20 << 2);
      piVar14 = *(int **)(pbRam2013d428 + (int)pbVar20 * 4);
      *(byte **)(unaff_r7 + 0x24) = pbVar13;
      if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x1c) = pbVar23;
        do {
          pbVar23 = (byte *)piVar14[1];
          if (pbVar7 == pbVar23) {
LAB_0c8e2dd2:
            uVar27 = (uint)*(byte *)(piVar14 + 2);
            pbVar23 = (byte *)(piVar14 + 2);
            if ((int)(uVar27 << 0x1f) < 0) goto LAB_0c8e2dde;
LAB_0c8e2f36:
            if (pbVar21 == (byte *)(uVar27 >> 1)) {
              if (pbVar21 == (byte *)0x0) goto LAB_0c8e2e7e;
              pbVar5 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
              pbVar24 = pbVar23;
              while( true ) {
                pbVar24 = pbVar24 + 1;
                pbVar5 = pbVar5 + 1;
                pbVar13 = (byte *)(uint)*pbVar5;
                if ((byte *)(uint)*pbVar24 != pbVar13) break;
                pbVar13 = pbVar23 + -(int)pbVar24;
                if (pbVar13 + (uVar27 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
              }
            }
          }
          else {
            pbVar13 = *(byte **)(unaff_r7 + 0x20);
            if (pbVar13 != (byte *)0x0) {
              do {
                if (pbVar25 <= pbVar23) {
                  pbVar13 = (byte *)((uint)pbVar23 / (uint)pbVar25);
                  pbVar23 = pbVar23 + -((int)pbVar25 * (int)pbVar13);
                }
                if ((pbVar20 != pbVar23) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                goto LAB_0c8e2dfc;
                pbVar23 = (byte *)piVar14[1];
              } while (pbVar7 != pbVar23);
              goto LAB_0c8e2dd2;
            }
            do {
              if ((pbVar20 != (byte *)((uint)pbVar22 & (uint)pbVar23)) ||
                 (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c8e2dfc;
              pbVar23 = (byte *)piVar14[1];
            } while (pbVar7 != pbVar23);
            uVar27 = (uint)*(byte *)(piVar14 + 2);
            pbVar23 = (byte *)(piVar14 + 2);
            if (-1 < (int)(uVar27 << 0x1f)) goto LAB_0c8e2f36;
LAB_0c8e2dde:
            if ((*(byte **)(pbVar23 + 4) == pbVar21) &&
               (pbVar13 = pbVar21,
               iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar23 + 8),*(undefined4 *)(unaff_r7 + 0x1c)),
               iVar4 == 0)) goto LAB_0c8e2e7e;
          }
          piVar14 = (int *)*piVar14;
        } while (piVar14 != (int *)0x0);
      }
    }
LAB_0c8e2dfc:
    pbVar23 = (byte *)FUN_0c689664(0x1c);
    if (pbVar23 + 8 != (byte *)0x0) {
      pbVar22 = (byte *)(uint)(byte)unaff_r7[0x44];
      pbVar13 = (byte *)((int)pbVar22 << 0x1f);
      if ((int)pbVar13 < 0) {
        uVar27 = *(uint *)(unaff_r7 + 0x48);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x4c);
        if (uVar27 < 0xb) {
          pbVar23[8] = (byte)(uVar27 << 1);
          pbVar13 = pbVar23 + 9;
        }
        else {
          cVar28 = (int)(uVar27 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
          if (0xffffffef < uVar27) goto LAB_0c8e57c2;
          uVar19 = uVar27 + 0x10 & 0xfffffff0;
          pbVar13 = (byte *)FUN_0c689664(uVar19);
          *(byte **)(pbVar23 + 0x10) = pbVar13;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
          *(uint *)(pbVar23 + 8) = uVar19 | 1;
          *(uint *)(pbVar23 + 0xc) = uVar27;
        }
        func_0x0ca00680(pbVar13,uVar3,uVar27 + 1);
      }
      else {
        uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
        uVar12 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(pbVar23 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(pbVar23 + 0xc) = uVar3;
        *(undefined4 *)(pbVar23 + 0x10) = uVar12;
      }
      uVar3 = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(pbVar23 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(pbVar23 + 0x18) = uVar3;
    }
    fVar31 = fRam2013d438;
    fVar32 = (float)(uRam2013d434 + 1);
    fVar30 = (float)pbVar25 * fRam2013d438;
    pbVar13 = (byte *)0x0;
    *(byte **)(pbVar23 + 4) = pbVar7;
    pbVar23[0] = 0;
    pbVar23[1] = 0;
    pbVar23[2] = 0;
    pbVar23[3] = 0;
    if (fVar32 == fVar30 || fVar32 < fVar30 != (NAN(fVar32) || NAN(fVar30))) {
      if (pbVar25 == (byte *)0x0) {
        pbVar21 = (byte *)0x1;
        goto LAB_0c8e2ff4;
      }
      iVar4 = *(int *)(unaff_r7 + 0x24);
      pbVar21 = pbRam2013d428;
LAB_0c8e2e6a:
      puVar26 = *(undefined4 **)(pbVar21 + iVar4);
      if (puVar26 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
      *(byte **)pbVar23 = pbRam2013d430;
      pbVar13 = *(byte **)(unaff_r7 + 0x24);
      pbVar21 = pbVar21 + (int)pbVar13;
      pbRam2013d430 = pbVar23;
      pbVar21[0] = 0x30;
      pbVar7 = pbRam2013d428;
      pbVar21[1] = 0xd4;
      pbVar21[2] = 0x13;
      pbVar21[3] = 0x20;
      if (*(int *)pbVar23 != 0) {
        pbVar13 = *(byte **)(*(int *)pbVar23 + 4);
        if (((uint)pbVar25 & (uint)(pbVar25 + -1)) == 0) {
          pbVar13 = (byte *)((uint)pbVar13 & (uint)(pbVar25 + -1));
        }
        else if (pbVar25 <= pbVar13) {
          pbVar13 = pbVar13 + -((int)pbVar25 * ((uint)pbVar13 / (uint)pbVar25));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar13 * 4) = pbVar23;
        pbVar13 = pbVar7;
      }
    }
    else {
      pbVar21 = (byte *)((int)pbVar25 * 2);
      if (pbVar25 < (byte *)0x3) {
        pbVar21 = pbVar21 + 1;
      }
      else if (((uint)(pbVar25 + -1) & (uint)pbVar25) != 0) {
        pbVar21 = pbVar21 + 1;
      }
LAB_0c8e2ff4:
      fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
      pbVar20 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (pbVar20 < pbVar21) {
        pbVar20 = pbVar21;
      }
      if (pbVar20 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d42c) {
          pbVar20 = (byte *)0x2;
          pbVar22 = (byte *)0x1;
          goto LAB_0c8e3720;
        }
        pbVar25 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar20 = (byte *)0x2;
          pbVar13 = pbRam2013d428;
          pbRam2013d428 = pbVar25;
LAB_0c8e303e:
          FUN_0c688864(pbVar13,(int)pbRam2013d42c << 2);
          goto LAB_0c8e3048;
        }
        pbRam2013d428 = pbVar25;
        pbVar25[0] = 0;
        pbVar25[1] = 0;
        pbVar25[2] = 0;
        pbVar25[3] = 0;
        pbVar20 = (byte *)0x2;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
        iVar4 = 4;
        do {
          pbVar25 = pbRam2013d428 + iVar4;
          pbVar25[0] = 0;
          pbVar13 = pbRam2013d430;
          pbVar25[1] = 0;
          pbVar25[2] = 0;
          pbVar25[3] = 0;
          iVar4 = iVar4 + 4;
        } while ((int)pbVar20 * 4 != iVar4);
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar21 = pbVar20 + -1;
          pbVar25 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar21 & (uint)pbVar20) != 0) {
            if (pbVar20 <= pbVar25) {
              pbVar25 = pbVar25 + -((int)pbVar20 * ((uint)pbVar25 / (uint)pbVar20));
            }
            pbVar21 = pbRam2013d428 + (int)pbVar25 * 4;
            pbVar21[0] = 0x30;
            pbVar21[1] = 0xd4;
            pbVar21[2] = 0x13;
            pbVar21[3] = 0x20;
            pbVar21 = *(byte **)pbVar13;
joined_r0x0c8e309a:
            if (pbVar21 != (byte *)0x0) {
              do {
                pbVar22 = *(byte **)(pbVar21 + 4);
                if (pbVar20 <= pbVar22) {
                  pbVar22 = pbVar22 + -((int)pbVar20 * ((uint)pbVar22 / (uint)pbVar20));
                }
                if (pbVar22 != pbVar25) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar22 * 4) != 0) goto code_r0x0c8e30b0;
                  *(byte **)(pbRam2013d428 + (int)pbVar22 * 4) = pbVar13;
                }
                pbVar24 = *(byte **)pbVar21;
                pbVar25 = pbVar22;
                pbVar13 = pbVar21;
                pbVar21 = pbVar24;
                if (pbVar24 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e30ee;
          }
LAB_0c8e3e3a:
          pbVar22 = pbRam2013d430;
          pbVar13 = pbRam2013d428 + ((uint)pbVar25 & (uint)pbVar21) * 4;
          pbVar13[0] = 0x30;
          pbVar13[1] = 0xd4;
          pbVar13[2] = 0x13;
          pbVar13[3] = 0x20;
          uVar27 = (uint)pbVar25 & (uint)pbVar21;
          pbVar25 = *(byte **)pbVar22;
          while (pbVar13 = pbVar25, pbVar13 != (byte *)0x0) {
            while (uVar19 = (uint)pbVar21 & *(uint *)(pbVar13 + 4), uVar19 != uVar27) {
              if (*(int *)(pbRam2013d428 + uVar19 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar19 * 4) = pbVar22;
                break;
              }
              *(undefined4 *)pbVar22 = *(undefined4 *)pbVar13;
              *(undefined4 *)pbVar13 = **(undefined4 **)(pbRam2013d428 + uVar19 * 4);
              **(undefined4 **)(pbRam2013d428 + uVar19 * 4) = pbVar13;
              pbVar13 = *(byte **)pbVar22;
              if (pbVar13 == (byte *)0x0) goto LAB_0c8e30ee;
            }
            uVar27 = uVar19;
            pbVar22 = pbVar13;
            pbVar25 = *(byte **)pbVar13;
          }
        }
      }
      else {
        pbVar22 = pbVar20 + -1;
        if (((uint)pbVar22 & (uint)pbVar20) != 0) {
          pbVar20 = (byte *)FUN_0c14b6ec(pbVar20);
        }
        if (pbRam2013d42c < pbVar20) {
          cVar28 = (int)(pbVar20 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar20) goto LAB_0c8e57c2;
          pbVar25 = (byte *)FUN_0c689664((int)pbVar20 << 2);
          bVar29 = pbRam2013d428 != (byte *)0x0;
          pbVar13 = pbRam2013d428;
          pbRam2013d428 = pbVar25;
          if (bVar29) goto LAB_0c8e303e;
LAB_0c8e3048:
          pbVar25 = pbRam2013d428;
          pbRam2013d42c = pbVar20;
          pbVar25[0] = 0;
          pbVar25[1] = 0;
          pbVar25[2] = 0;
          pbVar25[3] = 0;
          if (pbVar20 != (byte *)0x1) goto LAB_0c8e3058;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar21 = (byte *)0x0;
            pbVar25 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e3e3a;
          }
        }
        else {
LAB_0c8e3720:
          pbVar25 = pbRam2013d42c;
          if (pbVar20 < pbRam2013d42c) {
            fVar31 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
            pbVar21 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
            if ((pbRam2013d42c < (byte *)0x3) ||
               (pbVar22 = pbRam2013d42c + -1, ((uint)pbVar22 & (uint)pbRam2013d42c) != 0)) {
              pbVar21 = (byte *)FUN_0c14b6ec();
              if (pbVar20 < pbVar21) {
LAB_0c8e3842:
                pbVar20 = pbVar21;
                if (pbVar25 <= pbVar21) goto LAB_0c8e30ee;
              }
              else {
LAB_0c8e413a:
                pbVar25 = pbRam2013d428;
                if (pbVar20 == (byte *)0x0) {
                  if (pbRam2013d428 == (byte *)0x0) {
                    pbVar21 = (byte *)0x0;
                    pbRam2013d428 = pbVar20;
                  }
                  else {
                    pbRam2013d428 = pbVar20;
                    FUN_0c688864(pbVar25,(int)pbRam2013d42c << 2);
                    pbVar21 = pbRam2013d428;
                  }
                  iVar4 = (int)pbVar7 << 2;
                  pbVar25 = (byte *)0x0;
                  pbRam2013d42c = pbVar20;
                  *(int *)(unaff_r7 + 0x24) = iVar4;
                  goto LAB_0c8e2e6a;
                }
              }
LAB_0c8e3770:
              cVar28 = (int)(pbVar20 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar20) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar21) {
                pbVar22 = (byte *)(0x20 - LZCOUNT(pbVar21 + -1));
                pbVar21 = (byte *)(1 << ((uint)pbVar22 & 0xff));
                if (pbVar20 < pbVar21) goto LAB_0c8e3842;
                goto LAB_0c8e3770;
              }
              if (pbVar21 <= pbVar20) goto LAB_0c8e413a;
              pbVar20 = (byte *)0x1;
            }
            pbVar13 = (byte *)FUN_0c689664((int)pbVar20 * 4);
            pbVar25 = pbRam2013d428;
            bVar29 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar13;
            if (bVar29) {
              FUN_0c688864(pbVar25,(int)pbRam2013d42c << 2);
            }
            pbVar25 = pbRam2013d428;
            pbRam2013d42c = pbVar20;
            pbVar25[0] = 0;
            pbVar25[1] = 0;
            pbVar25[2] = 0;
            pbVar25[3] = 0;
            if (pbVar20 == (byte *)0x1) {
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar13 = (byte *)0x0;
                pbVar25 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                pbVar22 = pbRam2013d430;
                pbVar21 = pbRam2013d428 + ((uint)pbVar25 & (uint)pbVar13) * 4;
                pbVar21[0] = 0x30;
                pbVar21[1] = 0xd4;
                pbVar21[2] = 0x13;
                pbVar21[3] = 0x20;
                uVar27 = (uint)pbVar25 & (uint)pbVar13;
                pbVar25 = *(byte **)pbVar22;
                while (pbVar21 = pbVar25, pbVar21 != (byte *)0x0) {
                  uVar19 = (uint)pbVar13 & *(uint *)(pbVar21 + 4);
                  if (uVar19 != uVar27) {
                    if (*(int *)(pbRam2013d428 + uVar19 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar19 * 4) = pbVar22;
                    }
                    else {
                      *(undefined4 *)pbVar22 = *(undefined4 *)pbVar21;
                      *(undefined4 *)pbVar21 = **(undefined4 **)(pbRam2013d428 + uVar19 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar19 * 4) = pbVar21;
                      uVar19 = uVar27;
                      pbVar21 = pbVar22;
                    }
                  }
                  uVar27 = uVar19;
                  pbVar22 = pbVar21;
                  pbVar25 = *(byte **)pbVar21;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                pbVar25 = pbRam2013d428 + iVar4;
                pbVar25[0] = 0;
                pbVar21 = pbRam2013d430;
                pbVar25[1] = 0;
                pbVar25[2] = 0;
                pbVar25[3] = 0;
                iVar4 = iVar4 + 4;
              } while ((int)pbVar20 * 4 != iVar4);
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar13 = pbVar20 + -1;
                pbVar25 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar13 & (uint)pbVar20) == 0) goto LAB_0c8e5482;
                if (pbVar20 <= pbVar25) {
                  pbVar25 = pbVar25 + -((int)pbVar20 * ((uint)pbVar25 / (uint)pbVar20));
                }
                pbVar13 = pbRam2013d428 + (int)pbVar25 * 4;
                pbVar13[0] = 0x30;
                pbVar13[1] = 0xd4;
                pbVar13[2] = 0x13;
                pbVar13[3] = 0x20;
                pbVar13 = *(byte **)pbVar21;
                while (pbVar22 = pbVar13, pbVar22 != (byte *)0x0) {
                  pbVar24 = *(byte **)(pbVar22 + 4);
                  if (pbVar20 <= pbVar24) {
                    pbVar24 = pbVar24 + -((int)pbVar20 * ((uint)pbVar24 / (uint)pbVar20));
                  }
                  if (pbVar24 != pbVar25) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar24 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar24 * 4) = pbVar21;
                    }
                    else {
                      *(undefined4 *)pbVar21 = *(undefined4 *)pbVar22;
                      *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4) = pbVar22;
                      pbVar24 = pbVar25;
                      pbVar22 = pbVar21;
                    }
                  }
                  pbVar25 = pbVar24;
                  pbVar21 = pbVar22;
                  pbVar13 = *(byte **)pbVar22;
                }
              }
            }
          }
        }
      }
LAB_0c8e30ee:
      pbVar25 = pbRam2013d42c;
      pbVar21 = pbRam2013d428;
      if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
        pbVar7 = (byte *)((uint)pbVar7 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
        iVar4 = (int)pbVar7 << 2;
        *(int *)(unaff_r7 + 0x24) = iVar4;
        goto LAB_0c8e2e6a;
      }
      if (pbVar7 < pbRam2013d42c) goto LAB_0c8e35a0;
      iVar4 = ((int)pbVar7 - (int)pbRam2013d42c * ((uint)pbVar7 / (uint)pbRam2013d42c)) * 4;
      *(int *)(unaff_r7 + 0x24) = iVar4;
      puVar26 = *(undefined4 **)(pbVar21 + iVar4);
      if (puVar26 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
      pbVar13 = (byte *)*puVar26;
      *(byte **)pbVar23 = pbVar13;
      *puVar26 = pbVar23;
    }
    uRam2013d434 = uRam2013d434 + 1;
  }
  else {
    do {
      pbVar13 = pbRam2013d428 + (int)pbVar7 * 4;
      pbVar13[0] = 0;
      pbVar21 = pbRam2013d430;
      pbVar13[1] = 0;
      pbVar13[2] = 0;
      pbVar13[3] = 0;
      pbVar7 = pbVar7 + 1;
    } while (pbVar25 != pbVar7);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar21 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar25 = pbVar21 + 8;
    FUN_0c15daf8(pbVar25,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar21 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar21[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar21[8] << 0x1f) < 0) {
      pbVar22 = *(byte **)(pbVar21 + 0xc);
      pbVar7 = *(byte **)(pbVar21 + 0x10);
    }
    else {
      pbVar22 = (byte *)(uint)(pbVar21[8] >> 1);
      pbVar7 = pbVar21 + 9;
    }
    puVar26 = *(undefined4 **)pbVar21;
    pbVar13 = pbVar7;
    pbVar23 = pbVar22;
    if ((byte *)0x3 < pbVar22) {
      pbVar23 = pbVar7;
      pbVar20 = pbVar22;
      do {
        pbVar13 = pbVar23 + 4;
        pbVar20 = (byte *)((int)pbVar20 * 0x5bd1e995 ^
                          (*(int *)pbVar23 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar23 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar23 = pbVar13;
      } while (pbVar13 != pbVar7 + ((uint)(pbVar22 + -4) & 0xfffffffc) + 4);
      pbVar23 = (byte *)((uint)pbVar22 & 3);
      pbVar7 = pbVar7 + ((uint)(pbVar22 + -4) & 0xfffffffc) + 4;
      pbVar22 = pbVar20;
    }
    if (pbVar23 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar22 = (byte *)((uint)pbVar22 ^ (uint)pbVar7[1] << 8);
LAB_0c8e26ba:
      pbVar13 = (byte *)0x5bd1e995;
      pbVar22 = (byte *)(((uint)*pbVar7 ^ (uint)pbVar22) * 0x5bd1e995);
    }
    else {
      if (pbVar23 == (byte *)0x3) {
        pbVar22 = (byte *)((uint)pbVar22 ^ (uint)pbVar7[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (pbVar23 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar27 = ((uint)pbVar22 ^ (uint)pbVar22 >> 0xd) * 0x5bd1e995;
    pbVar22 = (byte *)(uVar27 ^ uVar27 >> 0xf);
    *(byte **)(pbVar21 + 4) = pbVar22;
    pbVar20 = pbRam2013d42c;
    if (pbRam2013d42c == (byte *)0x0) {
      fVar31 = (float)(uRam2013d434 + 1);
      if ((int)((uint)(fRam2013d438 * 0.0 < fVar31) << 0x1f) < 0) {
        pbVar7 = (byte *)0x0;
LAB_0c8e3db0:
        pbVar25 = pbVar7 + 1;
      }
      else {
        pbVar25 = (byte *)0x1;
      }
      fVar31 = (float)FPRoundInt(fVar31 / fRam2013d438,0x20,1,0);
      pbVar7 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (pbVar7 < pbVar25) {
        pbVar7 = pbVar25;
      }
      if (pbVar7 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar20) {
          pbVar7 = (byte *)0x2;
          pbVar22 = (byte *)0x1;
          goto LAB_0c8e3b74;
        }
        pbVar25 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar7 = (byte *)0x2;
          pbVar13 = pbRam2013d428;
          pbRam2013d428 = pbVar25;
LAB_0c8e27fa:
          FUN_0c688864(pbVar13,(int)pbRam2013d42c << 2);
          goto LAB_0c8e2804;
        }
        pbVar7 = (byte *)0x2;
        pbRam2013d428 = pbVar25;
        pbVar25[0] = 0;
        pbVar25[1] = 0;
        pbVar25[2] = 0;
        pbVar25[3] = 0;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
        iVar4 = 4;
        do {
          pbVar25 = pbRam2013d428 + iVar4;
          pbVar25[0] = 0;
          pbVar23 = pbRam2013d430;
          pbVar25[1] = 0;
          pbVar25[2] = 0;
          pbVar25[3] = 0;
          iVar4 = iVar4 + 4;
        } while ((int)pbVar7 * 4 - iVar4 != 0);
        pbVar20 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar13 = pbVar7 + -1;
          pbVar25 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar13 & (uint)pbVar7) != 0) {
            if (pbVar7 <= pbVar25) {
              pbVar25 = pbVar25 + -((int)pbVar7 * ((uint)pbVar25 / (uint)pbVar7));
            }
            pbVar13 = pbRam2013d428 + (int)pbVar25 * 4;
            pbVar13[0] = 0x30;
            pbVar13[1] = 0xd4;
            pbVar13[2] = 0x13;
            pbVar13[3] = 0x20;
            pbVar13 = *(byte **)pbVar23;
joined_r0x0c8e2842:
            pbVar20 = pbRam2013d42c;
            if (pbVar13 != (byte *)0x0) {
              do {
                pbVar22 = *(byte **)(pbVar13 + 4);
                if (pbVar7 <= pbVar22) {
                  pbVar22 = pbVar22 + -((int)pbVar7 * ((uint)pbVar22 / (uint)pbVar7));
                }
                if (pbVar22 != pbVar25) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar22 * 4) != 0) goto code_r0x0c8e2852;
                  *(byte **)(pbRam2013d428 + (int)pbVar22 * 4) = pbVar23;
                }
                pbVar24 = *(byte **)pbVar13;
                pbVar23 = pbVar13;
                pbVar13 = pbVar24;
                pbVar20 = pbRam2013d42c;
                pbVar25 = pbVar22;
                if (pbVar24 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e288c;
          }
LAB_0c8e4172:
          pbVar23 = pbRam2013d430;
          pbVar7 = pbRam2013d428 + ((uint)pbVar25 & (uint)pbVar13) * 4;
          pbVar7[0] = 0x30;
          pbVar7[1] = 0xd4;
          pbVar7[2] = 0x13;
          pbVar7[3] = 0x20;
          uVar27 = (uint)pbVar25 & (uint)pbVar13;
          pbVar25 = *(byte **)pbVar23;
          while (pbVar7 = pbVar25, pbVar20 = pbRam2013d42c, pbVar7 != (byte *)0x0) {
            uVar19 = *(uint *)(pbVar7 + 4) & (uint)pbVar13;
            if (uVar19 != uVar27) {
              if (*(int *)(pbRam2013d428 + uVar19 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar19 * 4) = pbVar23;
              }
              else {
                *(undefined4 *)pbVar23 = *(undefined4 *)pbVar7;
                *(undefined4 *)pbVar7 = **(undefined4 **)(pbRam2013d428 + uVar19 * 4);
                **(undefined4 **)(pbRam2013d428 + uVar19 * 4) = pbVar7;
                pbVar7 = pbVar23;
                uVar19 = uVar27;
              }
            }
            uVar27 = uVar19;
            pbVar23 = pbVar7;
            pbVar25 = *(byte **)pbVar7;
          }
        }
      }
      else {
LAB_0c8e27d6:
        pbVar22 = pbVar7 + -1;
        if (((uint)pbVar22 & (uint)pbVar7) != 0) {
          pbVar7 = (byte *)FUN_0c14b6ec(pbVar7);
          pbVar20 = pbRam2013d42c;
        }
        if (pbVar20 < pbVar7) {
          cVar28 = (int)(pbVar7 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar7) goto LAB_0c8e57c2;
          pbVar25 = (byte *)FUN_0c689664((int)pbVar7 << 2);
          bVar29 = pbRam2013d428 != (byte *)0x0;
          pbVar13 = pbRam2013d428;
          pbRam2013d428 = pbVar25;
          if (bVar29) goto LAB_0c8e27fa;
LAB_0c8e2804:
          pbVar13 = (byte *)0x0;
          pbVar25 = pbRam2013d428;
          pbRam2013d42c = pbVar7;
          pbVar25[0] = 0;
          pbVar25[1] = 0;
          pbVar25[2] = 0;
          pbVar25[3] = 0;
          if (pbVar7 != (byte *)0x1) goto LAB_0c8e2810;
          pbVar20 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar25 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e4172;
          }
        }
        else {
LAB_0c8e3b74:
          if (pbVar7 < pbVar20) goto LAB_0c8e3b7a;
        }
      }
      goto LAB_0c8e288c;
    }
    pbVar13 = pbRam2013d42c + -1;
    uVar27 = (uint)pbRam2013d42c & (uint)pbVar13;
    *(byte **)(unaff_r7 + 0x24) = pbVar13;
    pbVar7 = pbRam2013d428;
    if (uVar27 == 0) {
      pbVar24 = (byte *)((uint)pbVar13 & (uint)pbVar22);
    }
    else {
      pbVar24 = pbVar22;
      if (pbVar20 <= pbVar22) {
        pbVar24 = pbVar22 + -((int)pbVar20 * ((uint)pbVar22 / (uint)pbVar20));
      }
    }
    pbVar5 = pbRam2013d428;
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4) != (undefined4 *)0x0) &&
       (pbVar23 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4),
       pbVar23 != (byte *)0x0)) {
      *(byte **)(unaff_r7 + 0x1c) = pbVar21;
      *(undefined4 **)(unaff_r7 + 0x20) = puVar26;
      *(byte **)(unaff_r7 + 0x18) = pbVar13;
      *(byte **)(unaff_r7 + 0x14) = pbVar7;
      do {
        pbVar7 = *(byte **)(pbVar23 + 4);
        if (pbVar22 != pbVar7) {
          if (uVar27 == 0) {
            do {
              if ((pbVar24 != (byte *)((uint)pbVar7 & *(uint *)(unaff_r7 + 0x24))) ||
                 (pbVar23 = *(byte **)pbVar23, pbVar23 == (byte *)0x0)) goto LAB_0c8e2770;
              pbVar7 = *(byte **)(pbVar23 + 4);
            } while (pbVar22 != pbVar7);
          }
          else {
            do {
              if (pbVar20 <= pbVar7) {
                pbVar7 = pbVar7 + -((int)pbVar20 * ((uint)pbVar7 / (uint)pbVar20));
              }
              if ((pbVar24 != pbVar7) || (pbVar23 = *(byte **)pbVar23, pbVar23 == (byte *)0x0))
              goto LAB_0c8e2770;
              pbVar7 = *(byte **)(pbVar23 + 4);
            } while (pbVar22 != pbVar7);
          }
        }
        bVar1 = pbVar23[8];
        if ((bVar1 & 1) == 0) {
          pbVar13 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar25 << 0x1f) < 0) goto LAB_0c8e3534;
          if (pbVar13 != (byte *)(uint)(*pbVar25 >> 1)) goto LAB_0c8e276a;
          pbVar7 = pbVar21 + 9;
LAB_0c8e356a:
          if (pbVar13 != (byte *)0x0) {
            pbVar7 = pbVar7 + -1;
            pbVar5 = pbVar23 + 8;
            while( true ) {
              pbVar5 = pbVar5 + 1;
              pbVar7 = pbVar7 + 1;
              if (*pbVar5 != *pbVar7) break;
              if (pbVar23 + (int)(pbVar13 + (8 - (int)pbVar5)) == (byte *)0x0) goto LAB_0c8e358c;
            }
            goto LAB_0c8e276a;
          }
LAB_0c8e358c:
          puVar26 = *(undefined4 **)(unaff_r7 + 0x20);
          goto LAB_0c8e28c8;
        }
        pbVar13 = *(byte **)(pbVar23 + 0xc);
        if ((int)((uint)*pbVar25 << 0x1f) < 0) {
LAB_0c8e3534:
          if (pbVar13 == *(byte **)(pbVar21 + 0xc)) {
            pbVar7 = *(byte **)(pbVar21 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
            uVar3 = *(undefined4 *)(pbVar23 + 0x10);
            goto LAB_0c8e2760;
          }
        }
        else if (pbVar13 == (byte *)(uint)(*pbVar25 >> 1)) {
          uVar3 = *(undefined4 *)(pbVar23 + 0x10);
          pbVar7 = pbVar21 + 9;
LAB_0c8e2760:
          iVar4 = FUN_0c130b48(uVar3,pbVar7);
          if (iVar4 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        pbVar23 = *(byte **)pbVar23;
      } while (pbVar23 != (byte *)0x0);
LAB_0c8e2770:
      pbVar13 = *(byte **)(unaff_r7 + 0x18);
      pbVar21 = *(byte **)(unaff_r7 + 0x1c);
      puVar26 = *(undefined4 **)(unaff_r7 + 0x20);
      pbVar5 = *(byte **)(unaff_r7 + 0x14);
    }
    fVar31 = (float)(uRam2013d434 + 1);
    fVar30 = (float)pbVar20 * fRam2013d438;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
LAB_0c8e289a:
      if (uVar27 == 0) goto LAB_0c8e3bd2;
      if (pbVar20 <= pbVar22) {
        pbVar22 = pbVar22 + -((int)pbVar20 * ((uint)pbVar22 / (uint)pbVar20));
      }
      puVar16 = *(undefined4 **)(pbVar5 + (int)pbVar22 * 4);
      if (puVar16 == (undefined4 *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
      pbVar13 = (byte *)*puVar16;
      *(byte **)pbVar21 = pbVar13;
      *puVar16 = pbVar21;
    }
    else {
      pbVar7 = (byte *)((int)pbVar20 * 2);
      if (pbVar20 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar31 = (float)FPRoundInt(fVar31 / fRam2013d438,0x20,1,0);
      pbVar22 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar20) != 0) {
        pbVar7 = pbVar7 + 1;
      }
      if (pbVar7 < pbVar22) {
        pbVar7 = pbVar22;
      }
      if (pbVar7 != (byte *)0x1) goto LAB_0c8e27d6;
      pbVar7 = (byte *)0x2;
LAB_0c8e3b7a:
      fVar31 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar25 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      pbVar23 = pbVar7;
      if (((byte *)0x2 < pbVar20) && (pbVar22 = pbVar20 + -1, ((uint)pbVar22 & (uint)pbVar20) == 0))
      {
        if ((byte *)0x1 < pbVar25) {
          pbVar22 = (byte *)(0x20 - LZCOUNT(pbVar25 + -1));
          pbVar24 = (byte *)(1 << ((uint)pbVar22 & 0xff));
          if (pbVar7 < pbVar24) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar25 <= pbVar7) goto LAB_0c8e3baa;
        pbVar23 = (byte *)0x1;
LAB_0c8e4450:
        pbVar7 = (byte *)FUN_0c689664((int)pbVar23 * 4);
        pbVar25 = pbRam2013d428;
        bVar29 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar7;
        if (bVar29) {
          FUN_0c688864(pbVar25,(int)pbRam2013d42c << 2);
        }
        pbVar7 = (byte *)0x0;
        pbVar25 = pbRam2013d428;
        pbRam2013d42c = pbVar23;
        pbVar25[0] = 0;
        pbVar25[1] = 0;
        pbVar25[2] = 0;
        pbVar25[3] = 0;
        if (pbVar23 == (byte *)0x1) {
          pbVar20 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar25 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar23 = pbRam2013d430;
            pbVar13 = pbRam2013d428 + ((uint)pbVar25 & (uint)pbVar7) * 4;
            pbVar13[0] = 0x30;
            pbVar13[1] = 0xd4;
            pbVar13[2] = 0x13;
            pbVar13[3] = 0x20;
            uVar27 = (uint)pbVar25 & (uint)pbVar7;
            pbVar25 = *(byte **)pbVar23;
            while (pbVar13 = pbVar25, pbVar20 = pbRam2013d42c, pbVar13 != (byte *)0x0) {
              uVar19 = *(uint *)(pbVar13 + 4) & (uint)pbVar7;
              if (uVar19 != uVar27) {
                if (*(int *)(pbRam2013d428 + uVar19 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar19 * 4) = pbVar23;
                }
                else {
                  *(undefined4 *)pbVar23 = *(undefined4 *)pbVar13;
                  *(undefined4 *)pbVar13 = **(undefined4 **)(pbRam2013d428 + uVar19 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar19 * 4) = pbVar13;
                  pbVar13 = pbVar23;
                  uVar19 = uVar27;
                }
              }
              uVar27 = uVar19;
              pbVar23 = pbVar13;
              pbVar25 = *(byte **)pbVar13;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            pbVar25 = pbRam2013d428 + iVar4;
            pbVar25[0] = 0;
            pbVar13 = pbRam2013d430;
            pbVar25[1] = 0;
            pbVar25[2] = 0;
            pbVar25[3] = 0;
            iVar4 = iVar4 + 4;
          } while ((int)pbVar23 * 4 - iVar4 != 0);
          pbVar20 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar7 = pbVar23 + -1;
            pbVar25 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar7 & (uint)pbVar23) == 0) goto LAB_0c8e564e;
            if (pbVar23 <= pbVar25) {
              pbVar25 = pbVar25 + -((int)pbVar23 * ((uint)pbVar25 / (uint)pbVar23));
            }
            pbVar7 = pbRam2013d428 + (int)pbVar25 * 4;
            pbVar7[0] = 0x30;
            pbVar7[1] = 0xd4;
            pbVar7[2] = 0x13;
            pbVar7[3] = 0x20;
            pbVar7 = *(byte **)pbVar13;
            while (pbVar22 = pbVar7, pbVar20 = pbRam2013d42c, pbVar22 != (byte *)0x0) {
              pbVar20 = *(byte **)(pbVar22 + 4);
              if (pbVar23 <= pbVar20) {
                pbVar20 = pbVar20 + -((int)pbVar23 * ((uint)pbVar20 / (uint)pbVar23));
              }
              if (pbVar20 != pbVar25) {
                if (*(int *)(pbRam2013d428 + (int)pbVar20 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar20 * 4) = pbVar13;
                }
                else {
                  *(undefined4 *)pbVar13 = *(undefined4 *)pbVar22;
                  *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d428 + (int)pbVar20 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar20 * 4) = pbVar22;
                  pbVar22 = pbVar13;
                  pbVar20 = pbVar25;
                }
              }
              pbVar25 = pbVar20;
              pbVar13 = pbVar22;
              pbVar7 = *(byte **)pbVar22;
            }
          }
        }
LAB_0c8e288c:
        pbVar13 = pbVar20 + -1;
        pbVar22 = *(byte **)(pbVar21 + 4);
        uVar27 = (uint)pbVar20 & (uint)pbVar13;
        pbVar5 = pbRam2013d428;
        goto LAB_0c8e289a;
      }
      pbVar24 = (byte *)FUN_0c14b6ec(pbVar25);
      pbVar25 = pbVar22;
      if (pbVar7 < pbVar24) {
LAB_0c8e4442:
        bVar29 = pbVar20 <= pbVar24;
        pbVar23 = pbVar24;
        pbVar20 = pbRam2013d42c;
        if (bVar29) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar28 = (int)(pbVar23 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar23) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar20 = pbRam2013d428;
      pbVar22 = pbVar25;
      if (pbVar7 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar5 = (byte *)0x0;
        pbRam2013d428 = pbVar7;
      }
      else {
        pbRam2013d428 = pbVar7;
        FUN_0c688864(pbVar20,(int)pbRam2013d42c << 2);
        pbVar5 = pbRam2013d428;
      }
      pbVar20 = (byte *)0x0;
      pbVar13 = (byte *)0xffffffff;
      pbVar22 = *(byte **)(pbVar21 + 4);
      pbRam2013d42c = pbVar7;
LAB_0c8e3bd2:
      pbVar22 = (byte *)((uint)pbVar22 & (uint)pbVar13);
      puVar16 = *(undefined4 **)(pbVar5 + (int)pbVar22 * 4);
      uVar27 = 0;
      if (puVar16 != (undefined4 *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
      *(byte **)pbVar21 = pbRam2013d430;
      pbVar25 = pbRam2013d428 + (int)pbVar22 * 4;
      pbRam2013d430 = pbVar21;
      pbVar25[0] = 0x30;
      pbVar7 = pbRam2013d428;
      pbVar25[1] = 0xd4;
      pbVar25[2] = 0x13;
      pbVar25[3] = 0x20;
      if (*(int *)pbVar21 != 0) {
        pbVar25 = *(byte **)(*(int *)pbVar21 + 4);
        if (uVar27 == 0) {
          pbVar25 = (byte *)((uint)pbVar25 & (uint)pbVar13);
        }
        else if (pbVar20 <= pbVar25) {
          pbVar25 = pbVar25 + -((int)pbVar20 * ((uint)pbVar25 / (uint)pbVar20));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar21;
        pbVar13 = pbVar7;
      }
    }
    uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
    if (puVar26 != (undefined4 *)0x0) {
      pbVar13 = (byte *)(uint)*(byte *)(puVar26 + 2);
      puVar16 = (undefined4 *)*puVar26;
      if ((int)pbVar13 << 0x1f < 0) goto LAB_0c8e28fc;
      while (FUN_0c688864(puVar26,0x1c), puVar26 = puVar16, puVar16 != (undefined4 *)0x0) {
        while( true ) {
          pbVar13 = (byte *)(uint)*(byte *)(puVar26 + 2);
          puVar16 = (undefined4 *)*puVar26;
          if (-1 < (int)pbVar13 << 0x1f) break;
LAB_0c8e28fc:
          FUN_0c688864(puVar26[4],puVar26[2] & 0xfffffffe);
          FUN_0c688864(puVar26,0x1c);
          puVar26 = puVar16;
          if (puVar16 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
        }
      }
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar27 = uRam2013d424;
  pbVar25 = pbRam2013d420;
  pbVar7 = (byte *)0x2013d41c;
  pbVar22 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar22 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar15 = unaff_r7 + 0x1a5;
    }
    else {
      cVar28 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar23 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar13 = pbRam2013d420 + 0x10;
      puVar15 = (undefined1 *)FUN_0c689664((uint)pbVar13 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar13 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar25;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar15;
    }
    func_0x0ca00680(puVar15,uVar27,pbVar25 + 1);
  }
  else {
    puVar18 = *(uint **)(unaff_r7 + 0xc);
    *puVar18 = uRam2013d41c;
    puVar18[1] = (uint)pbVar25;
    puVar18[2] = uVar27;
  }
  pbVar13 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar27 = uRam2013d424;
  pbVar25 = pbRam2013d420;
  pbVar22 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar22 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar15 = unaff_r7 + 0x1a5;
    }
    else {
      cVar28 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar23 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar13 = pbRam2013d420 + 0x10;
      puVar15 = (undefined1 *)FUN_0c689664((uint)pbVar13 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar13 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar25;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar15;
    }
    func_0x0ca00680(puVar15,uVar27,pbVar25 + 1);
  }
  else {
    puVar18 = *(uint **)(unaff_r7 + 0xc);
    *puVar18 = uRam2013d41c;
    puVar18[1] = (uint)pbVar25;
    puVar18[2] = uVar27;
  }
  uVar3 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar27 = uRam2013d424;
  pbVar25 = pbRam2013d420;
  pbVar22 = (byte *)(uRam2013d41c & 0xff);
  pbVar13 = (byte *)((int)pbVar22 << 0x1f);
  if ((int)pbVar13 < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar15 = unaff_r7 + 0x1a5;
    }
    else {
      cVar28 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar23 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar11 = iRam0000001f;
        pbVar25 = pbRam0000001b;
        uVar27 = uRam00000017;
        iVar4 = iRam00000013;
        if (cVar28 != '\0') goto LAB_0c8e5854;
        pbStack_c = pbVar23;
        pbStack_10 = pbVar7;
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
        iStack_18 = iVar11;
        if (iVar11 != 0) {
          uVar19 = *(uint *)(pbVar25 + 4);
          if ((uVar27 & uVar27 - 1) == 0) {
            uVar19 = uVar19 & uVar27 - 1;
          }
          else if (uVar27 <= uVar19) {
            uVar19 = uVar19 - uVar27 * (uVar19 / uVar27);
          }
          *(byte ***)(iVar4 + uVar19 * 4) = &pbStack_1c;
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
        if (pbVar25 != (byte *)0x0) {
          pbVar22 = pbVar25 + 8;
          pbVar23 = *(byte **)pbVar25;
          unaff_r7 = auStack_28;
          puVar15 = auStack_28;
          if ((int)((uint)pbVar25[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar25,0x24), pbVar23 != (byte *)0x0) {
            while( true ) {
              pbVar22 = pbVar23 + 8;
              pbVar13 = (byte *)(uint)pbVar23[0x14];
              pbVar7 = pbVar23;
              pbVar23 = *(byte **)pbVar23;
LAB_0c8e5854:
              pbVar25 = pbVar7;
              puVar15 = unaff_r7;
              if (-1 < (int)pbVar13 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar15;
              FUN_0c688864(*(undefined4 *)(pbVar22 + 0x14),*(uint *)(pbVar22 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar25,0x24);
              if (pbVar23 == (byte *)0x0) goto LAB_0c8e5870;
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
      pbVar7 = pbRam2013d420 + 0x10;
      puVar15 = (undefined1 *)FUN_0c689664((uint)pbVar7 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar7 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar25;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar15;
    }
    func_0x0ca00680(puVar15,uVar27,pbVar25 + 1);
  }
  else {
    puVar18 = *(uint **)(unaff_r7 + 0xc);
    *puVar18 = uRam2013d41c;
    puVar18[1] = (uint)pbVar25;
    puVar18[2] = uVar27;
  }
  uVar3 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar3);
  if (-1 < (int)((uint)(byte)unaff_r7[0x1a4] << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  return;
}


