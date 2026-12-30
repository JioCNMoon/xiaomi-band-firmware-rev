// FUN_0c8ba11c @ 0xc8ba11c  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8ba11c(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  char *pcVar9;
  uint *puVar10;
  byte *pbVar11;
  int *piVar12;
  uint uVar13;
  uint *puVar14;
  byte *pbVar15;
  uint *puVar16;
  uint *unaff_r4;
  int *piVar17;
  uint *puVar18;
  uint *unaff_r5;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  uint *unaff_r9;
  uint *puVar19;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar20;
  byte *pbVar21;
  char cVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float unaff_s16;
  undefined6 uVar26;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
code_r0x0c8ba11c:
  iVar3 = (int)unaff_r7 + 0xa5;
LAB_0c8ba07a:
  func_0x0c4c7d80(iVar3,unaff_r9,(byte *)((int)unaff_r5 + 1));
  puVar16 = unaff_r9;
LAB_0c8b8482:
  uVar2 = FUN_0c8cb898();
  FUN_0c8b5f34(unaff_r6,0x2013d2f4,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  pbVar15 = (byte *)(uint)(byte)*unaff_r4;
  piVar12 = (int *)((int)pbVar15 << 0x1f);
  if ((int)piVar12 < 0) {
    puVar18 = (uint *)unaff_r4[1];
    uVar8 = unaff_r4[2];
    if (puVar18 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puVar18 << 1);
      iVar3 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar22 = (uint *)0xffffffee < puVar18;
      if ((uint *)0xffffffef < puVar18) {
LAB_0c8ba4d6:
        uVar26 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar7 = piRam0000001b;
        uVar8 = uRam00000017;
        iVar3 = iRam00000013;
        piVar20 = (int *)uVar26;
        if (cVar22 == '\0') {
          uRam00000023._3_1_ = (undefined1)((uint6)uVar26 >> 0x20);
          uRam00000027 = (undefined1)((uint6)uVar26 >> 0x28);
        }
        else {
          if (puVar18 == (uint *)0x0) {
LAB_0c8ba4b2:
            unaff_r6 = (uint *)((int)unaff_r6 - (int)puVar18 * ((uint)unaff_r6 / (uint)puVar18));
LAB_0c8b9aa8:
            *(undefined4 *)(*unaff_r11 + (int)unaff_r6 * 4) = 0x2013d2e8;
            piVar7 = (int *)*piVar20;
            while (piVar17 = piVar7, piVar17 != (int *)0x0) {
              puVar10 = (uint *)piVar17[1];
              if (puVar18 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)puVar18 * ((uint)puVar10 / (uint)puVar18));
              }
              if (puVar10 != unaff_r6) {
                if (*(int *)(*unaff_r11 + (int)puVar10 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)puVar10 * 4) = piVar20;
                }
                else {
                  *piVar20 = *piVar17;
                  *piVar17 = **(int **)(*unaff_r11 + (int)puVar10 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar10 * 4) = piVar17;
                  piVar17 = piVar20;
                  puVar10 = unaff_r6;
                }
              }
              piVar20 = piVar17;
              unaff_r6 = puVar10;
              piVar7 = (int *)*piVar17;
            }
LAB_0c8b7f5c:
            unaff_r6 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
            pbVar21 = (byte *)((int)unaff_r6 + -1);
            puVar10 = (uint *)piVar12[1];
            iVar3 = *unaff_r11;
            uVar8 = (uint)unaff_r6 & (uint)pbVar21;
LAB_0c8b7f6e:
            if (uVar8 == 0) goto LAB_0c8b9588;
            if (unaff_r6 <= puVar10) {
              puVar10 = (uint *)((int)puVar10 - (int)unaff_r6 * ((uint)puVar10 / (uint)unaff_r6));
            }
            piVar7 = *(int **)(iVar3 + (int)puVar10 * 4);
joined_r0x0c8b7f88:
            if (piVar7 == (int *)0x0) {
              *piVar12 = unaff_r11[2];
              unaff_r11[2] = (int)piVar12;
              *(undefined4 *)(*unaff_r11 + (int)puVar10 * 4) = 0x2013d2e8;
              if (*piVar12 != 0) {
                puVar18 = *(uint **)(*piVar12 + 4);
                if (uVar8 == 0) {
                  puVar18 = (uint *)((uint)puVar18 & (uint)pbVar21);
                }
                else if (unaff_r6 <= puVar18) {
                  puVar18 = (uint *)((int)puVar18 - (int)unaff_r6 * ((uint)puVar18 / (uint)unaff_r6)
                                    );
                }
                *(int **)(*unaff_r11 + (int)puVar18 * 4) = piVar12;
              }
            }
            else {
              *piVar12 = *piVar7;
              *piVar7 = (int)piVar12;
            }
            pbVar15 = pbVar15 + 0x14;
            unaff_r11[3] = unaff_r11[3] + 1;
            piVar12 = unaff_r10;
joined_r0x0c8b7fa2:
            puVar10 = puVar16;
            if (piVar12 == (int *)0x0) {
              unaff_r7[5] = pbVar15;
              unaff_r6 = (uint *)*unaff_r7;
              unaff_r10 = piVar12;
              if (pbVar15 == (byte *)(unaff_r7 + 0x1b)) goto LAB_0c8b8434;
              unaff_r10 = (int *)0x5bd1e995;
              unaff_r7[7] = unaff_r7[5] + 1;
              unaff_r7[1] = unaff_r6;
              goto LAB_0c8b8298;
            }
            if (pbVar15 == (byte *)(unaff_r7 + 0x1b)) {
              bVar1 = *(byte *)(piVar12 + 2);
              unaff_r6 = (uint *)*unaff_r7;
              piVar7 = (int *)*piVar12;
              while( true ) {
                piVar20 = piVar7;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar12[4],piVar12[2] & 0xfffffffe);
                  FUN_0c688864(piVar12,0x1c);
                }
                else {
                  FUN_0c688864(piVar12,0x1c);
                }
                unaff_r10 = piVar12;
                if (piVar20 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar20 + 2);
                piVar7 = (int *)*piVar20;
                piVar12 = piVar20;
              }
              goto LAB_0c8b8434;
            }
            pbVar11 = (byte *)(piVar12 + 2);
            unaff_r7[7] = pbVar15;
            FUN_0c15daf8(pbVar11,pbVar15);
            pbVar15 = (byte *)unaff_r7[7];
            piVar12[5] = *(int *)(pbVar15 + 0xc);
            *(byte *)(piVar12 + 6) = pbVar15[0x10];
            unaff_r10 = (int *)*piVar12;
            if ((int)((uint)*pbVar11 << 0x1f) < 0) {
              uVar8 = piVar12[3];
              puVar18 = (uint *)piVar12[4];
            }
            else {
              uVar8 = (uint)(*pbVar11 >> 1);
              puVar18 = (uint *)((int)piVar12 + 9);
            }
            uVar13 = uVar8;
            if (3 < uVar8) {
              puVar10 = (uint *)((uVar8 - 4 & 0xfffffffc) + 4 + (int)puVar18);
              uVar4 = uVar8;
              do {
                puVar19 = puVar18 + 1;
                uVar4 = (int)puVar16 * uVar4 ^
                        (int)puVar16 * ((int)puVar16 * *puVar18 ^ (int)puVar16 * *puVar18 >> 0x18);
                puVar18 = puVar19;
              } while (puVar19 != puVar10);
              uVar13 = uVar8 & 3;
              uVar8 = uVar4;
              puVar18 = puVar10;
            }
            if (uVar13 == 2) {
LAB_0c8b950a:
              uVar8 = uVar8 ^ (uint)*(byte *)((int)puVar18 + 1) << 8;
LAB_0c8b7d2e:
              uVar8 = (int)puVar16 * (uVar8 ^ (byte)*puVar18);
            }
            else {
              if (uVar13 == 3) {
                uVar8 = uVar8 ^ (uint)*(byte *)((int)puVar18 + 2) << 0x10;
                goto LAB_0c8b950a;
              }
              if (uVar13 == 1) goto LAB_0c8b7d2e;
            }
            uVar8 = (int)puVar16 * (uVar8 ^ uVar8 >> 0xd);
            puVar10 = (uint *)(uVar8 ^ uVar8 >> 0xf);
            piVar12[1] = (int)puVar10;
            unaff_r6 = (uint *)unaff_r11[1];
            if (unaff_r6 != (uint *)0x0) {
              pbVar21 = (byte *)((int)unaff_r6 + -1);
              uVar8 = (uint)unaff_r6 & (uint)pbVar21;
              unaff_r7[6] = pbVar21;
              if (uVar8 == 0) {
                unaff_r7[7] = (uint *)((uint)pbVar21 & (uint)puVar10);
                puVar19 = (uint *)((uint)pbVar21 & (uint)puVar10);
LAB_0c8b7d60:
                iVar3 = *unaff_r11;
                puVar5 = *(undefined4 **)(iVar3 + (int)puVar19 * 4);
              }
              else {
                if (puVar10 < unaff_r6) {
                  unaff_r7[7] = puVar10;
                  puVar19 = puVar10;
                  goto LAB_0c8b7d60;
                }
                iVar6 = (int)puVar10 - (int)unaff_r6 * ((uint)puVar10 / (uint)unaff_r6);
                iVar3 = *unaff_r11;
                unaff_r7[7] = iVar6;
                puVar5 = *(undefined4 **)(iVar3 + iVar6 * 4);
              }
              if ((puVar5 != (undefined4 *)0x0) &&
                 (puVar18 = (uint *)*puVar5, puVar18 != (uint *)0x0)) {
                unaff_r7[3] = pbVar21;
                unaff_r7[4] = pbVar15;
                unaff_r7[5] = unaff_r10;
                unaff_r7[2] = piVar12;
                puVar19 = (uint *)unaff_r7[7];
                unaff_r7[1] = iVar3;
                unaff_r7[7] = uVar8;
                do {
                  puVar14 = (uint *)puVar18[1];
                  if (puVar10 != puVar14) {
                    if (unaff_r7[7] == 0) {
                      do {
                        if ((puVar19 != (uint *)((uint)puVar14 & unaff_r7[6])) ||
                           (puVar18 = (uint *)*puVar18, puVar18 == (uint *)0x0)) goto LAB_0c8b7de8;
                        puVar14 = (uint *)puVar18[1];
                      } while (puVar10 != puVar14);
                    }
                    else {
                      do {
                        if (unaff_r6 <= puVar14) {
                          puVar14 = (uint *)((int)puVar14 -
                                            (int)unaff_r6 * ((uint)puVar14 / (uint)unaff_r6));
                        }
                        if ((puVar19 != puVar14) ||
                           (puVar18 = (uint *)*puVar18, puVar18 == (uint *)0x0)) goto LAB_0c8b7de8;
                        puVar14 = (uint *)puVar18[1];
                      } while (puVar10 != puVar14);
                    }
                  }
                  bVar1 = (byte)puVar18[2];
                  if ((bVar1 & 1) == 0) {
                    uVar8 = (uint)(bVar1 >> 1);
                    if ((int)((uint)*pbVar11 << 0x1f) < 0) goto LAB_0c8b9192;
                    if (uVar8 != *pbVar11 >> 1) goto LAB_0c8b7de2;
                    iVar3 = (int)piVar12 + 9;
LAB_0c8b91d6:
                    if (uVar8 == 0) goto LAB_0c8b91f8;
                    pbVar15 = (byte *)(iVar3 + -1);
                    puVar14 = puVar18 + 2;
                    while( true ) {
                      puVar14 = (uint *)((int)puVar14 + 1);
                      pbVar15 = pbVar15 + 1;
                      if (*(byte *)puVar14 != *pbVar15) break;
                      if ((byte *)((int)puVar18 + (uVar8 - (int)puVar14) + 8) == (byte *)0x0)
                      goto LAB_0c8b91f8;
                    }
                  }
                  else {
                    uVar8 = puVar18[3];
                    if ((int)((uint)*pbVar11 << 0x1f) < 0) {
LAB_0c8b9192:
                      if (piVar12[3] == uVar8) {
                        iVar3 = piVar12[4];
                        if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
                        uVar8 = puVar18[4];
                        goto LAB_0c8b7dd8;
                      }
                    }
                    else if (uVar8 == *pbVar11 >> 1) {
                      uVar8 = puVar18[4];
                      iVar3 = (int)piVar12 + 9;
LAB_0c8b7dd8:
                      iVar3 = FUN_0c130b48(uVar8,iVar3);
                      if (iVar3 == 0) goto LAB_0c8b91f8;
                    }
                  }
LAB_0c8b7de2:
                  puVar18 = (uint *)*puVar18;
                  if (puVar18 == (uint *)0x0) {
LAB_0c8b7de8:
                    pbVar15 = (byte *)unaff_r7[4];
                    unaff_r10 = (int *)unaff_r7[5];
                    piVar12 = (int *)unaff_r7[2];
                    pbVar21 = (byte *)unaff_r7[3];
                    fVar23 = (float)unaff_r11[4];
                    fVar25 = (float)(unaff_r11[3] + 1);
                    fVar24 = (float)unaff_r6 * fVar23;
                    uVar8 = unaff_r7[7];
                    iVar3 = unaff_r7[1];
                    if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24)))
                    goto LAB_0c8b7f6e;
                    goto LAB_0c8b7e20;
                  }
                } while( true );
              }
              fVar23 = (float)unaff_r11[4];
              fVar25 = (float)(unaff_r11[3] + 1);
              if ((int)((uint)((float)unaff_r6 * fVar23 < fVar25) << 0x1f) < 0) goto LAB_0c8b7e20;
              goto LAB_0c8b7f6e;
            }
            fVar23 = (float)unaff_r11[4];
            fVar25 = (float)(unaff_r11[3] + 1);
            if ((int)((uint)(fVar23 * unaff_s16 < fVar25) << 0x1f) < 0) {
              unaff_r4 = (uint *)0x0;
              goto LAB_0c8b991a;
            }
            puVar10 = (uint *)0x1;
            goto LAB_0c8b94be;
          }
          unaff_r4 = (uint *)0x1;
        }
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piStack_1c = piRam0000001b;
        piRam0000001b = (int *)0x0;
        if (iStack_18 != 0) {
          uVar13 = piVar7[1];
          if ((uVar8 & uVar8 - 1) == 0) {
            uVar13 = uVar13 & uVar8 - 1;
          }
          else if (uVar8 <= uVar13) {
            uVar13 = uVar13 - uVar8 * (uVar13 / uVar8);
          }
          *(int ***)(iVar3 + uVar13 * 4) = &piStack_1c;
          if (iRam0000001f != 0) {
            uVar13 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar13 = uVar13 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar13) {
              uVar13 = uVar13 - uRam00000017 * (uVar13 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar13 * 4) = 0x1b;
          }
        }
        puStack_10 = unaff_r4;
        puStack_c = puVar18;
        if (piVar7 == (int *)0x0) goto LAB_0c8ba58c;
        piVar12 = (int *)*piVar7;
        if ((int)((uint)*(byte *)(piVar7 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
        goto LAB_0c8ba55c;
      }
      iVar3 = FUN_0c689664((uint)(puVar18 + 4) & 0xfffffff0);
      unaff_r7[0x29] = (uint)(puVar18 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar18;
      unaff_r7[0x2b] = iVar3;
    }
    func_0x0c4c7d80(iVar3,uVar8,(byte *)((int)puVar18 + 1));
  }
  else {
    uVar8 = unaff_r4[1];
    uVar13 = unaff_r4[2];
    *unaff_r6 = *unaff_r4;
    unaff_r6[1] = uVar8;
    unaff_r6[2] = uVar13;
  }
  uVar2 = FUN_0c8cb8ac();
  FUN_0c8b6af8(unaff_r6,0x2013d2e0,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
    return;
  }
  return;
LAB_0c8b8298:
  do {
    pbVar15 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
      uVar8 = *(uint *)(pbVar15 + 3);
      pbVar15 = *(byte **)(pbVar15 + 7);
    }
    else {
      uVar8 = (uint)(*(byte *)unaff_r7[5] >> 1);
    }
    pbVar21 = pbVar15;
    uVar13 = uVar8;
    uVar4 = uVar8;
    if (3 < uVar8) {
      do {
        pbVar11 = pbVar21 + 4;
        uVar4 = uVar4 * 0x5bd1e995 ^
                (*(int *)pbVar21 * 0x5bd1e995 ^ (uint)(*(int *)pbVar21 * 0x5bd1e995) >> 0x18) *
                0x5bd1e995;
        pbVar21 = pbVar11;
      } while (pbVar15 + (uVar8 - 4 & 0xfffffffc) + 4 != pbVar11);
      pbVar21 = pbVar15 + (uVar8 - 4 & 0xfffffffc) + 4;
      uVar13 = uVar8 & 3;
    }
    if (uVar13 == 2) {
LAB_0c8b8518:
      uVar4 = uVar4 ^ (uint)pbVar21[1] << 8;
LAB_0c8b82f4:
      uVar4 = (*pbVar21 ^ uVar4) * 0x5bd1e995;
    }
    else {
      if (uVar13 == 3) {
        uVar4 = uVar4 ^ (uint)pbVar21[2] << 0x10;
        goto LAB_0c8b8518;
      }
      if (uVar13 == 1) goto LAB_0c8b82f4;
    }
    uVar13 = (uVar4 ^ uVar4 >> 0xd) * 0x5bd1e995;
    unaff_r6 = (uint *)unaff_r11[1];
    unaff_r4 = (uint *)(uVar13 ^ uVar13 >> 0xf);
    if (unaff_r6 == (uint *)0x0) {
      unaff_r7[6] = 0;
    }
    else {
      pbVar21 = (byte *)((int)unaff_r6 + -1);
      unaff_r7[4] = (uint)unaff_r6 & (uint)pbVar21;
      if (((uint)unaff_r6 & (uint)pbVar21) == 0) {
        puVar10 = (uint *)((uint)unaff_r4 & (uint)pbVar21);
      }
      else {
        puVar10 = unaff_r4;
        if (unaff_r6 <= unaff_r4) {
          puVar10 = (uint *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
        }
      }
      piVar12 = *(int **)(*unaff_r11 + (int)puVar10 * 4);
      unaff_r7[6] = (int)puVar10 << 2;
      puVar16 = puVar10;
      if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
        unaff_r7[2] = pbVar21;
        unaff_r7[3] = pbVar15;
        do {
          puVar18 = (uint *)piVar12[1];
          if (unaff_r4 != puVar18) {
            if (unaff_r7[4] == 0) {
              do {
                if ((puVar10 != (uint *)((uint)puVar18 & unaff_r7[2])) ||
                   (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c8b838e;
                puVar18 = (uint *)piVar12[1];
              } while (unaff_r4 != puVar18);
            }
            else {
              do {
                if (unaff_r6 <= puVar18) {
                  puVar18 = (uint *)((int)puVar18 - (int)unaff_r6 * ((uint)puVar18 / (uint)unaff_r6)
                                    );
                }
                if ((puVar10 != puVar18) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
                goto LAB_0c8b838e;
                puVar18 = (uint *)piVar12[1];
              } while (unaff_r4 != puVar18);
            }
          }
          bVar1 = *(byte *)(piVar12 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar12[3] == uVar8) &&
               (iVar3 = FUN_0c130b48(piVar12[4],unaff_r7[3],uVar8), iVar3 == 0)) goto LAB_0c8b841c;
          }
          else if (uVar8 == bVar1 >> 1) {
            if (uVar8 == 0) goto LAB_0c8b841c;
            pcVar9 = (char *)(unaff_r7[3] + -1);
            piVar7 = piVar12 + 2;
            while( true ) {
              piVar7 = (int *)((int)piVar7 + 1);
              pcVar9 = pcVar9 + 1;
              if (*(char *)piVar7 != *pcVar9) break;
              if ((char *)((int)(piVar12 + 2) + ((uint)(bVar1 >> 1) - (int)piVar7)) == (char *)0x0)
              goto LAB_0c8b841c;
            }
          }
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
      }
    }
LAB_0c8b838e:
    piVar7 = (int *)FUN_0c689664(0x1c);
    puVar18 = (uint *)(piVar7 + 2);
    if (puVar18 != (uint *)0x0) {
      piVar12 = (int *)unaff_r7[7];
      pbVar15 = (byte *)(uint)*(byte *)((int)piVar12 + -1);
      if ((int)pbVar15 << 0x1f < 0) {
        puVar16 = *(uint **)((int)piVar12 + 3);
        uVar2 = *(undefined4 *)((int)piVar12 + 7);
        if (puVar16 < (uint *)0xb) {
          *(char *)(piVar7 + 2) = (char)((int)puVar16 << 1);
          iVar3 = (int)piVar7 + 9;
        }
        else {
          cVar22 = (uint *)0xffffffee < puVar16;
          unaff_r7[3] = uVar2;
          if ((uint *)0xffffffef < puVar16) goto LAB_0c8ba4d6;
          unaff_r7[4] = (uint)(puVar16 + 4) & 0xfffffff0;
          iVar3 = FUN_0c689664((uint)(puVar16 + 4) & 0xfffffff0);
          uVar8 = unaff_r7[4];
          piVar7[4] = iVar3;
          piVar7[2] = uVar8 | 1;
          uVar2 = unaff_r7[3];
          piVar7[3] = (int)puVar16;
        }
        func_0x0c4c7d80(iVar3,uVar2,(byte *)((int)puVar16 + 1));
      }
      else {
        iVar3 = *(int *)((int)piVar12 + 3);
        iVar6 = *(int *)((int)piVar12 + 7);
        *puVar18 = *(uint *)((int)piVar12 + -1);
        piVar7[3] = iVar3;
        piVar7[4] = iVar6;
      }
      iVar3 = *(int *)(unaff_r7[7] + 0xf);
      piVar7[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar7[6] = iVar3;
    }
    fVar23 = (float)unaff_r11[4];
    fVar24 = (float)(unaff_r11[3] + 1);
    fVar25 = (float)unaff_r6 * fVar23;
    piVar12 = (int *)0x0;
    piVar7[1] = (int)unaff_r4;
    *piVar7 = 0;
    puVar10 = puVar16;
    if (fVar24 == fVar25 || fVar24 < fVar25 != (NAN(fVar24) || NAN(fVar25))) {
      if (unaff_r6 == (uint *)0x0) {
        puVar19 = (uint *)0x1;
        goto LAB_0c8b8548;
      }
      iVar3 = *unaff_r11;
      iVar6 = unaff_r7[6];
LAB_0c8b8400:
      piVar12 = *(int **)(iVar3 + iVar6);
      if (piVar12 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
      *piVar7 = *piVar12;
      *piVar12 = (int)piVar7;
    }
    else {
      puVar19 = (uint *)((int)unaff_r6 * 2);
      if (unaff_r6 < (uint *)0x3) {
        puVar19 = (uint *)((int)puVar19 + 1);
      }
      else if (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0) {
        puVar19 = (uint *)((int)puVar19 + 1);
      }
LAB_0c8b8548:
      fVar23 = (float)FPRoundInt(fVar24 / fVar23,0x20,1,0);
      puVar18 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
      if (puVar18 < puVar19) {
        puVar18 = puVar19;
      }
      if (puVar18 == (uint *)0x1) {
        unaff_r6 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < unaff_r6) {
          puVar18 = (uint *)0x2;
          pbVar15 = (byte *)0x1;
          goto LAB_0c8b89b4;
        }
        puVar5 = (undefined4 *)FUN_0c689664(8);
        iVar3 = *unaff_r11;
        *unaff_r11 = (int)puVar5;
        if (iVar3 != 0) {
          puVar18 = (uint *)0x2;
          goto LAB_0c8b8592;
        }
        puVar18 = (uint *)0x2;
        *puVar5 = 0;
        unaff_r11[1] = 2;
LAB_0c8b85ae:
        iVar3 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while (iVar3 != (int)puVar18 * 4);
        piVar12 = (int *)unaff_r11[2];
        if (piVar12 != (int *)0x0) {
          pbVar15 = (byte *)((int)puVar18 + -1);
          puVar10 = (uint *)piVar12[1];
          if (((uint)pbVar15 & (uint)puVar18) != 0) {
            if (puVar18 <= puVar10) {
              puVar10 = (uint *)((int)puVar10 - (int)puVar18 * ((uint)puVar10 / (uint)puVar18));
            }
            *(undefined4 *)(*unaff_r11 + (int)puVar10 * 4) = 0x2013d2e8;
            piVar20 = (int *)*piVar12;
joined_r0x0c8b85ec:
            if (piVar20 != (int *)0x0) {
              do {
                piVar17 = piVar20;
                puVar19 = (uint *)piVar17[1];
                if (puVar18 <= puVar19) {
                  puVar19 = (uint *)((int)puVar19 - (int)puVar18 * ((uint)puVar19 / (uint)puVar18));
                }
                if (puVar19 != puVar10) {
                  if (*(int *)(*unaff_r11 + (int)puVar19 * 4) != 0) goto code_r0x0c8b85fe;
                  *(int **)(*unaff_r11 + (int)puVar19 * 4) = piVar12;
                }
                piVar20 = (int *)*piVar17;
                piVar12 = piVar17;
                puVar10 = puVar19;
                if ((int *)*piVar17 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8b863a;
          }
LAB_0c8b8e9a:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar10 & (uint)pbVar15) * 4) = 0x2013d2e8;
          uVar8 = (uint)puVar10 & (uint)pbVar15;
          piVar20 = (int *)*piVar12;
          while (piVar17 = piVar20, piVar17 != (int *)0x0) {
            uVar13 = piVar17[1] & (uint)pbVar15;
            if (uVar13 != uVar8) {
              if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar13 * 4) = piVar12;
              }
              else {
                *piVar12 = *piVar17;
                *piVar17 = **(int **)(*unaff_r11 + uVar13 * 4);
                **(undefined4 **)(*unaff_r11 + uVar13 * 4) = piVar17;
                piVar17 = piVar12;
                uVar13 = uVar8;
              }
            }
            uVar8 = uVar13;
            piVar12 = piVar17;
            piVar20 = (int *)*piVar17;
          }
        }
LAB_0c8b863a:
        unaff_r6 = (uint *)unaff_r11[1];
        puVar10 = puVar16;
      }
      else {
        pbVar15 = (byte *)((int)puVar18 + -1);
        if (((uint)pbVar15 & (uint)puVar18) != 0) {
          puVar18 = (uint *)FUN_0c14b6ec(puVar18);
        }
        unaff_r6 = (uint *)unaff_r11[1];
        if (unaff_r6 < puVar18) {
          cVar22 = (uint *)0x3fffffff < puVar18;
          if (!(bool)cVar22) {
            puVar5 = (undefined4 *)FUN_0c689664((int)puVar18 << 2);
            iVar3 = *unaff_r11;
            *unaff_r11 = (int)puVar5;
            if (iVar3 != 0) {
LAB_0c8b8592:
              FUN_0c688864(iVar3,unaff_r11[1] << 2);
              puVar5 = (undefined4 *)*unaff_r11;
            }
            pbVar15 = (byte *)0x0;
            unaff_r11[1] = (int)puVar18;
            *puVar5 = 0;
            if (puVar18 != (uint *)0x1) goto LAB_0c8b85ae;
            piVar12 = (int *)unaff_r11[2];
            if (piVar12 != (int *)0x0) {
              puVar10 = (uint *)piVar12[1];
              goto LAB_0c8b8e9a;
            }
            goto LAB_0c8b863a;
          }
          goto LAB_0c8ba4d6;
        }
LAB_0c8b89b4:
        if (puVar18 < unaff_r6) {
          fVar23 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar16 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
          if ((unaff_r6 < (uint *)0x3) ||
             (pbVar15 = (byte *)((int)unaff_r6 + -1), ((uint)pbVar15 & (uint)unaff_r6) != 0)) {
            puVar10 = (uint *)FUN_0c14b6ec();
            if (puVar18 < puVar10) {
LAB_0c8b8ad2:
              puVar16 = puVar10;
              if (unaff_r6 <= puVar10) goto LAB_0c8b863a;
            }
            else {
LAB_0c8b90e6:
              puVar16 = puVar18;
              if (puVar18 == (uint *)0x0) {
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
                iVar6 = (int)unaff_r4 << 2;
                unaff_r6 = (uint *)0x0;
                unaff_r7[6] = iVar6;
                goto LAB_0c8b8400;
              }
            }
LAB_0c8b89fe:
            cVar22 = (uint *)0x3fffffff < puVar16;
            if ((bool)cVar22) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar16) {
              pbVar15 = (byte *)(0x20 - LZCOUNT((byte *)((int)puVar16 + -1)));
              puVar10 = (uint *)(1 << ((uint)pbVar15 & 0xff));
              puVar16 = puVar18;
              if (puVar18 < puVar10) goto LAB_0c8b8ad2;
              goto LAB_0c8b89fe;
            }
            if (puVar16 <= puVar18) goto LAB_0c8b90e6;
            puVar16 = (uint *)0x1;
          }
          puVar5 = (undefined4 *)FUN_0c689664((int)puVar16 * 4);
          iVar3 = *unaff_r11;
          *unaff_r11 = (int)puVar5;
          if (iVar3 == 0) {
            unaff_r11[1] = (int)puVar16;
          }
          else {
            FUN_0c688864(iVar3,unaff_r11[1] << 2);
            puVar5 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)puVar16;
          }
          pbVar15 = (byte *)0x0;
          *puVar5 = 0;
          if (puVar16 == (uint *)0x1) {
            piVar12 = (int *)unaff_r11[2];
            if (piVar12 != (int *)0x0) {
              puVar18 = (uint *)piVar12[1];
LAB_0c8ba20a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar18 & (uint)pbVar15) * 4) = 0x2013d2e8;
              uVar8 = (uint)puVar18 & (uint)pbVar15;
              piVar20 = (int *)*piVar12;
              while (piVar17 = piVar20, piVar17 != (int *)0x0) {
                uVar13 = piVar17[1] & (uint)pbVar15;
                if (uVar13 != uVar8) {
                  if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar13 * 4) = piVar12;
                  }
                  else {
                    *piVar12 = *piVar17;
                    *piVar17 = **(undefined4 **)(*unaff_r11 + uVar13 * 4);
                    **(int **)(*unaff_r11 + uVar13 * 4) = (int)piVar17;
                    piVar17 = piVar12;
                    uVar13 = uVar8;
                  }
                }
                uVar8 = uVar13;
                piVar12 = piVar17;
                piVar20 = (int *)*piVar17;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while ((int)puVar16 * 4 != iVar3);
            piVar12 = (int *)unaff_r11[2];
            if (piVar12 != (int *)0x0) {
              pbVar15 = (byte *)((int)puVar16 + -1);
              puVar18 = (uint *)piVar12[1];
              if (((uint)pbVar15 & (uint)puVar16) == 0) goto LAB_0c8ba20a;
              if (puVar16 <= puVar18) {
                puVar18 = (uint *)((int)puVar18 - (int)puVar16 * ((uint)puVar18 / (uint)puVar16));
              }
              *(undefined4 *)(*unaff_r11 + (int)puVar18 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
              puVar10 = puVar18;
              piVar20 = piVar12;
              piVar12 = (int *)*piVar20;
              if (piVar12 != (int *)0x0) {
                while( true ) {
                  puVar18 = (uint *)piVar12[1];
                  if (puVar16 <= puVar18) {
                    puVar18 = (uint *)((int)puVar18 - (int)puVar16 * ((uint)puVar18 / (uint)puVar16)
                                      );
                  }
                  if (puVar18 == puVar10) goto LAB_0c8b8a7a;
                  if (*(int *)(*unaff_r11 + (int)puVar18 * 4) == 0) break;
                  *piVar20 = *piVar12;
                  *piVar12 = **(int **)(*unaff_r11 + (int)puVar18 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar18 * 4) = piVar12;
                  piVar12 = (int *)*piVar20;
                  if (piVar12 == (int *)0x0) goto LAB_0c8b863a;
                }
                *(int **)(*unaff_r11 + (int)puVar18 * 4) = piVar20;
                goto LAB_0c8b8a7a;
              }
            }
          }
          goto LAB_0c8b863a;
        }
      }
      iVar3 = *unaff_r11;
      if (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) == 0) {
        unaff_r4 = (uint *)((uint)unaff_r4 & (uint)((int)unaff_r6 + -1));
LAB_0c8b896e:
        iVar6 = (int)unaff_r4 << 2;
        unaff_r7[6] = iVar6;
        goto LAB_0c8b8400;
      }
      if (unaff_r4 < unaff_r6) goto LAB_0c8b896e;
      iVar6 = ((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6)) * 4;
      unaff_r7[6] = iVar6;
      piVar12 = *(int **)(iVar3 + iVar6);
      if (piVar12 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
      *piVar7 = unaff_r11[2];
      iVar6 = unaff_r7[6];
      unaff_r11[2] = (int)piVar7;
      *(undefined4 *)(iVar3 + iVar6) = 0x2013d2e8;
      if (*piVar7 != 0) {
        puVar16 = *(uint **)(*piVar7 + 4);
        if (((uint)unaff_r6 & (uint)((int)unaff_r6 + -1)) == 0) {
          puVar16 = (uint *)((uint)puVar16 & (uint)((int)unaff_r6 + -1));
        }
        else if (unaff_r6 <= puVar16) {
          puVar16 = (uint *)((int)puVar16 - (int)unaff_r6 * ((uint)puVar16 / (uint)unaff_r6));
        }
        *(int **)(*unaff_r11 + (int)puVar16 * 4) = piVar7;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
    iVar3 = unaff_r7[5];
    unaff_r7[5] = (undefined4 *)(iVar3 + 0x14);
    unaff_r7[7] = unaff_r7[7] + 0x14;
    puVar16 = puVar10;
  } while ((undefined4 *)(iVar3 + 0x14) != unaff_r7 + 0x1b);
  unaff_r6 = (uint *)unaff_r7[1];
LAB_0c8b8434:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
  }
  piVar12 = (int *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
  puVar18 = puRam2013d2d8;
  puVar16 = puRam2013d2dc;
  if ((int)piVar12 < 0) {
    FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
    puVar18 = puRam2013d2d8;
    puVar16 = puRam2013d2dc;
  }
  pbVar15 = (byte *)(uRam2013d2d4 << 0x1f);
  puRam2013d2d8 = puVar18;
  puRam2013d2dc = puVar16;
  if ((int)pbVar15 < 0) {
    unaff_r4 = (uint *)0x2013d2d4;
    if (puVar18 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puVar18 << 1);
      iVar3 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar22 = (uint *)0xffffffee < puVar18;
      if ((uint *)0xffffffef < puVar18) goto LAB_0c8ba4d6;
      iVar3 = FUN_0c689664((uint)(puVar18 + 4) & 0xfffffff0);
      unaff_r7[0x29] = (uint)(puVar18 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar18;
      unaff_r7[0x2b] = iVar3;
    }
    func_0x0c4c7d80(iVar3,puVar16,(byte *)((int)puVar18 + 1));
  }
  else {
    *unaff_r6 = uRam2013d2d4;
    unaff_r6[1] = (uint)puVar18;
    unaff_r6[2] = (uint)puVar16;
    puVar16 = puVar10;
  }
  unaff_r4 = (uint *)0x2013d2d4;
  piVar12 = (int *)FUN_0c8cb898();
  FUN_0c8b5370(unaff_r6,0x2013d308);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  unaff_r9 = puRam2013d2dc;
  unaff_r5 = puRam2013d2d8;
  pbVar15 = (byte *)(uRam2013d2d4 & 0xff);
  if ((int)pbVar15 << 0x1f < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      goto code_r0x0c8ba11c;
    }
    cVar22 = (uint *)0xffffffee < puRam2013d2d8;
    puVar18 = puRam2013d2d8;
    puVar16 = puRam2013d2dc;
    if (puRam2013d2d8 < (uint *)0xfffffff0) {
      puVar16 = puRam2013d2d8 + 4;
      iVar3 = FUN_0c689664((uint)puVar16 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar16 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = unaff_r5;
      unaff_r7[0x2b] = iVar3;
      goto LAB_0c8ba07a;
    }
    goto LAB_0c8ba4d6;
  }
  *unaff_r6 = uRam2013d2d4;
  unaff_r6[1] = (uint)unaff_r5;
  unaff_r6[2] = (uint)unaff_r9;
  goto LAB_0c8b8482;
code_r0x0c8b85fe:
  *piVar12 = *piVar17;
  *piVar17 = **(int **)(*unaff_r11 + (int)puVar19 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar19 * 4) = piVar17;
  piVar20 = (int *)*piVar12;
  goto joined_r0x0c8b85ec;
LAB_0c8b91f8:
  piVar12 = (int *)unaff_r7[5];
  pbVar15 = (byte *)(unaff_r7[4] + 0x14);
  goto joined_r0x0c8b7fa2;
LAB_0c8b7e20:
  unaff_r4 = (uint *)((int)unaff_r6 * 2);
  if (unaff_r6 < (uint *)0x3) {
LAB_0c8b991a:
    puVar10 = (uint *)((int)unaff_r4 + 1);
LAB_0c8b94be:
    fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
    unaff_r4 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
    if (unaff_r4 < puVar10) {
      unaff_r4 = puVar10;
    }
    if (unaff_r4 == (uint *)0x1) {
      if (unaff_r6 < (uint *)0x2) {
        unaff_r7[6] = pbVar15;
        unaff_r7[7] = piVar12;
        puVar5 = (undefined4 *)FUN_0c689664(8);
        pbVar15 = (byte *)unaff_r7[6];
        piVar12 = (int *)unaff_r7[7];
        iVar3 = *unaff_r11;
        *unaff_r11 = (int)puVar5;
        if (iVar3 == 0) {
          unaff_r4 = (uint *)0x2;
          *puVar5 = 0;
          unaff_r11[1] = 2;
          goto LAB_0c8b7ea4;
        }
        unaff_r4 = (uint *)0x2;
        goto LAB_0c8b7e80;
      }
      unaff_r4 = (uint *)0x2;
    }
    else {
LAB_0c8b7e50:
      if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
        unaff_r7[6] = pbVar15;
        unaff_r7[7] = piVar12;
        unaff_r4 = (uint *)FUN_0c14b6ec(unaff_r4);
        pbVar15 = (byte *)unaff_r7[6];
        piVar12 = (int *)unaff_r7[7];
        unaff_r6 = (uint *)unaff_r11[1];
      }
      if (unaff_r6 < unaff_r4) goto code_r0x0c8b7e5e;
    }
    if (unaff_r6 <= unaff_r4) goto LAB_0c8b7f60;
  }
  else {
    fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
    puVar10 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
    if ((unaff_r7[6] & (uint)unaff_r6) != 0) {
      unaff_r4 = (uint *)((int)unaff_r4 + 1);
    }
    if (unaff_r4 < puVar10) {
      unaff_r4 = puVar10;
    }
    if (unaff_r4 != (uint *)0x1) goto LAB_0c8b7e50;
    unaff_r4 = (uint *)0x2;
  }
  fVar23 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  puVar10 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
  puVar18 = unaff_r4;
  if ((unaff_r6 < (uint *)0x3) || (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0)) {
    unaff_r7[6] = pbVar15;
    unaff_r7[7] = piVar12;
    puVar10 = (uint *)FUN_0c14b6ec(puVar10);
    pbVar15 = (byte *)unaff_r7[6];
    piVar12 = (int *)unaff_r7[7];
    if (puVar10 <= unaff_r4) goto LAB_0c8b9552;
LAB_0c8b9a2e:
    puVar18 = puVar10;
    if (unaff_r6 <= puVar10) goto LAB_0c8b7f5c;
  }
  else if (puVar10 < (uint *)0x2) {
    if (unaff_r4 < puVar10) {
      puVar18 = (uint *)0x1;
      goto LAB_0c8b9a3c;
    }
LAB_0c8b9552:
    if (unaff_r4 == (uint *)0x0) {
      iVar3 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar3 == 0) {
        unaff_r11[1] = 0;
        iVar3 = 0;
      }
      else {
        iVar6 = unaff_r11[1];
        unaff_r7[6] = pbVar15;
        unaff_r7[7] = piVar12;
        FUN_0c688864(iVar3,iVar6 << 2);
        pbVar15 = (byte *)unaff_r7[6];
        piVar12 = (int *)unaff_r7[7];
        iVar3 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      unaff_r6 = (uint *)0x0;
      pbVar21 = (byte *)0xffffffff;
      puVar10 = (uint *)piVar12[1];
LAB_0c8b9588:
      puVar10 = (uint *)((uint)puVar10 & (uint)pbVar21);
      piVar7 = *(int **)(iVar3 + (int)puVar10 * 4);
      uVar8 = 0;
      goto joined_r0x0c8b7f88;
    }
  }
  else {
    puVar10 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar10 + -1)) & 0xff));
    if (unaff_r4 < puVar10) goto LAB_0c8b9a2e;
  }
  cVar22 = (uint *)0x3fffffff < puVar18;
  if ((bool)cVar22) goto LAB_0c8ba4d6;
LAB_0c8b9a3c:
  unaff_r7[6] = pbVar15;
  unaff_r7[7] = piVar12;
  puVar5 = (undefined4 *)FUN_0c689664((int)puVar18 * 4);
  pbVar15 = (byte *)unaff_r7[6];
  piVar12 = (int *)unaff_r7[7];
  iVar3 = *unaff_r11;
  *unaff_r11 = (int)puVar5;
  if (iVar3 == 0) {
    unaff_r11[1] = (int)puVar18;
  }
  else {
    iVar6 = unaff_r11[1];
    unaff_r7[6] = pbVar15;
    unaff_r7[7] = piVar12;
    FUN_0c688864(iVar3,iVar6 << 2);
    pbVar15 = (byte *)unaff_r7[6];
    piVar12 = (int *)unaff_r7[7];
    puVar5 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)puVar18;
  }
  pbVar21 = (byte *)0x0;
  *puVar5 = 0;
  if (puVar18 == (uint *)0x1) {
    piVar20 = (int *)unaff_r11[2];
    if (piVar20 == (int *)0x0) goto LAB_0c8b7f5c;
    unaff_r6 = (uint *)piVar20[1];
    goto LAB_0c8ba440;
  }
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while ((int)puVar18 * 4 - iVar3 != 0);
  piVar20 = (int *)unaff_r11[2];
  if (piVar20 == (int *)0x0) goto LAB_0c8b7f5c;
  pbVar21 = (byte *)((int)puVar18 + -1);
  unaff_r6 = (uint *)piVar20[1];
  if (((uint)pbVar21 & (uint)puVar18) == 0) {
LAB_0c8ba440:
    *(undefined4 *)(*unaff_r11 + ((uint)unaff_r6 & (uint)pbVar21) * 4) = 0x2013d2e8;
    uVar8 = (uint)unaff_r6 & (uint)pbVar21;
    piVar7 = (int *)*piVar20;
    while (piVar17 = piVar7, piVar17 != (int *)0x0) {
      uVar13 = piVar17[1] & (uint)pbVar21;
      if (uVar13 != uVar8) {
        if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar13 * 4) = piVar20;
        }
        else {
          *piVar20 = *piVar17;
          *piVar17 = **(undefined4 **)(*unaff_r11 + uVar13 * 4);
          **(int **)(*unaff_r11 + uVar13 * 4) = (int)piVar17;
          piVar17 = piVar20;
          uVar13 = uVar8;
        }
      }
      uVar8 = uVar13;
      piVar20 = piVar17;
      piVar7 = (int *)*piVar17;
    }
    goto LAB_0c8b7f5c;
  }
  if (puVar18 <= unaff_r6) goto LAB_0c8ba4b2;
  goto LAB_0c8b9aa8;
code_r0x0c8b7e5e:
  cVar22 = (uint *)0x3fffffff < unaff_r4;
  unaff_r7[6] = pbVar15;
  unaff_r7[7] = piVar12;
  if ((bool)cVar22) goto LAB_0c8ba4d6;
  puVar5 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
  pbVar15 = (byte *)unaff_r7[6];
  piVar12 = (int *)unaff_r7[7];
  iVar3 = *unaff_r11;
  *unaff_r11 = (int)puVar5;
  if (iVar3 != 0) {
LAB_0c8b7e80:
    iVar6 = unaff_r11[1];
    unaff_r7[6] = pbVar15;
    unaff_r7[7] = piVar12;
    FUN_0c688864(iVar3,iVar6 << 2);
    pbVar15 = (byte *)unaff_r7[6];
    piVar12 = (int *)unaff_r7[7];
    puVar5 = (undefined4 *)*unaff_r11;
  }
  pbVar21 = (byte *)0x0;
  unaff_r11[1] = (int)unaff_r4;
  *puVar5 = 0;
  if (unaff_r4 == (uint *)0x1) {
    piVar7 = (int *)unaff_r11[2];
    if (piVar7 == (int *)0x0) goto LAB_0c8b7f5c;
    puVar18 = (uint *)piVar7[1];
    goto LAB_0c8b9cce;
  }
LAB_0c8b7ea4:
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while ((int)unaff_r4 * 4 - iVar3 != 0);
  piVar7 = (int *)unaff_r11[2];
  if (piVar7 != (int *)0x0) {
    pbVar21 = (byte *)((int)unaff_r4 + -1);
    puVar18 = (uint *)piVar7[1];
    if (((uint)pbVar21 & (uint)unaff_r4) != 0) {
      if (unaff_r4 <= puVar18) {
        puVar18 = (uint *)((int)puVar18 - (int)unaff_r4 * ((uint)puVar18 / (uint)unaff_r4));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar18 * 4) = 0x2013d2e8;
      piVar20 = (int *)*piVar7;
joined_r0x0c8b7ee6:
      if (piVar20 != (int *)0x0) {
        do {
          puVar10 = (uint *)piVar20[1];
          if (unaff_r4 <= puVar10) {
            puVar10 = (uint *)((int)puVar10 - (int)unaff_r4 * ((uint)puVar10 / (uint)unaff_r4));
          }
          if (puVar10 != puVar18) {
            if (*(int *)(*unaff_r11 + (int)puVar10 * 4) != 0) goto code_r0x0c8b7f1e;
            *(int **)(*unaff_r11 + (int)puVar10 * 4) = piVar7;
          }
          piVar17 = (int *)*piVar20;
          piVar7 = piVar20;
          piVar20 = piVar17;
          puVar18 = puVar10;
          if (piVar17 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8b7f5c;
    }
LAB_0c8b9cce:
    *(undefined4 *)(*unaff_r11 + ((uint)puVar18 & (uint)pbVar21) * 4) = 0x2013d2e8;
    uVar8 = (uint)puVar18 & (uint)pbVar21;
    piVar20 = (int *)*piVar7;
    while (piVar17 = piVar20, piVar17 != (int *)0x0) {
      uVar13 = piVar17[1] & (uint)pbVar21;
      if (uVar13 != uVar8) {
        if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar13 * 4) = piVar7;
        }
        else {
          *piVar7 = *piVar17;
          *piVar17 = **(undefined4 **)(*unaff_r11 + uVar13 * 4);
          **(int **)(*unaff_r11 + uVar13 * 4) = (int)piVar17;
          piVar17 = piVar7;
          uVar13 = uVar8;
        }
      }
      uVar8 = uVar13;
      piVar7 = piVar17;
      piVar20 = (int *)*piVar17;
    }
  }
  goto LAB_0c8b7f5c;
code_r0x0c8b7f1e:
  *piVar7 = *piVar20;
  *piVar20 = **(int **)(*unaff_r11 + (int)puVar10 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar10 * 4) = piVar20;
  piVar20 = (int *)*piVar7;
  goto joined_r0x0c8b7ee6;
LAB_0c8ba55c:
  FUN_0c688864(piVar7,0x24);
  piVar7 = piVar12;
  do {
    if (piVar7 == (int *)0x0) {
LAB_0c8ba58c:
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,uVar8 << 2);
      }
      return;
    }
    piVar12 = (int *)*piVar7;
    if (-1 < (int)((uint)*(byte *)(piVar7 + 5) << 0x1f)) goto LAB_0c8ba55c;
LAB_0c8ba574:
    FUN_0c688864(piVar7[7],piVar7[5] & 0xfffffffe);
    FUN_0c688864(piVar7,0x24);
    piVar7 = piVar12;
  } while( true );
}


