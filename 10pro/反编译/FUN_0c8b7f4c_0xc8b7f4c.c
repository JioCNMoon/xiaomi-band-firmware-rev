// FUN_0c8b7f4c @ 0xc8b7f4c  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8b7f4c(int *param_1,uint *param_2,int *param_3)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  char *pcVar11;
  byte *pbVar12;
  uint *puVar13;
  uint uVar14;
  uint *unaff_r4;
  uint *puVar15;
  int *unaff_r5;
  int *piVar16;
  uint *unaff_r6;
  uint *puVar17;
  undefined4 *unaff_r7;
  uint *unaff_r9;
  uint *puVar18;
  int *unaff_r10;
  int *unaff_r11;
  byte *pbVar19;
  byte *pbVar20;
  byte *in_lr;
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
    if (param_2 == unaff_r6) {
LAB_0c8b7f54:
      piVar10 = (int *)*unaff_r5;
      param_1 = unaff_r5;
      unaff_r6 = param_2;
    }
    else {
      if (*(int *)(*unaff_r11 + (int)param_2 * 4) == 0) {
        *(int **)(*unaff_r11 + (int)param_2 * 4) = param_1;
        goto LAB_0c8b7f54;
      }
      *param_1 = *unaff_r5;
      *unaff_r5 = **(int **)(*unaff_r11 + (int)param_2 * 4);
      **(undefined4 **)(*unaff_r11 + (int)param_2 * 4) = unaff_r5;
      piVar10 = (int *)*param_1;
    }
joined_r0x0c8b7f3c:
    unaff_r5 = piVar10;
    if (unaff_r5 == (int *)0x0) {
LAB_0c8b7f5c:
      puVar17 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
      pbVar19 = (byte *)((int)puVar17 + -1);
      puVar15 = (uint *)param_3[1];
      iVar3 = *unaff_r11;
      uVar21 = (uint)puVar17 & (uint)pbVar19;
LAB_0c8b7f6e:
      if (uVar21 == 0) goto LAB_0c8b9588;
      if (puVar17 <= puVar15) {
        puVar15 = (uint *)((int)puVar15 - (int)puVar17 * ((uint)puVar15 / (uint)puVar17));
      }
      piVar10 = *(int **)(iVar3 + (int)puVar15 * 4);
joined_r0x0c8b7f88:
      if (piVar10 == (int *)0x0) {
        *param_3 = unaff_r11[2];
        unaff_r11[2] = (int)param_3;
        *(undefined4 *)(*unaff_r11 + (int)puVar15 * 4) = 0x2013d2e8;
        if (*param_3 != 0) {
          puVar15 = *(uint **)(*param_3 + 4);
          if (uVar21 == 0) {
            puVar15 = (uint *)((uint)puVar15 & (uint)pbVar19);
          }
          else if (puVar17 <= puVar15) {
            puVar15 = (uint *)((int)puVar15 - (int)puVar17 * ((uint)puVar15 / (uint)puVar17));
          }
          *(int **)(*unaff_r11 + (int)puVar15 * 4) = param_3;
        }
      }
      else {
        *param_3 = *piVar10;
        *piVar10 = (int)param_3;
      }
      pbVar19 = in_lr + 0x14;
      unaff_r11[3] = unaff_r11[3] + 1;
      param_3 = unaff_r10;
joined_r0x0c8b7fa2:
      if (param_3 == (int *)0x0) {
        unaff_r7[5] = pbVar19;
        puVar17 = (uint *)*unaff_r7;
        unaff_r10 = param_3;
        if (pbVar19 == (byte *)(unaff_r7 + 0x1b)) goto LAB_0c8b8434;
        unaff_r10 = (int *)0x5bd1e995;
        unaff_r7[7] = unaff_r7[5] + 1;
        unaff_r7[1] = puVar17;
        break;
      }
      if (pbVar19 == (byte *)(unaff_r7 + 0x1b)) {
        bVar1 = *(byte *)(param_3 + 2);
        puVar17 = (uint *)*unaff_r7;
        piVar10 = (int *)*param_3;
        while( true ) {
          piVar16 = piVar10;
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
          piVar10 = (int *)*piVar16;
          param_3 = piVar16;
        }
        goto LAB_0c8b8434;
      }
      pbVar20 = (byte *)(param_3 + 2);
      unaff_r7[7] = pbVar19;
      FUN_0c15daf8(pbVar20,pbVar19);
      in_lr = (byte *)unaff_r7[7];
      param_3[5] = *(int *)(in_lr + 0xc);
      *(byte *)(param_3 + 6) = in_lr[0x10];
      unaff_r10 = (int *)*param_3;
      if ((int)((uint)*pbVar20 << 0x1f) < 0) {
        uVar21 = param_3[3];
        puVar2 = (uint *)param_3[4];
      }
      else {
        uVar21 = (uint)(*pbVar20 >> 1);
        puVar2 = (uint *)((int)param_3 + 9);
      }
      uVar14 = uVar21;
      if (3 < uVar21) {
        puVar17 = (uint *)((uVar21 - 4 & 0xfffffffc) + 4 + (int)puVar2);
        uVar7 = uVar21;
        do {
          puVar15 = puVar2 + 1;
          uVar7 = (int)unaff_r9 * uVar7 ^
                  (int)unaff_r9 * ((int)unaff_r9 * *puVar2 ^ (int)unaff_r9 * *puVar2 >> 0x18);
          puVar2 = puVar15;
        } while (puVar15 != puVar17);
        uVar14 = uVar21 & 3;
        uVar21 = uVar7;
        puVar2 = puVar17;
      }
      if (uVar14 == 2) {
LAB_0c8b950a:
        uVar21 = uVar21 ^ (uint)*(byte *)((int)puVar2 + 1) << 8;
LAB_0c8b7d2e:
        uVar21 = (int)unaff_r9 * (uVar21 ^ (byte)*puVar2);
      }
      else {
        if (uVar14 == 3) {
          uVar21 = uVar21 ^ (uint)*(byte *)((int)puVar2 + 2) << 0x10;
          goto LAB_0c8b950a;
        }
        if (uVar14 == 1) goto LAB_0c8b7d2e;
      }
      uVar21 = (int)unaff_r9 * (uVar21 ^ uVar21 >> 0xd);
      puVar15 = (uint *)(uVar21 ^ uVar21 >> 0xf);
      param_3[1] = (int)puVar15;
      puVar17 = (uint *)unaff_r11[1];
      if (puVar17 != (uint *)0x0) {
        pbVar19 = (byte *)((int)puVar17 + -1);
        uVar21 = (uint)puVar17 & (uint)pbVar19;
        unaff_r7[6] = pbVar19;
        if (uVar21 == 0) {
          unaff_r7[7] = (uint *)((uint)pbVar19 & (uint)puVar15);
          puVar18 = (uint *)((uint)pbVar19 & (uint)puVar15);
LAB_0c8b7d60:
          iVar3 = *unaff_r11;
          puVar8 = *(undefined4 **)(iVar3 + (int)puVar18 * 4);
        }
        else {
          if (puVar15 < puVar17) {
            unaff_r7[7] = puVar15;
            puVar18 = puVar15;
            goto LAB_0c8b7d60;
          }
          iVar9 = (int)puVar15 - (int)puVar17 * ((uint)puVar15 / (uint)puVar17);
          iVar3 = *unaff_r11;
          unaff_r7[7] = iVar9;
          puVar8 = *(undefined4 **)(iVar3 + iVar9 * 4);
        }
        if ((puVar8 != (undefined4 *)0x0) && (puVar2 = (uint *)*puVar8, puVar2 != (uint *)0x0)) {
          unaff_r7[3] = pbVar19;
          unaff_r7[4] = in_lr;
          unaff_r7[5] = unaff_r10;
          unaff_r7[2] = param_3;
          puVar18 = (uint *)unaff_r7[7];
          unaff_r7[1] = iVar3;
          unaff_r7[7] = uVar21;
          do {
            puVar13 = (uint *)puVar2[1];
            if (puVar15 != puVar13) {
              if (unaff_r7[7] == 0) {
                do {
                  if ((puVar18 != (uint *)((uint)puVar13 & unaff_r7[6])) ||
                     (puVar2 = (uint *)*puVar2, puVar2 == (uint *)0x0)) goto LAB_0c8b7de8;
                  puVar13 = (uint *)puVar2[1];
                } while (puVar15 != puVar13);
              }
              else {
                do {
                  if (puVar17 <= puVar13) {
                    puVar13 = (uint *)((int)puVar13 - (int)puVar17 * ((uint)puVar13 / (uint)puVar17)
                                      );
                  }
                  if ((puVar18 != puVar13) || (puVar2 = (uint *)*puVar2, puVar2 == (uint *)0x0))
                  goto LAB_0c8b7de8;
                  puVar13 = (uint *)puVar2[1];
                } while (puVar15 != puVar13);
              }
            }
            bVar1 = (byte)puVar2[2];
            if ((bVar1 & 1) == 0) {
              uVar21 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar20 << 0x1f) < 0) goto LAB_0c8b9192;
              if (uVar21 != *pbVar20 >> 1) goto LAB_0c8b7de2;
              iVar3 = (int)param_3 + 9;
LAB_0c8b91d6:
              if (uVar21 == 0) goto LAB_0c8b91f8;
              pbVar19 = (byte *)(iVar3 + -1);
              puVar13 = puVar2 + 2;
              while( true ) {
                puVar13 = (uint *)((int)puVar13 + 1);
                pbVar19 = pbVar19 + 1;
                if (*(byte *)puVar13 != *pbVar19) break;
                if ((byte *)((int)puVar2 + (uVar21 - (int)puVar13) + 8) == (byte *)0x0)
                goto LAB_0c8b91f8;
              }
            }
            else {
              uVar21 = puVar2[3];
              if ((int)((uint)*pbVar20 << 0x1f) < 0) {
LAB_0c8b9192:
                if (param_3[3] == uVar21) {
                  iVar3 = param_3[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
                  uVar21 = puVar2[4];
                  goto LAB_0c8b7dd8;
                }
              }
              else if (uVar21 == *pbVar20 >> 1) {
                uVar21 = puVar2[4];
                iVar3 = (int)param_3 + 9;
LAB_0c8b7dd8:
                iVar3 = FUN_0c130b48(uVar21,iVar3);
                if (iVar3 == 0) goto LAB_0c8b91f8;
              }
            }
LAB_0c8b7de2:
            puVar2 = (uint *)*puVar2;
            if (puVar2 == (uint *)0x0) {
LAB_0c8b7de8:
              in_lr = (byte *)unaff_r7[4];
              unaff_r10 = (int *)unaff_r7[5];
              param_3 = (int *)unaff_r7[2];
              pbVar19 = (byte *)unaff_r7[3];
              fVar23 = (float)unaff_r11[4];
              fVar25 = (float)(unaff_r11[3] + 1);
              fVar24 = (float)puVar17 * fVar23;
              uVar21 = unaff_r7[7];
              iVar3 = unaff_r7[1];
              if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24)))
              goto LAB_0c8b7f6e;
              goto LAB_0c8b7e20;
            }
          } while( true );
        }
        fVar23 = (float)unaff_r11[4];
        fVar25 = (float)(unaff_r11[3] + 1);
        if ((int)((uint)((float)puVar17 * fVar23 < fVar25) << 0x1f) < 0) goto LAB_0c8b7e20;
        goto LAB_0c8b7f6e;
      }
      fVar23 = (float)unaff_r11[4];
      fVar25 = (float)(unaff_r11[3] + 1);
      if ((int)((uint)(fVar23 * unaff_s16 < fVar25) << 0x1f) < 0) {
        unaff_r4 = (uint *)0x0;
        goto LAB_0c8b991a;
      }
      puVar15 = (uint *)0x1;
      goto LAB_0c8b94be;
    }
    param_2 = (uint *)unaff_r5[1];
    if (unaff_r4 <= param_2) {
      param_2 = (uint *)((int)param_2 - (int)unaff_r4 * ((uint)param_2 / (uint)unaff_r4));
    }
  } while( true );
  do {
    pbVar19 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar19[-1] << 0x1f) < 0) {
      uVar21 = *(uint *)(pbVar19 + 3);
      pbVar19 = *(byte **)(pbVar19 + 7);
    }
    else {
      uVar21 = (uint)(*(byte *)unaff_r7[5] >> 1);
    }
    pbVar20 = pbVar19;
    uVar14 = uVar21;
    uVar7 = uVar21;
    if (3 < uVar21) {
      do {
        pbVar12 = pbVar20 + 4;
        uVar7 = uVar7 * 0x5bd1e995 ^
                (*(int *)pbVar20 * 0x5bd1e995 ^ (uint)(*(int *)pbVar20 * 0x5bd1e995) >> 0x18) *
                0x5bd1e995;
        pbVar20 = pbVar12;
      } while (pbVar19 + (uVar21 - 4 & 0xfffffffc) + 4 != pbVar12);
      pbVar20 = pbVar19 + (uVar21 - 4 & 0xfffffffc) + 4;
      uVar14 = uVar21 & 3;
    }
    if (uVar14 == 2) {
LAB_0c8b8518:
      uVar7 = uVar7 ^ (uint)pbVar20[1] << 8;
LAB_0c8b82f4:
      uVar7 = (*pbVar20 ^ uVar7) * 0x5bd1e995;
    }
    else {
      if (uVar14 == 3) {
        uVar7 = uVar7 ^ (uint)pbVar20[2] << 0x10;
        goto LAB_0c8b8518;
      }
      if (uVar14 == 1) goto LAB_0c8b82f4;
    }
    uVar14 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
    puVar17 = (uint *)unaff_r11[1];
    unaff_r4 = (uint *)(uVar14 ^ uVar14 >> 0xf);
    if (puVar17 == (uint *)0x0) {
      unaff_r7[6] = 0;
    }
    else {
      pbVar20 = (byte *)((int)puVar17 + -1);
      unaff_r7[4] = (uint)puVar17 & (uint)pbVar20;
      if (((uint)puVar17 & (uint)pbVar20) == 0) {
        puVar15 = (uint *)((uint)unaff_r4 & (uint)pbVar20);
      }
      else {
        puVar15 = unaff_r4;
        if (puVar17 <= unaff_r4) {
          puVar15 = (uint *)((int)unaff_r4 - (int)puVar17 * ((uint)unaff_r4 / (uint)puVar17));
        }
      }
      piVar10 = *(int **)(*unaff_r11 + (int)puVar15 * 4);
      unaff_r7[6] = (int)puVar15 << 2;
      unaff_r9 = puVar15;
      if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
        unaff_r7[2] = pbVar20;
        unaff_r7[3] = pbVar19;
        do {
          puVar2 = (uint *)piVar10[1];
          if (unaff_r4 != puVar2) {
            if (unaff_r7[4] == 0) {
              do {
                if ((puVar15 != (uint *)((uint)puVar2 & unaff_r7[2])) ||
                   (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c8b838e;
                puVar2 = (uint *)piVar10[1];
              } while (unaff_r4 != puVar2);
            }
            else {
              do {
                if (puVar17 <= puVar2) {
                  puVar2 = (uint *)((int)puVar2 - (int)puVar17 * ((uint)puVar2 / (uint)puVar17));
                }
                if ((puVar15 != puVar2) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
                goto LAB_0c8b838e;
                puVar2 = (uint *)piVar10[1];
              } while (unaff_r4 != puVar2);
            }
          }
          bVar1 = *(byte *)(piVar10 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar10[3] == uVar21) &&
               (iVar3 = FUN_0c130b48(piVar10[4],unaff_r7[3],uVar21), iVar3 == 0)) goto LAB_0c8b841c;
          }
          else if (uVar21 == bVar1 >> 1) {
            if (uVar21 == 0) goto LAB_0c8b841c;
            pcVar11 = (char *)(unaff_r7[3] + -1);
            piVar16 = piVar10 + 2;
            while( true ) {
              piVar16 = (int *)((int)piVar16 + 1);
              pcVar11 = pcVar11 + 1;
              if (*(char *)piVar16 != *pcVar11) break;
              if ((char *)((int)(piVar10 + 2) + ((uint)(bVar1 >> 1) - (int)piVar16)) == (char *)0x0)
              goto LAB_0c8b841c;
            }
          }
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
      }
    }
LAB_0c8b838e:
    piVar10 = (int *)FUN_0c689664(0x1c);
    puVar2 = (uint *)(piVar10 + 2);
    if (puVar2 != (uint *)0x0) {
      param_3 = (int *)unaff_r7[7];
      in_lr = (byte *)(uint)*(byte *)((int)param_3 + -1);
      if ((int)in_lr << 0x1f < 0) {
        unaff_r9 = *(uint **)((int)param_3 + 3);
        uVar4 = *(undefined4 *)((int)param_3 + 7);
        if (unaff_r9 < (uint *)0xb) {
          *(char *)(piVar10 + 2) = (char)((int)unaff_r9 << 1);
          iVar3 = (int)piVar10 + 9;
        }
        else {
          cVar22 = (uint *)0xffffffee < unaff_r9;
          unaff_r7[3] = uVar4;
          if ((uint *)0xffffffef < unaff_r9) goto LAB_0c8ba4d6;
          unaff_r7[4] = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar3 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          uVar21 = unaff_r7[4];
          piVar10[4] = iVar3;
          piVar10[2] = uVar21 | 1;
          uVar4 = unaff_r7[3];
          piVar10[3] = (int)unaff_r9;
        }
        func_0x0c4c7d80(iVar3,uVar4,(byte *)((int)unaff_r9 + 1));
      }
      else {
        iVar3 = *(int *)((int)param_3 + 3);
        iVar9 = *(int *)((int)param_3 + 7);
        *puVar2 = *(uint *)((int)param_3 + -1);
        piVar10[3] = iVar3;
        piVar10[4] = iVar9;
      }
      iVar3 = *(int *)(unaff_r7[7] + 0xf);
      piVar10[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar10[6] = iVar3;
    }
    fVar23 = (float)unaff_r11[4];
    fVar24 = (float)(unaff_r11[3] + 1);
    fVar25 = (float)puVar17 * fVar23;
    param_3 = (int *)0x0;
    piVar10[1] = (int)unaff_r4;
    *piVar10 = 0;
    puVar15 = unaff_r9;
    if (fVar24 == fVar25 || fVar24 < fVar25 != (NAN(fVar24) || NAN(fVar25))) {
      if (puVar17 == (uint *)0x0) {
        puVar18 = (uint *)0x1;
        goto LAB_0c8b8548;
      }
      iVar3 = *unaff_r11;
      iVar9 = unaff_r7[6];
LAB_0c8b8400:
      piVar16 = *(int **)(iVar3 + iVar9);
      if (piVar16 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
      *piVar10 = *piVar16;
      *piVar16 = (int)piVar10;
    }
    else {
      puVar18 = (uint *)((int)puVar17 * 2);
      if (puVar17 < (uint *)0x3) {
        puVar18 = (uint *)((int)puVar18 + 1);
      }
      else if (((uint)((int)puVar17 + -1) & (uint)puVar17) != 0) {
        puVar18 = (uint *)((int)puVar18 + 1);
      }
LAB_0c8b8548:
      fVar23 = (float)FPRoundInt(fVar24 / fVar23,0x20,1,0);
      puVar2 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
      if (puVar2 < puVar18) {
        puVar2 = puVar18;
      }
      if (puVar2 == (uint *)0x1) {
        puVar17 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < puVar17) {
          puVar2 = (uint *)0x2;
          in_lr = (byte *)0x1;
          goto LAB_0c8b89b4;
        }
        puVar8 = (undefined4 *)FUN_0c689664(8);
        iVar3 = *unaff_r11;
        *unaff_r11 = (int)puVar8;
        if (iVar3 != 0) {
          puVar2 = (uint *)0x2;
          goto LAB_0c8b8592;
        }
        puVar2 = (uint *)0x2;
        *puVar8 = 0;
        unaff_r11[1] = 2;
LAB_0c8b85ae:
        iVar3 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while (iVar3 != (int)puVar2 * 4);
        piVar16 = (int *)unaff_r11[2];
        if (piVar16 != (int *)0x0) {
          pbVar19 = (byte *)((int)puVar2 + -1);
          puVar17 = (uint *)piVar16[1];
          if (((uint)pbVar19 & (uint)puVar2) != 0) {
            if (puVar2 <= puVar17) {
              puVar17 = (uint *)((int)puVar17 - (int)puVar2 * ((uint)puVar17 / (uint)puVar2));
            }
            *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2e8;
            piVar5 = (int *)*piVar16;
joined_r0x0c8b85ec:
            if (piVar5 != (int *)0x0) {
              do {
                piVar6 = piVar5;
                puVar15 = (uint *)piVar6[1];
                if (puVar2 <= puVar15) {
                  puVar15 = (uint *)((int)puVar15 - (int)puVar2 * ((uint)puVar15 / (uint)puVar2));
                }
                if (puVar15 != puVar17) {
                  if (*(int *)(*unaff_r11 + (int)puVar15 * 4) != 0) goto code_r0x0c8b85fe;
                  *(int **)(*unaff_r11 + (int)puVar15 * 4) = piVar16;
                }
                piVar5 = (int *)*piVar6;
                piVar16 = piVar6;
                puVar17 = puVar15;
                if ((int *)*piVar6 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8b863a;
          }
LAB_0c8b8e9a:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)pbVar19) * 4) = 0x2013d2e8;
          uVar21 = (uint)puVar17 & (uint)pbVar19;
          piVar5 = (int *)*piVar16;
          while (piVar6 = piVar5, piVar6 != (int *)0x0) {
            uVar14 = piVar6[1] & (uint)pbVar19;
            if (uVar14 != uVar21) {
              if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar14 * 4) = piVar16;
              }
              else {
                *piVar16 = *piVar6;
                *piVar6 = **(int **)(*unaff_r11 + uVar14 * 4);
                **(undefined4 **)(*unaff_r11 + uVar14 * 4) = piVar6;
                piVar6 = piVar16;
                uVar14 = uVar21;
              }
            }
            uVar21 = uVar14;
            piVar16 = piVar6;
            piVar5 = (int *)*piVar6;
          }
        }
LAB_0c8b863a:
        puVar17 = (uint *)unaff_r11[1];
        puVar15 = unaff_r9;
      }
      else {
        in_lr = (byte *)((int)puVar2 + -1);
        if (((uint)in_lr & (uint)puVar2) != 0) {
          puVar2 = (uint *)FUN_0c14b6ec(puVar2);
        }
        puVar17 = (uint *)unaff_r11[1];
        if (puVar17 < puVar2) {
          cVar22 = (uint *)0x3fffffff < puVar2;
          if (!(bool)cVar22) {
            puVar8 = (undefined4 *)FUN_0c689664((int)puVar2 << 2);
            iVar3 = *unaff_r11;
            *unaff_r11 = (int)puVar8;
            if (iVar3 != 0) {
LAB_0c8b8592:
              FUN_0c688864(iVar3,unaff_r11[1] << 2);
              puVar8 = (undefined4 *)*unaff_r11;
            }
            pbVar19 = (byte *)0x0;
            unaff_r11[1] = (int)puVar2;
            *puVar8 = 0;
            if (puVar2 != (uint *)0x1) goto LAB_0c8b85ae;
            piVar16 = (int *)unaff_r11[2];
            if (piVar16 != (int *)0x0) {
              puVar17 = (uint *)piVar16[1];
              goto LAB_0c8b8e9a;
            }
            goto LAB_0c8b863a;
          }
          goto LAB_0c8ba4d6;
        }
LAB_0c8b89b4:
        if (puVar2 < puVar17) {
          fVar23 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar18 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
          if ((puVar17 < (uint *)0x3) ||
             (in_lr = (byte *)((int)puVar17 + -1), ((uint)in_lr & (uint)puVar17) != 0)) {
            puVar15 = (uint *)FUN_0c14b6ec();
            if (puVar2 < puVar15) {
LAB_0c8b8ad2:
              unaff_r9 = puVar15;
              if (puVar17 <= puVar15) goto LAB_0c8b863a;
            }
            else {
LAB_0c8b90e6:
              unaff_r9 = puVar2;
              if (puVar2 == (uint *)0x0) {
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
                iVar9 = (int)unaff_r4 << 2;
                puVar17 = (uint *)0x0;
                unaff_r7[6] = iVar9;
                goto LAB_0c8b8400;
              }
            }
LAB_0c8b89fe:
            cVar22 = (uint *)0x3fffffff < unaff_r9;
            if ((bool)cVar22) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar18) {
              in_lr = (byte *)(0x20 - LZCOUNT((byte *)((int)puVar18 + -1)));
              puVar15 = (uint *)(1 << ((uint)in_lr & 0xff));
              unaff_r9 = puVar2;
              if (puVar2 < puVar15) goto LAB_0c8b8ad2;
              goto LAB_0c8b89fe;
            }
            if (puVar18 <= puVar2) goto LAB_0c8b90e6;
            unaff_r9 = (uint *)0x1;
          }
          puVar8 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
          iVar3 = *unaff_r11;
          *unaff_r11 = (int)puVar8;
          if (iVar3 == 0) {
            unaff_r11[1] = (int)unaff_r9;
          }
          else {
            FUN_0c688864(iVar3,unaff_r11[1] << 2);
            puVar8 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)unaff_r9;
          }
          pbVar19 = (byte *)0x0;
          *puVar8 = 0;
          if (unaff_r9 == (uint *)0x1) {
            piVar16 = (int *)unaff_r11[2];
            if (piVar16 != (int *)0x0) {
              puVar17 = (uint *)piVar16[1];
LAB_0c8ba20a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)pbVar19) * 4) = 0x2013d2e8;
              uVar21 = (uint)puVar17 & (uint)pbVar19;
              piVar5 = (int *)*piVar16;
              while (piVar6 = piVar5, piVar6 != (int *)0x0) {
                uVar14 = piVar6[1] & (uint)pbVar19;
                if (uVar14 != uVar21) {
                  if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar14 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar6;
                    *piVar6 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
                    **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar6;
                    piVar6 = piVar16;
                    uVar14 = uVar21;
                  }
                }
                uVar21 = uVar14;
                piVar16 = piVar6;
                piVar5 = (int *)*piVar6;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while ((int)unaff_r9 * 4 != iVar3);
            piVar16 = (int *)unaff_r11[2];
            if (piVar16 != (int *)0x0) {
              pbVar19 = (byte *)((int)unaff_r9 + -1);
              puVar17 = (uint *)piVar16[1];
              if (((uint)pbVar19 & (uint)unaff_r9) == 0) goto LAB_0c8ba20a;
              if (unaff_r9 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)unaff_r9 * ((uint)puVar17 / (uint)unaff_r9));
              }
              *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
              puVar15 = puVar17;
              piVar5 = piVar16;
              piVar16 = (int *)*piVar5;
              if (piVar16 != (int *)0x0) {
                while( true ) {
                  puVar17 = (uint *)piVar16[1];
                  if (unaff_r9 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 -
                                      (int)unaff_r9 * ((uint)puVar17 / (uint)unaff_r9));
                  }
                  if (puVar17 == puVar15) goto LAB_0c8b8a7a;
                  if (*(int *)(*unaff_r11 + (int)puVar17 * 4) == 0) break;
                  *piVar5 = *piVar16;
                  *piVar16 = **(int **)(*unaff_r11 + (int)puVar17 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar17 * 4) = piVar16;
                  piVar16 = (int *)*piVar5;
                  if (piVar16 == (int *)0x0) goto LAB_0c8b863a;
                }
                *(int **)(*unaff_r11 + (int)puVar17 * 4) = piVar5;
                goto LAB_0c8b8a7a;
              }
            }
          }
          goto LAB_0c8b863a;
        }
      }
      iVar3 = *unaff_r11;
      if (((uint)((int)puVar17 + -1) & (uint)puVar17) == 0) {
        unaff_r4 = (uint *)((uint)unaff_r4 & (uint)((int)puVar17 + -1));
LAB_0c8b896e:
        iVar9 = (int)unaff_r4 << 2;
        unaff_r7[6] = iVar9;
        goto LAB_0c8b8400;
      }
      if (unaff_r4 < puVar17) goto LAB_0c8b896e;
      iVar9 = ((int)unaff_r4 - (int)puVar17 * ((uint)unaff_r4 / (uint)puVar17)) * 4;
      unaff_r7[6] = iVar9;
      piVar16 = *(int **)(iVar3 + iVar9);
      if (piVar16 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
      *piVar10 = unaff_r11[2];
      iVar9 = unaff_r7[6];
      unaff_r11[2] = (int)piVar10;
      *(undefined4 *)(iVar3 + iVar9) = 0x2013d2e8;
      if (*piVar10 != 0) {
        puVar2 = *(uint **)(*piVar10 + 4);
        if (((uint)puVar17 & (uint)((int)puVar17 + -1)) == 0) {
          puVar2 = (uint *)((uint)puVar2 & (uint)((int)puVar17 + -1));
        }
        else if (puVar17 <= puVar2) {
          puVar2 = (uint *)((int)puVar2 - (int)puVar17 * ((uint)puVar2 / (uint)puVar17));
        }
        *(int **)(*unaff_r11 + (int)puVar2 * 4) = piVar10;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
    iVar3 = unaff_r7[5];
    unaff_r7[5] = (undefined4 *)(iVar3 + 0x14);
    unaff_r7[7] = unaff_r7[7] + 0x14;
    unaff_r9 = puVar15;
  } while ((undefined4 *)(iVar3 + 0x14) != unaff_r7 + 0x1b);
  puVar17 = (uint *)unaff_r7[1];
LAB_0c8b8434:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
  }
  param_3 = (int *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
  if (-1 < (int)param_3) {
    in_lr = (byte *)(uRam2013d2d4 << 0x1f);
    if ((int)in_lr < 0) goto LAB_0c8b9ed0;
LAB_0c8b8452:
    puVar2 = puRam2013d2dc;
    puVar15 = puRam2013d2d8;
    *puVar17 = uRam2013d2d4;
    puVar17[1] = (uint)puVar15;
    puVar17[2] = (uint)puVar2;
LAB_0c8b845a:
    unaff_r4 = (uint *)0x2013d2d4;
    param_3 = (int *)FUN_0c8cb898();
    FUN_0c8b5370(puVar17,0x2013d308);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
    }
    puVar18 = puRam2013d2dc;
    puVar15 = puRam2013d2d8;
    in_lr = (byte *)(uRam2013d2d4 & 0xff);
    if ((int)in_lr << 0x1f < 0) {
      if (puRam2013d2d8 < (uint *)0xb) {
        *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
        iVar3 = (int)unaff_r7 + 0xa5;
      }
      else {
        cVar22 = (uint *)0xffffffee < puRam2013d2d8;
        puVar2 = puRam2013d2d8;
        unaff_r9 = puRam2013d2dc;
        if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
        puVar2 = puRam2013d2d8 + 4;
        iVar3 = FUN_0c689664((uint)puVar2 & 0xfffffff0);
        unaff_r7[0x29] = (uint)puVar2 & 0xfffffff0 | 1;
        unaff_r7[0x2a] = puVar15;
        unaff_r7[0x2b] = iVar3;
      }
      func_0x0c4c7d80(iVar3,puVar18,(byte *)((int)puVar15 + 1));
    }
    else {
      *puVar17 = uRam2013d2d4;
      puVar17[1] = (uint)puVar15;
      puVar17[2] = (uint)puVar18;
      puVar18 = unaff_r9;
    }
    uVar4 = FUN_0c8cb898();
    FUN_0c8b5f34(puVar17,0x2013d2f4,uVar4);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
    }
    puVar13 = puRam2013d2dc;
    puVar15 = puRam2013d2d8;
    in_lr = (byte *)(uRam2013d2d4 & 0xff);
    param_3 = (int *)((int)in_lr << 0x1f);
    if (-1 < (int)param_3) {
      *puVar17 = uRam2013d2d4;
      puVar17[1] = (uint)puVar15;
      puVar17[2] = (uint)puVar13;
      goto LAB_0c8b84aa;
    }
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar3 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar22 = (uint *)0xffffffee < puRam2013d2d8;
      puVar2 = puRam2013d2d8;
      unaff_r9 = puVar18;
      if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
      puVar2 = puRam2013d2d8 + 4;
      iVar3 = FUN_0c689664((uint)puVar2 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar2 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar15;
      unaff_r7[0x2b] = iVar3;
    }
    func_0x0c4c7d80(iVar3,puVar13,(byte *)((int)puVar15 + 1));
LAB_0c8b84aa:
    uVar4 = FUN_0c8cb8ac();
    FUN_0c8b6af8(puVar17,0x2013d2e0,uVar4);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
      return;
    }
    return;
  }
  FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
  in_lr = (byte *)(uRam2013d2d4 << 0x1f);
  if (-1 < (int)in_lr) goto LAB_0c8b8452;
LAB_0c8b9ed0:
  unaff_r9 = puRam2013d2dc;
  puVar15 = puRam2013d2d8;
  unaff_r4 = (uint *)0x2013d2d4;
  if (puRam2013d2d8 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
    iVar3 = (int)unaff_r7 + 0xa5;
LAB_0c8b9efc:
    func_0x0c4c7d80(iVar3,unaff_r9,(byte *)((int)puVar15 + 1));
    goto LAB_0c8b845a;
  }
  cVar22 = (uint *)0xffffffee < puRam2013d2d8;
  puVar2 = puRam2013d2d8;
  if (puRam2013d2d8 < (uint *)0xfffffff0) {
    puVar2 = puRam2013d2d8 + 4;
    iVar3 = FUN_0c689664((uint)puVar2 & 0xfffffff0);
    unaff_r7[0x29] = (uint)puVar2 & 0xfffffff0 | 1;
    unaff_r7[0x2a] = puVar15;
    unaff_r7[0x2b] = iVar3;
    goto LAB_0c8b9efc;
  }
LAB_0c8ba4d6:
  uVar26 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar10 = piRam0000001b;
  uVar21 = uRam00000017;
  iVar3 = iRam00000013;
  piVar16 = (int *)uVar26;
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
      uVar14 = piVar10[1];
      if ((uVar21 & uVar21 - 1) == 0) {
        uVar14 = uVar14 & uVar21 - 1;
      }
      else if (uVar21 <= uVar14) {
        uVar14 = uVar14 - uVar21 * (uVar14 / uVar21);
      }
      *(int ***)(iVar3 + uVar14 * 4) = &piStack_1c;
      if (iRam0000001f != 0) {
        uVar14 = *(uint *)((int)piRam0000001b + 4);
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar14 = uVar14 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar14) {
          uVar14 = uVar14 - uRam00000017 * (uVar14 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar14 * 4) = 0x1b;
      }
    }
    puStack_10 = unaff_r4;
    puStack_c = puVar2;
    if (piVar10 == (int *)0x0) goto LAB_0c8ba58c;
    piVar16 = (int *)*piVar10;
    if ((int)((uint)*(byte *)(piVar10 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
    goto LAB_0c8ba55c;
  }
  if (puVar2 != (uint *)0x0) {
    unaff_r4 = (uint *)0x1;
    goto code_r0x0c8ba4e6;
  }
LAB_0c8ba4b2:
  puVar17 = (uint *)((int)puVar17 - (int)puVar2 * ((uint)puVar17 / (uint)puVar2));
LAB_0c8b9aa8:
  *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2e8;
  piVar10 = (int *)*piVar16;
  while (piVar5 = piVar10, piVar5 != (int *)0x0) {
    puVar15 = (uint *)piVar5[1];
    if (puVar2 <= puVar15) {
      puVar15 = (uint *)((int)puVar15 - (int)puVar2 * ((uint)puVar15 / (uint)puVar2));
    }
    if (puVar15 != puVar17) {
      if (*(int *)(*unaff_r11 + (int)puVar15 * 4) == 0) {
        *(int **)(*unaff_r11 + (int)puVar15 * 4) = piVar16;
      }
      else {
        *piVar16 = *piVar5;
        *piVar5 = **(undefined4 **)(*unaff_r11 + (int)puVar15 * 4);
        **(int **)(*unaff_r11 + (int)puVar15 * 4) = (int)piVar5;
        piVar5 = piVar16;
        puVar15 = puVar17;
      }
    }
    piVar16 = piVar5;
    puVar17 = puVar15;
    piVar10 = (int *)*piVar5;
  }
  goto LAB_0c8b7f5c;
code_r0x0c8b85fe:
  *piVar16 = *piVar6;
  *piVar6 = **(int **)(*unaff_r11 + (int)puVar15 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar15 * 4) = piVar6;
  piVar5 = (int *)*piVar16;
  goto joined_r0x0c8b85ec;
LAB_0c8b91f8:
  param_3 = (int *)unaff_r7[5];
  pbVar19 = (byte *)(unaff_r7[4] + 0x14);
  goto joined_r0x0c8b7fa2;
LAB_0c8b7e20:
  unaff_r4 = (uint *)((int)puVar17 * 2);
  if (puVar17 < (uint *)0x3) {
LAB_0c8b991a:
    puVar15 = (uint *)((int)unaff_r4 + 1);
LAB_0c8b94be:
    fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
    unaff_r4 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
    if (unaff_r4 < puVar15) {
      unaff_r4 = puVar15;
    }
    if (unaff_r4 == (uint *)0x1) {
      if (puVar17 < (uint *)0x2) {
        unaff_r7[6] = in_lr;
        unaff_r7[7] = param_3;
        puVar8 = (undefined4 *)FUN_0c689664(8);
        in_lr = (byte *)unaff_r7[6];
        param_3 = (int *)unaff_r7[7];
        iVar3 = *unaff_r11;
        *unaff_r11 = (int)puVar8;
        if (iVar3 == 0) {
          unaff_r4 = (uint *)0x2;
          *puVar8 = 0;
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
        unaff_r7[6] = in_lr;
        unaff_r7[7] = param_3;
        unaff_r4 = (uint *)FUN_0c14b6ec(unaff_r4);
        in_lr = (byte *)unaff_r7[6];
        param_3 = (int *)unaff_r7[7];
        puVar17 = (uint *)unaff_r11[1];
      }
      if (puVar17 < unaff_r4) goto code_r0x0c8b7e5e;
    }
    if (puVar17 <= unaff_r4) goto LAB_0c8b7f60;
  }
  else {
    fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
    puVar15 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
    if ((unaff_r7[6] & (uint)puVar17) != 0) {
      unaff_r4 = (uint *)((int)unaff_r4 + 1);
    }
    if (unaff_r4 < puVar15) {
      unaff_r4 = puVar15;
    }
    if (unaff_r4 != (uint *)0x1) goto LAB_0c8b7e50;
    unaff_r4 = (uint *)0x2;
  }
  fVar23 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  puVar15 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
  puVar2 = unaff_r4;
  if ((puVar17 < (uint *)0x3) || (((uint)((int)puVar17 + -1) & (uint)puVar17) != 0)) {
    unaff_r7[6] = in_lr;
    unaff_r7[7] = param_3;
    puVar15 = (uint *)FUN_0c14b6ec(puVar15);
    in_lr = (byte *)unaff_r7[6];
    param_3 = (int *)unaff_r7[7];
    if (unaff_r4 < puVar15) {
LAB_0c8b9a2e:
      puVar2 = puVar15;
      if (puVar17 <= puVar15) goto LAB_0c8b7f5c;
    }
    else {
LAB_0c8b9552:
      if (unaff_r4 == (uint *)0x0) {
        iVar3 = *unaff_r11;
        *unaff_r11 = 0;
        if (iVar3 == 0) {
          unaff_r11[1] = 0;
          iVar3 = 0;
        }
        else {
          iVar9 = unaff_r11[1];
          unaff_r7[6] = in_lr;
          unaff_r7[7] = param_3;
          FUN_0c688864(iVar3,iVar9 << 2);
          in_lr = (byte *)unaff_r7[6];
          param_3 = (int *)unaff_r7[7];
          iVar3 = *unaff_r11;
          unaff_r11[1] = 0;
        }
        puVar17 = (uint *)0x0;
        pbVar19 = (byte *)0xffffffff;
        puVar15 = (uint *)param_3[1];
LAB_0c8b9588:
        puVar15 = (uint *)((uint)puVar15 & (uint)pbVar19);
        piVar10 = *(int **)(iVar3 + (int)puVar15 * 4);
        uVar21 = 0;
        goto joined_r0x0c8b7f88;
      }
    }
LAB_0c8b9a34:
    cVar22 = (uint *)0x3fffffff < puVar2;
    if ((bool)cVar22) goto LAB_0c8ba4d6;
  }
  else {
    if ((uint *)0x1 < puVar15) {
      puVar15 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar15 + -1)) & 0xff));
      if (unaff_r4 < puVar15) goto LAB_0c8b9a2e;
      goto LAB_0c8b9a34;
    }
    if (puVar15 <= unaff_r4) goto LAB_0c8b9552;
    puVar2 = (uint *)0x1;
  }
  unaff_r7[6] = in_lr;
  unaff_r7[7] = param_3;
  puVar8 = (undefined4 *)FUN_0c689664((int)puVar2 * 4);
  in_lr = (byte *)unaff_r7[6];
  param_3 = (int *)unaff_r7[7];
  iVar3 = *unaff_r11;
  *unaff_r11 = (int)puVar8;
  if (iVar3 == 0) {
    unaff_r11[1] = (int)puVar2;
  }
  else {
    iVar9 = unaff_r11[1];
    unaff_r7[6] = in_lr;
    unaff_r7[7] = param_3;
    FUN_0c688864(iVar3,iVar9 << 2);
    in_lr = (byte *)unaff_r7[6];
    param_3 = (int *)unaff_r7[7];
    puVar8 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)puVar2;
  }
  pbVar19 = (byte *)0x0;
  *puVar8 = 0;
  if (puVar2 == (uint *)0x1) {
    piVar16 = (int *)unaff_r11[2];
    if (piVar16 == (int *)0x0) goto LAB_0c8b7f5c;
    puVar17 = (uint *)piVar16[1];
    goto LAB_0c8ba440;
  }
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while ((int)puVar2 * 4 - iVar3 != 0);
  piVar16 = (int *)unaff_r11[2];
  if (piVar16 == (int *)0x0) goto LAB_0c8b7f5c;
  pbVar19 = (byte *)((int)puVar2 + -1);
  puVar17 = (uint *)piVar16[1];
  if (((uint)pbVar19 & (uint)puVar2) == 0) {
LAB_0c8ba440:
    *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)pbVar19) * 4) = 0x2013d2e8;
    uVar21 = (uint)puVar17 & (uint)pbVar19;
    piVar10 = (int *)*piVar16;
    while (piVar5 = piVar10, piVar5 != (int *)0x0) {
      uVar14 = piVar5[1] & (uint)pbVar19;
      if (uVar14 != uVar21) {
        if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar14 * 4) = piVar16;
        }
        else {
          *piVar16 = *piVar5;
          *piVar5 = **(int **)(*unaff_r11 + uVar14 * 4);
          **(undefined4 **)(*unaff_r11 + uVar14 * 4) = piVar5;
          piVar5 = piVar16;
          uVar14 = uVar21;
        }
      }
      uVar21 = uVar14;
      piVar16 = piVar5;
      piVar10 = (int *)*piVar5;
    }
    goto LAB_0c8b7f5c;
  }
  if (puVar17 < puVar2) goto LAB_0c8b9aa8;
  goto LAB_0c8ba4b2;
code_r0x0c8b7e5e:
  cVar22 = (uint *)0x3fffffff < unaff_r4;
  unaff_r7[6] = in_lr;
  unaff_r7[7] = param_3;
  if ((bool)cVar22) goto LAB_0c8ba4d6;
  puVar8 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
  in_lr = (byte *)unaff_r7[6];
  param_3 = (int *)unaff_r7[7];
  iVar3 = *unaff_r11;
  *unaff_r11 = (int)puVar8;
  if (iVar3 != 0) {
LAB_0c8b7e80:
    iVar9 = unaff_r11[1];
    unaff_r7[6] = in_lr;
    unaff_r7[7] = param_3;
    FUN_0c688864(iVar3,iVar9 << 2);
    in_lr = (byte *)unaff_r7[6];
    param_3 = (int *)unaff_r7[7];
    puVar8 = (undefined4 *)*unaff_r11;
  }
  pbVar19 = (byte *)0x0;
  unaff_r11[1] = (int)unaff_r4;
  *puVar8 = 0;
  if (unaff_r4 == (uint *)0x1) {
    param_1 = (int *)unaff_r11[2];
    if (param_1 == (int *)0x0) goto LAB_0c8b7f5c;
    unaff_r6 = (uint *)param_1[1];
    goto LAB_0c8b9cce;
  }
LAB_0c8b7ea4:
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while ((int)unaff_r4 * 4 - iVar3 != 0);
  param_1 = (int *)unaff_r11[2];
  if (param_1 == (int *)0x0) goto LAB_0c8b7f5c;
  pbVar19 = (byte *)((int)unaff_r4 + -1);
  unaff_r6 = (uint *)param_1[1];
  if (((uint)pbVar19 & (uint)unaff_r4) == 0) {
LAB_0c8b9cce:
    *(undefined4 *)(*unaff_r11 + ((uint)unaff_r6 & (uint)pbVar19) * 4) = 0x2013d2e8;
    uVar21 = (uint)unaff_r6 & (uint)pbVar19;
    piVar10 = (int *)*param_1;
    while (piVar16 = piVar10, piVar16 != (int *)0x0) {
      uVar14 = piVar16[1] & (uint)pbVar19;
      if (uVar14 != uVar21) {
        if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar14 * 4) = param_1;
        }
        else {
          *param_1 = *piVar16;
          *piVar16 = **(int **)(*unaff_r11 + uVar14 * 4);
          **(undefined4 **)(*unaff_r11 + uVar14 * 4) = piVar16;
          piVar16 = param_1;
          uVar14 = uVar21;
        }
      }
      uVar21 = uVar14;
      param_1 = piVar16;
      piVar10 = (int *)*piVar16;
    }
    goto LAB_0c8b7f5c;
  }
  if (unaff_r4 <= unaff_r6) {
    unaff_r6 = (uint *)((int)unaff_r6 - (int)unaff_r4 * ((uint)unaff_r6 / (uint)unaff_r4));
  }
  *(undefined4 *)(*unaff_r11 + (int)unaff_r6 * 4) = 0x2013d2e8;
  piVar10 = (int *)*param_1;
  goto joined_r0x0c8b7f3c;
LAB_0c8ba55c:
  FUN_0c688864(piVar10,0x24);
  piVar10 = piVar16;
  do {
    if (piVar10 == (int *)0x0) {
LAB_0c8ba58c:
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,uVar21 << 2);
      }
      return;
    }
    piVar16 = (int *)*piVar10;
    if (-1 < (int)((uint)*(byte *)(piVar10 + 5) << 0x1f)) goto LAB_0c8ba55c;
LAB_0c8ba574:
    FUN_0c688864(piVar10[7],piVar10[5] & 0xfffffffe);
    FUN_0c688864(piVar10,0x24);
    piVar10 = piVar16;
  } while( true );
}


