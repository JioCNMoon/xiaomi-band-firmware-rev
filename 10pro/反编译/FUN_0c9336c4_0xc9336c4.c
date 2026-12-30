// FUN_0c9336c4 @ 0xc9336c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9336c4(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  char *pcVar10;
  byte *extraout_r1;
  byte *pbVar11;
  undefined4 uVar12;
  byte *pbVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  int *piVar17;
  uint uVar18;
  byte *unaff_r4;
  uint uVar19;
  byte *pbVar20;
  int *unaff_r5;
  byte *unaff_r6;
  undefined1 *unaff_r7;
  uint unaff_r8;
  byte *unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  byte *in_r12;
  bool bVar21;
  bool bVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  byte *pbVar26;
  undefined1 auStack_28 [4];
  byte *pbStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
  do {
    *(byte **)(unaff_r7 + 4) = in_r12;
    *(byte **)(unaff_r7 + 8) = param_1;
    do {
      pbVar15 = (byte *)unaff_r5[1];
      if (unaff_r4 != pbVar15) {
        if (*(int *)(unaff_r7 + 0xc) == 0) {
          do {
            if ((unaff_r9 != (byte *)((uint)pbVar15 & *(uint *)(unaff_r7 + 4))) ||
               (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c933718;
            pbVar15 = (byte *)unaff_r5[1];
          } while (unaff_r4 != pbVar15);
        }
        else {
          do {
            if (unaff_r6 <= pbVar15) {
              pbVar15 = pbVar15 + -((int)unaff_r6 * ((uint)pbVar15 / (uint)unaff_r6));
            }
            if ((unaff_r9 != pbVar15) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
            goto LAB_0c933718;
            pbVar15 = (byte *)unaff_r5[1];
          } while (unaff_r4 != pbVar15);
        }
      }
      bVar1 = *(byte *)(unaff_r5 + 2);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        if ((unaff_r5[3] == unaff_r8) &&
           (iVar3 = FUN_0c130b48(unaff_r5[4],*(undefined4 *)(unaff_r7 + 8),unaff_r8), iVar3 == 0))
        goto LAB_0c9337a4;
      }
      else if (unaff_r8 == bVar1 >> 1) {
        if (unaff_r8 == 0) goto LAB_0c9337a4;
        pcVar10 = (char *)(*(int *)(unaff_r7 + 8) + -1);
        piVar4 = unaff_r5 + 2;
        while( true ) {
          piVar4 = (int *)((int)piVar4 + 1);
          pcVar10 = pcVar10 + 1;
          if (*(char *)piVar4 != *pcVar10) break;
          if ((char *)((int)(unaff_r5 + 2) + ((uint)(bVar1 >> 1) - (int)piVar4)) == (char *)0x0)
          goto LAB_0c9337a4;
        }
      }
      unaff_r5 = (int *)*unaff_r5;
    } while (unaff_r5 != (int *)0x0);
LAB_0c933718:
    do {
      piVar4 = (int *)FUN_0c689664(0x1c);
      pbVar15 = (byte *)(piVar4 + 2);
      if (pbVar15 != (byte *)0x0) {
        pbVar13 = *(byte **)(unaff_r7 + 0x1c);
        pbVar16 = (byte *)((uint)pbVar13[-1] << 0x1f);
        if (-1 < (int)pbVar16) {
          iVar3 = *(int *)(pbVar13 + 3);
          iVar14 = *(int *)(pbVar13 + 7);
          *(undefined4 *)pbVar15 = *(undefined4 *)(pbVar13 + -1);
          piVar4[3] = iVar3;
          piVar4[4] = iVar14;
LAB_0c93373c:
          iVar3 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xf);
          piVar4[5] = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xb);
          piVar4[6] = iVar3;
          goto LAB_0c93374a;
        }
        uVar18 = *(uint *)(pbVar13 + 3);
        uVar9 = *(undefined4 *)(pbVar13 + 7);
        if (uVar18 < 0xb) {
          *(char *)(piVar4 + 2) = (char)(uVar18 << 1);
          iVar3 = (int)piVar4 + 9;
LAB_0c934374:
          func_0x0ca00680(iVar3,uVar9,uVar18 + 1);
          goto LAB_0c93373c;
        }
        bVar22 = 0xffffffee < uVar18;
        bVar21 = uVar18 == 0xffffffef;
        *(undefined4 *)(unaff_r7 + 8) = uVar9;
        if (uVar18 < 0xfffffff0) {
          uVar19 = uVar18 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0xc) = uVar19;
          iVar3 = FUN_0c689664(uVar19);
          uVar19 = *(uint *)(unaff_r7 + 0xc);
          piVar4[4] = iVar3;
          piVar4[2] = uVar19 | 1;
          uVar9 = *(undefined4 *)(unaff_r7 + 8);
          piVar4[3] = uVar18;
          goto LAB_0c934374;
        }
LAB_0c9357bc:
        heapcheck();
        iVar3 = iRam0000001f;
        pbVar20 = pbRam0000001b;
        pbVar2 = pbRam00000017;
        pbVar26 = pbRam00000013;
        if (bVar22 && !bVar21) {
LAB_0c93582c:
          *(byte **)(pbVar13 + (int)pbVar16 * 4) = unaff_r4;
LAB_0c935830:
          pbVar20 = *(byte **)(unaff_r7 + 0xc);
        }
        else {
          bVar21 = false;
          pbVar11 = extraout_r1;
          puVar7 = unaff_r7;
          if (bVar22) {
LAB_0c935808:
            pbVar26 = pbVar15;
            if (!bVar22 || bVar21) {
              pbVar16 = pbVar16 + -((int)pbVar13 * (int)pbVar11);
            }
LAB_0c93580c:
            *(undefined1 **)(pbVar26 + (int)pbVar16 * 4) = puVar7 + 0xc;
            unaff_r7 = puVar7;
            if (iRam0000001f != 0) {
              pbVar16 = *(byte **)(pbRam0000001b + 4);
              unaff_r4 = (byte *)0x1b;
              pbVar13 = pbRam00000013;
              if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
                pbVar16 = (byte *)((uint)pbVar16 & (uint)(pbRam00000017 + -1));
              }
              else if (pbRam00000017 <= pbVar16) {
                pbVar16 = pbVar16 + -((int)pbRam00000017 * ((uint)pbVar16 / (uint)pbRam00000017));
              }
              goto LAB_0c93582c;
            }
            goto LAB_0c935830;
          }
          uVar9 = 0x13;
          pbVar16 = extraout_r1;
          if (bVar22) goto LAB_0c93585c;
          pbStack_c = pbVar15;
          pbStack_10 = unaff_r4;
          puVar7 = auStack_28;
          unaff_r7 = auStack_28;
          uStack_14 = uRam00000023;
          uRam00000023 = 0x3f800000;
          pbRam00000013 = (byte *)0x0;
          iRam0000001f = 0;
          pbStack_24 = pbVar26;
          pbStack_20 = pbRam00000017;
          pbRam00000017 = (byte *)0x0;
          pbStack_1c = pbRam0000001b;
          pbRam0000001b = (byte *)0x0;
          iStack_18 = iVar3;
          if (iVar3 != 0) {
            pbVar11 = pbVar2 + -1;
            pbVar16 = *(byte **)(pbVar20 + 4);
            if (((uint)pbVar2 & (uint)pbVar11) != 0) {
              bVar22 = pbVar16 <= pbVar2;
              bVar21 = pbVar2 == pbVar16;
              pbVar13 = pbVar2;
              pbVar15 = pbVar26;
              puVar7 = auStack_28;
              if (!bVar22 || bVar21) {
                pbVar11 = (byte *)((uint)pbVar16 / (uint)pbVar2);
                puVar7 = auStack_28;
              }
              goto LAB_0c935808;
            }
            pbVar16 = (byte *)((uint)pbVar16 & (uint)pbVar11);
            goto LAB_0c93580c;
          }
        }
        if (pbVar20 == (byte *)0x0) goto LAB_0c935870;
        pbVar15 = *(byte **)pbVar20;
        if ((int)((uint)pbVar20[0x14] << 0x1f) < 0) goto LAB_0c935858;
        goto LAB_0c935840;
      }
LAB_0c93374a:
      fVar23 = (float)unaff_r11[4];
      fVar25 = (float)(unaff_r11[3] + 1);
      fVar24 = (float)unaff_r6 * fVar23;
      pbVar13 = (byte *)0x0;
      piVar4[1] = (int)unaff_r4;
      *piVar4 = 0;
      if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) {
        if (unaff_r6 == (byte *)0x0) {
          pbVar16 = (byte *)0x1;
          goto LAB_0c93383a;
        }
        iVar3 = *unaff_r11;
        iVar14 = *(int *)(unaff_r7 + 0x18);
LAB_0c933788:
        piVar17 = *(int **)(iVar3 + iVar14);
        if (piVar17 == (int *)0x0) goto LAB_0c933956;
LAB_0c933790:
        *piVar4 = *piVar17;
        *piVar17 = (int)piVar4;
      }
      else {
        pbVar16 = (byte *)((int)unaff_r6 * 2);
        if (unaff_r6 < (byte *)0x3) {
          pbVar16 = pbVar16 + 1;
        }
        else if (((uint)(unaff_r6 + -1) & (uint)unaff_r6) != 0) {
          pbVar16 = pbVar16 + 1;
        }
LAB_0c93383a:
        fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
        pbVar15 = (byte *)((uint)(0.0 < fVar23) * (int)fVar23);
        if (pbVar15 < pbVar16) {
          pbVar15 = pbVar16;
        }
        if (pbVar15 == (byte *)0x1) {
          unaff_r6 = (byte *)unaff_r11[1];
          if ((byte *)0x1 < unaff_r6) {
            pbVar15 = (byte *)0x2;
            pbVar16 = (byte *)0x1;
            goto LAB_0c933c7a;
          }
          puVar5 = (undefined4 *)FUN_0c689664(8);
          iVar3 = *unaff_r11;
          *unaff_r11 = (int)puVar5;
          if (iVar3 != 0) {
            pbVar15 = (byte *)0x2;
FUN_0c933884:
            FUN_0c688864(iVar3,unaff_r11[1] << 2);
            puVar5 = (undefined4 *)*unaff_r11;
            goto LAB_0c933892;
          }
          pbVar15 = (byte *)0x2;
          *puVar5 = 0;
          unaff_r11[1] = 2;
LAB_0c9338a0:
          iVar3 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while ((int)pbVar15 * 4 - iVar3 != 0);
          piVar17 = (int *)unaff_r11[2];
          if (piVar17 != (int *)0x0) {
            pbVar16 = pbVar15 + -1;
            pbVar13 = (byte *)piVar17[1];
            if (((uint)pbVar16 & (uint)pbVar15) != 0) {
              if (pbVar15 <= pbVar13) {
                pbVar13 = pbVar13 + -((int)pbVar15 * ((uint)pbVar13 / (uint)pbVar15));
              }
              *(undefined4 *)(*unaff_r11 + (int)pbVar13 * 4) = 0x2013d820;
              piVar6 = (int *)*piVar17;
joined_r0x0c9338de:
              if (piVar6 != (int *)0x0) {
                do {
                  piVar8 = piVar6;
                  pbVar16 = (byte *)piVar8[1];
                  if (pbVar15 <= pbVar16) {
                    pbVar16 = pbVar16 + -((int)pbVar15 * ((uint)pbVar16 / (uint)pbVar15));
                  }
                  if (pbVar16 != pbVar13) {
                    if (*(int *)(*unaff_r11 + (int)pbVar16 * 4) != 0) goto code_r0x0c9338f0;
                    *(int **)(*unaff_r11 + (int)pbVar16 * 4) = piVar17;
                  }
                  piVar6 = (int *)*piVar8;
                  piVar17 = piVar8;
                  pbVar13 = pbVar16;
                  if ((int *)*piVar8 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c93392c;
            }
LAB_0c934406:
            *(undefined4 *)(*unaff_r11 + ((uint)pbVar13 & (uint)pbVar16) * 4) = 0x2013d820;
            uVar18 = (uint)pbVar13 & (uint)pbVar16;
            piVar6 = (int *)*piVar17;
            while (piVar8 = piVar6, piVar8 != (int *)0x0) {
              uVar19 = piVar8[1] & (uint)pbVar16;
              if (uVar19 != uVar18) {
                if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar19 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar8;
                  *piVar8 = **(int **)(*unaff_r11 + uVar19 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar8;
                  piVar8 = piVar17;
                  uVar19 = uVar18;
                }
              }
              uVar18 = uVar19;
              piVar17 = piVar8;
              piVar6 = (int *)*piVar8;
            }
          }
LAB_0c93392c:
          unaff_r6 = (byte *)unaff_r11[1];
        }
        else {
          pbVar16 = pbVar15 + -1;
          if (((uint)pbVar16 & (uint)pbVar15) != 0) {
            pbVar15 = (byte *)FUN_0c14b6ec(pbVar15);
          }
          unaff_r6 = (byte *)unaff_r11[1];
          if (unaff_r6 < pbVar15) {
            bVar22 = (byte *)0x3fffffff < pbVar15;
            bVar21 = pbVar15 == (byte *)0x40000000;
            if (bVar22) goto LAB_0c9357bc;
            puVar5 = (undefined4 *)FUN_0c689664((int)pbVar15 << 2);
            iVar3 = *unaff_r11;
            *unaff_r11 = (int)puVar5;
            if (iVar3 != 0) goto FUN_0c933884;
LAB_0c933892:
            pbVar16 = (byte *)0x0;
            unaff_r11[1] = (int)pbVar15;
            *puVar5 = 0;
            if (pbVar15 != (byte *)0x1) goto LAB_0c9338a0;
            piVar17 = (int *)unaff_r11[2];
            if (piVar17 != (int *)0x0) {
              pbVar13 = (byte *)piVar17[1];
              goto LAB_0c934406;
            }
            goto LAB_0c93392c;
          }
LAB_0c933c7a:
          if (pbVar15 < unaff_r6) {
            fVar23 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            pbVar26 = (byte *)((uint)(0.0 < fVar23) * (int)fVar23);
            pbVar20 = pbVar15;
            if ((unaff_r6 < (byte *)0x3) ||
               (pbVar16 = unaff_r6 + -1, ((uint)pbVar16 & (uint)unaff_r6) != 0)) {
              pbVar26 = (byte *)FUN_0c14b6ec();
              if (pbVar15 < pbVar26) {
LAB_0c933d98:
                pbVar20 = pbVar26;
                if (unaff_r6 <= pbVar26) goto LAB_0c93392c;
              }
              else {
LAB_0c93467e:
                if (pbVar15 == (byte *)0x0) {
                  iVar3 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar3 == 0) {
                    unaff_r11[1] = 0;
                    iVar3 = 0;
                  }
                  else {
                    FUN_0c688864(iVar3,unaff_r11[1] << 2);
                    iVar3 = *unaff_r11;
                    unaff_r11[1] = 0;
                  }
                  iVar14 = (int)unaff_r4 << 2;
                  unaff_r6 = (byte *)0x0;
                  *(int *)(unaff_r7 + 0x18) = iVar14;
                  goto LAB_0c933788;
                }
              }
LAB_0c933cc4:
              bVar22 = (byte *)0x3fffffff < pbVar20;
              bVar21 = pbVar20 == (byte *)0x40000000;
              if (bVar22) goto LAB_0c9357bc;
            }
            else {
              if ((byte *)0x1 < pbVar26) {
                pbVar16 = (byte *)(0x20 - LZCOUNT(pbVar26 + -1));
                pbVar26 = (byte *)(1 << ((uint)pbVar16 & 0xff));
                if (pbVar15 < pbVar26) goto LAB_0c933d98;
                goto LAB_0c933cc4;
              }
              if (pbVar26 <= pbVar15) goto LAB_0c93467e;
              pbVar20 = (byte *)0x1;
            }
            puVar5 = (undefined4 *)FUN_0c689664((int)pbVar20 * 4);
            iVar3 = *unaff_r11;
            *unaff_r11 = (int)puVar5;
            if (iVar3 == 0) {
              unaff_r11[1] = (int)pbVar20;
            }
            else {
              FUN_0c688864(iVar3,unaff_r11[1] << 2);
              puVar5 = (undefined4 *)*unaff_r11;
              unaff_r11[1] = (int)pbVar20;
            }
            pbVar15 = (byte *)0x0;
            *puVar5 = 0;
            if (pbVar20 == (byte *)0x1) {
              piVar17 = (int *)unaff_r11[2];
              if (piVar17 != (int *)0x0) {
                pbVar16 = (byte *)piVar17[1];
LAB_0c935576:
                *(undefined4 *)(*unaff_r11 + ((uint)pbVar16 & (uint)pbVar15) * 4) = 0x2013d820;
                uVar18 = (uint)pbVar16 & (uint)pbVar15;
                piVar6 = (int *)*piVar17;
                while (piVar8 = piVar6, piVar8 != (int *)0x0) {
                  uVar19 = piVar8[1] & (uint)pbVar15;
                  if (uVar19 != uVar18) {
                    if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar19 * 4) = piVar17;
                    }
                    else {
                      *piVar17 = *piVar8;
                      *piVar8 = **(undefined4 **)(*unaff_r11 + uVar19 * 4);
                      **(int **)(*unaff_r11 + uVar19 * 4) = (int)piVar8;
                      piVar8 = piVar17;
                      uVar19 = uVar18;
                    }
                  }
                  uVar18 = uVar19;
                  piVar17 = piVar8;
                  piVar6 = (int *)*piVar8;
                }
              }
            }
            else {
              iVar3 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar3) = 0;
                iVar3 = iVar3 + 4;
              } while ((int)pbVar20 * 4 != iVar3);
              piVar17 = (int *)unaff_r11[2];
              if (piVar17 != (int *)0x0) {
                pbVar15 = pbVar20 + -1;
                pbVar16 = (byte *)piVar17[1];
                if (((uint)pbVar15 & (uint)pbVar20) == 0) goto LAB_0c935576;
                if (pbVar20 <= pbVar16) {
                  pbVar16 = pbVar16 + -((int)pbVar20 * ((uint)pbVar16 / (uint)pbVar20));
                }
                *(undefined4 *)(*unaff_r11 + (int)pbVar16 * 4) = 0x2013d820;
LAB_0c933d40:
                pbVar15 = pbVar16;
                piVar6 = piVar17;
                piVar17 = (int *)*piVar6;
                if (piVar17 != (int *)0x0) {
                  while( true ) {
                    pbVar16 = (byte *)piVar17[1];
                    if (pbVar20 <= pbVar16) {
                      pbVar16 = pbVar16 + -((int)pbVar20 * ((uint)pbVar16 / (uint)pbVar20));
                    }
                    if (pbVar16 == pbVar15) goto LAB_0c933d40;
                    if (*(int *)(*unaff_r11 + (int)pbVar16 * 4) == 0) break;
                    *piVar6 = *piVar17;
                    *piVar17 = **(int **)(*unaff_r11 + (int)pbVar16 * 4);
                    **(undefined4 **)(*unaff_r11 + (int)pbVar16 * 4) = piVar17;
                    piVar17 = (int *)*piVar6;
                    if (piVar17 == (int *)0x0) goto LAB_0c93392c;
                  }
                  *(int **)(*unaff_r11 + (int)pbVar16 * 4) = piVar6;
                  goto LAB_0c933d40;
                }
              }
            }
            goto LAB_0c93392c;
          }
        }
        iVar3 = *unaff_r11;
        if (((uint)(unaff_r6 + -1) & (uint)unaff_r6) == 0) {
          unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(unaff_r6 + -1));
LAB_0c933c3e:
          iVar14 = (int)unaff_r4 << 2;
          *(int *)(unaff_r7 + 0x18) = iVar14;
          goto LAB_0c933788;
        }
        if (unaff_r4 < unaff_r6) goto LAB_0c933c3e;
        iVar14 = ((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6)) * 4;
        *(int *)(unaff_r7 + 0x18) = iVar14;
        piVar17 = *(int **)(iVar3 + iVar14);
        if (piVar17 != (int *)0x0) goto LAB_0c933790;
LAB_0c933956:
        *piVar4 = unaff_r11[2];
        iVar14 = *(int *)(unaff_r7 + 0x18);
        unaff_r11[2] = (int)piVar4;
        *(undefined4 *)(iVar3 + iVar14) = 0x2013d820;
        if (*piVar4 != 0) {
          pbVar15 = *(byte **)(*piVar4 + 4);
          if (((uint)unaff_r6 & (uint)(unaff_r6 + -1)) == 0) {
            pbVar15 = (byte *)((uint)pbVar15 & (uint)(unaff_r6 + -1));
          }
          else if (unaff_r6 <= pbVar15) {
            pbVar15 = pbVar15 + -((int)unaff_r6 * ((uint)pbVar15 / (uint)unaff_r6));
          }
          *(int **)(*unaff_r11 + (int)pbVar15 * 4) = piVar4;
        }
      }
      unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c9337a4:
      iVar3 = *(int *)(unaff_r7 + 0x14);
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 0x14;
      *(undefined1 **)(unaff_r7 + 0x14) = (undefined1 *)(iVar3 + 0x14);
      if ((undefined1 *)(iVar3 + 0x14) == unaff_r7 + 0xb0) {
        if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + 0x3c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 0x44),
                       *(uint *)(*(int *)(unaff_r7 + 0x10) + 0x3c) & 0xfffffffe);
        }
        if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + 0x28) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 0x30),
                       *(uint *)(*(int *)(unaff_r7 + 0x10) + 0x28) & 0xfffffffe);
        }
        pbVar13 = (byte *)((uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + 0x14) << 0x1f);
        if ((int)pbVar13 < 0) {
          FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 0x1c),
                       *(uint *)(*(int *)(unaff_r7 + 0x10) + 0x14) & 0xfffffffe);
        }
        if ((int)((uint)**(byte **)(unaff_r7 + 0x10) << 0x1f) < 0) {
          unaff_r4 = (byte *)0x2013d80c;
          FUN_0c688864((*(uint **)(unaff_r7 + 0x10))[2],**(uint **)(unaff_r7 + 0x10) & 0xfffffffe);
          pbVar16 = (byte *)(uint)bRam2013d80c;
          if (-1 < (int)pbVar16 << 0x1f) goto LAB_0c9332f2;
LAB_0c935264:
          pbVar15 = *(byte **)(unaff_r4 + 4);
          uVar9 = *(undefined4 *)(unaff_r4 + 8);
          if (pbVar15 < (byte *)0xb) {
            unaff_r7[0xb0] = (char)((int)pbVar15 << 1);
            puVar7 = unaff_r7 + 0xb1;
          }
          else {
            bVar22 = (byte *)0xffffffee < pbVar15;
            bVar21 = pbVar15 == (byte *)0xffffffef;
            if ((byte *)0xffffffef < pbVar15) goto LAB_0c9357bc;
            puVar7 = (undefined1 *)FUN_0c689664((uint)(pbVar15 + 0x10) & 0xfffffff0);
            *(uint *)(unaff_r7 + 0xb0) = (uint)(pbVar15 + 0x10) & 0xfffffff0 | 1;
            *(byte **)(unaff_r7 + 0xb4) = pbVar15;
            *(undefined1 **)(unaff_r7 + 0xb8) = puVar7;
          }
          func_0x0ca00680(puVar7,uVar9,pbVar15 + 1);
        }
        else {
          pbVar16 = (byte *)(uint)*_FUN_0c9334a0;
          unaff_r4 = _FUN_0c9334a0;
          if ((int)pbVar16 << 0x1f < 0) goto LAB_0c935264;
LAB_0c9332f2:
          uVar9 = *(undefined4 *)(unaff_r4 + 4);
          uVar12 = *(undefined4 *)(unaff_r4 + 8);
          *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)unaff_r4;
          *(undefined4 *)(unaff_r7 + 0xb4) = uVar9;
          *(undefined4 *)(unaff_r7 + 0xb8) = uVar12;
        }
        pbVar13 = (byte *)FUN_0c8cb898();
        FUN_0c9305d8(unaff_r7 + 0xb0,0x2013d840);
        if ((int)((uint)(byte)unaff_r7[0xb0] << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb8),*(uint *)(unaff_r7 + 0xb0) & 0xfffffffe);
        }
        pbVar16 = (byte *)(uint)*unaff_r4;
        if ((int)pbVar16 << 0x1f < 0) {
          pbVar15 = *(byte **)(unaff_r4 + 4);
          uVar9 = *(undefined4 *)(unaff_r4 + 8);
          if (pbVar15 < (byte *)0xb) {
            unaff_r7[0xb0] = (char)((int)pbVar15 << 1);
            puVar7 = unaff_r7 + 0xb1;
          }
          else {
            bVar22 = (byte *)0xffffffee < pbVar15;
            bVar21 = pbVar15 == (byte *)0xffffffef;
            if ((byte *)0xffffffef < pbVar15) goto LAB_0c9357bc;
            puVar7 = (undefined1 *)FUN_0c689664((uint)(pbVar15 + 0x10) & 0xfffffff0);
            *(uint *)(unaff_r7 + 0xb0) = (uint)(pbVar15 + 0x10) & 0xfffffff0 | 1;
            *(byte **)(unaff_r7 + 0xb4) = pbVar15;
            *(undefined1 **)(unaff_r7 + 0xb8) = puVar7;
          }
          func_0x0ca00680(puVar7,uVar9,pbVar15 + 1);
        }
        else {
          uVar9 = *(undefined4 *)(unaff_r4 + 4);
          uVar12 = *(undefined4 *)(unaff_r4 + 8);
          *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)unaff_r4;
          *(undefined4 *)(unaff_r7 + 0xb4) = uVar9;
          *(undefined4 *)(unaff_r7 + 0xb8) = uVar12;
        }
        uVar9 = FUN_0c8cb898();
        FUN_0c93119c(unaff_r7 + 0xb0,0x2013d82c,uVar9);
        if ((int)((uint)(byte)unaff_r7[0xb0] << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb8),*(uint *)(unaff_r7 + 0xb0) & 0xfffffffe);
        }
        pbVar16 = (byte *)(uint)*unaff_r4;
        pbVar13 = (byte *)((int)pbVar16 << 0x1f);
        if (-1 < (int)pbVar13) {
          uVar9 = *(undefined4 *)(unaff_r4 + 4);
          uVar12 = *(undefined4 *)(unaff_r4 + 8);
          *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)unaff_r4;
          *(undefined4 *)(unaff_r7 + 0xb4) = uVar9;
          *(undefined4 *)(unaff_r7 + 0xb8) = uVar12;
          goto LAB_0c93335a;
        }
        pbVar15 = *(byte **)(unaff_r4 + 4);
        uVar9 = *(undefined4 *)(unaff_r4 + 8);
        if (pbVar15 < (byte *)0xb) {
          unaff_r7[0xb0] = (char)((int)pbVar15 << 1);
          puVar7 = unaff_r7 + 0xb1;
        }
        else {
          bVar22 = (byte *)0xffffffee < pbVar15;
          bVar21 = pbVar15 == (byte *)0xffffffef;
          if ((byte *)0xffffffef < pbVar15) goto LAB_0c9357bc;
          puVar7 = (undefined1 *)FUN_0c689664((uint)(pbVar15 + 0x10) & 0xfffffff0);
          *(uint *)(unaff_r7 + 0xb0) = (uint)(pbVar15 + 0x10) & 0xfffffff0 | 1;
          *(byte **)(unaff_r7 + 0xb4) = pbVar15;
          *(undefined1 **)(unaff_r7 + 0xb8) = puVar7;
        }
        func_0x0ca00680(puVar7,uVar9,pbVar15 + 1);
LAB_0c93335a:
        uVar9 = FUN_0c8cb8ac();
        FUN_0c931d60(unaff_r7 + 0xb0,0x2013d818,uVar9);
        if ((int)((uint)(byte)unaff_r7[0xb0] << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb8),*(uint *)(unaff_r7 + 0xb0) & 0xfffffffe);
          return;
        }
        return;
      }
      param_1 = *(byte **)(unaff_r7 + 0x1c);
      if ((int)((uint)param_1[-1] << 0x1f) < 0) {
        unaff_r8 = *(uint *)(param_1 + 3);
        param_1 = *(byte **)(param_1 + 7);
        uVar18 = unaff_r8;
        if (unaff_r8 < 4) goto LAB_0c9337da;
LAB_0c933640:
        pbVar15 = param_1 + (unaff_r8 - 4 & 0xfffffffc) + 4;
        pbVar16 = param_1;
        uVar19 = unaff_r8;
        do {
          pbVar13 = pbVar16 + 4;
          uVar19 = unaff_r10 * uVar19 ^
                   unaff_r10 *
                   (unaff_r10 * *(int *)pbVar16 ^ (uint)(unaff_r10 * *(int *)pbVar16) >> 0x18);
          pbVar16 = pbVar13;
        } while (pbVar13 != pbVar15);
        uVar18 = unaff_r8 & 3;
        if (uVar18 == 2) goto LAB_0c9337e6;
LAB_0c933676:
        if (uVar18 == 3) {
          uVar19 = uVar19 ^ (uint)pbVar15[2] << 0x10 ^ (uint)pbVar15[1] << 8;
          goto LAB_0c933680;
        }
        if (uVar18 == 1) goto LAB_0c933680;
      }
      else {
        unaff_r8 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
        uVar18 = unaff_r8;
        if (3 < unaff_r8) goto LAB_0c933640;
LAB_0c9337da:
        pbVar15 = param_1;
        uVar19 = uVar18;
        unaff_r8 = uVar18;
        if (uVar18 != 2) goto LAB_0c933676;
LAB_0c9337e6:
        uVar19 = uVar19 ^ (uint)pbVar15[1] << 8;
LAB_0c933680:
        uVar19 = unaff_r10 * (*pbVar15 ^ uVar19);
      }
      uVar18 = unaff_r10 * (uVar19 ^ uVar19 >> 0xd);
      unaff_r6 = (byte *)unaff_r11[1];
      unaff_r4 = (byte *)(uVar18 ^ uVar18 >> 0xf);
      if (unaff_r6 == (byte *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        goto LAB_0c933718;
      }
      in_r12 = unaff_r6 + -1;
      *(uint *)(unaff_r7 + 0xc) = (uint)unaff_r6 & (uint)in_r12;
      if (((uint)unaff_r6 & (uint)in_r12) == 0) {
        unaff_r9 = (byte *)((uint)unaff_r4 & (uint)in_r12);
      }
      else {
        unaff_r9 = unaff_r4;
        if (unaff_r6 <= unaff_r4) {
          unaff_r9 = unaff_r4 + -((int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
        }
      }
      piVar4 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
      *(int *)(unaff_r7 + 0x18) = (int)unaff_r9 << 2;
    } while ((piVar4 == (int *)0x0) || (unaff_r5 = (int *)*piVar4, unaff_r5 == (int *)0x0));
  } while( true );
code_r0x0c9338f0:
  *piVar17 = *piVar8;
  *piVar8 = **(int **)(*unaff_r11 + (int)pbVar16 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar16 * 4) = piVar8;
  piVar6 = (int *)*piVar17;
  goto joined_r0x0c9338de;
LAB_0c935840:
  FUN_0c688864(pbVar20,0x24);
  pbVar20 = pbVar15;
  do {
    if (pbVar20 == (byte *)0x0) {
LAB_0c935870:
      iVar3 = *(int *)(unaff_r7 + 4);
      *(undefined4 *)(unaff_r7 + 4) = 0;
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,*(int *)(unaff_r7 + 8) << 2);
      }
      return;
    }
    pbVar15 = *(byte **)pbVar20;
    if (-1 < (int)((uint)pbVar20[0x14] << 0x1f)) goto LAB_0c935840;
LAB_0c935858:
    pbVar16 = *(byte **)(pbVar20 + 0x14);
    uVar9 = *(undefined4 *)(pbVar20 + 0x1c);
    unaff_r4 = pbVar20;
LAB_0c93585c:
    FUN_0c688864(uVar9,(uint)pbVar16 & 0xfffffffe);
    FUN_0c688864(unaff_r4,0x24);
    pbVar20 = pbVar15;
  } while( true );
}


