// FUN_0c8b9af0 @ 0xc8b9af0  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8b9af0(int *param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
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
  int *unaff_r4;
  int *piVar14;
  uint *unaff_r5;
  int *piVar15;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  uint *puVar16;
  uint *unaff_r9;
  uint *puVar17;
  int *unaff_r10;
  int *unaff_r11;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  byte *in_lr;
  char cVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float unaff_s16;
  undefined6 uVar25;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
joined_r0x0c8b9af2:
  for (; unaff_r4 != (int *)0x0; unaff_r4 = (int *)*unaff_r4) {
    puVar10 = (uint *)unaff_r4[1];
    if (unaff_r5 <= puVar10) {
      puVar10 = (uint *)((int)puVar10 - (int)unaff_r5 * ((uint)puVar10 / (uint)unaff_r5));
    }
    if (puVar10 != unaff_r6) {
      if (*(int *)(*unaff_r11 + (int)puVar10 * 4) == 0) {
        *(int **)(*unaff_r11 + (int)puVar10 * 4) = param_1;
      }
      else {
        *param_1 = *unaff_r4;
        *unaff_r4 = **(undefined4 **)(*unaff_r11 + (int)puVar10 * 4);
        **(int **)(*unaff_r11 + (int)puVar10 * 4) = (int)unaff_r4;
        unaff_r4 = param_1;
        puVar10 = unaff_r6;
      }
    }
    param_1 = unaff_r4;
    unaff_r6 = puVar10;
  }
LAB_0c8b7f5c:
  do {
    do {
      unaff_r6 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
      pbVar18 = (byte *)((int)unaff_r6 + -1);
      puVar10 = (uint *)param_3[1];
      iVar2 = *unaff_r11;
      uVar20 = (uint)unaff_r6 & (uint)pbVar18;
LAB_0c8b7f6e:
      if (uVar20 == 0) goto LAB_0c8b9588;
      if (unaff_r6 <= puVar10) {
        puVar10 = (uint *)((int)puVar10 - (int)unaff_r6 * ((uint)puVar10 / (uint)unaff_r6));
      }
      piVar8 = *(int **)(iVar2 + (int)puVar10 * 4);
joined_r0x0c8b7f88:
      if (piVar8 == (int *)0x0) {
        *param_3 = unaff_r11[2];
        unaff_r11[2] = (int)param_3;
        *(undefined4 *)(*unaff_r11 + (int)puVar10 * 4) = 0x2013d2e8;
        if (*param_3 != 0) {
          puVar10 = *(uint **)(*param_3 + 4);
          if (uVar20 == 0) {
            puVar10 = (uint *)((uint)puVar10 & (uint)pbVar18);
          }
          else if (unaff_r6 <= puVar10) {
            puVar10 = (uint *)((int)puVar10 - (int)unaff_r6 * ((uint)puVar10 / (uint)unaff_r6));
          }
          *(int **)(*unaff_r11 + (int)puVar10 * 4) = param_3;
        }
      }
      else {
        *param_3 = *piVar8;
        *piVar8 = (int)param_3;
      }
      pbVar18 = in_lr + 0x14;
      unaff_r11[3] = unaff_r11[3] + 1;
      param_3 = unaff_r10;
joined_r0x0c8b7fa2:
      if (param_3 == (int *)0x0) {
        unaff_r7[5] = pbVar18;
        unaff_r6 = (uint *)*unaff_r7;
        unaff_r10 = param_3;
        if (pbVar18 == (byte *)(unaff_r7 + 0x1b)) goto LAB_0c8b8434;
        unaff_r10 = (int *)0x5bd1e995;
        unaff_r7[7] = unaff_r7[5] + 1;
        unaff_r7[1] = unaff_r6;
        goto LAB_0c8b8298;
      }
      if (pbVar18 == (byte *)(unaff_r7 + 0x1b)) {
        bVar1 = *(byte *)(param_3 + 2);
        unaff_r6 = (uint *)*unaff_r7;
        piVar8 = (int *)*param_3;
        while( true ) {
          piVar15 = piVar8;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(param_3[4],param_3[2] & 0xfffffffe);
            FUN_0c688864(param_3,0x1c);
          }
          else {
            FUN_0c688864(param_3,0x1c);
          }
          unaff_r10 = param_3;
          if (piVar15 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar15 + 2);
          piVar8 = (int *)*piVar15;
          param_3 = piVar15;
        }
        goto LAB_0c8b8434;
      }
      pbVar19 = (byte *)(param_3 + 2);
      unaff_r7[7] = pbVar18;
      FUN_0c15daf8(pbVar19,pbVar18);
      in_lr = (byte *)unaff_r7[7];
      param_3[5] = *(int *)(in_lr + 0xc);
      *(byte *)(param_3 + 6) = in_lr[0x10];
      unaff_r10 = (int *)*param_3;
      if ((int)((uint)*pbVar19 << 0x1f) < 0) {
        uVar20 = param_3[3];
        unaff_r5 = (uint *)param_3[4];
      }
      else {
        uVar20 = (uint)(*pbVar19 >> 1);
        unaff_r5 = (uint *)((int)param_3 + 9);
      }
      uVar13 = uVar20;
      if (3 < uVar20) {
        puVar10 = (uint *)((uVar20 - 4 & 0xfffffffc) + 4 + (int)unaff_r5);
        uVar5 = uVar20;
        do {
          puVar17 = unaff_r5 + 1;
          uVar5 = (int)unaff_r9 * uVar5 ^
                  (int)unaff_r9 * ((int)unaff_r9 * *unaff_r5 ^ (int)unaff_r9 * *unaff_r5 >> 0x18);
          unaff_r5 = puVar17;
        } while (puVar17 != puVar10);
        uVar13 = uVar20 & 3;
        uVar20 = uVar5;
        unaff_r5 = puVar10;
      }
      if (uVar13 == 2) {
LAB_0c8b950a:
        uVar20 = uVar20 ^ (uint)*(byte *)((int)unaff_r5 + 1) << 8;
LAB_0c8b7d2e:
        uVar20 = (int)unaff_r9 * (uVar20 ^ (byte)*unaff_r5);
      }
      else {
        if (uVar13 == 3) {
          uVar20 = uVar20 ^ (uint)*(byte *)((int)unaff_r5 + 2) << 0x10;
          goto LAB_0c8b950a;
        }
        if (uVar13 == 1) goto LAB_0c8b7d2e;
      }
      uVar20 = (int)unaff_r9 * (uVar20 ^ uVar20 >> 0xd);
      puVar10 = (uint *)(uVar20 ^ uVar20 >> 0xf);
      param_3[1] = (int)puVar10;
      unaff_r6 = (uint *)unaff_r11[1];
      if (unaff_r6 == (uint *)0x0) {
        fVar22 = (float)unaff_r11[4];
        fVar24 = (float)(unaff_r11[3] + 1);
        if (-1 < (int)((uint)(fVar22 * unaff_s16 < fVar24) << 0x1f)) {
          puVar17 = (uint *)0x1;
          goto LAB_0c8b94be;
        }
        puVar10 = (uint *)0x0;
        goto LAB_0c8b991a;
      }
      pbVar18 = (byte *)((int)unaff_r6 + -1);
      uVar20 = (uint)unaff_r6 & (uint)pbVar18;
      unaff_r7[6] = pbVar18;
      if (uVar20 == 0) {
        unaff_r7[7] = (uint *)((uint)pbVar18 & (uint)puVar10);
        puVar17 = (uint *)((uint)pbVar18 & (uint)puVar10);
LAB_0c8b7d60:
        iVar2 = *unaff_r11;
        puVar6 = *(undefined4 **)(iVar2 + (int)puVar17 * 4);
      }
      else {
        if (puVar10 < unaff_r6) {
          unaff_r7[7] = puVar10;
          puVar17 = puVar10;
          goto LAB_0c8b7d60;
        }
        iVar7 = (int)puVar10 - (int)unaff_r6 * ((uint)puVar10 / (uint)unaff_r6);
        iVar2 = *unaff_r11;
        unaff_r7[7] = iVar7;
        puVar6 = *(undefined4 **)(iVar2 + iVar7 * 4);
      }
      if ((puVar6 != (undefined4 *)0x0) && (unaff_r5 = (uint *)*puVar6, unaff_r5 != (uint *)0x0)) {
        unaff_r7[3] = pbVar18;
        unaff_r7[4] = in_lr;
        unaff_r7[5] = unaff_r10;
        unaff_r7[2] = param_3;
        puVar17 = (uint *)unaff_r7[7];
        unaff_r7[1] = iVar2;
        unaff_r7[7] = uVar20;
        do {
          puVar12 = (uint *)unaff_r5[1];
          if (puVar10 != puVar12) {
            if (unaff_r7[7] == 0) {
              do {
                if ((puVar17 != (uint *)((uint)puVar12 & unaff_r7[6])) ||
                   (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0)) goto LAB_0c8b7de8;
                puVar12 = (uint *)unaff_r5[1];
              } while (puVar10 != puVar12);
            }
            else {
              do {
                if (unaff_r6 <= puVar12) {
                  puVar12 = (uint *)((int)puVar12 - (int)unaff_r6 * ((uint)puVar12 / (uint)unaff_r6)
                                    );
                }
                if ((puVar17 != puVar12) || (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
                goto LAB_0c8b7de8;
                puVar12 = (uint *)unaff_r5[1];
              } while (puVar10 != puVar12);
            }
          }
          bVar1 = (byte)unaff_r5[2];
          if ((bVar1 & 1) == 0) {
            uVar20 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar19 << 0x1f) < 0) goto LAB_0c8b9192;
            if (uVar20 != *pbVar19 >> 1) goto LAB_0c8b7de2;
            iVar2 = (int)param_3 + 9;
LAB_0c8b91d6:
            if (uVar20 == 0) goto LAB_0c8b91f8;
            pbVar18 = (byte *)(iVar2 + -1);
            puVar12 = unaff_r5 + 2;
            while( true ) {
              puVar12 = (uint *)((int)puVar12 + 1);
              pbVar18 = pbVar18 + 1;
              if (*(byte *)puVar12 != *pbVar18) break;
              if ((byte *)((int)unaff_r5 + (uVar20 - (int)puVar12) + 8) == (byte *)0x0)
              goto LAB_0c8b91f8;
            }
          }
          else {
            uVar20 = unaff_r5[3];
            if ((int)((uint)*pbVar19 << 0x1f) < 0) {
LAB_0c8b9192:
              if (param_3[3] == uVar20) {
                iVar2 = param_3[4];
                if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
                uVar20 = unaff_r5[4];
                goto LAB_0c8b7dd8;
              }
            }
            else if (uVar20 == *pbVar19 >> 1) {
              uVar20 = unaff_r5[4];
              iVar2 = (int)param_3 + 9;
LAB_0c8b7dd8:
              iVar2 = FUN_0c130b48(uVar20,iVar2);
              if (iVar2 == 0) goto LAB_0c8b91f8;
            }
          }
LAB_0c8b7de2:
          unaff_r5 = (uint *)*unaff_r5;
          if (unaff_r5 == (uint *)0x0) {
LAB_0c8b7de8:
            in_lr = (byte *)unaff_r7[4];
            unaff_r10 = (int *)unaff_r7[5];
            param_3 = (int *)unaff_r7[2];
            pbVar18 = (byte *)unaff_r7[3];
            fVar22 = (float)unaff_r11[4];
            fVar24 = (float)(unaff_r11[3] + 1);
            fVar23 = (float)unaff_r6 * fVar22;
            uVar20 = unaff_r7[7];
            iVar2 = unaff_r7[1];
            if (fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23)))
            goto LAB_0c8b7e20;
            goto LAB_0c8b7f6e;
          }
        } while( true );
      }
      fVar22 = (float)unaff_r11[4];
      fVar24 = (float)(unaff_r11[3] + 1);
      if (-1 < (int)((uint)((float)unaff_r6 * fVar22 < fVar24) << 0x1f)) goto LAB_0c8b7f6e;
LAB_0c8b7e20:
      puVar10 = (uint *)((int)unaff_r6 * 2);
      if ((uint *)0x2 < unaff_r6) {
        fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
        puVar17 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
        if ((unaff_r7[6] & (uint)unaff_r6) != 0) {
          puVar10 = (uint *)((int)puVar10 + 1);
        }
        if (puVar10 < puVar17) {
          puVar10 = puVar17;
        }
        if (puVar10 != (uint *)0x1) goto LAB_0c8b7e50;
        puVar10 = (uint *)0x2;
        goto LAB_0c8b951c;
      }
LAB_0c8b991a:
      puVar17 = (uint *)((int)puVar10 + 1);
LAB_0c8b94be:
      fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
      puVar10 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (puVar10 < puVar17) {
        puVar10 = puVar17;
      }
      if (puVar10 != (uint *)0x1) {
LAB_0c8b7e50:
        if (((uint)((int)puVar10 + -1) & (uint)puVar10) != 0) {
          unaff_r7[6] = in_lr;
          unaff_r7[7] = param_3;
          puVar10 = (uint *)FUN_0c14b6ec(puVar10);
          in_lr = (byte *)unaff_r7[6];
          param_3 = (int *)unaff_r7[7];
          unaff_r6 = (uint *)unaff_r11[1];
        }
        if (unaff_r6 < puVar10) {
          cVar21 = (uint *)0x3fffffff < puVar10;
          unaff_r7[6] = in_lr;
          unaff_r7[7] = param_3;
          if ((bool)cVar21) goto LAB_0c8ba4d6;
          puVar6 = (undefined4 *)FUN_0c689664((int)puVar10 << 2);
          in_lr = (byte *)unaff_r7[6];
          param_3 = (int *)unaff_r7[7];
          iVar2 = *unaff_r11;
          *unaff_r11 = (int)puVar6;
          if (iVar2 != 0) goto LAB_0c8b7e80;
LAB_0c8b7e96:
          pbVar18 = (byte *)0x0;
          unaff_r11[1] = (int)puVar10;
          *puVar6 = 0;
          if (puVar10 != (uint *)0x1) goto LAB_0c8b7ea4;
          piVar8 = (int *)unaff_r11[2];
          if (piVar8 == (int *)0x0) goto LAB_0c8b7f5c;
          puVar17 = (uint *)piVar8[1];
          goto LAB_0c8b9cce;
        }
LAB_0c8b9516:
        if (unaff_r6 <= puVar10) goto LAB_0c8b7f60;
LAB_0c8b951c:
        fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
        puVar17 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
        unaff_r5 = puVar10;
        if ((unaff_r6 < (uint *)0x3) || (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0)) {
          unaff_r7[6] = in_lr;
          unaff_r7[7] = param_3;
          puVar17 = (uint *)FUN_0c14b6ec(puVar17);
          in_lr = (byte *)unaff_r7[6];
          param_3 = (int *)unaff_r7[7];
          if (puVar10 < puVar17) {
LAB_0c8b9a2e:
            unaff_r5 = puVar17;
            if (unaff_r6 <= puVar17) goto LAB_0c8b7f5c;
LAB_0c8b9a34:
            cVar21 = (uint *)0x3fffffff < unaff_r5;
            if (!(bool)cVar21) goto LAB_0c8b9a3c;
            goto LAB_0c8ba4d6;
          }
LAB_0c8b9552:
          if (puVar10 != (uint *)0x0) goto LAB_0c8b9a34;
          iVar2 = *unaff_r11;
          *unaff_r11 = 0;
          if (iVar2 == 0) {
            unaff_r11[1] = 0;
            iVar2 = 0;
          }
          else {
            iVar7 = unaff_r11[1];
            unaff_r7[6] = in_lr;
            unaff_r7[7] = param_3;
            FUN_0c688864(iVar2,iVar7 << 2);
            in_lr = (byte *)unaff_r7[6];
            param_3 = (int *)unaff_r7[7];
            iVar2 = *unaff_r11;
            unaff_r11[1] = 0;
          }
          unaff_r6 = (uint *)0x0;
          pbVar18 = (byte *)0xffffffff;
          puVar10 = (uint *)param_3[1];
LAB_0c8b9588:
          puVar10 = (uint *)((uint)puVar10 & (uint)pbVar18);
          piVar8 = *(int **)(iVar2 + (int)puVar10 * 4);
          uVar20 = 0;
          goto joined_r0x0c8b7f88;
        }
        if ((uint *)0x1 < puVar17) {
          puVar17 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar17 + -1)) & 0xff));
          if (puVar10 < puVar17) goto LAB_0c8b9a2e;
          goto LAB_0c8b9a34;
        }
        if (puVar17 <= puVar10) goto LAB_0c8b9552;
        unaff_r5 = (uint *)0x1;
LAB_0c8b9a3c:
        unaff_r7[6] = in_lr;
        unaff_r7[7] = param_3;
        puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
        in_lr = (byte *)unaff_r7[6];
        param_3 = (int *)unaff_r7[7];
        iVar2 = *unaff_r11;
        *unaff_r11 = (int)puVar6;
        if (iVar2 == 0) {
          unaff_r11[1] = (int)unaff_r5;
        }
        else {
          iVar7 = unaff_r11[1];
          unaff_r7[6] = in_lr;
          unaff_r7[7] = param_3;
          FUN_0c688864(iVar2,iVar7 << 2);
          in_lr = (byte *)unaff_r7[6];
          param_3 = (int *)unaff_r7[7];
          puVar6 = (undefined4 *)*unaff_r11;
          unaff_r11[1] = (int)unaff_r5;
        }
        pbVar18 = (byte *)0x0;
        *puVar6 = 0;
        if (unaff_r5 == (uint *)0x1) {
          param_1 = (int *)unaff_r11[2];
          if (param_1 == (int *)0x0) goto LAB_0c8b7f5c;
          unaff_r6 = (uint *)param_1[1];
          goto LAB_0c8ba440;
        }
        iVar2 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while ((int)unaff_r5 * 4 - iVar2 != 0);
        param_1 = (int *)unaff_r11[2];
        if (param_1 != (int *)0x0) {
          pbVar18 = (byte *)((int)unaff_r5 + -1);
          unaff_r6 = (uint *)param_1[1];
          if (((uint)pbVar18 & (uint)unaff_r5) != 0) {
            if (unaff_r5 <= unaff_r6) goto LAB_0c8ba4b2;
            goto LAB_0c8b9aa8;
          }
LAB_0c8ba440:
          *(undefined4 *)(*unaff_r11 + ((uint)unaff_r6 & (uint)pbVar18) * 4) = 0x2013d2e8;
          uVar20 = (uint)unaff_r6 & (uint)pbVar18;
          piVar8 = (int *)*param_1;
          while (piVar15 = piVar8, piVar15 != (int *)0x0) {
            uVar13 = piVar15[1] & (uint)pbVar18;
            if (uVar13 != uVar20) {
              if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar13 * 4) = param_1;
              }
              else {
                *param_1 = *piVar15;
                *piVar15 = **(int **)(*unaff_r11 + uVar13 * 4);
                **(undefined4 **)(*unaff_r11 + uVar13 * 4) = piVar15;
                piVar15 = param_1;
                uVar13 = uVar20;
              }
            }
            uVar20 = uVar13;
            param_1 = piVar15;
            piVar8 = (int *)*piVar15;
          }
        }
        goto LAB_0c8b7f5c;
      }
      if ((uint *)0x1 < unaff_r6) {
        puVar10 = (uint *)0x2;
        goto LAB_0c8b9516;
      }
      unaff_r7[6] = in_lr;
      unaff_r7[7] = param_3;
      puVar6 = (undefined4 *)FUN_0c689664(8);
      in_lr = (byte *)unaff_r7[6];
      param_3 = (int *)unaff_r7[7];
      iVar2 = *unaff_r11;
      *unaff_r11 = (int)puVar6;
      if (iVar2 != 0) {
        puVar10 = (uint *)0x2;
LAB_0c8b7e80:
        iVar7 = unaff_r11[1];
        unaff_r7[6] = in_lr;
        unaff_r7[7] = param_3;
        FUN_0c688864(iVar2,iVar7 << 2);
        in_lr = (byte *)unaff_r7[6];
        param_3 = (int *)unaff_r7[7];
        puVar6 = (undefined4 *)*unaff_r11;
        goto LAB_0c8b7e96;
      }
      puVar10 = (uint *)0x2;
      *puVar6 = 0;
      unaff_r11[1] = 2;
LAB_0c8b7ea4:
      iVar2 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar2) = 0;
        iVar2 = iVar2 + 4;
      } while ((int)puVar10 * 4 - iVar2 != 0);
      piVar8 = (int *)unaff_r11[2];
    } while (piVar8 == (int *)0x0);
    pbVar18 = (byte *)((int)puVar10 + -1);
    puVar17 = (uint *)piVar8[1];
    if (((uint)pbVar18 & (uint)puVar10) != 0) {
      if (puVar10 <= puVar17) {
        puVar17 = (uint *)((int)puVar17 - (int)puVar10 * ((uint)puVar17 / (uint)puVar10));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2e8;
      piVar15 = (int *)*piVar8;
joined_r0x0c8b7ee6:
      if (piVar15 != (int *)0x0) {
        do {
          puVar12 = (uint *)piVar15[1];
          if (puVar10 <= puVar12) {
            puVar12 = (uint *)((int)puVar12 - (int)puVar10 * ((uint)puVar12 / (uint)puVar10));
          }
          if (puVar12 != puVar17) {
            if (*(int *)(*unaff_r11 + (int)puVar12 * 4) != 0) goto code_r0x0c8b7f1e;
            *(int **)(*unaff_r11 + (int)puVar12 * 4) = piVar8;
          }
          piVar14 = (int *)*piVar15;
          piVar8 = piVar15;
          piVar15 = piVar14;
          puVar17 = puVar12;
          if (piVar14 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8b7f5c;
    }
LAB_0c8b9cce:
    *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)pbVar18) * 4) = 0x2013d2e8;
    uVar20 = (uint)puVar17 & (uint)pbVar18;
    piVar15 = (int *)*piVar8;
    while (piVar14 = piVar15, piVar14 != (int *)0x0) {
      uVar13 = piVar14[1] & (uint)pbVar18;
      if (uVar13 != uVar20) {
        if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar13 * 4) = piVar8;
        }
        else {
          *piVar8 = *piVar14;
          *piVar14 = **(undefined4 **)(*unaff_r11 + uVar13 * 4);
          **(int **)(*unaff_r11 + uVar13 * 4) = (int)piVar14;
          piVar14 = piVar8;
          uVar13 = uVar20;
        }
      }
      uVar20 = uVar13;
      piVar8 = piVar14;
      piVar15 = (int *)*piVar14;
    }
  } while( true );
code_r0x0c8b85fe:
  *piVar15 = *piVar4;
  *piVar4 = **(int **)(*unaff_r11 + (int)puVar12 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar12 * 4) = piVar4;
  piVar14 = (int *)*piVar15;
  goto joined_r0x0c8b85ec;
LAB_0c8b91f8:
  param_3 = (int *)unaff_r7[5];
  pbVar18 = (byte *)(unaff_r7[4] + 0x14);
  goto joined_r0x0c8b7fa2;
code_r0x0c8b7f1e:
  *piVar8 = *piVar15;
  *piVar15 = **(int **)(*unaff_r11 + (int)puVar12 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar12 * 4) = piVar15;
  piVar15 = (int *)*piVar8;
  goto joined_r0x0c8b7ee6;
LAB_0c8b8298:
  do {
    pbVar18 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar18[-1] << 0x1f) < 0) {
      uVar20 = *(uint *)(pbVar18 + 3);
      pbVar18 = *(byte **)(pbVar18 + 7);
    }
    else {
      uVar20 = (uint)(*(byte *)unaff_r7[5] >> 1);
    }
    pbVar19 = pbVar18;
    uVar13 = uVar20;
    uVar5 = uVar20;
    if (3 < uVar20) {
      do {
        pbVar11 = pbVar19 + 4;
        uVar5 = uVar5 * 0x5bd1e995 ^
                (*(int *)pbVar19 * 0x5bd1e995 ^ (uint)(*(int *)pbVar19 * 0x5bd1e995) >> 0x18) *
                0x5bd1e995;
        pbVar19 = pbVar11;
      } while (pbVar18 + (uVar20 - 4 & 0xfffffffc) + 4 != pbVar11);
      pbVar19 = pbVar18 + (uVar20 - 4 & 0xfffffffc) + 4;
      uVar13 = uVar20 & 3;
    }
    if (uVar13 == 2) {
LAB_0c8b8518:
      uVar5 = uVar5 ^ (uint)pbVar19[1] << 8;
LAB_0c8b82f4:
      uVar5 = (*pbVar19 ^ uVar5) * 0x5bd1e995;
    }
    else {
      if (uVar13 == 3) {
        uVar5 = uVar5 ^ (uint)pbVar19[2] << 0x10;
        goto LAB_0c8b8518;
      }
      if (uVar13 == 1) goto LAB_0c8b82f4;
    }
    uVar13 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
    unaff_r6 = (uint *)unaff_r11[1];
    puVar10 = (uint *)(uVar13 ^ uVar13 >> 0xf);
    if (unaff_r6 == (uint *)0x0) {
      unaff_r7[6] = 0;
    }
    else {
      pbVar19 = (byte *)((int)unaff_r6 + -1);
      unaff_r7[4] = (uint)unaff_r6 & (uint)pbVar19;
      if (((uint)unaff_r6 & (uint)pbVar19) == 0) {
        puVar17 = (uint *)((uint)puVar10 & (uint)pbVar19);
      }
      else {
        puVar17 = puVar10;
        if (unaff_r6 <= puVar10) {
          puVar17 = (uint *)((int)puVar10 - (int)unaff_r6 * ((uint)puVar10 / (uint)unaff_r6));
        }
      }
      piVar8 = *(int **)(*unaff_r11 + (int)puVar17 * 4);
      unaff_r7[6] = (int)puVar17 << 2;
      unaff_r9 = puVar17;
      if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
        unaff_r7[2] = pbVar19;
        unaff_r7[3] = pbVar18;
        do {
          puVar12 = (uint *)piVar8[1];
          if (puVar10 != puVar12) {
            if (unaff_r7[4] == 0) {
              do {
                if ((puVar17 != (uint *)((uint)puVar12 & unaff_r7[2])) ||
                   (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c8b838e;
                puVar12 = (uint *)piVar8[1];
              } while (puVar10 != puVar12);
            }
            else {
              do {
                if (unaff_r6 <= puVar12) {
                  puVar12 = (uint *)((int)puVar12 - (int)unaff_r6 * ((uint)puVar12 / (uint)unaff_r6)
                                    );
                }
                if ((puVar17 != puVar12) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
                goto LAB_0c8b838e;
                puVar12 = (uint *)piVar8[1];
              } while (puVar10 != puVar12);
            }
          }
          bVar1 = *(byte *)(piVar8 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar8[3] == uVar20) &&
               (iVar2 = FUN_0c130b48(piVar8[4],unaff_r7[3],uVar20), iVar2 == 0)) goto LAB_0c8b841c;
          }
          else if (uVar20 == bVar1 >> 1) {
            if (uVar20 == 0) goto LAB_0c8b841c;
            pcVar9 = (char *)(unaff_r7[3] + -1);
            piVar15 = piVar8 + 2;
            while( true ) {
              piVar15 = (int *)((int)piVar15 + 1);
              pcVar9 = pcVar9 + 1;
              if (*(char *)piVar15 != *pcVar9) break;
              if ((char *)((int)(piVar8 + 2) + ((uint)(bVar1 >> 1) - (int)piVar15)) == (char *)0x0)
              goto LAB_0c8b841c;
            }
          }
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
      }
    }
LAB_0c8b838e:
    piVar8 = (int *)FUN_0c689664(0x1c);
    unaff_r5 = (uint *)(piVar8 + 2);
    if (unaff_r5 != (uint *)0x0) {
      param_3 = (int *)unaff_r7[7];
      in_lr = (byte *)(uint)*(byte *)((int)param_3 + -1);
      if ((int)in_lr << 0x1f < 0) {
        unaff_r9 = *(uint **)((int)param_3 + 3);
        uVar3 = *(undefined4 *)((int)param_3 + 7);
        if (unaff_r9 < (uint *)0xb) {
          *(char *)(piVar8 + 2) = (char)((int)unaff_r9 << 1);
          iVar2 = (int)piVar8 + 9;
        }
        else {
          cVar21 = (uint *)0xffffffee < unaff_r9;
          unaff_r7[3] = uVar3;
          if ((uint *)0xffffffef < unaff_r9) goto LAB_0c8ba4d6;
          unaff_r7[4] = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar2 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          uVar20 = unaff_r7[4];
          piVar8[4] = iVar2;
          piVar8[2] = uVar20 | 1;
          uVar3 = unaff_r7[3];
          piVar8[3] = (int)unaff_r9;
        }
        func_0x0c4c7d80(iVar2,uVar3,(byte *)((int)unaff_r9 + 1));
      }
      else {
        iVar2 = *(int *)((int)param_3 + 3);
        iVar7 = *(int *)((int)param_3 + 7);
        *unaff_r5 = *(uint *)((int)param_3 + -1);
        piVar8[3] = iVar2;
        piVar8[4] = iVar7;
      }
      iVar2 = *(int *)(unaff_r7[7] + 0xf);
      piVar8[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar8[6] = iVar2;
    }
    fVar22 = (float)unaff_r11[4];
    fVar24 = (float)(unaff_r11[3] + 1);
    fVar23 = (float)unaff_r6 * fVar22;
    param_3 = (int *)0x0;
    piVar8[1] = (int)puVar10;
    *piVar8 = 0;
    puVar17 = unaff_r9;
    if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
      if (unaff_r6 == (uint *)0x0) {
        puVar12 = (uint *)0x1;
        goto LAB_0c8b8548;
      }
      iVar2 = *unaff_r11;
      iVar7 = unaff_r7[6];
LAB_0c8b8400:
      piVar15 = *(int **)(iVar2 + iVar7);
      if (piVar15 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
      *piVar8 = unaff_r11[2];
      iVar7 = unaff_r7[6];
      unaff_r11[2] = (int)piVar8;
      *(undefined4 *)(iVar2 + iVar7) = 0x2013d2e8;
      if (*piVar8 != 0) {
        puVar10 = *(uint **)(*piVar8 + 4);
        if (((uint)unaff_r6 & (uint)((int)unaff_r6 + -1)) == 0) {
          puVar10 = (uint *)((uint)puVar10 & (uint)((int)unaff_r6 + -1));
        }
        else if (unaff_r6 <= puVar10) {
          puVar10 = (uint *)((int)puVar10 - (int)unaff_r6 * ((uint)puVar10 / (uint)unaff_r6));
        }
        *(int **)(*unaff_r11 + (int)puVar10 * 4) = piVar8;
      }
    }
    else {
      puVar12 = (uint *)((int)unaff_r6 * 2);
      if (unaff_r6 < (uint *)0x3) {
        puVar12 = (uint *)((int)puVar12 + 1);
      }
      else if (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0) {
        puVar12 = (uint *)((int)puVar12 + 1);
      }
LAB_0c8b8548:
      fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
      unaff_r5 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (unaff_r5 < puVar12) {
        unaff_r5 = puVar12;
      }
      if (unaff_r5 == (uint *)0x1) {
        unaff_r6 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < unaff_r6) {
          unaff_r5 = (uint *)0x2;
          in_lr = (byte *)0x1;
          goto LAB_0c8b89b4;
        }
        puVar6 = (undefined4 *)FUN_0c689664(8);
        iVar2 = *unaff_r11;
        *unaff_r11 = (int)puVar6;
        if (iVar2 != 0) {
          unaff_r5 = (uint *)0x2;
          goto LAB_0c8b8592;
        }
        unaff_r5 = (uint *)0x2;
        *puVar6 = 0;
        unaff_r11[1] = 2;
LAB_0c8b85ae:
        iVar2 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while (iVar2 != (int)unaff_r5 * 4);
        piVar15 = (int *)unaff_r11[2];
        if (piVar15 != (int *)0x0) {
          pbVar18 = (byte *)((int)unaff_r5 + -1);
          puVar17 = (uint *)piVar15[1];
          if (((uint)pbVar18 & (uint)unaff_r5) != 0) {
            if (unaff_r5 <= puVar17) {
              puVar17 = (uint *)((int)puVar17 - (int)unaff_r5 * ((uint)puVar17 / (uint)unaff_r5));
            }
            *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2e8;
            piVar14 = (int *)*piVar15;
joined_r0x0c8b85ec:
            if (piVar14 != (int *)0x0) {
              do {
                piVar4 = piVar14;
                puVar12 = (uint *)piVar4[1];
                if (unaff_r5 <= puVar12) {
                  puVar12 = (uint *)((int)puVar12 - (int)unaff_r5 * ((uint)puVar12 / (uint)unaff_r5)
                                    );
                }
                if (puVar12 != puVar17) {
                  if (*(int *)(*unaff_r11 + (int)puVar12 * 4) != 0) goto code_r0x0c8b85fe;
                  *(int **)(*unaff_r11 + (int)puVar12 * 4) = piVar15;
                }
                piVar14 = (int *)*piVar4;
                piVar15 = piVar4;
                puVar17 = puVar12;
                if ((int *)*piVar4 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8b863a;
          }
LAB_0c8b8e9a:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)pbVar18) * 4) = 0x2013d2e8;
          uVar20 = (uint)puVar17 & (uint)pbVar18;
          piVar14 = (int *)*piVar15;
          while (piVar4 = piVar14, piVar4 != (int *)0x0) {
            uVar13 = piVar4[1] & (uint)pbVar18;
            if (uVar13 != uVar20) {
              if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar13 * 4) = piVar15;
              }
              else {
                *piVar15 = *piVar4;
                *piVar4 = **(int **)(*unaff_r11 + uVar13 * 4);
                **(undefined4 **)(*unaff_r11 + uVar13 * 4) = piVar4;
                piVar4 = piVar15;
                uVar13 = uVar20;
              }
            }
            uVar20 = uVar13;
            piVar15 = piVar4;
            piVar14 = (int *)*piVar4;
          }
        }
LAB_0c8b863a:
        unaff_r6 = (uint *)unaff_r11[1];
        puVar17 = unaff_r9;
      }
      else {
        in_lr = (byte *)((int)unaff_r5 + -1);
        if (((uint)in_lr & (uint)unaff_r5) != 0) {
          unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
        }
        unaff_r6 = (uint *)unaff_r11[1];
        if (unaff_r6 < unaff_r5) {
          cVar21 = (uint *)0x3fffffff < unaff_r5;
          if (!(bool)cVar21) {
            puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
            iVar2 = *unaff_r11;
            *unaff_r11 = (int)puVar6;
            if (iVar2 != 0) {
LAB_0c8b8592:
              FUN_0c688864(iVar2,unaff_r11[1] << 2);
              puVar6 = (undefined4 *)*unaff_r11;
            }
            pbVar18 = (byte *)0x0;
            unaff_r11[1] = (int)unaff_r5;
            *puVar6 = 0;
            if (unaff_r5 != (uint *)0x1) goto LAB_0c8b85ae;
            piVar15 = (int *)unaff_r11[2];
            if (piVar15 != (int *)0x0) {
              puVar17 = (uint *)piVar15[1];
              goto LAB_0c8b8e9a;
            }
            goto LAB_0c8b863a;
          }
          goto LAB_0c8ba4d6;
        }
LAB_0c8b89b4:
        if (unaff_r5 < unaff_r6) {
          fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar12 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
          if ((unaff_r6 < (uint *)0x3) ||
             (in_lr = (byte *)((int)unaff_r6 + -1), ((uint)in_lr & (uint)unaff_r6) != 0)) {
            puVar17 = (uint *)FUN_0c14b6ec();
            if (unaff_r5 < puVar17) {
LAB_0c8b8ad2:
              unaff_r9 = puVar17;
              if (unaff_r6 <= puVar17) goto LAB_0c8b863a;
            }
            else {
LAB_0c8b90e6:
              unaff_r9 = unaff_r5;
              if (unaff_r5 == (uint *)0x0) {
                iVar2 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar2 == 0) {
                  unaff_r11[1] = 0;
                  iVar2 = 0;
                }
                else {
                  FUN_0c688864(iVar2,unaff_r11[1] << 2);
                  iVar2 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                iVar7 = (int)puVar10 << 2;
                unaff_r6 = (uint *)0x0;
                unaff_r7[6] = iVar7;
                goto LAB_0c8b8400;
              }
            }
LAB_0c8b89fe:
            cVar21 = (uint *)0x3fffffff < unaff_r9;
            if ((bool)cVar21) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar12) {
              in_lr = (byte *)(0x20 - LZCOUNT((byte *)((int)puVar12 + -1)));
              puVar17 = (uint *)(1 << ((uint)in_lr & 0xff));
              unaff_r9 = unaff_r5;
              if (unaff_r5 < puVar17) goto LAB_0c8b8ad2;
              goto LAB_0c8b89fe;
            }
            if (puVar12 <= unaff_r5) goto LAB_0c8b90e6;
            unaff_r9 = (uint *)0x1;
          }
          puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
          iVar2 = *unaff_r11;
          *unaff_r11 = (int)puVar6;
          if (iVar2 == 0) {
            unaff_r11[1] = (int)unaff_r9;
          }
          else {
            FUN_0c688864(iVar2,unaff_r11[1] << 2);
            puVar6 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)unaff_r9;
          }
          pbVar18 = (byte *)0x0;
          *puVar6 = 0;
          if (unaff_r9 == (uint *)0x1) {
            piVar15 = (int *)unaff_r11[2];
            if (piVar15 != (int *)0x0) {
              puVar17 = (uint *)piVar15[1];
LAB_0c8ba20a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)pbVar18) * 4) = 0x2013d2e8;
              uVar20 = (uint)puVar17 & (uint)pbVar18;
              piVar14 = (int *)*piVar15;
              while (piVar4 = piVar14, piVar4 != (int *)0x0) {
                uVar13 = piVar4[1] & (uint)pbVar18;
                if (uVar13 != uVar20) {
                  if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar13 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar4;
                    *piVar4 = **(undefined4 **)(*unaff_r11 + uVar13 * 4);
                    **(int **)(*unaff_r11 + uVar13 * 4) = (int)piVar4;
                    piVar4 = piVar15;
                    uVar13 = uVar20;
                  }
                }
                uVar20 = uVar13;
                piVar15 = piVar4;
                piVar14 = (int *)*piVar4;
              }
            }
          }
          else {
            iVar2 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while ((int)unaff_r9 * 4 != iVar2);
            piVar15 = (int *)unaff_r11[2];
            if (piVar15 != (int *)0x0) {
              pbVar18 = (byte *)((int)unaff_r9 + -1);
              puVar17 = (uint *)piVar15[1];
              if (((uint)pbVar18 & (uint)unaff_r9) == 0) goto LAB_0c8ba20a;
              if (unaff_r9 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)unaff_r9 * ((uint)puVar17 / (uint)unaff_r9));
              }
              *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
              puVar12 = puVar17;
              piVar14 = piVar15;
              piVar15 = (int *)*piVar14;
              if (piVar15 != (int *)0x0) {
                while( true ) {
                  puVar17 = (uint *)piVar15[1];
                  if (unaff_r9 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 -
                                      (int)unaff_r9 * ((uint)puVar17 / (uint)unaff_r9));
                  }
                  if (puVar17 == puVar12) goto LAB_0c8b8a7a;
                  if (*(int *)(*unaff_r11 + (int)puVar17 * 4) == 0) break;
                  *piVar14 = *piVar15;
                  *piVar15 = **(int **)(*unaff_r11 + (int)puVar17 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar17 * 4) = piVar15;
                  piVar15 = (int *)*piVar14;
                  if (piVar15 == (int *)0x0) goto LAB_0c8b863a;
                }
                *(int **)(*unaff_r11 + (int)puVar17 * 4) = piVar14;
                goto LAB_0c8b8a7a;
              }
            }
          }
          goto LAB_0c8b863a;
        }
      }
      iVar2 = *unaff_r11;
      if (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) == 0) {
        puVar10 = (uint *)((uint)puVar10 & (uint)((int)unaff_r6 + -1));
LAB_0c8b896e:
        iVar7 = (int)puVar10 << 2;
        unaff_r7[6] = iVar7;
        goto LAB_0c8b8400;
      }
      if (puVar10 < unaff_r6) goto LAB_0c8b896e;
      iVar7 = ((int)puVar10 - (int)unaff_r6 * ((uint)puVar10 / (uint)unaff_r6)) * 4;
      unaff_r7[6] = iVar7;
      piVar15 = *(int **)(iVar2 + iVar7);
      if (piVar15 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
      *piVar8 = *piVar15;
      *piVar15 = (int)piVar8;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
    iVar2 = unaff_r7[5];
    unaff_r7[5] = (undefined4 *)(iVar2 + 0x14);
    unaff_r7[7] = unaff_r7[7] + 0x14;
    unaff_r9 = puVar17;
  } while ((undefined4 *)(iVar2 + 0x14) != unaff_r7 + 0x1b);
  unaff_r6 = (uint *)unaff_r7[1];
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
    puVar17 = puRam2013d2dc;
    puVar10 = puRam2013d2d8;
    *unaff_r6 = uRam2013d2d4;
    unaff_r6[1] = (uint)puVar10;
    unaff_r6[2] = (uint)puVar17;
  }
  else {
    in_lr = (byte *)(uRam2013d2d4 << 0x1f);
    if (-1 < (int)in_lr) goto LAB_0c8b8452;
LAB_0c8b9ed0:
    unaff_r9 = puRam2013d2dc;
    puVar17 = puRam2013d2d8;
    puVar10 = (uint *)0x2013d2d4;
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar2 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar21 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
      puVar10 = puRam2013d2d8 + 4;
      iVar2 = FUN_0c689664((uint)puVar10 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar10 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar17;
      unaff_r7[0x2b] = iVar2;
    }
    func_0x0c4c7d80(iVar2,unaff_r9,(byte *)((int)puVar17 + 1));
  }
  puVar10 = (uint *)0x2013d2d4;
  param_3 = (int *)FUN_0c8cb898();
  FUN_0c8b5370(unaff_r6,0x2013d308);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar12 = puRam2013d2dc;
  puVar17 = puRam2013d2d8;
  in_lr = (byte *)(uRam2013d2d4 & 0xff);
  if ((int)in_lr << 0x1f < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar2 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar21 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      unaff_r9 = puRam2013d2dc;
      if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
      puVar16 = puRam2013d2d8 + 4;
      iVar2 = FUN_0c689664((uint)puVar16 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar16 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar17;
      unaff_r7[0x2b] = iVar2;
    }
    func_0x0c4c7d80(iVar2,puVar12,(byte *)((int)puVar17 + 1));
  }
  else {
    *unaff_r6 = uRam2013d2d4;
    unaff_r6[1] = (uint)puVar17;
    unaff_r6[2] = (uint)puVar12;
    puVar12 = unaff_r9;
  }
  uVar3 = FUN_0c8cb898();
  FUN_0c8b5f34(unaff_r6,0x2013d2f4,uVar3);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar16 = puRam2013d2dc;
  puVar17 = puRam2013d2d8;
  in_lr = (byte *)(uRam2013d2d4 & 0xff);
  param_3 = (int *)((int)in_lr << 0x1f);
  if ((int)param_3 < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar2 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar21 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      unaff_r9 = puVar12;
      if ((uint *)0xffffffef < puRam2013d2d8) {
LAB_0c8ba4d6:
        uVar25 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar8 = piRam0000001b;
        uVar20 = uRam00000017;
        iVar2 = iRam00000013;
        param_1 = (int *)uVar25;
        if (cVar21 == '\0') {
          uRam00000023._3_1_ = (undefined1)((uint6)uVar25 >> 0x20);
          uRam00000027 = (undefined1)((uint6)uVar25 >> 0x28);
          goto code_r0x0c8ba4e6;
        }
        if (unaff_r5 != (uint *)0x0) {
          puVar10 = (uint *)0x1;
code_r0x0c8ba4e6:
          uStack_14 = uRam00000023;
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          uRam00000017 = 0;
          piStack_1c = piRam0000001b;
          piRam0000001b = (int *)0x0;
          if (iStack_18 != 0) {
            uVar13 = piVar8[1];
            if ((uVar20 & uVar20 - 1) == 0) {
              uVar13 = uVar13 & uVar20 - 1;
            }
            else if (uVar20 <= uVar13) {
              uVar13 = uVar13 - uVar20 * (uVar13 / uVar20);
            }
            *(int ***)(iVar2 + uVar13 * 4) = &piStack_1c;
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
          puStack_10 = puVar10;
          puStack_c = unaff_r5;
          if (piVar8 != (int *)0x0) {
            piVar15 = (int *)*piVar8;
            if ((int)((uint)*(byte *)(piVar8 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
            do {
              FUN_0c688864(piVar8,0x24);
              piVar8 = piVar15;
              while( true ) {
                if (piVar8 == (int *)0x0) goto LAB_0c8ba58c;
                piVar15 = (int *)*piVar8;
                if (-1 < (int)((uint)*(byte *)(piVar8 + 5) << 0x1f)) break;
LAB_0c8ba574:
                FUN_0c688864(piVar8[7],piVar8[5] & 0xfffffffe);
                FUN_0c688864(piVar8,0x24);
                piVar8 = piVar15;
              }
            } while( true );
          }
LAB_0c8ba58c:
          if (iVar2 != 0) {
            FUN_0c688864(iVar2,uVar20 << 2);
          }
          return;
        }
LAB_0c8ba4b2:
        unaff_r6 = (uint *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
LAB_0c8b9aa8:
        *(undefined4 *)(*unaff_r11 + (int)unaff_r6 * 4) = 0x2013d2e8;
        unaff_r4 = (int *)*param_1;
        goto joined_r0x0c8b9af2;
      }
      puVar10 = puRam2013d2d8 + 4;
      iVar2 = FUN_0c689664((uint)puVar10 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar10 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar17;
      unaff_r7[0x2b] = iVar2;
    }
    func_0x0c4c7d80(iVar2,puVar16,(byte *)((int)puVar17 + 1));
  }
  else {
    *unaff_r6 = uRam2013d2d4;
    unaff_r6[1] = (uint)puVar17;
    unaff_r6[2] = (uint)puVar16;
  }
  uVar3 = FUN_0c8cb8ac();
  FUN_0c8b6af8(unaff_r6,0x2013d2e0,uVar3);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f)) {
    return;
  }
  FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  return;
}


