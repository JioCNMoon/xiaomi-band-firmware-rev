// FUN_0c8ba004 @ 0xc8ba004  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8ba004(undefined4 param_1,undefined4 param_2,int *param_3,byte *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  uint *puVar10;
  byte *pbVar11;
  uint *puVar12;
  uint uVar13;
  uint *unaff_r4;
  int *piVar14;
  uint *puVar15;
  int *piVar16;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  uint uVar17;
  uint *unaff_r9;
  uint *puVar18;
  int *unaff_r10;
  int *unaff_r11;
  byte *pbVar19;
  byte *pbVar20;
  char cVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  uint *puVar25;
  float unaff_s16;
  undefined6 uVar26;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
code_r0x0c8ba004:
  puVar15 = (uint *)unaff_r4[1];
  uVar17 = unaff_r4[2];
  if (puVar15 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0x29) = (char)((int)puVar15 << 1);
    iVar3 = (int)unaff_r7 + 0xa5;
  }
  else {
    cVar21 = (uint *)0xffffffee < puVar15;
    puVar25 = unaff_r9;
    if ((uint *)0xffffffef < puVar15) {
LAB_0c8ba4d6:
      uVar26 = heapcheck();
      iStack_18 = iRam0000001f;
      piVar8 = piRam0000001b;
      uVar17 = uRam00000017;
      iVar3 = iRam00000013;
      piVar16 = (int *)uVar26;
      if (cVar21 == '\0') {
        uRam00000023._3_1_ = (undefined1)((uint6)uVar26 >> 0x20);
        uRam00000027 = (undefined1)((uint6)uVar26 >> 0x28);
      }
      else {
        if (puVar15 == (uint *)0x0) {
LAB_0c8ba4b2:
          unaff_r6 = (uint *)((int)unaff_r6 - (int)puVar15 * ((uint)unaff_r6 / (uint)puVar15));
LAB_0c8b9aa8:
          *(undefined4 *)(*unaff_r11 + (int)unaff_r6 * 4) = 0x2013d2e8;
          piVar8 = (int *)*piVar16;
          while (piVar14 = piVar8, piVar14 != (int *)0x0) {
            puVar10 = (uint *)piVar14[1];
            if (puVar15 <= puVar10) {
              puVar10 = (uint *)((int)puVar10 - (int)puVar15 * ((uint)puVar10 / (uint)puVar15));
            }
            if (puVar10 != unaff_r6) {
              if (*(int *)(*unaff_r11 + (int)puVar10 * 4) == 0) {
                *(int **)(*unaff_r11 + (int)puVar10 * 4) = piVar16;
              }
              else {
                *piVar16 = *piVar14;
                *piVar14 = **(int **)(*unaff_r11 + (int)puVar10 * 4);
                **(undefined4 **)(*unaff_r11 + (int)puVar10 * 4) = piVar14;
                piVar14 = piVar16;
                puVar10 = unaff_r6;
              }
            }
            piVar16 = piVar14;
            unaff_r6 = puVar10;
            piVar8 = (int *)*piVar14;
          }
LAB_0c8b7f5c:
          unaff_r6 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
          pbVar19 = (byte *)((int)unaff_r6 + -1);
          puVar10 = (uint *)param_3[1];
          iVar3 = *unaff_r11;
          uVar17 = (uint)unaff_r6 & (uint)pbVar19;
LAB_0c8b7f6e:
          if (uVar17 == 0) goto LAB_0c8b9588;
          if (unaff_r6 <= puVar10) {
            puVar10 = (uint *)((int)puVar10 - (int)unaff_r6 * ((uint)puVar10 / (uint)unaff_r6));
          }
          piVar8 = *(int **)(iVar3 + (int)puVar10 * 4);
joined_r0x0c8b7f88:
          if (piVar8 == (int *)0x0) {
            *param_3 = unaff_r11[2];
            unaff_r11[2] = (int)param_3;
            *(undefined4 *)(*unaff_r11 + (int)puVar10 * 4) = 0x2013d2e8;
            if (*param_3 != 0) {
              puVar15 = *(uint **)(*param_3 + 4);
              if (uVar17 == 0) {
                puVar15 = (uint *)((uint)puVar15 & (uint)pbVar19);
              }
              else if (unaff_r6 <= puVar15) {
                puVar15 = (uint *)((int)puVar15 - (int)unaff_r6 * ((uint)puVar15 / (uint)unaff_r6));
              }
              *(int **)(*unaff_r11 + (int)puVar15 * 4) = param_3;
            }
          }
          else {
            *param_3 = *piVar8;
            *piVar8 = (int)param_3;
          }
          param_4 = param_4 + 0x14;
          unaff_r11[3] = unaff_r11[3] + 1;
          param_3 = unaff_r10;
joined_r0x0c8b7fa2:
          puVar10 = puVar25;
          if (param_3 == (int *)0x0) {
            unaff_r7[5] = param_4;
            unaff_r6 = (uint *)*unaff_r7;
            unaff_r10 = param_3;
            if (param_4 == (byte *)(unaff_r7 + 0x1b)) goto LAB_0c8b8434;
            unaff_r10 = (int *)0x5bd1e995;
            unaff_r7[7] = unaff_r7[5] + 1;
            unaff_r7[1] = unaff_r6;
            goto LAB_0c8b8298;
          }
          if (param_4 == (byte *)(unaff_r7 + 0x1b)) {
            bVar1 = *(byte *)(param_3 + 2);
            unaff_r6 = (uint *)*unaff_r7;
            piVar8 = (int *)*param_3;
            while( true ) {
              piVar16 = piVar8;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(param_3[4],param_3[2] & 0xfffffffe);
                FUN_0c688864(param_3,0x1c);
              }
              else {
                FUN_0c688864(param_3,0x1c);
              }
              unaff_r10 = param_3;
              if (piVar16 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar16 + 2);
              piVar8 = (int *)*piVar16;
              param_3 = piVar16;
            }
            goto LAB_0c8b8434;
          }
          pbVar20 = (byte *)(param_3 + 2);
          unaff_r7[7] = param_4;
          FUN_0c15daf8(pbVar20,param_4);
          param_4 = (byte *)unaff_r7[7];
          param_3[5] = *(int *)(param_4 + 0xc);
          *(byte *)(param_3 + 6) = param_4[0x10];
          unaff_r10 = (int *)*param_3;
          if ((int)((uint)*pbVar20 << 0x1f) < 0) {
            uVar17 = param_3[3];
            puVar15 = (uint *)param_3[4];
          }
          else {
            uVar17 = (uint)(*pbVar20 >> 1);
            puVar15 = (uint *)((int)param_3 + 9);
          }
          uVar13 = uVar17;
          if (3 < uVar17) {
            puVar10 = (uint *)((uVar17 - 4 & 0xfffffffc) + 4 + (int)puVar15);
            uVar5 = uVar17;
            do {
              puVar18 = puVar15 + 1;
              uVar5 = (int)puVar25 * uVar5 ^
                      (int)puVar25 * ((int)puVar25 * *puVar15 ^ (int)puVar25 * *puVar15 >> 0x18);
              puVar15 = puVar18;
            } while (puVar18 != puVar10);
            uVar13 = uVar17 & 3;
            uVar17 = uVar5;
            puVar15 = puVar10;
          }
          if (uVar13 == 2) {
LAB_0c8b950a:
            uVar17 = uVar17 ^ (uint)*(byte *)((int)puVar15 + 1) << 8;
LAB_0c8b7d2e:
            uVar17 = (int)puVar25 * (uVar17 ^ (byte)*puVar15);
          }
          else {
            if (uVar13 == 3) {
              uVar17 = uVar17 ^ (uint)*(byte *)((int)puVar15 + 2) << 0x10;
              goto LAB_0c8b950a;
            }
            if (uVar13 == 1) goto LAB_0c8b7d2e;
          }
          uVar17 = (int)puVar25 * (uVar17 ^ uVar17 >> 0xd);
          puVar10 = (uint *)(uVar17 ^ uVar17 >> 0xf);
          param_3[1] = (int)puVar10;
          unaff_r6 = (uint *)unaff_r11[1];
          if (unaff_r6 != (uint *)0x0) {
            pbVar19 = (byte *)((int)unaff_r6 + -1);
            uVar17 = (uint)unaff_r6 & (uint)pbVar19;
            unaff_r7[6] = pbVar19;
            if (uVar17 == 0) {
              unaff_r7[7] = (uint *)((uint)pbVar19 & (uint)puVar10);
              puVar18 = (uint *)((uint)pbVar19 & (uint)puVar10);
LAB_0c8b7d60:
              iVar3 = *unaff_r11;
              puVar6 = *(undefined4 **)(iVar3 + (int)puVar18 * 4);
            }
            else {
              if (puVar10 < unaff_r6) {
                unaff_r7[7] = puVar10;
                puVar18 = puVar10;
                goto LAB_0c8b7d60;
              }
              iVar7 = (int)puVar10 - (int)unaff_r6 * ((uint)puVar10 / (uint)unaff_r6);
              iVar3 = *unaff_r11;
              unaff_r7[7] = iVar7;
              puVar6 = *(undefined4 **)(iVar3 + iVar7 * 4);
            }
            if ((puVar6 != (undefined4 *)0x0) && (puVar15 = (uint *)*puVar6, puVar15 != (uint *)0x0)
               ) {
              unaff_r7[3] = pbVar19;
              unaff_r7[4] = param_4;
              unaff_r7[5] = unaff_r10;
              unaff_r7[2] = param_3;
              puVar18 = (uint *)unaff_r7[7];
              unaff_r7[1] = iVar3;
              unaff_r7[7] = uVar17;
              do {
                puVar12 = (uint *)puVar15[1];
                if (puVar10 != puVar12) {
                  if (unaff_r7[7] == 0) {
                    do {
                      if ((puVar18 != (uint *)((uint)puVar12 & unaff_r7[6])) ||
                         (puVar15 = (uint *)*puVar15, puVar15 == (uint *)0x0)) goto LAB_0c8b7de8;
                      puVar12 = (uint *)puVar15[1];
                    } while (puVar10 != puVar12);
                  }
                  else {
                    do {
                      if (unaff_r6 <= puVar12) {
                        puVar12 = (uint *)((int)puVar12 -
                                          (int)unaff_r6 * ((uint)puVar12 / (uint)unaff_r6));
                      }
                      if ((puVar18 != puVar12) ||
                         (puVar15 = (uint *)*puVar15, puVar15 == (uint *)0x0)) goto LAB_0c8b7de8;
                      puVar12 = (uint *)puVar15[1];
                    } while (puVar10 != puVar12);
                  }
                }
                bVar1 = (byte)puVar15[2];
                if ((bVar1 & 1) == 0) {
                  uVar17 = (uint)(bVar1 >> 1);
                  if ((int)((uint)*pbVar20 << 0x1f) < 0) goto LAB_0c8b9192;
                  if (uVar17 != *pbVar20 >> 1) goto LAB_0c8b7de2;
                  iVar3 = (int)param_3 + 9;
LAB_0c8b91d6:
                  if (uVar17 == 0) goto LAB_0c8b91f8;
                  pbVar19 = (byte *)(iVar3 + -1);
                  puVar12 = puVar15 + 2;
                  while( true ) {
                    puVar12 = (uint *)((int)puVar12 + 1);
                    pbVar19 = pbVar19 + 1;
                    if (*(byte *)puVar12 != *pbVar19) break;
                    if ((byte *)((int)puVar15 + (uVar17 - (int)puVar12) + 8) == (byte *)0x0)
                    goto LAB_0c8b91f8;
                  }
                }
                else {
                  uVar17 = puVar15[3];
                  if ((int)((uint)*pbVar20 << 0x1f) < 0) {
LAB_0c8b9192:
                    if (param_3[3] == uVar17) {
                      iVar3 = param_3[4];
                      if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
                      uVar17 = puVar15[4];
                      goto LAB_0c8b7dd8;
                    }
                  }
                  else if (uVar17 == *pbVar20 >> 1) {
                    uVar17 = puVar15[4];
                    iVar3 = (int)param_3 + 9;
LAB_0c8b7dd8:
                    iVar3 = FUN_0c130b48(uVar17,iVar3);
                    if (iVar3 == 0) goto LAB_0c8b91f8;
                  }
                }
LAB_0c8b7de2:
                puVar15 = (uint *)*puVar15;
                if (puVar15 == (uint *)0x0) {
LAB_0c8b7de8:
                  param_4 = (byte *)unaff_r7[4];
                  unaff_r10 = (int *)unaff_r7[5];
                  param_3 = (int *)unaff_r7[2];
                  pbVar19 = (byte *)unaff_r7[3];
                  fVar22 = (float)unaff_r11[4];
                  fVar24 = (float)(unaff_r11[3] + 1);
                  fVar23 = (float)unaff_r6 * fVar22;
                  uVar17 = unaff_r7[7];
                  iVar3 = unaff_r7[1];
                  if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23)))
                  goto LAB_0c8b7f6e;
                  goto LAB_0c8b7e20;
                }
              } while( true );
            }
            fVar22 = (float)unaff_r11[4];
            fVar24 = (float)(unaff_r11[3] + 1);
            if ((int)((uint)((float)unaff_r6 * fVar22 < fVar24) << 0x1f) < 0) goto LAB_0c8b7e20;
            goto LAB_0c8b7f6e;
          }
          fVar22 = (float)unaff_r11[4];
          fVar24 = (float)(unaff_r11[3] + 1);
          if ((int)((uint)(fVar22 * unaff_s16 < fVar24) << 0x1f) < 0) {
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
        uVar13 = piVar8[1];
        if ((uVar17 & uVar17 - 1) == 0) {
          uVar13 = uVar13 & uVar17 - 1;
        }
        else if (uVar17 <= uVar13) {
          uVar13 = uVar13 - uVar17 * (uVar13 / uVar17);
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
      puStack_c = puVar15;
      if (piVar8 == (int *)0x0) goto LAB_0c8ba58c;
      piVar16 = (int *)*piVar8;
      if ((int)((uint)*(byte *)(piVar8 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
      goto LAB_0c8ba55c;
    }
    iVar3 = FUN_0c689664((uint)(puVar15 + 4) & 0xfffffff0);
    unaff_r7[0x29] = (uint)(puVar15 + 4) & 0xfffffff0 | 1;
    unaff_r7[0x2a] = puVar15;
    unaff_r7[0x2b] = iVar3;
  }
  func_0x0c4c7d80(iVar3,uVar17,(byte *)((int)puVar15 + 1));
  goto LAB_0c8b84aa;
LAB_0c8b8298:
  do {
    pbVar19 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar19[-1] << 0x1f) < 0) {
      uVar17 = *(uint *)(pbVar19 + 3);
      pbVar19 = *(byte **)(pbVar19 + 7);
    }
    else {
      uVar17 = (uint)(*(byte *)unaff_r7[5] >> 1);
    }
    pbVar20 = pbVar19;
    uVar13 = uVar17;
    uVar5 = uVar17;
    if (3 < uVar17) {
      do {
        pbVar11 = pbVar20 + 4;
        uVar5 = uVar5 * 0x5bd1e995 ^
                (*(int *)pbVar20 * 0x5bd1e995 ^ (uint)(*(int *)pbVar20 * 0x5bd1e995) >> 0x18) *
                0x5bd1e995;
        pbVar20 = pbVar11;
      } while (pbVar19 + (uVar17 - 4 & 0xfffffffc) + 4 != pbVar11);
      pbVar20 = pbVar19 + (uVar17 - 4 & 0xfffffffc) + 4;
      uVar13 = uVar17 & 3;
    }
    if (uVar13 == 2) {
LAB_0c8b8518:
      uVar5 = uVar5 ^ (uint)pbVar20[1] << 8;
LAB_0c8b82f4:
      uVar5 = (*pbVar20 ^ uVar5) * 0x5bd1e995;
    }
    else {
      if (uVar13 == 3) {
        uVar5 = uVar5 ^ (uint)pbVar20[2] << 0x10;
        goto LAB_0c8b8518;
      }
      if (uVar13 == 1) goto LAB_0c8b82f4;
    }
    uVar13 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
    unaff_r6 = (uint *)unaff_r11[1];
    unaff_r4 = (uint *)(uVar13 ^ uVar13 >> 0xf);
    if (unaff_r6 == (uint *)0x0) {
      unaff_r7[6] = 0;
    }
    else {
      pbVar20 = (byte *)((int)unaff_r6 + -1);
      unaff_r7[4] = (uint)unaff_r6 & (uint)pbVar20;
      if (((uint)unaff_r6 & (uint)pbVar20) == 0) {
        puVar10 = (uint *)((uint)unaff_r4 & (uint)pbVar20);
      }
      else {
        puVar10 = unaff_r4;
        if (unaff_r6 <= unaff_r4) {
          puVar10 = (uint *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
        }
      }
      piVar8 = *(int **)(*unaff_r11 + (int)puVar10 * 4);
      unaff_r7[6] = (int)puVar10 << 2;
      puVar25 = puVar10;
      if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
        unaff_r7[2] = pbVar20;
        unaff_r7[3] = pbVar19;
        do {
          puVar15 = (uint *)piVar8[1];
          if (unaff_r4 != puVar15) {
            if (unaff_r7[4] == 0) {
              do {
                if ((puVar10 != (uint *)((uint)puVar15 & unaff_r7[2])) ||
                   (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c8b838e;
                puVar15 = (uint *)piVar8[1];
              } while (unaff_r4 != puVar15);
            }
            else {
              do {
                if (unaff_r6 <= puVar15) {
                  puVar15 = (uint *)((int)puVar15 - (int)unaff_r6 * ((uint)puVar15 / (uint)unaff_r6)
                                    );
                }
                if ((puVar10 != puVar15) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
                goto LAB_0c8b838e;
                puVar15 = (uint *)piVar8[1];
              } while (unaff_r4 != puVar15);
            }
          }
          bVar1 = *(byte *)(piVar8 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar8[3] == uVar17) &&
               (iVar3 = FUN_0c130b48(piVar8[4],unaff_r7[3],uVar17), iVar3 == 0)) goto LAB_0c8b841c;
          }
          else if (uVar17 == bVar1 >> 1) {
            if (uVar17 == 0) goto LAB_0c8b841c;
            pcVar9 = (char *)(unaff_r7[3] + -1);
            piVar16 = piVar8 + 2;
            while( true ) {
              piVar16 = (int *)((int)piVar16 + 1);
              pcVar9 = pcVar9 + 1;
              if (*(char *)piVar16 != *pcVar9) break;
              if ((char *)((int)(piVar8 + 2) + ((uint)(bVar1 >> 1) - (int)piVar16)) == (char *)0x0)
              goto LAB_0c8b841c;
            }
          }
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
      }
    }
LAB_0c8b838e:
    piVar8 = (int *)FUN_0c689664(0x1c);
    puVar15 = (uint *)(piVar8 + 2);
    if (puVar15 != (uint *)0x0) {
      param_3 = (int *)unaff_r7[7];
      param_4 = (byte *)(uint)*(byte *)((int)param_3 + -1);
      if ((int)param_4 << 0x1f < 0) {
        puVar25 = *(uint **)((int)param_3 + 3);
        uVar2 = *(undefined4 *)((int)param_3 + 7);
        if (puVar25 < (uint *)0xb) {
          *(char *)(piVar8 + 2) = (char)((int)puVar25 << 1);
          iVar3 = (int)piVar8 + 9;
        }
        else {
          cVar21 = (uint *)0xffffffee < puVar25;
          unaff_r7[3] = uVar2;
          if ((uint *)0xffffffef < puVar25) goto LAB_0c8ba4d6;
          unaff_r7[4] = (uint)(puVar25 + 4) & 0xfffffff0;
          iVar3 = FUN_0c689664((uint)(puVar25 + 4) & 0xfffffff0);
          uVar17 = unaff_r7[4];
          piVar8[4] = iVar3;
          piVar8[2] = uVar17 | 1;
          uVar2 = unaff_r7[3];
          piVar8[3] = (int)puVar25;
        }
        func_0x0c4c7d80(iVar3,uVar2,(byte *)((int)puVar25 + 1));
      }
      else {
        iVar3 = *(int *)((int)param_3 + 3);
        iVar7 = *(int *)((int)param_3 + 7);
        *puVar15 = *(uint *)((int)param_3 + -1);
        piVar8[3] = iVar3;
        piVar8[4] = iVar7;
      }
      iVar3 = *(int *)(unaff_r7[7] + 0xf);
      piVar8[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar8[6] = iVar3;
    }
    fVar22 = (float)unaff_r11[4];
    fVar23 = (float)(unaff_r11[3] + 1);
    fVar24 = (float)unaff_r6 * fVar22;
    param_3 = (int *)0x0;
    piVar8[1] = (int)unaff_r4;
    *piVar8 = 0;
    puVar10 = puVar25;
    if (fVar23 == fVar24 || fVar23 < fVar24 != (NAN(fVar23) || NAN(fVar24))) {
      if (unaff_r6 == (uint *)0x0) {
        puVar18 = (uint *)0x1;
        goto LAB_0c8b8548;
      }
      iVar3 = *unaff_r11;
      iVar7 = unaff_r7[6];
LAB_0c8b8400:
      piVar16 = *(int **)(iVar3 + iVar7);
      if (piVar16 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
      *piVar8 = *piVar16;
      *piVar16 = (int)piVar8;
    }
    else {
      puVar18 = (uint *)((int)unaff_r6 * 2);
      if (unaff_r6 < (uint *)0x3) {
        puVar18 = (uint *)((int)puVar18 + 1);
      }
      else if (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0) {
        puVar18 = (uint *)((int)puVar18 + 1);
      }
LAB_0c8b8548:
      fVar22 = (float)FPRoundInt(fVar23 / fVar22,0x20,1,0);
      puVar15 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (puVar15 < puVar18) {
        puVar15 = puVar18;
      }
      if (puVar15 == (uint *)0x1) {
        unaff_r6 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < unaff_r6) {
          puVar15 = (uint *)0x2;
          param_4 = (byte *)0x1;
          goto LAB_0c8b89b4;
        }
        puVar6 = (undefined4 *)FUN_0c689664(8);
        iVar3 = *unaff_r11;
        *unaff_r11 = (int)puVar6;
        if (iVar3 != 0) {
          puVar15 = (uint *)0x2;
          goto LAB_0c8b8592;
        }
        puVar15 = (uint *)0x2;
        *puVar6 = 0;
        unaff_r11[1] = 2;
LAB_0c8b85ae:
        iVar3 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while (iVar3 != (int)puVar15 * 4);
        piVar16 = (int *)unaff_r11[2];
        if (piVar16 != (int *)0x0) {
          pbVar19 = (byte *)((int)puVar15 + -1);
          puVar10 = (uint *)piVar16[1];
          if (((uint)pbVar19 & (uint)puVar15) != 0) {
            if (puVar15 <= puVar10) {
              puVar10 = (uint *)((int)puVar10 - (int)puVar15 * ((uint)puVar10 / (uint)puVar15));
            }
            *(undefined4 *)(*unaff_r11 + (int)puVar10 * 4) = 0x2013d2e8;
            piVar14 = (int *)*piVar16;
joined_r0x0c8b85ec:
            if (piVar14 != (int *)0x0) {
              do {
                piVar4 = piVar14;
                puVar18 = (uint *)piVar4[1];
                if (puVar15 <= puVar18) {
                  puVar18 = (uint *)((int)puVar18 - (int)puVar15 * ((uint)puVar18 / (uint)puVar15));
                }
                if (puVar18 != puVar10) {
                  if (*(int *)(*unaff_r11 + (int)puVar18 * 4) != 0) goto code_r0x0c8b85fe;
                  *(int **)(*unaff_r11 + (int)puVar18 * 4) = piVar16;
                }
                piVar14 = (int *)*piVar4;
                piVar16 = piVar4;
                puVar10 = puVar18;
                if ((int *)*piVar4 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8b863a;
          }
LAB_0c8b8e9a:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar10 & (uint)pbVar19) * 4) = 0x2013d2e8;
          uVar17 = (uint)puVar10 & (uint)pbVar19;
          piVar14 = (int *)*piVar16;
          while (piVar4 = piVar14, piVar4 != (int *)0x0) {
            uVar13 = piVar4[1] & (uint)pbVar19;
            if (uVar13 != uVar17) {
              if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar13 * 4) = piVar16;
              }
              else {
                *piVar16 = *piVar4;
                *piVar4 = **(int **)(*unaff_r11 + uVar13 * 4);
                **(undefined4 **)(*unaff_r11 + uVar13 * 4) = piVar4;
                piVar4 = piVar16;
                uVar13 = uVar17;
              }
            }
            uVar17 = uVar13;
            piVar16 = piVar4;
            piVar14 = (int *)*piVar4;
          }
        }
LAB_0c8b863a:
        unaff_r6 = (uint *)unaff_r11[1];
        puVar10 = puVar25;
      }
      else {
        param_4 = (byte *)((int)puVar15 + -1);
        if (((uint)param_4 & (uint)puVar15) != 0) {
          puVar15 = (uint *)FUN_0c14b6ec(puVar15);
        }
        unaff_r6 = (uint *)unaff_r11[1];
        if (unaff_r6 < puVar15) {
          cVar21 = (uint *)0x3fffffff < puVar15;
          if (!(bool)cVar21) {
            puVar6 = (undefined4 *)FUN_0c689664((int)puVar15 << 2);
            iVar3 = *unaff_r11;
            *unaff_r11 = (int)puVar6;
            if (iVar3 != 0) {
LAB_0c8b8592:
              FUN_0c688864(iVar3,unaff_r11[1] << 2);
              puVar6 = (undefined4 *)*unaff_r11;
            }
            pbVar19 = (byte *)0x0;
            unaff_r11[1] = (int)puVar15;
            *puVar6 = 0;
            if (puVar15 != (uint *)0x1) goto LAB_0c8b85ae;
            piVar16 = (int *)unaff_r11[2];
            if (piVar16 != (int *)0x0) {
              puVar10 = (uint *)piVar16[1];
              goto LAB_0c8b8e9a;
            }
            goto LAB_0c8b863a;
          }
          goto LAB_0c8ba4d6;
        }
LAB_0c8b89b4:
        if (puVar15 < unaff_r6) {
          fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar25 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
          if ((unaff_r6 < (uint *)0x3) ||
             (param_4 = (byte *)((int)unaff_r6 + -1), ((uint)param_4 & (uint)unaff_r6) != 0)) {
            puVar10 = (uint *)FUN_0c14b6ec();
            if (puVar15 < puVar10) {
LAB_0c8b8ad2:
              puVar25 = puVar10;
              if (unaff_r6 <= puVar10) goto LAB_0c8b863a;
            }
            else {
LAB_0c8b90e6:
              puVar25 = puVar15;
              if (puVar15 == (uint *)0x0) {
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
                iVar7 = (int)unaff_r4 << 2;
                unaff_r6 = (uint *)0x0;
                unaff_r7[6] = iVar7;
                goto LAB_0c8b8400;
              }
            }
LAB_0c8b89fe:
            cVar21 = (uint *)0x3fffffff < puVar25;
            if ((bool)cVar21) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar25) {
              param_4 = (byte *)(0x20 - LZCOUNT((byte *)((int)puVar25 + -1)));
              puVar10 = (uint *)(1 << ((uint)param_4 & 0xff));
              puVar25 = puVar15;
              if (puVar15 < puVar10) goto LAB_0c8b8ad2;
              goto LAB_0c8b89fe;
            }
            if (puVar25 <= puVar15) goto LAB_0c8b90e6;
            puVar25 = (uint *)0x1;
          }
          puVar6 = (undefined4 *)FUN_0c689664((int)puVar25 * 4);
          iVar3 = *unaff_r11;
          *unaff_r11 = (int)puVar6;
          if (iVar3 == 0) {
            unaff_r11[1] = (int)puVar25;
          }
          else {
            FUN_0c688864(iVar3,unaff_r11[1] << 2);
            puVar6 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)puVar25;
          }
          pbVar19 = (byte *)0x0;
          *puVar6 = 0;
          if (puVar25 == (uint *)0x1) {
            piVar16 = (int *)unaff_r11[2];
            if (piVar16 != (int *)0x0) {
              puVar15 = (uint *)piVar16[1];
LAB_0c8ba20a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar15 & (uint)pbVar19) * 4) = 0x2013d2e8;
              uVar17 = (uint)puVar15 & (uint)pbVar19;
              piVar14 = (int *)*piVar16;
              while (piVar4 = piVar14, piVar4 != (int *)0x0) {
                uVar13 = piVar4[1] & (uint)pbVar19;
                if (uVar13 != uVar17) {
                  if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar13 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar4;
                    *piVar4 = **(undefined4 **)(*unaff_r11 + uVar13 * 4);
                    **(int **)(*unaff_r11 + uVar13 * 4) = (int)piVar4;
                    piVar4 = piVar16;
                    uVar13 = uVar17;
                  }
                }
                uVar17 = uVar13;
                piVar16 = piVar4;
                piVar14 = (int *)*piVar4;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while ((int)puVar25 * 4 != iVar3);
            piVar16 = (int *)unaff_r11[2];
            if (piVar16 != (int *)0x0) {
              pbVar19 = (byte *)((int)puVar25 + -1);
              puVar15 = (uint *)piVar16[1];
              if (((uint)pbVar19 & (uint)puVar25) == 0) goto LAB_0c8ba20a;
              if (puVar25 <= puVar15) {
                puVar15 = (uint *)((int)puVar15 - (int)puVar25 * ((uint)puVar15 / (uint)puVar25));
              }
              *(undefined4 *)(*unaff_r11 + (int)puVar15 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
              puVar10 = puVar15;
              piVar14 = piVar16;
              piVar16 = (int *)*piVar14;
              if (piVar16 != (int *)0x0) {
                while( true ) {
                  puVar15 = (uint *)piVar16[1];
                  if (puVar25 <= puVar15) {
                    puVar15 = (uint *)((int)puVar15 - (int)puVar25 * ((uint)puVar15 / (uint)puVar25)
                                      );
                  }
                  if (puVar15 == puVar10) goto LAB_0c8b8a7a;
                  if (*(int *)(*unaff_r11 + (int)puVar15 * 4) == 0) break;
                  *piVar14 = *piVar16;
                  *piVar16 = **(int **)(*unaff_r11 + (int)puVar15 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar15 * 4) = piVar16;
                  piVar16 = (int *)*piVar14;
                  if (piVar16 == (int *)0x0) goto LAB_0c8b863a;
                }
                *(int **)(*unaff_r11 + (int)puVar15 * 4) = piVar14;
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
        iVar7 = (int)unaff_r4 << 2;
        unaff_r7[6] = iVar7;
        goto LAB_0c8b8400;
      }
      if (unaff_r4 < unaff_r6) goto LAB_0c8b896e;
      iVar7 = ((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6)) * 4;
      unaff_r7[6] = iVar7;
      piVar16 = *(int **)(iVar3 + iVar7);
      if (piVar16 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
      *piVar8 = unaff_r11[2];
      iVar7 = unaff_r7[6];
      unaff_r11[2] = (int)piVar8;
      *(undefined4 *)(iVar3 + iVar7) = 0x2013d2e8;
      if (*piVar8 != 0) {
        puVar15 = *(uint **)(*piVar8 + 4);
        if (((uint)unaff_r6 & (uint)((int)unaff_r6 + -1)) == 0) {
          puVar15 = (uint *)((uint)puVar15 & (uint)((int)unaff_r6 + -1));
        }
        else if (unaff_r6 <= puVar15) {
          puVar15 = (uint *)((int)puVar15 - (int)unaff_r6 * ((uint)puVar15 / (uint)unaff_r6));
        }
        *(int **)(*unaff_r11 + (int)puVar15 * 4) = piVar8;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
    iVar3 = unaff_r7[5];
    unaff_r7[5] = (undefined4 *)(iVar3 + 0x14);
    unaff_r7[7] = unaff_r7[7] + 0x14;
    puVar25 = puVar10;
  } while ((undefined4 *)(iVar3 + 0x14) != unaff_r7 + 0x1b);
  unaff_r6 = (uint *)unaff_r7[1];
LAB_0c8b8434:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
  }
  param_3 = (int *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
  puVar15 = puRam2013d2d8;
  puVar25 = puRam2013d2dc;
  if ((int)param_3 < 0) {
    FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
    puVar15 = puRam2013d2d8;
    puVar25 = puRam2013d2dc;
  }
  param_4 = (byte *)(uRam2013d2d4 << 0x1f);
  puRam2013d2d8 = puVar15;
  puRam2013d2dc = puVar25;
  if ((int)param_4 < 0) {
    unaff_r4 = (uint *)0x2013d2d4;
    if (puVar15 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puVar15 << 1);
      iVar3 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar21 = (uint *)0xffffffee < puVar15;
      if ((uint *)0xffffffef < puVar15) goto LAB_0c8ba4d6;
      iVar3 = FUN_0c689664((uint)(puVar15 + 4) & 0xfffffff0);
      unaff_r7[0x29] = (uint)(puVar15 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar15;
      unaff_r7[0x2b] = iVar3;
    }
    func_0x0c4c7d80(iVar3,puVar25,(byte *)((int)puVar15 + 1));
  }
  else {
    *unaff_r6 = uRam2013d2d4;
    unaff_r6[1] = (uint)puVar15;
    unaff_r6[2] = (uint)puVar25;
    puVar25 = puVar10;
  }
  unaff_r4 = (uint *)0x2013d2d4;
  param_3 = (int *)FUN_0c8cb898();
  FUN_0c8b5370(unaff_r6,0x2013d308);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  unaff_r9 = puRam2013d2dc;
  puVar15 = puRam2013d2d8;
  param_4 = (byte *)(uRam2013d2d4 & 0xff);
  if (-1 < (int)param_4 << 0x1f) {
    *unaff_r6 = uRam2013d2d4;
    unaff_r6[1] = (uint)puVar15;
    unaff_r6[2] = (uint)unaff_r9;
    unaff_r9 = puVar25;
    goto LAB_0c8b8482;
  }
  if (puRam2013d2d8 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
    iVar3 = (int)unaff_r7 + 0xa5;
    goto LAB_0c8ba07a;
  }
  cVar21 = (uint *)0xffffffee < puRam2013d2d8;
  puVar25 = puRam2013d2dc;
  if (puRam2013d2d8 < (uint *)0xfffffff0) goto code_r0x0c8ba060;
  goto LAB_0c8ba4d6;
code_r0x0c8b85fe:
  *piVar16 = *piVar4;
  *piVar4 = **(int **)(*unaff_r11 + (int)puVar18 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar18 * 4) = piVar4;
  piVar14 = (int *)*piVar16;
  goto joined_r0x0c8b85ec;
code_r0x0c8ba060:
  puVar25 = puRam2013d2d8 + 4;
  iVar3 = FUN_0c689664((uint)puVar25 & 0xfffffff0);
  unaff_r7[0x29] = (uint)puVar25 & 0xfffffff0 | 1;
  unaff_r7[0x2a] = puVar15;
  unaff_r7[0x2b] = iVar3;
LAB_0c8ba07a:
  func_0x0c4c7d80(iVar3,unaff_r9,(byte *)((int)puVar15 + 1));
LAB_0c8b8482:
  uVar2 = FUN_0c8cb898();
  FUN_0c8b5f34(unaff_r6,0x2013d2f4,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar25 = puRam2013d2dc;
  puVar15 = puRam2013d2d8;
  param_4 = (byte *)(uRam2013d2d4 & 0xff);
  param_3 = (int *)((int)param_4 << 0x1f);
  if (-1 < (int)param_3) {
    *unaff_r6 = uRam2013d2d4;
    unaff_r6[1] = (uint)puVar15;
    unaff_r6[2] = (uint)puVar25;
LAB_0c8b84aa:
    uVar2 = FUN_0c8cb8ac();
    FUN_0c8b6af8(unaff_r6,0x2013d2e0,uVar2);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
      return;
    }
    return;
  }
  goto code_r0x0c8ba004;
LAB_0c8b91f8:
  param_3 = (int *)unaff_r7[5];
  param_4 = (byte *)(unaff_r7[4] + 0x14);
  goto joined_r0x0c8b7fa2;
LAB_0c8b7e20:
  unaff_r4 = (uint *)((int)unaff_r6 * 2);
  if (unaff_r6 < (uint *)0x3) {
LAB_0c8b991a:
    puVar10 = (uint *)((int)unaff_r4 + 1);
LAB_0c8b94be:
    fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
    unaff_r4 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (unaff_r4 < puVar10) {
      unaff_r4 = puVar10;
    }
    if (unaff_r4 == (uint *)0x1) {
      if (unaff_r6 < (uint *)0x2) {
        unaff_r7[6] = param_4;
        unaff_r7[7] = param_3;
        puVar6 = (undefined4 *)FUN_0c689664(8);
        param_4 = (byte *)unaff_r7[6];
        param_3 = (int *)unaff_r7[7];
        iVar3 = *unaff_r11;
        *unaff_r11 = (int)puVar6;
        if (iVar3 == 0) {
          unaff_r4 = (uint *)0x2;
          *puVar6 = 0;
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
        unaff_r7[6] = param_4;
        unaff_r7[7] = param_3;
        unaff_r4 = (uint *)FUN_0c14b6ec(unaff_r4);
        param_4 = (byte *)unaff_r7[6];
        param_3 = (int *)unaff_r7[7];
        unaff_r6 = (uint *)unaff_r11[1];
      }
      if (unaff_r6 < unaff_r4) goto code_r0x0c8b7e5e;
    }
    if (unaff_r6 <= unaff_r4) goto LAB_0c8b7f60;
  }
  else {
    fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
    puVar10 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
    if ((unaff_r7[6] & (uint)unaff_r6) != 0) {
      unaff_r4 = (uint *)((int)unaff_r4 + 1);
    }
    if (unaff_r4 < puVar10) {
      unaff_r4 = puVar10;
    }
    if (unaff_r4 != (uint *)0x1) goto LAB_0c8b7e50;
    unaff_r4 = (uint *)0x2;
  }
  fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  puVar10 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
  puVar15 = unaff_r4;
  if ((unaff_r6 < (uint *)0x3) || (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0)) {
    unaff_r7[6] = param_4;
    unaff_r7[7] = param_3;
    puVar10 = (uint *)FUN_0c14b6ec(puVar10);
    param_4 = (byte *)unaff_r7[6];
    param_3 = (int *)unaff_r7[7];
    if (puVar10 <= unaff_r4) goto LAB_0c8b9552;
LAB_0c8b9a2e:
    puVar15 = puVar10;
    if (unaff_r6 <= puVar10) goto LAB_0c8b7f5c;
  }
  else if (puVar10 < (uint *)0x2) {
    if (unaff_r4 < puVar10) {
      puVar15 = (uint *)0x1;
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
        iVar7 = unaff_r11[1];
        unaff_r7[6] = param_4;
        unaff_r7[7] = param_3;
        FUN_0c688864(iVar3,iVar7 << 2);
        param_4 = (byte *)unaff_r7[6];
        param_3 = (int *)unaff_r7[7];
        iVar3 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      unaff_r6 = (uint *)0x0;
      pbVar19 = (byte *)0xffffffff;
      puVar10 = (uint *)param_3[1];
LAB_0c8b9588:
      puVar10 = (uint *)((uint)puVar10 & (uint)pbVar19);
      piVar8 = *(int **)(iVar3 + (int)puVar10 * 4);
      uVar17 = 0;
      goto joined_r0x0c8b7f88;
    }
  }
  else {
    puVar10 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar10 + -1)) & 0xff));
    if (unaff_r4 < puVar10) goto LAB_0c8b9a2e;
  }
  cVar21 = (uint *)0x3fffffff < puVar15;
  if ((bool)cVar21) goto LAB_0c8ba4d6;
LAB_0c8b9a3c:
  unaff_r7[6] = param_4;
  unaff_r7[7] = param_3;
  puVar6 = (undefined4 *)FUN_0c689664((int)puVar15 * 4);
  param_4 = (byte *)unaff_r7[6];
  param_3 = (int *)unaff_r7[7];
  iVar3 = *unaff_r11;
  *unaff_r11 = (int)puVar6;
  if (iVar3 == 0) {
    unaff_r11[1] = (int)puVar15;
  }
  else {
    iVar7 = unaff_r11[1];
    unaff_r7[6] = param_4;
    unaff_r7[7] = param_3;
    FUN_0c688864(iVar3,iVar7 << 2);
    param_4 = (byte *)unaff_r7[6];
    param_3 = (int *)unaff_r7[7];
    puVar6 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)puVar15;
  }
  pbVar19 = (byte *)0x0;
  *puVar6 = 0;
  if (puVar15 == (uint *)0x1) {
    piVar16 = (int *)unaff_r11[2];
    if (piVar16 == (int *)0x0) goto LAB_0c8b7f5c;
    unaff_r6 = (uint *)piVar16[1];
    goto LAB_0c8ba440;
  }
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while ((int)puVar15 * 4 - iVar3 != 0);
  piVar16 = (int *)unaff_r11[2];
  if (piVar16 == (int *)0x0) goto LAB_0c8b7f5c;
  pbVar19 = (byte *)((int)puVar15 + -1);
  unaff_r6 = (uint *)piVar16[1];
  if (((uint)pbVar19 & (uint)puVar15) == 0) {
LAB_0c8ba440:
    *(undefined4 *)(*unaff_r11 + ((uint)unaff_r6 & (uint)pbVar19) * 4) = 0x2013d2e8;
    uVar17 = (uint)unaff_r6 & (uint)pbVar19;
    piVar8 = (int *)*piVar16;
    while (piVar14 = piVar8, piVar14 != (int *)0x0) {
      uVar13 = piVar14[1] & (uint)pbVar19;
      if (uVar13 != uVar17) {
        if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar13 * 4) = piVar16;
        }
        else {
          *piVar16 = *piVar14;
          *piVar14 = **(undefined4 **)(*unaff_r11 + uVar13 * 4);
          **(int **)(*unaff_r11 + uVar13 * 4) = (int)piVar14;
          piVar14 = piVar16;
          uVar13 = uVar17;
        }
      }
      uVar17 = uVar13;
      piVar16 = piVar14;
      piVar8 = (int *)*piVar14;
    }
    goto LAB_0c8b7f5c;
  }
  if (puVar15 <= unaff_r6) goto LAB_0c8ba4b2;
  goto LAB_0c8b9aa8;
code_r0x0c8b7e5e:
  cVar21 = (uint *)0x3fffffff < unaff_r4;
  unaff_r7[6] = param_4;
  unaff_r7[7] = param_3;
  if ((bool)cVar21) goto LAB_0c8ba4d6;
  puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
  param_4 = (byte *)unaff_r7[6];
  param_3 = (int *)unaff_r7[7];
  iVar3 = *unaff_r11;
  *unaff_r11 = (int)puVar6;
  if (iVar3 != 0) {
LAB_0c8b7e80:
    iVar7 = unaff_r11[1];
    unaff_r7[6] = param_4;
    unaff_r7[7] = param_3;
    FUN_0c688864(iVar3,iVar7 << 2);
    param_4 = (byte *)unaff_r7[6];
    param_3 = (int *)unaff_r7[7];
    puVar6 = (undefined4 *)*unaff_r11;
  }
  pbVar19 = (byte *)0x0;
  unaff_r11[1] = (int)unaff_r4;
  *puVar6 = 0;
  if (unaff_r4 == (uint *)0x1) {
    piVar8 = (int *)unaff_r11[2];
    if (piVar8 == (int *)0x0) goto LAB_0c8b7f5c;
    puVar15 = (uint *)piVar8[1];
    goto LAB_0c8b9cce;
  }
LAB_0c8b7ea4:
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while ((int)unaff_r4 * 4 - iVar3 != 0);
  piVar8 = (int *)unaff_r11[2];
  if (piVar8 != (int *)0x0) {
    pbVar19 = (byte *)((int)unaff_r4 + -1);
    puVar15 = (uint *)piVar8[1];
    if (((uint)pbVar19 & (uint)unaff_r4) != 0) {
      if (unaff_r4 <= puVar15) {
        puVar15 = (uint *)((int)puVar15 - (int)unaff_r4 * ((uint)puVar15 / (uint)unaff_r4));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar15 * 4) = 0x2013d2e8;
      piVar16 = (int *)*piVar8;
joined_r0x0c8b7ee6:
      if (piVar16 != (int *)0x0) {
        do {
          puVar10 = (uint *)piVar16[1];
          if (unaff_r4 <= puVar10) {
            puVar10 = (uint *)((int)puVar10 - (int)unaff_r4 * ((uint)puVar10 / (uint)unaff_r4));
          }
          if (puVar10 != puVar15) {
            if (*(int *)(*unaff_r11 + (int)puVar10 * 4) != 0) goto code_r0x0c8b7f1e;
            *(int **)(*unaff_r11 + (int)puVar10 * 4) = piVar8;
          }
          piVar14 = (int *)*piVar16;
          piVar8 = piVar16;
          piVar16 = piVar14;
          puVar15 = puVar10;
          if (piVar14 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8b7f5c;
    }
LAB_0c8b9cce:
    *(undefined4 *)(*unaff_r11 + ((uint)puVar15 & (uint)pbVar19) * 4) = 0x2013d2e8;
    uVar17 = (uint)puVar15 & (uint)pbVar19;
    piVar16 = (int *)*piVar8;
    while (piVar14 = piVar16, piVar14 != (int *)0x0) {
      uVar13 = piVar14[1] & (uint)pbVar19;
      if (uVar13 != uVar17) {
        if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar13 * 4) = piVar8;
        }
        else {
          *piVar8 = *piVar14;
          *piVar14 = **(undefined4 **)(*unaff_r11 + uVar13 * 4);
          **(int **)(*unaff_r11 + uVar13 * 4) = (int)piVar14;
          piVar14 = piVar8;
          uVar13 = uVar17;
        }
      }
      uVar17 = uVar13;
      piVar8 = piVar14;
      piVar16 = (int *)*piVar14;
    }
  }
  goto LAB_0c8b7f5c;
code_r0x0c8b7f1e:
  *piVar8 = *piVar16;
  *piVar16 = **(int **)(*unaff_r11 + (int)puVar10 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar10 * 4) = piVar16;
  piVar16 = (int *)*piVar8;
  goto joined_r0x0c8b7ee6;
LAB_0c8ba55c:
  FUN_0c688864(piVar8,0x24);
  piVar8 = piVar16;
  do {
    if (piVar8 == (int *)0x0) {
LAB_0c8ba58c:
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,uVar17 << 2);
      }
      return;
    }
    piVar16 = (int *)*piVar8;
    if (-1 < (int)((uint)*(byte *)(piVar8 + 5) << 0x1f)) goto LAB_0c8ba55c;
LAB_0c8ba574:
    FUN_0c688864(piVar8[7],piVar8[5] & 0xfffffffe);
    FUN_0c688864(piVar8,0x24);
    piVar8 = piVar16;
  } while( true );
}


