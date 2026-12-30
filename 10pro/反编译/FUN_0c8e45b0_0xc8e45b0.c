// FUN_0c8e45b0 @ 0xc8e45b0  (thumb)

void FUN_0c8e45b0(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  byte *pbVar8;
  char *pcVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  int *piVar17;
  uint *puVar18;
  byte *pbVar19;
  uint uVar20;
  byte *pbVar21;
  byte *unaff_r4;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  undefined1 *unaff_r7;
  int unaff_r9;
  int *unaff_r10;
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
  
code_r0x0c8e45b0:
  puVar5 = (undefined4 *)FUN_0c689664(param_1);
  iVar6 = *unaff_r11;
  *unaff_r11 = (int)puVar5;
  if (iVar6 == 0) goto LAB_0c8e45ce;
LAB_0c8e45c0:
  FUN_0c688864(iVar6,unaff_r11[1] << 2);
  puVar5 = (undefined4 *)*unaff_r11;
LAB_0c8e45ce:
  pbVar25 = (byte *)0x0;
  unaff_r11[1] = (int)unaff_r4;
  *puVar5 = 0;
  if (unaff_r4 == (byte *)0x1) {
    piVar10 = (int *)unaff_r11[2];
    if (piVar10 == (int *)0x0) goto LAB_0c8e465c;
    pbVar26 = (byte *)piVar10[1];
    goto LAB_0c8e4e76;
  }
LAB_0c8e45dc:
  iVar6 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar6) = 0;
    iVar6 = iVar6 + 4;
  } while ((int)unaff_r4 * 4 - iVar6 != 0);
  piVar10 = (int *)unaff_r11[2];
  if (piVar10 != (int *)0x0) {
    pbVar25 = unaff_r4 + -1;
    pbVar26 = (byte *)piVar10[1];
    if (((uint)pbVar25 & (uint)unaff_r4) == 0) {
LAB_0c8e4e76:
      *(undefined4 *)(*unaff_r11 + ((uint)pbVar26 & (uint)pbVar25) * 4) = 0x2013d444;
      uVar27 = (uint)pbVar26 & (uint)pbVar25;
      piVar17 = (int *)*piVar10;
      while (piVar4 = piVar17, piVar4 != (int *)0x0) {
        uVar20 = piVar4[1] & (uint)pbVar25;
        if (uVar20 != uVar27) {
          if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
            *(int **)(*unaff_r11 + uVar20 * 4) = piVar10;
          }
          else {
            *piVar10 = *piVar4;
            *piVar4 = **(undefined4 **)(*unaff_r11 + uVar20 * 4);
            **(int **)(*unaff_r11 + uVar20 * 4) = (int)piVar4;
            piVar4 = piVar10;
            uVar20 = uVar27;
          }
        }
        uVar27 = uVar20;
        piVar10 = piVar4;
        piVar17 = (int *)*piVar4;
      }
    }
    else {
      if (unaff_r4 <= pbVar26) {
        pbVar26 = pbVar26 + -((int)unaff_r4 * ((uint)pbVar26 / (uint)unaff_r4));
      }
      *(undefined4 *)(*unaff_r11 + (int)pbVar26 * 4) = 0x2013d444;
LAB_0c8e4616:
      pbVar25 = pbVar26;
      piVar17 = piVar10;
      piVar10 = (int *)*piVar17;
      if (piVar10 != (int *)0x0) {
        while( true ) {
          pbVar26 = (byte *)piVar10[1];
          if (unaff_r4 <= pbVar26) {
            pbVar26 = pbVar26 + -((int)unaff_r4 * ((uint)pbVar26 / (uint)unaff_r4));
          }
          if (pbVar26 == pbVar25) goto LAB_0c8e4616;
          if (*(int *)(*unaff_r11 + (int)pbVar26 * 4) == 0) break;
          *piVar17 = *piVar10;
          *piVar10 = **(int **)(*unaff_r11 + (int)pbVar26 * 4);
          **(undefined4 **)(*unaff_r11 + (int)pbVar26 * 4) = piVar10;
          piVar10 = (int *)*piVar17;
          if (piVar10 == (int *)0x0) goto LAB_0c8e465c;
        }
        *(int **)(*unaff_r11 + (int)pbVar26 * 4) = piVar17;
        goto LAB_0c8e4616;
      }
    }
  }
LAB_0c8e465c:
  pbVar25 = (byte *)unaff_r11[1];
LAB_0c8e4660:
  pbVar26 = pbVar25 + -1;
  uVar27 = (uint)pbVar25 & (uint)pbVar26;
  pbVar22 = (byte *)unaff_r10[1];
  pbVar14 = (byte *)*unaff_r11;
  if (uVar27 != 0) goto FUN_0c8e2524;
LAB_0c8e4676:
  pbVar22 = (byte *)((uint)pbVar22 & (uint)pbVar26);
LAB_0c8e467c:
  uVar27 = 0;
  piVar10 = *(int **)(pbVar14 + (int)pbVar22 * 4);
  if (piVar10 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
  *unaff_r10 = unaff_r11[2];
  unaff_r11[2] = (int)unaff_r10;
  *(undefined4 *)(*unaff_r11 + (int)pbVar22 * 4) = 0x2013d444;
  if (*unaff_r10 != 0) {
    pbVar14 = *(byte **)(*unaff_r10 + 4);
    if (uVar27 == 0) {
      pbVar14 = (byte *)((uint)pbVar14 & (uint)pbVar26);
    }
    else if (pbVar25 <= pbVar14) {
      pbVar14 = pbVar14 + -((int)pbVar25 * ((uint)pbVar14 / (uint)pbVar25));
    }
    *(int **)(*unaff_r11 + (int)pbVar14 * 4) = unaff_r10;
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
      piVar10 = *(int **)(unaff_r7 + 0x24);
      bVar1 = *(byte *)(piVar10 + 2);
      piVar17 = (int *)*piVar10;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar10[4],piVar10[2] & 0xfffffffe);
          FUN_0c688864(piVar10,0x1c);
        }
        else {
          FUN_0c688864(piVar10,0x1c);
        }
        if (piVar17 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar17 + 2);
        piVar10 = piVar17;
        piVar17 = (int *)*piVar17;
      }
      goto LAB_0c8e25ac;
    }
    unaff_r10 = *(int **)(unaff_r7 + 0x24);
    pbVar24 = *(byte **)(unaff_r7 + 0x20);
    pbVar21 = (byte *)(unaff_r10 + 2);
    FUN_0c15daf8(pbVar21,pbVar24);
    unaff_r10[5] = *(int *)(pbVar24 + 0xc);
    *(byte *)(unaff_r10 + 6) = pbVar24[0x10];
    pbVar23 = (byte *)*unaff_r10;
    if ((int)((uint)*pbVar21 << 0x1f) < 0) {
      uVar27 = unaff_r10[3];
      pbVar25 = (byte *)unaff_r10[4];
    }
    else {
      uVar27 = (uint)(*pbVar21 >> 1);
      pbVar25 = (byte *)((int)unaff_r10 + 9);
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar23;
    uVar20 = uVar27;
    if (3 < uVar27) {
      pbVar26 = pbVar25;
      uVar11 = uVar27;
      do {
        pbVar14 = pbVar26 + 4;
        pbVar23 = (byte *)(unaff_r9 *
                          (unaff_r9 * *(int *)pbVar26 ^ (uint)(unaff_r9 * *(int *)pbVar26) >> 0x18))
        ;
        uVar11 = unaff_r9 * uVar11 ^ (uint)pbVar23;
        pbVar26 = pbVar14;
      } while (pbVar14 != pbVar25 + (uVar27 - 4 & 0xfffffffc) + 4);
      uVar20 = uVar27 & 3;
      pbVar25 = pbVar25 + (uVar27 - 4 & 0xfffffffc) + 4;
      uVar27 = uVar11;
    }
    if (uVar20 == 2) {
LAB_0c8e48d0:
      uVar27 = uVar27 ^ (uint)pbVar25[1] << 8;
LAB_0c8e2432:
      uVar27 = unaff_r9 * (uVar27 ^ *pbVar25);
    }
    else {
      if (uVar20 == 3) {
        uVar27 = uVar27 ^ (uint)pbVar25[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar20 == 1) goto LAB_0c8e2432;
    }
    uVar27 = unaff_r9 * (uVar27 ^ uVar27 >> 0xd);
    pbVar22 = (byte *)(uVar27 ^ uVar27 >> 0xf);
    unaff_r10[1] = (int)pbVar22;
    pbVar25 = (byte *)unaff_r11[1];
    if (pbVar25 == (byte *)0x0) {
      fVar31 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (unaff_r4 < (byte *)0x2) {
        puVar5 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *unaff_r11;
        *unaff_r11 = (int)puVar5;
        if (iVar6 != 0) {
          unaff_r4 = (byte *)0x2;
          goto LAB_0c8e45c0;
        }
        unaff_r4 = (byte *)0x2;
        *puVar5 = 0;
        unaff_r11[1] = 2;
        goto LAB_0c8e45dc;
      }
      if (unaff_r4 == (byte *)0x0) {
        unaff_r4 = (byte *)0x1;
      }
      pbVar14 = unaff_r4 + -1;
      uVar27 = (uint)pbVar14 & (uint)unaff_r4;
      goto joined_r0x0c8e45a2;
    }
    pbVar26 = pbVar25 + -1;
    uVar27 = (uint)pbVar25 & (uint)pbVar26;
    *(byte **)(unaff_r7 + 0x18) = pbVar26;
    if (uVar27 == 0) {
      pbVar14 = (byte *)*unaff_r11;
      pbVar23 = (byte *)((uint)pbVar26 & (uint)pbVar22);
      puVar5 = *(undefined4 **)(pbVar14 + (int)pbVar23 * 4);
    }
    else {
      pbVar23 = pbVar22;
      if (pbVar25 <= pbVar22) {
        pbVar23 = pbVar22 + -((int)pbVar25 * ((uint)pbVar22 / (uint)pbVar25));
      }
      pbVar14 = (byte *)*unaff_r11;
      puVar5 = *(undefined4 **)(pbVar14 + (int)pbVar23 * 4);
    }
    if ((puVar5 != (undefined4 *)0x0) && (pbVar24 = (byte *)*puVar5, pbVar24 != (byte *)0x0)) {
      *(int **)(unaff_r7 + 0x14) = unaff_r10;
      *(uint *)(unaff_r7 + 0x1c) = uVar27;
      do {
        pbVar26 = *(byte **)(pbVar24 + 4);
        if (pbVar22 != pbVar26) {
          if (*(int *)(unaff_r7 + 0x1c) == 0) {
            do {
              if ((pbVar23 != (byte *)((uint)pbVar26 & *(uint *)(unaff_r7 + 0x18))) ||
                 (pbVar24 = *(byte **)pbVar24, pbVar24 == (byte *)0x0)) goto LAB_0c8e24e0;
              pbVar26 = *(byte **)(pbVar24 + 4);
            } while (pbVar22 != pbVar26);
          }
          else {
            do {
              if (pbVar25 <= pbVar26) {
                pbVar26 = pbVar26 + -((int)pbVar25 * ((uint)pbVar26 / (uint)pbVar25));
              }
              if ((pbVar23 != pbVar26) || (pbVar24 = *(byte **)pbVar24, pbVar24 == (byte *)0x0))
              goto LAB_0c8e24e0;
              pbVar26 = *(byte **)(pbVar24 + 4);
            } while (pbVar22 != pbVar26);
          }
        }
        bVar1 = pbVar24[8];
        if ((bVar1 & 1) == 0) {
          uVar27 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar21 << 0x1f) < 0) goto LAB_0c8e450e;
          if (uVar27 != *pbVar21 >> 1) goto LAB_0c8e24da;
          iVar6 = (int)unaff_r10 + 9;
FUN_0c8e4544:
          if (uVar27 == 0) goto LAB_0c8e254e;
          pbVar14 = (byte *)(iVar6 + -1);
          pbVar26 = pbVar24 + 8;
          while( true ) {
            pbVar26 = pbVar26 + 1;
            pbVar14 = pbVar14 + 1;
            if (*pbVar26 != *pbVar14) break;
            if (pbVar24 + (uVar27 - (int)pbVar26) + 8 == (byte *)0x0) goto LAB_0c8e254e;
          }
        }
        else {
          uVar27 = *(uint *)(pbVar24 + 0xc);
          if ((int)((uint)*pbVar21 << 0x1f) < 0) {
LAB_0c8e450e:
            if (uVar27 == unaff_r10[3]) {
              iVar6 = unaff_r10[4];
              if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
              uVar3 = *(undefined4 *)(pbVar24 + 0x10);
              goto LAB_0c8e24d2;
            }
          }
          else if (uVar27 == *pbVar21 >> 1) {
            uVar3 = *(undefined4 *)(pbVar24 + 0x10);
            iVar6 = (int)unaff_r10 + 9;
LAB_0c8e24d2:
            iVar6 = FUN_0c130b48(uVar3,iVar6);
            if (iVar6 == 0) goto LAB_0c8e254e;
          }
        }
LAB_0c8e24da:
        pbVar24 = *(byte **)pbVar24;
        if (pbVar24 == (byte *)0x0) {
LAB_0c8e24e0:
          fVar31 = (float)unaff_r11[4];
          pbVar14 = (byte *)(unaff_r11[3] + 1);
          fVar32 = (float)pbVar14;
          fVar30 = (float)pbVar25 * fVar31;
          unaff_r10 = *(int **)(unaff_r7 + 0x14);
          uVar27 = *(uint *)(unaff_r7 + 0x1c);
          if (fVar32 != fVar30 && fVar32 < fVar30 == (NAN(fVar32) || NAN(fVar30)))
          goto LAB_0c8e4ad6;
          pbVar26 = *(byte **)(unaff_r7 + 0x18);
          pbVar14 = (byte *)*unaff_r11;
          uVar27 = (uint)pbVar25 & (uint)pbVar26;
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
    if (pbVar25 <= pbVar22) {
      pbVar22 = pbVar22 + -((int)pbVar25 * ((uint)pbVar22 / (uint)pbVar25));
    }
    piVar10 = *(int **)(pbVar14 + (int)pbVar22 * 4);
    if (piVar10 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
    *unaff_r10 = *piVar10;
    *piVar10 = (int)unaff_r10;
  } while( true );
LAB_0c8e2b3e:
  uVar20 = *(uint *)(pbVar25 + 3);
  pbVar25 = *(byte **)(pbVar25 + 7);
  uVar27 = uVar20;
  if (uVar20 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
  pbVar26 = pbVar25 + (uVar20 - 4 & 0xfffffffc) + 4;
  pbVar14 = pbVar25;
  uVar11 = uVar20;
  do {
    pbVar22 = pbVar14 + 4;
    uVar11 = uVar11 * 0x5bd1e995 ^
             (*(int *)pbVar14 * 0x5bd1e995 ^ (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar14 = pbVar22;
  } while (pbVar22 != pbVar26);
  uVar27 = uVar20 & 3;
  if (uVar27 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
  if (uVar27 == 3) {
    uVar11 = uVar11 ^ (uint)pbVar26[2] << 0x10 ^ (uint)pbVar26[1] << 8;
  }
  else if (uVar27 != 1) goto LAB_0c8e2b96;
  do {
    uVar11 = (*pbVar26 ^ uVar11) * 0x5bd1e995;
LAB_0c8e2b96:
    uVar27 = (uVar11 ^ uVar11 >> 0xd) * 0x5bd1e995;
    pbVar26 = (byte *)unaff_r11[1];
    unaff_r4 = (byte *)(uVar27 ^ uVar27 >> 0xf);
    if (pbVar26 == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    }
    else {
      pbVar14 = pbVar26 + -1;
      *(uint *)(unaff_r7 + 0x18) = (uint)pbVar26 & (uint)pbVar14;
      if (((uint)pbVar26 & (uint)pbVar14) == 0) {
        pbVar22 = (byte *)((uint)unaff_r4 & (uint)pbVar14);
      }
      else {
        pbVar22 = unaff_r4;
        if (pbVar26 <= unaff_r4) {
          pbVar22 = unaff_r4 + -((int)pbVar26 * ((uint)unaff_r4 / (uint)pbVar26));
        }
      }
      piVar10 = *(int **)(*unaff_r11 + (int)pbVar22 * 4);
      *(int *)(unaff_r7 + 0x1c) = (int)pbVar22 << 2;
      if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x10) = pbVar14;
        *(byte **)(unaff_r7 + 0x14) = pbVar25;
        do {
          pbVar25 = (byte *)piVar10[1];
          if (unaff_r4 != pbVar25) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((pbVar22 != (byte *)((uint)pbVar25 & *(uint *)(unaff_r7 + 0x10))) ||
                   (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c8e2c28;
                pbVar25 = (byte *)piVar10[1];
              } while (unaff_r4 != pbVar25);
            }
            else {
              do {
                if (pbVar26 <= pbVar25) {
                  pbVar25 = pbVar25 + -((int)pbVar26 * ((uint)pbVar25 / (uint)pbVar26));
                }
                if ((pbVar22 != pbVar25) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
                goto LAB_0c8e2c28;
                pbVar25 = (byte *)piVar10[1];
              } while (unaff_r4 != pbVar25);
            }
          }
          bVar1 = *(byte *)(piVar10 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar10[3] == uVar20) &&
               (iVar6 = FUN_0c130b48(piVar10[4],*(undefined4 *)(unaff_r7 + 0x14),uVar20), iVar6 == 0
               )) goto LAB_0c8e2cb6;
          }
          else if (uVar20 == bVar1 >> 1) {
            if (uVar20 == 0) goto LAB_0c8e2cb6;
            pcVar9 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
            piVar17 = piVar10 + 2;
            while( true ) {
              piVar17 = (int *)((int)piVar17 + 1);
              pcVar9 = pcVar9 + 1;
              if (*(char *)piVar17 != *pcVar9) break;
              if ((char *)((int)(piVar10 + 2) + ((uint)(bVar1 >> 1) - (int)piVar17)) == (char *)0x0)
              goto LAB_0c8e2cb6;
            }
          }
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
      }
    }
LAB_0c8e2c28:
    piVar10 = (int *)FUN_0c689664(0x1c);
    pbVar24 = (byte *)(piVar10 + 2);
    if (pbVar24 != (byte *)0x0) {
      pbVar14 = *(byte **)(unaff_r7 + 0x24);
      pbVar23 = (byte *)((uint)pbVar14[-1] << 0x1f);
      if ((int)pbVar23 < 0) {
        uVar27 = *(uint *)(pbVar14 + 3);
        uVar3 = *(undefined4 *)(pbVar14 + 7);
        if (uVar27 < 0xb) {
          *(char *)(piVar10 + 2) = (char)(uVar27 << 1);
          iVar6 = (int)piVar10 + 9;
        }
        else {
          cVar28 = (int)(uVar27 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
          if (0xffffffef < uVar27) goto LAB_0c8e57c2;
          uVar20 = uVar27 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x18) = uVar20;
          iVar6 = FUN_0c689664(uVar20);
          uVar20 = *(uint *)(unaff_r7 + 0x18);
          piVar10[4] = iVar6;
          piVar10[2] = uVar20 | 1;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
          piVar10[3] = uVar27;
        }
        func_0x0ca00680(iVar6,uVar3,uVar27 + 1);
      }
      else {
        iVar6 = *(int *)(pbVar14 + 3);
        iVar12 = *(int *)(pbVar14 + 7);
        *(undefined4 *)pbVar24 = *(undefined4 *)(pbVar14 + -1);
        piVar10[3] = iVar6;
        piVar10[4] = iVar12;
      }
      iVar6 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
      piVar10[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
      piVar10[6] = iVar6;
    }
    fVar31 = (float)unaff_r11[4];
    fVar32 = (float)(unaff_r11[3] + 1);
    fVar30 = (float)pbVar26 * fVar31;
    pbVar14 = (byte *)0x0;
    piVar10[1] = (int)unaff_r4;
    *piVar10 = 0;
    if (fVar32 == fVar30 || fVar32 < fVar30 != (NAN(fVar32) || NAN(fVar30))) {
      if (pbVar26 == (byte *)0x0) {
        pbVar25 = (byte *)0x1;
        goto LAB_0c8e314e;
      }
      iVar6 = *unaff_r11;
      iVar12 = *(int *)(unaff_r7 + 0x1c);
LAB_0c8e2c9a:
      piVar17 = *(int **)(iVar6 + iVar12);
      if (piVar17 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
      *piVar10 = unaff_r11[2];
      iVar12 = *(int *)(unaff_r7 + 0x1c);
      unaff_r11[2] = (int)piVar10;
      *(undefined4 *)(iVar6 + iVar12) = 0x2013d444;
      if (*piVar10 != 0) {
        pbVar25 = *(byte **)(*piVar10 + 4);
        if (((uint)pbVar26 & (uint)(pbVar26 + -1)) == 0) {
          pbVar25 = (byte *)((uint)pbVar25 & (uint)(pbVar26 + -1));
        }
        else if (pbVar26 <= pbVar25) {
          pbVar25 = pbVar25 + -((int)pbVar26 * ((uint)pbVar25 / (uint)pbVar26));
        }
        *(int **)(*unaff_r11 + (int)pbVar25 * 4) = piVar10;
      }
    }
    else {
      pbVar25 = (byte *)((int)pbVar26 * 2);
      if (pbVar26 < (byte *)0x3) {
        pbVar25 = pbVar25 + 1;
      }
      else if (((uint)(pbVar26 + -1) & (uint)pbVar26) != 0) {
        pbVar25 = pbVar25 + 1;
      }
LAB_0c8e314e:
      fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
      pbVar24 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (pbVar24 < pbVar25) {
        pbVar24 = pbVar25;
      }
      if (pbVar24 == (byte *)0x1) {
        pbVar26 = (byte *)unaff_r11[1];
        if ((byte *)0x1 < pbVar26) {
          pbVar24 = (byte *)0x2;
          pbVar23 = (byte *)0x1;
          goto LAB_0c8e35ec;
        }
        puVar5 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *unaff_r11;
        *unaff_r11 = (int)puVar5;
        if (iVar6 != 0) {
          pbVar24 = (byte *)0x2;
          goto LAB_0c8e3198;
        }
        pbVar24 = (byte *)0x2;
        *puVar5 = 0;
        unaff_r11[1] = 2;
LAB_0c8e31b4:
        iVar6 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while ((int)pbVar24 * 4 - iVar6 != 0);
        piVar17 = (int *)unaff_r11[2];
        if (piVar17 != (int *)0x0) {
          pbVar25 = pbVar24 + -1;
          pbVar26 = (byte *)piVar17[1];
          if (((uint)pbVar25 & (uint)pbVar24) != 0) {
            if (pbVar24 <= pbVar26) {
              pbVar26 = pbVar26 + -((int)pbVar24 * ((uint)pbVar26 / (uint)pbVar24));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar26 * 4) = 0x2013d444;
            piVar4 = (int *)*piVar17;
joined_r0x0c8e31f2:
            if (piVar4 != (int *)0x0) {
              do {
                piVar7 = piVar4;
                pbVar25 = (byte *)piVar7[1];
                if (pbVar24 <= pbVar25) {
                  pbVar25 = pbVar25 + -((int)pbVar24 * ((uint)pbVar25 / (uint)pbVar24));
                }
                if (pbVar25 != pbVar26) {
                  if (*(int *)(*unaff_r11 + (int)pbVar25 * 4) != 0) goto code_r0x0c8e3204;
                  *(int **)(*unaff_r11 + (int)pbVar25 * 4) = piVar17;
                }
                piVar4 = (int *)*piVar7;
                piVar17 = piVar7;
                pbVar26 = pbVar25;
                if ((int *)*piVar7 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e3240;
          }
LAB_0c8e3dd4:
          *(undefined4 *)(*unaff_r11 + ((uint)pbVar26 & (uint)pbVar25) * 4) = 0x2013d444;
          uVar27 = (uint)pbVar26 & (uint)pbVar25;
          piVar4 = (int *)*piVar17;
          while (piVar7 = piVar4, piVar7 != (int *)0x0) {
            uVar20 = piVar7[1] & (uint)pbVar25;
            if (uVar20 != uVar27) {
              if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar20 * 4) = piVar17;
              }
              else {
                *piVar17 = *piVar7;
                *piVar7 = **(int **)(*unaff_r11 + uVar20 * 4);
                **(undefined4 **)(*unaff_r11 + uVar20 * 4) = piVar7;
                piVar7 = piVar17;
                uVar20 = uVar27;
              }
            }
            uVar27 = uVar20;
            piVar17 = piVar7;
            piVar4 = (int *)*piVar7;
          }
        }
LAB_0c8e3240:
        pbVar26 = (byte *)unaff_r11[1];
      }
      else {
        pbVar23 = pbVar24 + -1;
        if (((uint)pbVar23 & (uint)pbVar24) != 0) {
          pbVar24 = (byte *)FUN_0c14b6ec(pbVar24);
        }
        pbVar26 = (byte *)unaff_r11[1];
        if (pbVar26 < pbVar24) {
          cVar28 = (int)(pbVar24 + -0x40000000) < 0;
          if (pbVar24 < (byte *)0x40000000) {
            puVar5 = (undefined4 *)FUN_0c689664((int)pbVar24 << 2);
            iVar6 = *unaff_r11;
            *unaff_r11 = (int)puVar5;
            if (iVar6 != 0) {
LAB_0c8e3198:
              FUN_0c688864(iVar6,unaff_r11[1] << 2);
              puVar5 = (undefined4 *)*unaff_r11;
            }
            pbVar25 = (byte *)0x0;
            unaff_r11[1] = (int)pbVar24;
            *puVar5 = 0;
            if (pbVar24 != (byte *)0x1) goto LAB_0c8e31b4;
            piVar17 = (int *)unaff_r11[2];
            if (piVar17 != (int *)0x0) {
              pbVar26 = (byte *)piVar17[1];
              goto LAB_0c8e3dd4;
            }
            goto LAB_0c8e3240;
          }
          goto LAB_0c8e57c2;
        }
LAB_0c8e35ec:
        if (pbVar24 < pbVar26) {
          fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          pbVar22 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          pbVar25 = pbVar24;
          if ((pbVar26 < (byte *)0x3) ||
             (pbVar23 = pbVar26 + -1, ((uint)pbVar23 & (uint)pbVar26) != 0)) {
            pbVar22 = (byte *)FUN_0c14b6ec();
            if (pbVar24 < pbVar22) {
LAB_0c8e370a:
              pbVar25 = pbVar22;
              if (pbVar26 <= pbVar22) goto LAB_0c8e3240;
            }
            else {
LAB_0c8e410a:
              if (pbVar24 == (byte *)0x0) {
                iVar6 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar6 == 0) {
                  unaff_r11[1] = 0;
                  iVar6 = 0;
                }
                else {
                  FUN_0c688864(iVar6,unaff_r11[1] << 2);
                  iVar6 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                iVar12 = (int)unaff_r4 << 2;
                pbVar26 = (byte *)0x0;
                *(int *)(unaff_r7 + 0x1c) = iVar12;
                goto LAB_0c8e2c9a;
              }
            }
LAB_0c8e3636:
            cVar28 = (int)(pbVar25 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar25) goto LAB_0c8e57c2;
          }
          else {
            if ((byte *)0x1 < pbVar22) {
              pbVar23 = (byte *)(0x20 - LZCOUNT(pbVar22 + -1));
              pbVar22 = (byte *)(1 << ((uint)pbVar23 & 0xff));
              if (pbVar24 < pbVar22) goto LAB_0c8e370a;
              goto LAB_0c8e3636;
            }
            if (pbVar22 <= pbVar24) goto LAB_0c8e410a;
            pbVar25 = (byte *)0x1;
          }
          puVar5 = (undefined4 *)FUN_0c689664((int)pbVar25 * 4);
          iVar6 = *unaff_r11;
          *unaff_r11 = (int)puVar5;
          if (iVar6 == 0) {
            unaff_r11[1] = (int)pbVar25;
          }
          else {
            FUN_0c688864(iVar6,unaff_r11[1] << 2);
            puVar5 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)pbVar25;
          }
          pbVar26 = (byte *)0x0;
          *puVar5 = 0;
          if (pbVar25 == (byte *)0x1) {
            piVar17 = (int *)unaff_r11[2];
            if (piVar17 != (int *)0x0) {
              pbVar14 = (byte *)piVar17[1];
LAB_0c8e54f2:
              *(undefined4 *)(*unaff_r11 + ((uint)pbVar14 & (uint)pbVar26) * 4) = 0x2013d444;
              uVar27 = (uint)pbVar14 & (uint)pbVar26;
              piVar4 = (int *)*piVar17;
              while (piVar7 = piVar4, piVar7 != (int *)0x0) {
                uVar20 = piVar7[1] & (uint)pbVar26;
                if (uVar20 != uVar27) {
                  if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar20 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar7;
                    *piVar7 = **(undefined4 **)(*unaff_r11 + uVar20 * 4);
                    **(int **)(*unaff_r11 + uVar20 * 4) = (int)piVar7;
                    piVar7 = piVar17;
                    uVar20 = uVar27;
                  }
                }
                uVar27 = uVar20;
                piVar17 = piVar7;
                piVar4 = (int *)*piVar7;
              }
            }
          }
          else {
            iVar6 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar6) = 0;
              iVar6 = iVar6 + 4;
            } while ((int)pbVar25 * 4 != iVar6);
            piVar17 = (int *)unaff_r11[2];
            if (piVar17 != (int *)0x0) {
              pbVar26 = pbVar25 + -1;
              pbVar14 = (byte *)piVar17[1];
              if (((uint)pbVar26 & (uint)pbVar25) == 0) goto LAB_0c8e54f2;
              if (pbVar25 <= pbVar14) {
                pbVar14 = pbVar14 + -((int)pbVar25 * ((uint)pbVar14 / (uint)pbVar25));
              }
              *(undefined4 *)(*unaff_r11 + (int)pbVar14 * 4) = 0x2013d444;
LAB_0c8e36b2:
              pbVar26 = pbVar14;
              piVar4 = piVar17;
              piVar17 = (int *)*piVar4;
              if (piVar17 != (int *)0x0) {
                while( true ) {
                  pbVar14 = (byte *)piVar17[1];
                  if (pbVar25 <= pbVar14) {
                    pbVar14 = pbVar14 + -((int)pbVar25 * ((uint)pbVar14 / (uint)pbVar25));
                  }
                  if (pbVar14 == pbVar26) goto LAB_0c8e36b2;
                  if (*(int *)(*unaff_r11 + (int)pbVar14 * 4) == 0) break;
                  *piVar4 = *piVar17;
                  *piVar17 = **(int **)(*unaff_r11 + (int)pbVar14 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)pbVar14 * 4) = piVar17;
                  piVar17 = (int *)*piVar4;
                  if (piVar17 == (int *)0x0) goto LAB_0c8e3240;
                }
                *(int **)(*unaff_r11 + (int)pbVar14 * 4) = piVar4;
                goto LAB_0c8e36b2;
              }
            }
          }
          goto LAB_0c8e3240;
        }
      }
      iVar6 = *unaff_r11;
      if (((uint)(pbVar26 + -1) & (uint)pbVar26) == 0) {
        unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbVar26 + -1));
LAB_0c8e3596:
        iVar12 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x1c) = iVar12;
        goto LAB_0c8e2c9a;
      }
      if (unaff_r4 < pbVar26) goto LAB_0c8e3596;
      iVar12 = ((int)unaff_r4 - (int)pbVar26 * ((uint)unaff_r4 / (uint)pbVar26)) * 4;
      *(int *)(unaff_r7 + 0x1c) = iVar12;
      piVar17 = *(int **)(iVar6 + iVar12);
      if (piVar17 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
      *piVar10 = *piVar17;
      *piVar17 = (int)piVar10;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8e2cb6:
    iVar6 = *(int *)(unaff_r7 + 0x20);
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
    *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar6 + 0x14);
    if ((undefined1 *)(iVar6 + 0x14) == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
    pbVar25 = *(byte **)(unaff_r7 + 0x24);
    if ((int)((uint)pbVar25[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
    uVar20 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
    uVar27 = uVar20;
    if (3 < uVar20) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
    pbVar26 = pbVar25;
    uVar11 = uVar27;
    uVar20 = uVar27;
    if (uVar27 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
    uVar11 = uVar11 ^ (uint)pbVar26[1] << 8;
  } while( true );
code_r0x0c8e3204:
  *piVar17 = *piVar7;
  *piVar7 = **(int **)(*unaff_r11 + (int)pbVar25 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar25 * 4) = piVar7;
  piVar4 = (int *)*piVar17;
  goto joined_r0x0c8e31f2;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar26 = *(undefined4 *)pbVar14;
  *(undefined4 *)pbVar14 = **(undefined4 **)(pbRam2013d428 + (int)pbVar23 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar23 * 4) = pbVar14;
  pbVar14 = *(byte **)pbVar26;
  goto joined_r0x0c8e309a;
code_r0x0c8e2852:
  *(undefined4 *)pbVar24 = *(undefined4 *)pbVar14;
  *(undefined4 *)pbVar14 = **(undefined4 **)(pbRam2013d428 + (int)pbVar23 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar23 * 4) = pbVar14;
  pbVar14 = *(byte **)pbVar24;
  goto joined_r0x0c8e2842;
LAB_0c8e4ad6:
  unaff_r4 = (byte *)((int)pbVar25 * 2);
  if (pbVar25 < (byte *)0x3) {
    fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
    pbVar23 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (pbVar23 < unaff_r4 + 1) {
      pbVar23 = unaff_r4 + 1;
    }
    pbVar14 = pbVar23 + -1;
    uVar27 = (uint)pbVar14 & (uint)pbVar23;
    unaff_r4 = pbVar23;
joined_r0x0c8e45a2:
    if (uVar27 == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
    unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
    pbVar25 = (byte *)unaff_r11[1];
LAB_0c8e4b0c:
    if (pbVar25 < unaff_r4) {
LAB_0c8e45a6:
      cVar28 = (int)(unaff_r4 + -0x40000000) < 0;
      if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
      param_1 = (int)unaff_r4 << 2;
      goto code_r0x0c8e45b0;
    }
    if (pbVar25 <= unaff_r4) goto LAB_0c8e4660;
  }
  else {
    fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
    pbVar23 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (uVar27 != 0) {
      unaff_r4 = unaff_r4 + 1;
    }
    if (unaff_r4 < pbVar23) {
      unaff_r4 = pbVar23;
    }
    if (unaff_r4 != (byte *)0x1) {
      pbVar14 = unaff_r4 + -1;
      if (((uint)pbVar14 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
      goto LAB_0c8e4b0c;
    }
    unaff_r4 = (byte *)0x2;
  }
  fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  pbVar26 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
  pbVar24 = unaff_r4;
  if ((pbVar25 < (byte *)0x3) || (pbVar14 = pbVar25 + -1, ((uint)pbVar14 & (uint)pbVar25) != 0)) {
    pbVar26 = (byte *)FUN_0c14b6ec(pbVar26);
    if (unaff_r4 < pbVar26) goto LAB_0c8e4d84;
  }
  else {
    pbVar23 = pbVar26;
    if ((byte *)0x1 < pbVar26) {
      pbVar14 = (byte *)(0x20 - LZCOUNT(pbVar26 + -1));
      pbVar26 = (byte *)(1 << ((uint)pbVar14 & 0xff));
      if (pbVar26 <= unaff_r4) goto LAB_0c8e4b5c;
LAB_0c8e4d84:
      pbVar24 = pbVar26;
      if (pbVar25 <= pbVar26) goto LAB_0c8e465c;
LAB_0c8e4b5c:
      cVar28 = (int)(pbVar24 + -0x40000000) < 0;
      if ((byte *)0x3fffffff < pbVar24) goto LAB_0c8e57c2;
LAB_0c8e4b64:
      puVar5 = (undefined4 *)FUN_0c689664((int)pbVar24 * 4);
      iVar6 = *unaff_r11;
      *unaff_r11 = (int)puVar5;
      if (iVar6 == 0) {
        unaff_r11[1] = (int)pbVar24;
      }
      else {
        FUN_0c688864(iVar6,unaff_r11[1] << 2);
        puVar5 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = (int)pbVar24;
      }
      pbVar25 = (byte *)0x0;
      *puVar5 = 0;
      if (pbVar24 == (byte *)0x1) {
        piVar10 = (int *)unaff_r11[2];
        if (piVar10 == (int *)0x0) goto LAB_0c8e465c;
        pbVar26 = (byte *)piVar10[1];
        goto LAB_0c8e5720;
      }
      iVar6 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar6) = 0;
        iVar6 = iVar6 + 4;
      } while ((int)pbVar24 * 4 - iVar6 != 0);
      piVar10 = (int *)unaff_r11[2];
      if (piVar10 == (int *)0x0) goto LAB_0c8e465c;
      pbVar25 = pbVar24 + -1;
      pbVar26 = (byte *)piVar10[1];
      if (((uint)pbVar25 & (uint)pbVar24) != 0) {
        if (pbVar24 <= pbVar26) {
          pbVar26 = pbVar26 + -((int)pbVar24 * ((uint)pbVar26 / (uint)pbVar24));
        }
        *(undefined4 *)(*unaff_r11 + (int)pbVar26 * 4) = 0x2013d444;
LAB_0c8e4bca:
        do {
          pbVar25 = pbVar26;
          piVar17 = piVar10;
          piVar10 = (int *)*piVar17;
          while( true ) {
            if (piVar10 == (int *)0x0) goto LAB_0c8e465c;
            pbVar26 = (byte *)piVar10[1];
            if (pbVar24 <= pbVar26) {
              pbVar26 = pbVar26 + -((int)pbVar24 * ((uint)pbVar26 / (uint)pbVar24));
            }
            if (pbVar26 == pbVar25) goto LAB_0c8e4bca;
            if (*(int *)(*unaff_r11 + (int)pbVar26 * 4) == 0) break;
            *piVar17 = *piVar10;
            *piVar10 = **(int **)(*unaff_r11 + (int)pbVar26 * 4);
            **(undefined4 **)(*unaff_r11 + (int)pbVar26 * 4) = piVar10;
            piVar10 = (int *)*piVar17;
          }
          *(int **)(*unaff_r11 + (int)pbVar26 * 4) = piVar17;
        } while( true );
      }
LAB_0c8e5720:
      *(undefined4 *)(*unaff_r11 + ((uint)pbVar26 & (uint)pbVar25) * 4) = 0x2013d444;
      uVar27 = (uint)pbVar26 & (uint)pbVar25;
      piVar17 = (int *)*piVar10;
      while (piVar4 = piVar17, piVar4 != (int *)0x0) {
        uVar20 = piVar4[1] & (uint)pbVar25;
        if (uVar20 != uVar27) {
          if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
            *(int **)(*unaff_r11 + uVar20 * 4) = piVar10;
          }
          else {
            *piVar10 = *piVar4;
            *piVar4 = **(undefined4 **)(*unaff_r11 + uVar20 * 4);
            **(int **)(*unaff_r11 + uVar20 * 4) = (int)piVar4;
            piVar4 = piVar10;
            uVar20 = uVar27;
          }
        }
        uVar27 = uVar20;
        piVar10 = piVar4;
        piVar17 = (int *)*piVar4;
      }
      goto LAB_0c8e465c;
    }
    if (unaff_r4 < pbVar26) {
      pbVar24 = (byte *)0x1;
      goto LAB_0c8e4b64;
    }
  }
  if (unaff_r4 == (byte *)0x0) {
    iVar6 = *unaff_r11;
    *unaff_r11 = 0;
    if (iVar6 == 0) {
      unaff_r11[1] = 0;
      pbVar14 = (byte *)0x0;
    }
    else {
      FUN_0c688864(iVar6,unaff_r11[1] << 2);
      pbVar14 = (byte *)*unaff_r11;
      unaff_r11[1] = 0;
    }
    pbVar26 = (byte *)0xffffffff;
    pbVar22 = (byte *)unaff_r10[1];
    pbVar25 = (byte *)0x0;
    goto LAB_0c8e467c;
  }
  goto LAB_0c8e4b5c;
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
  pbVar26 = (byte *)0x0;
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
      pbVar24 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
      pbVar14 = unaff_r7 + 0x45;
      pbVar26 = pbVar24;
      pbVar22 = pbVar14;
      if ((byte *)0x3 < pbVar24) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
      pbVar23 = pbVar24;
      pbVar26 = pbVar24;
      pbVar22 = pbVar14;
      if (pbVar24 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
      if (pbVar24 == (byte *)0x3) {
        pbVar23 = (byte *)((uint)pbVar23 ^ (uint)pbVar14[2] << 0x10 ^ (uint)pbVar14[1] << 8);
        goto LAB_0c8e2d5e;
      }
      if (pbVar24 == (byte *)0x1) goto LAB_0c8e2d5e;
    }
    else {
      pbVar24 = *(byte **)(unaff_r7 + 0x48);
      pbVar14 = *(byte **)(unaff_r7 + 0x4c);
      pbVar26 = pbVar24;
      pbVar22 = pbVar14;
      if (pbVar24 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
      pbVar14 = pbVar22 + ((uint)(pbVar26 + -4) & 0xfffffffc) + 4;
      pbVar24 = pbVar22;
      pbVar23 = pbVar26;
      do {
        pbVar21 = pbVar24 + 4;
        pbVar23 = (byte *)((int)pbVar23 * 0x5bd1e995 ^
                          (*(int *)pbVar24 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar24 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar24 = pbVar21;
      } while (pbVar21 != pbVar14);
      pbVar24 = (byte *)((uint)pbVar26 & 3);
      if (pbVar24 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
      pbVar23 = (byte *)((uint)pbVar23 ^ (uint)pbVar14[1] << 8);
LAB_0c8e2d5e:
      pbVar23 = (byte *)(((uint)*pbVar14 ^ (uint)pbVar23) * 0x5bd1e995);
    }
    uVar27 = ((uint)pbVar23 ^ (uint)pbVar23 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (byte *)(uVar27 ^ uVar27 >> 0xf);
    if (pbRam2013d42c == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
    else {
      pbVar24 = pbRam2013d42c + -1;
      uVar27 = (uint)pbRam2013d42c & (uint)pbVar24;
      *(uint *)(unaff_r7 + 0x20) = uVar27;
      if (uVar27 == 0) {
        pbVar23 = (byte *)((uint)unaff_r4 & (uint)pbVar24);
      }
      else {
        pbVar23 = unaff_r4;
        if (pbVar25 <= unaff_r4) {
          pbVar23 = unaff_r4 + -((int)pbVar25 * ((uint)unaff_r4 / (uint)pbVar25));
        }
      }
      pbVar14 = (byte *)((int)pbVar23 << 2);
      piVar10 = *(int **)(pbRam2013d428 + (int)pbVar23 * 4);
      *(byte **)(unaff_r7 + 0x24) = pbVar14;
      if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x1c) = pbVar22;
        do {
          pbVar22 = (byte *)piVar10[1];
          if (unaff_r4 == pbVar22) {
LAB_0c8e2dd2:
            uVar27 = (uint)*(byte *)(piVar10 + 2);
            pbVar22 = (byte *)(piVar10 + 2);
            if ((int)(uVar27 << 0x1f) < 0) goto LAB_0c8e2dde;
LAB_0c8e2f36:
            if (pbVar26 == (byte *)(uVar27 >> 1)) {
              if (pbVar26 == (byte *)0x0) goto LAB_0c8e2e7e;
              pbVar8 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
              pbVar21 = pbVar22;
              while( true ) {
                pbVar21 = pbVar21 + 1;
                pbVar8 = pbVar8 + 1;
                pbVar14 = (byte *)(uint)*pbVar8;
                if ((byte *)(uint)*pbVar21 != pbVar14) break;
                pbVar14 = pbVar22 + -(int)pbVar21;
                if (pbVar14 + (uVar27 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
              }
            }
          }
          else {
            pbVar14 = *(byte **)(unaff_r7 + 0x20);
            if (pbVar14 != (byte *)0x0) {
              do {
                if (pbVar25 <= pbVar22) {
                  pbVar14 = (byte *)((uint)pbVar22 / (uint)pbVar25);
                  pbVar22 = pbVar22 + -((int)pbVar25 * (int)pbVar14);
                }
                if ((pbVar23 != pbVar22) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
                goto LAB_0c8e2dfc;
                pbVar22 = (byte *)piVar10[1];
              } while (unaff_r4 != pbVar22);
              goto LAB_0c8e2dd2;
            }
            do {
              if ((pbVar23 != (byte *)((uint)pbVar24 & (uint)pbVar22)) ||
                 (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c8e2dfc;
              pbVar22 = (byte *)piVar10[1];
            } while (unaff_r4 != pbVar22);
            uVar27 = (uint)*(byte *)(piVar10 + 2);
            pbVar22 = (byte *)(piVar10 + 2);
            if (-1 < (int)(uVar27 << 0x1f)) goto LAB_0c8e2f36;
LAB_0c8e2dde:
            if ((*(byte **)(pbVar22 + 4) == pbVar26) &&
               (pbVar14 = pbVar26,
               iVar6 = FUN_0c130b48(*(undefined4 *)(pbVar22 + 8),*(undefined4 *)(unaff_r7 + 0x1c)),
               iVar6 == 0)) goto LAB_0c8e2e7e;
          }
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
      }
    }
LAB_0c8e2dfc:
    pbVar24 = (byte *)FUN_0c689664(0x1c);
    if (pbVar24 + 8 != (byte *)0x0) {
      pbVar23 = (byte *)(uint)(byte)unaff_r7[0x44];
      pbVar14 = (byte *)((int)pbVar23 << 0x1f);
      if ((int)pbVar14 < 0) {
        uVar27 = *(uint *)(unaff_r7 + 0x48);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x4c);
        if (uVar27 < 0xb) {
          pbVar24[8] = (byte)(uVar27 << 1);
          pbVar26 = pbVar24 + 9;
        }
        else {
          cVar28 = (int)(uVar27 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
          if (0xffffffef < uVar27) goto LAB_0c8e57c2;
          uVar20 = uVar27 + 0x10 & 0xfffffff0;
          pbVar26 = (byte *)FUN_0c689664(uVar20);
          *(byte **)(pbVar24 + 0x10) = pbVar26;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
          *(uint *)(pbVar24 + 8) = uVar20 | 1;
          *(uint *)(pbVar24 + 0xc) = uVar27;
        }
        func_0x0ca00680(pbVar26,uVar3,uVar27 + 1);
      }
      else {
        uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(pbVar24 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(pbVar24 + 0xc) = uVar3;
        *(undefined4 *)(pbVar24 + 0x10) = uVar13;
      }
      uVar3 = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(pbVar24 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(pbVar24 + 0x18) = uVar3;
    }
    fVar31 = fRam2013d438;
    fVar32 = (float)(uRam2013d434 + 1);
    fVar30 = (float)pbVar25 * fRam2013d438;
    pbVar14 = (byte *)0x0;
    *(byte **)(pbVar24 + 4) = unaff_r4;
    pbVar24[0] = 0;
    pbVar24[1] = 0;
    pbVar24[2] = 0;
    pbVar24[3] = 0;
    if (fVar32 == fVar30 || fVar32 < fVar30 != (NAN(fVar32) || NAN(fVar30))) {
      if (pbVar25 == (byte *)0x0) {
        pbVar26 = (byte *)0x1;
        goto LAB_0c8e2ff4;
      }
      iVar6 = *(int *)(unaff_r7 + 0x24);
      pbVar26 = pbRam2013d428;
LAB_0c8e2e6a:
      puVar5 = *(undefined4 **)(pbVar26 + iVar6);
      if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
      *(byte **)pbVar24 = pbRam2013d430;
      pbVar14 = *(byte **)(unaff_r7 + 0x24);
      pbVar26 = pbVar26 + (int)pbVar14;
      pbRam2013d430 = pbVar24;
      pbVar26[0] = 0x30;
      pbVar22 = pbRam2013d428;
      pbVar26[1] = 0xd4;
      pbVar26[2] = 0x13;
      pbVar26[3] = 0x20;
      if (*(int *)pbVar24 != 0) {
        pbVar26 = *(byte **)(*(int *)pbVar24 + 4);
        if (((uint)pbVar25 & (uint)(pbVar25 + -1)) == 0) {
          pbVar26 = (byte *)((uint)pbVar26 & (uint)(pbVar25 + -1));
        }
        else if (pbVar25 <= pbVar26) {
          pbVar26 = pbVar26 + -((int)pbVar25 * ((uint)pbVar26 / (uint)pbVar25));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar24;
        pbVar14 = pbVar22;
      }
    }
    else {
      pbVar26 = (byte *)((int)pbVar25 * 2);
      if (pbVar25 < (byte *)0x3) {
        pbVar26 = pbVar26 + 1;
      }
      else if (((uint)(pbVar25 + -1) & (uint)pbVar25) != 0) {
        pbVar26 = pbVar26 + 1;
      }
LAB_0c8e2ff4:
      fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
      pbVar22 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (pbVar22 < pbVar26) {
        pbVar22 = pbVar26;
      }
      if (pbVar22 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d42c) {
          pbVar22 = (byte *)0x2;
          pbVar23 = (byte *)0x1;
          goto LAB_0c8e3720;
        }
        pbVar25 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar22 = (byte *)0x2;
          pbVar26 = pbRam2013d428;
          pbRam2013d428 = pbVar25;
LAB_0c8e303e:
          FUN_0c688864(pbVar26,(int)pbRam2013d42c << 2);
          goto LAB_0c8e3048;
        }
        pbRam2013d428 = pbVar25;
        pbVar25[0] = 0;
        pbVar25[1] = 0;
        pbVar25[2] = 0;
        pbVar25[3] = 0;
        pbVar22 = (byte *)0x2;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
        iVar6 = 4;
        do {
          pbVar25 = pbRam2013d428 + iVar6;
          pbVar25[0] = 0;
          pbVar26 = pbRam2013d430;
          pbVar25[1] = 0;
          pbVar25[2] = 0;
          pbVar25[3] = 0;
          iVar6 = iVar6 + 4;
        } while ((int)pbVar22 * 4 != iVar6);
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar14 = pbVar22 + -1;
          pbVar25 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar14 & (uint)pbVar22) != 0) {
            if (pbVar22 <= pbVar25) {
              pbVar25 = pbVar25 + -((int)pbVar22 * ((uint)pbVar25 / (uint)pbVar22));
            }
            pbVar14 = pbRam2013d428 + (int)pbVar25 * 4;
            pbVar14[0] = 0x30;
            pbVar14[1] = 0xd4;
            pbVar14[2] = 0x13;
            pbVar14[3] = 0x20;
            pbVar14 = *(byte **)pbVar26;
joined_r0x0c8e309a:
            if (pbVar14 != (byte *)0x0) {
              do {
                pbVar23 = *(byte **)(pbVar14 + 4);
                if (pbVar22 <= pbVar23) {
                  pbVar23 = pbVar23 + -((int)pbVar22 * ((uint)pbVar23 / (uint)pbVar22));
                }
                if (pbVar23 != pbVar25) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar23 * 4) != 0) goto code_r0x0c8e30b0;
                  *(byte **)(pbRam2013d428 + (int)pbVar23 * 4) = pbVar26;
                }
                pbVar21 = *(byte **)pbVar14;
                pbVar25 = pbVar23;
                pbVar26 = pbVar14;
                pbVar14 = pbVar21;
                if (pbVar21 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e30ee;
          }
LAB_0c8e3e3a:
          pbVar22 = pbRam2013d430;
          pbVar26 = pbRam2013d428 + ((uint)pbVar25 & (uint)pbVar14) * 4;
          pbVar26[0] = 0x30;
          pbVar26[1] = 0xd4;
          pbVar26[2] = 0x13;
          pbVar26[3] = 0x20;
          uVar27 = (uint)pbVar25 & (uint)pbVar14;
          pbVar25 = *(byte **)pbVar22;
          while (pbVar26 = pbVar25, pbVar26 != (byte *)0x0) {
            while (uVar20 = (uint)pbVar14 & *(uint *)(pbVar26 + 4), uVar20 != uVar27) {
              if (*(int *)(pbRam2013d428 + uVar20 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar20 * 4) = pbVar22;
                break;
              }
              *(undefined4 *)pbVar22 = *(undefined4 *)pbVar26;
              *(undefined4 *)pbVar26 = **(undefined4 **)(pbRam2013d428 + uVar20 * 4);
              **(undefined4 **)(pbRam2013d428 + uVar20 * 4) = pbVar26;
              pbVar26 = *(byte **)pbVar22;
              if (pbVar26 == (byte *)0x0) goto LAB_0c8e30ee;
            }
            uVar27 = uVar20;
            pbVar22 = pbVar26;
            pbVar25 = *(byte **)pbVar26;
          }
        }
      }
      else {
        pbVar23 = pbVar22 + -1;
        if (((uint)pbVar23 & (uint)pbVar22) != 0) {
          pbVar22 = (byte *)FUN_0c14b6ec(pbVar22);
        }
        if (pbRam2013d42c < pbVar22) {
          cVar28 = (int)(pbVar22 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar22) goto LAB_0c8e57c2;
          pbVar25 = (byte *)FUN_0c689664((int)pbVar22 << 2);
          bVar29 = pbRam2013d428 != (byte *)0x0;
          pbVar26 = pbRam2013d428;
          pbRam2013d428 = pbVar25;
          if (bVar29) goto LAB_0c8e303e;
LAB_0c8e3048:
          pbVar25 = pbRam2013d428;
          pbRam2013d42c = pbVar22;
          pbVar25[0] = 0;
          pbVar25[1] = 0;
          pbVar25[2] = 0;
          pbVar25[3] = 0;
          if (pbVar22 != (byte *)0x1) goto LAB_0c8e3058;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar14 = (byte *)0x0;
            pbVar25 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e3e3a;
          }
        }
        else {
LAB_0c8e3720:
          pbVar25 = pbRam2013d42c;
          if (pbVar22 < pbRam2013d42c) {
            fVar31 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
            pbVar26 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
            if ((pbRam2013d42c < (byte *)0x3) ||
               (pbVar23 = pbRam2013d42c + -1, ((uint)pbVar23 & (uint)pbRam2013d42c) != 0)) {
              pbVar26 = (byte *)FUN_0c14b6ec();
              if (pbVar22 < pbVar26) {
LAB_0c8e3842:
                pbVar22 = pbVar26;
                if (pbVar25 <= pbVar26) goto LAB_0c8e30ee;
              }
              else {
LAB_0c8e413a:
                pbVar25 = pbRam2013d428;
                if (pbVar22 == (byte *)0x0) {
                  if (pbRam2013d428 == (byte *)0x0) {
                    pbVar26 = (byte *)0x0;
                    pbRam2013d428 = pbVar22;
                  }
                  else {
                    pbRam2013d428 = pbVar22;
                    FUN_0c688864(pbVar25,(int)pbRam2013d42c << 2);
                    pbVar26 = pbRam2013d428;
                  }
                  iVar6 = (int)unaff_r4 << 2;
                  pbVar25 = (byte *)0x0;
                  pbRam2013d42c = pbVar22;
                  *(int *)(unaff_r7 + 0x24) = iVar6;
                  goto LAB_0c8e2e6a;
                }
              }
LAB_0c8e3770:
              cVar28 = (int)(pbVar22 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar22) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar26) {
                pbVar23 = (byte *)(0x20 - LZCOUNT(pbVar26 + -1));
                pbVar26 = (byte *)(1 << ((uint)pbVar23 & 0xff));
                if (pbVar22 < pbVar26) goto LAB_0c8e3842;
                goto LAB_0c8e3770;
              }
              if (pbVar26 <= pbVar22) goto LAB_0c8e413a;
              pbVar22 = (byte *)0x1;
            }
            pbVar26 = (byte *)FUN_0c689664((int)pbVar22 * 4);
            pbVar25 = pbRam2013d428;
            bVar29 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar26;
            if (bVar29) {
              FUN_0c688864(pbVar25,(int)pbRam2013d42c << 2);
            }
            pbVar25 = pbRam2013d428;
            pbRam2013d42c = pbVar22;
            pbVar25[0] = 0;
            pbVar25[1] = 0;
            pbVar25[2] = 0;
            pbVar25[3] = 0;
            if (pbVar22 == (byte *)0x1) {
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar26 = (byte *)0x0;
                pbVar25 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                pbVar22 = pbRam2013d430;
                pbVar14 = pbRam2013d428 + ((uint)pbVar25 & (uint)pbVar26) * 4;
                pbVar14[0] = 0x30;
                pbVar14[1] = 0xd4;
                pbVar14[2] = 0x13;
                pbVar14[3] = 0x20;
                uVar27 = (uint)pbVar25 & (uint)pbVar26;
                pbVar25 = *(byte **)pbVar22;
                while (pbVar14 = pbVar25, pbVar14 != (byte *)0x0) {
                  uVar20 = (uint)pbVar26 & *(uint *)(pbVar14 + 4);
                  if (uVar20 != uVar27) {
                    if (*(int *)(pbRam2013d428 + uVar20 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar20 * 4) = pbVar22;
                    }
                    else {
                      *(undefined4 *)pbVar22 = *(undefined4 *)pbVar14;
                      *(undefined4 *)pbVar14 = **(undefined4 **)(pbRam2013d428 + uVar20 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar20 * 4) = pbVar14;
                      uVar20 = uVar27;
                      pbVar14 = pbVar22;
                    }
                  }
                  uVar27 = uVar20;
                  pbVar22 = pbVar14;
                  pbVar25 = *(byte **)pbVar14;
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                pbVar25 = pbRam2013d428 + iVar6;
                pbVar25[0] = 0;
                pbVar14 = pbRam2013d430;
                pbVar25[1] = 0;
                pbVar25[2] = 0;
                pbVar25[3] = 0;
                iVar6 = iVar6 + 4;
              } while ((int)pbVar22 * 4 != iVar6);
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar26 = pbVar22 + -1;
                pbVar25 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar26 & (uint)pbVar22) == 0) goto LAB_0c8e5482;
                if (pbVar22 <= pbVar25) {
                  pbVar25 = pbVar25 + -((int)pbVar22 * ((uint)pbVar25 / (uint)pbVar22));
                }
                pbVar26 = pbRam2013d428 + (int)pbVar25 * 4;
                pbVar26[0] = 0x30;
                pbVar26[1] = 0xd4;
                pbVar26[2] = 0x13;
                pbVar26[3] = 0x20;
                pbVar26 = *(byte **)pbVar14;
                while (pbVar23 = pbVar26, pbVar23 != (byte *)0x0) {
                  pbVar21 = *(byte **)(pbVar23 + 4);
                  if (pbVar22 <= pbVar21) {
                    pbVar21 = pbVar21 + -((int)pbVar22 * ((uint)pbVar21 / (uint)pbVar22));
                  }
                  if (pbVar21 != pbVar25) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar21 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar21 * 4) = pbVar14;
                    }
                    else {
                      *(undefined4 *)pbVar14 = *(undefined4 *)pbVar23;
                      *(undefined4 *)pbVar23 = **(undefined4 **)(pbRam2013d428 + (int)pbVar21 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar21 * 4) = pbVar23;
                      pbVar21 = pbVar25;
                      pbVar23 = pbVar14;
                    }
                  }
                  pbVar25 = pbVar21;
                  pbVar14 = pbVar23;
                  pbVar26 = *(byte **)pbVar23;
                }
              }
            }
          }
        }
      }
LAB_0c8e30ee:
      pbVar25 = pbRam2013d42c;
      pbVar26 = pbRam2013d428;
      if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
        unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
        iVar6 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x24) = iVar6;
        goto LAB_0c8e2e6a;
      }
      if (unaff_r4 < pbRam2013d42c) goto LAB_0c8e35a0;
      iVar6 = ((int)unaff_r4 - (int)pbRam2013d42c * ((uint)unaff_r4 / (uint)pbRam2013d42c)) * 4;
      *(int *)(unaff_r7 + 0x24) = iVar6;
      puVar5 = *(undefined4 **)(pbVar26 + iVar6);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
      pbVar14 = (byte *)*puVar5;
      *(byte **)pbVar24 = pbVar14;
      *puVar5 = pbVar24;
    }
    uRam2013d434 = uRam2013d434 + 1;
  }
  else {
    do {
      pbVar14 = pbRam2013d428 + (int)pbVar26 * 4;
      pbVar14[0] = 0;
      pbVar22 = pbRam2013d430;
      pbVar14[1] = 0;
      pbVar14[2] = 0;
      pbVar14[3] = 0;
      pbVar26 = pbVar26 + 1;
    } while (pbVar25 != pbVar26);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar22 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar25 = pbVar22 + 8;
    FUN_0c15daf8(pbVar25,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar22 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar22[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar22[8] << 0x1f) < 0) {
      pbVar23 = *(byte **)(pbVar22 + 0xc);
      pbVar26 = *(byte **)(pbVar22 + 0x10);
    }
    else {
      pbVar23 = (byte *)(uint)(pbVar22[8] >> 1);
      pbVar26 = pbVar22 + 9;
    }
    puVar5 = *(undefined4 **)pbVar22;
    pbVar14 = pbVar26;
    pbVar24 = pbVar23;
    if ((byte *)0x3 < pbVar23) {
      pbVar24 = pbVar26;
      pbVar21 = pbVar23;
      do {
        pbVar14 = pbVar24 + 4;
        pbVar21 = (byte *)((int)pbVar21 * 0x5bd1e995 ^
                          (*(int *)pbVar24 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar24 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar24 = pbVar14;
      } while (pbVar14 != pbVar26 + ((uint)(pbVar23 + -4) & 0xfffffffc) + 4);
      pbVar24 = (byte *)((uint)pbVar23 & 3);
      pbVar26 = pbVar26 + ((uint)(pbVar23 + -4) & 0xfffffffc) + 4;
      pbVar23 = pbVar21;
    }
    if (pbVar24 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar23 = (byte *)((uint)pbVar23 ^ (uint)pbVar26[1] << 8);
LAB_0c8e26ba:
      pbVar14 = (byte *)0x5bd1e995;
      pbVar23 = (byte *)(((uint)*pbVar26 ^ (uint)pbVar23) * 0x5bd1e995);
    }
    else {
      if (pbVar24 == (byte *)0x3) {
        pbVar23 = (byte *)((uint)pbVar23 ^ (uint)pbVar26[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (pbVar24 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar27 = ((uint)pbVar23 ^ (uint)pbVar23 >> 0xd) * 0x5bd1e995;
    pbVar23 = (byte *)(uVar27 ^ uVar27 >> 0xf);
    *(byte **)(pbVar22 + 4) = pbVar23;
    pbVar26 = pbRam2013d42c;
    if (pbRam2013d42c == (byte *)0x0) {
      fVar31 = (float)(uRam2013d434 + 1);
      if ((int)((uint)(fRam2013d438 * 0.0 < fVar31) << 0x1f) < 0) {
        unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
        pbVar25 = unaff_r4 + 1;
      }
      else {
        pbVar25 = (byte *)0x1;
      }
      fVar31 = (float)FPRoundInt(fVar31 / fRam2013d438,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (unaff_r4 < pbVar25) {
        unaff_r4 = pbVar25;
      }
      if (unaff_r4 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar26) {
          unaff_r4 = (byte *)0x2;
          pbVar23 = (byte *)0x1;
          goto LAB_0c8e3b74;
        }
        pbVar25 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar26 = pbRam2013d428;
          pbRam2013d428 = pbVar25;
LAB_0c8e27fa:
          FUN_0c688864(pbVar26,(int)pbRam2013d42c << 2);
          goto LAB_0c8e2804;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d428 = pbVar25;
        pbVar25[0] = 0;
        pbVar25[1] = 0;
        pbVar25[2] = 0;
        pbVar25[3] = 0;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
        iVar6 = 4;
        do {
          pbVar25 = pbRam2013d428 + iVar6;
          pbVar25[0] = 0;
          pbVar24 = pbRam2013d430;
          pbVar25[1] = 0;
          pbVar25[2] = 0;
          pbVar25[3] = 0;
          iVar6 = iVar6 + 4;
        } while ((int)unaff_r4 * 4 - iVar6 != 0);
        pbVar26 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar14 = unaff_r4 + -1;
          pbVar25 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar14 & (uint)unaff_r4) != 0) {
            if (unaff_r4 <= pbVar25) {
              pbVar25 = pbVar25 + -((int)unaff_r4 * ((uint)pbVar25 / (uint)unaff_r4));
            }
            pbVar26 = pbRam2013d428 + (int)pbVar25 * 4;
            pbVar26[0] = 0x30;
            pbVar26[1] = 0xd4;
            pbVar26[2] = 0x13;
            pbVar26[3] = 0x20;
            pbVar14 = *(byte **)pbVar24;
joined_r0x0c8e2842:
            pbVar26 = pbRam2013d42c;
            if (pbVar14 != (byte *)0x0) {
              do {
                pbVar23 = *(byte **)(pbVar14 + 4);
                if (unaff_r4 <= pbVar23) {
                  pbVar23 = pbVar23 + -((int)unaff_r4 * ((uint)pbVar23 / (uint)unaff_r4));
                }
                if (pbVar23 != pbVar25) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar23 * 4) != 0) goto code_r0x0c8e2852;
                  *(byte **)(pbRam2013d428 + (int)pbVar23 * 4) = pbVar24;
                }
                pbVar21 = *(byte **)pbVar14;
                pbVar24 = pbVar14;
                pbVar14 = pbVar21;
                pbVar26 = pbRam2013d42c;
                pbVar25 = pbVar23;
                if (pbVar21 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e288c;
          }
LAB_0c8e4172:
          pbVar24 = pbRam2013d430;
          pbVar26 = pbRam2013d428 + ((uint)pbVar25 & (uint)pbVar14) * 4;
          pbVar26[0] = 0x30;
          pbVar26[1] = 0xd4;
          pbVar26[2] = 0x13;
          pbVar26[3] = 0x20;
          uVar27 = (uint)pbVar25 & (uint)pbVar14;
          pbVar25 = *(byte **)pbVar24;
          while (pbVar23 = pbVar25, pbVar26 = pbRam2013d42c, pbVar23 != (byte *)0x0) {
            uVar20 = *(uint *)(pbVar23 + 4) & (uint)pbVar14;
            if (uVar20 != uVar27) {
              if (*(int *)(pbRam2013d428 + uVar20 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar20 * 4) = pbVar24;
              }
              else {
                *(undefined4 *)pbVar24 = *(undefined4 *)pbVar23;
                *(undefined4 *)pbVar23 = **(undefined4 **)(pbRam2013d428 + uVar20 * 4);
                **(undefined4 **)(pbRam2013d428 + uVar20 * 4) = pbVar23;
                pbVar23 = pbVar24;
                uVar20 = uVar27;
              }
            }
            uVar27 = uVar20;
            pbVar24 = pbVar23;
            pbVar25 = *(byte **)pbVar23;
          }
        }
      }
      else {
LAB_0c8e27d6:
        pbVar23 = unaff_r4 + -1;
        if (((uint)pbVar23 & (uint)unaff_r4) != 0) {
          unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
          pbVar26 = pbRam2013d42c;
        }
        if (pbVar26 < unaff_r4) {
          cVar28 = (int)(unaff_r4 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
          pbVar25 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
          bVar29 = pbRam2013d428 != (byte *)0x0;
          pbVar26 = pbRam2013d428;
          pbRam2013d428 = pbVar25;
          if (bVar29) goto LAB_0c8e27fa;
LAB_0c8e2804:
          pbVar14 = (byte *)0x0;
          pbVar25 = pbRam2013d428;
          pbRam2013d42c = unaff_r4;
          pbVar25[0] = 0;
          pbVar25[1] = 0;
          pbVar25[2] = 0;
          pbVar25[3] = 0;
          if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
          pbVar26 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar25 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e4172;
          }
        }
        else {
LAB_0c8e3b74:
          if (unaff_r4 < pbVar26) goto LAB_0c8e3b7a;
        }
      }
      goto LAB_0c8e288c;
    }
    pbVar14 = pbRam2013d42c + -1;
    uVar27 = (uint)pbRam2013d42c & (uint)pbVar14;
    *(byte **)(unaff_r7 + 0x24) = pbVar14;
    pbVar21 = pbRam2013d428;
    if (uVar27 == 0) {
      pbVar8 = (byte *)((uint)pbVar14 & (uint)pbVar23);
    }
    else {
      pbVar8 = pbVar23;
      if (pbVar26 <= pbVar23) {
        pbVar8 = pbVar23 + -((int)pbVar26 * ((uint)pbVar23 / (uint)pbVar26));
      }
    }
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar8 * 4) != (undefined4 *)0x0) &&
       (pbVar24 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar8 * 4), pbVar24 != (byte *)0x0
       )) {
      *(byte **)(unaff_r7 + 0x1c) = pbVar22;
      *(undefined4 **)(unaff_r7 + 0x20) = puVar5;
      *(byte **)(unaff_r7 + 0x18) = pbVar14;
      *(byte **)(unaff_r7 + 0x14) = pbVar21;
      do {
        pbVar14 = *(byte **)(pbVar24 + 4);
        if (pbVar23 != pbVar14) {
          if (uVar27 == 0) {
            do {
              if ((pbVar8 != (byte *)((uint)pbVar14 & *(uint *)(unaff_r7 + 0x24))) ||
                 (pbVar24 = *(byte **)pbVar24, pbVar24 == (byte *)0x0)) goto LAB_0c8e2770;
              pbVar14 = *(byte **)(pbVar24 + 4);
            } while (pbVar23 != pbVar14);
          }
          else {
            do {
              if (pbVar26 <= pbVar14) {
                pbVar14 = pbVar14 + -((int)pbVar26 * ((uint)pbVar14 / (uint)pbVar26));
              }
              if ((pbVar8 != pbVar14) || (pbVar24 = *(byte **)pbVar24, pbVar24 == (byte *)0x0))
              goto LAB_0c8e2770;
              pbVar14 = *(byte **)(pbVar24 + 4);
            } while (pbVar23 != pbVar14);
          }
        }
        bVar1 = pbVar24[8];
        if ((bVar1 & 1) == 0) {
          pbVar14 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar25 << 0x1f) < 0) goto LAB_0c8e3534;
          if (pbVar14 != (byte *)(uint)(*pbVar25 >> 1)) goto LAB_0c8e276a;
          pbVar21 = pbVar22 + 9;
LAB_0c8e356a:
          if (pbVar14 != (byte *)0x0) {
            pbVar21 = pbVar21 + -1;
            pbVar19 = pbVar24 + 8;
            while( true ) {
              pbVar19 = pbVar19 + 1;
              pbVar21 = pbVar21 + 1;
              if (*pbVar19 != *pbVar21) break;
              if (pbVar24 + (int)(pbVar14 + (8 - (int)pbVar19)) == (byte *)0x0) goto LAB_0c8e358c;
            }
            goto LAB_0c8e276a;
          }
LAB_0c8e358c:
          puVar5 = *(undefined4 **)(unaff_r7 + 0x20);
          goto LAB_0c8e28c8;
        }
        pbVar14 = *(byte **)(pbVar24 + 0xc);
        if ((int)((uint)*pbVar25 << 0x1f) < 0) {
LAB_0c8e3534:
          if (pbVar14 == *(byte **)(pbVar22 + 0xc)) {
            pbVar21 = *(byte **)(pbVar22 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
            uVar3 = *(undefined4 *)(pbVar24 + 0x10);
            goto LAB_0c8e2760;
          }
        }
        else if (pbVar14 == (byte *)(uint)(*pbVar25 >> 1)) {
          uVar3 = *(undefined4 *)(pbVar24 + 0x10);
          pbVar21 = pbVar22 + 9;
LAB_0c8e2760:
          iVar6 = FUN_0c130b48(uVar3,pbVar21);
          if (iVar6 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        pbVar24 = *(byte **)pbVar24;
      } while (pbVar24 != (byte *)0x0);
LAB_0c8e2770:
      pbVar14 = *(byte **)(unaff_r7 + 0x18);
      pbVar22 = *(byte **)(unaff_r7 + 0x1c);
      puVar5 = *(undefined4 **)(unaff_r7 + 0x20);
      pbVar21 = *(byte **)(unaff_r7 + 0x14);
    }
    fVar31 = (float)(uRam2013d434 + 1);
    fVar30 = (float)pbVar26 * fRam2013d438;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
LAB_0c8e289a:
      if (uVar27 == 0) goto LAB_0c8e3bd2;
      if (pbVar26 <= pbVar23) {
        pbVar23 = pbVar23 + -((int)pbVar26 * ((uint)pbVar23 / (uint)pbVar26));
      }
      puVar16 = *(undefined4 **)(pbVar21 + (int)pbVar23 * 4);
      if (puVar16 == (undefined4 *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
      pbVar14 = (byte *)*puVar16;
      *(byte **)pbVar22 = pbVar14;
      *puVar16 = pbVar22;
    }
    else {
      unaff_r4 = (byte *)((int)pbVar26 * 2);
      if (pbVar26 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar31 = (float)FPRoundInt(fVar31 / fRam2013d438,0x20,1,0);
      pbVar23 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar26) != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < pbVar23) {
        unaff_r4 = pbVar23;
      }
      if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
      unaff_r4 = (byte *)0x2;
LAB_0c8e3b7a:
      fVar31 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar25 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      pbVar24 = unaff_r4;
      if (((byte *)0x2 < pbVar26) && (pbVar23 = pbVar26 + -1, ((uint)pbVar23 & (uint)pbVar26) == 0))
      {
        if ((byte *)0x1 < pbVar25) {
          pbVar23 = (byte *)(0x20 - LZCOUNT(pbVar25 + -1));
          pbVar21 = (byte *)(1 << ((uint)pbVar23 & 0xff));
          if (unaff_r4 < pbVar21) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar25 <= unaff_r4) goto LAB_0c8e3baa;
        pbVar24 = (byte *)0x1;
LAB_0c8e4450:
        pbVar26 = (byte *)FUN_0c689664((int)pbVar24 * 4);
        pbVar25 = pbRam2013d428;
        bVar29 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar26;
        if (bVar29) {
          FUN_0c688864(pbVar25,(int)pbRam2013d42c << 2);
        }
        pbVar14 = (byte *)0x0;
        pbVar25 = pbRam2013d428;
        pbRam2013d42c = pbVar24;
        pbVar25[0] = 0;
        pbVar25[1] = 0;
        pbVar25[2] = 0;
        pbVar25[3] = 0;
        if (pbVar24 == (byte *)0x1) {
          pbVar26 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar25 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar24 = pbRam2013d430;
            pbVar26 = pbRam2013d428 + ((uint)pbVar25 & (uint)pbVar14) * 4;
            pbVar26[0] = 0x30;
            pbVar26[1] = 0xd4;
            pbVar26[2] = 0x13;
            pbVar26[3] = 0x20;
            uVar27 = (uint)pbVar25 & (uint)pbVar14;
            pbVar25 = *(byte **)pbVar24;
            while (pbVar23 = pbVar25, pbVar26 = pbRam2013d42c, pbVar23 != (byte *)0x0) {
              uVar20 = *(uint *)(pbVar23 + 4) & (uint)pbVar14;
              if (uVar20 != uVar27) {
                if (*(int *)(pbRam2013d428 + uVar20 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar20 * 4) = pbVar24;
                }
                else {
                  *(undefined4 *)pbVar24 = *(undefined4 *)pbVar23;
                  *(undefined4 *)pbVar23 = **(undefined4 **)(pbRam2013d428 + uVar20 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar20 * 4) = pbVar23;
                  pbVar23 = pbVar24;
                  uVar20 = uVar27;
                }
              }
              uVar27 = uVar20;
              pbVar24 = pbVar23;
              pbVar25 = *(byte **)pbVar23;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            pbVar25 = pbRam2013d428 + iVar6;
            pbVar25[0] = 0;
            pbVar23 = pbRam2013d430;
            pbVar25[1] = 0;
            pbVar25[2] = 0;
            pbVar25[3] = 0;
            iVar6 = iVar6 + 4;
          } while ((int)pbVar24 * 4 - iVar6 != 0);
          pbVar26 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar14 = pbVar24 + -1;
            pbVar25 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar14 & (uint)pbVar24) == 0) goto LAB_0c8e564e;
            if (pbVar24 <= pbVar25) {
              pbVar25 = pbVar25 + -((int)pbVar24 * ((uint)pbVar25 / (uint)pbVar24));
            }
            pbVar26 = pbRam2013d428 + (int)pbVar25 * 4;
            pbVar26[0] = 0x30;
            pbVar26[1] = 0xd4;
            pbVar26[2] = 0x13;
            pbVar26[3] = 0x20;
            pbVar26 = *(byte **)pbVar23;
            while (pbVar14 = pbVar26, pbVar26 = pbRam2013d42c, pbVar14 != (byte *)0x0) {
              pbVar21 = *(byte **)(pbVar14 + 4);
              if (pbVar24 <= pbVar21) {
                pbVar21 = pbVar21 + -((int)pbVar24 * ((uint)pbVar21 / (uint)pbVar24));
              }
              if (pbVar21 != pbVar25) {
                if (*(int *)(pbRam2013d428 + (int)pbVar21 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar21 * 4) = pbVar23;
                }
                else {
                  *(undefined4 *)pbVar23 = *(undefined4 *)pbVar14;
                  *(undefined4 *)pbVar14 = **(undefined4 **)(pbRam2013d428 + (int)pbVar21 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar21 * 4) = pbVar14;
                  pbVar14 = pbVar23;
                  pbVar21 = pbVar25;
                }
              }
              pbVar25 = pbVar21;
              pbVar23 = pbVar14;
              pbVar26 = *(byte **)pbVar14;
            }
          }
        }
LAB_0c8e288c:
        pbVar14 = pbVar26 + -1;
        pbVar23 = *(byte **)(pbVar22 + 4);
        uVar27 = (uint)pbVar26 & (uint)pbVar14;
        pbVar21 = pbRam2013d428;
        goto LAB_0c8e289a;
      }
      pbVar21 = (byte *)FUN_0c14b6ec(pbVar25);
      pbVar25 = pbVar23;
      if (unaff_r4 < pbVar21) {
LAB_0c8e4442:
        bVar29 = pbVar26 <= pbVar21;
        pbVar24 = pbVar21;
        pbVar26 = pbRam2013d42c;
        if (bVar29) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar28 = (int)(pbVar24 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar24) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar26 = pbRam2013d428;
      pbVar23 = pbVar25;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar21 = (byte *)0x0;
        pbRam2013d428 = unaff_r4;
      }
      else {
        pbRam2013d428 = unaff_r4;
        FUN_0c688864(pbVar26,(int)pbRam2013d42c << 2);
        pbVar21 = pbRam2013d428;
      }
      pbVar26 = (byte *)0x0;
      pbVar14 = (byte *)0xffffffff;
      pbVar23 = *(byte **)(pbVar22 + 4);
      pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
      pbVar23 = (byte *)((uint)pbVar23 & (uint)pbVar14);
      puVar16 = *(undefined4 **)(pbVar21 + (int)pbVar23 * 4);
      uVar27 = 0;
      if (puVar16 != (undefined4 *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
      *(byte **)pbVar22 = pbRam2013d430;
      pbVar25 = pbRam2013d428 + (int)pbVar23 * 4;
      pbRam2013d430 = pbVar22;
      pbVar25[0] = 0x30;
      pbVar24 = pbRam2013d428;
      pbVar25[1] = 0xd4;
      pbVar25[2] = 0x13;
      pbVar25[3] = 0x20;
      if (*(int *)pbVar22 != 0) {
        pbVar25 = *(byte **)(*(int *)pbVar22 + 4);
        if (uVar27 == 0) {
          pbVar25 = (byte *)((uint)pbVar25 & (uint)pbVar14);
        }
        else if (pbVar26 <= pbVar25) {
          pbVar25 = pbVar25 + -((int)pbVar26 * ((uint)pbVar25 / (uint)pbVar26));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar22;
        pbVar14 = pbVar24;
      }
    }
    uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
    if (puVar5 != (undefined4 *)0x0) {
      pbVar14 = (byte *)(uint)*(byte *)(puVar5 + 2);
      puVar16 = (undefined4 *)*puVar5;
      if ((int)pbVar14 << 0x1f < 0) goto LAB_0c8e28fc;
      while (FUN_0c688864(puVar5,0x1c), puVar5 = puVar16, puVar16 != (undefined4 *)0x0) {
        while( true ) {
          pbVar14 = (byte *)(uint)*(byte *)(puVar5 + 2);
          puVar16 = (undefined4 *)*puVar5;
          if (-1 < (int)pbVar14 << 0x1f) break;
LAB_0c8e28fc:
          FUN_0c688864(puVar5[4],puVar5[2] & 0xfffffffe);
          FUN_0c688864(puVar5,0x1c);
          puVar5 = puVar16;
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
  unaff_r4 = (byte *)0x2013d41c;
  pbVar23 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar23 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar15 = unaff_r7 + 0x1a5;
    }
    else {
      cVar28 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar24 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar26 = pbRam2013d420 + 0x10;
      puVar15 = (undefined1 *)FUN_0c689664((uint)pbVar26 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar26 & 0xfffffff0 | 1;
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
  pbVar14 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar27 = uRam2013d424;
  pbVar25 = pbRam2013d420;
  pbVar23 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar23 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar15 = unaff_r7 + 0x1a5;
    }
    else {
      cVar28 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar24 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar26 = pbRam2013d420 + 0x10;
      puVar15 = (undefined1 *)FUN_0c689664((uint)pbVar26 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar26 & 0xfffffff0 | 1;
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
  pbVar23 = (byte *)(uRam2013d41c & 0xff);
  pbVar14 = (byte *)((int)pbVar23 << 0x1f);
  if ((int)pbVar14 < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar15 = unaff_r7 + 0x1a5;
    }
    else {
      cVar28 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar24 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar12 = iRam0000001f;
        pbVar25 = pbRam0000001b;
        uVar27 = uRam00000017;
        iVar6 = iRam00000013;
        if (cVar28 != '\0') goto LAB_0c8e5854;
        pbStack_c = pbVar24;
        pbStack_10 = unaff_r4;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar6;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        pbStack_1c = pbRam0000001b;
        pbRam0000001b = (byte *)0x0;
        iStack_18 = iVar12;
        if (iVar12 != 0) {
          uVar20 = *(uint *)(pbVar25 + 4);
          if ((uVar27 & uVar27 - 1) == 0) {
            uVar20 = uVar20 & uVar27 - 1;
          }
          else if (uVar27 <= uVar20) {
            uVar20 = uVar20 - uVar27 * (uVar20 / uVar27);
          }
          *(byte ***)(iVar6 + uVar20 * 4) = &pbStack_1c;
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
          pbVar23 = pbVar25 + 8;
          pbVar24 = *(byte **)pbVar25;
          unaff_r7 = auStack_28;
          puVar15 = auStack_28;
          if ((int)((uint)pbVar25[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar25,0x24), pbVar24 != (byte *)0x0) {
            while( true ) {
              pbVar23 = pbVar24 + 8;
              pbVar14 = (byte *)(uint)pbVar24[0x14];
              unaff_r4 = pbVar24;
              pbVar24 = *(byte **)pbVar24;
LAB_0c8e5854:
              pbVar25 = unaff_r4;
              puVar15 = unaff_r7;
              if (-1 < (int)pbVar14 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar15;
              FUN_0c688864(*(undefined4 *)(pbVar23 + 0x14),*(uint *)(pbVar23 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar25,0x24);
              if (pbVar24 == (byte *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar6 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar6 != 0) {
          FUN_0c688864(iVar6,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      pbVar26 = pbRam2013d420 + 0x10;
      puVar15 = (undefined1 *)FUN_0c689664((uint)pbVar26 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar26 & 0xfffffff0 | 1;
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


