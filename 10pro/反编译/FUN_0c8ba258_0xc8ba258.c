// FUN_0c8ba258 @ 0xc8ba258  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */

void FUN_0c8ba258(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  char *pcVar7;
  uint *puVar8;
  byte *pbVar9;
  uint *puVar10;
  byte *pbVar11;
  int iVar12;
  int *piVar13;
  uint *puVar14;
  uint uVar15;
  int *piVar16;
  int *unaff_r5;
  uint *puVar17;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  uint *unaff_r9;
  uint *puVar18;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar19;
  byte *pbVar20;
  uint *in_r12;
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
  
  do {
    piVar6 = (int *)*unaff_r5;
    piVar13 = unaff_r5;
    uVar21 = unaff_r6;
joined_r0x0c8ba24a:
    unaff_r5 = piVar6;
    if (unaff_r5 == (int *)0x0) {
LAB_0c8b863a:
      puVar17 = (uint *)unaff_r11[1];
LAB_0c8b863e:
      iVar3 = *unaff_r11;
      if (((uint)((int)puVar17 + -1) & (uint)puVar17) == 0) {
        in_r12 = (uint *)((uint)in_r12 & (uint)((int)puVar17 + -1));
      }
      else if (puVar17 <= in_r12) {
        iVar12 = ((int)in_r12 - (int)puVar17 * ((uint)in_r12 / (uint)puVar17)) * 4;
        unaff_r7[6] = iVar12;
        piVar13 = *(int **)(iVar3 + iVar12);
        if (piVar13 != (int *)0x0) goto LAB_0c8b8408;
        goto LAB_0c8b8664;
      }
      iVar12 = (int)in_r12 << 2;
      unaff_r7[6] = iVar12;
LAB_0c8b8400:
      piVar13 = *(int **)(iVar3 + iVar12);
      if (piVar13 == (int *)0x0) {
LAB_0c8b8664:
        *unaff_r8 = unaff_r11[2];
        iVar12 = unaff_r7[6];
        unaff_r11[2] = (int)unaff_r8;
        *(undefined4 *)(iVar3 + iVar12) = 0x2013d2e8;
        if (*unaff_r8 != 0) {
          puVar14 = *(uint **)(*unaff_r8 + 4);
          if (((uint)puVar17 & (uint)((int)puVar17 + -1)) == 0) {
            puVar14 = (uint *)((uint)puVar14 & (uint)((int)puVar17 + -1));
          }
          else if (puVar17 <= puVar14) {
            puVar14 = (uint *)((int)puVar14 - (int)puVar17 * ((uint)puVar14 / (uint)puVar17));
          }
          *(int **)(*unaff_r11 + (int)puVar14 * 4) = unaff_r8;
        }
      }
      else {
LAB_0c8b8408:
        *unaff_r8 = *piVar13;
        *piVar13 = (int)unaff_r8;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
      iVar3 = unaff_r7[5];
      unaff_r7[5] = (undefined4 *)(iVar3 + 0x14);
      unaff_r7[7] = unaff_r7[7] + 0x14;
      if ((undefined4 *)(iVar3 + 0x14) != unaff_r7 + 0x1b) goto LAB_0c8b8298;
      puVar17 = (uint *)unaff_r7[1];
LAB_0c8b8434:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
      }
      piVar13 = (int *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
      if ((int)piVar13 < 0) {
        FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
        pbVar11 = (byte *)(uRam2013d2d4 << 0x1f);
        if ((int)pbVar11 < 0) goto LAB_0c8b9ed0;
LAB_0c8b8452:
        puVar8 = puRam2013d2dc;
        puVar14 = puRam2013d2d8;
        *puVar17 = uRam2013d2d4;
        puVar17[1] = (uint)puVar14;
        puVar17[2] = (uint)puVar8;
LAB_0c8b845a:
        in_r12 = (uint *)0x2013d2d4;
        piVar13 = (int *)FUN_0c8cb898();
        FUN_0c8b5370(puVar17,0x2013d308);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
        }
        puVar8 = puRam2013d2dc;
        puVar14 = puRam2013d2d8;
        pbVar11 = (byte *)(uRam2013d2d4 & 0xff);
        if ((int)pbVar11 << 0x1f < 0) {
          if (puRam2013d2d8 < (uint *)0xb) {
            *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
            iVar3 = (int)unaff_r7 + 0xa5;
          }
          else {
            cVar22 = (uint *)0xffffffee < puRam2013d2d8;
            unaff_r9 = puRam2013d2dc;
            if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
            puVar18 = puRam2013d2d8 + 4;
            iVar3 = FUN_0c689664((uint)puVar18 & 0xfffffff0);
            unaff_r7[0x29] = (uint)puVar18 & 0xfffffff0 | 1;
            unaff_r7[0x2a] = puVar14;
            unaff_r7[0x2b] = iVar3;
          }
          func_0x0c4c7d80(iVar3,puVar8,(byte *)((int)puVar14 + 1));
        }
        else {
          *puVar17 = uRam2013d2d4;
          puVar17[1] = (uint)puVar14;
          puVar17[2] = (uint)puVar8;
          puVar8 = unaff_r9;
        }
        uVar2 = FUN_0c8cb898();
        FUN_0c8b5f34(puVar17,0x2013d2f4,uVar2);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
        }
        puVar18 = puRam2013d2dc;
        puVar14 = puRam2013d2d8;
        pbVar11 = (byte *)(uRam2013d2d4 & 0xff);
        piVar13 = (int *)((int)pbVar11 << 0x1f);
        if (-1 < (int)piVar13) {
          *puVar17 = uRam2013d2d4;
          puVar17[1] = (uint)puVar14;
          puVar17[2] = (uint)puVar18;
          goto LAB_0c8b84aa;
        }
        if (puRam2013d2d8 < (uint *)0xb) {
          *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
          iVar3 = (int)unaff_r7 + 0xa5;
        }
        else {
          cVar22 = (uint *)0xffffffee < puRam2013d2d8;
          unaff_r9 = puVar8;
          if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
          puVar8 = puRam2013d2d8 + 4;
          iVar3 = FUN_0c689664((uint)puVar8 & 0xfffffff0);
          unaff_r7[0x29] = (uint)puVar8 & 0xfffffff0 | 1;
          unaff_r7[0x2a] = puVar14;
          unaff_r7[0x2b] = iVar3;
        }
        func_0x0c4c7d80(iVar3,puVar18,(byte *)((int)puVar14 + 1));
LAB_0c8b84aa:
        uVar2 = FUN_0c8cb8ac();
        FUN_0c8b6af8(puVar17,0x2013d2e0,uVar2);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f)) {
          return;
        }
        FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
        return;
      }
      pbVar11 = (byte *)(uRam2013d2d4 << 0x1f);
      if (-1 < (int)pbVar11) goto LAB_0c8b8452;
LAB_0c8b9ed0:
      unaff_r9 = puRam2013d2dc;
      puVar14 = puRam2013d2d8;
      in_r12 = (uint *)0x2013d2d4;
      if (puRam2013d2d8 < (uint *)0xb) {
        *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
        iVar3 = (int)unaff_r7 + 0xa5;
LAB_0c8b9efc:
        func_0x0c4c7d80(iVar3,unaff_r9,(byte *)((int)puVar14 + 1));
        goto LAB_0c8b845a;
      }
      cVar22 = (uint *)0xffffffee < puRam2013d2d8;
      if (puRam2013d2d8 < (uint *)0xfffffff0) {
        puVar8 = puRam2013d2d8 + 4;
        iVar3 = FUN_0c689664((uint)puVar8 & 0xfffffff0);
        unaff_r7[0x29] = (uint)puVar8 & 0xfffffff0 | 1;
        unaff_r7[0x2a] = puVar14;
        unaff_r7[0x2b] = iVar3;
        goto LAB_0c8b9efc;
      }
LAB_0c8ba4d6:
      uVar26 = heapcheck();
      iStack_18 = iRam0000001f;
      piVar6 = piRam0000001b;
      uVar21 = uRam00000017;
      iVar3 = iRam00000013;
      piVar19 = (int *)uVar26;
      if (cVar22 == '\0') {
        uRam00000023._3_1_ = (undefined1)((uint6)uVar26 >> 0x20);
        uRam00000027 = (undefined1)((uint6)uVar26 >> 0x28);
code_r0x0c8ba4e6:
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piStack_1c = piRam0000001b;
        piRam0000001b = (int *)0x0;
        if (iStack_18 != 0) {
          uVar15 = piVar6[1];
          if ((uVar21 & uVar21 - 1) == 0) {
            uVar15 = uVar15 & uVar21 - 1;
          }
          else if (uVar21 <= uVar15) {
            uVar15 = uVar15 - uVar21 * (uVar15 / uVar21);
          }
          *(int ***)(iVar3 + uVar15 * 4) = &piStack_1c;
          if (iRam0000001f != 0) {
            uVar15 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar15 = uVar15 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar15) {
              uVar15 = uVar15 - uRam00000017 * (uVar15 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar15 * 4) = 0x1b;
          }
        }
        puStack_10 = in_r12;
        puStack_c = puVar14;
        if (piVar6 == (int *)0x0) goto LAB_0c8ba58c;
        piVar13 = (int *)*piVar6;
        if ((int)((uint)*(byte *)(piVar6 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
        break;
      }
      if (puVar14 != (uint *)0x0) {
        in_r12 = (uint *)0x1;
        goto code_r0x0c8ba4e6;
      }
LAB_0c8ba4b2:
      puVar17 = (uint *)((int)puVar17 - (int)puVar14 * ((uint)puVar17 / (uint)puVar14));
LAB_0c8b9aa8:
      *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2e8;
      piVar6 = (int *)*piVar19;
      while (piVar16 = piVar6, piVar16 != (int *)0x0) {
        puVar8 = (uint *)piVar16[1];
        if (puVar14 <= puVar8) {
          puVar8 = (uint *)((int)puVar8 - (int)puVar14 * ((uint)puVar8 / (uint)puVar14));
        }
        if (puVar8 != puVar17) {
          if (*(int *)(*unaff_r11 + (int)puVar8 * 4) == 0) {
            *(int **)(*unaff_r11 + (int)puVar8 * 4) = piVar19;
          }
          else {
            *piVar19 = *piVar16;
            *piVar16 = **(int **)(*unaff_r11 + (int)puVar8 * 4);
            **(undefined4 **)(*unaff_r11 + (int)puVar8 * 4) = piVar16;
            piVar16 = piVar19;
            puVar8 = puVar17;
          }
        }
        piVar19 = piVar16;
        puVar17 = puVar8;
        piVar6 = (int *)*piVar16;
      }
LAB_0c8b7f5c:
      puVar17 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
      pbVar20 = (byte *)((int)puVar17 + -1);
      puVar8 = (uint *)piVar13[1];
      iVar3 = *unaff_r11;
      uVar21 = (uint)puVar17 & (uint)pbVar20;
LAB_0c8b7f6e:
      if (uVar21 == 0) goto LAB_0c8b9588;
      if (puVar17 <= puVar8) {
        puVar8 = (uint *)((int)puVar8 - (int)puVar17 * ((uint)puVar8 / (uint)puVar17));
      }
      piVar6 = *(int **)(iVar3 + (int)puVar8 * 4);
      piVar19 = piVar13;
      piVar13 = unaff_r10;
joined_r0x0c8b7f88:
      if (piVar6 == (int *)0x0) {
        *piVar19 = unaff_r11[2];
        unaff_r11[2] = (int)piVar19;
        *(undefined4 *)(*unaff_r11 + (int)puVar8 * 4) = 0x2013d2e8;
        if (*piVar19 != 0) {
          puVar14 = *(uint **)(*piVar19 + 4);
          if (uVar21 == 0) {
            puVar14 = (uint *)((uint)puVar14 & (uint)pbVar20);
          }
          else if (puVar17 <= puVar14) {
            puVar14 = (uint *)((int)puVar14 - (int)puVar17 * ((uint)puVar14 / (uint)puVar17));
          }
          *(int **)(*unaff_r11 + (int)puVar14 * 4) = piVar19;
        }
      }
      else {
        *piVar19 = *piVar6;
        *piVar6 = (int)piVar19;
      }
      pbVar11 = pbVar11 + 0x14;
      unaff_r11[3] = unaff_r11[3] + 1;
      if (piVar13 != (int *)0x0) {
LAB_0c8b7fa6:
        if (pbVar11 != (byte *)(unaff_r7 + 0x1b)) {
          pbVar9 = (byte *)(piVar13 + 2);
          unaff_r7[7] = pbVar11;
          FUN_0c15daf8(pbVar9,pbVar11);
          pbVar11 = (byte *)unaff_r7[7];
          piVar13[5] = *(int *)(pbVar11 + 0xc);
          *(byte *)(piVar13 + 6) = pbVar11[0x10];
          unaff_r10 = (int *)*piVar13;
          if ((int)((uint)*pbVar9 << 0x1f) < 0) {
            uVar21 = piVar13[3];
            puVar14 = (uint *)piVar13[4];
          }
          else {
            uVar21 = (uint)(*pbVar9 >> 1);
            puVar14 = (uint *)((int)piVar13 + 9);
          }
          uVar15 = uVar21;
          if (3 < uVar21) {
            puVar17 = (uint *)((uVar21 - 4 & 0xfffffffc) + 4 + (int)puVar14);
            uVar4 = uVar21;
            do {
              puVar8 = puVar14 + 1;
              uVar4 = (int)unaff_r9 * uVar4 ^
                      (int)unaff_r9 * ((int)unaff_r9 * *puVar14 ^ (int)unaff_r9 * *puVar14 >> 0x18);
              puVar14 = puVar8;
            } while (puVar8 != puVar17);
            uVar15 = uVar21 & 3;
            uVar21 = uVar4;
            puVar14 = puVar17;
          }
          if (uVar15 == 2) {
LAB_0c8b950a:
            uVar21 = uVar21 ^ (uint)*(byte *)((int)puVar14 + 1) << 8;
LAB_0c8b7d2e:
            uVar21 = (int)unaff_r9 * (uVar21 ^ (byte)*puVar14);
          }
          else {
            if (uVar15 == 3) {
              uVar21 = uVar21 ^ (uint)*(byte *)((int)puVar14 + 2) << 0x10;
              goto LAB_0c8b950a;
            }
            if (uVar15 == 1) goto LAB_0c8b7d2e;
          }
          uVar21 = (int)unaff_r9 * (uVar21 ^ uVar21 >> 0xd);
          puVar8 = (uint *)(uVar21 ^ uVar21 >> 0xf);
          piVar13[1] = (int)puVar8;
          puVar17 = (uint *)unaff_r11[1];
          if (puVar17 == (uint *)0x0) {
            fVar23 = (float)unaff_r11[4];
            fVar25 = (float)(unaff_r11[3] + 1);
            if (-1 < (int)((uint)(fVar23 * unaff_s16 < fVar25) << 0x1f)) {
              puVar8 = (uint *)0x1;
              goto LAB_0c8b94be;
            }
            in_r12 = (uint *)0x0;
            goto LAB_0c8b991a;
          }
          pbVar20 = (byte *)((int)puVar17 + -1);
          uVar21 = (uint)puVar17 & (uint)pbVar20;
          unaff_r7[6] = pbVar20;
          if (uVar21 == 0) {
            unaff_r7[7] = (uint *)((uint)pbVar20 & (uint)puVar8);
            puVar18 = (uint *)((uint)pbVar20 & (uint)puVar8);
LAB_0c8b7d60:
            iVar3 = *unaff_r11;
            puVar5 = *(undefined4 **)(iVar3 + (int)puVar18 * 4);
          }
          else {
            if (puVar8 < puVar17) {
              unaff_r7[7] = puVar8;
              puVar18 = puVar8;
              goto LAB_0c8b7d60;
            }
            iVar12 = (int)puVar8 - (int)puVar17 * ((uint)puVar8 / (uint)puVar17);
            iVar3 = *unaff_r11;
            unaff_r7[7] = iVar12;
            puVar5 = *(undefined4 **)(iVar3 + iVar12 * 4);
          }
          if ((puVar5 != (undefined4 *)0x0) && (puVar14 = (uint *)*puVar5, puVar14 != (uint *)0x0))
          {
            unaff_r7[3] = pbVar20;
            unaff_r7[4] = pbVar11;
            unaff_r7[5] = unaff_r10;
            unaff_r7[2] = piVar13;
            puVar18 = (uint *)unaff_r7[7];
            unaff_r7[1] = iVar3;
            unaff_r7[7] = uVar21;
            do {
              puVar10 = (uint *)puVar14[1];
              if (puVar8 != puVar10) {
                if (unaff_r7[7] == 0) {
                  do {
                    if ((puVar18 != (uint *)((uint)puVar10 & unaff_r7[6])) ||
                       (puVar14 = (uint *)*puVar14, puVar14 == (uint *)0x0)) goto LAB_0c8b7de8;
                    puVar10 = (uint *)puVar14[1];
                  } while (puVar8 != puVar10);
                }
                else {
                  do {
                    if (puVar17 <= puVar10) {
                      puVar10 = (uint *)((int)puVar10 -
                                        (int)puVar17 * ((uint)puVar10 / (uint)puVar17));
                    }
                    if ((puVar18 != puVar10) || (puVar14 = (uint *)*puVar14, puVar14 == (uint *)0x0)
                       ) goto LAB_0c8b7de8;
                    puVar10 = (uint *)puVar14[1];
                  } while (puVar8 != puVar10);
                }
              }
              bVar1 = (byte)puVar14[2];
              if ((bVar1 & 1) == 0) {
                uVar21 = (uint)(bVar1 >> 1);
                if ((int)((uint)*pbVar9 << 0x1f) < 0) goto LAB_0c8b9192;
                if (uVar21 != *pbVar9 >> 1) goto LAB_0c8b7de2;
                iVar3 = (int)piVar13 + 9;
LAB_0c8b91d6:
                if (uVar21 == 0) goto LAB_0c8b91f8;
                pbVar11 = (byte *)(iVar3 + -1);
                puVar10 = puVar14 + 2;
                while( true ) {
                  puVar10 = (uint *)((int)puVar10 + 1);
                  pbVar11 = pbVar11 + 1;
                  if (*(byte *)puVar10 != *pbVar11) break;
                  if ((byte *)((int)puVar14 + (uVar21 - (int)puVar10) + 8) == (byte *)0x0)
                  goto LAB_0c8b91f8;
                }
              }
              else {
                uVar21 = puVar14[3];
                if ((int)((uint)*pbVar9 << 0x1f) < 0) {
LAB_0c8b9192:
                  if (piVar13[3] == uVar21) {
                    iVar3 = piVar13[4];
                    if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
                    uVar21 = puVar14[4];
                    goto LAB_0c8b7dd8;
                  }
                }
                else if (uVar21 == *pbVar9 >> 1) {
                  uVar21 = puVar14[4];
                  iVar3 = (int)piVar13 + 9;
LAB_0c8b7dd8:
                  iVar3 = FUN_0c130b48(uVar21,iVar3);
                  if (iVar3 == 0) goto LAB_0c8b91f8;
                }
              }
LAB_0c8b7de2:
              puVar14 = (uint *)*puVar14;
              if (puVar14 == (uint *)0x0) {
LAB_0c8b7de8:
                pbVar11 = (byte *)unaff_r7[4];
                unaff_r10 = (int *)unaff_r7[5];
                piVar13 = (int *)unaff_r7[2];
                pbVar20 = (byte *)unaff_r7[3];
                fVar23 = (float)unaff_r11[4];
                fVar25 = (float)(unaff_r11[3] + 1);
                fVar24 = (float)puVar17 * fVar23;
                uVar21 = unaff_r7[7];
                iVar3 = unaff_r7[1];
                if (fVar25 != fVar24 && fVar25 < fVar24 == (NAN(fVar25) || NAN(fVar24)))
                goto LAB_0c8b7e20;
                goto LAB_0c8b7f6e;
              }
            } while( true );
          }
          fVar23 = (float)unaff_r11[4];
          fVar25 = (float)(unaff_r11[3] + 1);
          if (-1 < (int)((uint)((float)puVar17 * fVar23 < fVar25) << 0x1f)) goto LAB_0c8b7f6e;
LAB_0c8b7e20:
          in_r12 = (uint *)((int)puVar17 * 2);
          if ((uint *)0x2 < puVar17) {
            fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
            puVar8 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
            if ((unaff_r7[6] & (uint)puVar17) != 0) {
              in_r12 = (uint *)((int)in_r12 + 1);
            }
            if (in_r12 < puVar8) {
              in_r12 = puVar8;
            }
            if (in_r12 != (uint *)0x1) goto LAB_0c8b7e50;
            in_r12 = (uint *)0x2;
            goto LAB_0c8b951c;
          }
LAB_0c8b991a:
          puVar8 = (uint *)((int)in_r12 + 1);
LAB_0c8b94be:
          fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
          in_r12 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
          if (in_r12 < puVar8) {
            in_r12 = puVar8;
          }
          if (in_r12 != (uint *)0x1) {
LAB_0c8b7e50:
            if (((uint)((int)in_r12 + -1) & (uint)in_r12) != 0) {
              unaff_r7[6] = pbVar11;
              unaff_r7[7] = piVar13;
              in_r12 = (uint *)FUN_0c14b6ec(in_r12);
              pbVar11 = (byte *)unaff_r7[6];
              piVar13 = (int *)unaff_r7[7];
              puVar17 = (uint *)unaff_r11[1];
            }
            if (in_r12 <= puVar17) goto LAB_0c8b9516;
            cVar22 = (uint *)0x3fffffff < in_r12;
            unaff_r7[6] = pbVar11;
            unaff_r7[7] = piVar13;
            if ((bool)cVar22) goto LAB_0c8ba4d6;
            puVar5 = (undefined4 *)FUN_0c689664((int)in_r12 << 2);
            pbVar11 = (byte *)unaff_r7[6];
            piVar13 = (int *)unaff_r7[7];
            iVar3 = *unaff_r11;
            *unaff_r11 = (int)puVar5;
            if (iVar3 != 0) {
LAB_0c8b7e80:
              iVar12 = unaff_r11[1];
              unaff_r7[6] = pbVar11;
              unaff_r7[7] = piVar13;
              FUN_0c688864(iVar3,iVar12 << 2);
              pbVar11 = (byte *)unaff_r7[6];
              piVar13 = (int *)unaff_r7[7];
              puVar5 = (undefined4 *)*unaff_r11;
            }
            pbVar20 = (byte *)0x0;
            unaff_r11[1] = (int)in_r12;
            *puVar5 = 0;
            if (in_r12 == (uint *)0x1) {
              piVar6 = (int *)unaff_r11[2];
              if (piVar6 == (int *)0x0) goto LAB_0c8b7f5c;
              puVar17 = (uint *)piVar6[1];
              goto LAB_0c8b9cce;
            }
LAB_0c8b7ea4:
            iVar3 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while ((int)in_r12 * 4 - iVar3 != 0);
            piVar6 = (int *)unaff_r11[2];
            if (piVar6 == (int *)0x0) goto LAB_0c8b7f5c;
            pbVar20 = (byte *)((int)in_r12 + -1);
            puVar17 = (uint *)piVar6[1];
            if (((uint)pbVar20 & (uint)in_r12) != 0) {
              if (in_r12 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)in_r12 * ((uint)puVar17 / (uint)in_r12));
              }
              *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2e8;
              piVar19 = (int *)*piVar6;
joined_r0x0c8b7ee6:
              if (piVar19 != (int *)0x0) {
                do {
                  puVar14 = (uint *)piVar19[1];
                  if (in_r12 <= puVar14) {
                    puVar14 = (uint *)((int)puVar14 - (int)in_r12 * ((uint)puVar14 / (uint)in_r12));
                  }
                  if (puVar14 != puVar17) {
                    if (*(int *)(*unaff_r11 + (int)puVar14 * 4) != 0) goto code_r0x0c8b7f1e;
                    *(int **)(*unaff_r11 + (int)puVar14 * 4) = piVar6;
                  }
                  piVar16 = (int *)*piVar19;
                  piVar6 = piVar19;
                  piVar19 = piVar16;
                  puVar17 = puVar14;
                  if (piVar16 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8b7f5c;
            }
LAB_0c8b9cce:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)pbVar20) * 4) = 0x2013d2e8;
            uVar21 = (uint)puVar17 & (uint)pbVar20;
            piVar19 = (int *)*piVar6;
            while (piVar16 = piVar19, piVar16 != (int *)0x0) {
              uVar15 = piVar16[1] & (uint)pbVar20;
              if (uVar15 != uVar21) {
                if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar15 * 4) = piVar6;
                }
                else {
                  *piVar6 = *piVar16;
                  *piVar16 = **(undefined4 **)(*unaff_r11 + uVar15 * 4);
                  **(int **)(*unaff_r11 + uVar15 * 4) = (int)piVar16;
                  piVar16 = piVar6;
                  uVar15 = uVar21;
                }
              }
              uVar21 = uVar15;
              piVar6 = piVar16;
              piVar19 = (int *)*piVar16;
            }
            goto LAB_0c8b7f5c;
          }
          if (puVar17 < (uint *)0x2) {
            unaff_r7[6] = pbVar11;
            unaff_r7[7] = piVar13;
            puVar5 = (undefined4 *)FUN_0c689664(8);
            pbVar11 = (byte *)unaff_r7[6];
            piVar13 = (int *)unaff_r7[7];
            iVar3 = *unaff_r11;
            *unaff_r11 = (int)puVar5;
            if (iVar3 != 0) {
              in_r12 = (uint *)0x2;
              goto LAB_0c8b7e80;
            }
            in_r12 = (uint *)0x2;
            *puVar5 = 0;
            unaff_r11[1] = 2;
            goto LAB_0c8b7ea4;
          }
          in_r12 = (uint *)0x2;
LAB_0c8b9516:
          if (puVar17 <= in_r12) goto LAB_0c8b7f60;
LAB_0c8b951c:
          fVar23 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar8 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
          puVar14 = in_r12;
          if ((puVar17 < (uint *)0x3) || (((uint)((int)puVar17 + -1) & (uint)puVar17) != 0)) {
            unaff_r7[6] = pbVar11;
            unaff_r7[7] = piVar13;
            puVar8 = (uint *)FUN_0c14b6ec(puVar8);
            pbVar11 = (byte *)unaff_r7[6];
            piVar13 = (int *)unaff_r7[7];
            if (in_r12 < puVar8) {
LAB_0c8b9a2e:
              puVar14 = puVar8;
              if (puVar17 <= puVar8) goto LAB_0c8b7f5c;
LAB_0c8b9a34:
              cVar22 = (uint *)0x3fffffff < puVar14;
              if (!(bool)cVar22) goto LAB_0c8b9a3c;
              goto LAB_0c8ba4d6;
            }
LAB_0c8b9552:
            if (in_r12 != (uint *)0x0) goto LAB_0c8b9a34;
            iVar3 = *unaff_r11;
            *unaff_r11 = 0;
            if (iVar3 == 0) {
              unaff_r11[1] = 0;
              iVar3 = 0;
            }
            else {
              iVar12 = unaff_r11[1];
              unaff_r7[6] = pbVar11;
              unaff_r7[7] = piVar13;
              FUN_0c688864(iVar3,iVar12 << 2);
              pbVar11 = (byte *)unaff_r7[6];
              piVar13 = (int *)unaff_r7[7];
              iVar3 = *unaff_r11;
              unaff_r11[1] = 0;
            }
            puVar17 = (uint *)0x0;
            pbVar20 = (byte *)0xffffffff;
            puVar8 = (uint *)piVar13[1];
LAB_0c8b9588:
            puVar8 = (uint *)((uint)puVar8 & (uint)pbVar20);
            piVar6 = *(int **)(iVar3 + (int)puVar8 * 4);
            uVar21 = 0;
            piVar19 = piVar13;
            piVar13 = unaff_r10;
            goto joined_r0x0c8b7f88;
          }
          if ((uint *)0x1 < puVar8) {
            puVar8 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar8 + -1)) & 0xff));
            if (in_r12 < puVar8) goto LAB_0c8b9a2e;
            goto LAB_0c8b9a34;
          }
          if (puVar8 <= in_r12) goto LAB_0c8b9552;
          puVar14 = (uint *)0x1;
LAB_0c8b9a3c:
          unaff_r7[6] = pbVar11;
          unaff_r7[7] = piVar13;
          puVar5 = (undefined4 *)FUN_0c689664((int)puVar14 * 4);
          pbVar11 = (byte *)unaff_r7[6];
          piVar13 = (int *)unaff_r7[7];
          iVar3 = *unaff_r11;
          *unaff_r11 = (int)puVar5;
          if (iVar3 == 0) {
            unaff_r11[1] = (int)puVar14;
          }
          else {
            iVar12 = unaff_r11[1];
            unaff_r7[6] = pbVar11;
            unaff_r7[7] = piVar13;
            FUN_0c688864(iVar3,iVar12 << 2);
            pbVar11 = (byte *)unaff_r7[6];
            piVar13 = (int *)unaff_r7[7];
            puVar5 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)puVar14;
          }
          pbVar20 = (byte *)0x0;
          *puVar5 = 0;
          if (puVar14 == (uint *)0x1) {
            piVar19 = (int *)unaff_r11[2];
            if (piVar19 == (int *)0x0) goto LAB_0c8b7f5c;
            puVar17 = (uint *)piVar19[1];
            goto LAB_0c8ba440;
          }
          iVar3 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while ((int)puVar14 * 4 - iVar3 != 0);
          piVar19 = (int *)unaff_r11[2];
          if (piVar19 == (int *)0x0) goto LAB_0c8b7f5c;
          pbVar20 = (byte *)((int)puVar14 + -1);
          puVar17 = (uint *)piVar19[1];
          if (((uint)pbVar20 & (uint)puVar14) == 0) goto LAB_0c8ba440;
          if (puVar17 < puVar14) goto LAB_0c8b9aa8;
          goto LAB_0c8ba4b2;
        }
        bVar1 = *(byte *)(piVar13 + 2);
        puVar17 = (uint *)*unaff_r7;
        piVar6 = (int *)*piVar13;
        while( true ) {
          piVar19 = piVar6;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar13[4],piVar13[2] & 0xfffffffe);
            FUN_0c688864(piVar13,0x1c);
          }
          else {
            FUN_0c688864(piVar13,0x1c);
          }
          unaff_r10 = piVar13;
          if (piVar19 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar19 + 2);
          piVar6 = (int *)*piVar19;
          piVar13 = piVar19;
        }
        goto LAB_0c8b8434;
      }
LAB_0c8b9206:
      unaff_r7[5] = pbVar11;
      puVar17 = (uint *)*unaff_r7;
      unaff_r10 = piVar13;
      if (pbVar11 == (byte *)(unaff_r7 + 0x1b)) goto LAB_0c8b8434;
      unaff_r10 = (int *)0x5bd1e995;
      unaff_r7[7] = unaff_r7[5] + 1;
      unaff_r7[1] = puVar17;
LAB_0c8b8298:
      pbVar11 = (byte *)unaff_r7[7];
      if ((int)((uint)pbVar11[-1] << 0x1f) < 0) {
        uVar21 = *(uint *)(pbVar11 + 3);
        pbVar11 = *(byte **)(pbVar11 + 7);
      }
      else {
        uVar21 = (uint)(*(byte *)unaff_r7[5] >> 1);
      }
      pbVar20 = pbVar11;
      uVar15 = uVar21;
      uVar4 = uVar21;
      if (3 < uVar21) {
        do {
          pbVar9 = pbVar20 + 4;
          uVar4 = (int)unaff_r10 * uVar4 ^
                  (int)unaff_r10 *
                  ((int)unaff_r10 * *(int *)pbVar20 ^
                  (uint)((int)unaff_r10 * *(int *)pbVar20) >> 0x18);
          pbVar20 = pbVar9;
        } while (pbVar11 + (uVar21 - 4 & 0xfffffffc) + 4 != pbVar9);
        pbVar20 = pbVar11 + (uVar21 - 4 & 0xfffffffc) + 4;
        uVar15 = uVar21 & 3;
      }
      if (uVar15 == 2) {
LAB_0c8b8518:
        uVar4 = uVar4 ^ (uint)pbVar20[1] << 8;
LAB_0c8b82f4:
        uVar4 = (int)unaff_r10 * (*pbVar20 ^ uVar4);
      }
      else {
        if (uVar15 == 3) {
          uVar4 = uVar4 ^ (uint)pbVar20[2] << 0x10;
          goto LAB_0c8b8518;
        }
        if (uVar15 == 1) goto LAB_0c8b82f4;
      }
      uVar15 = (int)unaff_r10 * (uVar4 ^ uVar4 >> 0xd);
      puVar17 = (uint *)unaff_r11[1];
      in_r12 = (uint *)(uVar15 ^ uVar15 >> 0xf);
      if (puVar17 == (uint *)0x0) {
        unaff_r7[6] = 0;
      }
      else {
        pbVar20 = (byte *)((int)puVar17 + -1);
        unaff_r7[4] = (uint)puVar17 & (uint)pbVar20;
        if (((uint)puVar17 & (uint)pbVar20) == 0) {
          unaff_r9 = (uint *)((uint)in_r12 & (uint)pbVar20);
        }
        else {
          unaff_r9 = in_r12;
          if (puVar17 <= in_r12) {
            unaff_r9 = (uint *)((int)in_r12 - (int)puVar17 * ((uint)in_r12 / (uint)puVar17));
          }
        }
        piVar13 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
        unaff_r7[6] = (int)unaff_r9 << 2;
        if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
          unaff_r7[2] = pbVar20;
          unaff_r7[3] = pbVar11;
          do {
            puVar14 = (uint *)piVar13[1];
            if (in_r12 != puVar14) {
              if (unaff_r7[4] == 0) {
                while ((unaff_r9 == (uint *)((uint)puVar14 & unaff_r7[2]) &&
                       (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0))) {
                  puVar14 = (uint *)piVar13[1];
                  if (in_r12 == puVar14) goto LAB_0c8b8364;
                }
              }
              else {
                while( true ) {
                  if (puVar17 <= puVar14) {
                    puVar14 = (uint *)((int)puVar14 - (int)puVar17 * ((uint)puVar14 / (uint)puVar17)
                                      );
                  }
                  if ((unaff_r9 != puVar14) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
                  break;
                  puVar14 = (uint *)piVar13[1];
                  if (in_r12 == puVar14) goto LAB_0c8b8364;
                }
              }
              break;
            }
LAB_0c8b8364:
            bVar1 = *(byte *)(piVar13 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar13[3] == uVar21) &&
                 (iVar3 = FUN_0c130b48(piVar13[4],unaff_r7[3],uVar21), iVar3 == 0))
              goto LAB_0c8b841c;
            }
            else if (uVar21 == bVar1 >> 1) {
              if (uVar21 == 0) goto LAB_0c8b841c;
              pcVar7 = (char *)(unaff_r7[3] + -1);
              piVar6 = piVar13 + 2;
              while( true ) {
                piVar6 = (int *)((int)piVar6 + 1);
                pcVar7 = pcVar7 + 1;
                if (*(char *)piVar6 != *pcVar7) break;
                if ((char *)((int)(piVar13 + 2) + ((uint)(bVar1 >> 1) - (int)piVar6)) == (char *)0x0
                   ) goto LAB_0c8b841c;
              }
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
      }
      unaff_r8 = (int *)FUN_0c689664(0x1c);
      puVar14 = (uint *)(unaff_r8 + 2);
      if (puVar14 != (uint *)0x0) {
        piVar13 = (int *)unaff_r7[7];
        pbVar11 = (byte *)(uint)*(byte *)((int)piVar13 + -1);
        if ((int)pbVar11 << 0x1f < 0) {
          unaff_r9 = *(uint **)((int)piVar13 + 3);
          uVar2 = *(undefined4 *)((int)piVar13 + 7);
          if (unaff_r9 < (uint *)0xb) {
            *(char *)(unaff_r8 + 2) = (char)((int)unaff_r9 << 1);
            iVar3 = (int)unaff_r8 + 9;
          }
          else {
            cVar22 = (uint *)0xffffffee < unaff_r9;
            unaff_r7[3] = uVar2;
            if ((uint *)0xffffffef < unaff_r9) goto LAB_0c8ba4d6;
            unaff_r7[4] = (uint)(unaff_r9 + 4) & 0xfffffff0;
            iVar3 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
            uVar21 = unaff_r7[4];
            unaff_r8[4] = iVar3;
            unaff_r8[2] = uVar21 | 1;
            uVar2 = unaff_r7[3];
            unaff_r8[3] = (int)unaff_r9;
          }
          func_0x0c4c7d80(iVar3,uVar2,(byte *)((int)unaff_r9 + 1));
        }
        else {
          iVar3 = *(int *)((int)piVar13 + 3);
          iVar12 = *(int *)((int)piVar13 + 7);
          *puVar14 = *(uint *)((int)piVar13 + -1);
          unaff_r8[3] = iVar3;
          unaff_r8[4] = iVar12;
        }
        iVar3 = *(int *)(unaff_r7[7] + 0xf);
        unaff_r8[5] = *(int *)(unaff_r7[7] + 0xb);
        unaff_r8[6] = iVar3;
      }
      fVar23 = (float)unaff_r11[4];
      fVar25 = (float)(unaff_r11[3] + 1);
      fVar24 = (float)puVar17 * fVar23;
      piVar13 = (int *)0x0;
      unaff_r8[1] = (int)in_r12;
      *unaff_r8 = 0;
      if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) {
        if (puVar17 != (uint *)0x0) {
          iVar3 = *unaff_r11;
          iVar12 = unaff_r7[6];
          goto LAB_0c8b8400;
        }
        puVar8 = (uint *)0x1;
      }
      else {
        puVar8 = (uint *)((int)puVar17 * 2);
        if (puVar17 < (uint *)0x3) {
          puVar8 = (uint *)((int)puVar8 + 1);
        }
        else if (((uint)((int)puVar17 + -1) & (uint)puVar17) != 0) {
          puVar8 = (uint *)((int)puVar8 + 1);
        }
      }
      fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
      puVar14 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
      if (puVar14 < puVar8) {
        puVar14 = puVar8;
      }
      if (puVar14 == (uint *)0x1) {
        puVar17 = (uint *)unaff_r11[1];
        if (puVar17 < (uint *)0x2) goto LAB_0c8b8ef4;
        puVar14 = (uint *)0x2;
        pbVar11 = (byte *)0x1;
      }
      else {
        pbVar11 = (byte *)((int)puVar14 + -1);
        if (((uint)pbVar11 & (uint)puVar14) != 0) {
          puVar14 = (uint *)FUN_0c14b6ec(puVar14);
        }
        puVar17 = (uint *)unaff_r11[1];
        if (puVar17 < puVar14) {
          cVar22 = (uint *)0x3fffffff < puVar14;
          if (!(bool)cVar22) {
            puVar5 = (undefined4 *)FUN_0c689664((int)puVar14 << 2);
            iVar3 = *unaff_r11;
            *unaff_r11 = (int)puVar5;
            if (iVar3 != 0) goto LAB_0c8b8592;
LAB_0c8b85a0:
            pbVar11 = (byte *)0x0;
            unaff_r11[1] = (int)puVar14;
            *puVar5 = 0;
            if (puVar14 != (uint *)0x1) goto LAB_0c8b85ae;
            piVar13 = (int *)unaff_r11[2];
            if (piVar13 != (int *)0x0) {
              puVar17 = (uint *)piVar13[1];
              goto LAB_0c8b8e9a;
            }
            goto LAB_0c8b863a;
          }
          goto LAB_0c8ba4d6;
        }
      }
      if (puVar17 <= puVar14) goto LAB_0c8b863e;
      fVar23 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      puVar18 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
      puVar8 = puVar14;
      if ((puVar17 < (uint *)0x3) ||
         (pbVar11 = (byte *)((int)puVar17 + -1), ((uint)pbVar11 & (uint)puVar17) != 0)) {
        unaff_r9 = (uint *)FUN_0c14b6ec();
        if (puVar14 < unaff_r9) {
LAB_0c8b8ad2:
          puVar8 = unaff_r9;
          if (puVar17 <= unaff_r9) goto LAB_0c8b863a;
        }
        else {
LAB_0c8b90e6:
          if (puVar14 == (uint *)0x0) {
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
            iVar12 = (int)in_r12 << 2;
            puVar17 = (uint *)0x0;
            unaff_r7[6] = iVar12;
            goto LAB_0c8b8400;
          }
        }
LAB_0c8b89fe:
        cVar22 = (uint *)0x3fffffff < puVar8;
        unaff_r9 = puVar8;
        if ((bool)cVar22) goto LAB_0c8ba4d6;
      }
      else {
        if ((uint *)0x1 < puVar18) {
          pbVar11 = (byte *)(0x20 - LZCOUNT((byte *)((int)puVar18 + -1)));
          unaff_r9 = (uint *)(1 << ((uint)pbVar11 & 0xff));
          if (puVar14 < unaff_r9) goto LAB_0c8b8ad2;
          goto LAB_0c8b89fe;
        }
        if (puVar18 <= puVar14) goto LAB_0c8b90e6;
        puVar8 = (uint *)0x1;
      }
      puVar5 = (undefined4 *)FUN_0c689664((int)puVar8 * 4);
      iVar3 = *unaff_r11;
      *unaff_r11 = (int)puVar5;
      if (iVar3 == 0) {
        unaff_r11[1] = (int)puVar8;
      }
      else {
        FUN_0c688864(iVar3,unaff_r11[1] << 2);
        puVar5 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = (int)puVar8;
      }
      param_3 = (byte *)0x0;
      *puVar5 = 0;
      unaff_r9 = puVar8;
      if (puVar8 == (uint *)0x1) {
        piVar13 = (int *)unaff_r11[2];
        if (piVar13 == (int *)0x0) goto LAB_0c8b863a;
        puVar17 = (uint *)piVar13[1];
        goto LAB_0c8ba20a;
      }
      iVar3 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar3) = 0;
        iVar3 = iVar3 + 4;
      } while ((int)puVar8 * 4 != iVar3);
      piVar13 = (int *)unaff_r11[2];
      if (piVar13 == (int *)0x0) goto LAB_0c8b863a;
      param_3 = (byte *)((int)puVar8 + -1);
      puVar17 = (uint *)piVar13[1];
      if (((uint)param_3 & (uint)puVar8) == 0) goto LAB_0c8ba20a;
      if (puVar8 <= puVar17) {
        puVar17 = (uint *)((int)puVar17 - (int)puVar8 * ((uint)puVar17 / (uint)puVar8));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
      do {
        puVar14 = puVar17;
        piVar6 = piVar13;
        piVar13 = (int *)*piVar6;
        while( true ) {
          if (piVar13 == (int *)0x0) goto LAB_0c8b863a;
          puVar17 = (uint *)piVar13[1];
          if (puVar8 <= puVar17) {
            puVar17 = (uint *)((int)puVar17 - (int)puVar8 * ((uint)puVar17 / (uint)puVar8));
          }
          if (puVar17 == puVar14) goto LAB_0c8b8a7a;
          if (*(int *)(*unaff_r11 + (int)puVar17 * 4) == 0) break;
          *piVar6 = *piVar13;
          *piVar13 = **(int **)(*unaff_r11 + (int)puVar17 * 4);
          **(undefined4 **)(*unaff_r11 + (int)puVar17 * 4) = piVar13;
          piVar13 = (int *)*piVar6;
        }
        *(int **)(*unaff_r11 + (int)puVar17 * 4) = piVar6;
      } while( true );
    }
    unaff_r6 = unaff_r5[1] & (uint)param_3;
    if (unaff_r6 != uVar21) {
      if (*(int *)(*unaff_r11 + unaff_r6 * 4) == 0) {
        *(int **)(*unaff_r11 + unaff_r6 * 4) = piVar13;
      }
      else {
        *piVar13 = *unaff_r5;
        *unaff_r5 = **(undefined4 **)(*unaff_r11 + unaff_r6 * 4);
        **(int **)(*unaff_r11 + unaff_r6 * 4) = (int)unaff_r5;
        unaff_r5 = piVar13;
        unaff_r6 = uVar21;
      }
    }
  } while( true );
LAB_0c8ba55c:
  FUN_0c688864(piVar6,0x24);
  piVar6 = piVar13;
  do {
    if (piVar6 == (int *)0x0) {
LAB_0c8ba58c:
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,uVar21 << 2);
      }
      return;
    }
    piVar13 = (int *)*piVar6;
    if (-1 < (int)((uint)*(byte *)(piVar6 + 5) << 0x1f)) goto LAB_0c8ba55c;
LAB_0c8ba574:
    FUN_0c688864(piVar6[7],piVar6[5] & 0xfffffffe);
    FUN_0c688864(piVar6,0x24);
    piVar6 = piVar13;
  } while( true );
LAB_0c8b91f8:
  piVar13 = (int *)unaff_r7[5];
  pbVar11 = (byte *)(unaff_r7[4] + 0x14);
  if (piVar13 == (int *)0x0) goto LAB_0c8b9206;
  goto LAB_0c8b7fa6;
code_r0x0c8b7f1e:
  *piVar6 = *piVar19;
  *piVar19 = **(int **)(*unaff_r11 + (int)puVar14 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar14 * 4) = piVar19;
  piVar19 = (int *)*piVar6;
  goto joined_r0x0c8b7ee6;
LAB_0c8ba440:
  *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)pbVar20) * 4) = 0x2013d2e8;
  uVar21 = (uint)puVar17 & (uint)pbVar20;
  piVar6 = (int *)*piVar19;
  while (piVar16 = piVar6, piVar16 != (int *)0x0) {
    uVar15 = piVar16[1] & (uint)pbVar20;
    if (uVar15 != uVar21) {
      if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar15 * 4) = piVar19;
      }
      else {
        *piVar19 = *piVar16;
        *piVar16 = **(undefined4 **)(*unaff_r11 + uVar15 * 4);
        **(int **)(*unaff_r11 + uVar15 * 4) = (int)piVar16;
        piVar16 = piVar19;
        uVar15 = uVar21;
      }
    }
    uVar21 = uVar15;
    piVar19 = piVar16;
    piVar6 = (int *)*piVar16;
  }
  goto LAB_0c8b7f5c;
LAB_0c8b8ef4:
  puVar5 = (undefined4 *)FUN_0c689664(8);
  iVar3 = *unaff_r11;
  *unaff_r11 = (int)puVar5;
  if (iVar3 != 0) {
    puVar14 = (uint *)0x2;
LAB_0c8b8592:
    FUN_0c688864(iVar3,unaff_r11[1] << 2);
    puVar5 = (undefined4 *)*unaff_r11;
    goto LAB_0c8b85a0;
  }
  puVar14 = (uint *)0x2;
  *puVar5 = 0;
  unaff_r11[1] = 2;
LAB_0c8b85ae:
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while (iVar3 != (int)puVar14 * 4);
  piVar13 = (int *)unaff_r11[2];
  if (piVar13 != (int *)0x0) {
    pbVar11 = (byte *)((int)puVar14 + -1);
    puVar17 = (uint *)piVar13[1];
    if (((uint)pbVar11 & (uint)puVar14) != 0) {
      if (puVar14 <= puVar17) {
        puVar17 = (uint *)((int)puVar17 - (int)puVar14 * ((uint)puVar17 / (uint)puVar14));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2e8;
      piVar6 = (int *)*piVar13;
joined_r0x0c8b85ec:
      if (piVar6 != (int *)0x0) {
        do {
          piVar19 = piVar6;
          puVar8 = (uint *)piVar19[1];
          if (puVar14 <= puVar8) {
            puVar8 = (uint *)((int)puVar8 - (int)puVar14 * ((uint)puVar8 / (uint)puVar14));
          }
          if (puVar8 != puVar17) {
            if (*(int *)(*unaff_r11 + (int)puVar8 * 4) != 0) goto code_r0x0c8b85fe;
            *(int **)(*unaff_r11 + (int)puVar8 * 4) = piVar13;
          }
          piVar6 = (int *)*piVar19;
          piVar13 = piVar19;
          puVar17 = puVar8;
          if ((int *)*piVar19 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8b863a;
    }
LAB_0c8b8e9a:
    *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)pbVar11) * 4) = 0x2013d2e8;
    uVar21 = (uint)puVar17 & (uint)pbVar11;
    piVar6 = (int *)*piVar13;
    while (piVar19 = piVar6, piVar19 != (int *)0x0) {
      uVar15 = piVar19[1] & (uint)pbVar11;
      if (uVar15 != uVar21) {
        if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar15 * 4) = piVar13;
        }
        else {
          *piVar13 = *piVar19;
          *piVar19 = **(undefined4 **)(*unaff_r11 + uVar15 * 4);
          **(int **)(*unaff_r11 + uVar15 * 4) = (int)piVar19;
          piVar19 = piVar13;
          uVar15 = uVar21;
        }
      }
      uVar21 = uVar15;
      piVar13 = piVar19;
      piVar6 = (int *)*piVar19;
    }
  }
  goto LAB_0c8b863a;
code_r0x0c8b85fe:
  *piVar13 = *piVar19;
  *piVar19 = **(int **)(*unaff_r11 + (int)puVar8 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar8 * 4) = piVar19;
  piVar6 = (int *)*piVar13;
  goto joined_r0x0c8b85ec;
LAB_0c8ba20a:
  uVar21 = (uint)puVar17 & (uint)param_3;
  *(undefined4 *)(*unaff_r11 + uVar21 * 4) = 0x2013d2e8;
  piVar6 = (int *)*piVar13;
  goto joined_r0x0c8ba24a;
}


