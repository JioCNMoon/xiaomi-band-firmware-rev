// FUN_0c8e2514 @ 0xc8e2514  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8e2514(byte *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  uint uVar8;
  byte *pbVar9;
  int *piVar10;
  byte *pbVar11;
  int iVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  int *piVar17;
  uint *puVar18;
  byte *pbVar19;
  uint uVar20;
  byte *unaff_r4;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r9;
  byte *pbVar25;
  int *unaff_r10;
  int *unaff_r11;
  undefined4 *puVar26;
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
  
code_r0x0c8e2514:
  pbVar9 = (byte *)*unaff_r11;
  uVar27 = (uint)unaff_r6 & (uint)param_1;
LAB_0c8e251c:
  if (uVar27 == 0) goto LAB_0c8e4676;
FUN_0c8e2524:
  if (unaff_r6 <= unaff_r4) {
    unaff_r4 = unaff_r4 + -((int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
  }
  piVar10 = *(int **)(pbVar9 + (int)unaff_r4 * 4);
  do {
    if (piVar10 == (int *)0x0) {
      *unaff_r10 = unaff_r11[2];
      unaff_r11[2] = (int)unaff_r10;
      *(undefined4 *)(*unaff_r11 + (int)unaff_r4 * 4) = 0x2013d444;
      if (*unaff_r10 != 0) {
        pbVar9 = *(byte **)(*unaff_r10 + 4);
        if (uVar27 == 0) {
          pbVar9 = (byte *)((uint)pbVar9 & (uint)param_1);
        }
        else if (unaff_r6 <= pbVar9) {
          pbVar9 = pbVar9 + -((int)unaff_r6 * ((uint)pbVar9 / (uint)unaff_r6));
        }
        *(int **)(*unaff_r11 + (int)pbVar9 * 4) = unaff_r10;
      }
    }
    else {
      *unaff_r10 = *piVar10;
      *piVar10 = (int)unaff_r10;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8e254e:
    puVar14 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
    *(undefined1 **)(unaff_r7 + 0x20) = puVar14;
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      if (puVar14 == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
      pbVar9 = *(byte **)(unaff_r7 + 0x24);
      if (-1 < (int)((uint)pbVar9[-1] << 0x1f)) goto LAB_0c8e2cd8;
      break;
    }
    if (puVar14 == unaff_r7 + 0xc4) {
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
    pbVar23 = *(byte **)(unaff_r7 + 0x20);
    pbVar15 = (byte *)(unaff_r10 + 2);
    FUN_0c15daf8(pbVar15,pbVar23);
    unaff_r10[5] = *(int *)(pbVar23 + 0xc);
    *(byte *)(unaff_r10 + 6) = pbVar23[0x10];
    pbVar22 = (byte *)*unaff_r10;
    if ((int)((uint)*pbVar15 << 0x1f) < 0) {
      uVar27 = unaff_r10[3];
      pbVar9 = (byte *)unaff_r10[4];
    }
    else {
      uVar27 = (uint)(*pbVar15 >> 1);
      pbVar9 = (byte *)((int)unaff_r10 + 9);
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar22;
    uVar20 = uVar27;
    if (3 < uVar27) {
      pbVar11 = pbVar9;
      uVar8 = uVar27;
      do {
        pbVar25 = pbVar11 + 4;
        pbVar22 = (byte *)(unaff_r9 *
                          (unaff_r9 * *(int *)pbVar11 ^ (uint)(unaff_r9 * *(int *)pbVar11) >> 0x18))
        ;
        uVar8 = unaff_r9 * uVar8 ^ (uint)pbVar22;
        pbVar11 = pbVar25;
      } while (pbVar25 != pbVar9 + (uVar27 - 4 & 0xfffffffc) + 4);
      uVar20 = uVar27 & 3;
      pbVar9 = pbVar9 + (uVar27 - 4 & 0xfffffffc) + 4;
      uVar27 = uVar8;
    }
    if (uVar20 == 2) {
LAB_0c8e48d0:
      uVar27 = uVar27 ^ (uint)pbVar9[1] << 8;
LAB_0c8e2432:
      uVar27 = unaff_r9 * (uVar27 ^ *pbVar9);
    }
    else {
      if (uVar20 == 3) {
        uVar27 = uVar27 ^ (uint)pbVar9[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar20 == 1) goto LAB_0c8e2432;
    }
    uVar27 = unaff_r9 * (uVar27 ^ uVar27 >> 0xd);
    unaff_r4 = (byte *)(uVar27 ^ uVar27 >> 0xf);
    unaff_r10[1] = (int)unaff_r4;
    unaff_r6 = (byte *)unaff_r11[1];
    if (unaff_r6 == (byte *)0x0) {
      fVar31 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      pbVar15 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (pbVar15 < (byte *)0x2) {
        puVar26 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r11;
        *unaff_r11 = (int)puVar26;
        if (iVar4 == 0) {
          pbVar15 = (byte *)0x2;
          *puVar26 = 0;
          unaff_r11[1] = 2;
          goto LAB_0c8e45dc;
        }
        pbVar15 = (byte *)0x2;
        goto LAB_0c8e45c0;
      }
      if (pbVar15 == (byte *)0x0) {
        pbVar15 = (byte *)0x1;
      }
      pbVar9 = pbVar15 + -1;
      uVar27 = (uint)pbVar9 & (uint)pbVar15;
      goto joined_r0x0c8e4cda;
    }
    param_1 = unaff_r6 + -1;
    uVar27 = (uint)unaff_r6 & (uint)param_1;
    *(byte **)(unaff_r7 + 0x18) = param_1;
    if (uVar27 == 0) {
      pbVar9 = (byte *)*unaff_r11;
      pbVar11 = (byte *)((uint)param_1 & (uint)unaff_r4);
      puVar26 = *(undefined4 **)(pbVar9 + (int)pbVar11 * 4);
    }
    else {
      pbVar11 = unaff_r4;
      if (unaff_r6 <= unaff_r4) {
        pbVar11 = unaff_r4 + -((int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
      }
      pbVar9 = (byte *)*unaff_r11;
      puVar26 = *(undefined4 **)(pbVar9 + (int)pbVar11 * 4);
    }
    if ((puVar26 != (undefined4 *)0x0) && (pbVar23 = (byte *)*puVar26, pbVar23 != (byte *)0x0)) {
      *(int **)(unaff_r7 + 0x14) = unaff_r10;
      *(uint *)(unaff_r7 + 0x1c) = uVar27;
      do {
        pbVar9 = *(byte **)(pbVar23 + 4);
        if (unaff_r4 != pbVar9) {
          if (*(int *)(unaff_r7 + 0x1c) == 0) {
            do {
              if ((pbVar11 != (byte *)((uint)pbVar9 & *(uint *)(unaff_r7 + 0x18))) ||
                 (pbVar23 = *(byte **)pbVar23, pbVar23 == (byte *)0x0)) goto LAB_0c8e24e0;
              pbVar9 = *(byte **)(pbVar23 + 4);
            } while (unaff_r4 != pbVar9);
          }
          else {
            do {
              if (unaff_r6 <= pbVar9) {
                pbVar9 = pbVar9 + -((int)unaff_r6 * ((uint)pbVar9 / (uint)unaff_r6));
              }
              if ((pbVar11 != pbVar9) || (pbVar23 = *(byte **)pbVar23, pbVar23 == (byte *)0x0))
              goto LAB_0c8e24e0;
              pbVar9 = *(byte **)(pbVar23 + 4);
            } while (unaff_r4 != pbVar9);
          }
        }
        bVar1 = pbVar23[8];
        if ((bVar1 & 1) == 0) {
          uVar27 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar15 << 0x1f) < 0) goto LAB_0c8e450e;
          if (uVar27 != *pbVar15 >> 1) goto LAB_0c8e24da;
          iVar4 = (int)unaff_r10 + 9;
FUN_0c8e4544:
          if (uVar27 == 0) goto LAB_0c8e254e;
          pbVar22 = (byte *)(iVar4 + -1);
          pbVar9 = pbVar23 + 8;
          while( true ) {
            pbVar9 = pbVar9 + 1;
            pbVar22 = pbVar22 + 1;
            if (*pbVar9 != *pbVar22) break;
            if (pbVar23 + (uVar27 - (int)pbVar9) + 8 == (byte *)0x0) goto LAB_0c8e254e;
          }
        }
        else {
          uVar27 = *(uint *)(pbVar23 + 0xc);
          if ((int)((uint)*pbVar15 << 0x1f) < 0) {
LAB_0c8e450e:
            if (uVar27 == unaff_r10[3]) {
              iVar4 = unaff_r10[4];
              if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
              uVar3 = *(undefined4 *)(pbVar23 + 0x10);
              goto LAB_0c8e24d2;
            }
          }
          else if (uVar27 == *pbVar15 >> 1) {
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
          pbVar9 = (byte *)(unaff_r11[3] + 1);
          fVar32 = (float)pbVar9;
          fVar30 = (float)unaff_r6 * fVar31;
          unaff_r10 = *(int **)(unaff_r7 + 0x14);
          uVar27 = *(uint *)(unaff_r7 + 0x1c);
          if (fVar32 != fVar30 && fVar32 < fVar30 == (NAN(fVar32) || NAN(fVar30)))
          goto LAB_0c8e4ad6;
          param_1 = *(byte **)(unaff_r7 + 0x18);
          goto code_r0x0c8e2514;
        }
      } while( true );
    }
    fVar31 = (float)unaff_r11[4];
    fVar32 = (float)(unaff_r11[3] + 1);
    fVar30 = (float)unaff_r6 * fVar31;
    if (fVar32 == fVar30 || fVar32 < fVar30 != (NAN(fVar32) || NAN(fVar30))) goto LAB_0c8e251c;
LAB_0c8e4ad6:
    pbVar15 = (byte *)((int)unaff_r6 * 2);
    if (unaff_r6 < (byte *)0x3) {
      fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
      pbVar22 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (pbVar22 < pbVar15 + 1) {
        pbVar22 = pbVar15 + 1;
      }
      pbVar9 = pbVar22 + -1;
      uVar27 = (uint)pbVar9 & (uint)pbVar22;
      pbVar15 = pbVar22;
joined_r0x0c8e4cda:
      if (uVar27 != 0) {
LAB_0c8e4cde:
        pbVar15 = (byte *)FUN_0c14b6ec(pbVar15);
        unaff_r6 = (byte *)unaff_r11[1];
        goto LAB_0c8e4b0c;
      }
LAB_0c8e45a6:
      cVar28 = (int)(pbVar15 + -0x40000000) < 0;
      if (pbVar15 < (byte *)0x40000000) {
        puVar26 = (undefined4 *)FUN_0c689664((int)pbVar15 << 2);
        iVar4 = *unaff_r11;
        *unaff_r11 = (int)puVar26;
        if (iVar4 != 0) {
LAB_0c8e45c0:
          FUN_0c688864(iVar4,unaff_r11[1] << 2);
          puVar26 = (undefined4 *)*unaff_r11;
        }
        pbVar9 = (byte *)0x0;
        unaff_r11[1] = (int)pbVar15;
        *puVar26 = 0;
        if (pbVar15 == (byte *)0x1) {
          piVar10 = (int *)unaff_r11[2];
          if (piVar10 != (int *)0x0) {
            pbVar11 = (byte *)piVar10[1];
LAB_0c8e4e76:
            *(undefined4 *)(*unaff_r11 + ((uint)pbVar11 & (uint)pbVar9) * 4) = 0x2013d444;
            uVar27 = (uint)pbVar11 & (uint)pbVar9;
            piVar17 = (int *)*piVar10;
            while (piVar5 = piVar17, piVar5 != (int *)0x0) {
              uVar20 = piVar5[1] & (uint)pbVar9;
              if (uVar20 != uVar27) {
                if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar20 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar5;
                  *piVar5 = **(undefined4 **)(*unaff_r11 + uVar20 * 4);
                  **(int **)(*unaff_r11 + uVar20 * 4) = (int)piVar5;
                  piVar5 = piVar10;
                  uVar20 = uVar27;
                }
              }
              uVar27 = uVar20;
              piVar10 = piVar5;
              piVar17 = (int *)*piVar5;
            }
          }
        }
        else {
LAB_0c8e45dc:
          iVar4 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)pbVar15 * 4 - iVar4 != 0);
          piVar10 = (int *)unaff_r11[2];
          if (piVar10 != (int *)0x0) {
            pbVar9 = pbVar15 + -1;
            pbVar11 = (byte *)piVar10[1];
            if (((uint)pbVar9 & (uint)pbVar15) == 0) goto LAB_0c8e4e76;
            if (pbVar15 <= pbVar11) {
              pbVar11 = pbVar11 + -((int)pbVar15 * ((uint)pbVar11 / (uint)pbVar15));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar11 * 4) = 0x2013d444;
LAB_0c8e4616:
            pbVar9 = pbVar11;
            piVar17 = piVar10;
            piVar10 = (int *)*piVar17;
            if (piVar10 != (int *)0x0) {
              while( true ) {
                pbVar11 = (byte *)piVar10[1];
                if (pbVar15 <= pbVar11) {
                  pbVar11 = pbVar11 + -((int)pbVar15 * ((uint)pbVar11 / (uint)pbVar15));
                }
                if (pbVar11 == pbVar9) goto LAB_0c8e4616;
                if (*(int *)(*unaff_r11 + (int)pbVar11 * 4) == 0) break;
                *piVar17 = *piVar10;
                *piVar10 = **(int **)(*unaff_r11 + (int)pbVar11 * 4);
                **(undefined4 **)(*unaff_r11 + (int)pbVar11 * 4) = piVar10;
                piVar10 = (int *)*piVar17;
                if (piVar10 == (int *)0x0) goto LAB_0c8e465c;
              }
              *(int **)(*unaff_r11 + (int)pbVar11 * 4) = piVar17;
              goto LAB_0c8e4616;
            }
          }
        }
        goto LAB_0c8e465c;
      }
      goto LAB_0c8e57c2;
    }
    fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
    pbVar22 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (uVar27 != 0) {
      pbVar15 = pbVar15 + 1;
    }
    if (pbVar15 < pbVar22) {
      pbVar15 = pbVar22;
    }
    if (pbVar15 == (byte *)0x1) {
      pbVar15 = (byte *)0x2;
LAB_0c8e4b16:
      fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      pbVar11 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      pbVar23 = pbVar15;
      if (((byte *)0x2 < unaff_r6) && (pbVar9 = unaff_r6 + -1, ((uint)pbVar9 & (uint)unaff_r6) == 0)
         ) {
        pbVar22 = pbVar11;
        if ((byte *)0x1 < pbVar11) {
          pbVar9 = (byte *)(0x20 - LZCOUNT(pbVar11 + -1));
          pbVar11 = (byte *)(1 << ((uint)pbVar9 & 0xff));
          if (pbVar15 < pbVar11) goto LAB_0c8e4d84;
          goto LAB_0c8e4b5c;
        }
        if (pbVar11 <= pbVar15) goto LAB_0c8e5052;
        pbVar23 = (byte *)0x1;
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
        pbVar9 = (byte *)0x0;
        *puVar26 = 0;
        if (pbVar23 == (byte *)0x1) {
          piVar10 = (int *)unaff_r11[2];
          if (piVar10 != (int *)0x0) {
            pbVar15 = (byte *)piVar10[1];
LAB_0c8e5720:
            *(undefined4 *)(*unaff_r11 + ((uint)pbVar15 & (uint)pbVar9) * 4) = 0x2013d444;
            uVar27 = (uint)pbVar15 & (uint)pbVar9;
            piVar17 = (int *)*piVar10;
            while (piVar5 = piVar17, piVar5 != (int *)0x0) {
              uVar20 = piVar5[1] & (uint)pbVar9;
              if (uVar20 != uVar27) {
                if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar20 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar5;
                  *piVar5 = **(undefined4 **)(*unaff_r11 + uVar20 * 4);
                  **(int **)(*unaff_r11 + uVar20 * 4) = (int)piVar5;
                  piVar5 = piVar10;
                  uVar20 = uVar27;
                }
              }
              uVar27 = uVar20;
              piVar10 = piVar5;
              piVar17 = (int *)*piVar5;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)pbVar23 * 4 - iVar4 != 0);
          piVar10 = (int *)unaff_r11[2];
          if (piVar10 != (int *)0x0) {
            pbVar9 = pbVar23 + -1;
            pbVar15 = (byte *)piVar10[1];
            if (((uint)pbVar9 & (uint)pbVar23) == 0) goto LAB_0c8e5720;
            if (pbVar23 <= pbVar15) {
              pbVar15 = pbVar15 + -((int)pbVar23 * ((uint)pbVar15 / (uint)pbVar23));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar15 * 4) = 0x2013d444;
LAB_0c8e4bca:
            pbVar9 = pbVar15;
            piVar17 = piVar10;
            piVar10 = (int *)*piVar17;
            if (piVar10 != (int *)0x0) {
              while( true ) {
                pbVar15 = (byte *)piVar10[1];
                if (pbVar23 <= pbVar15) {
                  pbVar15 = pbVar15 + -((int)pbVar23 * ((uint)pbVar15 / (uint)pbVar23));
                }
                if (pbVar15 == pbVar9) goto LAB_0c8e4bca;
                if (*(int *)(*unaff_r11 + (int)pbVar15 * 4) == 0) break;
                *piVar17 = *piVar10;
                *piVar10 = **(int **)(*unaff_r11 + (int)pbVar15 * 4);
                **(undefined4 **)(*unaff_r11 + (int)pbVar15 * 4) = piVar10;
                piVar10 = (int *)*piVar17;
                if (piVar10 == (int *)0x0) goto LAB_0c8e465c;
              }
              *(int **)(*unaff_r11 + (int)pbVar15 * 4) = piVar17;
              goto LAB_0c8e4bca;
            }
          }
        }
LAB_0c8e465c:
        unaff_r6 = (byte *)unaff_r11[1];
        goto LAB_0c8e4660;
      }
      pbVar11 = (byte *)FUN_0c14b6ec(pbVar11);
      if (pbVar15 < pbVar11) {
LAB_0c8e4d84:
        pbVar23 = pbVar11;
        if (pbVar11 < unaff_r6) goto LAB_0c8e4b5c;
        goto LAB_0c8e465c;
      }
LAB_0c8e5052:
      if (pbVar15 != (byte *)0x0) {
LAB_0c8e4b5c:
        cVar28 = (int)(pbVar23 + -0x40000000) < 0;
        if (pbVar23 < (byte *)0x40000000) goto LAB_0c8e4b64;
        goto LAB_0c8e57c2;
      }
      iVar4 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar4 == 0) {
        unaff_r11[1] = 0;
        pbVar9 = (byte *)0x0;
      }
      else {
        FUN_0c688864(iVar4,unaff_r11[1] << 2);
        pbVar9 = (byte *)*unaff_r11;
        unaff_r11[1] = 0;
      }
      param_1 = (byte *)0xffffffff;
      unaff_r4 = (byte *)unaff_r10[1];
      unaff_r6 = (byte *)0x0;
    }
    else {
      pbVar9 = pbVar15 + -1;
      if (((uint)pbVar9 & (uint)pbVar15) != 0) goto LAB_0c8e4cde;
LAB_0c8e4b0c:
      if (unaff_r6 < pbVar15) goto LAB_0c8e45a6;
      if (pbVar15 < unaff_r6) goto LAB_0c8e4b16;
LAB_0c8e4660:
      param_1 = unaff_r6 + -1;
      uVar27 = (uint)unaff_r6 & (uint)param_1;
      unaff_r4 = (byte *)unaff_r10[1];
      pbVar9 = (byte *)*unaff_r11;
      if (uVar27 != 0) goto FUN_0c8e2524;
LAB_0c8e4676:
      unaff_r4 = (byte *)((uint)unaff_r4 & (uint)param_1);
    }
    uVar27 = 0;
    piVar10 = *(int **)(pbVar9 + (int)unaff_r4 * 4);
  } while( true );
LAB_0c8e2b3e:
  uVar20 = *(uint *)(pbVar9 + 3);
  pbVar9 = *(byte **)(pbVar9 + 7);
  uVar27 = uVar20;
  if (uVar20 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
  pbVar15 = pbVar9 + (uVar20 - 4 & 0xfffffffc) + 4;
  pbVar11 = pbVar9;
  uVar8 = uVar20;
  do {
    pbVar23 = pbVar11 + 4;
    uVar8 = uVar8 * 0x5bd1e995 ^
            (*(int *)pbVar11 * 0x5bd1e995 ^ (uint)(*(int *)pbVar11 * 0x5bd1e995) >> 0x18) *
            0x5bd1e995;
    pbVar11 = pbVar23;
  } while (pbVar23 != pbVar15);
  uVar27 = uVar20 & 3;
  if (uVar27 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
  if (uVar27 == 3) {
    uVar8 = uVar8 ^ (uint)pbVar15[2] << 0x10 ^ (uint)pbVar15[1] << 8;
  }
  else if (uVar27 != 1) goto LAB_0c8e2b96;
  do {
    uVar8 = (*pbVar15 ^ uVar8) * 0x5bd1e995;
LAB_0c8e2b96:
    uVar27 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
    pbVar11 = (byte *)unaff_r11[1];
    pbVar15 = (byte *)(uVar27 ^ uVar27 >> 0xf);
    if (pbVar11 == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    }
    else {
      pbVar23 = pbVar11 + -1;
      *(uint *)(unaff_r7 + 0x18) = (uint)pbVar11 & (uint)pbVar23;
      if (((uint)pbVar11 & (uint)pbVar23) == 0) {
        pbVar22 = (byte *)((uint)pbVar15 & (uint)pbVar23);
      }
      else {
        pbVar22 = pbVar15;
        if (pbVar11 <= pbVar15) {
          pbVar22 = pbVar15 + -((int)pbVar11 * ((uint)pbVar15 / (uint)pbVar11));
        }
      }
      piVar10 = *(int **)(*unaff_r11 + (int)pbVar22 * 4);
      *(int *)(unaff_r7 + 0x1c) = (int)pbVar22 << 2;
      if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x10) = pbVar23;
        *(byte **)(unaff_r7 + 0x14) = pbVar9;
        do {
          pbVar9 = (byte *)piVar10[1];
          if (pbVar15 != pbVar9) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((pbVar22 != (byte *)((uint)pbVar9 & *(uint *)(unaff_r7 + 0x10))) ||
                   (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c8e2c28;
                pbVar9 = (byte *)piVar10[1];
              } while (pbVar15 != pbVar9);
            }
            else {
              do {
                if (pbVar11 <= pbVar9) {
                  pbVar9 = pbVar9 + -((int)pbVar11 * ((uint)pbVar9 / (uint)pbVar11));
                }
                if ((pbVar22 != pbVar9) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
                goto LAB_0c8e2c28;
                pbVar9 = (byte *)piVar10[1];
              } while (pbVar15 != pbVar9);
            }
          }
          bVar1 = *(byte *)(piVar10 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar10[3] == uVar20) &&
               (iVar4 = FUN_0c130b48(piVar10[4],*(undefined4 *)(unaff_r7 + 0x14),uVar20), iVar4 == 0
               )) goto LAB_0c8e2cb6;
          }
          else if (uVar20 == bVar1 >> 1) {
            if (uVar20 == 0) goto LAB_0c8e2cb6;
            pcVar7 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
            piVar17 = piVar10 + 2;
            while( true ) {
              piVar17 = (int *)((int)piVar17 + 1);
              pcVar7 = pcVar7 + 1;
              if (*(char *)piVar17 != *pcVar7) break;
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
    pbVar23 = (byte *)(piVar10 + 2);
    if (pbVar23 != (byte *)0x0) {
      pbVar9 = *(byte **)(unaff_r7 + 0x24);
      pbVar22 = (byte *)((uint)pbVar9[-1] << 0x1f);
      if ((int)pbVar22 < 0) {
        uVar27 = *(uint *)(pbVar9 + 3);
        uVar3 = *(undefined4 *)(pbVar9 + 7);
        if (uVar27 < 0xb) {
          *(char *)(piVar10 + 2) = (char)(uVar27 << 1);
          iVar4 = (int)piVar10 + 9;
        }
        else {
          cVar28 = (int)(uVar27 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
          if (0xffffffef < uVar27) goto LAB_0c8e57c2;
          uVar20 = uVar27 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x18) = uVar20;
          iVar4 = FUN_0c689664(uVar20);
          uVar20 = *(uint *)(unaff_r7 + 0x18);
          piVar10[4] = iVar4;
          piVar10[2] = uVar20 | 1;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
          piVar10[3] = uVar27;
        }
        func_0x0ca00680(iVar4,uVar3,uVar27 + 1);
      }
      else {
        iVar4 = *(int *)(pbVar9 + 3);
        iVar12 = *(int *)(pbVar9 + 7);
        *(undefined4 *)pbVar23 = *(undefined4 *)(pbVar9 + -1);
        piVar10[3] = iVar4;
        piVar10[4] = iVar12;
      }
      iVar4 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
      piVar10[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
      piVar10[6] = iVar4;
    }
    fVar31 = (float)unaff_r11[4];
    fVar32 = (float)(unaff_r11[3] + 1);
    fVar30 = (float)pbVar11 * fVar31;
    pbVar9 = (byte *)0x0;
    piVar10[1] = (int)pbVar15;
    *piVar10 = 0;
    if (fVar32 == fVar30 || fVar32 < fVar30 != (NAN(fVar32) || NAN(fVar30))) {
      if (pbVar11 == (byte *)0x0) {
        pbVar22 = (byte *)0x1;
        goto LAB_0c8e314e;
      }
      iVar4 = *unaff_r11;
      iVar12 = *(int *)(unaff_r7 + 0x1c);
LAB_0c8e2c9a:
      piVar17 = *(int **)(iVar4 + iVar12);
      if (piVar17 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
      *piVar10 = *piVar17;
      *piVar17 = (int)piVar10;
    }
    else {
      pbVar22 = (byte *)((int)pbVar11 * 2);
      if (pbVar11 < (byte *)0x3) {
        pbVar22 = pbVar22 + 1;
      }
      else if (((uint)(pbVar11 + -1) & (uint)pbVar11) != 0) {
        pbVar22 = pbVar22 + 1;
      }
LAB_0c8e314e:
      fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
      pbVar23 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (pbVar23 < pbVar22) {
        pbVar23 = pbVar22;
      }
      if (pbVar23 == (byte *)0x1) {
        pbVar11 = (byte *)unaff_r11[1];
        if ((byte *)0x1 < pbVar11) {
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
          pbVar9 = pbVar23 + -1;
          pbVar11 = (byte *)piVar17[1];
          if (((uint)pbVar9 & (uint)pbVar23) != 0) {
            if (pbVar23 <= pbVar11) {
              pbVar11 = pbVar11 + -((int)pbVar23 * ((uint)pbVar11 / (uint)pbVar23));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar11 * 4) = 0x2013d444;
            piVar5 = (int *)*piVar17;
joined_r0x0c8e31f2:
            if (piVar5 != (int *)0x0) {
              do {
                piVar6 = piVar5;
                pbVar9 = (byte *)piVar6[1];
                if (pbVar23 <= pbVar9) {
                  pbVar9 = pbVar9 + -((int)pbVar23 * ((uint)pbVar9 / (uint)pbVar23));
                }
                if (pbVar9 != pbVar11) {
                  if (*(int *)(*unaff_r11 + (int)pbVar9 * 4) != 0) goto code_r0x0c8e3204;
                  *(int **)(*unaff_r11 + (int)pbVar9 * 4) = piVar17;
                }
                piVar5 = (int *)*piVar6;
                piVar17 = piVar6;
                pbVar11 = pbVar9;
                if ((int *)*piVar6 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e3240;
          }
LAB_0c8e3dd4:
          *(undefined4 *)(*unaff_r11 + ((uint)pbVar11 & (uint)pbVar9) * 4) = 0x2013d444;
          uVar27 = (uint)pbVar11 & (uint)pbVar9;
          piVar5 = (int *)*piVar17;
          while (piVar6 = piVar5, piVar6 != (int *)0x0) {
            uVar20 = piVar6[1] & (uint)pbVar9;
            if (uVar20 != uVar27) {
              if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar20 * 4) = piVar17;
              }
              else {
                *piVar17 = *piVar6;
                *piVar6 = **(int **)(*unaff_r11 + uVar20 * 4);
                **(undefined4 **)(*unaff_r11 + uVar20 * 4) = piVar6;
                piVar6 = piVar17;
                uVar20 = uVar27;
              }
            }
            uVar27 = uVar20;
            piVar17 = piVar6;
            piVar5 = (int *)*piVar6;
          }
        }
LAB_0c8e3240:
        pbVar11 = (byte *)unaff_r11[1];
      }
      else {
        pbVar22 = pbVar23 + -1;
        if (((uint)pbVar22 & (uint)pbVar23) != 0) {
          pbVar23 = (byte *)FUN_0c14b6ec(pbVar23);
        }
        pbVar11 = (byte *)unaff_r11[1];
        if (pbVar11 < pbVar23) {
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
            pbVar9 = (byte *)0x0;
            unaff_r11[1] = (int)pbVar23;
            *puVar26 = 0;
            if (pbVar23 != (byte *)0x1) goto LAB_0c8e31b4;
            piVar17 = (int *)unaff_r11[2];
            if (piVar17 != (int *)0x0) {
              pbVar11 = (byte *)piVar17[1];
              goto LAB_0c8e3dd4;
            }
            goto LAB_0c8e3240;
          }
          goto LAB_0c8e57c2;
        }
LAB_0c8e35ec:
        if (pbVar23 < pbVar11) {
          fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          pbVar21 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          pbVar25 = pbVar23;
          if ((pbVar11 < (byte *)0x3) ||
             (pbVar22 = pbVar11 + -1, ((uint)pbVar22 & (uint)pbVar11) != 0)) {
            pbVar21 = (byte *)FUN_0c14b6ec();
            if (pbVar23 < pbVar21) {
LAB_0c8e370a:
              pbVar25 = pbVar21;
              if (pbVar11 <= pbVar21) goto LAB_0c8e3240;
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
                iVar12 = (int)pbVar15 << 2;
                pbVar11 = (byte *)0x0;
                *(int *)(unaff_r7 + 0x1c) = iVar12;
                goto LAB_0c8e2c9a;
              }
            }
LAB_0c8e3636:
            cVar28 = (int)(pbVar25 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar25) goto LAB_0c8e57c2;
          }
          else {
            if ((byte *)0x1 < pbVar21) {
              pbVar22 = (byte *)(0x20 - LZCOUNT(pbVar21 + -1));
              pbVar21 = (byte *)(1 << ((uint)pbVar22 & 0xff));
              if (pbVar23 < pbVar21) goto LAB_0c8e370a;
              goto LAB_0c8e3636;
            }
            if (pbVar21 <= pbVar23) goto LAB_0c8e410a;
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
          pbVar9 = (byte *)0x0;
          *puVar26 = 0;
          if (pbVar25 == (byte *)0x1) {
            piVar17 = (int *)unaff_r11[2];
            if (piVar17 != (int *)0x0) {
              pbVar11 = (byte *)piVar17[1];
LAB_0c8e54f2:
              *(undefined4 *)(*unaff_r11 + ((uint)pbVar11 & (uint)pbVar9) * 4) = 0x2013d444;
              uVar27 = (uint)pbVar11 & (uint)pbVar9;
              piVar5 = (int *)*piVar17;
              while (piVar6 = piVar5, piVar6 != (int *)0x0) {
                uVar20 = piVar6[1] & (uint)pbVar9;
                if (uVar20 != uVar27) {
                  if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar20 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar6;
                    *piVar6 = **(undefined4 **)(*unaff_r11 + uVar20 * 4);
                    **(int **)(*unaff_r11 + uVar20 * 4) = (int)piVar6;
                    piVar6 = piVar17;
                    uVar20 = uVar27;
                  }
                }
                uVar27 = uVar20;
                piVar17 = piVar6;
                piVar5 = (int *)*piVar6;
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
              pbVar9 = pbVar25 + -1;
              pbVar11 = (byte *)piVar17[1];
              if (((uint)pbVar9 & (uint)pbVar25) == 0) goto LAB_0c8e54f2;
              if (pbVar25 <= pbVar11) {
                pbVar11 = pbVar11 + -((int)pbVar25 * ((uint)pbVar11 / (uint)pbVar25));
              }
              *(undefined4 *)(*unaff_r11 + (int)pbVar11 * 4) = 0x2013d444;
LAB_0c8e36b2:
              pbVar9 = pbVar11;
              piVar5 = piVar17;
              piVar17 = (int *)*piVar5;
              if (piVar17 != (int *)0x0) {
                while( true ) {
                  pbVar11 = (byte *)piVar17[1];
                  if (pbVar25 <= pbVar11) {
                    pbVar11 = pbVar11 + -((int)pbVar25 * ((uint)pbVar11 / (uint)pbVar25));
                  }
                  if (pbVar11 == pbVar9) goto LAB_0c8e36b2;
                  if (*(int *)(*unaff_r11 + (int)pbVar11 * 4) == 0) break;
                  *piVar5 = *piVar17;
                  *piVar17 = **(int **)(*unaff_r11 + (int)pbVar11 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)pbVar11 * 4) = piVar17;
                  piVar17 = (int *)*piVar5;
                  if (piVar17 == (int *)0x0) goto LAB_0c8e3240;
                }
                *(int **)(*unaff_r11 + (int)pbVar11 * 4) = piVar5;
                goto LAB_0c8e36b2;
              }
            }
          }
          goto LAB_0c8e3240;
        }
      }
      iVar4 = *unaff_r11;
      if (((uint)(pbVar11 + -1) & (uint)pbVar11) == 0) {
        pbVar15 = (byte *)((uint)pbVar15 & (uint)(pbVar11 + -1));
LAB_0c8e3596:
        iVar12 = (int)pbVar15 << 2;
        *(int *)(unaff_r7 + 0x1c) = iVar12;
        goto LAB_0c8e2c9a;
      }
      if (pbVar15 < pbVar11) goto LAB_0c8e3596;
      iVar12 = ((int)pbVar15 - (int)pbVar11 * ((uint)pbVar15 / (uint)pbVar11)) * 4;
      *(int *)(unaff_r7 + 0x1c) = iVar12;
      piVar17 = *(int **)(iVar4 + iVar12);
      if (piVar17 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
      *piVar10 = unaff_r11[2];
      iVar12 = *(int *)(unaff_r7 + 0x1c);
      unaff_r11[2] = (int)piVar10;
      *(undefined4 *)(iVar4 + iVar12) = 0x2013d444;
      if (*piVar10 != 0) {
        pbVar9 = *(byte **)(*piVar10 + 4);
        if (((uint)pbVar11 & (uint)(pbVar11 + -1)) == 0) {
          pbVar9 = (byte *)((uint)pbVar9 & (uint)(pbVar11 + -1));
        }
        else if (pbVar11 <= pbVar9) {
          pbVar9 = pbVar9 + -((int)pbVar11 * ((uint)pbVar9 / (uint)pbVar11));
        }
        *(int **)(*unaff_r11 + (int)pbVar9 * 4) = piVar10;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8e2cb6:
    iVar4 = *(int *)(unaff_r7 + 0x20);
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
    *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar4 + 0x14);
    if ((undefined1 *)(iVar4 + 0x14) == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
    pbVar9 = *(byte **)(unaff_r7 + 0x24);
    if ((int)((uint)pbVar9[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
    uVar20 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
    uVar27 = uVar20;
    if (3 < uVar20) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
    pbVar15 = pbVar9;
    uVar8 = uVar27;
    uVar20 = uVar27;
    if (uVar27 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
    uVar8 = uVar8 ^ (uint)pbVar15[1] << 8;
  } while( true );
code_r0x0c8e3204:
  *piVar17 = *piVar6;
  *piVar6 = **(int **)(*unaff_r11 + (int)pbVar9 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar9 * 4) = piVar6;
  piVar5 = (int *)*piVar17;
  goto joined_r0x0c8e31f2;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar11 = *(undefined4 *)pbVar22;
  *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d428 + (int)pbVar21 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar21 * 4) = pbVar22;
  pbVar22 = *(byte **)pbVar11;
  goto joined_r0x0c8e309a;
code_r0x0c8e3e64:
  *(undefined4 *)pbVar11 = *(undefined4 *)pbVar9;
  *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d428 + uVar20 * 4);
  **(undefined4 **)(pbRam2013d428 + uVar20 * 4) = pbVar9;
  pbVar9 = *(byte **)pbVar11;
  goto joined_r0x0c8e3e4e;
code_r0x0c8e2852:
  *(undefined4 *)pbVar22 = *(undefined4 *)pbVar23;
  *(undefined4 *)pbVar23 = **(undefined4 **)(pbRam2013d428 + (int)pbVar21 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar21 * 4) = pbVar23;
  pbVar23 = *(byte **)pbVar22;
  goto joined_r0x0c8e2842;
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
  pbVar15 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar2 = uRam2cb9ec50;
  uVar3 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar9 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar3;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar9 == (byte *)0x0) {
LAB_0c8e2d00:
    pbVar11 = pbRam2013d42c;
    if ((unaff_r7[0x44] & 1) == 0) {
      pbVar15 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
      pbVar9 = unaff_r7 + 0x45;
      pbVar23 = pbVar15;
      pbVar22 = pbVar9;
      if (pbVar15 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
      pbVar9 = pbVar22 + ((uint)(pbVar23 + -4) & 0xfffffffc) + 4;
      pbVar15 = pbVar22;
      pbVar25 = pbVar23;
      do {
        pbVar21 = pbVar15 + 4;
        pbVar25 = (byte *)((int)pbVar25 * 0x5bd1e995 ^
                          (*(int *)pbVar15 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar15 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar15 = pbVar21;
      } while (pbVar21 != pbVar9);
      pbVar15 = (byte *)((uint)pbVar23 & 3);
      if (pbVar15 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
      if (pbVar15 == (byte *)0x3) {
        pbVar25 = (byte *)((uint)pbVar25 ^ (uint)pbVar9[2] << 0x10 ^ (uint)pbVar9[1] << 8);
        goto LAB_0c8e2d5e;
      }
      if (pbVar15 == (byte *)0x1) goto LAB_0c8e2d5e;
    }
    else {
      pbVar15 = *(byte **)(unaff_r7 + 0x48);
      pbVar9 = *(byte **)(unaff_r7 + 0x4c);
      pbVar23 = pbVar15;
      pbVar22 = pbVar9;
      if ((byte *)0x3 < pbVar15) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
      pbVar25 = pbVar15;
      pbVar23 = pbVar15;
      pbVar22 = pbVar9;
      if (pbVar15 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
      pbVar25 = (byte *)((uint)pbVar25 ^ (uint)pbVar9[1] << 8);
LAB_0c8e2d5e:
      pbVar25 = (byte *)(((uint)*pbVar9 ^ (uint)pbVar25) * 0x5bd1e995);
    }
    uVar27 = ((uint)pbVar25 ^ (uint)pbVar25 >> 0xd) * 0x5bd1e995;
    pbVar15 = (byte *)(uVar27 ^ uVar27 >> 0xf);
    if (pbRam2013d42c == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
    else {
      pbVar25 = pbRam2013d42c + -1;
      uVar27 = (uint)pbRam2013d42c & (uint)pbVar25;
      *(uint *)(unaff_r7 + 0x20) = uVar27;
      if (uVar27 == 0) {
        pbVar21 = (byte *)((uint)pbVar15 & (uint)pbVar25);
      }
      else {
        pbVar21 = pbVar15;
        if (pbVar11 <= pbVar15) {
          pbVar21 = pbVar15 + -((int)pbVar11 * ((uint)pbVar15 / (uint)pbVar11));
        }
      }
      pbVar9 = (byte *)((int)pbVar21 << 2);
      piVar10 = *(int **)(pbRam2013d428 + (int)pbVar21 * 4);
      *(byte **)(unaff_r7 + 0x24) = pbVar9;
      if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x1c) = pbVar22;
        do {
          pbVar22 = (byte *)piVar10[1];
          if (pbVar15 == pbVar22) {
LAB_0c8e2dd2:
            uVar27 = (uint)*(byte *)(piVar10 + 2);
            pbVar22 = (byte *)(piVar10 + 2);
            if ((int)(uVar27 << 0x1f) < 0) goto LAB_0c8e2dde;
LAB_0c8e2f36:
            if (pbVar23 == (byte *)(uVar27 >> 1)) {
              if (pbVar23 == (byte *)0x0) goto LAB_0c8e2e7e;
              pbVar19 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
              pbVar24 = pbVar22;
              while( true ) {
                pbVar24 = pbVar24 + 1;
                pbVar19 = pbVar19 + 1;
                pbVar9 = (byte *)(uint)*pbVar19;
                if ((byte *)(uint)*pbVar24 != pbVar9) break;
                pbVar9 = pbVar22 + -(int)pbVar24;
                if (pbVar9 + (uVar27 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
              }
            }
          }
          else {
            pbVar9 = *(byte **)(unaff_r7 + 0x20);
            if (pbVar9 != (byte *)0x0) {
              do {
                if (pbVar11 <= pbVar22) {
                  pbVar9 = (byte *)((uint)pbVar22 / (uint)pbVar11);
                  pbVar22 = pbVar22 + -((int)pbVar11 * (int)pbVar9);
                }
                if ((pbVar21 != pbVar22) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
                goto LAB_0c8e2dfc;
                pbVar22 = (byte *)piVar10[1];
              } while (pbVar15 != pbVar22);
              goto LAB_0c8e2dd2;
            }
            do {
              if ((pbVar21 != (byte *)((uint)pbVar25 & (uint)pbVar22)) ||
                 (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c8e2dfc;
              pbVar22 = (byte *)piVar10[1];
            } while (pbVar15 != pbVar22);
            uVar27 = (uint)*(byte *)(piVar10 + 2);
            pbVar22 = (byte *)(piVar10 + 2);
            if (-1 < (int)(uVar27 << 0x1f)) goto LAB_0c8e2f36;
LAB_0c8e2dde:
            if ((*(byte **)(pbVar22 + 4) == pbVar23) &&
               (pbVar9 = pbVar23,
               iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar22 + 8),*(undefined4 *)(unaff_r7 + 0x1c)),
               iVar4 == 0)) goto LAB_0c8e2e7e;
          }
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
      }
    }
LAB_0c8e2dfc:
    pbVar23 = (byte *)FUN_0c689664(0x1c);
    if (pbVar23 + 8 != (byte *)0x0) {
      pbVar22 = (byte *)(uint)(byte)unaff_r7[0x44];
      pbVar9 = (byte *)((int)pbVar22 << 0x1f);
      if ((int)pbVar9 < 0) {
        uVar27 = *(uint *)(unaff_r7 + 0x48);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x4c);
        if (uVar27 < 0xb) {
          pbVar23[8] = (byte)(uVar27 << 1);
          pbVar9 = pbVar23 + 9;
        }
        else {
          cVar28 = (int)(uVar27 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
          if (0xffffffef < uVar27) goto LAB_0c8e57c2;
          uVar20 = uVar27 + 0x10 & 0xfffffff0;
          pbVar9 = (byte *)FUN_0c689664(uVar20);
          *(byte **)(pbVar23 + 0x10) = pbVar9;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
          *(uint *)(pbVar23 + 8) = uVar20 | 1;
          *(uint *)(pbVar23 + 0xc) = uVar27;
        }
        func_0x0ca00680(pbVar9,uVar3,uVar27 + 1);
      }
      else {
        uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(pbVar23 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(pbVar23 + 0xc) = uVar3;
        *(undefined4 *)(pbVar23 + 0x10) = uVar13;
      }
      uVar3 = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(pbVar23 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(pbVar23 + 0x18) = uVar3;
    }
    fVar31 = fRam2013d438;
    fVar32 = (float)(uRam2013d434 + 1);
    fVar30 = (float)pbVar11 * fRam2013d438;
    pbVar9 = (byte *)0x0;
    *(byte **)(pbVar23 + 4) = pbVar15;
    pbVar23[0] = 0;
    pbVar23[1] = 0;
    pbVar23[2] = 0;
    pbVar23[3] = 0;
    if (fVar32 == fVar30 || fVar32 < fVar30 != (NAN(fVar32) || NAN(fVar30))) {
      if (pbVar11 == (byte *)0x0) {
        pbVar22 = (byte *)0x1;
        goto LAB_0c8e2ff4;
      }
      iVar4 = *(int *)(unaff_r7 + 0x24);
      pbVar22 = pbRam2013d428;
LAB_0c8e2e6a:
      puVar26 = *(undefined4 **)(pbVar22 + iVar4);
      if (puVar26 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
      pbVar9 = (byte *)*puVar26;
      *(byte **)pbVar23 = pbVar9;
      *puVar26 = pbVar23;
    }
    else {
      pbVar22 = (byte *)((int)pbVar11 * 2);
      if (pbVar11 < (byte *)0x3) {
        pbVar22 = pbVar22 + 1;
      }
      else if (((uint)(pbVar11 + -1) & (uint)pbVar11) != 0) {
        pbVar22 = pbVar22 + 1;
      }
LAB_0c8e2ff4:
      fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
      pbVar25 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (pbVar25 < pbVar22) {
        pbVar25 = pbVar22;
      }
      if (pbVar25 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d42c) {
          pbVar25 = (byte *)0x2;
          pbVar22 = (byte *)0x1;
          goto LAB_0c8e3720;
        }
        pbVar9 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar25 = (byte *)0x2;
          pbVar11 = pbRam2013d428;
          pbRam2013d428 = pbVar9;
LAB_0c8e303e:
          FUN_0c688864(pbVar11,(int)pbRam2013d42c << 2);
          goto LAB_0c8e3048;
        }
        pbRam2013d428 = pbVar9;
        pbVar9[0] = 0;
        pbVar9[1] = 0;
        pbVar9[2] = 0;
        pbVar9[3] = 0;
        pbVar25 = (byte *)0x2;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
        iVar4 = 4;
        do {
          pbVar9 = pbRam2013d428 + iVar4;
          pbVar9[0] = 0;
          pbVar11 = pbRam2013d430;
          pbVar9[1] = 0;
          pbVar9[2] = 0;
          pbVar9[3] = 0;
          iVar4 = iVar4 + 4;
        } while ((int)pbVar25 * 4 != iVar4);
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar22 = pbVar25 + -1;
          pbVar9 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar22 & (uint)pbVar25) != 0) {
            if (pbVar25 <= pbVar9) {
              pbVar9 = pbVar9 + -((int)pbVar25 * ((uint)pbVar9 / (uint)pbVar25));
            }
            pbVar22 = pbRam2013d428 + (int)pbVar9 * 4;
            pbVar22[0] = 0x30;
            pbVar22[1] = 0xd4;
            pbVar22[2] = 0x13;
            pbVar22[3] = 0x20;
            pbVar22 = *(byte **)pbVar11;
joined_r0x0c8e309a:
            if (pbVar22 != (byte *)0x0) {
              do {
                pbVar21 = *(byte **)(pbVar22 + 4);
                if (pbVar25 <= pbVar21) {
                  pbVar21 = pbVar21 + -((int)pbVar25 * ((uint)pbVar21 / (uint)pbVar25));
                }
                if (pbVar21 != pbVar9) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar21 * 4) != 0) goto code_r0x0c8e30b0;
                  *(byte **)(pbRam2013d428 + (int)pbVar21 * 4) = pbVar11;
                }
                pbVar24 = *(byte **)pbVar22;
                pbVar9 = pbVar21;
                pbVar11 = pbVar22;
                pbVar22 = pbVar24;
                if (pbVar24 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e30ee;
          }
LAB_0c8e3e3a:
          pbVar11 = pbRam2013d430;
          uVar27 = (uint)pbVar9 & (uint)pbVar22;
          pbVar9 = pbRam2013d428 + uVar27 * 4;
          pbVar9[0] = 0x30;
          pbVar9[1] = 0xd4;
          pbVar9[2] = 0x13;
          pbVar9[3] = 0x20;
          pbVar9 = *(byte **)pbVar11;
joined_r0x0c8e3e4e:
          if (pbVar9 != (byte *)0x0) {
            do {
              uVar20 = (uint)pbVar22 & *(uint *)(pbVar9 + 4);
              if (uVar20 != uVar27) {
                if (*(int *)(pbRam2013d428 + uVar20 * 4) != 0) goto code_r0x0c8e3e64;
                *(byte **)(pbRam2013d428 + uVar20 * 4) = pbVar11;
              }
              pbVar25 = *(byte **)pbVar9;
              uVar27 = uVar20;
              pbVar11 = pbVar9;
              pbVar9 = pbVar25;
              if (pbVar25 == (byte *)0x0) break;
            } while( true );
          }
        }
      }
      else {
        pbVar22 = pbVar25 + -1;
        if (((uint)pbVar22 & (uint)pbVar25) != 0) {
          pbVar25 = (byte *)FUN_0c14b6ec(pbVar25);
        }
        if (pbRam2013d42c < pbVar25) {
          cVar28 = (int)(pbVar25 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar25) goto LAB_0c8e57c2;
          pbVar9 = (byte *)FUN_0c689664((int)pbVar25 << 2);
          bVar29 = pbRam2013d428 != (byte *)0x0;
          pbVar11 = pbRam2013d428;
          pbRam2013d428 = pbVar9;
          if (bVar29) goto LAB_0c8e303e;
LAB_0c8e3048:
          pbVar9 = pbRam2013d428;
          pbRam2013d42c = pbVar25;
          pbVar9[0] = 0;
          pbVar9[1] = 0;
          pbVar9[2] = 0;
          pbVar9[3] = 0;
          if (pbVar25 != (byte *)0x1) goto LAB_0c8e3058;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar22 = (byte *)0x0;
            pbVar9 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e3e3a;
          }
        }
        else {
LAB_0c8e3720:
          pbVar11 = pbRam2013d42c;
          if (pbVar25 < pbRam2013d42c) {
            fVar31 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
            pbVar21 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
            if ((pbRam2013d42c < (byte *)0x3) ||
               (pbVar22 = pbRam2013d42c + -1, ((uint)pbVar22 & (uint)pbRam2013d42c) != 0)) {
              pbVar21 = (byte *)FUN_0c14b6ec();
              if (pbVar25 < pbVar21) {
LAB_0c8e3842:
                pbVar25 = pbVar21;
                if (pbVar11 <= pbVar21) goto LAB_0c8e30ee;
              }
              else {
LAB_0c8e413a:
                pbVar11 = pbRam2013d428;
                if (pbVar25 == (byte *)0x0) {
                  if (pbRam2013d428 == (byte *)0x0) {
                    pbVar22 = (byte *)0x0;
                    pbRam2013d428 = pbVar25;
                  }
                  else {
                    pbRam2013d428 = pbVar25;
                    FUN_0c688864(pbVar11,(int)pbRam2013d42c << 2);
                    pbVar22 = pbRam2013d428;
                  }
                  iVar4 = (int)pbVar15 << 2;
                  pbVar11 = (byte *)0x0;
                  pbRam2013d42c = pbVar25;
                  *(int *)(unaff_r7 + 0x24) = iVar4;
                  goto LAB_0c8e2e6a;
                }
              }
LAB_0c8e3770:
              cVar28 = (int)(pbVar25 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar25) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar21) {
                pbVar22 = (byte *)(0x20 - LZCOUNT(pbVar21 + -1));
                pbVar21 = (byte *)(1 << ((uint)pbVar22 & 0xff));
                if (pbVar25 < pbVar21) goto LAB_0c8e3842;
                goto LAB_0c8e3770;
              }
              if (pbVar21 <= pbVar25) goto LAB_0c8e413a;
              pbVar25 = (byte *)0x1;
            }
            pbVar11 = (byte *)FUN_0c689664((int)pbVar25 * 4);
            pbVar9 = pbRam2013d428;
            bVar29 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar11;
            if (bVar29) {
              FUN_0c688864(pbVar9,(int)pbRam2013d42c << 2);
            }
            pbVar9 = pbRam2013d428;
            pbRam2013d42c = pbVar25;
            pbVar9[0] = 0;
            pbVar9[1] = 0;
            pbVar9[2] = 0;
            pbVar9[3] = 0;
            if (pbVar25 == (byte *)0x1) {
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar11 = (byte *)0x0;
                pbVar9 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                pbVar25 = pbRam2013d430;
                pbVar22 = pbRam2013d428 + ((uint)pbVar9 & (uint)pbVar11) * 4;
                pbVar22[0] = 0x30;
                pbVar22[1] = 0xd4;
                pbVar22[2] = 0x13;
                pbVar22[3] = 0x20;
                uVar27 = (uint)pbVar9 & (uint)pbVar11;
                pbVar9 = *(byte **)pbVar25;
                while (pbVar22 = pbVar9, pbVar22 != (byte *)0x0) {
                  uVar20 = (uint)pbVar11 & *(uint *)(pbVar22 + 4);
                  if (uVar20 != uVar27) {
                    if (*(int *)(pbRam2013d428 + uVar20 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar20 * 4) = pbVar25;
                    }
                    else {
                      *(undefined4 *)pbVar25 = *(undefined4 *)pbVar22;
                      *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d428 + uVar20 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar20 * 4) = pbVar22;
                      uVar20 = uVar27;
                      pbVar22 = pbVar25;
                    }
                  }
                  uVar27 = uVar20;
                  pbVar25 = pbVar22;
                  pbVar9 = *(byte **)pbVar22;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                pbVar9 = pbRam2013d428 + iVar4;
                pbVar9[0] = 0;
                pbVar22 = pbRam2013d430;
                pbVar9[1] = 0;
                pbVar9[2] = 0;
                pbVar9[3] = 0;
                iVar4 = iVar4 + 4;
              } while ((int)pbVar25 * 4 != iVar4);
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar11 = pbVar25 + -1;
                pbVar9 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar11 & (uint)pbVar25) == 0) goto LAB_0c8e5482;
                if (pbVar25 <= pbVar9) {
                  pbVar9 = pbVar9 + -((int)pbVar25 * ((uint)pbVar9 / (uint)pbVar25));
                }
                pbVar11 = pbRam2013d428 + (int)pbVar9 * 4;
                pbVar11[0] = 0x30;
                pbVar11[1] = 0xd4;
                pbVar11[2] = 0x13;
                pbVar11[3] = 0x20;
                pbVar11 = *(byte **)pbVar22;
                while (pbVar21 = pbVar11, pbVar21 != (byte *)0x0) {
                  pbVar24 = *(byte **)(pbVar21 + 4);
                  if (pbVar25 <= pbVar24) {
                    pbVar24 = pbVar24 + -((int)pbVar25 * ((uint)pbVar24 / (uint)pbVar25));
                  }
                  if (pbVar24 != pbVar9) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar24 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar24 * 4) = pbVar22;
                    }
                    else {
                      *(undefined4 *)pbVar22 = *(undefined4 *)pbVar21;
                      *(undefined4 *)pbVar21 = **(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4) = pbVar21;
                      pbVar24 = pbVar9;
                      pbVar21 = pbVar22;
                    }
                  }
                  pbVar9 = pbVar24;
                  pbVar22 = pbVar21;
                  pbVar11 = *(byte **)pbVar21;
                }
              }
            }
          }
        }
      }
LAB_0c8e30ee:
      pbVar11 = pbRam2013d42c;
      pbVar22 = pbRam2013d428;
      if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
        pbVar15 = (byte *)((uint)pbVar15 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
        iVar4 = (int)pbVar15 << 2;
        *(int *)(unaff_r7 + 0x24) = iVar4;
        goto LAB_0c8e2e6a;
      }
      if (pbVar15 < pbRam2013d42c) goto LAB_0c8e35a0;
      iVar4 = ((int)pbVar15 - (int)pbRam2013d42c * ((uint)pbVar15 / (uint)pbRam2013d42c)) * 4;
      *(int *)(unaff_r7 + 0x24) = iVar4;
      puVar26 = *(undefined4 **)(pbVar22 + iVar4);
      if (puVar26 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
      *(byte **)pbVar23 = pbRam2013d430;
      pbVar9 = *(byte **)(unaff_r7 + 0x24);
      pbVar22 = pbVar22 + (int)pbVar9;
      pbRam2013d430 = pbVar23;
      pbVar22[0] = 0x30;
      pbVar15 = pbRam2013d428;
      pbVar22[1] = 0xd4;
      pbVar22[2] = 0x13;
      pbVar22[3] = 0x20;
      if (*(int *)pbVar23 != 0) {
        pbVar9 = *(byte **)(*(int *)pbVar23 + 4);
        if (((uint)pbVar11 & (uint)(pbVar11 + -1)) == 0) {
          pbVar9 = (byte *)((uint)pbVar9 & (uint)(pbVar11 + -1));
        }
        else if (pbVar11 <= pbVar9) {
          pbVar9 = pbVar9 + -((int)pbVar11 * ((uint)pbVar9 / (uint)pbVar11));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar23;
        pbVar9 = pbVar15;
      }
    }
    uRam2013d434 = uRam2013d434 + 1;
  }
  else {
    do {
      pbVar11 = pbRam2013d428 + (int)pbVar15 * 4;
      pbVar11[0] = 0;
      pbVar25 = pbRam2013d430;
      pbVar11[1] = 0;
      pbVar11[2] = 0;
      pbVar11[3] = 0;
      pbVar15 = pbVar15 + 1;
    } while (pbVar9 != pbVar15);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar25 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar15 = pbVar25 + 8;
    FUN_0c15daf8(pbVar15,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar25 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar25[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar25[8] << 0x1f) < 0) {
      pbVar22 = *(byte **)(pbVar25 + 0xc);
      pbVar11 = *(byte **)(pbVar25 + 0x10);
    }
    else {
      pbVar22 = (byte *)(uint)(pbVar25[8] >> 1);
      pbVar11 = pbVar25 + 9;
    }
    puVar26 = *(undefined4 **)pbVar25;
    pbVar9 = pbVar11;
    pbVar23 = pbVar22;
    if ((byte *)0x3 < pbVar22) {
      pbVar23 = pbVar11;
      pbVar21 = pbVar22;
      do {
        pbVar9 = pbVar23 + 4;
        pbVar21 = (byte *)((int)pbVar21 * 0x5bd1e995 ^
                          (*(int *)pbVar23 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar23 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar23 = pbVar9;
      } while (pbVar9 != pbVar11 + ((uint)(pbVar22 + -4) & 0xfffffffc) + 4);
      pbVar23 = (byte *)((uint)pbVar22 & 3);
      pbVar11 = pbVar11 + ((uint)(pbVar22 + -4) & 0xfffffffc) + 4;
      pbVar22 = pbVar21;
    }
    if (pbVar23 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar22 = (byte *)((uint)pbVar22 ^ (uint)pbVar11[1] << 8);
LAB_0c8e26ba:
      pbVar9 = (byte *)0x5bd1e995;
      pbVar22 = (byte *)(((uint)*pbVar11 ^ (uint)pbVar22) * 0x5bd1e995);
    }
    else {
      if (pbVar23 == (byte *)0x3) {
        pbVar22 = (byte *)((uint)pbVar22 ^ (uint)pbVar11[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (pbVar23 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar27 = ((uint)pbVar22 ^ (uint)pbVar22 >> 0xd) * 0x5bd1e995;
    pbVar22 = (byte *)(uVar27 ^ uVar27 >> 0xf);
    *(byte **)(pbVar25 + 4) = pbVar22;
    pbVar11 = pbRam2013d42c;
    if (pbRam2013d42c == (byte *)0x0) {
      fVar31 = (float)(uRam2013d434 + 1);
      if ((int)((uint)(fRam2013d438 * 0.0 < fVar31) << 0x1f) < 0) {
        pbVar15 = (byte *)0x0;
LAB_0c8e3db0:
        pbVar22 = pbVar15 + 1;
      }
      else {
        pbVar22 = (byte *)0x1;
      }
      fVar31 = (float)FPRoundInt(fVar31 / fRam2013d438,0x20,1,0);
      pbVar15 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (pbVar15 < pbVar22) {
        pbVar15 = pbVar22;
      }
      if (pbVar15 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar11) {
          pbVar15 = (byte *)0x2;
          pbVar22 = (byte *)0x1;
          goto LAB_0c8e3b74;
        }
        pbVar9 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar15 = (byte *)0x2;
          pbVar11 = pbRam2013d428;
          pbRam2013d428 = pbVar9;
LAB_0c8e27fa:
          FUN_0c688864(pbVar11,(int)pbRam2013d42c << 2);
          goto LAB_0c8e2804;
        }
        pbVar15 = (byte *)0x2;
        pbRam2013d428 = pbVar9;
        pbVar9[0] = 0;
        pbVar9[1] = 0;
        pbVar9[2] = 0;
        pbVar9[3] = 0;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
        iVar4 = 4;
        do {
          pbVar9 = pbRam2013d428 + iVar4;
          pbVar9[0] = 0;
          pbVar22 = pbRam2013d430;
          pbVar9[1] = 0;
          pbVar9[2] = 0;
          pbVar9[3] = 0;
          iVar4 = iVar4 + 4;
        } while ((int)pbVar15 * 4 - iVar4 != 0);
        pbVar11 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar23 = pbVar15 + -1;
          pbVar9 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar23 & (uint)pbVar15) != 0) {
            if (pbVar15 <= pbVar9) {
              pbVar9 = pbVar9 + -((int)pbVar15 * ((uint)pbVar9 / (uint)pbVar15));
            }
            pbVar11 = pbRam2013d428 + (int)pbVar9 * 4;
            pbVar11[0] = 0x30;
            pbVar11[1] = 0xd4;
            pbVar11[2] = 0x13;
            pbVar11[3] = 0x20;
            pbVar23 = *(byte **)pbVar22;
joined_r0x0c8e2842:
            pbVar11 = pbRam2013d42c;
            if (pbVar23 != (byte *)0x0) {
              do {
                pbVar21 = *(byte **)(pbVar23 + 4);
                if (pbVar15 <= pbVar21) {
                  pbVar21 = pbVar21 + -((int)pbVar15 * ((uint)pbVar21 / (uint)pbVar15));
                }
                if (pbVar21 != pbVar9) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar21 * 4) != 0) goto code_r0x0c8e2852;
                  *(byte **)(pbRam2013d428 + (int)pbVar21 * 4) = pbVar22;
                }
                pbVar24 = *(byte **)pbVar23;
                pbVar22 = pbVar23;
                pbVar23 = pbVar24;
                pbVar11 = pbRam2013d42c;
                pbVar9 = pbVar21;
                if (pbVar24 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e288c;
          }
LAB_0c8e4172:
          pbVar22 = pbRam2013d430;
          pbVar15 = pbRam2013d428 + ((uint)pbVar9 & (uint)pbVar23) * 4;
          pbVar15[0] = 0x30;
          pbVar15[1] = 0xd4;
          pbVar15[2] = 0x13;
          pbVar15[3] = 0x20;
          uVar27 = (uint)pbVar9 & (uint)pbVar23;
          pbVar9 = *(byte **)pbVar22;
          while (pbVar15 = pbVar9, pbVar11 = pbRam2013d42c, pbVar15 != (byte *)0x0) {
            uVar20 = *(uint *)(pbVar15 + 4) & (uint)pbVar23;
            if (uVar20 != uVar27) {
              if (*(int *)(pbRam2013d428 + uVar20 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar20 * 4) = pbVar22;
              }
              else {
                *(undefined4 *)pbVar22 = *(undefined4 *)pbVar15;
                *(undefined4 *)pbVar15 = **(undefined4 **)(pbRam2013d428 + uVar20 * 4);
                **(undefined4 **)(pbRam2013d428 + uVar20 * 4) = pbVar15;
                pbVar15 = pbVar22;
                uVar20 = uVar27;
              }
            }
            uVar27 = uVar20;
            pbVar22 = pbVar15;
            pbVar9 = *(byte **)pbVar15;
          }
        }
      }
      else {
LAB_0c8e27d6:
        pbVar22 = pbVar15 + -1;
        if (((uint)pbVar22 & (uint)pbVar15) != 0) {
          pbVar15 = (byte *)FUN_0c14b6ec(pbVar15);
          pbVar11 = pbRam2013d42c;
        }
        if (pbVar11 < pbVar15) {
          cVar28 = (int)(pbVar15 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar15) goto LAB_0c8e57c2;
          pbVar9 = (byte *)FUN_0c689664((int)pbVar15 << 2);
          bVar29 = pbRam2013d428 != (byte *)0x0;
          pbVar11 = pbRam2013d428;
          pbRam2013d428 = pbVar9;
          if (bVar29) goto LAB_0c8e27fa;
LAB_0c8e2804:
          pbVar23 = (byte *)0x0;
          pbVar9 = pbRam2013d428;
          pbRam2013d42c = pbVar15;
          pbVar9[0] = 0;
          pbVar9[1] = 0;
          pbVar9[2] = 0;
          pbVar9[3] = 0;
          if (pbVar15 != (byte *)0x1) goto LAB_0c8e2810;
          pbVar11 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar9 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e4172;
          }
        }
        else {
LAB_0c8e3b74:
          if (pbVar15 < pbVar11) goto LAB_0c8e3b7a;
        }
      }
      goto LAB_0c8e288c;
    }
    pbVar9 = pbRam2013d42c + -1;
    uVar27 = (uint)pbRam2013d42c & (uint)pbVar9;
    *(byte **)(unaff_r7 + 0x24) = pbVar9;
    pbVar21 = pbRam2013d428;
    if (uVar27 == 0) {
      pbVar24 = (byte *)((uint)pbVar9 & (uint)pbVar22);
    }
    else {
      pbVar24 = pbVar22;
      if (pbVar11 <= pbVar22) {
        pbVar24 = pbVar22 + -((int)pbVar11 * ((uint)pbVar22 / (uint)pbVar11));
      }
    }
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4) != (undefined4 *)0x0) &&
       (pbVar23 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4),
       pbVar23 != (byte *)0x0)) {
      *(byte **)(unaff_r7 + 0x1c) = pbVar25;
      *(undefined4 **)(unaff_r7 + 0x20) = puVar26;
      *(byte **)(unaff_r7 + 0x18) = pbVar9;
      *(byte **)(unaff_r7 + 0x14) = pbVar21;
      do {
        pbVar9 = *(byte **)(pbVar23 + 4);
        if (pbVar22 != pbVar9) {
          if (uVar27 == 0) {
            do {
              if ((pbVar24 != (byte *)((uint)pbVar9 & *(uint *)(unaff_r7 + 0x24))) ||
                 (pbVar23 = *(byte **)pbVar23, pbVar23 == (byte *)0x0)) goto LAB_0c8e2770;
              pbVar9 = *(byte **)(pbVar23 + 4);
            } while (pbVar22 != pbVar9);
          }
          else {
            do {
              if (pbVar11 <= pbVar9) {
                pbVar9 = pbVar9 + -((int)pbVar11 * ((uint)pbVar9 / (uint)pbVar11));
              }
              if ((pbVar24 != pbVar9) || (pbVar23 = *(byte **)pbVar23, pbVar23 == (byte *)0x0))
              goto LAB_0c8e2770;
              pbVar9 = *(byte **)(pbVar23 + 4);
            } while (pbVar22 != pbVar9);
          }
        }
        bVar1 = pbVar23[8];
        if ((bVar1 & 1) == 0) {
          pbVar9 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar15 << 0x1f) < 0) goto LAB_0c8e3534;
          if (pbVar9 != (byte *)(uint)(*pbVar15 >> 1)) goto LAB_0c8e276a;
          pbVar21 = pbVar25 + 9;
LAB_0c8e356a:
          if (pbVar9 != (byte *)0x0) {
            pbVar21 = pbVar21 + -1;
            pbVar19 = pbVar23 + 8;
            while( true ) {
              pbVar19 = pbVar19 + 1;
              pbVar21 = pbVar21 + 1;
              if (*pbVar19 != *pbVar21) break;
              if (pbVar23 + (int)(pbVar9 + (8 - (int)pbVar19)) == (byte *)0x0) goto LAB_0c8e358c;
            }
            goto LAB_0c8e276a;
          }
LAB_0c8e358c:
          puVar26 = *(undefined4 **)(unaff_r7 + 0x20);
          goto LAB_0c8e28c8;
        }
        pbVar9 = *(byte **)(pbVar23 + 0xc);
        if ((int)((uint)*pbVar15 << 0x1f) < 0) {
LAB_0c8e3534:
          if (pbVar9 == *(byte **)(pbVar25 + 0xc)) {
            pbVar21 = *(byte **)(pbVar25 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
            uVar3 = *(undefined4 *)(pbVar23 + 0x10);
            goto LAB_0c8e2760;
          }
        }
        else if (pbVar9 == (byte *)(uint)(*pbVar15 >> 1)) {
          uVar3 = *(undefined4 *)(pbVar23 + 0x10);
          pbVar21 = pbVar25 + 9;
LAB_0c8e2760:
          iVar4 = FUN_0c130b48(uVar3,pbVar21);
          if (iVar4 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        pbVar23 = *(byte **)pbVar23;
      } while (pbVar23 != (byte *)0x0);
LAB_0c8e2770:
      pbVar9 = *(byte **)(unaff_r7 + 0x18);
      pbVar25 = *(byte **)(unaff_r7 + 0x1c);
      puVar26 = *(undefined4 **)(unaff_r7 + 0x20);
      pbVar21 = *(byte **)(unaff_r7 + 0x14);
    }
    fVar31 = (float)(uRam2013d434 + 1);
    fVar30 = (float)pbVar11 * fRam2013d438;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
LAB_0c8e289a:
      if (uVar27 == 0) goto LAB_0c8e3bd2;
      if (pbVar11 <= pbVar22) {
        pbVar22 = pbVar22 + -((int)pbVar11 * ((uint)pbVar22 / (uint)pbVar11));
      }
      puVar16 = *(undefined4 **)(pbVar21 + (int)pbVar22 * 4);
      if (puVar16 != (undefined4 *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
      *(byte **)pbVar25 = pbRam2013d430;
      pbVar15 = pbRam2013d428 + (int)pbVar22 * 4;
      pbRam2013d430 = pbVar25;
      pbVar15[0] = 0x30;
      pbVar23 = pbRam2013d428;
      pbVar15[1] = 0xd4;
      pbVar15[2] = 0x13;
      pbVar15[3] = 0x20;
      if (*(int *)pbVar25 != 0) {
        pbVar15 = *(byte **)(*(int *)pbVar25 + 4);
        if (uVar27 == 0) {
          pbVar15 = (byte *)((uint)pbVar15 & (uint)pbVar9);
        }
        else if (pbVar11 <= pbVar15) {
          pbVar15 = pbVar15 + -((int)pbVar11 * ((uint)pbVar15 / (uint)pbVar11));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar15 * 4) = pbVar25;
        pbVar9 = pbVar23;
      }
    }
    else {
      pbVar15 = (byte *)((int)pbVar11 * 2);
      if (pbVar11 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar31 = (float)FPRoundInt(fVar31 / fRam2013d438,0x20,1,0);
      pbVar22 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar11) != 0) {
        pbVar15 = pbVar15 + 1;
      }
      if (pbVar15 < pbVar22) {
        pbVar15 = pbVar22;
      }
      if (pbVar15 != (byte *)0x1) goto LAB_0c8e27d6;
      pbVar15 = (byte *)0x2;
LAB_0c8e3b7a:
      fVar31 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar21 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      pbVar23 = pbVar15;
      if (((byte *)0x2 < pbVar11) && (pbVar22 = pbVar11 + -1, ((uint)pbVar22 & (uint)pbVar11) == 0))
      {
        if ((byte *)0x1 < pbVar21) {
          pbVar22 = (byte *)(0x20 - LZCOUNT(pbVar21 + -1));
          pbVar24 = (byte *)(1 << ((uint)pbVar22 & 0xff));
          if (pbVar15 < pbVar24) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar21 <= pbVar15) goto LAB_0c8e3baa;
        pbVar23 = (byte *)0x1;
LAB_0c8e4450:
        pbVar15 = (byte *)FUN_0c689664((int)pbVar23 * 4);
        pbVar9 = pbRam2013d428;
        bVar29 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar15;
        if (bVar29) {
          FUN_0c688864(pbVar9,(int)pbRam2013d42c << 2);
        }
        pbVar15 = (byte *)0x0;
        pbVar9 = pbRam2013d428;
        pbRam2013d42c = pbVar23;
        pbVar9[0] = 0;
        pbVar9[1] = 0;
        pbVar9[2] = 0;
        pbVar9[3] = 0;
        if (pbVar23 == (byte *)0x1) {
          pbVar11 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar9 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar23 = pbRam2013d430;
            pbVar11 = pbRam2013d428 + ((uint)pbVar9 & (uint)pbVar15) * 4;
            pbVar11[0] = 0x30;
            pbVar11[1] = 0xd4;
            pbVar11[2] = 0x13;
            pbVar11[3] = 0x20;
            uVar27 = (uint)pbVar9 & (uint)pbVar15;
            pbVar9 = *(byte **)pbVar23;
            while (pbVar22 = pbVar9, pbVar11 = pbRam2013d42c, pbVar22 != (byte *)0x0) {
              uVar20 = *(uint *)(pbVar22 + 4) & (uint)pbVar15;
              if (uVar20 != uVar27) {
                if (*(int *)(pbRam2013d428 + uVar20 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar20 * 4) = pbVar23;
                }
                else {
                  *(undefined4 *)pbVar23 = *(undefined4 *)pbVar22;
                  *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d428 + uVar20 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar20 * 4) = pbVar22;
                  pbVar22 = pbVar23;
                  uVar20 = uVar27;
                }
              }
              uVar27 = uVar20;
              pbVar23 = pbVar22;
              pbVar9 = *(byte **)pbVar22;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            pbVar9 = pbRam2013d428 + iVar4;
            pbVar9[0] = 0;
            pbVar22 = pbRam2013d430;
            pbVar9[1] = 0;
            pbVar9[2] = 0;
            pbVar9[3] = 0;
            iVar4 = iVar4 + 4;
          } while ((int)pbVar23 * 4 - iVar4 != 0);
          pbVar11 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar15 = pbVar23 + -1;
            pbVar9 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar15 & (uint)pbVar23) == 0) goto LAB_0c8e564e;
            if (pbVar23 <= pbVar9) {
              pbVar9 = pbVar9 + -((int)pbVar23 * ((uint)pbVar9 / (uint)pbVar23));
            }
            pbVar15 = pbRam2013d428 + (int)pbVar9 * 4;
            pbVar15[0] = 0x30;
            pbVar15[1] = 0xd4;
            pbVar15[2] = 0x13;
            pbVar15[3] = 0x20;
            pbVar15 = *(byte **)pbVar22;
            while (pbVar21 = pbVar15, pbVar11 = pbRam2013d42c, pbVar21 != (byte *)0x0) {
              pbVar11 = *(byte **)(pbVar21 + 4);
              if (pbVar23 <= pbVar11) {
                pbVar11 = pbVar11 + -((int)pbVar23 * ((uint)pbVar11 / (uint)pbVar23));
              }
              if (pbVar11 != pbVar9) {
                if (*(int *)(pbRam2013d428 + (int)pbVar11 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar11 * 4) = pbVar22;
                }
                else {
                  *(undefined4 *)pbVar22 = *(undefined4 *)pbVar21;
                  *(undefined4 *)pbVar21 = **(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4) = pbVar21;
                  pbVar21 = pbVar22;
                  pbVar11 = pbVar9;
                }
              }
              pbVar9 = pbVar11;
              pbVar22 = pbVar21;
              pbVar15 = *(byte **)pbVar21;
            }
          }
        }
LAB_0c8e288c:
        pbVar9 = pbVar11 + -1;
        pbVar22 = *(byte **)(pbVar25 + 4);
        uVar27 = (uint)pbVar11 & (uint)pbVar9;
        pbVar21 = pbRam2013d428;
        goto LAB_0c8e289a;
      }
      pbVar24 = (byte *)FUN_0c14b6ec(pbVar21);
      pbVar21 = pbVar22;
      if (pbVar15 < pbVar24) {
LAB_0c8e4442:
        bVar29 = pbVar11 <= pbVar24;
        pbVar23 = pbVar24;
        pbVar11 = pbRam2013d42c;
        if (bVar29) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar28 = (int)(pbVar23 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar23) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar11 = pbRam2013d428;
      pbVar22 = pbVar21;
      if (pbVar15 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar21 = (byte *)0x0;
        pbRam2013d428 = pbVar15;
      }
      else {
        pbRam2013d428 = pbVar15;
        FUN_0c688864(pbVar11,(int)pbRam2013d42c << 2);
        pbVar21 = pbRam2013d428;
      }
      pbVar11 = (byte *)0x0;
      pbVar9 = (byte *)0xffffffff;
      pbVar22 = *(byte **)(pbVar25 + 4);
      pbRam2013d42c = pbVar15;
LAB_0c8e3bd2:
      pbVar22 = (byte *)((uint)pbVar22 & (uint)pbVar9);
      puVar16 = *(undefined4 **)(pbVar21 + (int)pbVar22 * 4);
      uVar27 = 0;
      if (puVar16 == (undefined4 *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
      pbVar9 = (byte *)*puVar16;
      *(byte **)pbVar25 = pbVar9;
      *puVar16 = pbVar25;
    }
    uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
    if (puVar26 != (undefined4 *)0x0) {
      pbVar9 = (byte *)(uint)*(byte *)(puVar26 + 2);
      puVar16 = (undefined4 *)*puVar26;
      if ((int)pbVar9 << 0x1f < 0) goto LAB_0c8e28fc;
      while (FUN_0c688864(puVar26,0x1c), puVar26 = puVar16, puVar16 != (undefined4 *)0x0) {
        while( true ) {
          pbVar9 = (byte *)(uint)*(byte *)(puVar26 + 2);
          puVar16 = (undefined4 *)*puVar26;
          if (-1 < (int)pbVar9 << 0x1f) break;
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
  pbVar11 = pbRam2013d420;
  pbVar15 = (byte *)0x2013d41c;
  pbVar22 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar22 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar14 = unaff_r7 + 0x1a5;
    }
    else {
      cVar28 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar23 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar9 = pbRam2013d420 + 0x10;
      puVar14 = (undefined1 *)FUN_0c689664((uint)pbVar9 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar9 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar11;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar14;
    }
    func_0x0ca00680(puVar14,uVar27,pbVar11 + 1);
  }
  else {
    puVar18 = *(uint **)(unaff_r7 + 0xc);
    *puVar18 = uRam2013d41c;
    puVar18[1] = (uint)pbVar11;
    puVar18[2] = uVar27;
  }
  pbVar9 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar27 = uRam2013d424;
  pbVar11 = pbRam2013d420;
  pbVar22 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar22 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar14 = unaff_r7 + 0x1a5;
    }
    else {
      cVar28 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar23 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar9 = pbRam2013d420 + 0x10;
      puVar14 = (undefined1 *)FUN_0c689664((uint)pbVar9 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar9 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar11;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar14;
    }
    func_0x0ca00680(puVar14,uVar27,pbVar11 + 1);
  }
  else {
    puVar18 = *(uint **)(unaff_r7 + 0xc);
    *puVar18 = uRam2013d41c;
    puVar18[1] = (uint)pbVar11;
    puVar18[2] = uVar27;
  }
  uVar3 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar27 = uRam2013d424;
  pbVar11 = pbRam2013d420;
  pbVar22 = (byte *)(uRam2013d41c & 0xff);
  pbVar9 = (byte *)((int)pbVar22 << 0x1f);
  if ((int)pbVar9 < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar14 = unaff_r7 + 0x1a5;
    }
    else {
      cVar28 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar23 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar12 = iRam0000001f;
        pbVar11 = pbRam0000001b;
        uVar27 = uRam00000017;
        iVar4 = iRam00000013;
        if (cVar28 != '\0') goto LAB_0c8e5854;
        pbStack_c = pbVar23;
        pbStack_10 = pbVar15;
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
        iStack_18 = iVar12;
        if (iVar12 != 0) {
          uVar20 = *(uint *)(pbVar11 + 4);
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
        if (pbVar11 != (byte *)0x0) {
          pbVar22 = pbVar11 + 8;
          pbVar23 = *(byte **)pbVar11;
          unaff_r7 = auStack_28;
          puVar14 = auStack_28;
          if ((int)((uint)pbVar11[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar11,0x24), pbVar23 != (byte *)0x0) {
            while( true ) {
              pbVar22 = pbVar23 + 8;
              pbVar9 = (byte *)(uint)pbVar23[0x14];
              pbVar15 = pbVar23;
              pbVar23 = *(byte **)pbVar23;
LAB_0c8e5854:
              pbVar11 = pbVar15;
              puVar14 = unaff_r7;
              if (-1 < (int)pbVar9 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar14;
              FUN_0c688864(*(undefined4 *)(pbVar22 + 0x14),*(uint *)(pbVar22 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar11,0x24);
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
      pbVar9 = pbRam2013d420 + 0x10;
      puVar14 = (undefined1 *)FUN_0c689664((uint)pbVar9 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar9 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar11;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar14;
    }
    func_0x0ca00680(puVar14,uVar27,pbVar11 + 1);
  }
  else {
    puVar18 = *(uint **)(unaff_r7 + 0xc);
    *puVar18 = uRam2013d41c;
    puVar18[1] = (uint)pbVar11;
    puVar18[2] = uVar27;
  }
  uVar3 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
}


