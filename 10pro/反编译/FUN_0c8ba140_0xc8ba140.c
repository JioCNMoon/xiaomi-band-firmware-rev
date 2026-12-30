// FUN_0c8ba140 @ 0xc8ba140  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8ba140(undefined4 param_1,int param_2,int *param_3,byte *param_4)

{
  byte bVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  byte *pbVar11;
  uint *puVar12;
  uint uVar13;
  byte *pbVar14;
  uint *unaff_r4;
  int *piVar15;
  int unaff_r5;
  uint *puVar16;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  uint *unaff_r9;
  uint *puVar17;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar18;
  byte *pbVar19;
  uint uVar20;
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
  
code_r0x0c8ba140:
  puVar16 = (uint *)(unaff_r5 << (0x20U - param_2 & 0xff));
  puVar2 = unaff_r4;
  if (unaff_r4 < puVar16) goto LAB_0c8b9a2e;
LAB_0c8b9a34:
  cVar21 = (uint *)0x3fffffff < puVar2;
  if ((bool)cVar21) goto LAB_0c8ba4d6;
LAB_0c8b9a3c:
  unaff_r7[6] = param_4;
  unaff_r7[7] = param_3;
  puVar4 = (undefined4 *)FUN_0c689664((int)puVar2 * 4);
  param_4 = (byte *)unaff_r7[6];
  param_3 = (int *)unaff_r7[7];
  iVar5 = *unaff_r11;
  *unaff_r11 = (int)puVar4;
  if (iVar5 == 0) {
    unaff_r11[1] = (int)puVar2;
  }
  else {
    iVar10 = unaff_r11[1];
    unaff_r7[6] = param_4;
    unaff_r7[7] = param_3;
    FUN_0c688864(iVar5,iVar10 << 2);
    param_4 = (byte *)unaff_r7[6];
    param_3 = (int *)unaff_r7[7];
    puVar4 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)puVar2;
  }
  pbVar14 = (byte *)0x0;
  *puVar4 = 0;
  if (puVar2 == (uint *)0x1) {
    piVar6 = (int *)unaff_r11[2];
    if (piVar6 == (int *)0x0) goto LAB_0c8b7f5c;
    unaff_r6 = (uint *)piVar6[1];
  }
  else {
    iVar5 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar5) = 0;
      iVar5 = iVar5 + 4;
    } while ((int)puVar2 * 4 - iVar5 != 0);
    piVar6 = (int *)unaff_r11[2];
    if (piVar6 == (int *)0x0) goto LAB_0c8b7f5c;
    pbVar14 = (byte *)((int)puVar2 + -1);
    unaff_r6 = (uint *)piVar6[1];
    if (((uint)pbVar14 & (uint)puVar2) != 0) {
      if (puVar2 <= unaff_r6) goto LAB_0c8ba4b2;
      goto LAB_0c8b9aa8;
    }
  }
  *(undefined4 *)(*unaff_r11 + ((uint)unaff_r6 & (uint)pbVar14) * 4) = 0x2013d2e8;
  uVar20 = (uint)unaff_r6 & (uint)pbVar14;
  piVar18 = (int *)*piVar6;
  while (piVar15 = piVar18, piVar15 != (int *)0x0) {
    uVar13 = piVar15[1] & (uint)pbVar14;
    if (uVar13 != uVar20) {
      if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar13 * 4) = piVar6;
      }
      else {
        *piVar6 = *piVar15;
        *piVar15 = **(undefined4 **)(*unaff_r11 + uVar13 * 4);
        **(int **)(*unaff_r11 + uVar13 * 4) = (int)piVar15;
        piVar15 = piVar6;
        uVar13 = uVar20;
      }
    }
    uVar20 = uVar13;
    piVar6 = piVar15;
    piVar18 = (int *)*piVar15;
  }
LAB_0c8b7f5c:
  unaff_r6 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
  pbVar14 = (byte *)((int)unaff_r6 + -1);
  puVar16 = (uint *)param_3[1];
  iVar5 = *unaff_r11;
  uVar20 = (uint)unaff_r6 & (uint)pbVar14;
LAB_0c8b7f6e:
  if (uVar20 == 0) goto LAB_0c8b9588;
  if (unaff_r6 <= puVar16) {
    puVar16 = (uint *)((int)puVar16 - (int)unaff_r6 * ((uint)puVar16 / (uint)unaff_r6));
  }
  piVar6 = *(int **)(iVar5 + (int)puVar16 * 4);
joined_r0x0c8b7f88:
  if (piVar6 == (int *)0x0) {
    *param_3 = unaff_r11[2];
    unaff_r11[2] = (int)param_3;
    *(undefined4 *)(*unaff_r11 + (int)puVar16 * 4) = 0x2013d2e8;
    if (*param_3 != 0) {
      puVar2 = *(uint **)(*param_3 + 4);
      if (uVar20 == 0) {
        puVar2 = (uint *)((uint)puVar2 & (uint)pbVar14);
      }
      else if (unaff_r6 <= puVar2) {
        puVar2 = (uint *)((int)puVar2 - (int)unaff_r6 * ((uint)puVar2 / (uint)unaff_r6));
      }
      *(int **)(*unaff_r11 + (int)puVar2 * 4) = param_3;
    }
  }
  else {
    *param_3 = *piVar6;
    *piVar6 = (int)param_3;
  }
  param_4 = param_4 + 0x14;
  unaff_r11[3] = unaff_r11[3] + 1;
  param_3 = unaff_r10;
joined_r0x0c8b7fa2:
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
    piVar6 = (int *)*param_3;
    while( true ) {
      piVar18 = piVar6;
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
      piVar6 = (int *)*piVar18;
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
    puVar2 = (uint *)param_3[4];
  }
  else {
    uVar20 = (uint)(*pbVar19 >> 1);
    puVar2 = (uint *)((int)param_3 + 9);
  }
  uVar13 = uVar20;
  if (3 < uVar20) {
    puVar16 = (uint *)((uVar20 - 4 & 0xfffffffc) + 4 + (int)puVar2);
    uVar8 = uVar20;
    do {
      puVar17 = puVar2 + 1;
      uVar8 = (int)unaff_r9 * uVar8 ^
              (int)unaff_r9 * ((int)unaff_r9 * *puVar2 ^ (int)unaff_r9 * *puVar2 >> 0x18);
      puVar2 = puVar17;
    } while (puVar17 != puVar16);
    uVar13 = uVar20 & 3;
    uVar20 = uVar8;
    puVar2 = puVar16;
  }
  if (uVar13 == 2) {
LAB_0c8b950a:
    uVar20 = uVar20 ^ (uint)*(byte *)((int)puVar2 + 1) << 8;
LAB_0c8b7d2e:
    uVar20 = (int)unaff_r9 * (uVar20 ^ (byte)*puVar2);
  }
  else {
    if (uVar13 == 3) {
      uVar20 = uVar20 ^ (uint)*(byte *)((int)puVar2 + 2) << 0x10;
      goto LAB_0c8b950a;
    }
    if (uVar13 == 1) goto LAB_0c8b7d2e;
  }
  uVar20 = (int)unaff_r9 * (uVar20 ^ uVar20 >> 0xd);
  puVar16 = (uint *)(uVar20 ^ uVar20 >> 0xf);
  param_3[1] = (int)puVar16;
  unaff_r6 = (uint *)unaff_r11[1];
  if (unaff_r6 != (uint *)0x0) {
    pbVar14 = (byte *)((int)unaff_r6 + -1);
    uVar20 = (uint)unaff_r6 & (uint)pbVar14;
    unaff_r7[6] = pbVar14;
    if (uVar20 == 0) {
      unaff_r7[7] = (uint *)((uint)pbVar14 & (uint)puVar16);
      puVar17 = (uint *)((uint)pbVar14 & (uint)puVar16);
LAB_0c8b7d60:
      iVar5 = *unaff_r11;
      puVar4 = *(undefined4 **)(iVar5 + (int)puVar17 * 4);
    }
    else {
      if (puVar16 < unaff_r6) {
        unaff_r7[7] = puVar16;
        puVar17 = puVar16;
        goto LAB_0c8b7d60;
      }
      iVar10 = (int)puVar16 - (int)unaff_r6 * ((uint)puVar16 / (uint)unaff_r6);
      iVar5 = *unaff_r11;
      unaff_r7[7] = iVar10;
      puVar4 = *(undefined4 **)(iVar5 + iVar10 * 4);
    }
    if ((puVar4 != (undefined4 *)0x0) && (puVar2 = (uint *)*puVar4, puVar2 != (uint *)0x0)) {
      unaff_r7[3] = pbVar14;
      unaff_r7[4] = param_4;
      unaff_r7[5] = unaff_r10;
      unaff_r7[2] = param_3;
      puVar17 = (uint *)unaff_r7[7];
      unaff_r7[1] = iVar5;
      unaff_r7[7] = uVar20;
      do {
        puVar12 = (uint *)puVar2[1];
        if (puVar16 != puVar12) {
          if (unaff_r7[7] == 0) {
            do {
              if ((puVar17 != (uint *)((uint)puVar12 & unaff_r7[6])) ||
                 (puVar2 = (uint *)*puVar2, puVar2 == (uint *)0x0)) goto LAB_0c8b7de8;
              puVar12 = (uint *)puVar2[1];
            } while (puVar16 != puVar12);
          }
          else {
            do {
              if (unaff_r6 <= puVar12) {
                puVar12 = (uint *)((int)puVar12 - (int)unaff_r6 * ((uint)puVar12 / (uint)unaff_r6));
              }
              if ((puVar17 != puVar12) || (puVar2 = (uint *)*puVar2, puVar2 == (uint *)0x0))
              goto LAB_0c8b7de8;
              puVar12 = (uint *)puVar2[1];
            } while (puVar16 != puVar12);
          }
        }
        bVar1 = (byte)puVar2[2];
        if ((bVar1 & 1) == 0) {
          uVar20 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar19 << 0x1f) < 0) goto LAB_0c8b9192;
          if (uVar20 != *pbVar19 >> 1) goto LAB_0c8b7de2;
          iVar5 = (int)param_3 + 9;
LAB_0c8b91d6:
          if (uVar20 == 0) goto LAB_0c8b91f8;
          pbVar14 = (byte *)(iVar5 + -1);
          puVar12 = puVar2 + 2;
          while( true ) {
            puVar12 = (uint *)((int)puVar12 + 1);
            pbVar14 = pbVar14 + 1;
            if (*(byte *)puVar12 != *pbVar14) break;
            if ((byte *)((int)puVar2 + (uVar20 - (int)puVar12) + 8) == (byte *)0x0)
            goto LAB_0c8b91f8;
          }
        }
        else {
          uVar20 = puVar2[3];
          if ((int)((uint)*pbVar19 << 0x1f) < 0) {
LAB_0c8b9192:
            if (param_3[3] == uVar20) {
              iVar5 = param_3[4];
              if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
              uVar20 = puVar2[4];
              goto LAB_0c8b7dd8;
            }
          }
          else if (uVar20 == *pbVar19 >> 1) {
            uVar20 = puVar2[4];
            iVar5 = (int)param_3 + 9;
LAB_0c8b7dd8:
            iVar5 = FUN_0c130b48(uVar20,iVar5);
            if (iVar5 == 0) goto LAB_0c8b91f8;
          }
        }
LAB_0c8b7de2:
        puVar2 = (uint *)*puVar2;
        if (puVar2 == (uint *)0x0) {
LAB_0c8b7de8:
          param_4 = (byte *)unaff_r7[4];
          unaff_r10 = (int *)unaff_r7[5];
          param_3 = (int *)unaff_r7[2];
          pbVar14 = (byte *)unaff_r7[3];
          fVar22 = (float)unaff_r11[4];
          fVar24 = (float)(unaff_r11[3] + 1);
          fVar23 = (float)unaff_r6 * fVar22;
          uVar20 = unaff_r7[7];
          iVar5 = unaff_r7[1];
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
  puVar16 = (uint *)0x1;
  goto LAB_0c8b94be;
code_r0x0c8b85fe:
  *piVar18 = *piVar7;
  *piVar7 = **(int **)(*unaff_r11 + (int)puVar17 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar17 * 4) = piVar7;
  piVar15 = (int *)*piVar18;
  goto joined_r0x0c8b85ec;
LAB_0c8b91f8:
  param_3 = (int *)unaff_r7[5];
  param_4 = (byte *)(unaff_r7[4] + 0x14);
  goto joined_r0x0c8b7fa2;
LAB_0c8b7e20:
  unaff_r4 = (uint *)((int)unaff_r6 * 2);
  if (unaff_r6 < (uint *)0x3) {
LAB_0c8b991a:
    puVar16 = (uint *)((int)unaff_r4 + 1);
LAB_0c8b94be:
    fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
    unaff_r4 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (unaff_r4 < puVar16) {
      unaff_r4 = puVar16;
    }
    if (unaff_r4 != (uint *)0x1) goto LAB_0c8b7e50;
    if (unaff_r6 < (uint *)0x2) {
      unaff_r7[6] = param_4;
      unaff_r7[7] = param_3;
      puVar4 = (undefined4 *)FUN_0c689664(8);
      param_4 = (byte *)unaff_r7[6];
      param_3 = (int *)unaff_r7[7];
      iVar5 = *unaff_r11;
      *unaff_r11 = (int)puVar4;
      if (iVar5 == 0) {
        unaff_r4 = (uint *)0x2;
        *puVar4 = 0;
        unaff_r11[1] = 2;
        goto LAB_0c8b7ea4;
      }
      unaff_r4 = (uint *)0x2;
      goto LAB_0c8b7e80;
    }
    unaff_r4 = (uint *)0x2;
  }
  else {
    fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
    puVar16 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
    if ((unaff_r7[6] & (uint)unaff_r6) != 0) {
      unaff_r4 = (uint *)((int)unaff_r4 + 1);
    }
    if (unaff_r4 < puVar16) {
      unaff_r4 = puVar16;
    }
    if (unaff_r4 == (uint *)0x1) {
      unaff_r4 = (uint *)0x2;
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
    if (unaff_r6 < unaff_r4) goto code_r0x0c8b7e5e;
  }
  if (unaff_r6 <= unaff_r4) goto LAB_0c8b7f60;
LAB_0c8b951c:
  fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  puVar2 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
  if ((unaff_r6 < (uint *)0x3) || (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0)) {
    unaff_r7[6] = param_4;
    unaff_r7[7] = param_3;
    puVar16 = (uint *)FUN_0c14b6ec(puVar2);
    param_4 = (byte *)unaff_r7[6];
    param_3 = (int *)unaff_r7[7];
    if (unaff_r4 < puVar16) goto LAB_0c8b9a2e;
  }
  else {
    if ((uint *)0x1 < puVar2) {
      param_2 = LZCOUNT((byte *)((int)puVar2 + -1));
      unaff_r5 = 1;
      goto code_r0x0c8ba140;
    }
    if (unaff_r4 < puVar2) {
      puVar2 = (uint *)0x1;
      goto LAB_0c8b9a3c;
    }
  }
  puVar2 = unaff_r4;
  if (unaff_r4 != (uint *)0x0) goto LAB_0c8b9a34;
  iVar5 = *unaff_r11;
  *unaff_r11 = 0;
  if (iVar5 == 0) {
    unaff_r11[1] = 0;
    iVar5 = 0;
  }
  else {
    iVar10 = unaff_r11[1];
    unaff_r7[6] = param_4;
    unaff_r7[7] = param_3;
    FUN_0c688864(iVar5,iVar10 << 2);
    param_4 = (byte *)unaff_r7[6];
    param_3 = (int *)unaff_r7[7];
    iVar5 = *unaff_r11;
    unaff_r11[1] = 0;
  }
  unaff_r6 = (uint *)0x0;
  pbVar14 = (byte *)0xffffffff;
  puVar16 = (uint *)param_3[1];
LAB_0c8b9588:
  puVar16 = (uint *)((uint)puVar16 & (uint)pbVar14);
  piVar6 = *(int **)(iVar5 + (int)puVar16 * 4);
  uVar20 = 0;
  goto joined_r0x0c8b7f88;
code_r0x0c8b7e5e:
  cVar21 = (uint *)0x3fffffff < unaff_r4;
  unaff_r7[6] = param_4;
  unaff_r7[7] = param_3;
  if ((bool)cVar21) goto LAB_0c8ba4d6;
  puVar4 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
  param_4 = (byte *)unaff_r7[6];
  param_3 = (int *)unaff_r7[7];
  iVar5 = *unaff_r11;
  *unaff_r11 = (int)puVar4;
  if (iVar5 != 0) {
LAB_0c8b7e80:
    iVar10 = unaff_r11[1];
    unaff_r7[6] = param_4;
    unaff_r7[7] = param_3;
    FUN_0c688864(iVar5,iVar10 << 2);
    param_4 = (byte *)unaff_r7[6];
    param_3 = (int *)unaff_r7[7];
    puVar4 = (undefined4 *)*unaff_r11;
  }
  pbVar14 = (byte *)0x0;
  unaff_r11[1] = (int)unaff_r4;
  *puVar4 = 0;
  if (unaff_r4 == (uint *)0x1) {
    piVar6 = (int *)unaff_r11[2];
    if (piVar6 == (int *)0x0) goto LAB_0c8b7f5c;
    puVar2 = (uint *)piVar6[1];
    goto LAB_0c8b9cce;
  }
LAB_0c8b7ea4:
  iVar5 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while ((int)unaff_r4 * 4 - iVar5 != 0);
  piVar6 = (int *)unaff_r11[2];
  if (piVar6 != (int *)0x0) {
    pbVar14 = (byte *)((int)unaff_r4 + -1);
    puVar2 = (uint *)piVar6[1];
    if (((uint)pbVar14 & (uint)unaff_r4) != 0) {
      if (unaff_r4 <= puVar2) {
        puVar2 = (uint *)((int)puVar2 - (int)unaff_r4 * ((uint)puVar2 / (uint)unaff_r4));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar2 * 4) = 0x2013d2e8;
      piVar18 = (int *)*piVar6;
joined_r0x0c8b7ee6:
      if (piVar18 != (int *)0x0) {
        do {
          puVar16 = (uint *)piVar18[1];
          if (unaff_r4 <= puVar16) {
            puVar16 = (uint *)((int)puVar16 - (int)unaff_r4 * ((uint)puVar16 / (uint)unaff_r4));
          }
          if (puVar16 != puVar2) {
            if (*(int *)(*unaff_r11 + (int)puVar16 * 4) != 0) goto code_r0x0c8b7f1e;
            *(int **)(*unaff_r11 + (int)puVar16 * 4) = piVar6;
          }
          piVar15 = (int *)*piVar18;
          piVar6 = piVar18;
          piVar18 = piVar15;
          puVar2 = puVar16;
          if (piVar15 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8b7f5c;
    }
LAB_0c8b9cce:
    *(undefined4 *)(*unaff_r11 + ((uint)puVar2 & (uint)pbVar14) * 4) = 0x2013d2e8;
    uVar20 = (uint)puVar2 & (uint)pbVar14;
    piVar18 = (int *)*piVar6;
    while (piVar15 = piVar18, piVar15 != (int *)0x0) {
      uVar13 = piVar15[1] & (uint)pbVar14;
      if (uVar13 != uVar20) {
        if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar13 * 4) = piVar6;
        }
        else {
          *piVar6 = *piVar15;
          *piVar15 = **(undefined4 **)(*unaff_r11 + uVar13 * 4);
          **(int **)(*unaff_r11 + uVar13 * 4) = (int)piVar15;
          piVar15 = piVar6;
          uVar13 = uVar20;
        }
      }
      uVar20 = uVar13;
      piVar6 = piVar15;
      piVar18 = (int *)*piVar15;
    }
  }
  goto LAB_0c8b7f5c;
LAB_0c8ba55c:
  FUN_0c688864(piVar18,0x24);
  piVar18 = piVar6;
  do {
    if (piVar18 == (int *)0x0) {
LAB_0c8ba58c:
      if (iVar5 != 0) {
        FUN_0c688864(iVar5,uVar20 << 2);
      }
      return;
    }
    piVar6 = (int *)*piVar18;
    if (-1 < (int)((uint)*(byte *)(piVar18 + 5) << 0x1f)) goto LAB_0c8ba55c;
LAB_0c8ba574:
    FUN_0c688864(piVar18[7],piVar18[5] & 0xfffffffe);
    FUN_0c688864(piVar18,0x24);
    piVar18 = piVar6;
  } while( true );
LAB_0c8b9a2e:
  puVar2 = puVar16;
  if (puVar16 < unaff_r6) goto LAB_0c8b9a34;
  goto LAB_0c8b7f5c;
code_r0x0c8b7f1e:
  *piVar6 = *piVar18;
  *piVar18 = **(int **)(*unaff_r11 + (int)puVar16 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar16 * 4) = piVar18;
  piVar18 = (int *)*piVar6;
  goto joined_r0x0c8b7ee6;
LAB_0c8b8298:
  do {
    pbVar14 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar14[-1] << 0x1f) < 0) {
      uVar20 = *(uint *)(pbVar14 + 3);
      pbVar14 = *(byte **)(pbVar14 + 7);
    }
    else {
      uVar20 = (uint)(*(byte *)unaff_r7[5] >> 1);
    }
    pbVar19 = pbVar14;
    uVar13 = uVar20;
    uVar8 = uVar20;
    if (3 < uVar20) {
      do {
        pbVar11 = pbVar19 + 4;
        uVar8 = uVar8 * 0x5bd1e995 ^
                (*(int *)pbVar19 * 0x5bd1e995 ^ (uint)(*(int *)pbVar19 * 0x5bd1e995) >> 0x18) *
                0x5bd1e995;
        pbVar19 = pbVar11;
      } while (pbVar14 + (uVar20 - 4 & 0xfffffffc) + 4 != pbVar11);
      pbVar19 = pbVar14 + (uVar20 - 4 & 0xfffffffc) + 4;
      uVar13 = uVar20 & 3;
    }
    if (uVar13 == 2) {
LAB_0c8b8518:
      uVar8 = uVar8 ^ (uint)pbVar19[1] << 8;
LAB_0c8b82f4:
      uVar8 = (*pbVar19 ^ uVar8) * 0x5bd1e995;
    }
    else {
      if (uVar13 == 3) {
        uVar8 = uVar8 ^ (uint)pbVar19[2] << 0x10;
        goto LAB_0c8b8518;
      }
      if (uVar13 == 1) goto LAB_0c8b82f4;
    }
    uVar13 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
    unaff_r6 = (uint *)unaff_r11[1];
    unaff_r4 = (uint *)(uVar13 ^ uVar13 >> 0xf);
    if (unaff_r6 == (uint *)0x0) {
      unaff_r7[6] = 0;
    }
    else {
      pbVar19 = (byte *)((int)unaff_r6 + -1);
      unaff_r7[4] = (uint)unaff_r6 & (uint)pbVar19;
      if (((uint)unaff_r6 & (uint)pbVar19) == 0) {
        puVar16 = (uint *)((uint)unaff_r4 & (uint)pbVar19);
      }
      else {
        puVar16 = unaff_r4;
        if (unaff_r6 <= unaff_r4) {
          puVar16 = (uint *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
        }
      }
      piVar6 = *(int **)(*unaff_r11 + (int)puVar16 * 4);
      unaff_r7[6] = (int)puVar16 << 2;
      unaff_r9 = puVar16;
      if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
        unaff_r7[2] = pbVar19;
        unaff_r7[3] = pbVar14;
        do {
          puVar2 = (uint *)piVar6[1];
          if (unaff_r4 != puVar2) {
            if (unaff_r7[4] == 0) {
              do {
                if ((puVar16 != (uint *)((uint)puVar2 & unaff_r7[2])) ||
                   (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0)) goto LAB_0c8b838e;
                puVar2 = (uint *)piVar6[1];
              } while (unaff_r4 != puVar2);
            }
            else {
              do {
                if (unaff_r6 <= puVar2) {
                  puVar2 = (uint *)((int)puVar2 - (int)unaff_r6 * ((uint)puVar2 / (uint)unaff_r6));
                }
                if ((puVar16 != puVar2) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
                goto LAB_0c8b838e;
                puVar2 = (uint *)piVar6[1];
              } while (unaff_r4 != puVar2);
            }
          }
          bVar1 = *(byte *)(piVar6 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar6[3] == uVar20) &&
               (iVar5 = FUN_0c130b48(piVar6[4],unaff_r7[3],uVar20), iVar5 == 0)) goto LAB_0c8b841c;
          }
          else if (uVar20 == bVar1 >> 1) {
            if (uVar20 == 0) goto LAB_0c8b841c;
            pcVar9 = (char *)(unaff_r7[3] + -1);
            piVar18 = piVar6 + 2;
            while( true ) {
              piVar18 = (int *)((int)piVar18 + 1);
              pcVar9 = pcVar9 + 1;
              if (*(char *)piVar18 != *pcVar9) break;
              if ((char *)((int)(piVar6 + 2) + ((uint)(bVar1 >> 1) - (int)piVar18)) == (char *)0x0)
              goto LAB_0c8b841c;
            }
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
      }
    }
LAB_0c8b838e:
    piVar6 = (int *)FUN_0c689664(0x1c);
    puVar2 = (uint *)(piVar6 + 2);
    if (puVar2 != (uint *)0x0) {
      param_3 = (int *)unaff_r7[7];
      param_4 = (byte *)(uint)*(byte *)((int)param_3 + -1);
      if ((int)param_4 << 0x1f < 0) {
        unaff_r9 = *(uint **)((int)param_3 + 3);
        uVar3 = *(undefined4 *)((int)param_3 + 7);
        if (unaff_r9 < (uint *)0xb) {
          *(char *)(piVar6 + 2) = (char)((int)unaff_r9 << 1);
          iVar5 = (int)piVar6 + 9;
        }
        else {
          cVar21 = (uint *)0xffffffee < unaff_r9;
          unaff_r7[3] = uVar3;
          if ((uint *)0xffffffef < unaff_r9) goto LAB_0c8ba4d6;
          unaff_r7[4] = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar5 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          uVar20 = unaff_r7[4];
          piVar6[4] = iVar5;
          piVar6[2] = uVar20 | 1;
          uVar3 = unaff_r7[3];
          piVar6[3] = (int)unaff_r9;
        }
        func_0x0c4c7d80(iVar5,uVar3,(byte *)((int)unaff_r9 + 1));
      }
      else {
        iVar5 = *(int *)((int)param_3 + 3);
        iVar10 = *(int *)((int)param_3 + 7);
        *puVar2 = *(uint *)((int)param_3 + -1);
        piVar6[3] = iVar5;
        piVar6[4] = iVar10;
      }
      iVar5 = *(int *)(unaff_r7[7] + 0xf);
      piVar6[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar6[6] = iVar5;
    }
    fVar22 = (float)unaff_r11[4];
    fVar23 = (float)(unaff_r11[3] + 1);
    fVar24 = (float)unaff_r6 * fVar22;
    param_3 = (int *)0x0;
    piVar6[1] = (int)unaff_r4;
    *piVar6 = 0;
    puVar16 = unaff_r9;
    if (fVar23 == fVar24 || fVar23 < fVar24 != (NAN(fVar23) || NAN(fVar24))) {
      if (unaff_r6 == (uint *)0x0) {
        puVar17 = (uint *)0x1;
        goto LAB_0c8b8548;
      }
      iVar5 = *unaff_r11;
      iVar10 = unaff_r7[6];
LAB_0c8b8400:
      piVar18 = *(int **)(iVar5 + iVar10);
      if (piVar18 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
      *piVar6 = *piVar18;
      *piVar18 = (int)piVar6;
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
      puVar2 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (puVar2 < puVar17) {
        puVar2 = puVar17;
      }
      if (puVar2 == (uint *)0x1) {
        unaff_r6 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < unaff_r6) {
          puVar2 = (uint *)0x2;
          param_4 = (byte *)0x1;
          goto LAB_0c8b89b4;
        }
        puVar4 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *unaff_r11;
        *unaff_r11 = (int)puVar4;
        if (iVar5 != 0) {
          puVar2 = (uint *)0x2;
          goto LAB_0c8b8592;
        }
        puVar2 = (uint *)0x2;
        *puVar4 = 0;
        unaff_r11[1] = 2;
LAB_0c8b85ae:
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (int)puVar2 * 4);
        piVar18 = (int *)unaff_r11[2];
        if (piVar18 != (int *)0x0) {
          pbVar14 = (byte *)((int)puVar2 + -1);
          puVar16 = (uint *)piVar18[1];
          if (((uint)pbVar14 & (uint)puVar2) != 0) {
            if (puVar2 <= puVar16) {
              puVar16 = (uint *)((int)puVar16 - (int)puVar2 * ((uint)puVar16 / (uint)puVar2));
            }
            *(undefined4 *)(*unaff_r11 + (int)puVar16 * 4) = 0x2013d2e8;
            piVar15 = (int *)*piVar18;
joined_r0x0c8b85ec:
            if (piVar15 != (int *)0x0) {
              do {
                piVar7 = piVar15;
                puVar17 = (uint *)piVar7[1];
                if (puVar2 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 - (int)puVar2 * ((uint)puVar17 / (uint)puVar2));
                }
                if (puVar17 != puVar16) {
                  if (*(int *)(*unaff_r11 + (int)puVar17 * 4) != 0) goto code_r0x0c8b85fe;
                  *(int **)(*unaff_r11 + (int)puVar17 * 4) = piVar18;
                }
                piVar15 = (int *)*piVar7;
                piVar18 = piVar7;
                puVar16 = puVar17;
                if ((int *)*piVar7 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8b863a;
          }
LAB_0c8b8e9a:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar16 & (uint)pbVar14) * 4) = 0x2013d2e8;
          uVar20 = (uint)puVar16 & (uint)pbVar14;
          piVar15 = (int *)*piVar18;
          while (piVar7 = piVar15, piVar7 != (int *)0x0) {
            uVar13 = piVar7[1] & (uint)pbVar14;
            if (uVar13 != uVar20) {
              if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar13 * 4) = piVar18;
              }
              else {
                *piVar18 = *piVar7;
                *piVar7 = **(int **)(*unaff_r11 + uVar13 * 4);
                **(undefined4 **)(*unaff_r11 + uVar13 * 4) = piVar7;
                piVar7 = piVar18;
                uVar13 = uVar20;
              }
            }
            uVar20 = uVar13;
            piVar18 = piVar7;
            piVar15 = (int *)*piVar7;
          }
        }
LAB_0c8b863a:
        unaff_r6 = (uint *)unaff_r11[1];
        puVar16 = unaff_r9;
      }
      else {
        param_4 = (byte *)((int)puVar2 + -1);
        if (((uint)param_4 & (uint)puVar2) != 0) {
          puVar2 = (uint *)FUN_0c14b6ec(puVar2);
        }
        unaff_r6 = (uint *)unaff_r11[1];
        if (unaff_r6 < puVar2) {
          cVar21 = (uint *)0x3fffffff < puVar2;
          if (!(bool)cVar21) {
            puVar4 = (undefined4 *)FUN_0c689664((int)puVar2 << 2);
            iVar5 = *unaff_r11;
            *unaff_r11 = (int)puVar4;
            if (iVar5 != 0) {
LAB_0c8b8592:
              FUN_0c688864(iVar5,unaff_r11[1] << 2);
              puVar4 = (undefined4 *)*unaff_r11;
            }
            pbVar14 = (byte *)0x0;
            unaff_r11[1] = (int)puVar2;
            *puVar4 = 0;
            if (puVar2 != (uint *)0x1) goto LAB_0c8b85ae;
            piVar18 = (int *)unaff_r11[2];
            if (piVar18 != (int *)0x0) {
              puVar16 = (uint *)piVar18[1];
              goto LAB_0c8b8e9a;
            }
            goto LAB_0c8b863a;
          }
          goto LAB_0c8ba4d6;
        }
LAB_0c8b89b4:
        if (puVar2 < unaff_r6) {
          fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar17 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
          if ((unaff_r6 < (uint *)0x3) ||
             (param_4 = (byte *)((int)unaff_r6 + -1), ((uint)param_4 & (uint)unaff_r6) != 0)) {
            puVar16 = (uint *)FUN_0c14b6ec();
            if (puVar2 < puVar16) {
LAB_0c8b8ad2:
              unaff_r9 = puVar16;
              if (unaff_r6 <= puVar16) goto LAB_0c8b863a;
            }
            else {
LAB_0c8b90e6:
              unaff_r9 = puVar2;
              if (puVar2 == (uint *)0x0) {
                iVar5 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar5 == 0) {
                  unaff_r11[1] = 0;
                  iVar5 = 0;
                }
                else {
                  FUN_0c688864(iVar5,unaff_r11[1] << 2);
                  iVar5 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                iVar10 = (int)unaff_r4 << 2;
                unaff_r6 = (uint *)0x0;
                unaff_r7[6] = iVar10;
                goto LAB_0c8b8400;
              }
            }
LAB_0c8b89fe:
            cVar21 = (uint *)0x3fffffff < unaff_r9;
            if ((bool)cVar21) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar17) {
              param_4 = (byte *)(0x20 - LZCOUNT((byte *)((int)puVar17 + -1)));
              puVar16 = (uint *)(1 << ((uint)param_4 & 0xff));
              unaff_r9 = puVar2;
              if (puVar2 < puVar16) goto LAB_0c8b8ad2;
              goto LAB_0c8b89fe;
            }
            if (puVar17 <= puVar2) goto LAB_0c8b90e6;
            unaff_r9 = (uint *)0x1;
          }
          puVar4 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
          iVar5 = *unaff_r11;
          *unaff_r11 = (int)puVar4;
          if (iVar5 == 0) {
            unaff_r11[1] = (int)unaff_r9;
          }
          else {
            FUN_0c688864(iVar5,unaff_r11[1] << 2);
            puVar4 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)unaff_r9;
          }
          pbVar14 = (byte *)0x0;
          *puVar4 = 0;
          if (unaff_r9 == (uint *)0x1) {
            piVar18 = (int *)unaff_r11[2];
            if (piVar18 != (int *)0x0) {
              puVar2 = (uint *)piVar18[1];
LAB_0c8ba20a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar2 & (uint)pbVar14) * 4) = 0x2013d2e8;
              uVar20 = (uint)puVar2 & (uint)pbVar14;
              piVar15 = (int *)*piVar18;
              while (piVar7 = piVar15, piVar7 != (int *)0x0) {
                uVar13 = piVar7[1] & (uint)pbVar14;
                if (uVar13 != uVar20) {
                  if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar13 * 4) = piVar18;
                  }
                  else {
                    *piVar18 = *piVar7;
                    *piVar7 = **(undefined4 **)(*unaff_r11 + uVar13 * 4);
                    **(int **)(*unaff_r11 + uVar13 * 4) = (int)piVar7;
                    piVar7 = piVar18;
                    uVar13 = uVar20;
                  }
                }
                uVar20 = uVar13;
                piVar18 = piVar7;
                piVar15 = (int *)*piVar7;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)unaff_r9 * 4 != iVar5);
            piVar18 = (int *)unaff_r11[2];
            if (piVar18 != (int *)0x0) {
              pbVar14 = (byte *)((int)unaff_r9 + -1);
              puVar2 = (uint *)piVar18[1];
              if (((uint)pbVar14 & (uint)unaff_r9) == 0) goto LAB_0c8ba20a;
              if (unaff_r9 <= puVar2) {
                puVar2 = (uint *)((int)puVar2 - (int)unaff_r9 * ((uint)puVar2 / (uint)unaff_r9));
              }
              *(undefined4 *)(*unaff_r11 + (int)puVar2 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
              puVar16 = puVar2;
              piVar15 = piVar18;
              piVar18 = (int *)*piVar15;
              if (piVar18 != (int *)0x0) {
                while( true ) {
                  puVar2 = (uint *)piVar18[1];
                  if (unaff_r9 <= puVar2) {
                    puVar2 = (uint *)((int)puVar2 - (int)unaff_r9 * ((uint)puVar2 / (uint)unaff_r9))
                    ;
                  }
                  if (puVar2 == puVar16) goto LAB_0c8b8a7a;
                  if (*(int *)(*unaff_r11 + (int)puVar2 * 4) == 0) break;
                  *piVar15 = *piVar18;
                  *piVar18 = **(int **)(*unaff_r11 + (int)puVar2 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar2 * 4) = piVar18;
                  piVar18 = (int *)*piVar15;
                  if (piVar18 == (int *)0x0) goto LAB_0c8b863a;
                }
                *(int **)(*unaff_r11 + (int)puVar2 * 4) = piVar15;
                goto LAB_0c8b8a7a;
              }
            }
          }
          goto LAB_0c8b863a;
        }
      }
      iVar5 = *unaff_r11;
      if (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) == 0) {
        unaff_r4 = (uint *)((uint)unaff_r4 & (uint)((int)unaff_r6 + -1));
LAB_0c8b896e:
        iVar10 = (int)unaff_r4 << 2;
        unaff_r7[6] = iVar10;
        goto LAB_0c8b8400;
      }
      if (unaff_r4 < unaff_r6) goto LAB_0c8b896e;
      iVar10 = ((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6)) * 4;
      unaff_r7[6] = iVar10;
      piVar18 = *(int **)(iVar5 + iVar10);
      if (piVar18 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
      *piVar6 = unaff_r11[2];
      iVar10 = unaff_r7[6];
      unaff_r11[2] = (int)piVar6;
      *(undefined4 *)(iVar5 + iVar10) = 0x2013d2e8;
      if (*piVar6 != 0) {
        puVar2 = *(uint **)(*piVar6 + 4);
        if (((uint)unaff_r6 & (uint)((int)unaff_r6 + -1)) == 0) {
          puVar2 = (uint *)((uint)puVar2 & (uint)((int)unaff_r6 + -1));
        }
        else if (unaff_r6 <= puVar2) {
          puVar2 = (uint *)((int)puVar2 - (int)unaff_r6 * ((uint)puVar2 / (uint)unaff_r6));
        }
        *(int **)(*unaff_r11 + (int)puVar2 * 4) = piVar6;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
    iVar5 = unaff_r7[5];
    unaff_r7[5] = (undefined4 *)(iVar5 + 0x14);
    unaff_r7[7] = unaff_r7[7] + 0x14;
    unaff_r9 = puVar16;
  } while ((undefined4 *)(iVar5 + 0x14) != unaff_r7 + 0x1b);
  unaff_r6 = (uint *)unaff_r7[1];
LAB_0c8b8434:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
  }
  param_3 = (int *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
  if ((int)param_3 < 0) {
    FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
    param_4 = (byte *)(uRam2013d2d4 << 0x1f);
    if (-1 < (int)param_4) goto LAB_0c8b8452;
LAB_0c8b9ed0:
    unaff_r9 = puRam2013d2dc;
    puVar2 = puRam2013d2d8;
    unaff_r4 = (uint *)0x2013d2d4;
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar5 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar21 = (uint *)0xffffffee < puRam2013d2d8;
      if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
      puVar16 = puRam2013d2d8 + 4;
      iVar5 = FUN_0c689664((uint)puVar16 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar16 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar2;
      unaff_r7[0x2b] = iVar5;
    }
    func_0x0c4c7d80(iVar5,unaff_r9,(byte *)((int)puVar2 + 1));
  }
  else {
    param_4 = (byte *)(uRam2013d2d4 << 0x1f);
    if ((int)param_4 < 0) goto LAB_0c8b9ed0;
LAB_0c8b8452:
    puVar16 = puRam2013d2dc;
    puVar2 = puRam2013d2d8;
    *unaff_r6 = uRam2013d2d4;
    unaff_r6[1] = (uint)puVar2;
    unaff_r6[2] = (uint)puVar16;
  }
  unaff_r4 = (uint *)0x2013d2d4;
  param_3 = (int *)FUN_0c8cb898();
  FUN_0c8b5370(unaff_r6,0x2013d308);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar16 = puRam2013d2dc;
  puVar2 = puRam2013d2d8;
  param_4 = (byte *)(uRam2013d2d4 & 0xff);
  if ((int)param_4 << 0x1f < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar5 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar21 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r9 = puRam2013d2dc;
      if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
      puVar17 = puRam2013d2d8 + 4;
      iVar5 = FUN_0c689664((uint)puVar17 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar17 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar2;
      unaff_r7[0x2b] = iVar5;
    }
    func_0x0c4c7d80(iVar5,puVar16,(byte *)((int)puVar2 + 1));
  }
  else {
    *unaff_r6 = uRam2013d2d4;
    unaff_r6[1] = (uint)puVar2;
    unaff_r6[2] = (uint)puVar16;
    puVar16 = unaff_r9;
  }
  uVar3 = FUN_0c8cb898();
  FUN_0c8b5f34(unaff_r6,0x2013d2f4,uVar3);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar17 = puRam2013d2dc;
  puVar2 = puRam2013d2d8;
  param_4 = (byte *)(uRam2013d2d4 & 0xff);
  param_3 = (int *)((int)param_4 << 0x1f);
  if ((int)param_3 < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar5 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar21 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r9 = puVar16;
      if ((uint *)0xffffffef < puRam2013d2d8) {
LAB_0c8ba4d6:
        uVar25 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar18 = piRam0000001b;
        uVar20 = uRam00000017;
        iVar5 = iRam00000013;
        piVar6 = (int *)uVar25;
        if (cVar21 == '\0') {
          uRam00000023._3_1_ = (undefined1)((uint6)uVar25 >> 0x20);
          uRam00000027 = (undefined1)((uint6)uVar25 >> 0x28);
        }
        else {
          if (puVar2 == (uint *)0x0) {
LAB_0c8ba4b2:
            unaff_r6 = (uint *)((int)unaff_r6 - (int)puVar2 * ((uint)unaff_r6 / (uint)puVar2));
LAB_0c8b9aa8:
            *(undefined4 *)(*unaff_r11 + (int)unaff_r6 * 4) = 0x2013d2e8;
            piVar18 = (int *)*piVar6;
            while (piVar15 = piVar18, piVar15 != (int *)0x0) {
              puVar16 = (uint *)piVar15[1];
              if (puVar2 <= puVar16) {
                puVar16 = (uint *)((int)puVar16 - (int)puVar2 * ((uint)puVar16 / (uint)puVar2));
              }
              if (puVar16 != unaff_r6) {
                if (*(int *)(*unaff_r11 + (int)puVar16 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)puVar16 * 4) = piVar6;
                }
                else {
                  *piVar6 = *piVar15;
                  *piVar15 = **(int **)(*unaff_r11 + (int)puVar16 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar16 * 4) = piVar15;
                  piVar15 = piVar6;
                  puVar16 = unaff_r6;
                }
              }
              piVar6 = piVar15;
              unaff_r6 = puVar16;
              piVar18 = (int *)*piVar15;
            }
            goto LAB_0c8b7f5c;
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
          uVar13 = piVar18[1];
          if ((uVar20 & uVar20 - 1) == 0) {
            uVar13 = uVar13 & uVar20 - 1;
          }
          else if (uVar20 <= uVar13) {
            uVar13 = uVar13 - uVar20 * (uVar13 / uVar20);
          }
          *(int ***)(iVar5 + uVar13 * 4) = &piStack_1c;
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
        puStack_c = puVar2;
        if (piVar18 == (int *)0x0) goto LAB_0c8ba58c;
        piVar6 = (int *)*piVar18;
        if ((int)((uint)*(byte *)(piVar18 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
        goto LAB_0c8ba55c;
      }
      puVar16 = puRam2013d2d8 + 4;
      iVar5 = FUN_0c689664((uint)puVar16 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar16 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar2;
      unaff_r7[0x2b] = iVar5;
    }
    func_0x0c4c7d80(iVar5,puVar17,(byte *)((int)puVar2 + 1));
  }
  else {
    *unaff_r6 = uRam2013d2d4;
    unaff_r6[1] = (uint)puVar2;
    unaff_r6[2] = (uint)puVar17;
  }
  uVar3 = FUN_0c8cb8ac();
  FUN_0c8b6af8(unaff_r6,0x2013d2e0,uVar3);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
    return;
  }
  return;
}


