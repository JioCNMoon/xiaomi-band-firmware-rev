// FUN_0c8b7fc4 @ 0xc8b7fc4  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8b7fc4(int *param_1,undefined4 param_2)

{
  byte bVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  uint *puVar11;
  byte *pbVar12;
  uint *puVar13;
  byte *pbVar14;
  uint *puVar15;
  uint uVar16;
  int *unaff_r4;
  int *piVar17;
  int *piVar18;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  uint *unaff_r9;
  uint *puVar19;
  int *unaff_r10;
  int *unaff_r11;
  byte *pbVar20;
  uint uVar21;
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
  
code_r0x0c8b7fc4:
  FUN_0c688864(param_1,param_2);
  do {
    param_1 = unaff_r4;
    if (param_1 == (int *)0x0) {
LAB_0c8b8434:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
      }
      param_1 = (int *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
      if ((int)param_1 < 0) {
        FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
        pbVar14 = (byte *)(uRam2013d2d4 << 0x1f);
        if ((int)pbVar14 < 0) goto LAB_0c8b9ed0;
LAB_0c8b8452:
        puVar2 = puRam2013d2dc;
        puVar11 = puRam2013d2d8;
        *unaff_r6 = uRam2013d2d4;
        unaff_r6[1] = (uint)puVar11;
        unaff_r6[2] = (uint)puVar2;
      }
      else {
        pbVar14 = (byte *)(uRam2013d2d4 << 0x1f);
        if (-1 < (int)pbVar14) goto LAB_0c8b8452;
LAB_0c8b9ed0:
        unaff_r9 = puRam2013d2dc;
        puVar2 = puRam2013d2d8;
        puVar11 = (uint *)0x2013d2d4;
        if (puRam2013d2d8 < (uint *)0xb) {
          *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
          iVar4 = (int)unaff_r7 + 0xa5;
        }
        else {
          cVar22 = (uint *)0xffffffee < puRam2013d2d8;
          if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
          puVar11 = puRam2013d2d8 + 4;
          iVar4 = FUN_0c689664((uint)puVar11 & 0xfffffff0);
          unaff_r7[0x29] = (uint)puVar11 & 0xfffffff0 | 1;
          unaff_r7[0x2a] = puVar2;
          unaff_r7[0x2b] = iVar4;
        }
        func_0x0c4c7d80(iVar4,unaff_r9,(byte *)((int)puVar2 + 1));
      }
      puVar11 = (uint *)0x2013d2d4;
      param_1 = (int *)FUN_0c8cb898();
      FUN_0c8b5370(unaff_r6,0x2013d308);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
      }
      puVar19 = puRam2013d2dc;
      puVar2 = puRam2013d2d8;
      pbVar14 = (byte *)(uRam2013d2d4 & 0xff);
      if ((int)pbVar14 << 0x1f < 0) {
        if (puRam2013d2d8 < (uint *)0xb) {
          *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
          iVar4 = (int)unaff_r7 + 0xa5;
        }
        else {
          cVar22 = (uint *)0xffffffee < puRam2013d2d8;
          unaff_r9 = puRam2013d2dc;
          if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
          puVar13 = puRam2013d2d8 + 4;
          iVar4 = FUN_0c689664((uint)puVar13 & 0xfffffff0);
          unaff_r7[0x29] = (uint)puVar13 & 0xfffffff0 | 1;
          unaff_r7[0x2a] = puVar2;
          unaff_r7[0x2b] = iVar4;
        }
        func_0x0c4c7d80(iVar4,puVar19,(byte *)((int)puVar2 + 1));
      }
      else {
        *unaff_r6 = uRam2013d2d4;
        unaff_r6[1] = (uint)puVar2;
        unaff_r6[2] = (uint)puVar19;
        puVar19 = unaff_r9;
      }
      uVar3 = FUN_0c8cb898();
      FUN_0c8b5f34(unaff_r6,0x2013d2f4,uVar3);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
      }
      puVar13 = puRam2013d2dc;
      puVar2 = puRam2013d2d8;
      pbVar14 = (byte *)(uRam2013d2d4 & 0xff);
      param_1 = (int *)((int)pbVar14 << 0x1f);
      if ((int)param_1 < 0) {
        if (puRam2013d2d8 < (uint *)0xb) {
          *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
          iVar4 = (int)unaff_r7 + 0xa5;
        }
        else {
          cVar22 = (uint *)0xffffffee < puRam2013d2d8;
          unaff_r9 = puVar19;
          if ((uint *)0xffffffef < puRam2013d2d8) {
LAB_0c8ba4d6:
            uVar26 = heapcheck();
            iStack_18 = iRam0000001f;
            piVar9 = piRam0000001b;
            uVar21 = uRam00000017;
            iVar4 = iRam00000013;
            piVar18 = (int *)uVar26;
            if (cVar22 == '\0') {
              uRam00000023._3_1_ = (undefined1)((uint6)uVar26 >> 0x20);
              uRam00000027 = (undefined1)((uint6)uVar26 >> 0x28);
            }
            else {
              if (puVar2 == (uint *)0x0) {
LAB_0c8ba4b2:
                unaff_r6 = (uint *)((int)unaff_r6 - (int)puVar2 * ((uint)unaff_r6 / (uint)puVar2));
LAB_0c8b9aa8:
                *(undefined4 *)(*unaff_r11 + (int)unaff_r6 * 4) = 0x2013d2e8;
                piVar9 = (int *)*piVar18;
                while (piVar17 = piVar9, piVar17 != (int *)0x0) {
                  puVar11 = (uint *)piVar17[1];
                  if (puVar2 <= puVar11) {
                    puVar11 = (uint *)((int)puVar11 - (int)puVar2 * ((uint)puVar11 / (uint)puVar2));
                  }
                  if (puVar11 != unaff_r6) {
                    if (*(int *)(*unaff_r11 + (int)puVar11 * 4) == 0) {
                      *(int **)(*unaff_r11 + (int)puVar11 * 4) = piVar18;
                    }
                    else {
                      *piVar18 = *piVar17;
                      *piVar17 = **(int **)(*unaff_r11 + (int)puVar11 * 4);
                      **(undefined4 **)(*unaff_r11 + (int)puVar11 * 4) = piVar17;
                      piVar17 = piVar18;
                      puVar11 = unaff_r6;
                    }
                  }
                  piVar18 = piVar17;
                  unaff_r6 = puVar11;
                  piVar9 = (int *)*piVar17;
                }
LAB_0c8b7f5c:
                unaff_r6 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
                pbVar20 = (byte *)((int)unaff_r6 + -1);
                puVar11 = (uint *)param_1[1];
                iVar4 = *unaff_r11;
                uVar21 = (uint)unaff_r6 & (uint)pbVar20;
LAB_0c8b7f6e:
                if (uVar21 == 0) goto LAB_0c8b9588;
                if (unaff_r6 <= puVar11) {
                  puVar11 = (uint *)((int)puVar11 - (int)unaff_r6 * ((uint)puVar11 / (uint)unaff_r6)
                                    );
                }
                piVar9 = *(int **)(iVar4 + (int)puVar11 * 4);
joined_r0x0c8b7f88:
                if (piVar9 == (int *)0x0) {
                  *param_1 = unaff_r11[2];
                  unaff_r11[2] = (int)param_1;
                  *(undefined4 *)(*unaff_r11 + (int)puVar11 * 4) = 0x2013d2e8;
                  if (*param_1 != 0) {
                    puVar11 = *(uint **)(*param_1 + 4);
                    if (uVar21 == 0) {
                      puVar11 = (uint *)((uint)puVar11 & (uint)pbVar20);
                    }
                    else if (unaff_r6 <= puVar11) {
                      puVar11 = (uint *)((int)puVar11 -
                                        (int)unaff_r6 * ((uint)puVar11 / (uint)unaff_r6));
                    }
                    *(int **)(*unaff_r11 + (int)puVar11 * 4) = param_1;
                  }
                }
                else {
                  *param_1 = *piVar9;
                  *piVar9 = (int)param_1;
                }
                pbVar14 = pbVar14 + 0x14;
                unaff_r11[3] = unaff_r11[3] + 1;
                param_1 = unaff_r10;
joined_r0x0c8b7fa2:
                if (param_1 == (int *)0x0) {
                  unaff_r7[5] = pbVar14;
                  unaff_r6 = (uint *)*unaff_r7;
                  unaff_r10 = param_1;
                  if (pbVar14 == (byte *)(unaff_r7 + 0x1b)) goto LAB_0c8b8434;
                  unaff_r10 = (int *)0x5bd1e995;
                  unaff_r7[7] = unaff_r7[5] + 1;
                  unaff_r7[1] = unaff_r6;
                  puVar19 = unaff_r9;
                  break;
                }
                if (pbVar14 == (byte *)(unaff_r7 + 0x1b)) {
                  bVar1 = *(byte *)(param_1 + 2);
                  unaff_r6 = (uint *)*unaff_r7;
                  unaff_r4 = (int *)*param_1;
                  goto joined_r0x0c8b7fdc;
                }
                pbVar12 = (byte *)(param_1 + 2);
                unaff_r7[7] = pbVar14;
                FUN_0c15daf8(pbVar12,pbVar14);
                pbVar14 = (byte *)unaff_r7[7];
                param_1[5] = *(int *)(pbVar14 + 0xc);
                *(byte *)(param_1 + 6) = pbVar14[0x10];
                unaff_r10 = (int *)*param_1;
                if ((int)((uint)*pbVar12 << 0x1f) < 0) {
                  uVar21 = param_1[3];
                  puVar2 = (uint *)param_1[4];
                }
                else {
                  uVar21 = (uint)(*pbVar12 >> 1);
                  puVar2 = (uint *)((int)param_1 + 9);
                }
                uVar16 = uVar21;
                if (3 < uVar21) {
                  puVar11 = (uint *)((uVar21 - 4 & 0xfffffffc) + 4 + (int)puVar2);
                  uVar6 = uVar21;
                  do {
                    puVar19 = puVar2 + 1;
                    uVar6 = (int)unaff_r9 * uVar6 ^
                            (int)unaff_r9 *
                            ((int)unaff_r9 * *puVar2 ^ (int)unaff_r9 * *puVar2 >> 0x18);
                    puVar2 = puVar19;
                  } while (puVar19 != puVar11);
                  uVar16 = uVar21 & 3;
                  uVar21 = uVar6;
                  puVar2 = puVar11;
                }
                if (uVar16 == 2) {
LAB_0c8b950a:
                  uVar21 = uVar21 ^ (uint)*(byte *)((int)puVar2 + 1) << 8;
LAB_0c8b7d2e:
                  uVar21 = (int)unaff_r9 * (uVar21 ^ (byte)*puVar2);
                }
                else {
                  if (uVar16 == 3) {
                    uVar21 = uVar21 ^ (uint)*(byte *)((int)puVar2 + 2) << 0x10;
                    goto LAB_0c8b950a;
                  }
                  if (uVar16 == 1) goto LAB_0c8b7d2e;
                }
                uVar21 = (int)unaff_r9 * (uVar21 ^ uVar21 >> 0xd);
                puVar11 = (uint *)(uVar21 ^ uVar21 >> 0xf);
                param_1[1] = (int)puVar11;
                unaff_r6 = (uint *)unaff_r11[1];
                if (unaff_r6 != (uint *)0x0) {
                  pbVar20 = (byte *)((int)unaff_r6 + -1);
                  uVar21 = (uint)unaff_r6 & (uint)pbVar20;
                  unaff_r7[6] = pbVar20;
                  if (uVar21 == 0) {
                    unaff_r7[7] = (uint *)((uint)pbVar20 & (uint)puVar11);
                    puVar19 = (uint *)((uint)pbVar20 & (uint)puVar11);
LAB_0c8b7d60:
                    iVar4 = *unaff_r11;
                    puVar7 = *(undefined4 **)(iVar4 + (int)puVar19 * 4);
                  }
                  else {
                    if (puVar11 < unaff_r6) {
                      unaff_r7[7] = puVar11;
                      puVar19 = puVar11;
                      goto LAB_0c8b7d60;
                    }
                    iVar8 = (int)puVar11 - (int)unaff_r6 * ((uint)puVar11 / (uint)unaff_r6);
                    iVar4 = *unaff_r11;
                    unaff_r7[7] = iVar8;
                    puVar7 = *(undefined4 **)(iVar4 + iVar8 * 4);
                  }
                  if ((puVar7 != (undefined4 *)0x0) &&
                     (puVar2 = (uint *)*puVar7, puVar2 != (uint *)0x0)) {
                    unaff_r7[3] = pbVar20;
                    unaff_r7[4] = pbVar14;
                    unaff_r7[5] = unaff_r10;
                    unaff_r7[2] = param_1;
                    puVar19 = (uint *)unaff_r7[7];
                    unaff_r7[1] = iVar4;
                    unaff_r7[7] = uVar21;
                    do {
                      puVar13 = (uint *)puVar2[1];
                      if (puVar11 != puVar13) {
                        if (unaff_r7[7] == 0) {
                          do {
                            if ((puVar19 != (uint *)((uint)puVar13 & unaff_r7[6])) ||
                               (puVar2 = (uint *)*puVar2, puVar2 == (uint *)0x0)) goto LAB_0c8b7de8;
                            puVar13 = (uint *)puVar2[1];
                          } while (puVar11 != puVar13);
                        }
                        else {
                          do {
                            if (unaff_r6 <= puVar13) {
                              puVar13 = (uint *)((int)puVar13 -
                                                (int)unaff_r6 * ((uint)puVar13 / (uint)unaff_r6));
                            }
                            if ((puVar19 != puVar13) ||
                               (puVar2 = (uint *)*puVar2, puVar2 == (uint *)0x0)) goto LAB_0c8b7de8;
                            puVar13 = (uint *)puVar2[1];
                          } while (puVar11 != puVar13);
                        }
                      }
                      bVar1 = (byte)puVar2[2];
                      if ((bVar1 & 1) == 0) {
                        uVar21 = (uint)(bVar1 >> 1);
                        if ((int)((uint)*pbVar12 << 0x1f) < 0) goto LAB_0c8b9192;
                        if (uVar21 != *pbVar12 >> 1) goto LAB_0c8b7de2;
                        iVar4 = (int)param_1 + 9;
LAB_0c8b91d6:
                        if (uVar21 == 0) goto LAB_0c8b91f8;
                        pbVar14 = (byte *)(iVar4 + -1);
                        puVar13 = puVar2 + 2;
                        while( true ) {
                          puVar13 = (uint *)((int)puVar13 + 1);
                          pbVar14 = pbVar14 + 1;
                          if (*(byte *)puVar13 != *pbVar14) break;
                          if ((byte *)((int)puVar2 + (uVar21 - (int)puVar13) + 8) == (byte *)0x0)
                          goto LAB_0c8b91f8;
                        }
                      }
                      else {
                        uVar21 = puVar2[3];
                        if ((int)((uint)*pbVar12 << 0x1f) < 0) {
LAB_0c8b9192:
                          if (param_1[3] == uVar21) {
                            iVar4 = param_1[4];
                            if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
                            uVar21 = puVar2[4];
                            goto LAB_0c8b7dd8;
                          }
                        }
                        else if (uVar21 == *pbVar12 >> 1) {
                          uVar21 = puVar2[4];
                          iVar4 = (int)param_1 + 9;
LAB_0c8b7dd8:
                          iVar4 = FUN_0c130b48(uVar21,iVar4);
                          if (iVar4 == 0) goto LAB_0c8b91f8;
                        }
                      }
LAB_0c8b7de2:
                      puVar2 = (uint *)*puVar2;
                      if (puVar2 == (uint *)0x0) {
LAB_0c8b7de8:
                        pbVar14 = (byte *)unaff_r7[4];
                        unaff_r10 = (int *)unaff_r7[5];
                        param_1 = (int *)unaff_r7[2];
                        pbVar20 = (byte *)unaff_r7[3];
                        fVar23 = (float)unaff_r11[4];
                        fVar25 = (float)(unaff_r11[3] + 1);
                        fVar24 = (float)unaff_r6 * fVar23;
                        uVar21 = unaff_r7[7];
                        iVar4 = unaff_r7[1];
                        if (fVar25 != fVar24 && fVar25 < fVar24 == (NAN(fVar25) || NAN(fVar24)))
                        goto LAB_0c8b7e20;
                        goto LAB_0c8b7f6e;
                      }
                    } while( true );
                  }
                  fVar23 = (float)unaff_r11[4];
                  fVar25 = (float)(unaff_r11[3] + 1);
                  if ((int)((uint)((float)unaff_r6 * fVar23 < fVar25) << 0x1f) < 0)
                  goto LAB_0c8b7e20;
                  goto LAB_0c8b7f6e;
                }
                fVar23 = (float)unaff_r11[4];
                fVar25 = (float)(unaff_r11[3] + 1);
                if (-1 < (int)((uint)(fVar23 * unaff_s16 < fVar25) << 0x1f)) {
                  puVar19 = (uint *)0x1;
                  goto LAB_0c8b94be;
                }
                puVar11 = (uint *)0x0;
                goto LAB_0c8b991a;
              }
              puVar11 = (uint *)0x1;
            }
            uStack_14 = uRam00000023;
            uRam00000023 = 0x3f800000;
            iRam00000013 = 0;
            iRam0000001f = 0;
            uRam00000017 = 0;
            piStack_1c = piRam0000001b;
            piRam0000001b = (int *)0x0;
            if (iStack_18 != 0) {
              uVar16 = piVar9[1];
              if ((uVar21 & uVar21 - 1) == 0) {
                uVar16 = uVar16 & uVar21 - 1;
              }
              else if (uVar21 <= uVar16) {
                uVar16 = uVar16 - uVar21 * (uVar16 / uVar21);
              }
              *(int ***)(iVar4 + uVar16 * 4) = &piStack_1c;
              if (iRam0000001f != 0) {
                uVar16 = *(uint *)((int)piRam0000001b + 4);
                if ((uRam00000017 & uRam00000017 - 1) == 0) {
                  uVar16 = uVar16 & uRam00000017 - 1;
                }
                else if (uRam00000017 <= uVar16) {
                  uVar16 = uVar16 - uRam00000017 * (uVar16 / uRam00000017);
                }
                *(undefined4 *)(iRam00000013 + uVar16 * 4) = 0x1b;
              }
            }
            puStack_10 = puVar11;
            puStack_c = puVar2;
            if (piVar9 == (int *)0x0) goto LAB_0c8ba58c;
            piVar18 = (int *)*piVar9;
            if ((int)((uint)*(byte *)(piVar9 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
            goto LAB_0c8ba55c;
          }
          puVar11 = puRam2013d2d8 + 4;
          iVar4 = FUN_0c689664((uint)puVar11 & 0xfffffff0);
          unaff_r7[0x29] = (uint)puVar11 & 0xfffffff0 | 1;
          unaff_r7[0x2a] = puVar2;
          unaff_r7[0x2b] = iVar4;
        }
        func_0x0c4c7d80(iVar4,puVar13,(byte *)((int)puVar2 + 1));
      }
      else {
        *unaff_r6 = uRam2013d2d4;
        unaff_r6[1] = (uint)puVar2;
        unaff_r6[2] = (uint)puVar13;
      }
      uVar3 = FUN_0c8cb8ac();
      FUN_0c8b6af8(unaff_r6,0x2013d2e0,uVar3);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f)) {
        return;
      }
      FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
      return;
    }
    bVar1 = *(byte *)(param_1 + 2);
    unaff_r4 = (int *)*param_1;
joined_r0x0c8b7fdc:
    unaff_r10 = param_1;
    if (-1 < (int)((uint)bVar1 << 0x1f)) goto LAB_0c8b7fc0;
    FUN_0c688864(param_1[4],param_1[2] & 0xfffffffe);
    FUN_0c688864(param_1,0x1c);
  } while( true );
LAB_0c8b8298:
  pbVar14 = (byte *)unaff_r7[7];
  if ((int)((uint)pbVar14[-1] << 0x1f) < 0) {
    uVar21 = *(uint *)(pbVar14 + 3);
    pbVar14 = *(byte **)(pbVar14 + 7);
  }
  else {
    uVar21 = (uint)(*(byte *)unaff_r7[5] >> 1);
  }
  pbVar20 = pbVar14;
  uVar16 = uVar21;
  uVar6 = uVar21;
  if (3 < uVar21) {
    do {
      pbVar12 = pbVar20 + 4;
      uVar6 = uVar6 * 0x5bd1e995 ^
              (*(int *)pbVar20 * 0x5bd1e995 ^ (uint)(*(int *)pbVar20 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar20 = pbVar12;
    } while (pbVar14 + (uVar21 - 4 & 0xfffffffc) + 4 != pbVar12);
    pbVar20 = pbVar14 + (uVar21 - 4 & 0xfffffffc) + 4;
    uVar16 = uVar21 & 3;
  }
  if (uVar16 == 2) {
LAB_0c8b8518:
    uVar6 = uVar6 ^ (uint)pbVar20[1] << 8;
LAB_0c8b82f4:
    uVar6 = (*pbVar20 ^ uVar6) * 0x5bd1e995;
  }
  else {
    if (uVar16 == 3) {
      uVar6 = uVar6 ^ (uint)pbVar20[2] << 0x10;
      goto LAB_0c8b8518;
    }
    if (uVar16 == 1) goto LAB_0c8b82f4;
  }
  uVar16 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
  unaff_r6 = (uint *)unaff_r11[1];
  puVar11 = (uint *)(uVar16 ^ uVar16 >> 0xf);
  if (unaff_r6 == (uint *)0x0) {
    unaff_r7[6] = 0;
  }
  else {
    pbVar20 = (byte *)((int)unaff_r6 + -1);
    unaff_r7[4] = (uint)unaff_r6 & (uint)pbVar20;
    if (((uint)unaff_r6 & (uint)pbVar20) == 0) {
      unaff_r9 = (uint *)((uint)puVar11 & (uint)pbVar20);
    }
    else {
      unaff_r9 = puVar11;
      if (unaff_r6 <= puVar11) {
        unaff_r9 = (uint *)((int)puVar11 - (int)unaff_r6 * ((uint)puVar11 / (uint)unaff_r6));
      }
    }
    piVar9 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
    unaff_r7[6] = (int)unaff_r9 << 2;
    puVar19 = unaff_r9;
    if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
      unaff_r7[2] = pbVar20;
      unaff_r7[3] = pbVar14;
      do {
        puVar2 = (uint *)piVar9[1];
        if (puVar11 != puVar2) {
          if (unaff_r7[4] == 0) {
            do {
              if ((unaff_r9 != (uint *)((uint)puVar2 & unaff_r7[2])) ||
                 (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c8b838e;
              puVar2 = (uint *)piVar9[1];
            } while (puVar11 != puVar2);
          }
          else {
            do {
              if (unaff_r6 <= puVar2) {
                puVar2 = (uint *)((int)puVar2 - (int)unaff_r6 * ((uint)puVar2 / (uint)unaff_r6));
              }
              if ((unaff_r9 != puVar2) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
              goto LAB_0c8b838e;
              puVar2 = (uint *)piVar9[1];
            } while (puVar11 != puVar2);
          }
        }
        bVar1 = *(byte *)(piVar9 + 2);
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if ((piVar9[3] == uVar21) &&
             (iVar4 = FUN_0c130b48(piVar9[4],unaff_r7[3],uVar21), iVar4 == 0)) goto LAB_0c8b841c;
        }
        else if (uVar21 == bVar1 >> 1) {
          if (uVar21 == 0) goto LAB_0c8b841c;
          pcVar10 = (char *)(unaff_r7[3] + -1);
          piVar18 = piVar9 + 2;
          while( true ) {
            piVar18 = (int *)((int)piVar18 + 1);
            pcVar10 = pcVar10 + 1;
            if (*(char *)piVar18 != *pcVar10) break;
            if ((char *)((int)(piVar9 + 2) + ((uint)(bVar1 >> 1) - (int)piVar18)) == (char *)0x0)
            goto LAB_0c8b841c;
          }
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
  }
LAB_0c8b838e:
  piVar9 = (int *)FUN_0c689664(0x1c);
  puVar2 = (uint *)(piVar9 + 2);
  if (puVar2 != (uint *)0x0) {
    param_1 = (int *)unaff_r7[7];
    pbVar14 = (byte *)(uint)*(byte *)((int)param_1 + -1);
    if ((int)pbVar14 << 0x1f < 0) {
      puVar19 = *(uint **)((int)param_1 + 3);
      uVar3 = *(undefined4 *)((int)param_1 + 7);
      if (puVar19 < (uint *)0xb) {
        *(char *)(piVar9 + 2) = (char)((int)puVar19 << 1);
        iVar4 = (int)piVar9 + 9;
      }
      else {
        cVar22 = (uint *)0xffffffee < puVar19;
        unaff_r7[3] = uVar3;
        unaff_r9 = puVar19;
        if ((uint *)0xffffffef < puVar19) goto LAB_0c8ba4d6;
        unaff_r7[4] = (uint)(puVar19 + 4) & 0xfffffff0;
        iVar4 = FUN_0c689664((uint)(puVar19 + 4) & 0xfffffff0);
        uVar21 = unaff_r7[4];
        piVar9[4] = iVar4;
        piVar9[2] = uVar21 | 1;
        uVar3 = unaff_r7[3];
        piVar9[3] = (int)puVar19;
      }
      func_0x0c4c7d80(iVar4,uVar3,(byte *)((int)puVar19 + 1));
    }
    else {
      iVar4 = *(int *)((int)param_1 + 3);
      iVar8 = *(int *)((int)param_1 + 7);
      *puVar2 = *(uint *)((int)param_1 + -1);
      piVar9[3] = iVar4;
      piVar9[4] = iVar8;
    }
    iVar4 = *(int *)(unaff_r7[7] + 0xf);
    piVar9[5] = *(int *)(unaff_r7[7] + 0xb);
    piVar9[6] = iVar4;
  }
  fVar23 = (float)unaff_r11[4];
  fVar24 = (float)(unaff_r11[3] + 1);
  fVar25 = (float)unaff_r6 * fVar23;
  param_1 = (int *)0x0;
  piVar9[1] = (int)puVar11;
  *piVar9 = 0;
  unaff_r9 = puVar19;
  if (fVar24 == fVar25 || fVar24 < fVar25 != (NAN(fVar24) || NAN(fVar25))) {
    if (unaff_r6 == (uint *)0x0) {
      puVar13 = (uint *)0x1;
      goto LAB_0c8b8548;
    }
    iVar4 = *unaff_r11;
    iVar8 = unaff_r7[6];
LAB_0c8b8400:
    piVar18 = *(int **)(iVar4 + iVar8);
    if (piVar18 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
    *piVar9 = unaff_r11[2];
    iVar8 = unaff_r7[6];
    unaff_r11[2] = (int)piVar9;
    *(undefined4 *)(iVar4 + iVar8) = 0x2013d2e8;
    if (*piVar9 != 0) {
      puVar11 = *(uint **)(*piVar9 + 4);
      if (((uint)unaff_r6 & (uint)((int)unaff_r6 + -1)) == 0) {
        puVar11 = (uint *)((uint)puVar11 & (uint)((int)unaff_r6 + -1));
      }
      else if (unaff_r6 <= puVar11) {
        puVar11 = (uint *)((int)puVar11 - (int)unaff_r6 * ((uint)puVar11 / (uint)unaff_r6));
      }
      *(int **)(*unaff_r11 + (int)puVar11 * 4) = piVar9;
    }
  }
  else {
    puVar13 = (uint *)((int)unaff_r6 * 2);
    if (unaff_r6 < (uint *)0x3) {
      puVar13 = (uint *)((int)puVar13 + 1);
    }
    else if (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0) {
      puVar13 = (uint *)((int)puVar13 + 1);
    }
LAB_0c8b8548:
    fVar23 = (float)FPRoundInt(fVar24 / fVar23,0x20,1,0);
    puVar2 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
    if (puVar2 < puVar13) {
      puVar2 = puVar13;
    }
    if (puVar2 == (uint *)0x1) {
      unaff_r6 = (uint *)unaff_r11[1];
      if ((uint *)0x1 < unaff_r6) {
        puVar2 = (uint *)0x2;
        pbVar14 = (byte *)0x1;
        goto LAB_0c8b89b4;
      }
      puVar7 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *unaff_r11;
      *unaff_r11 = (int)puVar7;
      if (iVar4 != 0) {
        puVar2 = (uint *)0x2;
        goto LAB_0c8b8592;
      }
      puVar2 = (uint *)0x2;
      *puVar7 = 0;
      unaff_r11[1] = 2;
LAB_0c8b85ae:
      iVar4 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar4) = 0;
        iVar4 = iVar4 + 4;
      } while (iVar4 != (int)puVar2 * 4);
      piVar18 = (int *)unaff_r11[2];
      if (piVar18 != (int *)0x0) {
        pbVar14 = (byte *)((int)puVar2 + -1);
        puVar13 = (uint *)piVar18[1];
        if (((uint)pbVar14 & (uint)puVar2) != 0) {
          if (puVar2 <= puVar13) {
            puVar13 = (uint *)((int)puVar13 - (int)puVar2 * ((uint)puVar13 / (uint)puVar2));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar13 * 4) = 0x2013d2e8;
          piVar17 = (int *)*piVar18;
joined_r0x0c8b85ec:
          if (piVar17 != (int *)0x0) {
            do {
              piVar5 = piVar17;
              puVar15 = (uint *)piVar5[1];
              if (puVar2 <= puVar15) {
                puVar15 = (uint *)((int)puVar15 - (int)puVar2 * ((uint)puVar15 / (uint)puVar2));
              }
              if (puVar15 != puVar13) {
                if (*(int *)(*unaff_r11 + (int)puVar15 * 4) != 0) goto code_r0x0c8b85fe;
                *(int **)(*unaff_r11 + (int)puVar15 * 4) = piVar18;
              }
              piVar17 = (int *)*piVar5;
              piVar18 = piVar5;
              puVar13 = puVar15;
              if ((int *)*piVar5 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c8b863a;
        }
LAB_0c8b8e9a:
        *(undefined4 *)(*unaff_r11 + ((uint)puVar13 & (uint)pbVar14) * 4) = 0x2013d2e8;
        uVar21 = (uint)puVar13 & (uint)pbVar14;
        piVar17 = (int *)*piVar18;
        while (piVar5 = piVar17, piVar5 != (int *)0x0) {
          uVar16 = piVar5[1] & (uint)pbVar14;
          if (uVar16 != uVar21) {
            if (*(int *)(*unaff_r11 + uVar16 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar16 * 4) = piVar18;
            }
            else {
              *piVar18 = *piVar5;
              *piVar5 = **(int **)(*unaff_r11 + uVar16 * 4);
              **(undefined4 **)(*unaff_r11 + uVar16 * 4) = piVar5;
              piVar5 = piVar18;
              uVar16 = uVar21;
            }
          }
          uVar21 = uVar16;
          piVar18 = piVar5;
          piVar17 = (int *)*piVar5;
        }
      }
LAB_0c8b863a:
      unaff_r6 = (uint *)unaff_r11[1];
      unaff_r9 = puVar19;
    }
    else {
      pbVar14 = (byte *)((int)puVar2 + -1);
      if (((uint)pbVar14 & (uint)puVar2) != 0) {
        puVar2 = (uint *)FUN_0c14b6ec(puVar2);
      }
      unaff_r6 = (uint *)unaff_r11[1];
      if (unaff_r6 < puVar2) {
        cVar22 = (uint *)0x3fffffff < puVar2;
        if (!(bool)cVar22) {
          puVar7 = (undefined4 *)FUN_0c689664((int)puVar2 << 2);
          iVar4 = *unaff_r11;
          *unaff_r11 = (int)puVar7;
          if (iVar4 != 0) {
LAB_0c8b8592:
            FUN_0c688864(iVar4,unaff_r11[1] << 2);
            puVar7 = (undefined4 *)*unaff_r11;
          }
          pbVar14 = (byte *)0x0;
          unaff_r11[1] = (int)puVar2;
          *puVar7 = 0;
          if (puVar2 != (uint *)0x1) goto LAB_0c8b85ae;
          piVar18 = (int *)unaff_r11[2];
          if (piVar18 != (int *)0x0) {
            puVar13 = (uint *)piVar18[1];
            goto LAB_0c8b8e9a;
          }
          goto LAB_0c8b863a;
        }
        goto LAB_0c8ba4d6;
      }
LAB_0c8b89b4:
      if (puVar2 < unaff_r6) {
        fVar23 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
        puVar13 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
        puVar19 = puVar2;
        if ((unaff_r6 < (uint *)0x3) ||
           (pbVar14 = (byte *)((int)unaff_r6 + -1), ((uint)pbVar14 & (uint)unaff_r6) != 0)) {
          unaff_r9 = (uint *)FUN_0c14b6ec();
          if (puVar2 < unaff_r9) {
LAB_0c8b8ad2:
            puVar19 = unaff_r9;
            if (unaff_r6 <= unaff_r9) goto LAB_0c8b863a;
          }
          else {
LAB_0c8b90e6:
            if (puVar2 == (uint *)0x0) {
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
              iVar8 = (int)puVar11 << 2;
              unaff_r6 = (uint *)0x0;
              unaff_r7[6] = iVar8;
              goto LAB_0c8b8400;
            }
          }
LAB_0c8b89fe:
          cVar22 = (uint *)0x3fffffff < puVar19;
          unaff_r9 = puVar19;
          if ((bool)cVar22) goto LAB_0c8ba4d6;
        }
        else {
          if ((uint *)0x1 < puVar13) {
            pbVar14 = (byte *)(0x20 - LZCOUNT((byte *)((int)puVar13 + -1)));
            unaff_r9 = (uint *)(1 << ((uint)pbVar14 & 0xff));
            if (puVar2 < unaff_r9) goto LAB_0c8b8ad2;
            goto LAB_0c8b89fe;
          }
          if (puVar13 <= puVar2) goto LAB_0c8b90e6;
          puVar19 = (uint *)0x1;
        }
        puVar7 = (undefined4 *)FUN_0c689664((int)puVar19 * 4);
        iVar4 = *unaff_r11;
        *unaff_r11 = (int)puVar7;
        if (iVar4 == 0) {
          unaff_r11[1] = (int)puVar19;
        }
        else {
          FUN_0c688864(iVar4,unaff_r11[1] << 2);
          puVar7 = (undefined4 *)*unaff_r11;
          unaff_r11[1] = (int)puVar19;
        }
        pbVar14 = (byte *)0x0;
        *puVar7 = 0;
        if (puVar19 == (uint *)0x1) {
          piVar18 = (int *)unaff_r11[2];
          if (piVar18 != (int *)0x0) {
            puVar2 = (uint *)piVar18[1];
LAB_0c8ba20a:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar2 & (uint)pbVar14) * 4) = 0x2013d2e8;
            uVar21 = (uint)puVar2 & (uint)pbVar14;
            piVar17 = (int *)*piVar18;
            while (piVar5 = piVar17, piVar5 != (int *)0x0) {
              uVar16 = piVar5[1] & (uint)pbVar14;
              if (uVar16 != uVar21) {
                if (*(int *)(*unaff_r11 + uVar16 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar16 * 4) = piVar18;
                }
                else {
                  *piVar18 = *piVar5;
                  *piVar5 = **(undefined4 **)(*unaff_r11 + uVar16 * 4);
                  **(int **)(*unaff_r11 + uVar16 * 4) = (int)piVar5;
                  piVar5 = piVar18;
                  uVar16 = uVar21;
                }
              }
              uVar21 = uVar16;
              piVar18 = piVar5;
              piVar17 = (int *)*piVar5;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)puVar19 * 4 != iVar4);
          piVar18 = (int *)unaff_r11[2];
          if (piVar18 != (int *)0x0) {
            pbVar14 = (byte *)((int)puVar19 + -1);
            puVar2 = (uint *)piVar18[1];
            if (((uint)pbVar14 & (uint)puVar19) == 0) goto LAB_0c8ba20a;
            if (puVar19 <= puVar2) {
              puVar2 = (uint *)((int)puVar2 - (int)puVar19 * ((uint)puVar2 / (uint)puVar19));
            }
            *(undefined4 *)(*unaff_r11 + (int)puVar2 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
            puVar13 = puVar2;
            piVar17 = piVar18;
            piVar18 = (int *)*piVar17;
            if (piVar18 != (int *)0x0) {
              while( true ) {
                puVar2 = (uint *)piVar18[1];
                if (puVar19 <= puVar2) {
                  puVar2 = (uint *)((int)puVar2 - (int)puVar19 * ((uint)puVar2 / (uint)puVar19));
                }
                if (puVar2 == puVar13) goto LAB_0c8b8a7a;
                if (*(int *)(*unaff_r11 + (int)puVar2 * 4) == 0) break;
                *piVar17 = *piVar18;
                *piVar18 = **(int **)(*unaff_r11 + (int)puVar2 * 4);
                **(undefined4 **)(*unaff_r11 + (int)puVar2 * 4) = piVar18;
                piVar18 = (int *)*piVar17;
                if (piVar18 == (int *)0x0) goto LAB_0c8b863a;
              }
              *(int **)(*unaff_r11 + (int)puVar2 * 4) = piVar17;
              goto LAB_0c8b8a7a;
            }
          }
        }
        goto LAB_0c8b863a;
      }
    }
    iVar4 = *unaff_r11;
    if (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) == 0) {
      puVar11 = (uint *)((uint)puVar11 & (uint)((int)unaff_r6 + -1));
LAB_0c8b896e:
      iVar8 = (int)puVar11 << 2;
      unaff_r7[6] = iVar8;
      goto LAB_0c8b8400;
    }
    if (puVar11 < unaff_r6) goto LAB_0c8b896e;
    iVar8 = ((int)puVar11 - (int)unaff_r6 * ((uint)puVar11 / (uint)unaff_r6)) * 4;
    unaff_r7[6] = iVar8;
    piVar18 = *(int **)(iVar4 + iVar8);
    if (piVar18 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
    *piVar9 = *piVar18;
    *piVar18 = (int)piVar9;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
  iVar4 = unaff_r7[5];
  unaff_r7[5] = (undefined4 *)(iVar4 + 0x14);
  unaff_r7[7] = unaff_r7[7] + 0x14;
  puVar19 = unaff_r9;
  if ((undefined4 *)(iVar4 + 0x14) == unaff_r7 + 0x1b) {
    unaff_r6 = (uint *)unaff_r7[1];
    goto LAB_0c8b8434;
  }
  goto LAB_0c8b8298;
code_r0x0c8b85fe:
  *piVar18 = *piVar5;
  *piVar5 = **(int **)(*unaff_r11 + (int)puVar15 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar15 * 4) = piVar5;
  piVar17 = (int *)*piVar18;
  goto joined_r0x0c8b85ec;
LAB_0c8b91f8:
  param_1 = (int *)unaff_r7[5];
  pbVar14 = (byte *)(unaff_r7[4] + 0x14);
  goto joined_r0x0c8b7fa2;
LAB_0c8b7e20:
  puVar11 = (uint *)((int)unaff_r6 * 2);
  if (unaff_r6 < (uint *)0x3) {
LAB_0c8b991a:
    puVar19 = (uint *)((int)puVar11 + 1);
LAB_0c8b94be:
    fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
    puVar11 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
    if (puVar11 < puVar19) {
      puVar11 = puVar19;
    }
    if (puVar11 == (uint *)0x1) {
      if (unaff_r6 < (uint *)0x2) {
        unaff_r7[6] = pbVar14;
        unaff_r7[7] = param_1;
        puVar7 = (undefined4 *)FUN_0c689664(8);
        pbVar14 = (byte *)unaff_r7[6];
        param_1 = (int *)unaff_r7[7];
        iVar4 = *unaff_r11;
        *unaff_r11 = (int)puVar7;
        if (iVar4 == 0) {
          puVar11 = (uint *)0x2;
          *puVar7 = 0;
          unaff_r11[1] = 2;
          goto LAB_0c8b7ea4;
        }
        puVar11 = (uint *)0x2;
        goto LAB_0c8b7e80;
      }
      puVar11 = (uint *)0x2;
    }
    else {
LAB_0c8b7e50:
      if (((uint)((int)puVar11 + -1) & (uint)puVar11) != 0) {
        unaff_r7[6] = pbVar14;
        unaff_r7[7] = param_1;
        puVar11 = (uint *)FUN_0c14b6ec(puVar11);
        pbVar14 = (byte *)unaff_r7[6];
        param_1 = (int *)unaff_r7[7];
        unaff_r6 = (uint *)unaff_r11[1];
      }
      if (unaff_r6 < puVar11) goto code_r0x0c8b7e5e;
    }
    if (unaff_r6 <= puVar11) goto LAB_0c8b7f60;
  }
  else {
    fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
    puVar19 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
    if ((unaff_r7[6] & (uint)unaff_r6) != 0) {
      puVar11 = (uint *)((int)puVar11 + 1);
    }
    if (puVar11 < puVar19) {
      puVar11 = puVar19;
    }
    if (puVar11 != (uint *)0x1) goto LAB_0c8b7e50;
    puVar11 = (uint *)0x2;
  }
  fVar23 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  puVar19 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
  puVar2 = puVar11;
  if ((unaff_r6 < (uint *)0x3) || (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0)) {
    unaff_r7[6] = pbVar14;
    unaff_r7[7] = param_1;
    puVar19 = (uint *)FUN_0c14b6ec(puVar19);
    pbVar14 = (byte *)unaff_r7[6];
    param_1 = (int *)unaff_r7[7];
    if (puVar19 <= puVar11) goto LAB_0c8b9552;
LAB_0c8b9a2e:
    puVar2 = puVar19;
    if (unaff_r6 <= puVar19) goto LAB_0c8b7f5c;
  }
  else if (puVar19 < (uint *)0x2) {
    if (puVar11 < puVar19) {
      puVar2 = (uint *)0x1;
      goto LAB_0c8b9a3c;
    }
LAB_0c8b9552:
    if (puVar11 == (uint *)0x0) {
      iVar4 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar4 == 0) {
        unaff_r11[1] = 0;
        iVar4 = 0;
      }
      else {
        iVar8 = unaff_r11[1];
        unaff_r7[6] = pbVar14;
        unaff_r7[7] = param_1;
        FUN_0c688864(iVar4,iVar8 << 2);
        pbVar14 = (byte *)unaff_r7[6];
        param_1 = (int *)unaff_r7[7];
        iVar4 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      unaff_r6 = (uint *)0x0;
      pbVar20 = (byte *)0xffffffff;
      puVar11 = (uint *)param_1[1];
LAB_0c8b9588:
      puVar11 = (uint *)((uint)puVar11 & (uint)pbVar20);
      piVar9 = *(int **)(iVar4 + (int)puVar11 * 4);
      uVar21 = 0;
      goto joined_r0x0c8b7f88;
    }
  }
  else {
    puVar19 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar19 + -1)) & 0xff));
    if (puVar11 < puVar19) goto LAB_0c8b9a2e;
  }
  cVar22 = (uint *)0x3fffffff < puVar2;
  if ((bool)cVar22) goto LAB_0c8ba4d6;
LAB_0c8b9a3c:
  unaff_r7[6] = pbVar14;
  unaff_r7[7] = param_1;
  puVar7 = (undefined4 *)FUN_0c689664((int)puVar2 * 4);
  pbVar14 = (byte *)unaff_r7[6];
  param_1 = (int *)unaff_r7[7];
  iVar4 = *unaff_r11;
  *unaff_r11 = (int)puVar7;
  if (iVar4 == 0) {
    unaff_r11[1] = (int)puVar2;
  }
  else {
    iVar8 = unaff_r11[1];
    unaff_r7[6] = pbVar14;
    unaff_r7[7] = param_1;
    FUN_0c688864(iVar4,iVar8 << 2);
    pbVar14 = (byte *)unaff_r7[6];
    param_1 = (int *)unaff_r7[7];
    puVar7 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)puVar2;
  }
  pbVar20 = (byte *)0x0;
  *puVar7 = 0;
  if (puVar2 == (uint *)0x1) {
    piVar18 = (int *)unaff_r11[2];
    if (piVar18 == (int *)0x0) goto LAB_0c8b7f5c;
    unaff_r6 = (uint *)piVar18[1];
    goto LAB_0c8ba440;
  }
  iVar4 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while ((int)puVar2 * 4 - iVar4 != 0);
  piVar18 = (int *)unaff_r11[2];
  if (piVar18 == (int *)0x0) goto LAB_0c8b7f5c;
  pbVar20 = (byte *)((int)puVar2 + -1);
  unaff_r6 = (uint *)piVar18[1];
  if (((uint)pbVar20 & (uint)puVar2) == 0) {
LAB_0c8ba440:
    *(undefined4 *)(*unaff_r11 + ((uint)unaff_r6 & (uint)pbVar20) * 4) = 0x2013d2e8;
    uVar21 = (uint)unaff_r6 & (uint)pbVar20;
    piVar9 = (int *)*piVar18;
    while (piVar17 = piVar9, piVar17 != (int *)0x0) {
      uVar16 = piVar17[1] & (uint)pbVar20;
      if (uVar16 != uVar21) {
        if (*(int *)(*unaff_r11 + uVar16 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar16 * 4) = piVar18;
        }
        else {
          *piVar18 = *piVar17;
          *piVar17 = **(undefined4 **)(*unaff_r11 + uVar16 * 4);
          **(int **)(*unaff_r11 + uVar16 * 4) = (int)piVar17;
          piVar17 = piVar18;
          uVar16 = uVar21;
        }
      }
      uVar21 = uVar16;
      piVar18 = piVar17;
      piVar9 = (int *)*piVar17;
    }
    goto LAB_0c8b7f5c;
  }
  if (puVar2 <= unaff_r6) goto LAB_0c8ba4b2;
  goto LAB_0c8b9aa8;
code_r0x0c8b7e5e:
  cVar22 = (uint *)0x3fffffff < puVar11;
  unaff_r7[6] = pbVar14;
  unaff_r7[7] = param_1;
  if ((bool)cVar22) goto LAB_0c8ba4d6;
  puVar7 = (undefined4 *)FUN_0c689664((int)puVar11 << 2);
  pbVar14 = (byte *)unaff_r7[6];
  param_1 = (int *)unaff_r7[7];
  iVar4 = *unaff_r11;
  *unaff_r11 = (int)puVar7;
  if (iVar4 != 0) {
LAB_0c8b7e80:
    iVar8 = unaff_r11[1];
    unaff_r7[6] = pbVar14;
    unaff_r7[7] = param_1;
    FUN_0c688864(iVar4,iVar8 << 2);
    pbVar14 = (byte *)unaff_r7[6];
    param_1 = (int *)unaff_r7[7];
    puVar7 = (undefined4 *)*unaff_r11;
  }
  pbVar20 = (byte *)0x0;
  unaff_r11[1] = (int)puVar11;
  *puVar7 = 0;
  if (puVar11 == (uint *)0x1) {
    piVar9 = (int *)unaff_r11[2];
    if (piVar9 == (int *)0x0) goto LAB_0c8b7f5c;
    puVar2 = (uint *)piVar9[1];
    goto LAB_0c8b9cce;
  }
LAB_0c8b7ea4:
  iVar4 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while ((int)puVar11 * 4 - iVar4 != 0);
  piVar9 = (int *)unaff_r11[2];
  if (piVar9 != (int *)0x0) {
    pbVar20 = (byte *)((int)puVar11 + -1);
    puVar2 = (uint *)piVar9[1];
    if (((uint)pbVar20 & (uint)puVar11) != 0) {
      if (puVar11 <= puVar2) {
        puVar2 = (uint *)((int)puVar2 - (int)puVar11 * ((uint)puVar2 / (uint)puVar11));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar2 * 4) = 0x2013d2e8;
      piVar18 = (int *)*piVar9;
joined_r0x0c8b7ee6:
      if (piVar18 != (int *)0x0) {
        do {
          puVar19 = (uint *)piVar18[1];
          if (puVar11 <= puVar19) {
            puVar19 = (uint *)((int)puVar19 - (int)puVar11 * ((uint)puVar19 / (uint)puVar11));
          }
          if (puVar19 != puVar2) {
            if (*(int *)(*unaff_r11 + (int)puVar19 * 4) != 0) goto code_r0x0c8b7f1e;
            *(int **)(*unaff_r11 + (int)puVar19 * 4) = piVar9;
          }
          piVar17 = (int *)*piVar18;
          piVar9 = piVar18;
          piVar18 = piVar17;
          puVar2 = puVar19;
          if (piVar17 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8b7f5c;
    }
LAB_0c8b9cce:
    *(undefined4 *)(*unaff_r11 + ((uint)puVar2 & (uint)pbVar20) * 4) = 0x2013d2e8;
    uVar21 = (uint)puVar2 & (uint)pbVar20;
    piVar18 = (int *)*piVar9;
    while (piVar17 = piVar18, piVar17 != (int *)0x0) {
      uVar16 = piVar17[1] & (uint)pbVar20;
      if (uVar16 != uVar21) {
        if (*(int *)(*unaff_r11 + uVar16 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar16 * 4) = piVar9;
        }
        else {
          *piVar9 = *piVar17;
          *piVar17 = **(undefined4 **)(*unaff_r11 + uVar16 * 4);
          **(int **)(*unaff_r11 + uVar16 * 4) = (int)piVar17;
          piVar17 = piVar9;
          uVar16 = uVar21;
        }
      }
      uVar21 = uVar16;
      piVar9 = piVar17;
      piVar18 = (int *)*piVar17;
    }
  }
  goto LAB_0c8b7f5c;
code_r0x0c8b7f1e:
  *piVar9 = *piVar18;
  *piVar18 = **(int **)(*unaff_r11 + (int)puVar19 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar19 * 4) = piVar18;
  piVar18 = (int *)*piVar9;
  goto joined_r0x0c8b7ee6;
LAB_0c8ba55c:
  FUN_0c688864(piVar9,0x24);
  piVar9 = piVar18;
  do {
    if (piVar9 == (int *)0x0) {
LAB_0c8ba58c:
      if (iVar4 != 0) {
        FUN_0c688864(iVar4,uVar21 << 2);
      }
      return;
    }
    piVar18 = (int *)*piVar9;
    if (-1 < (int)((uint)*(byte *)(piVar9 + 5) << 0x1f)) goto LAB_0c8ba55c;
LAB_0c8ba574:
    FUN_0c688864(piVar9[7],piVar9[5] & 0xfffffffe);
    FUN_0c688864(piVar9,0x24);
    piVar9 = piVar18;
  } while( true );
LAB_0c8b7fc0:
  param_2 = 0x1c;
  goto code_r0x0c8b7fc4;
}


