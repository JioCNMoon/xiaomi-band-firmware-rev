// FUN_0c8d8a98 @ 0xc8d8a98  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8d8a98(char *param_1,uint param_2,int *param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  int *piVar13;
  undefined1 uVar14;
  undefined4 uVar15;
  int *piVar16;
  char *pcVar17;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  int unaff_r4;
  int *piVar23;
  int *unaff_r5;
  int *piVar24;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r11;
  uint uVar25;
  uint uVar26;
  char cVar27;
  bool bVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  
  do {
    if (unaff_r4 == 0) {
      *(int **)(param_4 + param_2 * 4) = param_3;
    }
    else {
      *param_3 = *unaff_r5;
      *unaff_r5 = **(int **)(*unaff_r8 + param_2 * 4);
      **(undefined4 **)(*unaff_r8 + param_2 * 4) = unaff_r5;
      unaff_r5 = param_3;
      param_2 = unaff_r6;
    }
    do {
      piVar24 = (int *)*unaff_r5;
      param_3 = unaff_r5;
      unaff_r6 = param_2;
joined_r0x0c8d8ab8:
      unaff_r5 = piVar24;
      if (unaff_r5 == (int *)0x0) {
LAB_0c8d6cf2:
        do {
          piVar24 = (int *)unaff_r8[1];
LAB_0c8d6cf6:
          piVar13 = (int *)((int)piVar24 + -1);
          uVar26 = (uint)piVar24 & (uint)piVar13;
          piVar22 = *(int **)(unaff_r7[0xb] + 4);
          iVar5 = *unaff_r8;
          if (uVar26 != 0) goto LAB_0c8d45fc;
LAB_0c8d6d0c:
          piVar22 = (int *)((uint)piVar22 & (uint)piVar13);
LAB_0c8d6d12:
          uVar26 = 0;
          puVar9 = *(undefined4 **)(iVar5 + (int)piVar22 * 4);
          if (puVar9 != (undefined4 *)0x0) goto LAB_0c8d4612;
LAB_0c8d6d1c:
          piVar20 = (int *)unaff_r7[0xb];
          *piVar20 = unaff_r8[2];
          unaff_r8[2] = (int)piVar20;
          *(undefined4 *)(*unaff_r8 + (int)piVar22 * 4) = 0x2013d3d4;
          if (*piVar20 != 0) {
            piVar22 = *(int **)(*piVar20 + 4);
            if (uVar26 == 0) {
              piVar22 = (int *)((uint)piVar22 & (uint)piVar13);
            }
            else if (piVar24 <= piVar22) {
              piVar22 = (int *)((int)piVar22 - (int)piVar24 * ((uint)piVar22 / (uint)piVar24));
            }
            *(undefined4 *)(*unaff_r8 + (int)piVar22 * 4) = unaff_r7[0xb];
          }
LAB_0c8d461a:
          unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c8d4624:
          puVar9 = (undefined4 *)(unaff_r7[10] + 0x14);
          unaff_r7[10] = puVar9;
          if (unaff_r7[9] == 0) {
            if (puVar9 == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
            unaff_r7[0xb] = unaff_r7[10] + 1;
            pbVar11 = (byte *)unaff_r7[0xb];
            if (-1 < (int)((uint)pbVar11[-1] << 0x1f)) goto LAB_0c8d4dc4;
            goto LAB_0c8d4c38;
          }
          if (puVar9 == unaff_r7 + 0x2c1) {
            piVar24 = (int *)unaff_r7[9];
            bVar1 = *(byte *)(piVar24 + 2);
            piVar13 = (int *)*piVar24;
            while( true ) {
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar24[4],piVar24[2] & 0xfffffffe);
                FUN_0c688864(piVar24,0x1c);
              }
              else {
                FUN_0c688864(piVar24,0x1c);
              }
              if (piVar13 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar13 + 2);
              piVar24 = piVar13;
              piVar13 = (int *)*piVar13;
            }
            goto LAB_0c8d46b6;
          }
          puVar9 = (undefined4 *)unaff_r7[9];
          iVar5 = unaff_r7[10];
          pbVar11 = (byte *)(puVar9 + 2);
          FUN_0c15daf8(pbVar11,iVar5);
          uVar15 = *puVar9;
          puVar9[5] = *(undefined4 *)(iVar5 + 0xc);
          uVar14 = *(undefined1 *)(iVar5 + 0x10);
          unaff_r7[0xb] = puVar9;
          *(undefined1 *)(puVar9 + 6) = uVar14;
          bVar1 = *pbVar11;
          unaff_r7[9] = uVar15;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            piVar24 = (int *)puVar9[3];
            pbVar7 = (byte *)puVar9[4];
          }
          else {
            piVar24 = (int *)(uint)(bVar1 >> 1);
            pbVar7 = (byte *)((int)puVar9 + 9);
          }
          piVar20 = piVar24;
          if ((int *)0x3 < piVar24) {
            pbVar12 = pbVar7;
            piVar13 = piVar24;
            do {
              pbVar8 = pbVar12 + 4;
              piVar13 = (int *)(unaff_r9 * (int)piVar13 ^
                               unaff_r9 *
                               (unaff_r9 * *(int *)pbVar12 ^
                               (uint)(unaff_r9 * *(int *)pbVar12) >> 0x18));
              pbVar12 = pbVar8;
            } while (pbVar8 != pbVar7 + ((uint)(piVar24 + -1) & 0xfffffffc) + 4);
            piVar20 = (int *)((uint)piVar24 & 3);
            pbVar7 = pbVar7 + ((uint)(piVar24 + -1) & 0xfffffffc) + 4;
            piVar24 = piVar13;
          }
          if (piVar20 == (int *)0x2) {
LAB_0c8d7134:
            piVar24 = (int *)((uint)piVar24 ^ (uint)pbVar7[1] << 8);
LAB_0c8d4510:
            piVar24 = (int *)(unaff_r9 * ((uint)piVar24 ^ (uint)*pbVar7));
          }
          else {
            if (piVar20 == (int *)0x3) {
              piVar24 = (int *)((uint)piVar24 ^ (uint)pbVar7[2] << 0x10);
              goto LAB_0c8d7134;
            }
            if (piVar20 == (int *)0x1) goto LAB_0c8d4510;
          }
          uVar26 = unaff_r9 * ((uint)piVar24 ^ (uint)piVar24 >> 0xd);
          piVar21 = (int *)unaff_r7[0xb];
          piVar22 = (int *)(uVar26 ^ uVar26 >> 0xf);
          piVar21[1] = (int)piVar22;
          piVar24 = (int *)unaff_r8[1];
          if (piVar24 == (int *)0x0) {
            fVar29 = (float)FPRoundInt((float)(unaff_r8[3] + 1) / (float)unaff_r8[4],0x20,1,0);
            piVar16 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if (piVar16 < (int *)0x2) {
              puVar9 = (undefined4 *)FUN_0c689664(8);
              iVar5 = *unaff_r8;
              *unaff_r8 = (int)puVar9;
              if (iVar5 == 0) {
                piVar16 = (int *)0x2;
                *puVar9 = 0;
                unaff_r8[1] = 2;
                goto LAB_0c8d6c72;
              }
              piVar16 = (int *)0x2;
              goto LAB_0c8d6c56;
            }
            if (piVar16 == (int *)0x0) {
              piVar16 = (int *)0x1;
            }
            piVar13 = (int *)((int)piVar16 + -1);
            uVar26 = (uint)piVar13 & (uint)piVar16;
            goto joined_r0x0c8d6c38;
          }
          piVar13 = (int *)((int)piVar24 + -1);
          uVar26 = (uint)piVar24 & (uint)piVar13;
          unaff_r7[5] = piVar13;
          if (uVar26 == 0) {
            unaff_r7[8] = (int *)((uint)piVar13 & (uint)piVar22);
            piVar16 = (int *)((uint)piVar13 & (uint)piVar22);
LAB_0c8d4544:
            iVar5 = *unaff_r8;
            puVar4 = *(undefined4 **)(iVar5 + (int)piVar16 * 4);
          }
          else {
            if (piVar22 < piVar24) {
              unaff_r7[8] = piVar22;
              piVar16 = piVar22;
              goto LAB_0c8d4544;
            }
            iVar6 = (int)piVar22 - (int)piVar24 * ((uint)piVar22 / (uint)piVar24);
            iVar5 = *unaff_r8;
            unaff_r7[8] = iVar6;
            puVar4 = *(undefined4 **)(iVar5 + iVar6 * 4);
          }
          if ((puVar4 != (undefined4 *)0x0) && (piVar20 = (int *)*puVar4, piVar20 != (int *)0x0)) {
            unaff_r7[7] = uVar26;
            do {
              piVar13 = (int *)piVar20[1];
              if (piVar22 != piVar13) {
                if (unaff_r7[7] == 0) {
                  do {
                    if ((unaff_r7[8] != ((uint)piVar13 & unaff_r7[5])) ||
                       (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8d45bc;
                    piVar13 = (int *)piVar20[1];
                  } while (piVar22 != piVar13);
                }
                else {
                  do {
                    if (piVar24 <= piVar13) {
                      piVar13 = (int *)((int)piVar13 -
                                       (int)piVar24 * ((uint)piVar13 / (uint)piVar24));
                    }
                    if (((int *)unaff_r7[8] != piVar13) ||
                       (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8d45bc;
                    piVar13 = (int *)piVar20[1];
                  } while (piVar22 != piVar13);
                }
              }
              bVar1 = *(byte *)(piVar20 + 2);
              if ((bVar1 & 1) == 0) {
                uVar26 = (uint)(bVar1 >> 1);
                if ((int)((uint)*pbVar11 << 0x1f) < 0) goto LAB_0c8d6b74;
                if (uVar26 != *pbVar11 >> 1) goto LAB_0c8d45b6;
                iVar5 = (int)puVar9 + 9;
LAB_0c8d6b48:
                if (uVar26 == 0) goto LAB_0c8d4624;
                pcVar17 = (char *)(iVar5 + -1);
                piVar13 = piVar20 + 2;
                while( true ) {
                  piVar13 = (int *)((int)piVar13 + 1);
                  pcVar17 = pcVar17 + 1;
                  if (*(char *)piVar13 != *pcVar17) break;
                  if ((char *)((int)piVar20 + (uVar26 - (int)piVar13) + 8) == (char *)0x0)
                  goto LAB_0c8d4624;
                }
              }
              else {
                uVar26 = piVar20[3];
                if ((int)((uint)*pbVar11 << 0x1f) < 0) {
LAB_0c8d6b74:
                  if (uVar26 == puVar9[3]) {
                    iVar5 = puVar9[4];
                    if ((bVar1 & 1) == 0) goto LAB_0c8d6b48;
                    iVar6 = piVar20[4];
                    goto LAB_0c8d45ae;
                  }
                }
                else if (uVar26 == *pbVar11 >> 1) {
                  iVar6 = piVar20[4];
                  iVar5 = (int)puVar9 + 9;
LAB_0c8d45ae:
                  iVar5 = FUN_0c130b48(iVar6,iVar5);
                  if (iVar5 == 0) goto LAB_0c8d4624;
                }
              }
LAB_0c8d45b6:
              piVar20 = (int *)*piVar20;
              if (piVar20 == (int *)0x0) {
LAB_0c8d45bc:
                fVar29 = (float)unaff_r8[4];
                piVar13 = (int *)(unaff_r8[3] + 1);
                fVar31 = (float)piVar13;
                fVar30 = (float)piVar24 * fVar29;
                uVar26 = unaff_r7[7];
                if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30)))
                goto LAB_0c8d7556;
                piVar13 = (int *)unaff_r7[5];
                iVar5 = *unaff_r8;
                uVar26 = (uint)piVar24 & (uint)piVar13;
                goto LAB_0c8d45f4;
              }
            } while( true );
          }
          fVar29 = (float)unaff_r8[4];
          fVar31 = (float)(unaff_r8[3] + 1);
          if (-1 < (int)((uint)((float)piVar24 * fVar29 < fVar31) << 0x1f)) goto LAB_0c8d45f4;
LAB_0c8d7556:
          piVar16 = (int *)((int)piVar24 * 2);
          if (piVar24 < (int *)0x3) goto LAB_0c8d7748;
          fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
          piVar21 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          if (uVar26 != 0) {
            piVar16 = (int *)((int)piVar16 + 1);
          }
          if (piVar16 < piVar21) {
            piVar16 = piVar21;
          }
          if (piVar16 == (int *)0x1) {
            piVar16 = (int *)0x2;
          }
          else {
            piVar13 = (int *)((int)piVar16 + -1);
            if (((uint)piVar13 & (uint)piVar16) != 0) goto LAB_0c8d776a;
LAB_0c8d758c:
            if (piVar24 < piVar16) goto LAB_0c8d6c3c;
            if (piVar24 <= piVar16) goto LAB_0c8d6cf6;
          }
          fVar29 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
          piVar22 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          piVar20 = piVar16;
          if ((piVar24 < (int *)0x3) ||
             (piVar13 = (int *)((int)piVar24 + -1), ((uint)piVar13 & (uint)piVar24) != 0)) {
            piVar22 = (int *)FUN_0c14b6ec();
            if (piVar16 < piVar22) {
LAB_0c8d792e:
              piVar20 = piVar22;
              if (piVar24 <= piVar22) goto LAB_0c8d6cf2;
            }
            else {
LAB_0c8d7dfa:
              if (piVar16 == (int *)0x0) {
                iVar5 = *unaff_r8;
                *unaff_r8 = 0;
                if (iVar5 == 0) {
                  unaff_r8[1] = 0;
                  iVar5 = 0;
                }
                else {
                  FUN_0c688864(iVar5,unaff_r8[1] << 2);
                  iVar5 = *unaff_r8;
                  unaff_r8[1] = 0;
                }
                piVar13 = (int *)0xffffffff;
                piVar24 = (int *)0x0;
                piVar22 = *(int **)(unaff_r7[0xb] + 4);
                goto LAB_0c8d6d12;
              }
            }
LAB_0c8d75dc:
            cVar27 = (int)(piVar20 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar20) goto LAB_0c8d8c1a;
          }
          else {
            if ((int *)0x1 < piVar22) {
              piVar13 = (int *)(0x20 - LZCOUNT((char *)((int)piVar22 + -1)));
              piVar22 = (int *)(1 << ((uint)piVar13 & 0xff));
              if (piVar16 < piVar22) goto LAB_0c8d792e;
              goto LAB_0c8d75dc;
            }
            if (piVar22 < piVar16 || (int)piVar22 - (int)piVar16 == 0) goto LAB_0c8d7dfa;
            piVar20 = (int *)0x1;
          }
          puVar9 = (undefined4 *)FUN_0c689664((int)piVar20 * 4);
          iVar5 = *unaff_r8;
          *unaff_r8 = (int)puVar9;
          if (iVar5 == 0) {
            unaff_r8[1] = (int)piVar20;
          }
          else {
            FUN_0c688864(iVar5,unaff_r8[1] << 2);
            puVar9 = (undefined4 *)*unaff_r8;
            unaff_r8[1] = (int)piVar20;
          }
          param_1 = (char *)0x0;
          *puVar9 = 0;
          if (piVar20 == (int *)0x1) {
            param_3 = (int *)unaff_r8[2];
            if (param_3 == (int *)0x0) goto LAB_0c8d6cf2;
            piVar24 = (int *)param_3[1];
            goto LAB_0c8d8a7c;
          }
          iVar5 = 4;
          do {
            *(undefined4 *)(*unaff_r8 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while ((int)piVar20 * 4 - iVar5 != 0);
          param_3 = (int *)unaff_r8[2];
        } while (param_3 == (int *)0x0);
        param_1 = (char *)((int)piVar20 + -1);
        piVar24 = (int *)param_3[1];
        if (((uint)param_1 & (uint)piVar20) == 0) goto LAB_0c8d8a7c;
        if (piVar20 <= piVar24) {
          piVar24 = (int *)((int)piVar24 - (int)piVar20 * ((uint)piVar24 / (uint)piVar20));
        }
        *(undefined4 *)(*unaff_r8 + (int)piVar24 * 4) = 0x2013d3d4;
LAB_0c8d764a:
        do {
          piVar22 = piVar24;
          piVar13 = param_3;
          param_3 = (int *)*piVar13;
          while( true ) {
            if (param_3 == (int *)0x0) goto LAB_0c8d6cf2;
            piVar24 = (int *)param_3[1];
            if (piVar20 <= piVar24) {
              piVar24 = (int *)((int)piVar24 - (int)piVar20 * ((uint)piVar24 / (uint)piVar20));
            }
            if (piVar24 == piVar22) goto LAB_0c8d764a;
            if (*(int *)(*unaff_r8 + (int)piVar24 * 4) == 0) break;
            *piVar13 = *param_3;
            *param_3 = **(undefined4 **)(*unaff_r8 + (int)piVar24 * 4);
            **(int **)(*unaff_r8 + (int)piVar24 * 4) = (int)param_3;
            param_3 = (int *)*piVar13;
          }
          *(int **)(*unaff_r8 + (int)piVar24 * 4) = piVar13;
        } while( true );
      }
      param_2 = *(uint *)((int)unaff_r5 + 4) & (uint)param_1;
    } while (unaff_r6 == param_2);
    param_4 = *unaff_r8;
    unaff_r4 = *(int *)(param_4 + param_2 * 4);
  } while( true );
LAB_0c8d4c38:
  piVar24 = *(int **)(pbVar11 + 3);
  pbVar11 = *(byte **)(pbVar11 + 7);
  piVar13 = piVar24;
  if (piVar24 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
  pbVar7 = pbVar11 + ((uint)(piVar24 + -1) & 0xfffffffc) + 4;
  pbVar12 = pbVar11;
  piVar22 = piVar24;
  do {
    pbVar8 = pbVar12 + 4;
    piVar22 = (int *)((int)piVar22 * 0x5bd1e995 ^
                     (*(int *)pbVar12 * 0x5bd1e995 ^ (uint)(*(int *)pbVar12 * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995);
    pbVar12 = pbVar8;
  } while (pbVar8 != pbVar7);
  piVar13 = (int *)((uint)piVar24 & 3);
  if (piVar13 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
  if (piVar13 == (int *)0x3) {
    piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar7[2] << 0x10 ^ (uint)pbVar7[1] << 8);
  }
  else if (piVar13 != (int *)0x1) goto LAB_0c8d4c8c;
  do {
    piVar13 = (int *)(uint)*pbVar7;
    piVar22 = (int *)(((uint)piVar22 ^ (uint)piVar13) * 0x5bd1e995);
LAB_0c8d4c8c:
    uVar26 = ((uint)piVar22 ^ (uint)piVar22 >> 0xd) * 0x5bd1e995;
    piVar20 = (int *)unaff_r8[1];
    piVar22 = (int *)(uVar26 ^ uVar26 >> 0xf);
    if (piVar20 == (int *)0x0) {
      unaff_r7[8] = 0;
    }
    else {
      pcVar17 = (char *)((int)piVar20 + -1);
      unaff_r7[4] = pcVar17;
      unaff_r7[7] = (uint)piVar20 & (uint)pcVar17;
      if (((uint)piVar20 & (uint)pcVar17) == 0) {
        piVar16 = (int *)((uint)piVar22 & (uint)pcVar17);
      }
      else {
        piVar16 = piVar22;
        if (piVar20 <= piVar22) {
          piVar16 = (int *)((int)piVar22 - (int)piVar20 * ((uint)piVar22 / (uint)piVar20));
        }
      }
      piVar13 = (int *)((int)piVar16 << 2);
      piVar21 = *(int **)(*unaff_r8 + (int)piVar16 * 4);
      unaff_r7[8] = piVar13;
      if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
        unaff_r7[9] = piVar24;
        unaff_r7[5] = pbVar11;
        do {
          piVar24 = (int *)piVar21[1];
          if (piVar22 != piVar24) {
            piVar13 = (int *)unaff_r7[7];
            if (piVar13 == (int *)0x0) {
              piVar13 = (int *)unaff_r7[4];
              do {
                if ((piVar16 != (int *)((uint)piVar24 & (uint)piVar13)) ||
                   (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c8d4d1a;
                piVar24 = (int *)piVar21[1];
              } while (piVar22 != piVar24);
            }
            else {
              do {
                if (piVar20 <= piVar24) {
                  piVar13 = (int *)((uint)piVar24 / (uint)piVar20);
                  piVar24 = (int *)((int)piVar24 - (int)piVar20 * (int)piVar13);
                }
                if ((piVar16 != piVar24) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
                goto LAB_0c8d4d1a;
                piVar24 = (int *)piVar21[1];
              } while (piVar22 != piVar24);
            }
          }
          bVar1 = *(byte *)(piVar21 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            piVar13 = (int *)unaff_r7[9];
            if (((int *)piVar21[3] == piVar13) &&
               (iVar5 = FUN_0c130b48(piVar21[4],unaff_r7[5]), iVar5 == 0)) goto LAB_0c8d4da2;
          }
          else {
            piVar13 = (int *)unaff_r7[9];
            if (piVar13 == (int *)(uint)(bVar1 >> 1)) {
              if (piVar13 == (int *)0x0) goto LAB_0c8d4da2;
              piVar13 = (int *)(unaff_r7[5] + -1);
              piVar24 = piVar21 + 2;
              while( true ) {
                piVar24 = (int *)((int)piVar24 + 1);
                piVar13 = (int *)((int)piVar13 + 1);
                if (*(char *)piVar24 != *(char *)piVar13) break;
                if ((char *)((int)(piVar21 + 2) + ((uint)(bVar1 >> 1) - (int)piVar24)) ==
                    (char *)0x0) goto LAB_0c8d4da2;
              }
            }
          }
          piVar21 = (int *)*piVar21;
        } while (piVar21 != (int *)0x0);
      }
    }
LAB_0c8d4d1a:
    piVar16 = (int *)FUN_0c689664(0x1c);
    if (piVar16 + 2 != (int *)0x0) {
      piVar21 = (int *)unaff_r7[0xb];
      if ((int)((uint)*(byte *)((int)piVar21 + -1) << 0x1f) < 0) {
        piVar13 = *(int **)((int)piVar21 + 3);
        uVar15 = *(undefined4 *)((int)piVar21 + 7);
        if (piVar13 < (int *)0xb) {
          *(char *)(piVar16 + 2) = (char)((int)piVar13 << 1);
          pcVar17 = (char *)((int)piVar16 + 9);
        }
        else {
          cVar27 = (int)((int)piVar13 + 0x11) < 0;
          unaff_r7[5] = uVar15;
          if ((int *)0xffffffef < piVar13) goto LAB_0c8d8c1a;
          unaff_r7[7] = piVar13;
          unaff_r7[9] = (uint)(piVar13 + 4) & 0xfffffff0;
          pcVar17 = (char *)FUN_0c689664((uint)(piVar13 + 4) & 0xfffffff0);
          uVar26 = unaff_r7[9];
          piVar13 = (int *)unaff_r7[7];
          piVar16[4] = (int)pcVar17;
          uVar15 = unaff_r7[5];
          piVar16[2] = uVar26 | 1;
          piVar16[3] = (int)piVar13;
        }
        piVar13 = (int *)((int)piVar13 + 1);
        func_0x0ca00680(pcVar17,uVar15);
      }
      else {
        iVar5 = *(int *)((int)piVar21 + 3);
        piVar13 = *(int **)((int)piVar21 + 7);
        piVar16[2] = *(int *)((int)piVar21 + -1);
        piVar16[3] = iVar5;
        piVar16[4] = (int)piVar13;
      }
      iVar5 = *(int *)(unaff_r7[0xb] + 0xf);
      piVar16[5] = *(int *)(unaff_r7[0xb] + 0xb);
      piVar16[6] = iVar5;
    }
    fVar29 = (float)unaff_r8[4];
    fVar31 = (float)(unaff_r8[3] + 1);
    fVar30 = (float)piVar20 * fVar29;
    piVar16[1] = (int)piVar22;
    *piVar16 = 0;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (piVar20 == (int *)0x0) {
        piVar24 = (int *)0x1;
        goto LAB_0c8d5328;
      }
      iVar5 = *unaff_r8;
LAB_0c8d4d88:
      piVar24 = *(int **)(iVar5 + unaff_r7[8]);
      if (piVar24 == (int *)0x0) goto LAB_0c8d5446;
LAB_0c8d4d92:
      *piVar16 = *piVar24;
      *piVar24 = (int)piVar16;
    }
    else {
      piVar24 = (int *)((int)piVar20 * 2);
      if (piVar20 < (int *)0x3) {
        piVar24 = (int *)((int)piVar24 + 1);
      }
      else if (((uint)((int)piVar20 + -1) & (uint)piVar20) != 0) {
        piVar24 = (int *)((int)piVar24 + 1);
      }
LAB_0c8d5328:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      piVar18 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (piVar18 < piVar24) {
        piVar18 = piVar24;
      }
      if (piVar18 == (int *)0x1) {
        piVar20 = (int *)unaff_r8[1];
        if ((int *)0x1 < piVar20) {
          piVar21 = (int *)0x1;
          piVar18 = (int *)0x2;
          goto LAB_0c8d5b9a;
        }
        puVar9 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *unaff_r8;
        *unaff_r8 = (int)puVar9;
        if (iVar5 != 0) {
          piVar18 = (int *)0x2;
          goto LAB_0c8d5372;
        }
        piVar18 = (int *)0x2;
        *puVar9 = 0;
        unaff_r8[1] = 2;
LAB_0c8d538e:
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r8 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while ((int)piVar18 * 4 - iVar5 != 0);
        piVar24 = (int *)unaff_r8[2];
        if (piVar24 != (int *)0x0) {
          pcVar17 = (char *)((int)piVar18 + -1);
          piVar13 = (int *)piVar24[1];
          if (((uint)pcVar17 & (uint)piVar18) != 0) {
            if (piVar18 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)piVar18 * ((uint)piVar13 / (uint)piVar18));
            }
            *(undefined4 *)(*unaff_r8 + (int)piVar13 * 4) = 0x2013d3d4;
            piVar20 = (int *)*piVar24;
joined_r0x0c8d53cc:
            if (piVar20 != (int *)0x0) {
              do {
                piVar21 = (int *)piVar20[1];
                if (piVar18 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar18 * ((uint)piVar21 / (uint)piVar18));
                }
                if (piVar21 != piVar13) {
                  if (*(int *)(*unaff_r8 + (int)piVar21 * 4) != 0) goto code_r0x0c8d53de;
                  *(int **)(*unaff_r8 + (int)piVar21 * 4) = piVar24;
                }
                piVar23 = (int *)*piVar20;
                piVar13 = piVar21;
                piVar24 = piVar20;
                piVar20 = piVar23;
                if (piVar23 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d541a;
          }
LAB_0c8d62b4:
          *(undefined4 *)(*unaff_r8 + ((uint)piVar13 & (uint)pcVar17) * 4) = 0x2013d3d4;
          uVar26 = (uint)piVar13 & (uint)pcVar17;
          piVar13 = (int *)*piVar24;
          while (piVar20 = piVar13, piVar20 != (int *)0x0) {
            uVar19 = piVar20[1] & (uint)pcVar17;
            if (uVar19 != uVar26) {
              if (*(int *)(*unaff_r8 + uVar19 * 4) == 0) {
                *(int **)(*unaff_r8 + uVar19 * 4) = piVar24;
              }
              else {
                *piVar24 = *piVar20;
                *piVar20 = **(int **)(*unaff_r8 + uVar19 * 4);
                **(undefined4 **)(*unaff_r8 + uVar19 * 4) = piVar20;
                piVar20 = piVar24;
                uVar19 = uVar26;
              }
            }
            uVar26 = uVar19;
            piVar24 = piVar20;
            piVar13 = (int *)*piVar20;
          }
        }
LAB_0c8d541a:
        piVar20 = (int *)unaff_r8[1];
      }
      else {
        piVar21 = (int *)((int)piVar18 + -1);
        if (((uint)piVar21 & (uint)piVar18) != 0) {
          piVar18 = (int *)FUN_0c14b6ec(piVar18);
        }
        piVar20 = (int *)unaff_r8[1];
        if (piVar20 < piVar18) {
          cVar27 = (int)(piVar18 + -0x10000000) < 0;
          if (piVar18 < (int *)0x40000000) {
            puVar9 = (undefined4 *)FUN_0c689664((int)piVar18 << 2);
            iVar5 = *unaff_r8;
            *unaff_r8 = (int)puVar9;
            if (iVar5 != 0) {
LAB_0c8d5372:
              FUN_0c688864(iVar5,unaff_r8[1] << 2);
              puVar9 = (undefined4 *)*unaff_r8;
            }
            pcVar17 = (char *)0x0;
            unaff_r8[1] = (int)piVar18;
            *puVar9 = 0;
            if (piVar18 != (int *)0x1) goto LAB_0c8d538e;
            piVar24 = (int *)unaff_r8[2];
            if (piVar24 != (int *)0x0) {
              piVar13 = (int *)piVar24[1];
              goto LAB_0c8d62b4;
            }
            goto LAB_0c8d541a;
          }
          goto LAB_0c8d8c1a;
        }
LAB_0c8d5b9a:
        piVar13 = piVar18;
        if (piVar13 < piVar20) {
          fVar29 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
          piVar24 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          if ((piVar20 < (int *)0x3) ||
             (piVar21 = (int *)((int)piVar20 + -1), ((uint)piVar21 & (uint)piVar20) != 0)) {
            piVar24 = (int *)FUN_0c14b6ec();
            if (piVar13 < piVar24) {
LAB_0c8d5cbe:
              piVar13 = piVar24;
              if (piVar20 <= piVar24) goto LAB_0c8d541a;
            }
            else {
LAB_0c8d66a2:
              if (piVar13 == (int *)0x0) {
                iVar5 = *unaff_r8;
                *unaff_r8 = 0;
                if (iVar5 == 0) {
                  unaff_r8[1] = 0;
                  iVar5 = 0;
                }
                else {
                  FUN_0c688864(iVar5,unaff_r8[1] << 2);
                  iVar5 = *unaff_r8;
                  unaff_r8[1] = 0;
                }
                piVar20 = (int *)0x0;
                unaff_r7[8] = (int)piVar22 << 2;
                goto LAB_0c8d4d88;
              }
            }
LAB_0c8d5be0:
            cVar27 = (int)(piVar13 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar13) goto LAB_0c8d8c1a;
          }
          else {
            if ((int *)0x1 < piVar24) {
              piVar21 = (int *)(0x20 - LZCOUNT((char *)((int)piVar24 + -1)));
              piVar24 = (int *)(1 << ((uint)piVar21 & 0xff));
              if (piVar13 < piVar24) goto LAB_0c8d5cbe;
              goto LAB_0c8d5be0;
            }
            if (piVar24 < piVar13 || (int)piVar24 - (int)piVar13 == 0) goto LAB_0c8d66a2;
            piVar13 = (int *)0x1;
          }
          unaff_r7[9] = piVar13;
          puVar9 = (undefined4 *)FUN_0c689664((int)piVar13 * 4);
          iVar5 = *unaff_r8;
          uVar26 = unaff_r7[9];
          *unaff_r8 = (int)puVar9;
          if (iVar5 == 0) {
            unaff_r8[1] = uVar26;
          }
          else {
            iVar6 = unaff_r8[1];
            unaff_r7[9] = uVar26;
            FUN_0c688864(iVar5,iVar6 << 2);
            uVar26 = unaff_r7[9];
            puVar9 = (undefined4 *)*unaff_r8;
            unaff_r8[1] = uVar26;
          }
          *puVar9 = 0;
          if (uVar26 == 1) {
            piVar24 = (int *)unaff_r8[2];
            if (piVar24 != (int *)0x0) {
              uVar25 = 0;
              uVar19 = piVar24[1];
FUN_0c8d882c:
              *(undefined4 *)(*unaff_r8 + (uVar25 & uVar19) * 4) = 0x2013d3d4;
              uVar26 = uVar25 & uVar19;
              piVar13 = (int *)*piVar24;
              while (piVar20 = piVar13, piVar20 != (int *)0x0) {
                uVar19 = uVar25 & piVar20[1];
                if (uVar26 != uVar19) {
                  if (*(int *)(*unaff_r8 + uVar19 * 4) == 0) {
                    *(int **)(*unaff_r8 + uVar19 * 4) = piVar24;
                  }
                  else {
                    *piVar24 = *piVar20;
                    *piVar20 = **(undefined4 **)(*unaff_r8 + uVar19 * 4);
                    **(int **)(*unaff_r8 + uVar19 * 4) = (int)piVar20;
                    piVar20 = piVar24;
                    uVar19 = uVar26;
                  }
                }
                uVar26 = uVar19;
                piVar24 = piVar20;
                piVar13 = (int *)*piVar20;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*unaff_r8 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)piVar13 * 4 - iVar5 != 0);
            piVar24 = (int *)unaff_r8[2];
            if (piVar24 != (int *)0x0) {
              uVar25 = uVar26 - 1;
              uVar19 = piVar24[1];
              if ((uVar25 & uVar26) == 0) goto FUN_0c8d882c;
              if (uVar26 <= uVar19) {
                uVar19 = uVar19 - uVar26 * (uVar19 / uVar26);
              }
              *(undefined4 *)(*unaff_r8 + uVar19 * 4) = 0x2013d3d4;
              for (piVar13 = (int *)*piVar24; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
                uVar25 = piVar13[1];
                if (uVar26 <= uVar25) {
                  uVar25 = uVar25 - uVar26 * (uVar25 / uVar26);
                }
                if (uVar25 != uVar19) {
                  if (*(int *)(*unaff_r8 + uVar25 * 4) == 0) {
                    *(int **)(*unaff_r8 + uVar25 * 4) = piVar24;
                  }
                  else {
                    *piVar24 = *piVar13;
                    *piVar13 = **(int **)(*unaff_r8 + uVar25 * 4);
                    **(undefined4 **)(*unaff_r8 + uVar25 * 4) = piVar13;
                    piVar13 = piVar24;
                    uVar25 = uVar19;
                  }
                }
                piVar24 = piVar13;
                uVar19 = uVar25;
              }
            }
          }
          goto LAB_0c8d541a;
        }
      }
      iVar5 = *unaff_r8;
      if (((uint)((int)piVar20 + -1) & (uint)piVar20) == 0) {
        piVar22 = (int *)((uint)piVar22 & (uint)((int)piVar20 + -1));
LAB_0c8d59f0:
        unaff_r7[8] = (int)piVar22 << 2;
        goto LAB_0c8d4d88;
      }
      if (piVar22 < piVar20) goto LAB_0c8d59f0;
      unaff_r7[8] = ((int)piVar22 - (int)piVar20 * ((uint)piVar22 / (uint)piVar20)) * 4;
      piVar24 = *(int **)(iVar5 + unaff_r7[8]);
      if (piVar24 != (int *)0x0) goto LAB_0c8d4d92;
LAB_0c8d5446:
      *piVar16 = unaff_r8[2];
      iVar6 = unaff_r7[8];
      unaff_r8[2] = (int)piVar16;
      *(undefined4 *)(iVar5 + iVar6) = 0x2013d3d4;
      if (*piVar16 != 0) {
        piVar24 = *(int **)(*piVar16 + 4);
        if (((uint)piVar20 & (uint)((int)piVar20 + -1)) == 0) {
          piVar24 = (int *)((uint)piVar24 & (uint)((int)piVar20 + -1));
        }
        else if (piVar20 <= piVar24) {
          piVar24 = (int *)((int)piVar24 - (int)piVar20 * ((uint)piVar24 / (uint)piVar20));
        }
        *(int **)(*unaff_r8 + (int)piVar24 * 4) = piVar16;
      }
    }
    unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c8d4da2:
    iVar5 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
    unaff_r7[10] = (undefined4 *)(iVar5 + 0x14);
    if ((undefined4 *)(iVar5 + 0x14) == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
    pbVar11 = (byte *)unaff_r7[0xb];
    if ((int)((uint)pbVar11[-1] << 0x1f) < 0) goto LAB_0c8d4c38;
LAB_0c8d4dc4:
    piVar24 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
    piVar13 = piVar24;
    if ((int *)0x3 < piVar24) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
    pbVar7 = pbVar11;
    piVar22 = piVar13;
    piVar24 = piVar13;
    if (piVar13 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
    piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar7[1] << 8);
  } while( true );
code_r0x0c8d53de:
  *piVar24 = *piVar20;
  *piVar20 = **(int **)(*unaff_r8 + (int)piVar21 * 4);
  **(undefined4 **)(*unaff_r8 + (int)piVar21 * 4) = piVar20;
  piVar20 = (int *)*piVar24;
  goto joined_r0x0c8d53cc;
code_r0x0c8d4a98:
  *piVar22 = *piVar21;
  *piVar21 = *(int *)piRam2013d3b8[(int)piVar24];
  *(int **)piRam2013d3b8[(int)piVar24] = piVar21;
  piVar21 = (int *)*piVar22;
  goto joined_r0x0c8d4a86;
code_r0x0c8d4b2c:
  bVar1 = *(byte *)(piVar22 + 2);
  puVar9 = (undefined4 *)*unaff_r7;
  piVar24 = (int *)*piVar22;
  while( true ) {
    piVar13 = piVar24;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar22[4],piVar22[2] & 0xfffffffe);
      FUN_0c688864(piVar22,0x1c);
    }
    else {
      FUN_0c688864(piVar22,0x1c);
    }
    if (piVar13 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar13 + 2);
    piVar24 = (int *)*piVar13;
    piVar22 = piVar13;
  }
  goto LAB_0c8d4f84;
code_r0x0c8d5536:
  *piVar24 = *piVar20;
  *piVar20 = *(int *)piRam2013d3b8[(int)piVar21];
  *(int **)piRam2013d3b8[(int)piVar21] = piVar20;
  piVar20 = (int *)*piVar24;
  goto joined_r0x0c8d5524;
LAB_0c8d7748:
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar21 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar21 < (int *)((int)piVar16 + 1)) {
    piVar21 = (int *)((int)piVar16 + 1);
  }
  piVar13 = (int *)((int)piVar21 + -1);
  uVar26 = (uint)piVar13 & (uint)piVar21;
  piVar16 = piVar21;
joined_r0x0c8d6c38:
  if (uVar26 != 0) {
LAB_0c8d776a:
    piVar16 = (int *)FUN_0c14b6ec(piVar16);
    piVar24 = (int *)unaff_r8[1];
    goto LAB_0c8d758c;
  }
LAB_0c8d6c3c:
  cVar27 = (int)(piVar16 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar16) goto LAB_0c8d8c1a;
  puVar9 = (undefined4 *)FUN_0c689664((int)piVar16 << 2);
  iVar5 = *unaff_r8;
  *unaff_r8 = (int)puVar9;
  if (iVar5 != 0) {
LAB_0c8d6c56:
    FUN_0c688864(iVar5,unaff_r8[1] << 2);
    puVar9 = (undefined4 *)*unaff_r8;
  }
  pcVar17 = (char *)0x0;
  unaff_r8[1] = (int)piVar16;
  *puVar9 = 0;
  if (piVar16 == (int *)0x1) {
    piVar24 = (int *)unaff_r8[2];
    if (piVar24 == (int *)0x0) goto LAB_0c8d6cf2;
    piVar13 = (int *)piVar24[1];
    goto LAB_0c8d7aa6;
  }
LAB_0c8d6c72:
  iVar5 = 4;
  do {
    *(undefined4 *)(*unaff_r8 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while ((int)piVar16 * 4 - iVar5 != 0);
  piVar24 = (int *)unaff_r8[2];
  if (piVar24 == (int *)0x0) goto LAB_0c8d6cf2;
  pcVar17 = (char *)((int)piVar16 + -1);
  piVar13 = (int *)piVar24[1];
  if (((uint)pcVar17 & (uint)piVar16) == 0) {
LAB_0c8d7aa6:
    *(undefined4 *)(*unaff_r8 + ((uint)piVar13 & (uint)pcVar17) * 4) = 0x2013d3d4;
    uVar26 = (uint)piVar13 & (uint)pcVar17;
    piVar13 = (int *)*piVar24;
    while (piVar22 = piVar13, piVar22 != (int *)0x0) {
      uVar19 = piVar22[1] & (uint)pcVar17;
      if (uVar19 != uVar26) {
        if (*(int *)(*unaff_r8 + uVar19 * 4) == 0) {
          *(int **)(*unaff_r8 + uVar19 * 4) = piVar24;
        }
        else {
          *piVar24 = *piVar22;
          *piVar22 = **(undefined4 **)(*unaff_r8 + uVar19 * 4);
          **(int **)(*unaff_r8 + uVar19 * 4) = (int)piVar22;
          piVar22 = piVar24;
          uVar19 = uVar26;
        }
      }
      uVar26 = uVar19;
      piVar24 = piVar22;
      piVar13 = (int *)*piVar22;
    }
  }
  else {
    if (piVar16 <= piVar13) {
      piVar13 = (int *)((int)piVar13 - (int)piVar16 * ((uint)piVar13 / (uint)piVar16));
    }
    *(undefined4 *)(*unaff_r8 + (int)piVar13 * 4) = 0x2013d3d4;
LAB_0c8d6cac:
    piVar20 = piVar13;
    piVar22 = piVar24;
    piVar24 = (int *)*piVar22;
    if (piVar24 != (int *)0x0) {
      while( true ) {
        piVar13 = (int *)piVar24[1];
        if (piVar16 <= piVar13) {
          piVar13 = (int *)((int)piVar13 - (int)piVar16 * ((uint)piVar13 / (uint)piVar16));
        }
        if (piVar13 == piVar20) goto LAB_0c8d6cac;
        if (*(int *)(*unaff_r8 + (int)piVar13 * 4) == 0) break;
        *piVar22 = *piVar24;
        *piVar24 = **(int **)(*unaff_r8 + (int)piVar13 * 4);
        **(undefined4 **)(*unaff_r8 + (int)piVar13 * 4) = piVar24;
        piVar24 = (int *)*piVar22;
        if (piVar24 == (int *)0x0) goto LAB_0c8d6cf2;
      }
      *(int **)(*unaff_r8 + (int)piVar13 * 4) = piVar22;
      goto LAB_0c8d6cac;
    }
  }
  goto LAB_0c8d6cf2;
LAB_0c8d8a7c:
  unaff_r6 = (uint)piVar24 & (uint)param_1;
  *(undefined4 *)(*unaff_r8 + unaff_r6 * 4) = 0x2013d3d4;
  piVar24 = (int *)*param_3;
  goto joined_r0x0c8d8ab8;
LAB_0c8d45f4:
  if (uVar26 == 0) goto LAB_0c8d6d0c;
LAB_0c8d45fc:
  if (piVar24 <= piVar22) {
    piVar22 = (int *)((int)piVar22 - (int)piVar24 * ((uint)piVar22 / (uint)piVar24));
  }
  puVar9 = *(undefined4 **)(iVar5 + (int)piVar22 * 4);
  if (puVar9 == (undefined4 *)0x0) goto LAB_0c8d6d1c;
LAB_0c8d4612:
  puVar4 = (undefined4 *)unaff_r7[0xb];
  *puVar4 = *puVar9;
  *puVar9 = puVar4;
  goto LAB_0c8d461a;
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
  puVar9 = (undefined4 *)FUN_0c689664(0x20);
  piVar13 = (int *)0x0;
  *(undefined1 *)((int)puVar9 + 0x15) = 0;
  uVar3 = uRam2cc99238;
  uVar2 = uRam2cc99234;
  uVar15 = uRam2cc99230;
  *puVar9 = uRam2cc9922c;
  puVar9[3] = uVar3;
  uVar14 = uRam2cc99240;
  uVar3 = uRam2cc9923c;
  puVar9[1] = uVar15;
  puVar9[2] = uVar2;
  puVar9[4] = uVar3;
  *(undefined1 *)(puVar9 + 5) = uVar14;
  puVar4 = (undefined4 *)FUN_0c689664(0x20);
  puVar10 = (undefined4 *)unaff_r7[6];
  *puVar10 = 0x21;
  puVar10[1] = 0x15;
  puVar10[2] = puVar4;
  uVar15 = *puVar9;
  *(undefined1 *)(puVar10 + 4) = 0;
  *puVar4 = uVar15;
  puVar4[1] = puVar9[1];
  puVar4[2] = puVar9[2];
  puVar4[3] = puVar9[3];
  puVar4[4] = puVar9[4];
  *(undefined2 *)(puVar4 + 5) = *(undefined2 *)(puVar9 + 5);
  puVar10[3] = &UNK_0c986aa9;
  puVar4 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)((int)puVar4 + 0xd) = 0;
  uVar14 = uRam2cc99228;
  uVar2 = uRam2cc99224;
  uVar15 = uRam2cc99220;
  *puVar4 = uRam2cc9921c;
  puVar4[1] = uVar15;
  puVar4[2] = uVar2;
  *(undefined1 *)(puVar4 + 3) = uVar14;
  unaff_r7[3] = puVar4;
  puVar4 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined4 *)(unaff_r7[6] + 0x18) = 0xd;
  unaff_r7[0xbb] = 10;
  iVar6 = unaff_r7[6];
  *puVar4 = *(undefined4 *)unaff_r7[3];
  *(undefined4 *)(iVar6 + 0x14) = 0x11;
  iVar5 = unaff_r7[6];
  *(undefined1 *)(iVar6 + 0x24) = 0;
  *(undefined4 **)(iVar5 + 0x1c) = puVar4;
  uVar14 = uRam2cb9ec50;
  *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
  iVar5 = unaff_r7[3];
  *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar14;
  uVar15 = *(undefined4 *)(iVar5 + 4);
  *(undefined1 *)((int)unaff_r7 + 0x2f2) = 0;
  puVar4[1] = uVar15;
  puVar4[2] = *(undefined4 *)(iVar5 + 8);
  *(undefined2 *)(puVar4 + 3) = *(undefined2 *)(iVar5 + 0xc);
  *(undefined **)(unaff_r7[6] + 0x20) = &UNK_0c986b19;
  unaff_r7[0x29e] = unaff_r7[0xbb];
  unaff_r7[0x29f] = unaff_r7[0xbc];
  unaff_r7[0x2a0] = unaff_r7[0xbd];
  iVar5 = unaff_r7[6];
  *(undefined **)(iVar5 + 0x34) = &UNK_0c9878d1;
  *(undefined1 *)(iVar5 + 0x38) = 0;
  puVar4 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)(puVar4 + 3) = 0;
  uVar2 = uRam2cc99274;
  uVar15 = uRam2cc99270;
  *puVar4 = uRam2cc9926c;
  puVar4[1] = uVar15;
  puVar4[2] = uVar2;
  unaff_r7[2] = puVar4;
  puVar4 = (undefined4 *)FUN_0c689664(0x10,uVar15,uVar2,0x2cc99278);
  iVar5 = unaff_r7[6];
  puVar10 = (undefined4 *)unaff_r7[2];
  *(undefined4 *)(iVar5 + 0x40) = 0xc;
  *(undefined4 **)(iVar5 + 0x44) = puVar4;
  uVar15 = *puVar10;
  *(undefined4 *)(iVar5 + 0x3c) = 0x11;
  *puVar4 = uVar15;
  uVar15 = puVar10[1];
  *(undefined1 *)(iVar5 + 0x4c) = 0;
  puVar4[1] = uVar15;
  puVar4[2] = puVar10[2];
  *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(puVar10 + 3);
  *(undefined **)(iVar5 + 0x48) = &UNK_0c9878b1;
  piVar24 = piRam2013d3bc;
  if (piRam2013d3bc != (int *)0x0) {
    do {
      piRam2013d3b8[(int)piVar13] = 0;
      piVar22 = piRam2013d3c0;
      piVar13 = (int *)((int)piVar13 + 1);
    } while (piVar24 != piVar13);
    uRam2013d3c4 = 0;
    piRam2013d3c0 = (int *)0x0;
    if (piVar22 != (int *)0x0) {
      unaff_r7[10] = unaff_r7[6];
      *unaff_r7 = puVar9;
LAB_0c8d4846:
      iVar5 = unaff_r7[10];
      pbVar11 = (byte *)(piVar22 + 2);
      unaff_r7[0xb] = piVar22;
      FUN_0c15daf8(pbVar11,iVar5);
      puVar9 = (undefined4 *)unaff_r7[0xb];
      puVar9[5] = *(undefined4 *)(iVar5 + 0xc);
      *(undefined1 *)(puVar9 + 6) = *(undefined1 *)(iVar5 + 0x10);
      piVar13 = (int *)*puVar9;
      if ((int)((uint)*pbVar11 << 0x1f) < 0) {
        piVar24 = (int *)piVar22[3];
        pbVar7 = (byte *)piVar22[4];
      }
      else {
        piVar24 = (int *)(uint)(*pbVar11 >> 1);
        pbVar7 = (byte *)((int)piVar22 + 9);
      }
      piVar20 = piVar24;
      if ((int *)0x3 < piVar24) {
        pbVar12 = pbVar7;
        piVar16 = piVar24;
        do {
          pbVar8 = pbVar12 + 4;
          piVar16 = (int *)((int)piVar16 * 0x5bd1e995 ^
                           (*(int *)pbVar12 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar12 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar12 = pbVar8;
        } while (pbVar8 != pbVar7 + ((uint)(piVar24 + -1) & 0xfffffffc) + 4);
        piVar20 = (int *)((uint)piVar24 & 3);
        pbVar7 = pbVar7 + ((uint)(piVar24 + -1) & 0xfffffffc) + 4;
        piVar24 = piVar16;
      }
      if (piVar20 == (int *)0x2) {
LAB_0c8d7124:
        piVar24 = (int *)((uint)piVar24 ^ (uint)pbVar7[1] << 8);
LAB_0c8d48b6:
        piVar24 = (int *)(((uint)piVar24 ^ (uint)*pbVar7) * 0x5bd1e995);
      }
      else {
        if (piVar20 == (int *)0x3) {
          piVar24 = (int *)((uint)piVar24 ^ (uint)pbVar7[2] << 0x10);
          goto LAB_0c8d7124;
        }
        if (piVar20 == (int *)0x1) goto LAB_0c8d48b6;
      }
      uVar26 = ((uint)piVar24 ^ (uint)piVar24 >> 0xd) * 0x5bd1e995;
      piVar21 = (int *)(uVar26 ^ uVar26 >> 0xf);
      *(int **)(unaff_r7[0xb] + 4) = piVar21;
      piVar24 = piRam2013d3bc;
      if (piRam2013d3bc == (int *)0x0) {
        fVar29 = fRam2013d3c8 * 0.0;
        fVar30 = (float)(uRam2013d3c4 + 1);
        if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
          piVar22 = (int *)0x1;
        }
        else {
          piVar16 = (int *)0x0;
LAB_0c8d76e2:
          piVar22 = (int *)((int)piVar16 + 1);
        }
        fVar29 = (float)FPRoundInt(fVar30 / fRam2013d3c8,0x20,1,0);
        piVar16 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (piVar16 < piVar22) {
          piVar16 = piVar22;
        }
        if (piVar16 == (int *)0x1) {
          if ((int *)0x1 < piVar24) {
            piVar16 = (int *)0x2;
            piVar21 = (int *)0x1;
            goto LAB_0c8d7140;
          }
          unaff_r7[9] = piVar13;
          piVar24 = (int *)FUN_0c689664(8);
          piVar13 = (int *)unaff_r7[9];
          if (piRam2013d3b8 != (int *)0x0) {
            piVar16 = (int *)0x2;
            piVar22 = piRam2013d3b8;
            piRam2013d3b8 = piVar24;
            goto LAB_0c8d4a28;
          }
          piVar16 = (int *)0x2;
          piRam2013d3b8 = piVar24;
          *piVar24 = 0;
          piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
          iVar5 = 4;
          do {
            pcVar17 = (char *)((int)piRam2013d3b8 + iVar5);
            pcVar17[0] = '\0';
            piVar22 = piRam2013d3c0;
            pcVar17[1] = '\0';
            pcVar17[2] = '\0';
            pcVar17[3] = '\0';
            iVar5 = iVar5 + 4;
          } while ((int)piVar16 * 4 - iVar5 != 0);
          piVar24 = piRam2013d3bc;
          if (piRam2013d3c0 != (int *)0x0) {
            pcVar17 = (char *)((int)piVar16 + -1);
            piVar20 = (int *)piRam2013d3c0[1];
            if (((uint)pcVar17 & (uint)piVar16) != 0) {
              if (piVar16 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)piVar16 * ((uint)piVar20 / (uint)piVar16));
              }
              piRam2013d3b8[(int)piVar20] = 0x2013d3c0;
              piVar21 = (int *)*piVar22;
joined_r0x0c8d4a86:
              piVar24 = piRam2013d3bc;
              if (piVar21 != (int *)0x0) {
                do {
                  piVar24 = (int *)piVar21[1];
                  if (piVar16 <= piVar24) {
                    piVar24 = (int *)((int)piVar24 - (int)piVar16 * ((uint)piVar24 / (uint)piVar16))
                    ;
                  }
                  if (piVar24 != piVar20) {
                    if (piRam2013d3b8[(int)piVar24] != 0) goto code_r0x0c8d4a98;
                    piRam2013d3b8[(int)piVar24] = (int)piVar22;
                  }
                  piVar18 = (int *)*piVar21;
                  piVar22 = piVar21;
                  piVar21 = piVar18;
                  piVar20 = piVar24;
                  piVar24 = piRam2013d3bc;
                  if (piVar18 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8d4ad8;
            }
LAB_0c8d7a40:
            piVar22 = piRam2013d3c0;
            piRam2013d3b8[(uint)piVar20 & (uint)pcVar17] = 0x2013d3c0;
            uVar26 = (uint)piVar20 & (uint)pcVar17;
            piVar24 = (int *)*piVar22;
            while (piVar20 = piVar24, piVar24 = piRam2013d3bc, piVar20 != (int *)0x0) {
              uVar19 = piVar20[1] & (uint)pcVar17;
              if (uVar19 != uVar26) {
                if (piRam2013d3b8[uVar19] == 0) {
                  piRam2013d3b8[uVar19] = (int)piVar22;
                }
                else {
                  *piVar22 = *piVar20;
                  *piVar20 = *(int *)piRam2013d3b8[uVar19];
                  *(int **)piRam2013d3b8[uVar19] = piVar20;
                  piVar20 = piVar22;
                  uVar19 = uVar26;
                }
              }
              uVar26 = uVar19;
              piVar22 = piVar20;
              piVar24 = (int *)*piVar20;
            }
          }
        }
        else {
LAB_0c8d49cc:
          piVar21 = (int *)((int)piVar16 + -1);
          if (((uint)piVar21 & (uint)piVar16) != 0) {
            unaff_r7[9] = piVar13;
            piVar16 = (int *)FUN_0c14b6ec(piVar16);
            piVar13 = (int *)unaff_r7[9];
            piVar24 = piRam2013d3bc;
          }
          if (piVar24 < piVar16) {
            cVar27 = (int)(piVar16 + -0x10000000) < 0;
            unaff_r7[9] = piVar13;
            if (piVar16 < (int *)0x40000000) {
              piVar24 = (int *)FUN_0c689664((int)piVar16 << 2);
              piVar13 = (int *)unaff_r7[9];
              bVar28 = piRam2013d3b8 != (int *)0x0;
              piVar22 = piRam2013d3b8;
              piRam2013d3b8 = piVar24;
              if (bVar28) {
LAB_0c8d4a28:
                piVar24 = piRam2013d3bc;
                unaff_r7[9] = piVar13;
                FUN_0c688864(piVar22,(int)piVar24 << 2);
                piVar13 = (int *)unaff_r7[9];
              }
              pcVar17 = (char *)0x0;
              piRam2013d3bc = piVar16;
              *piRam2013d3b8 = 0;
              if (piVar16 != (int *)0x1) goto LAB_0c8d4a48;
              piVar24 = piRam2013d3bc;
              if (piRam2013d3c0 != (int *)0x0) {
                piVar20 = (int *)piRam2013d3c0[1];
                goto LAB_0c8d7a40;
              }
              goto LAB_0c8d4ad8;
            }
            goto LAB_0c8d8c1a;
          }
LAB_0c8d7140:
          if (piVar16 < piVar24) goto LAB_0c8d7146;
        }
LAB_0c8d4ad8:
        pcVar17 = (char *)((int)piVar24 + -1);
        piVar21 = *(int **)(unaff_r7[0xb] + 4);
        uVar26 = (uint)pcVar17 & (uint)piVar24;
        piVar18 = piRam2013d3b8;
        goto LAB_0c8d4ae6;
      }
      pcVar17 = (char *)((int)piRam2013d3bc + -1);
      uVar26 = (uint)piRam2013d3bc & (uint)pcVar17;
      unaff_r7[7] = pcVar17;
      if (uVar26 == 0) {
        unaff_r7[9] = (int *)((uint)pcVar17 & (uint)piVar21);
        piVar16 = (int *)((uint)pcVar17 & (uint)piVar21);
      }
      else if (piVar21 < piVar24) {
        unaff_r7[9] = piVar21;
        piVar16 = piVar21;
      }
      else {
        piVar16 = (int *)((int)piVar21 - (int)piVar24 * ((uint)piVar21 / (uint)piVar24));
        unaff_r7[9] = piVar16;
      }
      piVar18 = piRam2013d3b8;
      if (((undefined4 *)piRam2013d3b8[(int)piVar16] != (undefined4 *)0x0) &&
         (piVar20 = *(int **)piRam2013d3b8[(int)piVar16], piVar20 != (int *)0x0)) {
        unaff_r7[4] = pcVar17;
        unaff_r7[5] = piVar13;
        unaff_r7[1] = piVar18;
        unaff_r7[8] = uVar26;
        do {
          piVar13 = (int *)piVar20[1];
          if (piVar21 != piVar13) {
            if (unaff_r7[8] == 0) {
              do {
                if ((unaff_r7[9] != ((uint)piVar13 & unaff_r7[7])) ||
                   (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8d4968;
                piVar13 = (int *)piVar20[1];
              } while (piVar13 != piVar21);
            }
            else {
              do {
                if (piVar24 <= piVar13) {
                  piVar13 = (int *)((int)piVar13 - (int)piVar24 * ((uint)piVar13 / (uint)piVar24));
                }
                if (((int *)unaff_r7[9] != piVar13) ||
                   (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8d4968;
                piVar13 = (int *)piVar20[1];
              } while (piVar21 != piVar13);
            }
          }
          bVar1 = *(byte *)(piVar20 + 2);
          if ((bVar1 & 1) == 0) {
            uVar26 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar11 << 0x1f) < 0) goto LAB_0c8d6b90;
            if (uVar26 != *pbVar11 >> 1) goto LAB_0c8d4962;
            pcVar17 = (char *)((int)piVar22 + 9);
LAB_0c8d6bc6:
            if (uVar26 != 0) {
              pcVar17 = pcVar17 + -1;
              piVar13 = piVar20 + 2;
              while( true ) {
                piVar13 = (int *)((int)piVar13 + 1);
                pcVar17 = pcVar17 + 1;
                if (*(char *)piVar13 != *pcVar17) break;
                if ((char *)((int)piVar20 + (uVar26 - (int)piVar13) + 8) == (char *)0x0)
                goto LAB_0c8d6be8;
              }
              goto LAB_0c8d4962;
            }
LAB_0c8d6be8:
            puVar4 = (undefined4 *)(unaff_r7[10] + 0x14);
            unaff_r7[10] = puVar4;
            piVar22 = (int *)unaff_r7[5];
            goto joined_r0x0c8d6bf2;
          }
          uVar26 = piVar20[3];
          if ((int)((uint)*pbVar11 << 0x1f) < 0) {
LAB_0c8d6b90:
            if (uVar26 == piVar22[3]) {
              pcVar17 = (char *)piVar22[4];
              if ((bVar1 & 1) == 0) goto LAB_0c8d6bc6;
              iVar5 = piVar20[4];
              goto LAB_0c8d4958;
            }
          }
          else if (uVar26 == *pbVar11 >> 1) {
            iVar5 = piVar20[4];
            pcVar17 = (char *)((int)piVar22 + 9);
LAB_0c8d4958:
            iVar5 = FUN_0c130b48(iVar5,pcVar17);
            if (iVar5 == 0) goto LAB_0c8d6be8;
          }
LAB_0c8d4962:
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
LAB_0c8d4968:
        piVar18 = (int *)unaff_r7[1];
        uVar26 = unaff_r7[8];
        pcVar17 = (char *)unaff_r7[4];
        piVar13 = (int *)unaff_r7[5];
      }
      fVar30 = (float)(uRam2013d3c4 + 1);
      fVar29 = (float)piVar24 * fRam2013d3c8;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
LAB_0c8d4ae6:
        if (uVar26 == 0) goto LAB_0c8d71b2;
        if (piVar24 <= piVar21) {
          piVar21 = (int *)((int)piVar21 - (int)piVar24 * ((uint)piVar21 / (uint)piVar24));
        }
        puVar9 = (undefined4 *)piVar18[(int)piVar21];
        if (puVar9 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
        puVar4 = (undefined4 *)unaff_r7[0xb];
        *puVar4 = *puVar9;
        *puVar9 = puVar4;
      }
      else {
        piVar16 = (int *)((int)piVar24 * 2);
        if (piVar24 < (int *)0x3) goto LAB_0c8d76e2;
        fVar29 = (float)FPRoundInt(fVar30 / fRam2013d3c8,0x20,1,0);
        piVar21 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if ((unaff_r7[7] & (uint)piVar24) != 0) {
          piVar16 = (int *)((int)piVar16 + 1);
        }
        if (piVar16 < piVar21) {
          piVar16 = piVar21;
        }
        if (piVar16 != (int *)0x1) goto LAB_0c8d49cc;
        piVar16 = (int *)0x2;
LAB_0c8d7146:
        fVar29 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
        piVar22 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        piVar20 = piVar16;
        if (((int *)0x2 < piVar24) &&
           (piVar21 = (int *)((int)piVar24 + -1), ((uint)piVar21 & (uint)piVar24) == 0)) {
          if ((int *)0x1 < piVar22) {
            piVar21 = (int *)(0x20 - LZCOUNT((char *)((int)piVar22 + -1)));
            piVar22 = (int *)(1 << ((uint)piVar21 & 0xff));
            if (piVar16 < piVar22) goto LAB_0c8d7852;
            goto LAB_0c8d7858;
          }
          if (piVar22 < piVar16 || (int)piVar22 - (int)piVar16 == 0) goto LAB_0c8d717c;
          piVar20 = (int *)0x1;
LAB_0c8d7860:
          unaff_r7[9] = piVar13;
          piVar16 = (int *)FUN_0c689664((int)piVar20 * 4);
          piVar22 = piRam2013d3bc;
          piVar24 = piRam2013d3b8;
          piVar13 = (int *)unaff_r7[9];
          bVar28 = piRam2013d3b8 != (int *)0x0;
          piRam2013d3b8 = piVar16;
          if (bVar28) {
            unaff_r7[9] = piVar13;
            FUN_0c688864(piVar24,(int)piVar22 << 2);
            piVar13 = (int *)unaff_r7[9];
          }
          piRam2013d3bc = piVar20;
          *piRam2013d3b8 = 0;
          if (piVar20 == (int *)0x1) {
            piVar24 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar17 = (char *)0x0;
              piVar24 = (int *)piRam2013d3c0[1];
LAB_0c8d8ae4:
              piVar22 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar24 & (uint)pcVar17] = 0x2013d3c0;
              uVar26 = (uint)piVar24 & (uint)pcVar17;
              piVar24 = (int *)*piVar22;
              while (piVar20 = piVar24, piVar24 = piRam2013d3bc, piVar20 != (int *)0x0) {
                uVar19 = piVar20[1] & (uint)pcVar17;
                if (uVar19 != uVar26) {
                  if (piRam2013d3b8[uVar19] == 0) {
                    piRam2013d3b8[uVar19] = (int)piVar22;
                  }
                  else {
                    *piVar22 = *piVar20;
                    *piVar20 = *(int *)piRam2013d3b8[uVar19];
                    *(int **)piRam2013d3b8[uVar19] = piVar20;
                    piVar20 = piVar22;
                    uVar19 = uVar26;
                  }
                }
                uVar26 = uVar19;
                piVar22 = piVar20;
                piVar24 = (int *)*piVar20;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              pcVar17 = (char *)((int)piRam2013d3b8 + iVar5);
              pcVar17[0] = '\0';
              piVar22 = piRam2013d3c0;
              pcVar17[1] = '\0';
              pcVar17[2] = '\0';
              pcVar17[3] = '\0';
              iVar5 = iVar5 + 4;
            } while ((int)piVar20 * 4 - iVar5 != 0);
            piVar24 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar17 = (char *)((int)piVar20 + -1);
              piVar24 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar17 & (uint)piVar20) == 0) goto LAB_0c8d8ae4;
              if (piVar20 <= piVar24) {
                piVar24 = (int *)((int)piVar24 - (int)piVar20 * ((uint)piVar24 / (uint)piVar20));
              }
              piRam2013d3b8[(int)piVar24] = 0x2013d3c0;
LAB_0c8d78d4:
              piVar21 = piVar24;
              piVar16 = piVar22;
              piVar22 = (int *)*piVar16;
              piVar24 = piRam2013d3bc;
              if (piVar22 != (int *)0x0) {
                while( true ) {
                  piVar24 = (int *)piVar22[1];
                  if (piVar20 <= piVar24) {
                    piVar24 = (int *)((int)piVar24 - (int)piVar20 * ((uint)piVar24 / (uint)piVar20))
                    ;
                  }
                  if (piVar24 == piVar21) goto LAB_0c8d78d4;
                  if (piRam2013d3b8[(int)piVar24] == 0) break;
                  *piVar16 = *piVar22;
                  *piVar22 = *(int *)piRam2013d3b8[(int)piVar24];
                  *(int **)piRam2013d3b8[(int)piVar24] = piVar22;
                  piVar22 = (int *)*piVar16;
                  piVar24 = piRam2013d3bc;
                  if (piVar22 == (int *)0x0) goto LAB_0c8d4ad8;
                }
                piRam2013d3b8[(int)piVar24] = (int)piVar16;
                goto LAB_0c8d78d4;
              }
            }
          }
          goto LAB_0c8d4ad8;
        }
        unaff_r7[9] = piVar13;
        piVar22 = (int *)FUN_0c14b6ec();
        piVar13 = (int *)unaff_r7[9];
        if (piVar16 < piVar22) {
LAB_0c8d7852:
          bVar28 = piVar24 <= piVar22;
          piVar20 = piVar22;
          piVar24 = piRam2013d3bc;
          if (bVar28) goto LAB_0c8d4ad8;
LAB_0c8d7858:
          cVar27 = (int)(piVar20 + -0x10000000) < 0;
          if (piVar20 < (int *)0x40000000) goto LAB_0c8d7860;
          goto LAB_0c8d8c1a;
        }
LAB_0c8d717c:
        piVar24 = piRam2013d3b8;
        if (piVar16 != (int *)0x0) goto LAB_0c8d7858;
        if (piRam2013d3b8 == (int *)0x0) {
          piVar18 = (int *)0x0;
          piRam2013d3b8 = piVar16;
        }
        else {
          iVar5 = (int)piRam2013d3bc << 2;
          piRam2013d3b8 = piVar16;
          unaff_r7[9] = piVar13;
          FUN_0c688864(piVar24,iVar5);
          piVar13 = (int *)unaff_r7[9];
          piVar18 = piRam2013d3b8;
        }
        piVar24 = (int *)0x0;
        pcVar17 = (char *)0xffffffff;
        piVar21 = *(int **)(unaff_r7[0xb] + 4);
        piRam2013d3bc = piVar16;
LAB_0c8d71b2:
        piVar21 = (int *)((uint)piVar21 & (uint)pcVar17);
        puVar9 = (undefined4 *)piVar18[(int)piVar21];
        uVar26 = 0;
        if (puVar9 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
        piVar22 = (int *)unaff_r7[0xb];
        *piVar22 = (int)piRam2013d3c0;
        piRam2013d3c0 = piVar22;
        piRam2013d3b8[(int)piVar21] = 0x2013d3c0;
        if (*piVar22 != 0) {
          piVar22 = *(int **)(*piVar22 + 4);
          if (uVar26 == 0) {
            piVar22 = (int *)((uint)piVar22 & (uint)pcVar17);
          }
          else if (piVar24 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)piVar24 * ((uint)piVar22 / (uint)piVar24));
          }
          piRam2013d3b8[(int)piVar22] = unaff_r7[0xb];
        }
      }
      uRam2013d3c4 = uRam2013d3c4 + 1;
      puVar4 = (undefined4 *)(unaff_r7[10] + 0x14);
      unaff_r7[10] = puVar4;
      piVar22 = piVar13;
joined_r0x0c8d6bf2:
      if (piVar22 == (int *)0x0) {
        puVar9 = (undefined4 *)*unaff_r7;
        if (puVar4 != unaff_r7 + 0x2a8) goto LAB_0c8d4dea;
        goto LAB_0c8d4f84;
      }
      if (puVar4 == unaff_r7 + 0x2a8) goto code_r0x0c8d4b2c;
      goto LAB_0c8d4846;
    }
  }
  unaff_r7[10] = unaff_r7[6];
LAB_0c8d4dea:
  unaff_r7[0xb] = unaff_r7[10] + 1;
  unaff_r7[1] = puVar9;
  do {
    piVar20 = piRam2013d3bc;
    pbVar11 = (byte *)unaff_r7[0xb];
    if ((int)((uint)pbVar11[-1] << 0x1f) < 0) {
      piVar24 = *(int **)(pbVar11 + 3);
      pbVar11 = *(byte **)(pbVar11 + 7);
    }
    else {
      piVar24 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
    }
    pbVar7 = pbVar11;
    piVar13 = piVar24;
    piVar22 = piVar24;
    if ((int *)0x3 < piVar24) {
      do {
        pbVar12 = pbVar7 + 4;
        piVar22 = (int *)((int)piVar22 * 0x5bd1e995 ^
                         (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18)
                         * 0x5bd1e995);
        pbVar7 = pbVar12;
      } while (pbVar12 != pbVar11 + ((uint)(piVar24 + -1) & 0xfffffffc) + 4);
      pbVar7 = pbVar11 + ((uint)(piVar24 + -1) & 0xfffffffc) + 4;
      piVar13 = (int *)((uint)piVar24 & 3);
    }
    if (piVar13 == (int *)0x2) {
LAB_0c8d52fe:
      piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar7[1] << 8);
LAB_0c8d4e4e:
      piVar13 = (int *)(uint)*pbVar7;
      piVar22 = (int *)(((uint)piVar22 ^ (uint)piVar13) * 0x5bd1e995);
    }
    else {
      if (piVar13 == (int *)0x3) {
        piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar7[2] << 0x10);
        goto LAB_0c8d52fe;
      }
      if (piVar13 == (int *)0x1) goto LAB_0c8d4e4e;
    }
    uVar26 = ((uint)piVar22 ^ (uint)piVar22 >> 0xd) * 0x5bd1e995;
    piVar22 = (int *)(uVar26 ^ uVar26 >> 0xf);
    if (piRam2013d3bc == (int *)0x0) {
      unaff_r7[8] = 0;
    }
    else {
      pcVar17 = (char *)((int)piRam2013d3bc + -1);
      uVar26 = (uint)piRam2013d3bc & (uint)pcVar17;
      unaff_r7[4] = pcVar17;
      unaff_r7[7] = uVar26;
      if (uVar26 == 0) {
        piVar16 = (int *)((uint)piVar22 & (uint)pcVar17);
      }
      else {
        piVar16 = piVar22;
        if (piVar20 <= piVar22) {
          piVar16 = (int *)((int)piVar22 - (int)piVar20 * ((uint)piVar22 / (uint)piVar20));
        }
      }
      piVar13 = (int *)((int)piVar16 << 2);
      piVar21 = (int *)piRam2013d3b8[(int)piVar16];
      unaff_r7[8] = piVar13;
      if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
        unaff_r7[9] = piVar24;
        unaff_r7[5] = pbVar11;
        do {
          piVar24 = (int *)piVar21[1];
          if (piVar22 != piVar24) {
            piVar13 = (int *)unaff_r7[7];
            if (piVar13 == (int *)0x0) {
              piVar13 = (int *)unaff_r7[4];
              do {
                if ((piVar16 != (int *)((uint)piVar24 & (uint)piVar13)) ||
                   (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c8d4ee4;
                piVar24 = (int *)piVar21[1];
              } while (piVar22 != piVar24);
            }
            else {
              do {
                while (piVar20 <= piVar24) {
                  piVar13 = (int *)((uint)piVar24 / (uint)piVar20);
                  if ((piVar16 != (int *)((int)piVar24 - (int)piVar20 * (int)piVar13)) ||
                     (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c8d4ee4;
                  piVar24 = (int *)piVar21[1];
                  if (piVar24 == piVar22) goto LAB_0c8d4eba;
                }
                if ((piVar16 != piVar24) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
                goto LAB_0c8d4ee4;
                piVar24 = (int *)piVar21[1];
              } while (piVar22 != piVar24);
            }
          }
LAB_0c8d4eba:
          bVar1 = *(byte *)(piVar21 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            piVar13 = (int *)unaff_r7[9];
            if (((int *)piVar21[3] == piVar13) &&
               (iVar5 = FUN_0c130b48(piVar21[4],unaff_r7[5]), iVar5 == 0)) goto LAB_0c8d4f6c;
          }
          else {
            piVar13 = (int *)unaff_r7[9];
            if (piVar13 == (int *)(uint)(bVar1 >> 1)) {
              if (piVar13 == (int *)0x0) goto LAB_0c8d4f6c;
              piVar13 = (int *)(unaff_r7[5] + -1);
              piVar24 = piVar21 + 2;
              while( true ) {
                piVar24 = (int *)((int)piVar24 + 1);
                piVar13 = (int *)((int)piVar13 + 1);
                if (*(char *)piVar24 != *(char *)piVar13) break;
                if ((char *)((int)(piVar21 + 2) + ((uint)(bVar1 >> 1) - (int)piVar24)) ==
                    (char *)0x0) goto LAB_0c8d4f6c;
              }
            }
          }
          piVar21 = (int *)*piVar21;
        } while (piVar21 != (int *)0x0);
      }
    }
LAB_0c8d4ee4:
    piVar16 = (int *)FUN_0c689664(0x1c);
    if (piVar16 + 2 != (int *)0x0) {
      piVar21 = (int *)unaff_r7[0xb];
      if ((int)((uint)*(byte *)((int)piVar21 + -1) << 0x1f) < 0) {
        piVar13 = *(int **)((int)piVar21 + 3);
        uVar15 = *(undefined4 *)((int)piVar21 + 7);
        if (piVar13 < (int *)0xb) {
          *(char *)(piVar16 + 2) = (char)((int)piVar13 << 1);
          pcVar17 = (char *)((int)piVar16 + 9);
        }
        else {
          cVar27 = (int)((int)piVar13 + 0x11) < 0;
          unaff_r7[5] = uVar15;
          if ((int *)0xffffffef < piVar13) {
LAB_0c8d8c1a:
            uVar32 = heapcheck();
            if (cVar27 == '\0') {
              uVar32 = CONCAT44(uRam00000023,0x13);
              piStack_c = piVar20;
              piStack_10 = piVar16;
              unaff_r7 = auStack_28;
              piVar21 = (int *)0x0;
              piVar13 = (int *)0x3f800000;
              piVar20 = piRam00000013;
            }
            piVar22 = (int *)uVar32;
            unaff_r7[5] = (int)((ulonglong)uVar32 >> 0x20);
            iVar5 = piVar22[3];
            piVar22[4] = (int)piVar13;
            *piVar22 = (int)piVar21;
            uVar26 = piVar22[1];
            piVar24 = (int *)piVar22[2];
            piVar22[3] = (int)piVar21;
            unaff_r7[1] = piVar20;
            unaff_r7[2] = uVar26;
            piVar22[1] = (int)piVar21;
            unaff_r7[3] = piVar24;
            piVar22[2] = (int)piVar21;
            unaff_r7[4] = iVar5;
            if (iVar5 != 0) {
              uVar19 = piVar24[1];
              if ((uVar26 & uVar26 - 1) == 0) {
                uVar19 = uVar19 & uVar26 - 1;
              }
              else if (uVar26 <= uVar19) {
                uVar19 = uVar19 - uVar26 * (uVar19 / uVar26);
              }
              piVar20[uVar19] = (int)(unaff_r7 + 3);
              if (piVar22[3] != 0) {
                uVar26 = piVar22[1];
                uVar19 = *(uint *)(piVar22[2] + 4);
                if ((uVar26 & uVar26 - 1) == 0) {
                  uVar19 = uVar19 & uVar26 - 1;
                }
                else if (uVar26 <= uVar19) {
                  uVar19 = uVar19 - uVar26 * (uVar19 / uVar26);
                }
                *(int **)(*piVar22 + uVar19 * 4) = piVar22 + 2;
              }
              piVar24 = (int *)unaff_r7[3];
            }
            if (piVar24 != (int *)0x0) {
              bVar1 = *(byte *)(piVar24 + 5);
              piVar13 = (int *)*piVar24;
              while( true ) {
                piVar22 = piVar13;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar24[7],piVar24[5] & 0xfffffffe);
                  FUN_0c688864(piVar24,0x24);
                }
                else {
                  FUN_0c688864(piVar24,0x24);
                }
                if (piVar22 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar22 + 5);
                piVar13 = (int *)*piVar22;
                piVar24 = piVar22;
              }
            }
            iVar5 = unaff_r7[1];
            unaff_r7[1] = 0;
            if (iVar5 != 0) {
              FUN_0c688864(iVar5,unaff_r7[2] << 2);
            }
            return;
          }
          unaff_r7[7] = piVar13;
          unaff_r7[9] = (uint)(piVar13 + 4) & 0xfffffff0;
          pcVar17 = (char *)FUN_0c689664((uint)(piVar13 + 4) & 0xfffffff0);
          uVar26 = unaff_r7[9];
          piVar13 = (int *)unaff_r7[7];
          piVar16[4] = (int)pcVar17;
          uVar15 = unaff_r7[5];
          piVar16[2] = uVar26 | 1;
          piVar16[3] = (int)piVar13;
        }
        piVar13 = (int *)((int)piVar13 + 1);
        func_0x0ca00680(pcVar17,uVar15);
      }
      else {
        iVar5 = *(int *)((int)piVar21 + 3);
        piVar13 = *(int **)((int)piVar21 + 7);
        piVar16[2] = *(int *)((int)piVar21 + -1);
        piVar16[3] = iVar5;
        piVar16[4] = (int)piVar13;
      }
      iVar5 = *(int *)(unaff_r7[0xb] + 0xf);
      piVar16[5] = *(int *)(unaff_r7[0xb] + 0xb);
      piVar16[6] = iVar5;
    }
    fVar29 = fRam2013d3c8;
    fVar31 = (float)(uRam2013d3c4 + 1);
    fVar30 = (float)piVar20 * fRam2013d3c8;
    piVar16[1] = (int)piVar22;
    *piVar16 = 0;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (piVar20 == (int *)0x0) {
        piVar24 = (int *)0x1;
        goto LAB_0c8d5480;
      }
      iVar5 = unaff_r7[8];
      piVar24 = piRam2013d3b8;
LAB_0c8d4f54:
      piVar13 = *(int **)((int)piVar24 + iVar5);
      if (piVar13 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
      *piVar16 = *piVar13;
      *piVar13 = (int)piVar16;
    }
    else {
      piVar24 = (int *)((int)piVar20 * 2);
      if (piVar20 < (int *)0x3) {
        piVar24 = (int *)((int)piVar24 + 1);
      }
      else if (((uint)((int)piVar20 + -1) & (uint)piVar20) != 0) {
        piVar24 = (int *)((int)piVar24 + 1);
      }
LAB_0c8d5480:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      piVar18 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (piVar18 < piVar24) {
        piVar18 = piVar24;
      }
      if (piVar18 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3bc) {
          piVar21 = (int *)0x1;
          piVar18 = (int *)0x2;
          goto LAB_0c8d5a5a;
        }
        piVar24 = (int *)FUN_0c689664(8);
        if (piRam2013d3b8 != (int *)0x0) {
          piVar18 = (int *)0x2;
          piVar13 = piRam2013d3b8;
          piRam2013d3b8 = piVar24;
          goto LAB_0c8d54ca;
        }
        piVar18 = (int *)0x2;
        piRam2013d3b8 = piVar24;
        *piVar24 = 0;
        piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
        iVar5 = 4;
        do {
          pcVar17 = (char *)((int)piRam2013d3b8 + iVar5);
          pcVar17[0] = '\0';
          piVar24 = piRam2013d3c0;
          pcVar17[1] = '\0';
          pcVar17[2] = '\0';
          pcVar17[3] = '\0';
          iVar5 = iVar5 + 4;
        } while (iVar5 != (int)piVar18 * 4);
        if (piRam2013d3c0 != (int *)0x0) {
          pcVar17 = (char *)((int)piVar18 + -1);
          piVar13 = (int *)piRam2013d3c0[1];
          if (((uint)pcVar17 & (uint)piVar18) != 0) {
            if (piVar18 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)piVar18 * ((uint)piVar13 / (uint)piVar18));
            }
            piRam2013d3b8[(int)piVar13] = 0x2013d3c0;
            piVar20 = (int *)*piVar24;
joined_r0x0c8d5524:
            if (piVar20 != (int *)0x0) {
              do {
                piVar21 = (int *)piVar20[1];
                if (piVar18 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar18 * ((uint)piVar21 / (uint)piVar18));
                }
                if (piVar21 != piVar13) {
                  if (piRam2013d3b8[(int)piVar21] != 0) goto code_r0x0c8d5536;
                  piRam2013d3b8[(int)piVar21] = (int)piVar24;
                }
                piVar23 = (int *)*piVar20;
                piVar13 = piVar21;
                piVar24 = piVar20;
                piVar20 = piVar23;
                if (piVar23 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d5576;
          }
LAB_0c8d631c:
          piVar24 = piRam2013d3c0;
          piRam2013d3b8[(uint)piVar13 & (uint)pcVar17] = 0x2013d3c0;
          uVar26 = (uint)piVar13 & (uint)pcVar17;
          piVar13 = (int *)*piVar24;
          while (piVar20 = piVar13, piVar20 != (int *)0x0) {
            uVar19 = piVar20[1] & (uint)pcVar17;
            if (uVar19 != uVar26) {
              if (piRam2013d3b8[uVar19] == 0) {
                piRam2013d3b8[uVar19] = (int)piVar24;
              }
              else {
                *piVar24 = *piVar20;
                *piVar20 = *(int *)piRam2013d3b8[uVar19];
                *(int **)piRam2013d3b8[uVar19] = piVar20;
                piVar20 = piVar24;
                uVar19 = uVar26;
              }
            }
            uVar26 = uVar19;
            piVar24 = piVar20;
            piVar13 = (int *)*piVar20;
          }
        }
      }
      else {
        piVar21 = (int *)((int)piVar18 + -1);
        if (((uint)piVar21 & (uint)piVar18) != 0) {
          piVar18 = (int *)FUN_0c14b6ec(piVar18);
        }
        if (piRam2013d3bc < piVar18) {
          cVar27 = (int)(piVar18 + -0x10000000) < 0;
          piVar20 = piRam2013d3bc;
          if ((int *)0x3fffffff < piVar18) goto LAB_0c8d8c1a;
          piVar24 = (int *)FUN_0c689664((int)piVar18 << 2);
          bVar28 = piRam2013d3b8 != (int *)0x0;
          piVar13 = piRam2013d3b8;
          piRam2013d3b8 = piVar24;
          if (bVar28) {
LAB_0c8d54ca:
            FUN_0c688864(piVar13,(int)piRam2013d3bc << 2);
          }
          pcVar17 = (char *)0x0;
          piRam2013d3bc = piVar18;
          *piRam2013d3b8 = 0;
          if (piVar18 != (int *)0x1) goto LAB_0c8d54e6;
          if (piRam2013d3c0 != (int *)0x0) {
            piVar13 = (int *)piRam2013d3c0[1];
            goto LAB_0c8d631c;
          }
        }
        else {
LAB_0c8d5a5a:
          piVar13 = piVar18;
          piVar20 = piRam2013d3bc;
          if (piVar13 < piRam2013d3bc) {
            fVar29 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
            piVar24 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if ((piRam2013d3bc < (int *)0x3) ||
               (piVar21 = (int *)((int)piRam2013d3bc + -1),
               ((uint)piVar21 & (uint)piRam2013d3bc) != 0)) {
              piVar24 = (int *)FUN_0c14b6ec();
              if (piVar13 < piVar24) {
LAB_0c8d5b88:
                piVar13 = piVar24;
                if (piVar20 <= piVar24) goto LAB_0c8d5576;
              }
              else {
LAB_0c8d6670:
                piVar24 = piRam2013d3b8;
                if (piVar13 == (int *)0x0) {
                  if (piRam2013d3b8 == (int *)0x0) {
                    piVar24 = (int *)0x0;
                    piRam2013d3b8 = piVar13;
                  }
                  else {
                    piRam2013d3b8 = piVar13;
                    FUN_0c688864(piVar24,(int)piRam2013d3bc << 2);
                    piVar24 = piRam2013d3b8;
                  }
                  iVar5 = (int)piVar22 << 2;
                  piVar20 = (int *)0x0;
                  piRam2013d3bc = piVar13;
                  unaff_r7[8] = iVar5;
                  goto LAB_0c8d4f54;
                }
              }
LAB_0c8d5aa0:
              cVar27 = (int)(piVar13 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar13) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar24) {
                piVar21 = (int *)(0x20 - LZCOUNT((char *)((int)piVar24 + -1)));
                piVar24 = (int *)(1 << ((uint)piVar21 & 0xff));
                if (piVar13 < piVar24) goto LAB_0c8d5b88;
                goto LAB_0c8d5aa0;
              }
              if (piVar24 < piVar13 || (int)piVar24 - (int)piVar13 == 0) goto LAB_0c8d6670;
              piVar13 = (int *)0x1;
            }
            unaff_r7[9] = piVar13;
            piVar21 = (int *)FUN_0c689664((int)piVar13 * 4);
            piVar20 = piRam2013d3bc;
            piVar24 = piRam2013d3b8;
            piVar18 = (int *)unaff_r7[9];
            bVar28 = piRam2013d3b8 != (int *)0x0;
            piRam2013d3b8 = piVar21;
            if (bVar28) {
              unaff_r7[9] = piVar18;
              FUN_0c688864(piVar24,(int)piVar20 << 2);
              piVar18 = (int *)unaff_r7[9];
            }
            piRam2013d3bc = piVar18;
            *piRam2013d3b8 = 0;
            if (piVar18 == (int *)0x1) {
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar17 = (char *)0x0;
                piVar24 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                piVar13 = piRam2013d3c0;
                piRam2013d3b8[(uint)piVar24 & (uint)pcVar17] = 0x2013d3c0;
                uVar26 = (uint)piVar24 & (uint)pcVar17;
                piVar24 = (int *)*piVar13;
                while (piVar20 = piVar24, piVar20 != (int *)0x0) {
                  uVar19 = (uint)pcVar17 & piVar20[1];
                  if (uVar19 != uVar26) {
                    if (piRam2013d3b8[uVar19] == 0) {
                      piRam2013d3b8[uVar19] = (int)piVar13;
                    }
                    else {
                      *piVar13 = *piVar20;
                      *piVar20 = *(int *)piRam2013d3b8[uVar19];
                      *(int **)piRam2013d3b8[uVar19] = piVar20;
                      piVar20 = piVar13;
                      uVar19 = uVar26;
                    }
                  }
                  uVar26 = uVar19;
                  piVar13 = piVar20;
                  piVar24 = (int *)*piVar20;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                pcVar17 = (char *)((int)piRam2013d3b8 + iVar5);
                pcVar17[0] = '\0';
                piVar20 = piRam2013d3c0;
                pcVar17[1] = '\0';
                pcVar17[2] = '\0';
                pcVar17[3] = '\0';
                iVar5 = iVar5 + 4;
              } while ((int)piVar13 * 4 - iVar5 != 0);
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar17 = (char *)((int)piVar18 + -1);
                piVar24 = (int *)piRam2013d3c0[1];
                if (((uint)pcVar17 & (uint)piVar18) == 0) goto LAB_0c8d8750;
                if (piVar18 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar18 * ((uint)piVar24 / (uint)piVar18));
                }
                piRam2013d3b8[(int)piVar24] = 0x2013d3c0;
                piVar13 = (int *)*piVar20;
                while (piVar21 = piVar13, piVar21 != (int *)0x0) {
                  piVar23 = (int *)piVar21[1];
                  if (piVar18 <= piVar23) {
                    piVar23 = (int *)((int)piVar23 - (int)piVar18 * ((uint)piVar23 / (uint)piVar18))
                    ;
                  }
                  if (piVar23 != piVar24) {
                    if (piRam2013d3b8[(int)piVar23] == 0) {
                      piRam2013d3b8[(int)piVar23] = (int)piVar20;
                    }
                    else {
                      *piVar20 = *piVar21;
                      *piVar21 = *(int *)piRam2013d3b8[(int)piVar23];
                      *(int **)piRam2013d3b8[(int)piVar23] = piVar21;
                      piVar21 = piVar20;
                      piVar23 = piVar24;
                    }
                  }
                  piVar24 = piVar23;
                  piVar20 = piVar21;
                  piVar13 = (int *)*piVar21;
                }
              }
            }
          }
        }
      }
LAB_0c8d5576:
      piVar20 = piRam2013d3bc;
      piVar24 = piRam2013d3b8;
      if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
        piVar22 = (int *)((uint)piVar22 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
        iVar5 = (int)piVar22 << 2;
        unaff_r7[8] = iVar5;
        goto LAB_0c8d4f54;
      }
      if (piVar22 < piRam2013d3bc) goto LAB_0c8d59d0;
      iVar5 = (int)piVar22 - (int)piRam2013d3bc * ((uint)piVar22 / (uint)piRam2013d3bc);
      unaff_r7[8] = iVar5 * 4;
      piVar13 = (int *)piVar24[iVar5];
      if (piVar13 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
      *piVar16 = (int)piRam2013d3c0;
      pcVar17 = (char *)((int)piVar24 + unaff_r7[8]);
      piRam2013d3c0 = piVar16;
      pcVar17[0] = -0x40;
      pcVar17[1] = -0x2d;
      pcVar17[2] = '\x13';
      pcVar17[3] = ' ';
      if (*piVar16 != 0) {
        piVar24 = *(int **)(*piVar16 + 4);
        if (((uint)piVar20 & (uint)((int)piVar20 + -1)) == 0) {
          piVar24 = (int *)((uint)piVar24 & (uint)((int)piVar20 + -1));
        }
        else if (piVar20 <= piVar24) {
          piVar24 = (int *)((int)piVar24 - (int)piVar20 * ((uint)piVar24 / (uint)piVar20));
        }
        piRam2013d3b8[(int)piVar24] = (int)piVar16;
      }
    }
    uRam2013d3c4 = uRam2013d3c4 + 1;
LAB_0c8d4f6c:
    iVar5 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
    unaff_r7[10] = (undefined4 *)(iVar5 + 0x14);
  } while ((undefined4 *)(iVar5 + 0x14) != unaff_r7 + 0x2a8);
  puVar9 = (undefined4 *)unaff_r7[1];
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
  FUN_0c688864(puVar9,0x20);
  if (piRam2013d410 != (int *)0x0) {
    piVar13 = (int *)0x2013d3b0;
    piVar24 = piRam2013d410;
    do {
      piVar20 = piVar13;
      piVar22 = piVar13;
      if (piRam2013d3b0 != (int *)0x0) {
        iVar5 = piRam2013d3b0[4];
        piVar20 = piRam2013d3b0;
        do {
          if (piVar24[2] < iVar5) {
            piVar16 = (int *)*piVar20;
            piVar22 = piVar20;
          }
          else {
            if (piVar24[2] <= iVar5) {
              if (*piVar22 != 0) {
                piVar24 = (int *)*piVar24;
                goto joined_r0x0c8d6144;
              }
              break;
            }
            piVar16 = (int *)piVar20[1];
            piVar22 = piVar20 + 1;
          }
          if (piVar16 == (int *)0x0) break;
          iVar5 = piVar16[4];
          piVar20 = piVar16;
        } while( true );
      }
      piVar16 = (int *)FUN_0c689664(0x14);
      iVar5 = piVar24[2];
      *piVar16 = 0;
      piVar16[1] = 0;
      piVar16[4] = iVar5;
      piVar16[2] = (int)piVar20;
      *piVar22 = (int)piVar16;
      piVar20 = piRam2013d3b0;
      piVar21 = (int *)*piRam2013d3ac;
      if (piVar21 != (int *)0x0) {
        piVar16 = (int *)*piVar22;
        piRam2013d3ac = piVar21;
      }
      bVar28 = piVar16 == piRam2013d3b0;
      if (bVar28) {
        piVar21 = (int *)0x1;
      }
      uVar14 = SUB41(piVar21,0);
      if (!bVar28) {
        uVar14 = 0;
      }
      *(undefined1 *)(piVar16 + 3) = uVar14;
      if (!bVar28) {
        do {
          piVar22 = (int *)piVar16[2];
          if ((char)piVar22[3] != '\0') break;
          piVar18 = (int *)piVar22[2];
          piVar21 = (int *)*piVar18;
          if (piVar22 == piVar21) {
            piVar21 = (int *)piVar18[1];
            if ((piVar21 == (int *)0x0) || ((char)piVar21[3] != '\0')) {
              if ((int *)*piVar22 != piVar16) {
                piVar20 = (int *)piVar22[1];
                iVar5 = *piVar20;
                piVar22[1] = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar22;
                  piVar18 = (int *)piVar22[2];
                }
                piVar20[2] = (int)piVar18;
                piVar16 = (int *)*piVar18;
                if (piVar22 == piVar16) {
                  *piVar18 = (int)piVar20;
                }
                if (piVar22 != piVar16) {
                  piVar18[1] = (int)piVar20;
                }
                *piVar20 = (int)piVar22;
                piVar22[2] = (int)piVar20;
                piVar18 = (int *)piVar20[2];
                piVar22 = piVar20;
              }
              *(undefined1 *)(piVar22 + 3) = 1;
              iVar6 = *piVar18;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar5 = *(int *)(iVar6 + 4);
              *piVar18 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar18;
              }
              piVar20 = (int *)piVar18[2];
              *(int **)(iVar6 + 8) = piVar20;
              piVar22 = (int *)*piVar20;
              if (piVar18 == piVar22) {
                *piVar20 = iVar6;
              }
              if (piVar18 != piVar22) {
                piVar20[1] = iVar6;
              }
              *(int **)(iVar6 + 4) = piVar18;
              piVar18[2] = iVar6;
              break;
            }
          }
          else if ((piVar21 == (int *)0x0) || ((char)piVar21[3] != '\0')) {
            if ((int *)*piVar22 == piVar16) {
              iVar5 = piVar16[1];
              *piVar22 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar22;
                piVar18 = (int *)piVar22[2];
              }
              piVar16[2] = (int)piVar18;
              piVar20 = (int *)*piVar18;
              if (piVar22 == piVar20) {
                *piVar18 = (int)piVar16;
              }
              if (piVar22 != piVar20) {
                piVar18[1] = (int)piVar16;
              }
              piVar16[1] = (int)piVar22;
              piVar22[2] = (int)piVar16;
              piVar18 = (int *)piVar16[2];
              piVar22 = piVar16;
            }
            *(undefined1 *)(piVar22 + 3) = 1;
            piVar22 = (int *)piVar18[1];
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar5 = *piVar22;
            piVar18[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar18;
            }
            puVar9 = (undefined4 *)piVar18[2];
            piVar22[2] = (int)puVar9;
            piVar20 = (int *)*puVar9;
            if (piVar18 == piVar20) {
              *puVar9 = piVar22;
            }
            if (piVar18 != piVar20) {
              puVar9[1] = piVar22;
            }
            *piVar22 = (int)piVar18;
            piVar18[2] = (int)piVar22;
            break;
          }
          *(undefined1 *)(piVar22 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar20 == piVar18;
          *(undefined1 *)(piVar21 + 3) = 1;
          piVar16 = piVar18;
        } while (piVar20 != piVar18);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar24 = (int *)*piVar24;
joined_r0x0c8d6144:
    } while (piVar24 != (int *)0x0);
  }
  piVar24 = *(int **)(unaff_r11 + 8);
  if (piVar24 != (int *)0x0) {
    piVar13 = (int *)0x2013d3b0;
    do {
      piVar20 = piVar13;
      piVar22 = piVar13;
      if (piRam2013d3b0 != (int *)0x0) {
        iVar5 = piRam2013d3b0[4];
        piVar20 = piRam2013d3b0;
        do {
          if (piVar24[2] < iVar5) {
            piVar16 = (int *)*piVar20;
            piVar22 = piVar20;
          }
          else {
            if (piVar24[2] <= iVar5) {
              if (*piVar22 != 0) {
                piVar24 = (int *)*piVar24;
                goto joined_r0x0c8d6160;
              }
              break;
            }
            piVar16 = (int *)piVar20[1];
            piVar22 = piVar20 + 1;
          }
          if (piVar16 == (int *)0x0) break;
          iVar5 = piVar16[4];
          piVar20 = piVar16;
        } while( true );
      }
      piVar16 = (int *)FUN_0c689664(0x14);
      iVar5 = piVar24[2];
      *piVar16 = 0;
      piVar16[1] = 0;
      piVar16[4] = iVar5;
      piVar16[2] = (int)piVar20;
      *piVar22 = (int)piVar16;
      piVar20 = piRam2013d3b0;
      piVar21 = (int *)*piRam2013d3ac;
      if (piVar21 != (int *)0x0) {
        piVar16 = (int *)*piVar22;
        piRam2013d3ac = piVar21;
      }
      bVar28 = piVar16 == piRam2013d3b0;
      if (bVar28) {
        piVar21 = (int *)0x1;
      }
      uVar14 = SUB41(piVar21,0);
      if (!bVar28) {
        uVar14 = 0;
      }
      *(undefined1 *)(piVar16 + 3) = uVar14;
      if (!bVar28) {
        do {
          piVar22 = (int *)piVar16[2];
          if ((char)piVar22[3] != '\0') break;
          piVar18 = (int *)piVar22[2];
          piVar21 = (int *)*piVar18;
          if (piVar22 == piVar21) {
            piVar21 = (int *)piVar18[1];
            if ((piVar21 == (int *)0x0) || ((char)piVar21[3] != '\0')) {
              if (piVar16 != (int *)*piVar22) {
                piVar20 = (int *)piVar22[1];
                iVar5 = *piVar20;
                piVar22[1] = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar22;
                  piVar18 = (int *)piVar22[2];
                }
                piVar20[2] = (int)piVar18;
                piVar16 = (int *)*piVar18;
                if (piVar22 == piVar16) {
                  *piVar18 = (int)piVar20;
                }
                if (piVar22 != piVar16) {
                  piVar18[1] = (int)piVar20;
                }
                *piVar20 = (int)piVar22;
                piVar22[2] = (int)piVar20;
                piVar18 = (int *)piVar20[2];
                piVar22 = piVar20;
              }
              *(undefined1 *)(piVar22 + 3) = 1;
              iVar6 = *piVar18;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar5 = *(int *)(iVar6 + 4);
              *piVar18 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar18;
              }
              piVar20 = (int *)piVar18[2];
              *(int **)(iVar6 + 8) = piVar20;
              piVar22 = (int *)*piVar20;
              if (piVar18 == piVar22) {
                *piVar20 = iVar6;
              }
              if (piVar18 != piVar22) {
                piVar20[1] = iVar6;
              }
              *(int **)(iVar6 + 4) = piVar18;
              piVar18[2] = iVar6;
              break;
            }
          }
          else if ((piVar21 == (int *)0x0) || ((char)piVar21[3] != '\0')) {
            piVar20 = (int *)*piVar22;
            if (piVar16 == piVar20) {
              iVar5 = piVar20[1];
              *piVar22 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar22;
                piVar18 = (int *)piVar22[2];
              }
              piVar20[2] = (int)piVar18;
              piVar16 = (int *)*piVar18;
              if (piVar22 == piVar16) {
                *piVar18 = (int)piVar20;
              }
              if (piVar22 != piVar16) {
                piVar18[1] = (int)piVar20;
              }
              piVar20[1] = (int)piVar22;
              piVar22[2] = (int)piVar20;
              piVar18 = (int *)piVar20[2];
              piVar22 = piVar20;
            }
            *(undefined1 *)(piVar22 + 3) = 1;
            piVar22 = (int *)piVar18[1];
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar5 = *piVar22;
            piVar18[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar18;
            }
            puVar9 = (undefined4 *)piVar18[2];
            piVar22[2] = (int)puVar9;
            piVar20 = (int *)*puVar9;
            if (piVar18 == piVar20) {
              *puVar9 = piVar22;
            }
            if (piVar18 != piVar20) {
              puVar9[1] = piVar22;
            }
            *piVar22 = (int)piVar18;
            piVar18[2] = (int)piVar22;
            break;
          }
          *(undefined1 *)(piVar22 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar20 == piVar18;
          *(undefined1 *)(piVar21 + 3) = 1;
          piVar16 = piVar18;
        } while (piVar20 != piVar18);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar24 = (int *)*piVar24;
joined_r0x0c8d6160:
    } while (piVar24 != (int *)0x0);
  }
  FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
  FUN_0c8d2058(0x2013d3b8,0x2013d38c);
  return;
}


