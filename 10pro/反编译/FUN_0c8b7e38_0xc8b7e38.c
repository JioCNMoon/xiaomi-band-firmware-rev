// FUN_0c8b7e38 @ 0xc8b7e38  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8b7e38(undefined4 param_1,uint param_2,int *param_3,byte *param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  char *pcVar10;
  uint *puVar11;
  byte *pbVar12;
  uint *puVar13;
  uint uVar14;
  uint *unaff_r4;
  uint *unaff_r5;
  byte *pbVar15;
  int *piVar16;
  uint *unaff_r6;
  uint *puVar17;
  undefined4 *unaff_r7;
  uint *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar18;
  byte *pbVar19;
  uint uVar20;
  char cVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  uint *in_s15;
  float unaff_s16;
  undefined6 uVar25;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
code_r0x0c8b7e38:
  if ((param_2 & (uint)unaff_r6) != 0) {
    unaff_r4 = (uint *)((int)unaff_r4 + 1);
  }
  if (unaff_r4 < in_s15) {
    unaff_r4 = in_s15;
  }
  if (unaff_r4 == (uint *)0x1) {
    unaff_r4 = (uint *)0x2;
    puVar11 = unaff_r9;
    goto LAB_0c8b951c;
  }
LAB_0c8b7e50:
  if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
    unaff_r7[6] = param_4;
    unaff_r7[7] = param_3;
    unaff_r4 = (uint *)FUN_0c14b6ec(unaff_r4);
    param_4 = (byte *)unaff_r7[6];
    param_3 = (int *)unaff_r7[7];
    unaff_r6 = (uint *)unaff_r11[1];
  }
  puVar11 = unaff_r9;
  if (unaff_r4 <= unaff_r6) goto LAB_0c8b9516;
  cVar21 = (uint *)0x3fffffff < unaff_r4;
  unaff_r7[6] = param_4;
  unaff_r7[7] = param_3;
  if ((bool)cVar21) goto LAB_0c8ba4d6;
  puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
  param_4 = (byte *)unaff_r7[6];
  param_3 = (int *)unaff_r7[7];
  iVar3 = *unaff_r11;
  *unaff_r11 = (int)puVar2;
  if (iVar3 == 0) goto LAB_0c8b7e96;
LAB_0c8b7e80:
  iVar8 = unaff_r11[1];
  unaff_r7[6] = param_4;
  unaff_r7[7] = param_3;
  FUN_0c688864(iVar3,iVar8 << 2);
  param_4 = (byte *)unaff_r7[6];
  param_3 = (int *)unaff_r7[7];
  puVar2 = (undefined4 *)*unaff_r11;
  puVar11 = unaff_r9;
LAB_0c8b7e96:
  pbVar15 = (byte *)0x0;
  unaff_r11[1] = (int)unaff_r4;
  *puVar2 = 0;
  if (unaff_r4 == (uint *)0x1) {
    piVar4 = (int *)unaff_r11[2];
    if (piVar4 == (int *)0x0) goto LAB_0c8b7f5c;
    puVar17 = (uint *)piVar4[1];
    goto LAB_0c8b9cce;
  }
LAB_0c8b7ea4:
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while ((int)unaff_r4 * 4 - iVar3 != 0);
  piVar4 = (int *)unaff_r11[2];
  if (piVar4 != (int *)0x0) {
    pbVar15 = (byte *)((int)unaff_r4 + -1);
    puVar17 = (uint *)piVar4[1];
    if (((uint)pbVar15 & (uint)unaff_r4) != 0) {
      if (unaff_r4 <= puVar17) {
        puVar17 = (uint *)((int)puVar17 - (int)unaff_r4 * ((uint)puVar17 / (uint)unaff_r4));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2e8;
      piVar18 = (int *)*piVar4;
joined_r0x0c8b7ee6:
      if (piVar18 != (int *)0x0) {
        do {
          puVar9 = (uint *)piVar18[1];
          if (unaff_r4 <= puVar9) {
            puVar9 = (uint *)((int)puVar9 - (int)unaff_r4 * ((uint)puVar9 / (uint)unaff_r4));
          }
          if (puVar9 != puVar17) {
            if (*(int *)(*unaff_r11 + (int)puVar9 * 4) != 0) goto code_r0x0c8b7f1e;
            *(int **)(*unaff_r11 + (int)puVar9 * 4) = piVar4;
          }
          piVar16 = (int *)*piVar18;
          piVar4 = piVar18;
          piVar18 = piVar16;
          puVar17 = puVar9;
          if (piVar16 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8b7f5c;
    }
LAB_0c8b9cce:
    *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)pbVar15) * 4) = 0x2013d2e8;
    uVar20 = (uint)puVar17 & (uint)pbVar15;
    piVar18 = (int *)*piVar4;
    while (piVar16 = piVar18, piVar16 != (int *)0x0) {
      uVar14 = piVar16[1] & (uint)pbVar15;
      if (uVar14 != uVar20) {
        if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar14 * 4) = piVar4;
        }
        else {
          *piVar4 = *piVar16;
          *piVar16 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
          **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar16;
          piVar16 = piVar4;
          uVar14 = uVar20;
        }
      }
      uVar20 = uVar14;
      piVar4 = piVar16;
      piVar18 = (int *)*piVar16;
    }
  }
LAB_0c8b7f5c:
  unaff_r6 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
  pbVar15 = (byte *)((int)unaff_r6 + -1);
  puVar17 = (uint *)param_3[1];
  iVar3 = *unaff_r11;
  uVar20 = (uint)unaff_r6 & (uint)pbVar15;
  unaff_r9 = puVar11;
LAB_0c8b7f6e:
  puVar11 = unaff_r9;
  if (uVar20 == 0) goto LAB_0c8b9588;
  if (unaff_r6 <= puVar17) {
    puVar17 = (uint *)((int)puVar17 - (int)unaff_r6 * ((uint)puVar17 / (uint)unaff_r6));
  }
  piVar4 = *(int **)(iVar3 + (int)puVar17 * 4);
joined_r0x0c8b7f88:
  if (piVar4 == (int *)0x0) {
    *param_3 = unaff_r11[2];
    unaff_r11[2] = (int)param_3;
    *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2e8;
    if (*param_3 != 0) {
      puVar11 = *(uint **)(*param_3 + 4);
      if (uVar20 == 0) {
        puVar11 = (uint *)((uint)puVar11 & (uint)pbVar15);
      }
      else if (unaff_r6 <= puVar11) {
        puVar11 = (uint *)((int)puVar11 - (int)unaff_r6 * ((uint)puVar11 / (uint)unaff_r6));
      }
      *(int **)(*unaff_r11 + (int)puVar11 * 4) = param_3;
    }
  }
  else {
    *param_3 = *piVar4;
    *piVar4 = (int)param_3;
  }
  param_4 = param_4 + 0x14;
  unaff_r11[3] = unaff_r11[3] + 1;
  param_3 = unaff_r10;
joined_r0x0c8b7fa2:
  puVar11 = unaff_r9;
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
    piVar4 = (int *)*param_3;
    while( true ) {
      piVar18 = piVar4;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(param_3[4],param_3[2] & 0xfffffffe);
        FUN_0c688864(param_3,0x1c);
      }
      else {
        FUN_0c688864(param_3,0x1c);
      }
      unaff_r10 = param_3;
      if (piVar18 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar18 + 2);
      piVar4 = (int *)*piVar18;
      param_3 = piVar18;
    }
    goto LAB_0c8b8434;
  }
  pbVar19 = (byte *)(param_3 + 2);
  unaff_r7[7] = param_4;
  FUN_0c15daf8(pbVar19,param_4);
  param_4 = (byte *)unaff_r7[7];
  param_3[5] = *(int *)(param_4 + 0xc);
  *(byte *)(param_3 + 6) = param_4[0x10];
  unaff_r10 = (int *)*param_3;
  if ((int)((uint)*pbVar19 << 0x1f) < 0) {
    uVar20 = param_3[3];
    unaff_r5 = (uint *)param_3[4];
  }
  else {
    uVar20 = (uint)(*pbVar19 >> 1);
    unaff_r5 = (uint *)((int)param_3 + 9);
  }
  uVar14 = uVar20;
  if (3 < uVar20) {
    puVar17 = (uint *)((uVar20 - 4 & 0xfffffffc) + 4 + (int)unaff_r5);
    uVar7 = uVar20;
    do {
      puVar9 = unaff_r5 + 1;
      uVar7 = (int)unaff_r9 * uVar7 ^
              (int)unaff_r9 * ((int)unaff_r9 * *unaff_r5 ^ (int)unaff_r9 * *unaff_r5 >> 0x18);
      unaff_r5 = puVar9;
    } while (puVar9 != puVar17);
    uVar14 = uVar20 & 3;
    uVar20 = uVar7;
    unaff_r5 = puVar17;
  }
  if (uVar14 == 2) {
LAB_0c8b950a:
    uVar20 = uVar20 ^ (uint)*(byte *)((int)unaff_r5 + 1) << 8;
LAB_0c8b7d2e:
    uVar20 = (int)unaff_r9 * (uVar20 ^ (byte)*unaff_r5);
  }
  else {
    if (uVar14 == 3) {
      uVar20 = uVar20 ^ (uint)*(byte *)((int)unaff_r5 + 2) << 0x10;
      goto LAB_0c8b950a;
    }
    if (uVar14 == 1) goto LAB_0c8b7d2e;
  }
  uVar20 = (int)unaff_r9 * (uVar20 ^ uVar20 >> 0xd);
  puVar17 = (uint *)(uVar20 ^ uVar20 >> 0xf);
  param_3[1] = (int)puVar17;
  unaff_r6 = (uint *)unaff_r11[1];
  if (unaff_r6 != (uint *)0x0) {
    pbVar15 = (byte *)((int)unaff_r6 + -1);
    uVar20 = (uint)unaff_r6 & (uint)pbVar15;
    unaff_r7[6] = pbVar15;
    if (uVar20 == 0) {
      unaff_r7[7] = (uint *)((uint)pbVar15 & (uint)puVar17);
      puVar9 = (uint *)((uint)pbVar15 & (uint)puVar17);
LAB_0c8b7d60:
      iVar3 = *unaff_r11;
      puVar2 = *(undefined4 **)(iVar3 + (int)puVar9 * 4);
    }
    else {
      if (puVar17 < unaff_r6) {
        unaff_r7[7] = puVar17;
        puVar9 = puVar17;
        goto LAB_0c8b7d60;
      }
      iVar8 = (int)puVar17 - (int)unaff_r6 * ((uint)puVar17 / (uint)unaff_r6);
      iVar3 = *unaff_r11;
      unaff_r7[7] = iVar8;
      puVar2 = *(undefined4 **)(iVar3 + iVar8 * 4);
    }
    if ((puVar2 != (undefined4 *)0x0) && (unaff_r5 = (uint *)*puVar2, unaff_r5 != (uint *)0x0)) {
      unaff_r7[3] = pbVar15;
      unaff_r7[4] = param_4;
      unaff_r7[5] = unaff_r10;
      unaff_r7[2] = param_3;
      puVar9 = (uint *)unaff_r7[7];
      unaff_r7[1] = iVar3;
      unaff_r7[7] = uVar20;
      do {
        puVar13 = (uint *)unaff_r5[1];
        if (puVar17 != puVar13) {
          if (unaff_r7[7] == 0) {
            do {
              if ((puVar9 != (uint *)((uint)puVar13 & unaff_r7[6])) ||
                 (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0)) goto LAB_0c8b7de8;
              puVar13 = (uint *)unaff_r5[1];
            } while (puVar17 != puVar13);
          }
          else {
            do {
              if (unaff_r6 <= puVar13) {
                puVar13 = (uint *)((int)puVar13 - (int)unaff_r6 * ((uint)puVar13 / (uint)unaff_r6));
              }
              if ((puVar9 != puVar13) || (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
              goto LAB_0c8b7de8;
              puVar13 = (uint *)unaff_r5[1];
            } while (puVar17 != puVar13);
          }
        }
        bVar1 = (byte)unaff_r5[2];
        if ((bVar1 & 1) == 0) {
          uVar20 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar19 << 0x1f) < 0) goto LAB_0c8b9192;
          if (uVar20 != *pbVar19 >> 1) goto LAB_0c8b7de2;
          iVar3 = (int)param_3 + 9;
LAB_0c8b91d6:
          if (uVar20 == 0) goto LAB_0c8b91f8;
          pbVar15 = (byte *)(iVar3 + -1);
          puVar13 = unaff_r5 + 2;
          while( true ) {
            puVar13 = (uint *)((int)puVar13 + 1);
            pbVar15 = pbVar15 + 1;
            if (*(byte *)puVar13 != *pbVar15) break;
            if ((byte *)((int)unaff_r5 + (uVar20 - (int)puVar13) + 8) == (byte *)0x0)
            goto LAB_0c8b91f8;
          }
        }
        else {
          uVar20 = unaff_r5[3];
          if ((int)((uint)*pbVar19 << 0x1f) < 0) {
LAB_0c8b9192:
            if (param_3[3] == uVar20) {
              iVar3 = param_3[4];
              if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
              uVar20 = unaff_r5[4];
              goto LAB_0c8b7dd8;
            }
          }
          else if (uVar20 == *pbVar19 >> 1) {
            uVar20 = unaff_r5[4];
            iVar3 = (int)param_3 + 9;
LAB_0c8b7dd8:
            iVar3 = FUN_0c130b48(uVar20,iVar3);
            if (iVar3 == 0) goto LAB_0c8b91f8;
          }
        }
LAB_0c8b7de2:
        unaff_r5 = (uint *)*unaff_r5;
        if (unaff_r5 == (uint *)0x0) {
LAB_0c8b7de8:
          param_4 = (byte *)unaff_r7[4];
          unaff_r10 = (int *)unaff_r7[5];
          param_3 = (int *)unaff_r7[2];
          pbVar15 = (byte *)unaff_r7[3];
          fVar22 = (float)unaff_r11[4];
          fVar24 = (float)(unaff_r11[3] + 1);
          fVar23 = (float)unaff_r6 * fVar22;
          uVar20 = unaff_r7[7];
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
  puVar17 = (uint *)0x1;
  goto LAB_0c8b94be;
code_r0x0c8b7f1e:
  *piVar4 = *piVar18;
  *piVar18 = **(int **)(*unaff_r11 + (int)puVar9 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar9 * 4) = piVar18;
  piVar18 = (int *)*piVar4;
  goto joined_r0x0c8b7ee6;
LAB_0c8b8298:
  do {
    pbVar15 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
      uVar20 = *(uint *)(pbVar15 + 3);
      pbVar15 = *(byte **)(pbVar15 + 7);
    }
    else {
      uVar20 = (uint)(*(byte *)unaff_r7[5] >> 1);
    }
    pbVar19 = pbVar15;
    uVar14 = uVar20;
    uVar7 = uVar20;
    if (3 < uVar20) {
      do {
        pbVar12 = pbVar19 + 4;
        uVar7 = uVar7 * 0x5bd1e995 ^
                (*(int *)pbVar19 * 0x5bd1e995 ^ (uint)(*(int *)pbVar19 * 0x5bd1e995) >> 0x18) *
                0x5bd1e995;
        pbVar19 = pbVar12;
      } while (pbVar15 + (uVar20 - 4 & 0xfffffffc) + 4 != pbVar12);
      pbVar19 = pbVar15 + (uVar20 - 4 & 0xfffffffc) + 4;
      uVar14 = uVar20 & 3;
    }
    if (uVar14 == 2) {
LAB_0c8b8518:
      uVar7 = uVar7 ^ (uint)pbVar19[1] << 8;
LAB_0c8b82f4:
      uVar7 = (*pbVar19 ^ uVar7) * 0x5bd1e995;
    }
    else {
      if (uVar14 == 3) {
        uVar7 = uVar7 ^ (uint)pbVar19[2] << 0x10;
        goto LAB_0c8b8518;
      }
      if (uVar14 == 1) goto LAB_0c8b82f4;
    }
    uVar14 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
    unaff_r6 = (uint *)unaff_r11[1];
    unaff_r4 = (uint *)(uVar14 ^ uVar14 >> 0xf);
    if (unaff_r6 == (uint *)0x0) {
      unaff_r7[6] = 0;
    }
    else {
      pbVar19 = (byte *)((int)unaff_r6 + -1);
      unaff_r7[4] = (uint)unaff_r6 & (uint)pbVar19;
      if (((uint)unaff_r6 & (uint)pbVar19) == 0) {
        unaff_r9 = (uint *)((uint)unaff_r4 & (uint)pbVar19);
      }
      else {
        unaff_r9 = unaff_r4;
        if (unaff_r6 <= unaff_r4) {
          unaff_r9 = (uint *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
        }
      }
      piVar4 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
      unaff_r7[6] = (int)unaff_r9 << 2;
      puVar11 = unaff_r9;
      if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
        unaff_r7[2] = pbVar19;
        unaff_r7[3] = pbVar15;
        do {
          puVar17 = (uint *)piVar4[1];
          if (unaff_r4 != puVar17) {
            if (unaff_r7[4] == 0) {
              do {
                if ((unaff_r9 != (uint *)((uint)puVar17 & unaff_r7[2])) ||
                   (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0)) goto LAB_0c8b838e;
                puVar17 = (uint *)piVar4[1];
              } while (unaff_r4 != puVar17);
            }
            else {
              do {
                if (unaff_r6 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 - (int)unaff_r6 * ((uint)puVar17 / (uint)unaff_r6)
                                    );
                }
                if ((unaff_r9 != puVar17) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0))
                goto LAB_0c8b838e;
                puVar17 = (uint *)piVar4[1];
              } while (unaff_r4 != puVar17);
            }
          }
          bVar1 = *(byte *)(piVar4 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar4[3] == uVar20) &&
               (iVar3 = FUN_0c130b48(piVar4[4],unaff_r7[3],uVar20), iVar3 == 0)) goto LAB_0c8b841c;
          }
          else if (uVar20 == bVar1 >> 1) {
            if (uVar20 == 0) goto LAB_0c8b841c;
            pcVar10 = (char *)(unaff_r7[3] + -1);
            piVar18 = piVar4 + 2;
            while( true ) {
              piVar18 = (int *)((int)piVar18 + 1);
              pcVar10 = pcVar10 + 1;
              if (*(char *)piVar18 != *pcVar10) break;
              if ((char *)((int)(piVar4 + 2) + ((uint)(bVar1 >> 1) - (int)piVar18)) == (char *)0x0)
              goto LAB_0c8b841c;
            }
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
    }
LAB_0c8b838e:
    piVar4 = (int *)FUN_0c689664(0x1c);
    unaff_r5 = (uint *)(piVar4 + 2);
    if (unaff_r5 != (uint *)0x0) {
      param_3 = (int *)unaff_r7[7];
      param_4 = (byte *)(uint)*(byte *)((int)param_3 + -1);
      if ((int)param_4 << 0x1f < 0) {
        puVar11 = *(uint **)((int)param_3 + 3);
        uVar5 = *(undefined4 *)((int)param_3 + 7);
        if (puVar11 < (uint *)0xb) {
          *(char *)(piVar4 + 2) = (char)((int)puVar11 << 1);
          iVar3 = (int)piVar4 + 9;
        }
        else {
          cVar21 = (uint *)0xffffffee < puVar11;
          unaff_r7[3] = uVar5;
          if ((uint *)0xffffffef < puVar11) goto LAB_0c8ba4d6;
          unaff_r7[4] = (uint)(puVar11 + 4) & 0xfffffff0;
          iVar3 = FUN_0c689664((uint)(puVar11 + 4) & 0xfffffff0);
          uVar20 = unaff_r7[4];
          piVar4[4] = iVar3;
          piVar4[2] = uVar20 | 1;
          uVar5 = unaff_r7[3];
          piVar4[3] = (int)puVar11;
        }
        func_0x0c4c7d80(iVar3,uVar5,(byte *)((int)puVar11 + 1));
      }
      else {
        iVar3 = *(int *)((int)param_3 + 3);
        iVar8 = *(int *)((int)param_3 + 7);
        *unaff_r5 = *(uint *)((int)param_3 + -1);
        piVar4[3] = iVar3;
        piVar4[4] = iVar8;
      }
      iVar3 = *(int *)(unaff_r7[7] + 0xf);
      piVar4[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar4[6] = iVar3;
    }
    fVar22 = (float)unaff_r11[4];
    fVar23 = (float)(unaff_r11[3] + 1);
    fVar24 = (float)unaff_r6 * fVar22;
    param_3 = (int *)0x0;
    piVar4[1] = (int)unaff_r4;
    *piVar4 = 0;
    unaff_r9 = puVar11;
    if (fVar23 == fVar24 || fVar23 < fVar24 != (NAN(fVar23) || NAN(fVar24))) {
      if (unaff_r6 == (uint *)0x0) {
        puVar17 = (uint *)0x1;
        goto LAB_0c8b8548;
      }
      iVar3 = *unaff_r11;
      iVar8 = unaff_r7[6];
LAB_0c8b8400:
      piVar18 = *(int **)(iVar3 + iVar8);
      if (piVar18 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
      *piVar4 = *piVar18;
      *piVar18 = (int)piVar4;
    }
    else {
      puVar17 = (uint *)((int)unaff_r6 * 2);
      if (unaff_r6 < (uint *)0x3) {
        puVar17 = (uint *)((int)puVar17 + 1);
      }
      else if (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0) {
        puVar17 = (uint *)((int)puVar17 + 1);
      }
LAB_0c8b8548:
      fVar22 = (float)FPRoundInt(fVar23 / fVar22,0x20,1,0);
      unaff_r5 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (unaff_r5 < puVar17) {
        unaff_r5 = puVar17;
      }
      if (unaff_r5 == (uint *)0x1) {
        unaff_r6 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < unaff_r6) {
          unaff_r5 = (uint *)0x2;
          param_4 = (byte *)0x1;
          goto LAB_0c8b89b4;
        }
        puVar2 = (undefined4 *)FUN_0c689664(8);
        iVar3 = *unaff_r11;
        *unaff_r11 = (int)puVar2;
        if (iVar3 != 0) {
          unaff_r5 = (uint *)0x2;
          goto LAB_0c8b8592;
        }
        unaff_r5 = (uint *)0x2;
        *puVar2 = 0;
        unaff_r11[1] = 2;
LAB_0c8b85ae:
        iVar3 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while (iVar3 != (int)unaff_r5 * 4);
        piVar18 = (int *)unaff_r11[2];
        if (piVar18 != (int *)0x0) {
          pbVar15 = (byte *)((int)unaff_r5 + -1);
          puVar17 = (uint *)piVar18[1];
          if (((uint)pbVar15 & (uint)unaff_r5) != 0) {
            if (unaff_r5 <= puVar17) {
              puVar17 = (uint *)((int)puVar17 - (int)unaff_r5 * ((uint)puVar17 / (uint)unaff_r5));
            }
            *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2e8;
            piVar16 = (int *)*piVar18;
joined_r0x0c8b85ec:
            if (piVar16 != (int *)0x0) {
              do {
                piVar6 = piVar16;
                puVar9 = (uint *)piVar6[1];
                if (unaff_r5 <= puVar9) {
                  puVar9 = (uint *)((int)puVar9 - (int)unaff_r5 * ((uint)puVar9 / (uint)unaff_r5));
                }
                if (puVar9 != puVar17) {
                  if (*(int *)(*unaff_r11 + (int)puVar9 * 4) != 0) goto code_r0x0c8b85fe;
                  *(int **)(*unaff_r11 + (int)puVar9 * 4) = piVar18;
                }
                piVar16 = (int *)*piVar6;
                piVar18 = piVar6;
                puVar17 = puVar9;
                if ((int *)*piVar6 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8b863a;
          }
LAB_0c8b8e9a:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)pbVar15) * 4) = 0x2013d2e8;
          uVar20 = (uint)puVar17 & (uint)pbVar15;
          piVar16 = (int *)*piVar18;
          while (piVar6 = piVar16, piVar6 != (int *)0x0) {
            uVar14 = piVar6[1] & (uint)pbVar15;
            if (uVar14 != uVar20) {
              if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar14 * 4) = piVar18;
              }
              else {
                *piVar18 = *piVar6;
                *piVar6 = **(int **)(*unaff_r11 + uVar14 * 4);
                **(undefined4 **)(*unaff_r11 + uVar14 * 4) = piVar6;
                piVar6 = piVar18;
                uVar14 = uVar20;
              }
            }
            uVar20 = uVar14;
            piVar18 = piVar6;
            piVar16 = (int *)*piVar6;
          }
        }
LAB_0c8b863a:
        unaff_r6 = (uint *)unaff_r11[1];
        unaff_r9 = puVar11;
      }
      else {
        param_4 = (byte *)((int)unaff_r5 + -1);
        if (((uint)param_4 & (uint)unaff_r5) != 0) {
          unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
        }
        unaff_r6 = (uint *)unaff_r11[1];
        if (unaff_r6 < unaff_r5) {
          cVar21 = (uint *)0x3fffffff < unaff_r5;
          if (!(bool)cVar21) {
            puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
            iVar3 = *unaff_r11;
            *unaff_r11 = (int)puVar2;
            if (iVar3 != 0) {
LAB_0c8b8592:
              FUN_0c688864(iVar3,unaff_r11[1] << 2);
              puVar2 = (undefined4 *)*unaff_r11;
            }
            pbVar15 = (byte *)0x0;
            unaff_r11[1] = (int)unaff_r5;
            *puVar2 = 0;
            if (unaff_r5 != (uint *)0x1) goto LAB_0c8b85ae;
            piVar18 = (int *)unaff_r11[2];
            if (piVar18 != (int *)0x0) {
              puVar17 = (uint *)piVar18[1];
              goto LAB_0c8b8e9a;
            }
            goto LAB_0c8b863a;
          }
          goto LAB_0c8ba4d6;
        }
LAB_0c8b89b4:
        if (unaff_r5 < unaff_r6) {
          fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar11 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
          if ((unaff_r6 < (uint *)0x3) ||
             (param_4 = (byte *)((int)unaff_r6 + -1), ((uint)param_4 & (uint)unaff_r6) != 0)) {
            unaff_r9 = (uint *)FUN_0c14b6ec();
            if (unaff_r5 < unaff_r9) {
LAB_0c8b8ad2:
              puVar11 = unaff_r9;
              if (unaff_r6 <= unaff_r9) goto LAB_0c8b863a;
            }
            else {
LAB_0c8b90e6:
              puVar11 = unaff_r5;
              if (unaff_r5 == (uint *)0x0) {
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
                iVar8 = (int)unaff_r4 << 2;
                unaff_r6 = (uint *)0x0;
                unaff_r7[6] = iVar8;
                goto LAB_0c8b8400;
              }
            }
LAB_0c8b89fe:
            cVar21 = (uint *)0x3fffffff < puVar11;
            if ((bool)cVar21) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar11) {
              param_4 = (byte *)(0x20 - LZCOUNT((byte *)((int)puVar11 + -1)));
              unaff_r9 = (uint *)(1 << ((uint)param_4 & 0xff));
              puVar11 = unaff_r5;
              if (unaff_r5 < unaff_r9) goto LAB_0c8b8ad2;
              goto LAB_0c8b89fe;
            }
            if (puVar11 <= unaff_r5) goto LAB_0c8b90e6;
            puVar11 = (uint *)0x1;
          }
          puVar2 = (undefined4 *)FUN_0c689664((int)puVar11 * 4);
          iVar3 = *unaff_r11;
          *unaff_r11 = (int)puVar2;
          if (iVar3 == 0) {
            unaff_r11[1] = (int)puVar11;
          }
          else {
            FUN_0c688864(iVar3,unaff_r11[1] << 2);
            puVar2 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)puVar11;
          }
          pbVar15 = (byte *)0x0;
          *puVar2 = 0;
          if (puVar11 == (uint *)0x1) {
            piVar18 = (int *)unaff_r11[2];
            if (piVar18 != (int *)0x0) {
              puVar17 = (uint *)piVar18[1];
LAB_0c8ba20a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)pbVar15) * 4) = 0x2013d2e8;
              uVar20 = (uint)puVar17 & (uint)pbVar15;
              piVar16 = (int *)*piVar18;
              while (piVar6 = piVar16, piVar6 != (int *)0x0) {
                uVar14 = piVar6[1] & (uint)pbVar15;
                if (uVar14 != uVar20) {
                  if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar14 * 4) = piVar18;
                  }
                  else {
                    *piVar18 = *piVar6;
                    *piVar6 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
                    **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar6;
                    piVar6 = piVar18;
                    uVar14 = uVar20;
                  }
                }
                uVar20 = uVar14;
                piVar18 = piVar6;
                piVar16 = (int *)*piVar6;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while ((int)puVar11 * 4 != iVar3);
            piVar18 = (int *)unaff_r11[2];
            if (piVar18 != (int *)0x0) {
              pbVar15 = (byte *)((int)puVar11 + -1);
              puVar17 = (uint *)piVar18[1];
              if (((uint)pbVar15 & (uint)puVar11) == 0) goto LAB_0c8ba20a;
              if (puVar11 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar11 * ((uint)puVar17 / (uint)puVar11));
              }
              *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
              puVar9 = puVar17;
              piVar16 = piVar18;
              piVar18 = (int *)*piVar16;
              if (piVar18 != (int *)0x0) {
                while( true ) {
                  puVar17 = (uint *)piVar18[1];
                  if (puVar11 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 - (int)puVar11 * ((uint)puVar17 / (uint)puVar11)
                                      );
                  }
                  if (puVar17 == puVar9) goto LAB_0c8b8a7a;
                  if (*(int *)(*unaff_r11 + (int)puVar17 * 4) == 0) break;
                  *piVar16 = *piVar18;
                  *piVar18 = **(int **)(*unaff_r11 + (int)puVar17 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar17 * 4) = piVar18;
                  piVar18 = (int *)*piVar16;
                  if (piVar18 == (int *)0x0) goto LAB_0c8b863a;
                }
                *(int **)(*unaff_r11 + (int)puVar17 * 4) = piVar16;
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
        iVar8 = (int)unaff_r4 << 2;
        unaff_r7[6] = iVar8;
        goto LAB_0c8b8400;
      }
      if (unaff_r4 < unaff_r6) goto LAB_0c8b896e;
      iVar8 = ((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6)) * 4;
      unaff_r7[6] = iVar8;
      piVar18 = *(int **)(iVar3 + iVar8);
      if (piVar18 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
      *piVar4 = unaff_r11[2];
      iVar8 = unaff_r7[6];
      unaff_r11[2] = (int)piVar4;
      *(undefined4 *)(iVar3 + iVar8) = 0x2013d2e8;
      if (*piVar4 != 0) {
        puVar11 = *(uint **)(*piVar4 + 4);
        if (((uint)unaff_r6 & (uint)((int)unaff_r6 + -1)) == 0) {
          puVar11 = (uint *)((uint)puVar11 & (uint)((int)unaff_r6 + -1));
        }
        else if (unaff_r6 <= puVar11) {
          puVar11 = (uint *)((int)puVar11 - (int)unaff_r6 * ((uint)puVar11 / (uint)unaff_r6));
        }
        *(int **)(*unaff_r11 + (int)puVar11 * 4) = piVar4;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
    iVar3 = unaff_r7[5];
    unaff_r7[5] = (undefined4 *)(iVar3 + 0x14);
    unaff_r7[7] = unaff_r7[7] + 0x14;
    puVar11 = unaff_r9;
  } while ((undefined4 *)(iVar3 + 0x14) != unaff_r7 + 0x1b);
  unaff_r6 = (uint *)unaff_r7[1];
LAB_0c8b8434:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
  }
  param_3 = (int *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
  if (-1 < (int)param_3) {
    param_4 = (byte *)(uRam2013d2d4 << 0x1f);
    if ((int)param_4 < 0) goto LAB_0c8b9ed0;
LAB_0c8b8452:
    puVar17 = puRam2013d2dc;
    puVar11 = puRam2013d2d8;
    *unaff_r6 = uRam2013d2d4;
    unaff_r6[1] = (uint)puVar11;
    unaff_r6[2] = (uint)puVar17;
LAB_0c8b845a:
    unaff_r4 = (uint *)0x2013d2d4;
    param_3 = (int *)FUN_0c8cb898();
    FUN_0c8b5370(unaff_r6,0x2013d308);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
    }
    puVar11 = puRam2013d2dc;
    puVar17 = puRam2013d2d8;
    param_4 = (byte *)(uRam2013d2d4 & 0xff);
    if ((int)param_4 << 0x1f < 0) {
      if (puRam2013d2d8 < (uint *)0xb) {
        *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
        iVar3 = (int)unaff_r7 + 0xa5;
      }
      else {
        cVar21 = (uint *)0xffffffee < puRam2013d2d8;
        unaff_r5 = puRam2013d2d8;
        if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
        puVar9 = puRam2013d2d8 + 4;
        iVar3 = FUN_0c689664((uint)puVar9 & 0xfffffff0);
        unaff_r7[0x29] = (uint)puVar9 & 0xfffffff0 | 1;
        unaff_r7[0x2a] = puVar17;
        unaff_r7[0x2b] = iVar3;
      }
      func_0x0c4c7d80(iVar3,puVar11,(byte *)((int)puVar17 + 1));
    }
    else {
      *unaff_r6 = uRam2013d2d4;
      unaff_r6[1] = (uint)puVar17;
      unaff_r6[2] = (uint)puVar11;
      puVar11 = unaff_r9;
    }
    uVar5 = FUN_0c8cb898();
    FUN_0c8b5f34(unaff_r6,0x2013d2f4,uVar5);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
    }
    puVar9 = puRam2013d2dc;
    puVar17 = puRam2013d2d8;
    param_4 = (byte *)(uRam2013d2d4 & 0xff);
    param_3 = (int *)((int)param_4 << 0x1f);
    if (-1 < (int)param_3) {
      *unaff_r6 = uRam2013d2d4;
      unaff_r6[1] = (uint)puVar17;
      unaff_r6[2] = (uint)puVar9;
      goto LAB_0c8b84aa;
    }
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar3 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar21 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
      puVar11 = puRam2013d2d8 + 4;
      iVar3 = FUN_0c689664((uint)puVar11 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar11 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar17;
      unaff_r7[0x2b] = iVar3;
    }
    func_0x0c4c7d80(iVar3,puVar9,(byte *)((int)puVar17 + 1));
LAB_0c8b84aa:
    uVar5 = FUN_0c8cb8ac();
    FUN_0c8b6af8(unaff_r6,0x2013d2e0,uVar5);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
      return;
    }
    return;
  }
  FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
  param_4 = (byte *)(uRam2013d2d4 << 0x1f);
  if (-1 < (int)param_4) goto LAB_0c8b8452;
LAB_0c8b9ed0:
  unaff_r9 = puRam2013d2dc;
  puVar17 = puRam2013d2d8;
  unaff_r4 = (uint *)0x2013d2d4;
  if (puRam2013d2d8 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
    iVar3 = (int)unaff_r7 + 0xa5;
LAB_0c8b9efc:
    func_0x0c4c7d80(iVar3,unaff_r9,(byte *)((int)puVar17 + 1));
    goto LAB_0c8b845a;
  }
  cVar21 = (uint *)0xffffffee < puRam2013d2d8;
  unaff_r5 = puRam2013d2d8;
  puVar11 = puRam2013d2dc;
  if (puRam2013d2d8 < (uint *)0xfffffff0) {
    puVar11 = puRam2013d2d8 + 4;
    iVar3 = FUN_0c689664((uint)puVar11 & 0xfffffff0);
    unaff_r7[0x29] = (uint)puVar11 & 0xfffffff0 | 1;
    unaff_r7[0x2a] = puVar17;
    unaff_r7[0x2b] = iVar3;
    goto LAB_0c8b9efc;
  }
LAB_0c8ba4d6:
  uVar25 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar4 = piRam0000001b;
  uVar20 = uRam00000017;
  iVar3 = iRam00000013;
  piVar18 = (int *)uVar25;
  if (cVar21 == '\0') {
    uRam00000023._3_1_ = (undefined1)((uint6)uVar25 >> 0x20);
    uRam00000027 = (undefined1)((uint6)uVar25 >> 0x28);
code_r0x0c8ba4e6:
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    uRam00000017 = 0;
    piStack_1c = piRam0000001b;
    piRam0000001b = (int *)0x0;
    if (iStack_18 != 0) {
      uVar14 = piVar4[1];
      if ((uVar20 & uVar20 - 1) == 0) {
        uVar14 = uVar14 & uVar20 - 1;
      }
      else if (uVar20 <= uVar14) {
        uVar14 = uVar14 - uVar20 * (uVar14 / uVar20);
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
    puStack_c = unaff_r5;
    if (piVar4 == (int *)0x0) goto LAB_0c8ba58c;
    piVar18 = (int *)*piVar4;
    if ((int)((uint)*(byte *)(piVar4 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
    goto LAB_0c8ba55c;
  }
  if (unaff_r5 != (uint *)0x0) {
    unaff_r4 = (uint *)0x1;
    goto code_r0x0c8ba4e6;
  }
LAB_0c8ba4b2:
  unaff_r6 = (uint *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
LAB_0c8b9aa8:
  *(undefined4 *)(*unaff_r11 + (int)unaff_r6 * 4) = 0x2013d2e8;
  piVar4 = (int *)*piVar18;
  while (piVar16 = piVar4, piVar16 != (int *)0x0) {
    puVar17 = (uint *)piVar16[1];
    if (unaff_r5 <= puVar17) {
      puVar17 = (uint *)((int)puVar17 - (int)unaff_r5 * ((uint)puVar17 / (uint)unaff_r5));
    }
    if (puVar17 != unaff_r6) {
      if (*(int *)(*unaff_r11 + (int)puVar17 * 4) == 0) {
        *(int **)(*unaff_r11 + (int)puVar17 * 4) = piVar18;
      }
      else {
        *piVar18 = *piVar16;
        *piVar16 = **(undefined4 **)(*unaff_r11 + (int)puVar17 * 4);
        **(int **)(*unaff_r11 + (int)puVar17 * 4) = (int)piVar16;
        piVar16 = piVar18;
        puVar17 = unaff_r6;
      }
    }
    piVar18 = piVar16;
    unaff_r6 = puVar17;
    piVar4 = (int *)*piVar16;
  }
  goto LAB_0c8b7f5c;
code_r0x0c8b85fe:
  *piVar18 = *piVar6;
  *piVar6 = **(int **)(*unaff_r11 + (int)puVar9 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar9 * 4) = piVar6;
  piVar16 = (int *)*piVar18;
  goto joined_r0x0c8b85ec;
LAB_0c8b91f8:
  param_3 = (int *)unaff_r7[5];
  param_4 = (byte *)(unaff_r7[4] + 0x14);
  goto joined_r0x0c8b7fa2;
LAB_0c8b7e20:
  unaff_r4 = (uint *)((int)unaff_r6 << 1);
  if ((uint *)0x2 < unaff_r6) {
    fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
    in_s15 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
    param_2 = unaff_r7[6];
    goto code_r0x0c8b7e38;
  }
LAB_0c8b991a:
  puVar17 = (uint *)((int)unaff_r4 + 1);
LAB_0c8b94be:
  fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
  unaff_r4 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
  if (unaff_r4 < puVar17) {
    unaff_r4 = puVar17;
  }
  if (unaff_r4 != (uint *)0x1) goto LAB_0c8b7e50;
  if (unaff_r6 < (uint *)0x2) {
    unaff_r7[6] = param_4;
    unaff_r7[7] = param_3;
    puVar2 = (undefined4 *)FUN_0c689664(8);
    param_4 = (byte *)unaff_r7[6];
    param_3 = (int *)unaff_r7[7];
    iVar3 = *unaff_r11;
    *unaff_r11 = (int)puVar2;
    if (iVar3 == 0) {
      unaff_r4 = (uint *)0x2;
      *puVar2 = 0;
      unaff_r11[1] = 2;
      goto LAB_0c8b7ea4;
    }
    unaff_r4 = (uint *)0x2;
    goto LAB_0c8b7e80;
  }
  unaff_r4 = (uint *)0x2;
LAB_0c8b9516:
  if (unaff_r6 <= unaff_r4) goto LAB_0c8b7f60;
LAB_0c8b951c:
  fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  puVar17 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
  unaff_r5 = unaff_r4;
  if ((unaff_r6 < (uint *)0x3) || (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0)) {
    unaff_r7[6] = param_4;
    unaff_r7[7] = param_3;
    puVar17 = (uint *)FUN_0c14b6ec(puVar17);
    param_4 = (byte *)unaff_r7[6];
    param_3 = (int *)unaff_r7[7];
    if (unaff_r4 < puVar17) {
LAB_0c8b9a2e:
      unaff_r5 = puVar17;
      if (unaff_r6 <= puVar17) goto LAB_0c8b7f5c;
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
          iVar8 = unaff_r11[1];
          unaff_r7[6] = param_4;
          unaff_r7[7] = param_3;
          FUN_0c688864(iVar3,iVar8 << 2);
          param_4 = (byte *)unaff_r7[6];
          param_3 = (int *)unaff_r7[7];
          iVar3 = *unaff_r11;
          unaff_r11[1] = 0;
        }
        unaff_r6 = (uint *)0x0;
        pbVar15 = (byte *)0xffffffff;
        puVar17 = (uint *)param_3[1];
LAB_0c8b9588:
        puVar17 = (uint *)((uint)puVar17 & (uint)pbVar15);
        piVar4 = *(int **)(iVar3 + (int)puVar17 * 4);
        uVar20 = 0;
        unaff_r9 = puVar11;
        goto joined_r0x0c8b7f88;
      }
    }
LAB_0c8b9a34:
    cVar21 = (uint *)0x3fffffff < unaff_r5;
    if ((bool)cVar21) goto LAB_0c8ba4d6;
  }
  else {
    if ((uint *)0x1 < puVar17) {
      puVar17 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar17 + -1)) & 0xff));
      if (unaff_r4 < puVar17) goto LAB_0c8b9a2e;
      goto LAB_0c8b9a34;
    }
    if (puVar17 <= unaff_r4) goto LAB_0c8b9552;
    unaff_r5 = (uint *)0x1;
  }
  unaff_r7[6] = param_4;
  unaff_r7[7] = param_3;
  puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
  param_4 = (byte *)unaff_r7[6];
  param_3 = (int *)unaff_r7[7];
  iVar3 = *unaff_r11;
  *unaff_r11 = (int)puVar2;
  if (iVar3 == 0) {
    unaff_r11[1] = (int)unaff_r5;
  }
  else {
    iVar8 = unaff_r11[1];
    unaff_r7[6] = param_4;
    unaff_r7[7] = param_3;
    FUN_0c688864(iVar3,iVar8 << 2);
    param_4 = (byte *)unaff_r7[6];
    param_3 = (int *)unaff_r7[7];
    puVar2 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)unaff_r5;
  }
  pbVar15 = (byte *)0x0;
  *puVar2 = 0;
  if (unaff_r5 == (uint *)0x1) {
    piVar18 = (int *)unaff_r11[2];
    if (piVar18 == (int *)0x0) goto LAB_0c8b7f5c;
    unaff_r6 = (uint *)piVar18[1];
    goto LAB_0c8ba440;
  }
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while ((int)unaff_r5 * 4 - iVar3 != 0);
  piVar18 = (int *)unaff_r11[2];
  if (piVar18 == (int *)0x0) goto LAB_0c8b7f5c;
  pbVar15 = (byte *)((int)unaff_r5 + -1);
  unaff_r6 = (uint *)piVar18[1];
  if (((uint)pbVar15 & (uint)unaff_r5) == 0) {
LAB_0c8ba440:
    *(undefined4 *)(*unaff_r11 + ((uint)unaff_r6 & (uint)pbVar15) * 4) = 0x2013d2e8;
    uVar20 = (uint)unaff_r6 & (uint)pbVar15;
    piVar4 = (int *)*piVar18;
    while (piVar16 = piVar4, piVar16 != (int *)0x0) {
      uVar14 = piVar16[1] & (uint)pbVar15;
      if (uVar14 != uVar20) {
        if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar14 * 4) = piVar18;
        }
        else {
          *piVar18 = *piVar16;
          *piVar16 = **(int **)(*unaff_r11 + uVar14 * 4);
          **(undefined4 **)(*unaff_r11 + uVar14 * 4) = piVar16;
          piVar16 = piVar18;
          uVar14 = uVar20;
        }
      }
      uVar20 = uVar14;
      piVar18 = piVar16;
      piVar4 = (int *)*piVar16;
    }
    goto LAB_0c8b7f5c;
  }
  if (unaff_r6 < unaff_r5) goto LAB_0c8b9aa8;
  goto LAB_0c8ba4b2;
LAB_0c8ba55c:
  FUN_0c688864(piVar4,0x24);
  piVar4 = piVar18;
  do {
    if (piVar4 == (int *)0x0) {
LAB_0c8ba58c:
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,uVar20 << 2);
      }
      return;
    }
    piVar18 = (int *)*piVar4;
    if (-1 < (int)((uint)*(byte *)(piVar4 + 5) << 0x1f)) goto LAB_0c8ba55c;
LAB_0c8ba574:
    FUN_0c688864(piVar4[7],piVar4[5] & 0xfffffffe);
    FUN_0c688864(piVar4,0x24);
    piVar4 = piVar18;
  } while( true );
}


