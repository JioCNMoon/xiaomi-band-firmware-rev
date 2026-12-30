// FUN_0c8832d0 @ 0xc8832d0  (thumb)

uint * FUN_0c8832d0(byte *param_1,undefined4 param_2,int *param_3,byte *param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint *puVar5;
  byte *pbVar6;
  uint *puVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  byte *pbVar18;
  byte *pbVar19;
  int *piVar20;
  uint uVar21;
  undefined4 *puVar22;
  uint uVar23;
  byte *pbVar24;
  byte *unaff_r4;
  uint *puVar25;
  uint uVar26;
  byte *unaff_r5;
  byte *unaff_r6;
  uint *puVar27;
  int unaff_r7;
  int *piVar28;
  int iVar29;
  byte *unaff_r8;
  uint *puVar30;
  int *unaff_r9;
  byte *unaff_r10;
  int *unaff_r11;
  uint uVar31;
  byte *pbVar32;
  byte *pbVar33;
  uint in_lr;
  uint uVar34;
  bool bVar35;
  char in_CY;
  float fVar36;
  float fVar37;
  float fVar38;
  float unaff_s16;
  undefined8 uVar39;
  uint *puStack_58;
  uint *puStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  uint *puStack_48;
  byte *pbStack_44;
  uint uStack_40;
  uint *puStack_3c;
  byte *pbStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  byte *pbStack_2c;
  byte *pbStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  
code_r0x0c8832d0:
  pbVar24 = unaff_r4;
  if (in_CY != '\0') {
    pbVar24 = param_4;
  }
  iVar11 = *unaff_r11;
  puVar22 = *(undefined4 **)(iVar11 + (int)pbVar24 * 4);
joined_r0x0c8832de:
  if ((puVar22 == (undefined4 *)0x0) || (unaff_r5 = (byte *)*puVar22, unaff_r5 == (byte *)0x0)) {
    fVar36 = (float)unaff_r11[4];
    fVar38 = (float)(unaff_r11[3] + 1);
    if ((int)((uint)((float)unaff_r8 * fVar36 < fVar38) << 0x1f) < 0) goto LAB_0c87e90c;
  }
  else {
    *(int **)(unaff_r7 + 0x20) = unaff_r9;
    *(byte **)(unaff_r7 + 0x18) = param_1;
    *(int **)(unaff_r7 + 0x1c) = param_3;
    *(uint *)(unaff_r7 + 0x24) = in_lr;
    *(int *)(unaff_r7 + 0x10) = iVar11;
    do {
      pbVar6 = *(byte **)(unaff_r5 + 4);
      if (unaff_r4 == pbVar6) {
LAB_0c87e8a0:
        uVar4 = (uint)unaff_r5[8];
        pbVar6 = unaff_r5 + 8;
        uVar21 = uVar4 & 1;
        if ((unaff_r5[8] & 1) != 0) goto LAB_0c87e8ae;
LAB_0c881c16:
        uVar4 = uVar4 >> 1;
        if ((int)((uint)*unaff_r10 << 0x1f) < 0) goto LAB_0c881ff2;
        if (uVar4 != *unaff_r10 >> 1) goto LAB_0c87e8d0;
        pbVar6 = unaff_r5 + 9;
        pbVar18 = unaff_r10 + 1;
LAB_0c881c32:
        if (uVar4 == 0) goto LAB_0c881c54;
        pbVar18 = pbVar18 + -1;
        pbVar33 = pbVar6 + -1;
        while( true ) {
          pbVar33 = pbVar33 + 1;
          pbVar18 = pbVar18 + 1;
          if (*pbVar33 != *pbVar18) break;
          if (pbVar6 + (uVar4 - (int)pbVar33) + -1 == (byte *)0x0) goto LAB_0c881c54;
        }
      }
      else {
        if (*(int *)(unaff_r7 + 0x24) != 0) {
          do {
            if (unaff_r8 <= pbVar6) {
              pbVar6 = pbVar6 + -((int)unaff_r8 * ((uint)pbVar6 / (uint)unaff_r8));
            }
            if ((pbVar24 != pbVar6) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
            goto LAB_0c87e8d6;
            pbVar6 = *(byte **)(unaff_r5 + 4);
          } while (unaff_r4 != pbVar6);
          goto LAB_0c87e8a0;
        }
        do {
          if ((pbVar24 != (byte *)((uint)pbVar6 & *(uint *)(unaff_r7 + 0x2c))) ||
             (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c87e8d6;
          pbVar6 = *(byte **)(unaff_r5 + 4);
        } while (unaff_r4 != pbVar6);
        uVar4 = (uint)unaff_r5[8];
        pbVar6 = unaff_r5 + 8;
        uVar21 = uVar4 & 1;
        if ((unaff_r5[8] & 1) == 0) goto LAB_0c881c16;
LAB_0c87e8ae:
        uVar4 = *(uint *)(pbVar6 + 4);
        if ((int)((uint)*unaff_r10 << 0x1f) < 0) {
LAB_0c881ff2:
          if (*(uint *)(unaff_r10 + 4) == uVar4) {
            pbVar18 = *(byte **)(unaff_r10 + 8);
            if (uVar21 == 0) {
              pbVar6 = pbVar6 + 1;
              goto LAB_0c881c32;
            }
            uVar8 = *(undefined4 *)(pbVar6 + 8);
            goto LAB_0c87e8c6;
          }
        }
        else if (uVar4 == *unaff_r10 >> 1) {
          uVar8 = *(undefined4 *)(pbVar6 + 8);
          pbVar18 = unaff_r10 + 1;
LAB_0c87e8c6:
          iVar11 = FUN_0c130b48(uVar8,pbVar18);
          if (iVar11 == 0) {
LAB_0c881c54:
            param_3 = *(int **)(unaff_r7 + 0x20);
            goto LAB_0c87ea8e;
          }
        }
      }
LAB_0c87e8d0:
      unaff_r5 = *(byte **)unaff_r5;
    } while (unaff_r5 != (byte *)0x0);
LAB_0c87e8d6:
    param_3 = *(int **)(unaff_r7 + 0x1c);
    unaff_r9 = *(int **)(unaff_r7 + 0x20);
    fVar36 = (float)unaff_r11[4];
    fVar38 = (float)(unaff_r11[3] + 1);
    fVar37 = (float)unaff_r8 * fVar36;
    param_1 = *(byte **)(unaff_r7 + 0x18);
    in_lr = *(uint *)(unaff_r7 + 0x24);
    iVar11 = *(int *)(unaff_r7 + 0x10);
    if (fVar38 != fVar37 && fVar38 < fVar37 == (NAN(fVar38) || NAN(fVar37))) {
LAB_0c87e90c:
      pbVar24 = (byte *)((int)unaff_r8 * 2);
      if (unaff_r8 < (byte *)0x3) goto LAB_0c883312;
      fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
      pbVar6 = (byte *)((uint)(0.0 < fVar36) * (int)fVar36);
      if ((*(uint *)(unaff_r7 + 0x2c) & (uint)unaff_r8) != 0) {
        pbVar24 = pbVar24 + 1;
      }
      if (pbVar24 < pbVar6) {
        pbVar24 = pbVar6;
      }
      if (pbVar24 != (byte *)0x1) goto LAB_0c87e940;
      pbVar24 = (byte *)0x2;
      goto LAB_0c882c8c;
    }
  }
  do {
    if (in_lr == 0) goto LAB_0c882cfe;
    if (unaff_r8 <= unaff_r4) {
      unaff_r4 = unaff_r4 + -((int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8));
    }
    piVar17 = *(int **)(iVar11 + (int)unaff_r4 * 4);
    piVar28 = param_3;
    param_3 = unaff_r9;
joined_r0x0c87ea7a:
    if (piVar17 == (int *)0x0) {
      *piVar28 = unaff_r11[2];
      unaff_r11[2] = (int)piVar28;
      *(undefined4 *)(*unaff_r11 + (int)unaff_r4 * 4) = 0x2013d108;
      if (*piVar28 != 0) {
        pbVar24 = *(byte **)(*piVar28 + 4);
        if (in_lr == 0) {
          pbVar24 = (byte *)((uint)pbVar24 & (uint)param_1);
        }
        else if (unaff_r8 <= pbVar24) {
          pbVar24 = pbVar24 + -((int)unaff_r8 * ((uint)pbVar24 / (uint)unaff_r8));
        }
        *(int **)(*unaff_r11 + (int)pbVar24 * 4) = piVar28;
      }
    }
    else {
      *piVar28 = *piVar17;
      *piVar17 = (int)piVar28;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c87ea8e:
    iVar11 = *(int *)(unaff_r7 + 0x28) + 0x10;
    *(int *)(unaff_r7 + 0x28) = iVar11;
    if (param_3 == (int *)0x0) {
      if (iVar11 == unaff_r7 + 400) goto LAB_0c87eae8;
      *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x28) + 1;
      pbVar24 = *(byte **)(unaff_r7 + 0x2c);
      if (-1 < (int)((uint)pbVar24[-1] << 0x1f)) goto LAB_0c87f07e;
      break;
    }
    if (iVar11 == unaff_r7 + 400) {
      bVar1 = *(byte *)(param_3 + 2);
      piVar17 = (int *)*param_3;
      while( true ) {
        piVar28 = piVar17;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(param_3[4],param_3[2] & 0xfffffffe);
          FUN_0c688864(param_3,0x18);
        }
        else {
          FUN_0c688864(param_3,0x18);
        }
        if (piVar28 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar28 + 2);
        piVar17 = (int *)*piVar28;
        param_3 = piVar28;
      }
      goto LAB_0c87eae8;
    }
    iVar11 = *(int *)(unaff_r7 + 0x28);
    unaff_r10 = (byte *)(param_3 + 2);
    FUN_0c15daf8(unaff_r10,iVar11);
    *(undefined1 *)(param_3 + 5) = *(undefined1 *)(iVar11 + 0xc);
    if ((int)((uint)*unaff_r10 << 0x1f) < 0) {
      uVar4 = param_3[3];
      unaff_r5 = (byte *)param_3[4];
    }
    else {
      uVar4 = (uint)(*unaff_r10 >> 1);
      unaff_r5 = (byte *)((int)param_3 + 9);
    }
    unaff_r9 = (int *)*param_3;
    uVar21 = uVar4;
    if (3 < uVar4) {
      uVar26 = uVar4 - 4;
      pbVar24 = unaff_r5;
      uVar16 = uVar4;
      do {
        pbVar6 = pbVar24 + 4;
        uVar16 = (int)unaff_r6 * uVar16 ^
                 (int)unaff_r6 *
                 ((int)unaff_r6 * *(int *)pbVar24 ^ (uint)((int)unaff_r6 * *(int *)pbVar24) >> 0x18)
        ;
        pbVar24 = pbVar6;
      } while (pbVar6 != unaff_r5 + (uVar26 & 0xfffffffc) + 4);
      uVar21 = uVar4 & 3;
      uVar4 = uVar16;
      unaff_r5 = unaff_r5 + (uVar26 & 0xfffffffc) + 4;
    }
    if (uVar21 == 2) {
LAB_0c8829d4:
      uVar4 = uVar4 ^ (uint)unaff_r5[1] << 8;
LAB_0c87e81c:
      uVar4 = (int)unaff_r6 * (uVar4 ^ *unaff_r5);
    }
    else {
      if (uVar21 == 3) {
        uVar4 = uVar4 ^ (uint)unaff_r5[2] << 0x10;
        goto LAB_0c8829d4;
      }
      if (uVar21 == 1) goto LAB_0c87e81c;
    }
    uVar4 = (int)unaff_r6 * (uVar4 ^ uVar4 >> 0xd);
    unaff_r4 = (byte *)(uVar4 ^ uVar4 >> 0xf);
    param_3[1] = (int)unaff_r4;
    unaff_r8 = (byte *)unaff_r11[1];
    if (unaff_r8 != (byte *)0x0) {
      param_1 = unaff_r8 + -1;
      in_lr = (uint)unaff_r8 & (uint)param_1;
      *(byte **)(unaff_r7 + 0x2c) = param_1;
      if (in_lr == 0) {
        pbVar24 = (byte *)((uint)param_1 & (uint)unaff_r4);
        iVar11 = *unaff_r11;
        puVar22 = *(undefined4 **)(iVar11 + (int)pbVar24 * 4);
        goto joined_r0x0c8832de;
      }
      in_CY = unaff_r8 <= unaff_r4;
      param_4 = param_1;
      if ((bool)in_CY) {
        param_4 = unaff_r4 + -((int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8));
      }
      goto code_r0x0c8832d0;
    }
    fVar36 = (float)unaff_r11[4];
    fVar37 = fVar36 * unaff_s16;
    fVar38 = (float)(unaff_r11[3] + 1);
    if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
      pbVar6 = (byte *)0x1;
    }
    else {
      pbVar24 = (byte *)0x0;
LAB_0c883312:
      pbVar6 = pbVar24 + 1;
    }
    fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
    pbVar24 = (byte *)((uint)(0.0 < fVar36) * (int)fVar36);
    if (pbVar24 < pbVar6) {
      pbVar24 = pbVar6;
    }
    if (pbVar24 == (byte *)0x1) {
      if ((byte *)0x1 < unaff_r8) {
        pbVar24 = (byte *)0x2;
        goto LAB_0c882c86;
      }
      *(int **)(unaff_r7 + 0x2c) = param_3;
      puVar22 = (undefined4 *)FUN_0c689664(8);
      iVar11 = *unaff_r11;
      param_3 = *(int **)(unaff_r7 + 0x2c);
      *unaff_r11 = (int)puVar22;
      if (iVar11 != 0) {
        pbVar24 = (byte *)0x2;
LAB_0c87e96c:
        iVar29 = unaff_r11[1];
        *(int **)(unaff_r7 + 0x2c) = param_3;
        FUN_0c688864(iVar11,iVar29 << 2);
        puVar22 = (undefined4 *)*unaff_r11;
        param_3 = *(int **)(unaff_r7 + 0x2c);
        goto LAB_0c87e97e;
      }
      pbVar24 = (byte *)0x2;
      *puVar22 = 0;
      unaff_r11[1] = 2;
LAB_0c87e98c:
      iVar11 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar11) = 0;
        iVar11 = iVar11 + 4;
      } while (iVar11 != (int)pbVar24 * 4);
      piVar17 = (int *)unaff_r11[2];
      if (piVar17 != (int *)0x0) {
        pbVar18 = pbVar24 + -1;
        pbVar6 = (byte *)piVar17[1];
        if (((uint)pbVar18 & (uint)pbVar24) == 0) {
LAB_0c8842ac:
          *(undefined4 *)(*unaff_r11 + ((uint)pbVar6 & (uint)pbVar18) * 4) = 0x2013d108;
          uVar4 = (uint)pbVar6 & (uint)pbVar18;
          piVar28 = (int *)*piVar17;
          while (piVar20 = piVar28, piVar20 != (int *)0x0) {
            uVar21 = piVar20[1] & (uint)pbVar18;
            if (uVar21 != uVar4) {
              if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar21 * 4) = piVar17;
              }
              else {
                *piVar17 = *piVar20;
                *piVar20 = **(undefined4 **)(*unaff_r11 + uVar21 * 4);
                **(int **)(*unaff_r11 + uVar21 * 4) = (int)piVar20;
                piVar20 = piVar17;
                uVar21 = uVar4;
              }
            }
            uVar4 = uVar21;
            piVar17 = piVar20;
            piVar28 = (int *)*piVar20;
          }
          goto FUN_0c87ea4e;
        }
        if (pbVar24 <= pbVar6) {
          pbVar6 = pbVar6 + -((int)pbVar24 * ((uint)pbVar6 / (uint)pbVar24));
        }
        *(undefined4 *)(*unaff_r11 + (int)pbVar6 * 4) = 0x2013d108;
LAB_0c87e9cc:
        pbVar18 = pbVar6;
        piVar28 = piVar17;
        piVar17 = (int *)*piVar28;
        if (piVar17 != (int *)0x0) {
          while( true ) {
            pbVar6 = (byte *)piVar17[1];
            if (pbVar24 <= pbVar6) {
              pbVar6 = pbVar6 + -((int)pbVar24 * ((uint)pbVar6 / (uint)pbVar24));
            }
            if (pbVar6 == pbVar18) goto LAB_0c87e9cc;
            if (*(int *)(*unaff_r11 + (int)pbVar6 * 4) == 0) break;
            *piVar28 = *piVar17;
            *piVar17 = **(int **)(*unaff_r11 + (int)pbVar6 * 4);
            **(undefined4 **)(*unaff_r11 + (int)pbVar6 * 4) = piVar17;
            piVar17 = (int *)*piVar28;
            if (piVar17 == (int *)0x0) goto FUN_0c87ea4e;
          }
          *(int **)(*unaff_r11 + (int)pbVar6 * 4) = piVar28;
          goto LAB_0c87e9cc;
        }
      }
    }
    else {
LAB_0c87e940:
      if (((uint)(pbVar24 + -1) & (uint)pbVar24) != 0) {
        *(int **)(unaff_r7 + 0x2c) = param_3;
        pbVar24 = (byte *)FUN_0c14b6ec(pbVar24);
        unaff_r8 = (byte *)unaff_r11[1];
        param_3 = *(int **)(unaff_r7 + 0x2c);
      }
      if (unaff_r8 < pbVar24) {
        *(int **)(unaff_r7 + 0x2c) = param_3;
        if ((byte *)0x3fffffff < pbVar24) goto LAB_0c885a04;
        puVar22 = (undefined4 *)FUN_0c689664((int)pbVar24 << 2);
        iVar11 = *unaff_r11;
        param_3 = *(int **)(unaff_r7 + 0x2c);
        *unaff_r11 = (int)puVar22;
        if (iVar11 != 0) goto LAB_0c87e96c;
LAB_0c87e97e:
        unaff_r11[1] = (int)pbVar24;
        *puVar22 = 0;
        if (pbVar24 != (byte *)0x1) goto LAB_0c87e98c;
        piVar17 = (int *)unaff_r11[2];
        if (piVar17 == (int *)0x0) goto FUN_0c87ea4e;
        pbVar18 = (byte *)0x0;
        pbVar6 = (byte *)piVar17[1];
        goto LAB_0c8842ac;
      }
LAB_0c882c86:
      if (unaff_r8 <= pbVar24) goto LAB_0c87ea52;
LAB_0c882c8c:
      fVar36 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      pbVar6 = (byte *)((uint)(0.0 < fVar36) * (int)fVar36);
      unaff_r5 = pbVar24;
      if ((unaff_r8 < (byte *)0x3) || (((uint)(unaff_r8 + -1) & (uint)unaff_r8) != 0)) {
        *(int **)(unaff_r7 + 0x2c) = param_3;
        pbVar6 = (byte *)FUN_0c14b6ec(pbVar6);
        param_3 = *(int **)(unaff_r7 + 0x2c);
        if (pbVar6 <= pbVar24) goto LAB_0c882cc8;
LAB_0c883c24:
        unaff_r5 = pbVar6;
        if (unaff_r8 <= pbVar6) goto FUN_0c87ea4e;
      }
      else if (pbVar6 < (byte *)0x2) {
        if (pbVar24 < pbVar6) {
          unaff_r5 = (byte *)0x1;
          goto LAB_0c883c32;
        }
LAB_0c882cc8:
        if (pbVar24 == (byte *)0x0) goto code_r0x0c882cce;
      }
      else {
        pbVar6 = (byte *)(1 << (0x20U - LZCOUNT(pbVar6 + -1) & 0xff));
        if (pbVar24 < pbVar6) goto LAB_0c883c24;
      }
      if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c885a04;
LAB_0c883c32:
      *(int **)(unaff_r7 + 0x2c) = param_3;
      puVar22 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
      iVar11 = *unaff_r11;
      param_3 = *(int **)(unaff_r7 + 0x2c);
      *unaff_r11 = (int)puVar22;
      if (iVar11 == 0) {
        unaff_r11[1] = (int)unaff_r5;
      }
      else {
        iVar29 = unaff_r11[1];
        *(int **)(unaff_r7 + 0x2c) = param_3;
        FUN_0c688864(iVar11,iVar29 << 2);
        puVar22 = (undefined4 *)*unaff_r11;
        param_3 = *(int **)(unaff_r7 + 0x2c);
        unaff_r11[1] = (int)unaff_r5;
      }
      *puVar22 = 0;
      if (unaff_r5 == (byte *)0x1) {
        piVar17 = (int *)unaff_r11[2];
        if (piVar17 != (int *)0x0) {
          pbVar6 = (byte *)0x0;
          pbVar24 = (byte *)piVar17[1];
LAB_0c8858c8:
          *(undefined4 *)(*unaff_r11 + ((uint)pbVar24 & (uint)pbVar6) * 4) = 0x2013d108;
          uVar4 = (uint)pbVar24 & (uint)pbVar6;
          piVar28 = (int *)*piVar17;
          while (piVar20 = piVar28, piVar20 != (int *)0x0) {
            uVar21 = piVar20[1] & (uint)pbVar6;
            if (uVar21 != uVar4) {
              if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar21 * 4) = piVar17;
              }
              else {
                *piVar17 = *piVar20;
                *piVar20 = **(undefined4 **)(*unaff_r11 + uVar21 * 4);
                **(int **)(*unaff_r11 + uVar21 * 4) = (int)piVar20;
                piVar20 = piVar17;
                uVar21 = uVar4;
              }
            }
            uVar4 = uVar21;
            piVar17 = piVar20;
            piVar28 = (int *)*piVar20;
          }
        }
      }
      else {
        iVar11 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar11) = 0;
          iVar11 = iVar11 + 4;
        } while ((int)unaff_r5 * 4 != iVar11);
        piVar17 = (int *)unaff_r11[2];
        if (piVar17 != (int *)0x0) {
          pbVar6 = unaff_r5 + -1;
          pbVar24 = (byte *)piVar17[1];
          if (((uint)pbVar6 & (uint)unaff_r5) == 0) goto LAB_0c8858c8;
          if (unaff_r5 <= pbVar24) {
            pbVar24 = pbVar24 + -((int)unaff_r5 * ((uint)pbVar24 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r11 + (int)pbVar24 * 4) = 0x2013d108;
LAB_0c883ca8:
          pbVar6 = pbVar24;
          piVar28 = piVar17;
          piVar17 = (int *)*piVar28;
          if (piVar17 != (int *)0x0) {
            while( true ) {
              pbVar24 = (byte *)piVar17[1];
              if (unaff_r5 <= pbVar24) {
                pbVar24 = pbVar24 + -((int)unaff_r5 * ((uint)pbVar24 / (uint)unaff_r5));
              }
              if (pbVar24 == pbVar6) goto LAB_0c883ca8;
              if (*(int *)(*unaff_r11 + (int)pbVar24 * 4) == 0) break;
              *piVar28 = *piVar17;
              *piVar17 = **(int **)(*unaff_r11 + (int)pbVar24 * 4);
              **(undefined4 **)(*unaff_r11 + (int)pbVar24 * 4) = piVar17;
              piVar17 = (int *)*piVar28;
              if (piVar17 == (int *)0x0) goto FUN_0c87ea4e;
            }
            *(int **)(*unaff_r11 + (int)pbVar24 * 4) = piVar28;
            goto LAB_0c883ca8;
          }
        }
      }
    }
FUN_0c87ea4e:
    unaff_r8 = (byte *)unaff_r11[1];
LAB_0c87ea52:
    param_1 = unaff_r8 + -1;
    unaff_r4 = (byte *)param_3[1];
    iVar11 = *unaff_r11;
    in_lr = (uint)unaff_r8 & (uint)param_1;
  } while( true );
LAB_0c87eef6:
  uVar21 = *(uint *)(pbVar24 + 3);
  pbVar24 = *(byte **)(pbVar24 + 7);
  uVar4 = uVar21;
  pbVar6 = pbVar24;
  if (uVar21 < 4) goto LAB_0c87f08c;
LAB_0c87ef04:
  pbVar6 = pbVar24 + (uVar21 - 4 & 0xfffffffc) + 4;
  pbVar18 = pbVar24;
  uVar16 = uVar21;
  do {
    pbVar33 = pbVar18 + 4;
    uVar16 = uVar16 * 0x5bd1e995 ^
             (*(int *)pbVar18 * 0x5bd1e995 ^ (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar18 = pbVar33;
  } while (pbVar33 != pbVar6);
  uVar4 = uVar21 & 3;
  if (uVar4 == 2) goto LAB_0c87f098;
LAB_0c87ef38:
  if (uVar4 == 3) {
    uVar16 = uVar16 ^ (uint)pbVar6[2] << 0x10 ^ (uint)pbVar6[1] << 8;
  }
  else if (uVar4 != 1) goto LAB_0c87ef4a;
  do {
    uVar16 = (uVar16 ^ *pbVar6) * 0x5bd1e995;
LAB_0c87ef4a:
    uVar4 = (uVar16 ^ uVar16 >> 0xd) * 0x5bd1e995;
    unaff_r5 = (byte *)unaff_r11[1];
    pbVar6 = (byte *)(uVar4 ^ uVar4 >> 0xf);
    if (unaff_r5 == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
    else {
      pbVar18 = unaff_r5 + -1;
      *(byte **)(unaff_r7 + 0x18) = pbVar18;
      *(uint *)(unaff_r7 + 0x20) = (uint)unaff_r5 & (uint)pbVar18;
      if (((uint)unaff_r5 & (uint)pbVar18) == 0) {
        pbVar18 = (byte *)((uint)pbVar6 & (uint)pbVar18);
      }
      else {
        pbVar18 = pbVar6;
        if (unaff_r5 <= pbVar6) {
          pbVar18 = pbVar6 + -((int)unaff_r5 * ((uint)pbVar6 / (uint)unaff_r5));
        }
      }
      piVar17 = *(int **)(*unaff_r11 + (int)pbVar18 * 4);
      *(int *)(unaff_r7 + 0x24) = (int)pbVar18 << 2;
      if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x1c) = pbVar24;
        do {
          pbVar24 = (byte *)piVar17[1];
          if (pbVar6 != pbVar24) {
            if (*(int *)(unaff_r7 + 0x20) == 0) {
              do {
                if ((pbVar18 != (byte *)((uint)pbVar24 & *(uint *)(unaff_r7 + 0x18))) ||
                   (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c87efdc;
                pbVar24 = (byte *)piVar17[1];
              } while (pbVar6 != pbVar24);
            }
            else {
              do {
                if (unaff_r5 <= pbVar24) {
                  pbVar24 = pbVar24 + -((int)unaff_r5 * ((uint)pbVar24 / (uint)unaff_r5));
                }
                if ((pbVar18 != pbVar24) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
                goto LAB_0c87efdc;
                pbVar24 = (byte *)piVar17[1];
              } while (pbVar6 != pbVar24);
            }
          }
          bVar1 = *(byte *)(piVar17 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar17[3] == uVar21) &&
               (iVar11 = FUN_0c130b48(piVar17[4],*(undefined4 *)(unaff_r7 + 0x1c),uVar21),
               iVar11 == 0)) goto LAB_0c87f05c;
          }
          else if (uVar21 == bVar1 >> 1) {
            if (uVar21 == 0) goto LAB_0c87f05c;
            pcVar10 = (char *)(*(int *)(unaff_r7 + 0x1c) + -1);
            piVar28 = piVar17 + 2;
            while( true ) {
              piVar28 = (int *)((int)piVar28 + 1);
              pcVar10 = pcVar10 + 1;
              if (*(char *)piVar28 != *pcVar10) break;
              if ((char *)((int)(piVar17 + 2) + ((uint)(bVar1 >> 1) - (int)piVar28)) == (char *)0x0)
              goto LAB_0c87f05c;
            }
          }
          piVar17 = (int *)*piVar17;
        } while (piVar17 != (int *)0x0);
      }
    }
LAB_0c87efdc:
    pbVar24 = (byte *)FUN_0c689664(0x18);
    unaff_r6 = pbVar24 + 8;
    if (unaff_r6 != (byte *)0x0) {
      iVar11 = *(int *)(unaff_r7 + 0x2c);
      if ((int)((uint)*(byte *)(iVar11 + -1) << 0x1f) < 0) {
        uVar4 = *(uint *)(iVar11 + 3);
        uVar8 = *(undefined4 *)(iVar11 + 7);
        if (uVar4 < 0xb) {
          pbVar24[8] = (byte)(uVar4 << 1);
          pbVar18 = pbVar24 + 9;
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x1c) = uVar8;
          if (0xffffffef < uVar4) goto LAB_0c885a04;
          uVar21 = uVar4 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x20) = uVar21;
          pbVar18 = (byte *)FUN_0c689664(uVar21);
          uVar21 = *(uint *)(unaff_r7 + 0x20);
          *(byte **)(pbVar24 + 0x10) = pbVar18;
          *(uint *)(pbVar24 + 8) = uVar21 | 1;
          uVar8 = *(undefined4 *)(unaff_r7 + 0x1c);
          *(uint *)(pbVar24 + 0xc) = uVar4;
        }
        func_0x0c4c7d80(pbVar18,uVar8,uVar4 + 1);
      }
      else {
        uVar8 = *(undefined4 *)(iVar11 + 3);
        uVar12 = *(undefined4 *)(iVar11 + 7);
        *(undefined4 *)unaff_r6 = *(undefined4 *)(iVar11 + -1);
        *(undefined4 *)(pbVar24 + 0xc) = uVar8;
        *(undefined4 *)(pbVar24 + 0x10) = uVar12;
      }
      pbVar24[0x14] = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0xb);
    }
    fVar36 = (float)unaff_r11[4];
    fVar37 = (float)(unaff_r11[3] + 1);
    fVar38 = (float)unaff_r5 * fVar36;
    *(byte **)(pbVar24 + 4) = pbVar6;
    pbVar24[0] = 0;
    pbVar24[1] = 0;
    pbVar24[2] = 0;
    pbVar24[3] = 0;
    if (fVar37 == fVar38 || fVar37 < fVar38 != (NAN(fVar37) || NAN(fVar38))) {
      if (unaff_r5 == (byte *)0x0) {
        pbVar18 = (byte *)0x1;
        goto LAB_0c87f64a;
      }
      iVar11 = *unaff_r11;
      iVar29 = *(int *)(unaff_r7 + 0x24);
LAB_0c87f044:
      puVar22 = *(undefined4 **)(iVar11 + iVar29);
      if (puVar22 != (undefined4 *)0x0) goto LAB_0c87f04c;
LAB_0c87f778:
      *(int *)pbVar24 = unaff_r11[2];
      iVar29 = *(int *)(unaff_r7 + 0x24);
      unaff_r11[2] = (int)pbVar24;
      *(undefined4 *)(iVar11 + iVar29) = 0x2013d108;
      if (*(int *)pbVar24 != 0) {
        pbVar6 = *(byte **)(*(int *)pbVar24 + 4);
        if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
          pbVar6 = (byte *)((uint)pbVar6 & (uint)(unaff_r5 + -1));
        }
        else if (unaff_r5 <= pbVar6) {
          pbVar6 = pbVar6 + -((int)unaff_r5 * ((uint)pbVar6 / (uint)unaff_r5));
        }
        *(byte **)(*unaff_r11 + (int)pbVar6 * 4) = pbVar24;
      }
    }
    else {
      pbVar18 = (byte *)((int)unaff_r5 * 2);
      if (unaff_r5 < (byte *)0x3) {
        pbVar18 = pbVar18 + 1;
      }
      else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        pbVar18 = pbVar18 + 1;
      }
LAB_0c87f64a:
      fVar36 = (float)FPRoundInt(fVar37 / fVar36,0x20,1,0);
      unaff_r6 = (byte *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (unaff_r6 < pbVar18) {
        unaff_r6 = pbVar18;
      }
      if (unaff_r6 == (byte *)0x1) {
        unaff_r5 = (byte *)unaff_r11[1];
        if ((byte *)0x1 < unaff_r5) {
          unaff_r6 = (byte *)0x2;
          goto LAB_0c88040e;
        }
        puVar22 = (undefined4 *)FUN_0c689664(8);
        iVar11 = *unaff_r11;
        *unaff_r11 = (int)puVar22;
        if (iVar11 != 0) {
          unaff_r6 = (byte *)0x2;
          goto LAB_0c87f694;
        }
        unaff_r6 = (byte *)0x2;
        *puVar22 = 0;
        unaff_r11[1] = 2;
LAB_0c87f6b0:
        iVar11 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar11) = 0;
          iVar11 = iVar11 + 4;
        } while ((int)unaff_r6 * 4 - iVar11 != 0);
        piVar17 = (int *)unaff_r11[2];
        if (piVar17 != (int *)0x0) {
          pbVar18 = unaff_r6 + -1;
          pbVar33 = (byte *)piVar17[1];
          if (((uint)pbVar18 & (uint)unaff_r6) != 0) {
            if (unaff_r6 <= pbVar33) {
              pbVar33 = pbVar33 + -((int)unaff_r6 * ((uint)pbVar33 / (uint)unaff_r6));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar33 * 4) = 0x2013d108;
            piVar28 = (int *)*piVar17;
joined_r0x0c87f6ee:
            if (piVar28 != (int *)0x0) {
              do {
                piVar20 = piVar28;
                pbVar18 = (byte *)piVar20[1];
                if (unaff_r6 <= pbVar18) {
                  pbVar18 = pbVar18 + -((int)unaff_r6 * ((uint)pbVar18 / (uint)unaff_r6));
                }
                if (pbVar18 != pbVar33) {
                  if (*(int *)(*unaff_r11 + (int)pbVar18 * 4) != 0) goto code_r0x0c87f712;
                  *(int **)(*unaff_r11 + (int)pbVar18 * 4) = piVar17;
                }
                piVar28 = (int *)*piVar20;
                piVar17 = piVar20;
                pbVar33 = pbVar18;
                if ((int *)*piVar20 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c87f74e;
          }
LAB_0c8812ae:
          *(undefined4 *)(*unaff_r11 + ((uint)pbVar33 & (uint)pbVar18) * 4) = 0x2013d108;
          uVar4 = (uint)pbVar33 & (uint)pbVar18;
          piVar28 = (int *)*piVar17;
          while (piVar20 = piVar28, piVar20 != (int *)0x0) {
            uVar21 = piVar20[1] & (uint)pbVar18;
            if (uVar21 != uVar4) {
              if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar21 * 4) = piVar17;
              }
              else {
                *piVar17 = *piVar20;
                *piVar20 = **(int **)(*unaff_r11 + uVar21 * 4);
                **(undefined4 **)(*unaff_r11 + uVar21 * 4) = piVar20;
                piVar20 = piVar17;
                uVar21 = uVar4;
              }
            }
            uVar4 = uVar21;
            piVar17 = piVar20;
            piVar28 = (int *)*piVar20;
          }
        }
LAB_0c87f74e:
        unaff_r5 = (byte *)unaff_r11[1];
      }
      else {
        if (((uint)(unaff_r6 + -1) & (uint)unaff_r6) != 0) {
          unaff_r6 = (byte *)FUN_0c14b6ec(unaff_r6);
        }
        unaff_r5 = (byte *)unaff_r11[1];
        if (unaff_r5 < unaff_r6) {
          if (unaff_r6 < (byte *)0x40000000) {
            puVar22 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
            iVar11 = *unaff_r11;
            *unaff_r11 = (int)puVar22;
            if (iVar11 != 0) {
LAB_0c87f694:
              FUN_0c688864(iVar11,unaff_r11[1] << 2);
              puVar22 = (undefined4 *)*unaff_r11;
            }
            pbVar18 = (byte *)0x0;
            unaff_r11[1] = (int)unaff_r6;
            *puVar22 = 0;
            if (unaff_r6 != (byte *)0x1) goto LAB_0c87f6b0;
            piVar17 = (int *)unaff_r11[2];
            if (piVar17 != (int *)0x0) {
              pbVar33 = (byte *)piVar17[1];
              goto LAB_0c8812ae;
            }
            goto LAB_0c87f74e;
          }
          goto LAB_0c885a04;
        }
LAB_0c88040e:
        if (unaff_r6 < unaff_r5) {
          fVar36 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          pbVar33 = (byte *)((uint)(0.0 < fVar36) * (int)fVar36);
          pbVar18 = unaff_r6;
          if ((unaff_r5 < (byte *)0x3) || (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0)) {
            pbVar33 = (byte *)FUN_0c14b6ec();
            if (unaff_r6 < pbVar33) {
LAB_0c88052e:
              pbVar18 = pbVar33;
              if (unaff_r5 <= pbVar33) goto LAB_0c87f74e;
            }
            else {
LAB_0c881a12:
              if (unaff_r6 == (byte *)0x0) {
                iVar11 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar11 == 0) {
                  unaff_r11[1] = 0;
                  iVar11 = 0;
                }
                else {
                  FUN_0c688864(iVar11,unaff_r11[1] << 2);
                  iVar11 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                iVar29 = (int)pbVar6 << 2;
                unaff_r5 = (byte *)0x0;
                *(int *)(unaff_r7 + 0x24) = iVar29;
                goto LAB_0c87f044;
              }
            }
LAB_0c880458:
            if ((byte *)0x3fffffff < pbVar18) goto LAB_0c885a04;
          }
          else {
            if ((byte *)0x1 < pbVar33) {
              pbVar33 = (byte *)(1 << (0x20U - LZCOUNT(pbVar33 + -1) & 0xff));
              if (unaff_r6 < pbVar33) goto LAB_0c88052e;
              goto LAB_0c880458;
            }
            if (pbVar33 <= unaff_r6) goto LAB_0c881a12;
            pbVar18 = (byte *)0x1;
          }
          puVar22 = (undefined4 *)FUN_0c689664((int)pbVar18 * 4);
          iVar11 = *unaff_r11;
          *unaff_r11 = (int)puVar22;
          if (iVar11 == 0) {
            unaff_r11[1] = (int)pbVar18;
          }
          else {
            FUN_0c688864(iVar11,unaff_r11[1] << 2);
            puVar22 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)pbVar18;
          }
          pbVar33 = (byte *)0x0;
          *puVar22 = 0;
          if (pbVar18 == (byte *)0x1) {
            piVar17 = (int *)unaff_r11[2];
            if (piVar17 != (int *)0x0) {
              pbVar19 = (byte *)piVar17[1];
LAB_0c88535a:
              *(undefined4 *)(*unaff_r11 + ((uint)pbVar19 & (uint)pbVar33) * 4) = 0x2013d108;
              uVar4 = (uint)pbVar19 & (uint)pbVar33;
              piVar28 = (int *)*piVar17;
              while (piVar20 = piVar28, piVar20 != (int *)0x0) {
                uVar21 = piVar20[1] & (uint)pbVar33;
                if (uVar21 != uVar4) {
                  if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar21 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar20;
                    *piVar20 = **(undefined4 **)(*unaff_r11 + uVar21 * 4);
                    **(int **)(*unaff_r11 + uVar21 * 4) = (int)piVar20;
                    piVar20 = piVar17;
                    uVar21 = uVar4;
                  }
                }
                uVar4 = uVar21;
                piVar17 = piVar20;
                piVar28 = (int *)*piVar20;
              }
            }
          }
          else {
            iVar11 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar11) = 0;
              iVar11 = iVar11 + 4;
            } while ((int)pbVar18 * 4 != iVar11);
            piVar17 = (int *)unaff_r11[2];
            if (piVar17 != (int *)0x0) {
              pbVar33 = pbVar18 + -1;
              pbVar19 = (byte *)piVar17[1];
              if (((uint)pbVar33 & (uint)pbVar18) == 0) goto LAB_0c88535a;
              if (pbVar18 <= pbVar19) {
                pbVar19 = pbVar19 + -((int)pbVar18 * ((uint)pbVar19 / (uint)pbVar18));
              }
              *(undefined4 *)(*unaff_r11 + (int)pbVar19 * 4) = 0x2013d108;
LAB_0c8804d4:
              pbVar33 = pbVar19;
              piVar28 = piVar17;
              piVar17 = (int *)*piVar28;
              if (piVar17 != (int *)0x0) {
                while( true ) {
                  pbVar19 = (byte *)piVar17[1];
                  if (pbVar18 <= pbVar19) {
                    pbVar19 = pbVar19 + -((int)pbVar18 * ((uint)pbVar19 / (uint)pbVar18));
                  }
                  if (pbVar19 == pbVar33) goto LAB_0c8804d4;
                  if (*(int *)(*unaff_r11 + (int)pbVar19 * 4) == 0) break;
                  *piVar28 = *piVar17;
                  *piVar17 = **(int **)(*unaff_r11 + (int)pbVar19 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)pbVar19 * 4) = piVar17;
                  piVar17 = (int *)*piVar28;
                  if (piVar17 == (int *)0x0) goto LAB_0c87f74e;
                }
                *(int **)(*unaff_r11 + (int)pbVar19 * 4) = piVar28;
                goto LAB_0c8804d4;
              }
            }
          }
          goto LAB_0c87f74e;
        }
      }
      iVar11 = *unaff_r11;
      if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) == 0) {
        pbVar6 = (byte *)((uint)pbVar6 & (uint)(unaff_r5 + -1));
LAB_0c8800fa:
        iVar29 = (int)pbVar6 << 2;
        *(int *)(unaff_r7 + 0x24) = iVar29;
        goto LAB_0c87f044;
      }
      if (pbVar6 < unaff_r5) goto LAB_0c8800fa;
      iVar29 = ((int)pbVar6 - (int)unaff_r5 * ((uint)pbVar6 / (uint)unaff_r5)) * 4;
      *(int *)(unaff_r7 + 0x24) = iVar29;
      puVar22 = *(undefined4 **)(iVar11 + iVar29);
      if (puVar22 == (undefined4 *)0x0) goto LAB_0c87f778;
LAB_0c87f04c:
      *(undefined4 *)pbVar24 = *puVar22;
      *puVar22 = pbVar24;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c87f05c:
    iVar11 = *(int *)(unaff_r7 + 0x28) + 0x10;
    *(int *)(unaff_r7 + 0x28) = iVar11;
    *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 0x10;
    if (iVar11 == unaff_r7 + 400) goto LAB_0c87eae8;
    pbVar24 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)pbVar24[-1] << 0x1f) < 0) goto LAB_0c87eef6;
LAB_0c87f07e:
    uVar21 = (uint)(**(byte **)(unaff_r7 + 0x28) >> 1);
    uVar4 = uVar21;
    pbVar6 = pbVar24;
    if (3 < uVar21) goto LAB_0c87ef04;
LAB_0c87f08c:
    uVar16 = uVar4;
    uVar21 = uVar4;
    pbVar24 = pbVar6;
    if (uVar4 != 2) goto LAB_0c87ef38;
LAB_0c87f098:
    uVar16 = uVar16 ^ (uint)pbVar6[1] << 8;
  } while( true );
code_r0x0c87f712:
  *piVar17 = *piVar20;
  *piVar20 = **(int **)(*unaff_r11 + (int)pbVar18 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar18 * 4) = piVar20;
  piVar28 = (int *)*piVar17;
  goto joined_r0x0c87f6ee;
LAB_0c87eae8:
  unaff_r5 = (byte *)(unaff_r7 + 400);
  if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x50) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x58),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x50) & 0xfffffffe);
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x40) << 0x1f) < 0) goto LAB_0c884b72;
LAB_0c87eb00:
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x30) << 0x1f)) goto LAB_0c87eb0c;
LAB_0c884b8c:
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x38),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x30) & 0xfffffffe);
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x20) << 0x1f) < 0) goto LAB_0c884ba6;
LAB_0c87eb18:
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x10) << 0x1f)) goto LAB_0c87eb22;
LAB_0c884bbe:
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x18),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x10) & 0xfffffffe);
    bVar1 = **(byte **)(unaff_r7 + 0x14);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x40) << 0x1f)) goto LAB_0c87eb00;
LAB_0c884b72:
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x48),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x40) & 0xfffffffe);
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x30) << 0x1f) < 0) goto LAB_0c884b8c;
LAB_0c87eb0c:
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x20) << 0x1f)) goto LAB_0c87eb18;
LAB_0c884ba6:
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x28),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x20) & 0xfffffffe);
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x10) << 0x1f) < 0) goto LAB_0c884bbe;
LAB_0c87eb22:
    bVar1 = **(byte **)(unaff_r7 + 0x14);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864((*(uint **)(unaff_r7 + 0x14))[2],**(uint **)(unaff_r7 + 0x14) & 0xfffffffe);
  }
  pbVar18 = (byte *)0x0;
  unaff_r5[0] = 0;
  unaff_r5[1] = 0;
  unaff_r5[2] = 0;
  unaff_r5[3] = 0;
  *(undefined4 *)(unaff_r7 + 0x194) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x1a4) = 0x14;
  uVar8 = uRam2cca677c;
  *(undefined4 *)(unaff_r7 + 0x199) = uRam2cca6780;
  *(undefined4 *)(unaff_r7 + 0x195) = uVar8;
  uVar8 = uRam2cca6788;
  *(undefined4 *)(unaff_r7 + 0x1a9) = uRam2cca678c;
  uVar2 = uRam2cca6790;
  *(undefined4 *)(unaff_r7 + 0x1a5) = uVar8;
  *(undefined2 *)(unaff_r7 + 0x1ad) = uVar2;
  uVar8 = uRam2cca6794;
  *(undefined4 *)(unaff_r7 + 0x1b9) = uRam2cca6798;
  uVar3 = uRam2cca679c;
  *(undefined4 *)(unaff_r7 + 0x1b4) = 0x12;
  *(undefined1 *)(unaff_r7 + 0x1bd) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x1b5) = uVar8;
  uVar12 = uRam2cca67a4;
  uVar8 = uRam2cca67a0;
  *(undefined1 *)(unaff_r7 + 0x1cd) = uRam2cca67a8;
  *(undefined4 *)(unaff_r7 + 0x1a0) = 1;
  *(undefined4 *)(unaff_r7 + 0x1c0) = 3;
  *(undefined4 *)(unaff_r7 + 0x1c4) = 0x12;
  *(undefined4 *)(unaff_r7 + 0x1c9) = uVar12;
  *(undefined4 *)(unaff_r7 + 0x1c5) = uVar8;
  *(undefined1 *)(unaff_r7 + 0x19d) = 0;
  *(undefined2 *)(unaff_r7 + 0x1af) = 0x200;
  *(undefined1 *)(unaff_r7 + 0x1be) = 0;
  *(undefined1 *)(unaff_r7 + 0x1ce) = 0;
  *(undefined4 *)(unaff_r7 + 0x1d0) = 4;
  *(undefined4 *)(unaff_r7 + 0x1e0) = 5;
  uVar8 = uRam2cb40904;
  pbVar24 = (byte *)0x2013d0ec;
  *(undefined1 *)(unaff_r7 + 0x1d9) = uRam2cb40908;
  uVar2 = uRam2cb436e4;
  *(undefined4 *)(unaff_r7 + 0x1e4) = 6;
  *(undefined2 *)(unaff_r7 + 0x1e5) = uVar2;
  uVar3 = uRam2cb436e6;
  pbVar6 = pbRam2013d0f0;
  *(undefined4 *)(unaff_r7 + 0x1d4) = 10;
  *(undefined1 *)(unaff_r7 + 0x1e7) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x1d5) = uVar8;
  *(undefined1 *)(unaff_r7 + 0x1da) = 0;
  *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
  if (pbVar6 != (byte *)0x0) {
    do {
      pbVar33 = pbRam2013d0ec + (int)pbVar18 * 4;
      pbVar33[0] = 0;
      piVar17 = piRam2013d0f4;
      pbVar33[1] = 0;
      pbVar33[2] = 0;
      pbVar33[3] = 0;
      pbVar18 = pbVar18 + 1;
    } while (pbVar6 != pbVar18);
    piRam2013d0f4 = (int *)0x0;
    uRam2013d0f8 = 0;
    if (piVar17 != (int *)0x0) {
      iVar11 = unaff_r7 + 0x1a0;
LAB_0c87ec12:
      *(undefined1 *)(piVar17 + 2) = *(undefined1 *)(iVar11 + -0x10);
      *(int *)(unaff_r7 + 0x2c) = iVar11;
      FUN_0c15daf8(piVar17 + 3,iVar11 + -0xc);
      pbVar6 = (byte *)(piVar17 + 2);
      pbVar18 = (byte *)(uint)*pbVar6;
      piVar28 = (int *)*piVar17;
      piVar17[1] = (int)pbVar18;
      unaff_r6 = pbRam2013d0f0;
      if (pbRam2013d0f0 != (byte *)0x0) {
        pbVar19 = pbRam2013d0f0 + -1;
        uVar4 = (uint)pbRam2013d0f0 & (uint)pbVar19;
        *(byte **)(unaff_r7 + 0x28) = pbVar19;
        pbVar33 = pbRam2013d0ec;
        if (uVar4 == 0) {
          pbVar32 = (byte *)((uint)pbVar18 & (uint)pbVar19);
          piVar20 = *(int **)(pbRam2013d0ec + (int)pbVar32 * 4);
          if (piVar20 == (int *)0x0) goto LAB_0c8835b8;
LAB_0c87ec60:
          piVar20 = (int *)*piVar20;
          if (piVar20 == (int *)0x0) goto LAB_0c8835b8;
          *(int **)(unaff_r7 + 0x24) = piVar17;
          if (uVar4 == 0) {
            *(byte **)(unaff_r7 + 0x1c) = pbVar33;
            *(byte **)(unaff_r7 + 0x20) = unaff_r6;
            do {
              while (pbVar18 != (byte *)piVar20[1]) {
                if ((pbVar32 != (byte *)((uint)piVar20[1] & *(uint *)(unaff_r7 + 0x28))) ||
                   (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c883bd6;
              }
              if (*(byte *)(piVar20 + 2) == *pbVar6) goto LAB_0c87eca6;
              piVar20 = (int *)*piVar20;
            } while (piVar20 != (int *)0x0);
LAB_0c883bd6:
            pbVar33 = *(byte **)(unaff_r7 + 0x1c);
            unaff_r6 = *(byte **)(unaff_r7 + 0x20);
            piVar17 = *(int **)(unaff_r7 + 0x24);
          }
          else {
            *(byte **)(unaff_r7 + 0x20) = pbVar19;
            do {
              pbVar19 = (byte *)piVar20[1];
              if (pbVar18 == pbVar19) {
                if (*pbVar6 == *(byte *)(piVar20 + 2)) goto LAB_0c87eca6;
              }
              else {
                if (unaff_r6 <= pbVar19) {
                  pbVar19 = pbVar19 + -((int)unaff_r6 * ((uint)pbVar19 / (uint)unaff_r6));
                }
                if (pbVar32 != pbVar19) break;
              }
              piVar20 = (int *)*piVar20;
            } while (piVar20 != (int *)0x0);
            piVar17 = *(int **)(unaff_r7 + 0x24);
            pbVar19 = *(byte **)(unaff_r7 + 0x20);
          }
          fVar36 = (float)(uRam2013d0f8 + 1);
          fVar38 = (float)unaff_r6 * fRam2013d0fc;
          if (fVar36 != fVar38 && fVar36 < fVar38 == (NAN(fVar36) || NAN(fVar38)))
          goto LAB_0c883154;
LAB_0c882b00:
          if (uVar4 == 0) goto LAB_0c8831f0;
          if (unaff_r6 <= pbVar18) {
            pbVar18 = pbVar18 + -((int)unaff_r6 * ((uint)pbVar18 / (uint)unaff_r6));
          }
          piVar20 = *(int **)(pbVar33 + (int)pbVar18 * 4);
          if (piVar20 != (int *)0x0) goto LAB_0c882b1c;
LAB_0c883200:
          *piVar17 = (int)piRam2013d0f4;
          pbVar6 = pbRam2013d0ec + (int)pbVar18 * 4;
          piRam2013d0f4 = piVar17;
          pbVar6[0] = 0xf4;
          pbVar6[1] = 0xd0;
          pbVar6[2] = 0x13;
          pbVar6[3] = 0x20;
          if (*piVar17 != 0) {
            pbVar6 = *(byte **)(*piVar17 + 4);
            if (uVar4 == 0) {
              pbVar6 = (byte *)((uint)pbVar6 & (uint)pbVar19);
            }
            else if (unaff_r6 <= pbVar6) {
              pbVar6 = pbVar6 + -((int)unaff_r6 * ((uint)pbVar6 / (uint)unaff_r6));
            }
            *(int **)(pbRam2013d0ec + (int)pbVar6 * 4) = piVar17;
          }
        }
        else {
          pbVar32 = pbVar18;
          if (unaff_r6 <= pbVar18) {
            pbVar32 = pbVar18 + -((int)unaff_r6 * ((uint)pbVar18 / (uint)unaff_r6));
          }
          piVar20 = *(int **)(pbRam2013d0ec + (int)pbVar32 * 4);
          if (piVar20 != (int *)0x0) goto LAB_0c87ec60;
LAB_0c8835b8:
          fVar36 = (float)(uRam2013d0f8 + 1);
          if (-1 < (int)((uint)((float)unaff_r6 * fRam2013d0fc < fVar36) << 0x1f))
          goto LAB_0c882b00;
LAB_0c883154:
          pbVar6 = (byte *)((int)unaff_r6 * 2);
          if (unaff_r6 < (byte *)0x3) goto LAB_0c88331a;
          fVar36 = (float)FPRoundInt(fVar36 / fRam2013d0fc,0x20,1,0);
          pbVar18 = (byte *)((uint)(0.0 < fVar36) * (int)fVar36);
          if ((*(uint *)(unaff_r7 + 0x28) & (uint)unaff_r6) != 0) {
            pbVar6 = pbVar6 + 1;
          }
          if (pbVar6 < pbVar18) {
            pbVar6 = pbVar18;
          }
          if (pbVar6 != (byte *)0x1) goto LAB_0c882a30;
          pbVar6 = (byte *)0x2;
LAB_0c88318c:
          fVar36 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
          pbVar18 = (byte *)((uint)(0.0 < fVar36) * (int)fVar36);
          if (((byte *)0x2 < unaff_r6) && (((uint)(unaff_r6 + -1) & (uint)unaff_r6) == 0)) {
            if ((byte *)0x1 < pbVar18) {
              pbVar33 = (byte *)(1 << (0x20U - LZCOUNT(pbVar18 + -1) & 0xff));
              if (pbVar6 < pbVar33) goto LAB_0c883e40;
              goto LAB_0c883e46;
            }
            if (pbVar18 <= pbVar6) goto LAB_0c8831c2;
            pbVar6 = (byte *)0x1;
LAB_0c883e4e:
            *(byte **)(unaff_r7 + 0x28) = pbVar6;
            pbVar19 = (byte *)FUN_0c689664((int)pbVar6 * 4);
            pbVar33 = pbRam2013d0f0;
            pbVar18 = pbRam2013d0ec;
            pbVar32 = *(byte **)(unaff_r7 + 0x28);
            bVar35 = pbRam2013d0ec != (byte *)0x0;
            pbRam2013d0ec = pbVar19;
            if (bVar35) {
              *(byte **)(unaff_r7 + 0x28) = pbVar32;
              FUN_0c688864(pbVar18,(int)pbVar33 << 2);
              pbVar32 = *(byte **)(unaff_r7 + 0x28);
            }
            pbVar18 = pbRam2013d0ec;
            pbRam2013d0f0 = pbVar32;
            pbVar18[0] = 0;
            pbVar18[1] = 0;
            pbVar18[2] = 0;
            pbVar18[3] = 0;
            if (pbVar32 == (byte *)0x1) {
              pbVar18 = pbRam2013d0f0;
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar33 = (byte *)0x0;
                pbVar6 = (byte *)piRam2013d0f4[1];
LAB_0c8855b4:
                piVar20 = piRam2013d0f4;
                pbVar18 = pbRam2013d0ec + ((uint)pbVar6 & (uint)pbVar33) * 4;
                pbVar18[0] = 0xf4;
                pbVar18[1] = 0xd0;
                pbVar18[2] = 0x13;
                pbVar18[3] = 0x20;
                uVar4 = (uint)pbVar6 & (uint)pbVar33;
                piVar14 = (int *)*piVar20;
                while (piVar15 = piVar14, pbVar18 = pbRam2013d0f0, piVar15 != (int *)0x0) {
                  uVar21 = piVar15[1] & (uint)pbVar33;
                  if (uVar4 != uVar21) {
                    if (*(int *)(pbRam2013d0ec + uVar21 * 4) == 0) {
                      *(int **)(pbRam2013d0ec + uVar21 * 4) = piVar20;
                    }
                    else {
                      *piVar20 = *piVar15;
                      *piVar15 = **(int **)(pbRam2013d0ec + uVar21 * 4);
                      **(undefined4 **)(pbRam2013d0ec + uVar21 * 4) = piVar15;
                      piVar15 = piVar20;
                      uVar21 = uVar4;
                    }
                  }
                  uVar4 = uVar21;
                  piVar20 = piVar15;
                  piVar14 = (int *)*piVar15;
                }
              }
            }
            else {
              iVar29 = 4;
              do {
                pbVar18 = pbRam2013d0ec + iVar29;
                pbVar18[0] = 0;
                piVar20 = piRam2013d0f4;
                pbVar18[1] = 0;
                pbVar18[2] = 0;
                pbVar18[3] = 0;
                iVar29 = iVar29 + 4;
              } while ((int)pbVar6 * 4 - iVar29 != 0);
              pbVar18 = pbRam2013d0f0;
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar33 = pbVar32 + -1;
                pbVar6 = (byte *)piRam2013d0f4[1];
                if (((uint)pbVar33 & (uint)pbVar32) == 0) goto LAB_0c8855b4;
                if (pbVar32 <= pbVar6) {
                  pbVar6 = pbVar6 + -((int)pbVar32 * ((uint)pbVar6 / (uint)pbVar32));
                }
                pbVar18 = pbRam2013d0ec + (int)pbVar6 * 4;
                pbVar18[0] = 0xf4;
                pbVar18[1] = 0xd0;
                pbVar18[2] = 0x13;
                pbVar18[3] = 0x20;
LAB_0c883eb2:
                pbVar33 = pbVar6;
                piVar14 = piVar20;
                piVar20 = (int *)*piVar14;
                pbVar18 = pbRam2013d0f0;
                if (piVar20 != (int *)0x0) {
                  while( true ) {
                    pbVar6 = (byte *)piVar20[1];
                    if (pbVar32 <= pbVar6) {
                      pbVar6 = pbVar6 + -((int)pbVar32 * ((uint)pbVar6 / (uint)pbVar32));
                    }
                    if (pbVar6 == pbVar33) goto LAB_0c883eb2;
                    if (*(int *)(pbRam2013d0ec + (int)pbVar6 * 4) == 0) break;
                    *piVar14 = *piVar20;
                    *piVar20 = **(int **)(pbRam2013d0ec + (int)pbVar6 * 4);
                    **(undefined4 **)(pbRam2013d0ec + (int)pbVar6 * 4) = piVar20;
                    piVar20 = (int *)*piVar14;
                    pbVar18 = pbRam2013d0f0;
                    if (piVar20 == (int *)0x0) goto LAB_0c882af2;
                  }
                  *(int **)(pbRam2013d0ec + (int)pbVar6 * 4) = piVar14;
                  goto LAB_0c883eb2;
                }
              }
            }
            goto LAB_0c882af2;
          }
          pbVar33 = (byte *)FUN_0c14b6ec(pbVar18);
          if (pbVar6 < pbVar33) {
LAB_0c883e40:
            pbVar6 = pbVar33;
            pbVar18 = pbRam2013d0f0;
            if (unaff_r6 <= pbVar33) goto LAB_0c882af2;
LAB_0c883e46:
            if (pbVar6 < (byte *)0x40000000) goto LAB_0c883e4e;
            goto LAB_0c885a04;
          }
LAB_0c8831c2:
          pbVar18 = pbRam2013d0ec;
          if (pbVar6 != (byte *)0x0) goto LAB_0c883e46;
          if (pbRam2013d0ec == (byte *)0x0) {
            pbVar33 = (byte *)0x0;
            pbRam2013d0ec = pbVar6;
          }
          else {
            pbRam2013d0ec = pbVar6;
            FUN_0c688864(pbVar18,(int)pbRam2013d0f0 << 2);
            pbVar33 = pbRam2013d0ec;
          }
          unaff_r6 = (byte *)0x0;
          pbVar19 = (byte *)0xffffffff;
          pbVar18 = (byte *)piVar17[1];
          pbRam2013d0f0 = (byte *)0x0;
LAB_0c8831f0:
          pbVar18 = (byte *)((uint)pbVar18 & (uint)pbVar19);
          piVar20 = *(int **)(pbVar33 + (int)pbVar18 * 4);
          uVar4 = 0;
          if (piVar20 == (int *)0x0) goto LAB_0c883200;
LAB_0c882b1c:
          *piVar17 = *piVar20;
          *piVar20 = (int)piVar17;
        }
        uRam2013d0f8 = uRam2013d0f8 + 1;
LAB_0c87eca6:
        if (piVar28 == (int *)0x0) goto LAB_0c87ecf4;
        iVar11 = iVar11 + 0x10;
        piVar17 = piVar28;
        if (iVar11 == unaff_r7 + 0x200) goto code_r0x0c87ecb8;
        goto LAB_0c87ec12;
      }
      fVar36 = (float)(uRam2013d0f8 + 1);
      if ((int)((uint)(fRam2013d0fc * 0.0 < fVar36) << 0x1f) < 0) {
        pbVar6 = (byte *)0x0;
LAB_0c88331a:
        pbVar18 = pbVar6 + 1;
      }
      else {
        pbVar18 = (byte *)0x1;
      }
      fVar36 = (float)FPRoundInt(fVar36 / fRam2013d0fc,0x20,1,0);
      pbVar6 = (byte *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (pbVar6 < pbVar18) {
        pbVar6 = pbVar18;
      }
      if (pbVar6 == (byte *)0x1) {
        if ((byte *)0x1 < unaff_r6) {
          pbVar6 = (byte *)0x2;
          goto LAB_0c8832b6;
        }
        pbVar18 = (byte *)FUN_0c689664(8);
        if (pbRam2013d0ec != (byte *)0x0) {
          pbVar6 = (byte *)0x2;
          pbVar33 = pbRam2013d0ec;
          pbRam2013d0ec = pbVar18;
          goto LAB_0c882a5a;
        }
        pbRam2013d0ec = pbVar18;
        pbVar18[0] = 0;
        pbVar18[1] = 0;
        pbVar18[2] = 0;
        pbVar18[3] = 0;
        pbVar6 = (byte *)0x2;
        pbRam2013d0f0 = (byte *)0x2;
LAB_0c882a74:
        iVar29 = 4;
        do {
          pbVar18 = pbRam2013d0ec + iVar29;
          pbVar18[0] = 0;
          piVar20 = piRam2013d0f4;
          pbVar18[1] = 0;
          pbVar18[2] = 0;
          pbVar18[3] = 0;
          iVar29 = iVar29 + 4;
        } while (iVar29 != (int)pbVar6 * 4);
        pbVar18 = pbRam2013d0f0;
        if (piRam2013d0f4 != (int *)0x0) {
          pbVar33 = pbVar6 + -1;
          pbVar18 = (byte *)piRam2013d0f4[1];
          if (((uint)pbVar33 & (uint)pbVar6) == 0) goto LAB_0c884418;
          if (pbVar6 <= pbVar18) {
            pbVar18 = pbVar18 + -((int)pbVar6 * ((uint)pbVar18 / (uint)pbVar6));
          }
          pbVar33 = pbRam2013d0ec + (int)pbVar18 * 4;
          pbVar33[0] = 0xf4;
          pbVar33[1] = 0xd0;
          pbVar33[2] = 0x13;
          pbVar33[3] = 0x20;
LAB_0c882ab0:
          pbVar33 = pbVar18;
          piVar14 = piVar20;
          piVar20 = (int *)*piVar14;
          pbVar18 = pbRam2013d0f0;
          if (piVar20 != (int *)0x0) {
            while( true ) {
              pbVar18 = (byte *)piVar20[1];
              if (pbVar6 <= pbVar18) {
                pbVar18 = pbVar18 + -((int)pbVar6 * ((uint)pbVar18 / (uint)pbVar6));
              }
              if (pbVar18 == pbVar33) goto LAB_0c882ab0;
              if (*(int *)(pbRam2013d0ec + (int)pbVar18 * 4) == 0) break;
              *piVar14 = *piVar20;
              *piVar20 = **(int **)(pbRam2013d0ec + (int)pbVar18 * 4);
              **(undefined4 **)(pbRam2013d0ec + (int)pbVar18 * 4) = piVar20;
              piVar20 = (int *)*piVar14;
              pbVar18 = pbRam2013d0f0;
              if (piVar20 == (int *)0x0) goto LAB_0c882af2;
            }
            *(int **)(pbRam2013d0ec + (int)pbVar18 * 4) = piVar14;
            goto LAB_0c882ab0;
          }
        }
      }
      else {
LAB_0c882a30:
        if (((uint)(pbVar6 + -1) & (uint)pbVar6) != 0) {
          pbVar6 = (byte *)FUN_0c14b6ec(pbVar6);
          unaff_r6 = pbRam2013d0f0;
        }
        if (pbVar6 <= unaff_r6) {
LAB_0c8832b6:
          pbVar18 = unaff_r6;
          if (pbVar6 < unaff_r6) goto LAB_0c88318c;
          goto LAB_0c882af2;
        }
        if ((byte *)0x3fffffff < pbVar6) goto LAB_0c885a04;
        pbVar18 = (byte *)FUN_0c689664((int)pbVar6 << 2);
        bVar35 = pbRam2013d0ec != (byte *)0x0;
        pbVar33 = pbRam2013d0ec;
        pbRam2013d0ec = pbVar18;
        if (bVar35) {
LAB_0c882a5a:
          FUN_0c688864(pbVar33,(int)pbRam2013d0f0 << 2);
        }
        pbVar18 = pbRam2013d0ec;
        pbRam2013d0f0 = pbVar6;
        pbVar18[0] = 0;
        pbVar18[1] = 0;
        pbVar18[2] = 0;
        pbVar18[3] = 0;
        if (pbVar6 != (byte *)0x1) goto LAB_0c882a74;
        pbVar18 = pbRam2013d0f0;
        if (piRam2013d0f4 != (int *)0x0) {
          pbVar33 = (byte *)0x0;
          pbVar18 = (byte *)piRam2013d0f4[1];
LAB_0c884418:
          piVar20 = piRam2013d0f4;
          pbVar6 = pbRam2013d0ec + ((uint)pbVar18 & (uint)pbVar33) * 4;
          pbVar6[0] = 0xf4;
          pbVar6[1] = 0xd0;
          pbVar6[2] = 0x13;
          pbVar6[3] = 0x20;
          uVar4 = (uint)pbVar18 & (uint)pbVar33;
          piVar14 = (int *)*piVar20;
          while (piVar15 = piVar14, pbVar18 = pbRam2013d0f0, piVar15 != (int *)0x0) {
            uVar21 = piVar15[1] & (uint)pbVar33;
            if (uVar21 != uVar4) {
              if (*(int *)(pbRam2013d0ec + uVar21 * 4) == 0) {
                *(int **)(pbRam2013d0ec + uVar21 * 4) = piVar20;
              }
              else {
                *piVar20 = *piVar15;
                *piVar15 = **(int **)(pbRam2013d0ec + uVar21 * 4);
                **(undefined4 **)(pbRam2013d0ec + uVar21 * 4) = piVar15;
                piVar15 = piVar20;
                uVar21 = uVar4;
              }
            }
            uVar4 = uVar21;
            piVar20 = piVar15;
            piVar14 = (int *)*piVar15;
          }
        }
      }
LAB_0c882af2:
      unaff_r6 = pbVar18;
      pbVar19 = unaff_r6 + -1;
      pbVar18 = (byte *)piVar17[1];
      uVar4 = (uint)unaff_r6 & (uint)pbVar19;
      pbVar33 = pbRam2013d0ec;
      goto LAB_0c882b00;
    }
  }
  *(byte **)(unaff_r7 + 0x2c) = unaff_r5;
LAB_0c87f0a2:
  *(byte **)(unaff_r7 + 0x24) = unaff_r5;
  iVar11 = *(int *)(unaff_r7 + 0x2c) + 0x10;
LAB_0c87f0ae:
  do {
    unaff_r5 = pbRam2013d0f0;
    unaff_r6 = (byte *)(uint)*(byte *)(iVar11 + -0x10);
    *(int *)(unaff_r7 + 0x2c) = iVar11;
    if (unaff_r5 == (byte *)0x0) {
      iVar29 = 0;
    }
    else {
      pbVar6 = unaff_r5 + -1;
      if (((uint)unaff_r5 & (uint)pbVar6) == 0) {
        pbVar18 = (byte *)((uint)unaff_r6 & (uint)pbVar6);
      }
      else {
        pbVar18 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          pbVar18 = unaff_r6 + -((int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      iVar29 = (int)pbVar18 << 2;
      if ((*(int **)(pbRam2013d0ec + (int)pbVar18 * 4) != (int *)0x0) &&
         (piVar17 = (int *)**(int **)(pbRam2013d0ec + (int)pbVar18 * 4), piVar17 != (int *)0x0)) {
        if (((uint)unaff_r5 & (uint)pbVar6) == 0) {
          do {
            while (unaff_r6 != (byte *)piVar17[1]) {
              if ((pbVar18 != (byte *)((uint)piVar17[1] & (uint)pbVar6)) ||
                 (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c87f17c;
            }
            if ((byte *)(uint)*(byte *)(piVar17 + 2) == unaff_r6) goto LAB_0c87f10a;
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
        else {
          do {
            pbVar6 = (byte *)piVar17[1];
            if (unaff_r6 == pbVar6) {
              if ((byte *)(uint)*(byte *)(piVar17 + 2) == unaff_r6) goto LAB_0c87f10a;
            }
            else {
              if (unaff_r5 <= pbVar6) {
                pbVar6 = pbVar6 + -((int)unaff_r5 * ((uint)pbVar6 / (uint)unaff_r5));
              }
              if (pbVar18 != pbVar6) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
      }
    }
LAB_0c87f17c:
    piVar17 = (int *)FUN_0c689664(0x18);
    if (piVar17 + 2 != (int *)0x0) {
      *(undefined1 *)(piVar17 + 2) = *(undefined1 *)(iVar11 + -0x10);
      if ((int)((uint)*(byte *)(iVar11 + -0xc) << 0x1f) < 0) {
        uVar4 = *(uint *)(iVar11 + -8);
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar11 + -4);
        if (uVar4 < 0xb) {
          *(char *)(piVar17 + 3) = (char)(uVar4 << 1);
          iVar9 = (int)piVar17 + 0xd;
        }
        else {
          *(int **)(unaff_r7 + 0x18) = piVar17 + 2;
          if (0xffffffef < uVar4) goto LAB_0c885a04;
          uVar21 = uVar4 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x1c) = uVar4;
          *(uint *)(unaff_r7 + 0x20) = uVar21;
          iVar9 = FUN_0c689664(uVar21);
          uVar21 = *(uint *)(unaff_r7 + 0x20);
          iVar13 = *(int *)(unaff_r7 + 0x18);
          uVar4 = *(uint *)(unaff_r7 + 0x1c);
          *(uint *)(iVar13 + 8) = uVar4;
          *(int *)(iVar13 + 0xc) = iVar9;
          *(uint *)(iVar13 + 4) = uVar21 | 1;
        }
        func_0x0c4c7d80(iVar9,*(undefined4 *)(unaff_r7 + 0x28),uVar4 + 1);
      }
      else {
        iVar13 = *(int *)(iVar11 + -4);
        iVar9 = *(int *)(iVar11 + -8);
        piVar17[3] = *(int *)(iVar11 + -0xc);
        piVar17[4] = iVar9;
        piVar17[5] = iVar13;
      }
    }
    fVar36 = fRam2013d0fc;
    fVar37 = (float)(uRam2013d0f8 + 1);
    fVar38 = (float)unaff_r5 * fRam2013d0fc;
    piVar17[1] = (int)unaff_r6;
    *piVar17 = 0;
    if (fVar37 == fVar38 || fVar37 < fVar38 != (NAN(fVar37) || NAN(fVar38))) {
      pbVar6 = pbRam2013d0ec;
      if (unaff_r5 == (byte *)0x0) {
        pbVar6 = (byte *)0x1;
        goto LAB_0c87fa72;
      }
LAB_0c87f1de:
      piVar28 = *(int **)(pbVar6 + iVar29);
      if (piVar28 != (int *)0x0) goto LAB_0c87f1e8;
LAB_0c87fb6c:
      piVar28 = piVar17;
      *piVar17 = (int)piRam2013d0f4;
      piRam2013d0f4 = piVar28;
      pbVar6 = pbVar6 + iVar29;
      pbVar6[0] = 0xf4;
      pbVar6[1] = 0xd0;
      pbVar6[2] = 0x13;
      pbVar6[3] = 0x20;
      if (*piVar17 != 0) {
        pbVar6 = *(byte **)(*piVar17 + 4);
        if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
          pbVar6 = (byte *)((uint)pbVar6 & (uint)(unaff_r5 + -1));
        }
        else if (unaff_r5 <= pbVar6) {
          pbVar6 = pbVar6 + -((int)unaff_r5 * ((uint)pbVar6 / (uint)unaff_r5));
        }
        *(int **)(pbRam2013d0ec + (int)pbVar6 * 4) = piVar17;
      }
    }
    else {
      pbVar6 = (byte *)((int)unaff_r5 * 2);
      if (unaff_r5 < (byte *)0x3) {
        pbVar6 = pbVar6 + 1;
      }
      else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        pbVar6 = pbVar6 + 1;
      }
LAB_0c87fa72:
      fVar36 = (float)FPRoundInt(fVar37 / fVar36,0x20,1,0);
      pbVar18 = (byte *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (pbVar18 < pbVar6) {
        pbVar18 = pbVar6;
      }
      if (pbVar18 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d0f0) {
          pbVar18 = (byte *)0x2;
          goto LAB_0c880c68;
        }
        pbVar6 = (byte *)FUN_0c689664(8);
        if (pbRam2013d0ec != (byte *)0x0) {
          pbVar18 = (byte *)0x2;
          pbVar33 = pbRam2013d0ec;
          pbRam2013d0ec = pbVar6;
          goto LAB_0c87faba;
        }
        pbRam2013d0ec = pbVar6;
        pbVar6[0] = 0;
        pbVar6[1] = 0;
        pbVar6[2] = 0;
        pbVar6[3] = 0;
        pbVar18 = (byte *)0x2;
        pbRam2013d0f0 = (byte *)0x2;
LAB_0c87fad4:
        iVar29 = 4;
        do {
          pbVar6 = pbRam2013d0ec + iVar29;
          pbVar6[0] = 0;
          piVar28 = piRam2013d0f4;
          pbVar6[1] = 0;
          pbVar6[2] = 0;
          pbVar6[3] = 0;
          iVar29 = iVar29 + 4;
        } while ((int)pbVar18 * 4 != iVar29);
        if (piRam2013d0f4 != (int *)0x0) {
          pbVar33 = pbVar18 + -1;
          pbVar6 = (byte *)piRam2013d0f4[1];
          if (((uint)pbVar33 & (uint)pbVar18) == 0) goto LAB_0c88166e;
          if (pbVar18 <= pbVar6) {
            pbVar6 = pbVar6 + -((int)pbVar18 * ((uint)pbVar6 / (uint)pbVar18));
          }
          pbVar33 = pbRam2013d0ec + (int)pbVar6 * 4;
          pbVar33[0] = 0xf4;
          pbVar33[1] = 0xd0;
          pbVar33[2] = 0x13;
          pbVar33[3] = 0x20;
LAB_0c87fb08:
          pbVar33 = pbVar6;
          piVar20 = piVar28;
          piVar28 = (int *)*piVar20;
          if (piVar28 != (int *)0x0) {
            while( true ) {
              pbVar6 = (byte *)piVar28[1];
              if (pbVar18 <= pbVar6) {
                pbVar6 = pbVar6 + -((int)pbVar18 * ((uint)pbVar6 / (uint)pbVar18));
              }
              if (pbVar6 == pbVar33) goto LAB_0c87fb08;
              if (*(int *)(pbRam2013d0ec + (int)pbVar6 * 4) == 0) break;
              *piVar20 = *piVar28;
              *piVar28 = **(int **)(pbRam2013d0ec + (int)pbVar6 * 4);
              **(undefined4 **)(pbRam2013d0ec + (int)pbVar6 * 4) = piVar28;
              piVar28 = (int *)*piVar20;
              if (piVar28 == (int *)0x0) goto LAB_0c87fb4a;
            }
            *(int **)(pbRam2013d0ec + (int)pbVar6 * 4) = piVar20;
            goto LAB_0c87fb08;
          }
        }
      }
      else {
        if (((uint)(pbVar18 + -1) & (uint)pbVar18) != 0) {
          pbVar18 = (byte *)FUN_0c14b6ec(pbVar18);
        }
        if (pbRam2013d0f0 < pbVar18) {
          unaff_r5 = pbRam2013d0f0;
          if ((byte *)0x3fffffff < pbVar18) goto LAB_0c885a04;
          pbVar6 = (byte *)FUN_0c689664((int)pbVar18 << 2);
          bVar35 = pbRam2013d0ec != (byte *)0x0;
          pbVar33 = pbRam2013d0ec;
          pbRam2013d0ec = pbVar6;
          if (bVar35) {
LAB_0c87faba:
            FUN_0c688864(pbVar33,(int)pbRam2013d0f0 << 2);
          }
          pbVar6 = pbRam2013d0ec;
          pbRam2013d0f0 = pbVar18;
          pbVar6[0] = 0;
          pbVar6[1] = 0;
          pbVar6[2] = 0;
          pbVar6[3] = 0;
          if (pbVar18 != (byte *)0x1) goto LAB_0c87fad4;
          if (piRam2013d0f4 != (int *)0x0) {
            pbVar33 = (byte *)0x0;
            pbVar6 = (byte *)piRam2013d0f4[1];
LAB_0c88166e:
            piVar28 = piRam2013d0f4;
            pbVar18 = pbRam2013d0ec + ((uint)pbVar6 & (uint)pbVar33) * 4;
            pbVar18[0] = 0xf4;
            pbVar18[1] = 0xd0;
            pbVar18[2] = 0x13;
            pbVar18[3] = 0x20;
            uVar4 = (uint)pbVar6 & (uint)pbVar33;
            piVar20 = (int *)*piVar28;
            while (piVar14 = piVar20, piVar14 != (int *)0x0) {
              uVar21 = piVar14[1] & (uint)pbVar33;
              if (uVar21 != uVar4) {
                if (*(int *)(pbRam2013d0ec + uVar21 * 4) == 0) {
                  *(int **)(pbRam2013d0ec + uVar21 * 4) = piVar28;
                }
                else {
                  *piVar28 = *piVar14;
                  *piVar14 = **(int **)(pbRam2013d0ec + uVar21 * 4);
                  **(undefined4 **)(pbRam2013d0ec + uVar21 * 4) = piVar14;
                  piVar14 = piVar28;
                  uVar21 = uVar4;
                }
              }
              uVar4 = uVar21;
              piVar28 = piVar14;
              piVar20 = (int *)*piVar14;
            }
          }
        }
        else {
LAB_0c880c68:
          unaff_r5 = pbRam2013d0f0;
          if (pbVar18 < pbRam2013d0f0) {
            fVar36 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
            pbVar6 = (byte *)((uint)(0.0 < fVar36) * (int)fVar36);
            if ((pbRam2013d0f0 < (byte *)0x3) ||
               (((uint)(pbRam2013d0f0 + -1) & (uint)pbRam2013d0f0) != 0)) {
              pbVar6 = (byte *)FUN_0c14b6ec();
              if (pbVar18 < pbVar6) {
LAB_0c880d7a:
                pbVar18 = pbVar6;
                if (unaff_r5 <= pbVar6) goto LAB_0c87fb4a;
              }
              else {
LAB_0c881b30:
                pbVar6 = pbRam2013d0ec;
                if (pbVar18 == (byte *)0x0) {
                  if (pbRam2013d0ec == (byte *)0x0) {
                    pbVar6 = (byte *)0x0;
                    pbRam2013d0ec = pbVar18;
                  }
                  else {
                    pbRam2013d0ec = pbVar18;
                    FUN_0c688864(pbVar6,(int)pbRam2013d0f0 << 2);
                    pbVar6 = pbRam2013d0ec;
                  }
                  unaff_r5 = (byte *)0x0;
                  iVar29 = (int)unaff_r6 << 2;
                  pbRam2013d0f0 = (byte *)0x0;
                  goto LAB_0c87f1de;
                }
              }
LAB_0c880cae:
              if ((byte *)0x3fffffff < pbVar18) goto LAB_0c885a04;
            }
            else {
              if ((byte *)0x1 < pbVar6) {
                pbVar6 = (byte *)(1 << (0x20U - LZCOUNT(pbVar6 + -1) & 0xff));
                if (pbVar18 < pbVar6) goto LAB_0c880d7a;
                goto LAB_0c880cae;
              }
              if (pbVar6 <= pbVar18) goto LAB_0c881b30;
              pbVar18 = (byte *)0x1;
            }
            *(byte **)(unaff_r7 + 0x28) = pbVar18;
            pbVar19 = (byte *)FUN_0c689664((int)pbVar18 * 4);
            pbVar33 = pbRam2013d0f0;
            pbVar6 = pbRam2013d0ec;
            pbVar32 = *(byte **)(unaff_r7 + 0x28);
            bVar35 = pbRam2013d0ec != (byte *)0x0;
            pbRam2013d0ec = pbVar19;
            if (bVar35) {
              *(byte **)(unaff_r7 + 0x28) = pbVar32;
              FUN_0c688864(pbVar6,(int)pbVar33 << 2);
              pbVar32 = *(byte **)(unaff_r7 + 0x28);
            }
            pbVar33 = (byte *)0x0;
            pbVar6 = pbRam2013d0ec;
            pbRam2013d0f0 = pbVar32;
            pbVar6[0] = 0;
            pbVar6[1] = 0;
            pbVar6[2] = 0;
            pbVar6[3] = 0;
            if (pbVar32 == (byte *)0x1) {
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar6 = (byte *)piRam2013d0f4[1];
LAB_0c8850c8:
                piVar28 = piRam2013d0f4;
                pbVar18 = pbRam2013d0ec + ((uint)pbVar6 & (uint)pbVar33) * 4;
                pbVar18[0] = 0xf4;
                pbVar18[1] = 0xd0;
                pbVar18[2] = 0x13;
                pbVar18[3] = 0x20;
                uVar4 = (uint)pbVar6 & (uint)pbVar33;
                piVar20 = (int *)*piVar28;
                while (piVar14 = piVar20, piVar14 != (int *)0x0) {
                  uVar21 = piVar14[1] & (uint)pbVar33;
                  if (uVar21 != uVar4) {
                    if (*(int *)(pbRam2013d0ec + uVar21 * 4) == 0) {
                      *(int **)(pbRam2013d0ec + uVar21 * 4) = piVar28;
                    }
                    else {
                      *piVar28 = *piVar14;
                      *piVar14 = **(int **)(pbRam2013d0ec + uVar21 * 4);
                      **(undefined4 **)(pbRam2013d0ec + uVar21 * 4) = piVar14;
                      uVar21 = uVar4;
                      piVar14 = piVar28;
                    }
                  }
                  uVar4 = uVar21;
                  piVar28 = piVar14;
                  piVar20 = (int *)*piVar14;
                }
              }
            }
            else {
              iVar29 = 4;
              do {
                pbVar6 = pbRam2013d0ec + iVar29;
                pbVar6[0] = 0;
                piVar28 = piRam2013d0f4;
                pbVar6[1] = 0;
                pbVar6[2] = 0;
                pbVar6[3] = 0;
                iVar29 = iVar29 + 4;
              } while ((int)pbVar18 * 4 - iVar29 != 0);
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar33 = pbVar32 + -1;
                pbVar6 = (byte *)piRam2013d0f4[1];
                if (((uint)pbVar33 & (uint)pbVar32) == 0) goto LAB_0c8850c8;
                if (pbVar32 <= pbVar6) {
                  pbVar6 = pbVar6 + -((int)pbVar32 * ((uint)pbVar6 / (uint)pbVar32));
                }
                pbVar18 = pbRam2013d0ec + (int)pbVar6 * 4;
                pbVar18[0] = 0xf4;
                pbVar18[1] = 0xd0;
                pbVar18[2] = 0x13;
                pbVar18[3] = 0x20;
LAB_0c880d20:
                piVar20 = piVar28;
                pbVar18 = pbVar6;
                piVar28 = (int *)*piVar20;
                if (piVar28 != (int *)0x0) {
                  while( true ) {
                    pbVar6 = (byte *)piVar28[1];
                    if (pbVar32 <= pbVar6) {
                      pbVar6 = pbVar6 + -((int)pbVar32 * ((uint)pbVar6 / (uint)pbVar32));
                    }
                    if (pbVar6 == pbVar18) goto LAB_0c880d20;
                    if (*(int *)(pbRam2013d0ec + (int)pbVar6 * 4) == 0) break;
                    *piVar20 = *piVar28;
                    *piVar28 = **(int **)(pbRam2013d0ec + (int)pbVar6 * 4);
                    **(undefined4 **)(pbRam2013d0ec + (int)pbVar6 * 4) = piVar28;
                    piVar28 = (int *)*piVar20;
                    if (piVar28 == (int *)0x0) goto LAB_0c87fb4a;
                  }
                  *(int **)(pbRam2013d0ec + (int)pbVar6 * 4) = piVar20;
                  goto LAB_0c880d20;
                }
              }
            }
          }
        }
      }
LAB_0c87fb4a:
      unaff_r5 = pbRam2013d0f0;
      pbVar6 = pbRam2013d0ec;
      if (((uint)(pbRam2013d0f0 + -1) & (uint)pbRam2013d0f0) == 0) {
        unaff_r6 = (byte *)((uint)unaff_r6 & (uint)(pbRam2013d0f0 + -1));
LAB_0c87fb9e:
        iVar29 = (int)unaff_r6 << 2;
        goto LAB_0c87f1de;
      }
      if (unaff_r6 < pbRam2013d0f0) goto LAB_0c87fb9e;
      iVar29 = ((int)unaff_r6 - (int)pbRam2013d0f0 * ((uint)unaff_r6 / (uint)pbRam2013d0f0)) * 4;
      piVar28 = *(int **)(pbRam2013d0ec + iVar29);
      if (piVar28 == (int *)0x0) goto LAB_0c87fb6c;
LAB_0c87f1e8:
      *piVar17 = *piVar28;
      *piVar28 = (int)piVar17;
    }
    uRam2013d0f8 = uRam2013d0f8 + 1;
    iVar11 = iVar11 + 0x10;
  } while (*(int *)(unaff_r7 + 0x2c) != unaff_r7 + 0x1f0);
  goto LAB_0c87f118;
code_r0x0c87ecb8:
  bVar1 = *(byte *)(piVar28 + 3);
  piVar17 = (int *)*piVar28;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar28[5],piVar28[3] & 0xfffffffe);
      FUN_0c688864(piVar28,0x18);
    }
    else {
      FUN_0c688864(piVar28,0x18);
    }
    if (piVar17 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar17 + 3);
    piVar28 = piVar17;
    piVar17 = (int *)*piVar17;
  }
LAB_0c87ecf4:
  if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) {
    bVar1 = *(byte *)(unaff_r7 + 0x1e4);
    goto joined_r0x0c87ed06;
  }
  goto LAB_0c87f0a2;
LAB_0c87f10a:
  iVar11 = iVar11 + 0x10;
  if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) goto LAB_0c87f118;
  goto LAB_0c87f0ae;
code_r0x0c882cce:
  iVar11 = *unaff_r11;
  *unaff_r11 = 0;
  if (iVar11 == 0) {
    unaff_r11[1] = 0;
    iVar11 = 0;
  }
  else {
    iVar29 = unaff_r11[1];
    *(int **)(unaff_r7 + 0x2c) = param_3;
    FUN_0c688864(iVar11,iVar29 << 2);
    iVar11 = *unaff_r11;
    param_3 = *(int **)(unaff_r7 + 0x2c);
    unaff_r11[1] = 0;
  }
  unaff_r8 = (byte *)0x0;
  param_1 = (byte *)0xffffffff;
  unaff_r4 = (byte *)param_3[1];
LAB_0c882cfe:
  unaff_r4 = (byte *)((uint)unaff_r4 & (uint)param_1);
  piVar17 = *(int **)(iVar11 + (int)unaff_r4 * 4);
  in_lr = 0;
  piVar28 = param_3;
  param_3 = unaff_r9;
  goto joined_r0x0c87ea7a;
LAB_0c87f118:
  unaff_r5 = *(byte **)(unaff_r7 + 0x24);
  bVar1 = unaff_r5[0x54];
joined_r0x0c87ed06:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x5c),*(uint *)(unaff_r5 + 0x54) & 0xfffffffe);
    bVar1 = unaff_r5[0x44];
  }
  else {
    bVar1 = unaff_r5[0x44];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x4c),*(uint *)(unaff_r5 + 0x44) & 0xfffffffe);
    bVar1 = unaff_r5[0x34];
  }
  else {
    bVar1 = unaff_r5[0x34];
  }
  puVar5 = (uint *)((uint)bVar1 << 0x1f);
  if ((int)puVar5 < 0) {
    puVar5 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x3c),
                                  *(uint *)(unaff_r5 + 0x34) & 0xfffffffe);
    bVar1 = unaff_r5[0x24];
  }
  else {
    bVar1 = unaff_r5[0x24];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    puVar5 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x2c),
                                  *(uint *)(unaff_r5 + 0x24) & 0xfffffffe);
    bVar1 = unaff_r5[0x14];
  }
  else {
    bVar1 = unaff_r5[0x14];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    puVar5 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x1c),
                                  *(uint *)(unaff_r5 + 0x14) & 0xfffffffe);
    bVar1 = unaff_r5[4];
  }
  else {
    bVar1 = unaff_r5[4];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    puVar5 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0xc),
                                  *(uint *)(unaff_r5 + 4) & 0xfffffffe);
    return puVar5;
  }
  return puVar5;
LAB_0c885a04:
  uVar39 = heapcheck();
  pbVar18 = (byte *)((ulonglong)uVar39 >> 0x20);
  pbVar6 = (byte *)uVar39;
  puStack_58 = (uint *)0x0;
  puStack_54 = (uint *)0x0;
  iStack_50 = 0;
  uStack_4c = 0;
  puStack_48 = (uint *)0x0;
  pbStack_44 = (byte *)0x0;
  pbStack_24 = pbVar24;
  pbStack_20 = unaff_r5;
  pbStack_1c = unaff_r6;
  puVar5 = (uint *)FUN_0c15d314(pbVar6,0x28,0);
  if (puVar5 == (uint *)0xffffffff) {
    FUN_0c15daf8(&uStack_4c,pbVar6);
  }
  else {
    puVar27 = &uStack_40;
    uStack_40 = 0;
    puStack_3c = (uint *)0x0;
    pbStack_38 = (byte *)0x0;
    if ((int)((uint)*pbVar6 << 0x1f) < 0) {
      pbVar24 = *(byte **)(pbVar6 + 8);
      puVar25 = *(uint **)(pbVar6 + 4);
      if (puVar5 <= *(uint **)(pbVar6 + 4)) {
        puVar25 = puVar5;
      }
      if ((uint *)0xffffffef < puVar25) goto LAB_0c885bd0;
    }
    else {
      puVar25 = (uint *)(uint)(*pbVar6 >> 1);
      if (puVar5 <= puVar25) {
        puVar25 = puVar5;
      }
      pbVar24 = pbVar6 + 1;
    }
    if (puVar25 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar25 << 1));
      pbVar33 = (byte *)((int)&uStack_34 + 1);
      if (puVar25 != (uint *)0x0) goto LAB_0c885fc8;
    }
    else {
      pbVar33 = (byte *)FUN_0c689664((uint)(puVar25 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar25 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar25;
      pbStack_2c = pbVar33;
LAB_0c885fc8:
      pbVar33 = (byte *)func_0x0c4c7d80(pbVar33,pbVar24,puVar25);
    }
    pbVar33[(int)puVar25] = 0;
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
    }
    puVar25 = &uStack_34;
    uStack_4c = uStack_34;
    puStack_48 = puStack_30;
    pbStack_44 = pbStack_2c;
    iVar11 = FUN_0c15d314(pbVar6,0x29,puVar5);
    puVar30 = (uint *)((int)puVar5 + 1);
    if (iVar11 == -1) {
      bVar1 = *pbVar6;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar5 = *(uint **)(pbVar6 + 4);
        if (puVar5 < puVar30) goto LAB_0c885bd0;
        pbVar24 = *(byte **)(pbVar6 + 8);
      }
      else {
        puVar5 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar30) goto LAB_0c885bd0;
        pbVar24 = pbVar6 + 1;
      }
      puVar5 = (uint *)((int)puVar5 - (int)puVar30);
    }
    else {
      bVar1 = *pbVar6;
      puVar7 = (uint *)((iVar11 - (int)puVar5) + -1);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar5 = *(uint **)(pbVar6 + 4);
        if (puVar5 < puVar30) goto LAB_0c885bd0;
        pbVar24 = *(byte **)(pbVar6 + 8);
      }
      else {
        puVar5 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar30) goto LAB_0c885bd0;
        pbVar24 = pbVar6 + 1;
      }
      puVar5 = (uint *)((int)puVar5 - (int)puVar30);
      if (puVar7 <= puVar5) {
        puVar5 = puVar7;
      }
    }
    if ((uint *)0xffffffef < puVar5) {
LAB_0c885bd0:
      heapcheck();
      goto LAB_0c885bd4;
    }
    if (puVar5 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar5 << 1));
      pbVar33 = (byte *)((int)&uStack_34 + 1);
      if (puVar5 != (uint *)0x0) goto LAB_0c885f70;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
    }
    else {
      pbVar33 = (byte *)FUN_0c689664((uint)(puVar5 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar5 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar5;
      pbStack_2c = pbVar33;
LAB_0c885f70:
      iVar11 = func_0x0c4c7d80(pbVar33,pbVar24 + (int)puVar30,puVar5);
      *(byte *)(iVar11 + (int)puVar5) = 0;
    }
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
    uStack_40 = uStack_34;
    puStack_3c = puStack_30;
    pbStack_38 = pbStack_2c;
    FUN_0c96594c(puVar27,&puStack_58,0x2c,1);
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
  }
  uVar4 = uStack_4c;
  uVar21 = uRam2013d1a4;
  pbVar24 = pbStack_44;
  puVar5 = puStack_48;
  if ((uStack_4c & 1) == 0) {
    pbVar24 = (byte *)((int)&uStack_4c + 1);
    puVar5 = (uint *)(uStack_4c >> 1 & 0x7f);
  }
  puVar27 = puVar5;
  puVar25 = puVar5;
  pbVar33 = pbVar24;
  if ((uint *)0x3 < puVar5) {
    do {
      pbVar19 = pbVar33 + 4;
      puVar25 = (uint *)((int)puVar25 * 0x5bd1e995 ^
                        (*(int *)pbVar33 * 0x5bd1e995 ^ (uint)(*(int *)pbVar33 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
      pbVar33 = pbVar19;
    } while (pbVar19 != pbVar24 + ((uint)(puVar5 + -1) & 0xfffffffc) + 4);
    puVar27 = (uint *)((uint)puVar5 & 3);
    pbVar33 = pbVar24 + ((uint)(puVar5 + -1) & 0xfffffffc) + 4;
  }
  if (puVar27 == (uint *)0x2) {
LAB_0c885d6a:
    puVar25 = (uint *)((uint)puVar25 ^ (uint)pbVar33[1] << 8);
  }
  else {
    if (puVar27 == (uint *)0x3) {
      puVar25 = (uint *)((uint)puVar25 ^ (uint)pbVar33[2] << 0x10);
      goto LAB_0c885d6a;
    }
    if (puVar27 != (uint *)0x1) goto LAB_0c885b7c;
  }
  puVar25 = (uint *)(((uint)*pbVar33 ^ (uint)puVar25) * 0x5bd1e995);
LAB_0c885b7c:
  if (uRam2013d1a4 != 0) {
    uVar26 = ((uint)puVar25 ^ (uint)puVar25 >> 0xd) * 0x5bd1e995;
    uVar34 = uRam2013d1a4 - 1;
    uVar16 = uRam2013d1a4 & uVar34;
    uVar26 = uVar26 ^ uVar26 >> 0xf;
    if (uVar16 == 0) {
      uVar31 = uVar26 & uVar34;
    }
    else {
      uVar31 = uVar26;
      if (uRam2013d1a4 <= uVar26) {
        uVar31 = uVar26 - uRam2013d1a4 * (uVar26 / uRam2013d1a4);
      }
    }
    piVar17 = *(int **)(iRam2013d1a0 + uVar31 * 4);
    if (piVar17 != (int *)0x0) {
      for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
        uVar23 = piVar17[1];
        if (uVar26 != uVar23) {
          if (uVar16 != 0) {
            do {
              if (uVar21 <= uVar23) {
                uVar23 = uVar23 - uVar21 * (uVar23 / uVar21);
              }
              if ((uVar31 != uVar23) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
              goto LAB_0c885b82;
              uVar23 = piVar17[1];
            } while (uVar26 != uVar23);
            goto LAB_0c885c4a;
          }
          do {
            if ((uVar31 != (uVar23 & uVar34)) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
            goto LAB_0c885b82;
            uVar23 = piVar17[1];
          } while (uVar26 != uVar23);
          uVar23 = (uint)*(byte *)(piVar17 + 2);
          pbVar33 = (byte *)(piVar17 + 2);
          if (-1 < (int)(uVar23 << 0x1f)) goto LAB_0c885c90;
LAB_0c885c54:
          if ((*(uint **)(pbVar33 + 4) != puVar5) ||
             (iVar11 = FUN_0c130b48(*(undefined4 *)(pbVar33 + 8),pbVar24), iVar11 != 0))
          goto LAB_0c885c6c;
LAB_0c885cb8:
          *pbVar18 = pbVar33[0xc];
          if ((puVar5 != (uint *)0xc) ||
             (iVar11 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc86c90,0xc), uVar4 = uStack_4c,
             iVar11 != 0)) {
            if ((uVar4 & 1) == 0) {
              puVar5 = (uint *)(uStack_4c >> 1 & 0x7f);
              if (puVar5 == (uint *)0x5) goto LAB_0c885de4;
joined_r0x0c885d82:
              if (puVar5 == (uint *)0xa) {
                iVar11 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca6750,10);
                if (iVar11 == 0) {
                  pbVar18[0x1c] = 4;
                  goto LAB_0c885ce2;
                }
                puVar5 = puStack_48;
                if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
                  puVar5 = (uint *)((uStack_4c & 0xff) >> 1);
                }
              }
              if ((puVar5 == (uint *)0x8) &&
                 (iVar11 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca675c,8), iVar11 == 0)) {
                pbVar18[0x1c] = 5;
              }
            }
            else {
              puVar5 = puStack_48;
              if (puStack_48 != (uint *)0x5) goto joined_r0x0c885d82;
LAB_0c885de4:
              iVar11 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc95314,5);
              puVar25 = puStack_54;
              puVar5 = puStack_58;
              uVar4 = uRam2013d104;
              if (iVar11 != 0) {
                puVar5 = puStack_48;
                if (-1 < (int)(uStack_4c << 0x1f)) {
                  puVar5 = (uint *)(uStack_4c >> 1 & 0x7f);
                }
                goto joined_r0x0c885d82;
              }
              if ((int)puStack_54 - (int)puStack_58 == 0xc) {
                pbVar18[0x1c] = 0;
                bVar1 = (byte)*puStack_58;
              }
              else {
                if ((int)puStack_54 - (int)puStack_58 != 0x18) goto LAB_0c88600e;
                bVar1 = (byte)puStack_58[3];
                bVar35 = (bVar1 & 1) == 0;
                if (bVar35) {
                  bVar1 = bVar1 >> 1;
                }
                uVar21 = (uint)bVar1;
                if (bVar35) {
                  pbVar24 = (byte *)((int)puStack_58 + 0xd);
                }
                else {
                  uVar21 = puStack_58[4];
                  pbVar24 = (byte *)puStack_58[5];
                }
                pbVar6 = pbVar24;
                uVar16 = uVar21;
                uVar26 = uVar21;
                if (3 < uVar21) {
                  do {
                    pbVar33 = pbVar6 + 4;
                    uVar26 = (*(int *)pbVar6 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                             uVar26 * 0x5bd1e995;
                    pbVar6 = pbVar33;
                  } while (pbVar33 != pbVar24 + (uVar21 - 4 & 0xfffffffc) + 4);
                  pbVar6 = pbVar24 + (uVar21 - 4 & 0xfffffffc) + 4;
                  uVar16 = uVar21 & 3;
                }
                if (uVar16 == 2) {
LAB_0c8860f2:
                  uVar26 = uVar26 ^ (uint)pbVar6[1] << 8;
LAB_0c885e6e:
                  uVar26 = (*pbVar6 ^ uVar26) * 0x5bd1e995;
                }
                else {
                  if (uVar16 == 3) {
                    uVar26 = uVar26 ^ (uint)pbVar6[2] << 0x10;
                    goto LAB_0c8860f2;
                  }
                  if (uVar16 == 1) goto LAB_0c885e6e;
                }
                if (uRam2013d104 == 0) {
LAB_0c885f1a:
                  puVar27 = (uint *)0x1;
                  goto LAB_0c885b8a;
                }
                uVar34 = (uVar26 ^ uVar26 >> 0xd) * 0x5bd1e995;
                uVar26 = uRam2013d104 - 1;
                uVar16 = uRam2013d104 & uVar26;
                uVar34 = uVar34 ^ uVar34 >> 0xf;
                if (uVar16 == 0) {
                  uVar31 = uVar34 & uVar26;
                }
                else {
                  uVar31 = uVar34;
                  if (uRam2013d104 <= uVar34) {
                    uVar31 = uVar34 - uRam2013d104 * (uVar34 / uRam2013d104);
                  }
                }
                piVar17 = *(int **)(iRam2013d100 + uVar31 * 4);
                if (piVar17 == (int *)0x0) goto LAB_0c885f1a;
                piVar17 = (int *)*piVar17;
                while( true ) {
                  if (piVar17 == (int *)0x0) goto LAB_0c885f1a;
                  uVar23 = piVar17[1];
                  if (uVar34 != uVar23) {
                    if (uVar16 == 0) {
                      do {
                        if ((uVar31 != (uVar23 & uVar26)) ||
                           (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c885f1a;
                        uVar23 = piVar17[1];
                      } while (uVar34 != uVar23);
                    }
                    else {
                      do {
                        if (uVar4 <= uVar23) {
                          uVar23 = uVar23 - uVar4 * (uVar23 / uVar4);
                        }
                        if ((uVar31 != uVar23) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)
                           ) goto LAB_0c885f1a;
                        uVar23 = piVar17[1];
                      } while (uVar34 != uVar23);
                    }
                  }
                  bVar1 = *(byte *)(piVar17 + 2);
                  if ((int)((uint)bVar1 << 0x1f) < 0) break;
                  if (uVar21 == bVar1 >> 1) {
                    if (uVar21 == 0) goto LAB_0c8860c0;
                    pbVar33 = pbVar24 + -1;
                    pbVar6 = (byte *)(piVar17 + 2);
                    while( true ) {
                      pbVar6 = pbVar6 + 1;
                      pbVar33 = pbVar33 + 1;
                      if (*pbVar6 != *pbVar33) break;
                      if ((byte *)((int)(piVar17 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar6)) ==
                          (byte *)0x0) goto LAB_0c8860c0;
                    }
                  }
LAB_0c885f10:
                  piVar17 = (int *)*piVar17;
                }
                if ((piVar17[3] != uVar21) ||
                   (iVar11 = FUN_0c130b48(piVar17[4],pbVar24,uVar21), iVar11 != 0))
                goto LAB_0c885f10;
LAB_0c8860c0:
                pbVar18[0x1c] = *(byte *)(piVar17 + 5);
                bVar1 = (byte)*puVar5;
              }
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                pbVar24 = (byte *)puVar5[2];
              }
              else {
                pbVar24 = (byte *)((int)puVar5 + 1);
              }
              uVar8 = FUN_0c96fbec(pbVar24);
              *(undefined4 *)(pbVar18 + 0x18) = uVar8;
            }
LAB_0c885ce2:
            puVar27 = (uint *)0x0;
            goto LAB_0c885b84;
          }
          if ((int)puStack_54 - (int)puStack_58 == 0x30) {
            if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
              pbVar24 = (byte *)puStack_58[2];
            }
            else {
              pbVar24 = (byte *)((int)puStack_58 + 1);
            }
            uVar8 = FUN_0c96fbd4(pbVar24);
            *(undefined4 *)(pbVar18 + 4) = uVar8;
            if ((int)((uint)(byte)puStack_58[3] << 0x1f) < 0) {
              pbVar24 = (byte *)puStack_58[5];
            }
            else {
              pbVar24 = (byte *)((int)puStack_58 + 0xd);
            }
            uVar8 = FUN_0c96fbd4(pbVar24);
            *(undefined4 *)(pbVar18 + 8) = uVar8;
            if ((int)((uint)(byte)puStack_58[6] << 0x1f) < 0) {
              pbVar24 = (byte *)puStack_58[8];
            }
            else {
              pbVar24 = (byte *)((int)puStack_58 + 0x19);
            }
            uVar8 = FUN_0c96fbd4(pbVar24);
            *(undefined4 *)(pbVar18 + 0xc) = uVar8;
            if ((int)((uint)(byte)puStack_58[9] << 0x1f) < 0) {
              pbVar24 = (byte *)puStack_58[0xb];
            }
            else {
              pbVar24 = (byte *)((int)puStack_58 + 0x25);
            }
            uVar8 = FUN_0c96fbd4(pbVar24);
            *(undefined4 *)(pbVar18 + 0x10) = uVar8;
            goto LAB_0c885ce2;
          }
LAB_0c88600e:
          if ((int)((uint)*pbVar6 << 0x1f) < 0) {
            pbVar6 = *(byte **)(pbVar6 + 8);
          }
          else {
            pbVar6 = pbVar6 + 1;
          }
          FUN_0c9089b4(1,0x2cca67c8,0x2cca67ac,pbVar6);
          break;
        }
LAB_0c885c4a:
        uVar23 = (uint)*(byte *)(piVar17 + 2);
        pbVar33 = (byte *)(piVar17 + 2);
        if ((int)(uVar23 << 0x1f) < 0) goto LAB_0c885c54;
LAB_0c885c90:
        if (puVar5 == (uint *)(uVar23 >> 1)) {
          if (puVar5 != (uint *)0x0) {
            pbVar32 = pbVar24 + -1;
            pbVar19 = pbVar33;
            while( true ) {
              pbVar19 = pbVar19 + 1;
              pbVar32 = pbVar32 + 1;
              if (*pbVar19 != *pbVar32) break;
              if (pbVar33 + ((uVar23 >> 1) - (int)pbVar19) == (byte *)0x0) goto LAB_0c885cb8;
            }
            goto LAB_0c885c6c;
          }
          goto LAB_0c885cb8;
        }
LAB_0c885c6c:
      }
    }
  }
LAB_0c885b82:
  puVar27 = (uint *)0x1;
LAB_0c885b84:
  puVar25 = puStack_54;
  puVar5 = puStack_58;
  if (puStack_58 != (uint *)0x0) {
LAB_0c885b8a:
    puVar30 = puVar25;
    if (puVar5 != puVar25) {
      do {
        while (puVar25 = puVar25 + -3, -1 < (int)((uint)(byte)*puVar25 << 0x1f)) {
          puVar30 = puStack_58;
          if (puVar25 == puVar5) goto LAB_0c885b9c;
        }
LAB_0c885bd4:
        FUN_0c688864(puVar25[2],*puVar25 & 0xfffffffe);
        puVar30 = puStack_58;
      } while (puVar25 != puVar5);
    }
LAB_0c885b9c:
    puStack_54 = puVar5;
    FUN_0c688864(puVar30,iStack_50 - (int)puVar30);
  }
  if (-1 < (int)(uStack_4c << 0x1f)) {
    return puVar27;
  }
  FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
  return puVar27;
}


