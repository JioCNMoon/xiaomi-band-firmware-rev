// FUN_0c8b9cf4 @ 0xc8b9cf4  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8b9cf4(int *param_1,uint param_2,int *param_3)

{
  byte bVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  char *pcVar12;
  byte *pbVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  int *unaff_r4;
  byte *unaff_r5;
  int *piVar17;
  uint *puVar18;
  undefined4 *unaff_r7;
  uint *unaff_r9;
  uint *puVar19;
  int *unaff_r10;
  int *unaff_r11;
  byte *pbVar20;
  byte *pbVar21;
  uint in_r12;
  uint uVar22;
  byte *in_lr;
  char cVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float unaff_s16;
  undefined6 uVar27;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
  do {
    piVar11 = param_1;
    *unaff_r4 = **(int **)(*unaff_r11 + param_2 * 4);
    **(undefined4 **)(*unaff_r11 + param_2 * 4) = unaff_r4;
    param_2 = in_r12;
LAB_0c8b9d0a:
    do {
      piVar17 = (int *)*piVar11;
      param_1 = piVar11;
      in_r12 = param_2;
      while (piVar11 = piVar17, piVar11 == (int *)0x0) {
LAB_0c8b7f5c:
        do {
          puVar18 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
          pbVar20 = (byte *)((int)puVar18 + -1);
          puVar16 = (uint *)param_3[1];
          iVar4 = *unaff_r11;
          uVar22 = (uint)puVar18 & (uint)pbVar20;
LAB_0c8b7f6e:
          if (uVar22 == 0) goto LAB_0c8b9588;
          if (puVar18 <= puVar16) {
            puVar16 = (uint *)((int)puVar16 - (int)puVar18 * ((uint)puVar16 / (uint)puVar18));
          }
          piVar11 = *(int **)(iVar4 + (int)puVar16 * 4);
joined_r0x0c8b7f88:
          if (piVar11 == (int *)0x0) {
            *param_3 = unaff_r11[2];
            unaff_r11[2] = (int)param_3;
            *(undefined4 *)(*unaff_r11 + (int)puVar16 * 4) = 0x2013d2e8;
            if (*param_3 != 0) {
              puVar16 = *(uint **)(*param_3 + 4);
              if (uVar22 == 0) {
                puVar16 = (uint *)((uint)puVar16 & (uint)pbVar20);
              }
              else if (puVar18 <= puVar16) {
                puVar16 = (uint *)((int)puVar16 - (int)puVar18 * ((uint)puVar16 / (uint)puVar18));
              }
              *(int **)(*unaff_r11 + (int)puVar16 * 4) = param_3;
            }
          }
          else {
            *param_3 = *piVar11;
            *piVar11 = (int)param_3;
          }
          pbVar20 = in_lr + 0x14;
          unaff_r11[3] = unaff_r11[3] + 1;
          param_3 = unaff_r10;
joined_r0x0c8b7fa2:
          if (param_3 == (int *)0x0) {
            unaff_r7[5] = pbVar20;
            puVar18 = (uint *)*unaff_r7;
            unaff_r10 = param_3;
            if (pbVar20 == (byte *)(unaff_r7 + 0x1b)) goto LAB_0c8b8434;
            unaff_r10 = (int *)0x5bd1e995;
            unaff_r7[7] = unaff_r7[5] + 1;
            unaff_r7[1] = puVar18;
            goto LAB_0c8b8298;
          }
          if (pbVar20 == (byte *)(unaff_r7 + 0x1b)) {
            bVar1 = *(byte *)(param_3 + 2);
            puVar18 = (uint *)*unaff_r7;
            piVar11 = (int *)*param_3;
            while( true ) {
              piVar17 = piVar11;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(param_3[4],param_3[2] & 0xfffffffe);
                FUN_0c688864(param_3,0x1c);
              }
              else {
                FUN_0c688864(param_3,0x1c);
              }
              unaff_r10 = param_3;
              if (piVar17 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar17 + 2);
              piVar11 = (int *)*piVar17;
              param_3 = piVar17;
            }
            goto LAB_0c8b8434;
          }
          pbVar21 = (byte *)(param_3 + 2);
          unaff_r7[7] = pbVar20;
          FUN_0c15daf8(pbVar21,pbVar20);
          in_lr = (byte *)unaff_r7[7];
          param_3[5] = *(int *)(in_lr + 0xc);
          *(byte *)(param_3 + 6) = in_lr[0x10];
          unaff_r10 = (int *)*param_3;
          if ((int)((uint)*pbVar21 << 0x1f) < 0) {
            uVar22 = param_3[3];
            puVar3 = (uint *)param_3[4];
          }
          else {
            uVar22 = (uint)(*pbVar21 >> 1);
            puVar3 = (uint *)((int)param_3 + 9);
          }
          uVar15 = uVar22;
          if (3 < uVar22) {
            puVar18 = (uint *)((uVar22 - 4 & 0xfffffffc) + 4 + (int)puVar3);
            uVar8 = uVar22;
            do {
              puVar16 = puVar3 + 1;
              uVar8 = (int)unaff_r9 * uVar8 ^
                      (int)unaff_r9 * ((int)unaff_r9 * *puVar3 ^ (int)unaff_r9 * *puVar3 >> 0x18);
              puVar3 = puVar16;
            } while (puVar16 != puVar18);
            uVar15 = uVar22 & 3;
            uVar22 = uVar8;
            puVar3 = puVar18;
          }
          if (uVar15 == 2) {
LAB_0c8b950a:
            uVar22 = uVar22 ^ (uint)*(byte *)((int)puVar3 + 1) << 8;
LAB_0c8b7d2e:
            uVar22 = (int)unaff_r9 * (uVar22 ^ (byte)*puVar3);
          }
          else {
            if (uVar15 == 3) {
              uVar22 = uVar22 ^ (uint)*(byte *)((int)puVar3 + 2) << 0x10;
              goto LAB_0c8b950a;
            }
            if (uVar15 == 1) goto LAB_0c8b7d2e;
          }
          uVar22 = (int)unaff_r9 * (uVar22 ^ uVar22 >> 0xd);
          puVar16 = (uint *)(uVar22 ^ uVar22 >> 0xf);
          param_3[1] = (int)puVar16;
          puVar18 = (uint *)unaff_r11[1];
          if (puVar18 == (uint *)0x0) {
            fVar24 = (float)unaff_r11[4];
            fVar26 = (float)(unaff_r11[3] + 1);
            if (-1 < (int)((uint)(fVar24 * unaff_s16 < fVar26) << 0x1f)) {
              puVar19 = (uint *)0x1;
              goto LAB_0c8b94be;
            }
            puVar16 = (uint *)0x0;
            goto LAB_0c8b991a;
          }
          pbVar20 = (byte *)((int)puVar18 + -1);
          uVar22 = (uint)puVar18 & (uint)pbVar20;
          unaff_r7[6] = pbVar20;
          if (uVar22 == 0) {
            unaff_r7[7] = (uint *)((uint)pbVar20 & (uint)puVar16);
            puVar19 = (uint *)((uint)pbVar20 & (uint)puVar16);
LAB_0c8b7d60:
            iVar4 = *unaff_r11;
            puVar9 = *(undefined4 **)(iVar4 + (int)puVar19 * 4);
          }
          else {
            if (puVar16 < puVar18) {
              unaff_r7[7] = puVar16;
              puVar19 = puVar16;
              goto LAB_0c8b7d60;
            }
            iVar10 = (int)puVar16 - (int)puVar18 * ((uint)puVar16 / (uint)puVar18);
            iVar4 = *unaff_r11;
            unaff_r7[7] = iVar10;
            puVar9 = *(undefined4 **)(iVar4 + iVar10 * 4);
          }
          if ((puVar9 != (undefined4 *)0x0) && (puVar3 = (uint *)*puVar9, puVar3 != (uint *)0x0)) {
            unaff_r7[3] = pbVar20;
            unaff_r7[4] = in_lr;
            unaff_r7[5] = unaff_r10;
            unaff_r7[2] = param_3;
            puVar19 = (uint *)unaff_r7[7];
            unaff_r7[1] = iVar4;
            unaff_r7[7] = uVar22;
            do {
              puVar14 = (uint *)puVar3[1];
              if (puVar16 != puVar14) {
                if (unaff_r7[7] == 0) {
                  do {
                    if ((puVar19 != (uint *)((uint)puVar14 & unaff_r7[6])) ||
                       (puVar3 = (uint *)*puVar3, puVar3 == (uint *)0x0)) goto LAB_0c8b7de8;
                    puVar14 = (uint *)puVar3[1];
                  } while (puVar16 != puVar14);
                }
                else {
                  do {
                    if (puVar18 <= puVar14) {
                      puVar14 = (uint *)((int)puVar14 -
                                        (int)puVar18 * ((uint)puVar14 / (uint)puVar18));
                    }
                    if ((puVar19 != puVar14) || (puVar3 = (uint *)*puVar3, puVar3 == (uint *)0x0))
                    goto LAB_0c8b7de8;
                    puVar14 = (uint *)puVar3[1];
                  } while (puVar16 != puVar14);
                }
              }
              bVar1 = (byte)puVar3[2];
              if ((bVar1 & 1) == 0) {
                uVar22 = (uint)(bVar1 >> 1);
                if ((int)((uint)*pbVar21 << 0x1f) < 0) goto LAB_0c8b9192;
                if (uVar22 != *pbVar21 >> 1) goto LAB_0c8b7de2;
                iVar4 = (int)param_3 + 9;
LAB_0c8b91d6:
                if (uVar22 == 0) goto LAB_0c8b91f8;
                pbVar20 = (byte *)(iVar4 + -1);
                puVar14 = puVar3 + 2;
                while( true ) {
                  puVar14 = (uint *)((int)puVar14 + 1);
                  pbVar20 = pbVar20 + 1;
                  if (*(byte *)puVar14 != *pbVar20) break;
                  if ((byte *)((int)puVar3 + (uVar22 - (int)puVar14) + 8) == (byte *)0x0)
                  goto LAB_0c8b91f8;
                }
              }
              else {
                uVar22 = puVar3[3];
                if ((int)((uint)*pbVar21 << 0x1f) < 0) {
LAB_0c8b9192:
                  if (param_3[3] == uVar22) {
                    iVar4 = param_3[4];
                    if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
                    uVar22 = puVar3[4];
                    goto LAB_0c8b7dd8;
                  }
                }
                else if (uVar22 == *pbVar21 >> 1) {
                  uVar22 = puVar3[4];
                  iVar4 = (int)param_3 + 9;
LAB_0c8b7dd8:
                  iVar4 = FUN_0c130b48(uVar22,iVar4);
                  if (iVar4 == 0) goto LAB_0c8b91f8;
                }
              }
LAB_0c8b7de2:
              puVar3 = (uint *)*puVar3;
              if (puVar3 == (uint *)0x0) {
LAB_0c8b7de8:
                in_lr = (byte *)unaff_r7[4];
                unaff_r10 = (int *)unaff_r7[5];
                param_3 = (int *)unaff_r7[2];
                pbVar20 = (byte *)unaff_r7[3];
                fVar24 = (float)unaff_r11[4];
                fVar26 = (float)(unaff_r11[3] + 1);
                fVar25 = (float)puVar18 * fVar24;
                uVar22 = unaff_r7[7];
                iVar4 = unaff_r7[1];
                if (fVar26 != fVar25 && fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25)))
                goto LAB_0c8b7e20;
                goto LAB_0c8b7f6e;
              }
            } while( true );
          }
          fVar24 = (float)unaff_r11[4];
          fVar26 = (float)(unaff_r11[3] + 1);
          if (-1 < (int)((uint)((float)puVar18 * fVar24 < fVar26) << 0x1f)) goto LAB_0c8b7f6e;
LAB_0c8b7e20:
          puVar16 = (uint *)((int)puVar18 * 2);
          if ((uint *)0x2 < puVar18) {
            fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
            puVar19 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
            if ((unaff_r7[6] & (uint)puVar18) != 0) {
              puVar16 = (uint *)((int)puVar16 + 1);
            }
            if (puVar16 < puVar19) {
              puVar16 = puVar19;
            }
            if (puVar16 != (uint *)0x1) goto LAB_0c8b7e50;
            puVar16 = (uint *)0x2;
            goto LAB_0c8b951c;
          }
LAB_0c8b991a:
          puVar19 = (uint *)((int)puVar16 + 1);
LAB_0c8b94be:
          fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
          puVar16 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (puVar16 < puVar19) {
            puVar16 = puVar19;
          }
          if (puVar16 != (uint *)0x1) {
LAB_0c8b7e50:
            if (((uint)((int)puVar16 + -1) & (uint)puVar16) != 0) {
              unaff_r7[6] = in_lr;
              unaff_r7[7] = param_3;
              puVar16 = (uint *)FUN_0c14b6ec(puVar16);
              in_lr = (byte *)unaff_r7[6];
              param_3 = (int *)unaff_r7[7];
              puVar18 = (uint *)unaff_r11[1];
            }
            if (puVar18 < puVar16) {
              cVar23 = (uint *)0x3fffffff < puVar16;
              unaff_r7[6] = in_lr;
              unaff_r7[7] = param_3;
              if ((bool)cVar23) goto LAB_0c8ba4d6;
              puVar9 = (undefined4 *)FUN_0c689664((int)puVar16 << 2);
              in_lr = (byte *)unaff_r7[6];
              param_3 = (int *)unaff_r7[7];
              iVar4 = *unaff_r11;
              *unaff_r11 = (int)puVar9;
              if (iVar4 != 0) goto LAB_0c8b7e80;
LAB_0c8b7e96:
              unaff_r5 = (byte *)0x0;
              unaff_r11[1] = (int)puVar16;
              *puVar9 = 0;
              if (puVar16 != (uint *)0x1) goto LAB_0c8b7ea4;
              param_1 = (int *)unaff_r11[2];
              if (param_1 == (int *)0x0) goto LAB_0c8b7f5c;
              puVar18 = (uint *)param_1[1];
              goto LAB_0c8b9cce;
            }
LAB_0c8b9516:
            if (puVar18 <= puVar16) goto LAB_0c8b7f60;
LAB_0c8b951c:
            fVar24 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            puVar19 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
            puVar3 = puVar16;
            if ((puVar18 < (uint *)0x3) || (((uint)((int)puVar18 + -1) & (uint)puVar18) != 0)) {
              unaff_r7[6] = in_lr;
              unaff_r7[7] = param_3;
              puVar19 = (uint *)FUN_0c14b6ec(puVar19);
              in_lr = (byte *)unaff_r7[6];
              param_3 = (int *)unaff_r7[7];
              if (puVar16 < puVar19) {
LAB_0c8b9a2e:
                puVar3 = puVar19;
                if (puVar18 <= puVar19) goto LAB_0c8b7f5c;
LAB_0c8b9a34:
                cVar23 = (uint *)0x3fffffff < puVar3;
                if (!(bool)cVar23) goto LAB_0c8b9a3c;
                goto LAB_0c8ba4d6;
              }
LAB_0c8b9552:
              if (puVar16 != (uint *)0x0) goto LAB_0c8b9a34;
              iVar4 = *unaff_r11;
              *unaff_r11 = 0;
              if (iVar4 == 0) {
                unaff_r11[1] = 0;
                iVar4 = 0;
              }
              else {
                iVar10 = unaff_r11[1];
                unaff_r7[6] = in_lr;
                unaff_r7[7] = param_3;
                FUN_0c688864(iVar4,iVar10 << 2);
                in_lr = (byte *)unaff_r7[6];
                param_3 = (int *)unaff_r7[7];
                iVar4 = *unaff_r11;
                unaff_r11[1] = 0;
              }
              puVar18 = (uint *)0x0;
              pbVar20 = (byte *)0xffffffff;
              puVar16 = (uint *)param_3[1];
LAB_0c8b9588:
              puVar16 = (uint *)((uint)puVar16 & (uint)pbVar20);
              piVar11 = *(int **)(iVar4 + (int)puVar16 * 4);
              uVar22 = 0;
              goto joined_r0x0c8b7f88;
            }
            if ((uint *)0x1 < puVar19) {
              puVar19 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar19 + -1)) & 0xff));
              if (puVar16 < puVar19) goto LAB_0c8b9a2e;
              goto LAB_0c8b9a34;
            }
            if (puVar19 <= puVar16) goto LAB_0c8b9552;
            puVar3 = (uint *)0x1;
LAB_0c8b9a3c:
            unaff_r7[6] = in_lr;
            unaff_r7[7] = param_3;
            puVar9 = (undefined4 *)FUN_0c689664((int)puVar3 * 4);
            in_lr = (byte *)unaff_r7[6];
            param_3 = (int *)unaff_r7[7];
            iVar4 = *unaff_r11;
            *unaff_r11 = (int)puVar9;
            if (iVar4 == 0) {
              unaff_r11[1] = (int)puVar3;
            }
            else {
              iVar10 = unaff_r11[1];
              unaff_r7[6] = in_lr;
              unaff_r7[7] = param_3;
              FUN_0c688864(iVar4,iVar10 << 2);
              in_lr = (byte *)unaff_r7[6];
              param_3 = (int *)unaff_r7[7];
              puVar9 = (undefined4 *)*unaff_r11;
              unaff_r11[1] = (int)puVar3;
            }
            pbVar20 = (byte *)0x0;
            *puVar9 = 0;
            if (puVar3 == (uint *)0x1) {
              piVar17 = (int *)unaff_r11[2];
              if (piVar17 == (int *)0x0) goto LAB_0c8b7f5c;
              puVar18 = (uint *)piVar17[1];
              goto LAB_0c8ba440;
            }
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)puVar3 * 4 - iVar4 != 0);
            piVar17 = (int *)unaff_r11[2];
            if (piVar17 != (int *)0x0) {
              pbVar20 = (byte *)((int)puVar3 + -1);
              puVar18 = (uint *)piVar17[1];
              if (((uint)pbVar20 & (uint)puVar3) != 0) {
                if (puVar3 <= puVar18) goto LAB_0c8ba4b2;
                goto LAB_0c8b9aa8;
              }
LAB_0c8ba440:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar18 & (uint)pbVar20) * 4) = 0x2013d2e8;
              uVar22 = (uint)puVar18 & (uint)pbVar20;
              piVar11 = (int *)*piVar17;
              while (piVar6 = piVar11, piVar6 != (int *)0x0) {
                uVar15 = piVar6[1] & (uint)pbVar20;
                if (uVar15 != uVar22) {
                  if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar15 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar6;
                    *piVar6 = **(undefined4 **)(*unaff_r11 + uVar15 * 4);
                    **(int **)(*unaff_r11 + uVar15 * 4) = (int)piVar6;
                    piVar6 = piVar17;
                    uVar15 = uVar22;
                  }
                }
                uVar22 = uVar15;
                piVar17 = piVar6;
                piVar11 = (int *)*piVar6;
              }
            }
            goto LAB_0c8b7f5c;
          }
          if ((uint *)0x1 < puVar18) {
            puVar16 = (uint *)0x2;
            goto LAB_0c8b9516;
          }
          unaff_r7[6] = in_lr;
          unaff_r7[7] = param_3;
          puVar9 = (undefined4 *)FUN_0c689664(8);
          in_lr = (byte *)unaff_r7[6];
          param_3 = (int *)unaff_r7[7];
          iVar4 = *unaff_r11;
          *unaff_r11 = (int)puVar9;
          if (iVar4 != 0) {
            puVar16 = (uint *)0x2;
LAB_0c8b7e80:
            iVar10 = unaff_r11[1];
            unaff_r7[6] = in_lr;
            unaff_r7[7] = param_3;
            FUN_0c688864(iVar4,iVar10 << 2);
            in_lr = (byte *)unaff_r7[6];
            param_3 = (int *)unaff_r7[7];
            puVar9 = (undefined4 *)*unaff_r11;
            goto LAB_0c8b7e96;
          }
          puVar16 = (uint *)0x2;
          *puVar9 = 0;
          unaff_r11[1] = 2;
LAB_0c8b7ea4:
          iVar4 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)puVar16 * 4 - iVar4 != 0);
          param_1 = (int *)unaff_r11[2];
        } while (param_1 == (int *)0x0);
        unaff_r5 = (byte *)((int)puVar16 + -1);
        puVar18 = (uint *)param_1[1];
        if (((uint)unaff_r5 & (uint)puVar16) != 0) {
          if (puVar16 <= puVar18) {
            puVar18 = (uint *)((int)puVar18 - (int)puVar16 * ((uint)puVar18 / (uint)puVar16));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar18 * 4) = 0x2013d2e8;
          piVar11 = (int *)*param_1;
joined_r0x0c8b7ee6:
          if (piVar11 != (int *)0x0) {
            do {
              puVar19 = (uint *)piVar11[1];
              if (puVar16 <= puVar19) {
                puVar19 = (uint *)((int)puVar19 - (int)puVar16 * ((uint)puVar19 / (uint)puVar16));
              }
              if (puVar19 != puVar18) {
                if (*(int *)(*unaff_r11 + (int)puVar19 * 4) != 0) goto code_r0x0c8b7f1e;
                *(int **)(*unaff_r11 + (int)puVar19 * 4) = param_1;
              }
              piVar17 = (int *)*piVar11;
              param_1 = piVar11;
              piVar11 = piVar17;
              puVar18 = puVar19;
              if (piVar17 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c8b7f5c;
        }
LAB_0c8b9cce:
        in_r12 = (uint)puVar18 & (uint)unaff_r5;
        *(undefined4 *)(*unaff_r11 + in_r12 * 4) = 0x2013d2e8;
        piVar17 = (int *)*param_1;
      }
      param_2 = piVar11[1] & (uint)unaff_r5;
    } while (param_2 == in_r12);
    if (*(int *)(*unaff_r11 + param_2 * 4) == 0) {
      *(int **)(*unaff_r11 + param_2 * 4) = param_1;
      goto LAB_0c8b9d0a;
    }
    *param_1 = *piVar11;
    unaff_r4 = piVar11;
  } while( true );
code_r0x0c8b85fe:
  *piVar17 = *piVar7;
  *piVar7 = **(int **)(*unaff_r11 + (int)puVar19 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar19 * 4) = piVar7;
  piVar6 = (int *)*piVar17;
  goto joined_r0x0c8b85ec;
LAB_0c8b91f8:
  param_3 = (int *)unaff_r7[5];
  pbVar20 = (byte *)(unaff_r7[4] + 0x14);
  goto joined_r0x0c8b7fa2;
code_r0x0c8b7f1e:
  *param_1 = *piVar11;
  *piVar11 = **(int **)(*unaff_r11 + (int)puVar19 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar19 * 4) = piVar11;
  piVar11 = (int *)*param_1;
  goto joined_r0x0c8b7ee6;
LAB_0c8ba55c:
  FUN_0c688864(piVar11,0x24);
  piVar11 = piVar17;
  do {
    if (piVar11 == (int *)0x0) {
LAB_0c8ba58c:
      if (iVar4 != 0) {
        FUN_0c688864(iVar4,uVar22 << 2);
      }
      return;
    }
    piVar17 = (int *)*piVar11;
    if (-1 < (int)((uint)*(byte *)(piVar11 + 5) << 0x1f)) goto LAB_0c8ba55c;
LAB_0c8ba574:
    FUN_0c688864(piVar11[7],piVar11[5] & 0xfffffffe);
    FUN_0c688864(piVar11,0x24);
    piVar11 = piVar17;
  } while( true );
LAB_0c8b8298:
  do {
    pbVar20 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar20[-1] << 0x1f) < 0) {
      uVar22 = *(uint *)(pbVar20 + 3);
      pbVar20 = *(byte **)(pbVar20 + 7);
    }
    else {
      uVar22 = (uint)(*(byte *)unaff_r7[5] >> 1);
    }
    pbVar21 = pbVar20;
    uVar15 = uVar22;
    uVar8 = uVar22;
    if (3 < uVar22) {
      do {
        pbVar13 = pbVar21 + 4;
        uVar8 = uVar8 * 0x5bd1e995 ^
                (*(int *)pbVar21 * 0x5bd1e995 ^ (uint)(*(int *)pbVar21 * 0x5bd1e995) >> 0x18) *
                0x5bd1e995;
        pbVar21 = pbVar13;
      } while (pbVar20 + (uVar22 - 4 & 0xfffffffc) + 4 != pbVar13);
      pbVar21 = pbVar20 + (uVar22 - 4 & 0xfffffffc) + 4;
      uVar15 = uVar22 & 3;
    }
    if (uVar15 == 2) {
LAB_0c8b8518:
      uVar8 = uVar8 ^ (uint)pbVar21[1] << 8;
LAB_0c8b82f4:
      uVar8 = (*pbVar21 ^ uVar8) * 0x5bd1e995;
    }
    else {
      if (uVar15 == 3) {
        uVar8 = uVar8 ^ (uint)pbVar21[2] << 0x10;
        goto LAB_0c8b8518;
      }
      if (uVar15 == 1) goto LAB_0c8b82f4;
    }
    uVar15 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
    puVar18 = (uint *)unaff_r11[1];
    puVar16 = (uint *)(uVar15 ^ uVar15 >> 0xf);
    if (puVar18 == (uint *)0x0) {
      unaff_r7[6] = 0;
    }
    else {
      pbVar21 = (byte *)((int)puVar18 + -1);
      unaff_r7[4] = (uint)puVar18 & (uint)pbVar21;
      if (((uint)puVar18 & (uint)pbVar21) == 0) {
        puVar19 = (uint *)((uint)puVar16 & (uint)pbVar21);
      }
      else {
        puVar19 = puVar16;
        if (puVar18 <= puVar16) {
          puVar19 = (uint *)((int)puVar16 - (int)puVar18 * ((uint)puVar16 / (uint)puVar18));
        }
      }
      piVar11 = *(int **)(*unaff_r11 + (int)puVar19 * 4);
      unaff_r7[6] = (int)puVar19 << 2;
      unaff_r9 = puVar19;
      if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
        unaff_r7[2] = pbVar21;
        unaff_r7[3] = pbVar20;
        do {
          puVar3 = (uint *)piVar11[1];
          if (puVar16 != puVar3) {
            if (unaff_r7[4] == 0) {
              do {
                if ((puVar19 != (uint *)((uint)puVar3 & unaff_r7[2])) ||
                   (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c8b838e;
                puVar3 = (uint *)piVar11[1];
              } while (puVar16 != puVar3);
            }
            else {
              do {
                if (puVar18 <= puVar3) {
                  puVar3 = (uint *)((int)puVar3 - (int)puVar18 * ((uint)puVar3 / (uint)puVar18));
                }
                if ((puVar19 != puVar3) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
                goto LAB_0c8b838e;
                puVar3 = (uint *)piVar11[1];
              } while (puVar16 != puVar3);
            }
          }
          bVar1 = *(byte *)(piVar11 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar11[3] == uVar22) &&
               (iVar4 = FUN_0c130b48(piVar11[4],unaff_r7[3],uVar22), iVar4 == 0)) goto LAB_0c8b841c;
          }
          else if (uVar22 == bVar1 >> 1) {
            if (uVar22 == 0) goto LAB_0c8b841c;
            pcVar12 = (char *)(unaff_r7[3] + -1);
            piVar17 = piVar11 + 2;
            while( true ) {
              piVar17 = (int *)((int)piVar17 + 1);
              pcVar12 = pcVar12 + 1;
              if (*(char *)piVar17 != *pcVar12) break;
              if ((char *)((int)(piVar11 + 2) + ((uint)(bVar1 >> 1) - (int)piVar17)) == (char *)0x0)
              goto LAB_0c8b841c;
            }
          }
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)0x0);
      }
    }
LAB_0c8b838e:
    piVar11 = (int *)FUN_0c689664(0x1c);
    puVar3 = (uint *)(piVar11 + 2);
    if (puVar3 != (uint *)0x0) {
      param_3 = (int *)unaff_r7[7];
      in_lr = (byte *)(uint)*(byte *)((int)param_3 + -1);
      if ((int)in_lr << 0x1f < 0) {
        unaff_r9 = *(uint **)((int)param_3 + 3);
        uVar5 = *(undefined4 *)((int)param_3 + 7);
        if (unaff_r9 < (uint *)0xb) {
          *(char *)(piVar11 + 2) = (char)((int)unaff_r9 << 1);
          iVar4 = (int)piVar11 + 9;
        }
        else {
          cVar23 = (uint *)0xffffffee < unaff_r9;
          unaff_r7[3] = uVar5;
          if ((uint *)0xffffffef < unaff_r9) goto LAB_0c8ba4d6;
          unaff_r7[4] = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar4 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          uVar22 = unaff_r7[4];
          piVar11[4] = iVar4;
          piVar11[2] = uVar22 | 1;
          uVar5 = unaff_r7[3];
          piVar11[3] = (int)unaff_r9;
        }
        func_0x0c4c7d80(iVar4,uVar5,(byte *)((int)unaff_r9 + 1));
      }
      else {
        iVar4 = *(int *)((int)param_3 + 3);
        iVar10 = *(int *)((int)param_3 + 7);
        *puVar3 = *(uint *)((int)param_3 + -1);
        piVar11[3] = iVar4;
        piVar11[4] = iVar10;
      }
      iVar4 = *(int *)(unaff_r7[7] + 0xf);
      piVar11[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar11[6] = iVar4;
    }
    fVar24 = (float)unaff_r11[4];
    fVar26 = (float)(unaff_r11[3] + 1);
    fVar25 = (float)puVar18 * fVar24;
    param_3 = (int *)0x0;
    piVar11[1] = (int)puVar16;
    *piVar11 = 0;
    puVar19 = unaff_r9;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      if (puVar18 == (uint *)0x0) {
        puVar14 = (uint *)0x1;
        goto LAB_0c8b8548;
      }
      iVar4 = *unaff_r11;
      iVar10 = unaff_r7[6];
LAB_0c8b8400:
      piVar17 = *(int **)(iVar4 + iVar10);
      if (piVar17 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
      *piVar11 = unaff_r11[2];
      iVar10 = unaff_r7[6];
      unaff_r11[2] = (int)piVar11;
      *(undefined4 *)(iVar4 + iVar10) = 0x2013d2e8;
      if (*piVar11 != 0) {
        puVar16 = *(uint **)(*piVar11 + 4);
        if (((uint)puVar18 & (uint)((int)puVar18 + -1)) == 0) {
          puVar16 = (uint *)((uint)puVar16 & (uint)((int)puVar18 + -1));
        }
        else if (puVar18 <= puVar16) {
          puVar16 = (uint *)((int)puVar16 - (int)puVar18 * ((uint)puVar16 / (uint)puVar18));
        }
        *(int **)(*unaff_r11 + (int)puVar16 * 4) = piVar11;
      }
    }
    else {
      puVar14 = (uint *)((int)puVar18 * 2);
      if (puVar18 < (uint *)0x3) {
        puVar14 = (uint *)((int)puVar14 + 1);
      }
      else if (((uint)((int)puVar18 + -1) & (uint)puVar18) != 0) {
        puVar14 = (uint *)((int)puVar14 + 1);
      }
LAB_0c8b8548:
      fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
      puVar3 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (puVar3 < puVar14) {
        puVar3 = puVar14;
      }
      if (puVar3 == (uint *)0x1) {
        puVar18 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < puVar18) {
          puVar3 = (uint *)0x2;
          in_lr = (byte *)0x1;
          goto LAB_0c8b89b4;
        }
        puVar9 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r11;
        *unaff_r11 = (int)puVar9;
        if (iVar4 != 0) {
          puVar3 = (uint *)0x2;
          goto LAB_0c8b8592;
        }
        puVar3 = (uint *)0x2;
        *puVar9 = 0;
        unaff_r11[1] = 2;
LAB_0c8b85ae:
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)puVar3 * 4);
        piVar17 = (int *)unaff_r11[2];
        if (piVar17 != (int *)0x0) {
          pbVar20 = (byte *)((int)puVar3 + -1);
          puVar18 = (uint *)piVar17[1];
          if (((uint)pbVar20 & (uint)puVar3) != 0) {
            if (puVar3 <= puVar18) {
              puVar18 = (uint *)((int)puVar18 - (int)puVar3 * ((uint)puVar18 / (uint)puVar3));
            }
            *(undefined4 *)(*unaff_r11 + (int)puVar18 * 4) = 0x2013d2e8;
            piVar6 = (int *)*piVar17;
joined_r0x0c8b85ec:
            if (piVar6 != (int *)0x0) {
              do {
                piVar7 = piVar6;
                puVar19 = (uint *)piVar7[1];
                if (puVar3 <= puVar19) {
                  puVar19 = (uint *)((int)puVar19 - (int)puVar3 * ((uint)puVar19 / (uint)puVar3));
                }
                if (puVar19 != puVar18) {
                  if (*(int *)(*unaff_r11 + (int)puVar19 * 4) != 0) goto code_r0x0c8b85fe;
                  *(int **)(*unaff_r11 + (int)puVar19 * 4) = piVar17;
                }
                piVar6 = (int *)*piVar7;
                piVar17 = piVar7;
                puVar18 = puVar19;
                if ((int *)*piVar7 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8b863a;
          }
LAB_0c8b8e9a:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar18 & (uint)pbVar20) * 4) = 0x2013d2e8;
          uVar22 = (uint)puVar18 & (uint)pbVar20;
          piVar6 = (int *)*piVar17;
          while (piVar7 = piVar6, piVar7 != (int *)0x0) {
            uVar15 = piVar7[1] & (uint)pbVar20;
            if (uVar15 != uVar22) {
              if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar15 * 4) = piVar17;
              }
              else {
                *piVar17 = *piVar7;
                *piVar7 = **(int **)(*unaff_r11 + uVar15 * 4);
                **(undefined4 **)(*unaff_r11 + uVar15 * 4) = piVar7;
                piVar7 = piVar17;
                uVar15 = uVar22;
              }
            }
            uVar22 = uVar15;
            piVar17 = piVar7;
            piVar6 = (int *)*piVar7;
          }
        }
LAB_0c8b863a:
        puVar18 = (uint *)unaff_r11[1];
        puVar19 = unaff_r9;
      }
      else {
        in_lr = (byte *)((int)puVar3 + -1);
        if (((uint)in_lr & (uint)puVar3) != 0) {
          puVar3 = (uint *)FUN_0c14b6ec(puVar3);
        }
        puVar18 = (uint *)unaff_r11[1];
        if (puVar18 < puVar3) {
          cVar23 = (uint *)0x3fffffff < puVar3;
          if (!(bool)cVar23) {
            puVar9 = (undefined4 *)FUN_0c689664((int)puVar3 << 2);
            iVar4 = *unaff_r11;
            *unaff_r11 = (int)puVar9;
            if (iVar4 != 0) {
LAB_0c8b8592:
              FUN_0c688864(iVar4,unaff_r11[1] << 2);
              puVar9 = (undefined4 *)*unaff_r11;
            }
            pbVar20 = (byte *)0x0;
            unaff_r11[1] = (int)puVar3;
            *puVar9 = 0;
            if (puVar3 != (uint *)0x1) goto LAB_0c8b85ae;
            piVar17 = (int *)unaff_r11[2];
            if (piVar17 != (int *)0x0) {
              puVar18 = (uint *)piVar17[1];
              goto LAB_0c8b8e9a;
            }
            goto LAB_0c8b863a;
          }
          goto LAB_0c8ba4d6;
        }
LAB_0c8b89b4:
        if (puVar3 < puVar18) {
          fVar24 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar14 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
          if ((puVar18 < (uint *)0x3) ||
             (in_lr = (byte *)((int)puVar18 + -1), ((uint)in_lr & (uint)puVar18) != 0)) {
            puVar19 = (uint *)FUN_0c14b6ec();
            if (puVar3 < puVar19) {
LAB_0c8b8ad2:
              unaff_r9 = puVar19;
              if (puVar18 <= puVar19) goto LAB_0c8b863a;
            }
            else {
LAB_0c8b90e6:
              unaff_r9 = puVar3;
              if (puVar3 == (uint *)0x0) {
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
                iVar10 = (int)puVar16 << 2;
                puVar18 = (uint *)0x0;
                unaff_r7[6] = iVar10;
                goto LAB_0c8b8400;
              }
            }
LAB_0c8b89fe:
            cVar23 = (uint *)0x3fffffff < unaff_r9;
            if ((bool)cVar23) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar14) {
              in_lr = (byte *)(0x20 - LZCOUNT((byte *)((int)puVar14 + -1)));
              puVar19 = (uint *)(1 << ((uint)in_lr & 0xff));
              unaff_r9 = puVar3;
              if (puVar3 < puVar19) goto LAB_0c8b8ad2;
              goto LAB_0c8b89fe;
            }
            if (puVar14 <= puVar3) goto LAB_0c8b90e6;
            unaff_r9 = (uint *)0x1;
          }
          puVar9 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
          iVar4 = *unaff_r11;
          *unaff_r11 = (int)puVar9;
          if (iVar4 == 0) {
            unaff_r11[1] = (int)unaff_r9;
          }
          else {
            FUN_0c688864(iVar4,unaff_r11[1] << 2);
            puVar9 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)unaff_r9;
          }
          pbVar20 = (byte *)0x0;
          *puVar9 = 0;
          if (unaff_r9 == (uint *)0x1) {
            piVar17 = (int *)unaff_r11[2];
            if (piVar17 != (int *)0x0) {
              puVar18 = (uint *)piVar17[1];
LAB_0c8ba20a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar18 & (uint)pbVar20) * 4) = 0x2013d2e8;
              uVar22 = (uint)puVar18 & (uint)pbVar20;
              piVar6 = (int *)*piVar17;
              while (piVar7 = piVar6, piVar7 != (int *)0x0) {
                uVar15 = piVar7[1] & (uint)pbVar20;
                if (uVar15 != uVar22) {
                  if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar15 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar7;
                    *piVar7 = **(undefined4 **)(*unaff_r11 + uVar15 * 4);
                    **(int **)(*unaff_r11 + uVar15 * 4) = (int)piVar7;
                    piVar7 = piVar17;
                    uVar15 = uVar22;
                  }
                }
                uVar22 = uVar15;
                piVar17 = piVar7;
                piVar6 = (int *)*piVar7;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)unaff_r9 * 4 != iVar4);
            piVar17 = (int *)unaff_r11[2];
            if (piVar17 != (int *)0x0) {
              pbVar20 = (byte *)((int)unaff_r9 + -1);
              puVar18 = (uint *)piVar17[1];
              if (((uint)pbVar20 & (uint)unaff_r9) == 0) goto LAB_0c8ba20a;
              if (unaff_r9 <= puVar18) {
                puVar18 = (uint *)((int)puVar18 - (int)unaff_r9 * ((uint)puVar18 / (uint)unaff_r9));
              }
              *(undefined4 *)(*unaff_r11 + (int)puVar18 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
              puVar19 = puVar18;
              piVar6 = piVar17;
              piVar17 = (int *)*piVar6;
              if (piVar17 != (int *)0x0) {
                while( true ) {
                  puVar18 = (uint *)piVar17[1];
                  if (unaff_r9 <= puVar18) {
                    puVar18 = (uint *)((int)puVar18 -
                                      (int)unaff_r9 * ((uint)puVar18 / (uint)unaff_r9));
                  }
                  if (puVar18 == puVar19) goto LAB_0c8b8a7a;
                  if (*(int *)(*unaff_r11 + (int)puVar18 * 4) == 0) break;
                  *piVar6 = *piVar17;
                  *piVar17 = **(int **)(*unaff_r11 + (int)puVar18 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar18 * 4) = piVar17;
                  piVar17 = (int *)*piVar6;
                  if (piVar17 == (int *)0x0) goto LAB_0c8b863a;
                }
                *(int **)(*unaff_r11 + (int)puVar18 * 4) = piVar6;
                goto LAB_0c8b8a7a;
              }
            }
          }
          goto LAB_0c8b863a;
        }
      }
      iVar4 = *unaff_r11;
      if (((uint)((int)puVar18 + -1) & (uint)puVar18) == 0) {
        puVar16 = (uint *)((uint)puVar16 & (uint)((int)puVar18 + -1));
LAB_0c8b896e:
        iVar10 = (int)puVar16 << 2;
        unaff_r7[6] = iVar10;
        goto LAB_0c8b8400;
      }
      if (puVar16 < puVar18) goto LAB_0c8b896e;
      iVar10 = ((int)puVar16 - (int)puVar18 * ((uint)puVar16 / (uint)puVar18)) * 4;
      unaff_r7[6] = iVar10;
      piVar17 = *(int **)(iVar4 + iVar10);
      if (piVar17 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
      *piVar11 = *piVar17;
      *piVar17 = (int)piVar11;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
    iVar4 = unaff_r7[5];
    unaff_r7[5] = (undefined4 *)(iVar4 + 0x14);
    unaff_r7[7] = unaff_r7[7] + 0x14;
    unaff_r9 = puVar19;
  } while ((undefined4 *)(iVar4 + 0x14) != unaff_r7 + 0x1b);
  puVar18 = (uint *)unaff_r7[1];
LAB_0c8b8434:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
  }
  param_3 = (int *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
  if ((int)param_3 < 0) {
    FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
    in_lr = (byte *)(uRam2013d2d4 << 0x1f);
    if ((int)in_lr < 0) goto LAB_0c8b9ed0;
LAB_0c8b8452:
    puVar19 = puRam2013d2dc;
    puVar16 = puRam2013d2d8;
    *puVar18 = uRam2013d2d4;
    puVar18[1] = (uint)puVar16;
    puVar18[2] = (uint)puVar19;
  }
  else {
    in_lr = (byte *)(uRam2013d2d4 << 0x1f);
    if (-1 < (int)in_lr) goto LAB_0c8b8452;
LAB_0c8b9ed0:
    unaff_r9 = puRam2013d2dc;
    puVar19 = puRam2013d2d8;
    puVar16 = (uint *)0x2013d2d4;
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar4 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar23 = (uint *)0xffffffee < puRam2013d2d8;
      puVar3 = puRam2013d2d8;
      if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
      puVar16 = puRam2013d2d8 + 4;
      iVar4 = FUN_0c689664((uint)puVar16 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar16 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar19;
      unaff_r7[0x2b] = iVar4;
    }
    func_0x0c4c7d80(iVar4,unaff_r9,(byte *)((int)puVar19 + 1));
  }
  puVar16 = (uint *)0x2013d2d4;
  param_3 = (int *)FUN_0c8cb898();
  FUN_0c8b5370(puVar18,0x2013d308);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar14 = puRam2013d2dc;
  puVar19 = puRam2013d2d8;
  in_lr = (byte *)(uRam2013d2d4 & 0xff);
  if ((int)in_lr << 0x1f < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar4 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar23 = (uint *)0xffffffee < puRam2013d2d8;
      puVar3 = puRam2013d2d8;
      unaff_r9 = puRam2013d2dc;
      if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
      puVar3 = puRam2013d2d8 + 4;
      iVar4 = FUN_0c689664((uint)puVar3 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar3 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar19;
      unaff_r7[0x2b] = iVar4;
    }
    func_0x0c4c7d80(iVar4,puVar14,(byte *)((int)puVar19 + 1));
  }
  else {
    *puVar18 = uRam2013d2d4;
    puVar18[1] = (uint)puVar19;
    puVar18[2] = (uint)puVar14;
    puVar14 = unaff_r9;
  }
  uVar5 = FUN_0c8cb898();
  FUN_0c8b5f34(puVar18,0x2013d2f4,uVar5);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar2 = puRam2013d2dc;
  puVar19 = puRam2013d2d8;
  in_lr = (byte *)(uRam2013d2d4 & 0xff);
  param_3 = (int *)((int)in_lr << 0x1f);
  if ((int)param_3 < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar4 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar23 = (uint *)0xffffffee < puRam2013d2d8;
      puVar3 = puRam2013d2d8;
      unaff_r9 = puVar14;
      if ((uint *)0xffffffef < puRam2013d2d8) {
LAB_0c8ba4d6:
        uVar27 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar11 = piRam0000001b;
        uVar22 = uRam00000017;
        iVar4 = iRam00000013;
        piVar17 = (int *)uVar27;
        if (cVar23 == '\0') {
          uRam00000023._3_1_ = (undefined1)((uint6)uVar27 >> 0x20);
          uRam00000027 = (undefined1)((uint6)uVar27 >> 0x28);
        }
        else {
          if (puVar3 == (uint *)0x0) {
LAB_0c8ba4b2:
            puVar18 = (uint *)((int)puVar18 - (int)puVar3 * ((uint)puVar18 / (uint)puVar3));
LAB_0c8b9aa8:
            *(undefined4 *)(*unaff_r11 + (int)puVar18 * 4) = 0x2013d2e8;
            piVar11 = (int *)*piVar17;
            while (piVar6 = piVar11, piVar6 != (int *)0x0) {
              puVar16 = (uint *)piVar6[1];
              if (puVar3 <= puVar16) {
                puVar16 = (uint *)((int)puVar16 - (int)puVar3 * ((uint)puVar16 / (uint)puVar3));
              }
              if (puVar16 != puVar18) {
                if (*(int *)(*unaff_r11 + (int)puVar16 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)puVar16 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar6;
                  *piVar6 = **(int **)(*unaff_r11 + (int)puVar16 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar16 * 4) = piVar6;
                  piVar6 = piVar17;
                  puVar16 = puVar18;
                }
              }
              piVar17 = piVar6;
              puVar18 = puVar16;
              piVar11 = (int *)*piVar6;
            }
            goto LAB_0c8b7f5c;
          }
          puVar16 = (uint *)0x1;
        }
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piStack_1c = piRam0000001b;
        piRam0000001b = (int *)0x0;
        if (iStack_18 != 0) {
          uVar15 = piVar11[1];
          if ((uVar22 & uVar22 - 1) == 0) {
            uVar15 = uVar15 & uVar22 - 1;
          }
          else if (uVar22 <= uVar15) {
            uVar15 = uVar15 - uVar22 * (uVar15 / uVar22);
          }
          *(int ***)(iVar4 + uVar15 * 4) = &piStack_1c;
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
        puStack_10 = puVar16;
        puStack_c = puVar3;
        if (piVar11 == (int *)0x0) goto LAB_0c8ba58c;
        piVar17 = (int *)*piVar11;
        if ((int)((uint)*(byte *)(piVar11 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
        goto LAB_0c8ba55c;
      }
      puVar16 = puRam2013d2d8 + 4;
      iVar4 = FUN_0c689664((uint)puVar16 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar16 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar19;
      unaff_r7[0x2b] = iVar4;
    }
    func_0x0c4c7d80(iVar4,puVar2,(byte *)((int)puVar19 + 1));
  }
  else {
    *puVar18 = uRam2013d2d4;
    puVar18[1] = (uint)puVar19;
    puVar18[2] = (uint)puVar2;
  }
  uVar5 = FUN_0c8cb8ac();
  FUN_0c8b6af8(puVar18,0x2013d2e0,uVar5);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f)) {
    return;
  }
  FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  return;
}


