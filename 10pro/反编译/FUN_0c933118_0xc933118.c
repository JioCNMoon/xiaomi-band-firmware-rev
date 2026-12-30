// FUN_0c933118 @ 0xc933118  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c933118(undefined4 param_1,undefined4 param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  byte *extraout_r1;
  byte *pbVar10;
  int *piVar11;
  byte *pbVar12;
  uint uVar13;
  byte *unaff_r4;
  byte *pbVar14;
  uint uVar15;
  byte *unaff_r5;
  byte *pbVar16;
  uint uVar17;
  byte *unaff_r6;
  int *unaff_r7;
  int unaff_r9;
  byte *unaff_r10;
  int *unaff_r11;
  byte *pbVar18;
  uint uVar19;
  char in_ZR;
  bool bVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float unaff_s16;
  int iStack_28;
  byte *pbStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c933118:
  if (in_ZR == '\0') {
    unaff_r7[6] = (int)param_4;
    unaff_r7[7] = (int)param_3;
    unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
    param_4 = (byte *)unaff_r7[6];
    param_3 = (byte *)unaff_r7[7];
    unaff_r6 = (byte *)unaff_r11[1];
  }
  if (unaff_r4 <= unaff_r6) goto LAB_0c934af4;
  bVar21 = (byte *)0x3fffffff < unaff_r4;
  bVar20 = unaff_r4 == (byte *)0x40000000;
  unaff_r7[6] = (int)param_4;
  unaff_r7[7] = (int)param_3;
  if (!bVar21) {
    puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
    param_4 = (byte *)unaff_r7[6];
    param_3 = (byte *)unaff_r7[7];
    iVar3 = *unaff_r11;
    *unaff_r11 = (int)puVar2;
    if (iVar3 == 0) goto LAB_0c93315a;
LAB_0c933144:
    iVar8 = unaff_r11[1];
    unaff_r7[6] = (int)param_4;
    unaff_r7[7] = (int)param_3;
    FUN_0c688864(iVar3,iVar8 << 2);
    param_4 = (byte *)unaff_r7[6];
    param_3 = (byte *)unaff_r7[7];
    puVar2 = (undefined4 *)*unaff_r11;
LAB_0c93315a:
    pbVar16 = (byte *)0x0;
    unaff_r11[1] = (int)unaff_r4;
    *puVar2 = 0;
    if (unaff_r4 == (byte *)0x1) {
      piVar4 = (int *)unaff_r11[2];
      if (piVar4 == (int *)0x0) goto LAB_0c933226;
      pbVar18 = (byte *)piVar4[1];
      goto LAB_0c934ffe;
    }
LAB_0c933198:
    iVar3 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar3) = 0;
      iVar3 = iVar3 + 4;
    } while ((int)unaff_r4 * 4 - iVar3 != 0);
    piVar4 = (int *)unaff_r11[2];
    if (piVar4 != (int *)0x0) {
      pbVar16 = unaff_r4 + -1;
      pbVar18 = (byte *)piVar4[1];
      if (((uint)pbVar16 & (uint)unaff_r4) != 0) {
        if (unaff_r4 <= pbVar18) {
          pbVar18 = pbVar18 + -((int)unaff_r4 * ((uint)pbVar18 / (uint)unaff_r4));
        }
        *(undefined4 *)(*unaff_r11 + (int)pbVar18 * 4) = 0x2013d820;
        piVar11 = (int *)*piVar4;
joined_r0x0c9331d8:
        do {
          if (piVar11 == (int *)0x0) goto LAB_0c933226;
          pbVar16 = (byte *)piVar11[1];
          if (unaff_r4 <= pbVar16) {
            pbVar16 = pbVar16 + -((int)unaff_r4 * ((uint)pbVar16 / (uint)unaff_r4));
          }
          if (pbVar16 != pbVar18) {
            if (*(int *)(*unaff_r11 + (int)pbVar16 * 4) != 0) {
              *piVar4 = *piVar11;
              *piVar11 = **(int **)(*unaff_r11 + (int)pbVar16 * 4);
              **(undefined4 **)(*unaff_r11 + (int)pbVar16 * 4) = piVar11;
              piVar11 = (int *)*piVar4;
              goto joined_r0x0c9331d8;
            }
            *(int **)(*unaff_r11 + (int)pbVar16 * 4) = piVar4;
          }
          piVar4 = piVar11;
          piVar11 = (int *)*piVar11;
          pbVar18 = pbVar16;
        } while( true );
      }
LAB_0c934ffe:
      *(undefined4 *)(*unaff_r11 + ((uint)pbVar18 & (uint)pbVar16) * 4) = 0x2013d820;
      uVar19 = (uint)pbVar18 & (uint)pbVar16;
      piVar11 = (int *)*piVar4;
      while (piVar6 = piVar11, piVar6 != (int *)0x0) {
        uVar17 = piVar6[1] & (uint)pbVar16;
        if (uVar17 != uVar19) {
          if (*(int *)(*unaff_r11 + uVar17 * 4) == 0) {
            *(int **)(*unaff_r11 + uVar17 * 4) = piVar4;
          }
          else {
            *piVar4 = *piVar6;
            *piVar6 = **(undefined4 **)(*unaff_r11 + uVar17 * 4);
            **(int **)(*unaff_r11 + uVar17 * 4) = (int)piVar6;
            piVar6 = piVar4;
            uVar17 = uVar19;
          }
        }
        uVar19 = uVar17;
        piVar4 = piVar6;
        piVar11 = (int *)*piVar6;
      }
    }
LAB_0c933226:
    do {
      unaff_r6 = (byte *)unaff_r11[1];
LAB_0c93322a:
      pbVar18 = unaff_r6 + -1;
      pbVar16 = *(byte **)(param_3 + 4);
      iVar3 = *unaff_r11;
      uVar19 = (uint)unaff_r6 & (uint)pbVar18;
LAB_0c933238:
      if (uVar19 == 0) goto LAB_0c934b66;
      if (unaff_r6 <= pbVar16) {
        pbVar16 = pbVar16 + -((int)unaff_r6 * ((uint)pbVar16 / (uint)unaff_r6));
      }
      puVar2 = *(undefined4 **)(iVar3 + (int)pbVar16 * 4);
joined_r0x0c933252:
      if (puVar2 == (undefined4 *)0x0) {
        *(int *)param_3 = unaff_r11[2];
        unaff_r11[2] = (int)param_3;
        *(undefined4 *)(*unaff_r11 + (int)pbVar16 * 4) = 0x2013d820;
        if (*(int *)param_3 != 0) {
          pbVar16 = *(byte **)(*(int *)param_3 + 4);
          if (uVar19 == 0) {
            pbVar16 = (byte *)((uint)pbVar16 & (uint)pbVar18);
          }
          else if (unaff_r6 <= pbVar16) {
            pbVar16 = pbVar16 + -((int)unaff_r6 * ((uint)pbVar16 / (uint)unaff_r6));
          }
          *(byte **)(*unaff_r11 + (int)pbVar16 * 4) = param_3;
        }
      }
      else {
        *(undefined4 *)param_3 = *puVar2;
        *puVar2 = param_3;
      }
      param_4 = param_4 + 0x14;
      unaff_r11[3] = unaff_r11[3] + 1;
      param_3 = unaff_r10;
joined_r0x0c93326c:
      if (param_3 == (byte *)0x0) {
        unaff_r7[5] = (int)param_4;
        if (param_4 == (byte *)(unaff_r7 + 0x2c)) goto LAB_0c9332bc;
        unaff_r7[7] = unaff_r7[5] + 1;
        pbVar16 = (byte *)unaff_r7[7];
        if (-1 < (int)((uint)pbVar16[-1] << 0x1f)) goto LAB_0c9337c6;
        goto LAB_0c933630;
      }
      if (param_4 == (byte *)(unaff_r7 + 0x2c)) {
        bVar1 = param_3[8];
        pbVar16 = *(byte **)param_3;
        while( true ) {
          pbVar18 = pbVar16;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(param_3 + 0x10),*(uint *)(param_3 + 8) & 0xfffffffe);
            FUN_0c688864(param_3,0x1c);
          }
          else {
            FUN_0c688864(param_3,0x1c);
          }
          if (pbVar18 == (byte *)0x0) break;
          bVar1 = pbVar18[8];
          pbVar16 = *(byte **)pbVar18;
          param_3 = pbVar18;
        }
        goto LAB_0c9332bc;
      }
      pbVar14 = param_3 + 8;
      unaff_r7[7] = (int)param_4;
      FUN_0c15daf8(pbVar14,param_4);
      param_4 = (byte *)unaff_r7[7];
      *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_4 + 0xc);
      param_3[0x18] = param_4[0x10];
      unaff_r10 = *(byte **)param_3;
      if ((int)((uint)*pbVar14 << 0x1f) < 0) {
        uVar19 = *(uint *)(param_3 + 0xc);
        unaff_r5 = *(byte **)(param_3 + 0x10);
      }
      else {
        uVar19 = (uint)(*pbVar14 >> 1);
        unaff_r5 = param_3 + 9;
      }
      uVar17 = uVar19;
      if (3 < uVar19) {
        uVar15 = uVar19 - 4;
        pbVar16 = unaff_r5;
        uVar13 = uVar19;
        do {
          pbVar18 = pbVar16 + 4;
          uVar13 = unaff_r9 * uVar13 ^
                   unaff_r9 *
                   (unaff_r9 * *(int *)pbVar16 ^ (uint)(unaff_r9 * *(int *)pbVar16) >> 0x18);
          pbVar16 = pbVar18;
        } while (unaff_r5 + (uVar15 & 0xfffffffc) + 4 != pbVar18);
        uVar17 = uVar19 & 3;
        uVar19 = uVar13;
        unaff_r5 = unaff_r5 + (uVar15 & 0xfffffffc) + 4;
      }
      if (uVar17 == 2) {
LAB_0c934ae8:
        uVar19 = uVar19 ^ (uint)unaff_r5[1] << 8;
LAB_0c932ff0:
        uVar19 = unaff_r9 * (uVar19 ^ *unaff_r5);
      }
      else {
        if (uVar17 == 3) {
          uVar19 = uVar19 ^ (uint)unaff_r5[2] << 0x10;
          goto LAB_0c934ae8;
        }
        if (uVar17 == 1) goto LAB_0c932ff0;
      }
      uVar19 = unaff_r9 * (uVar19 ^ uVar19 >> 0xd);
      pbVar16 = (byte *)(uVar19 ^ uVar19 >> 0xf);
      *(byte **)(param_3 + 4) = pbVar16;
      unaff_r6 = (byte *)unaff_r11[1];
      if (unaff_r6 == (byte *)0x0) {
        fVar22 = (float)unaff_r11[4];
        fVar24 = (float)(unaff_r11[3] + 1);
        if ((int)((uint)(fVar22 * unaff_s16 < fVar24) << 0x1f) < 0) {
          unaff_r4 = (byte *)0x0;
          goto LAB_0c934d0e;
        }
        pbVar16 = (byte *)0x1;
        goto LAB_0c934a9c;
      }
      pbVar18 = unaff_r6 + -1;
      uVar19 = (uint)unaff_r6 & (uint)pbVar18;
      unaff_r7[6] = (int)pbVar18;
      if (uVar19 == 0) {
        unaff_r7[7] = (int)((uint)pbVar18 & (uint)pbVar16);
        pbVar10 = (byte *)((uint)pbVar18 & (uint)pbVar16);
LAB_0c933022:
        iVar3 = *unaff_r11;
        puVar2 = *(undefined4 **)(iVar3 + (int)pbVar10 * 4);
      }
      else {
        if (pbVar16 < unaff_r6) {
          unaff_r7[7] = (int)pbVar16;
          pbVar10 = pbVar16;
          goto LAB_0c933022;
        }
        iVar8 = (int)pbVar16 - (int)unaff_r6 * ((uint)pbVar16 / (uint)unaff_r6);
        iVar3 = *unaff_r11;
        unaff_r7[7] = iVar8;
        puVar2 = *(undefined4 **)(iVar3 + iVar8 * 4);
      }
      if ((puVar2 != (undefined4 *)0x0) && (unaff_r5 = (byte *)*puVar2, unaff_r5 != (byte *)0x0)) {
        unaff_r7[2] = (int)pbVar18;
        unaff_r7[3] = (int)param_4;
        unaff_r7[5] = (int)unaff_r10;
        unaff_r7[1] = (int)param_3;
        pbVar18 = (byte *)unaff_r7[7];
        *unaff_r7 = iVar3;
        unaff_r7[7] = uVar19;
        do {
          pbVar10 = *(byte **)(unaff_r5 + 4);
          if (pbVar16 != pbVar10) {
            if (unaff_r7[7] == 0) {
              do {
                if ((pbVar18 != (byte *)((uint)pbVar10 & unaff_r7[6])) ||
                   (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c9330aa;
                pbVar10 = *(byte **)(unaff_r5 + 4);
              } while (pbVar16 != pbVar10);
            }
            else {
              do {
                if (unaff_r6 <= pbVar10) {
                  pbVar10 = pbVar10 + -((int)unaff_r6 * ((uint)pbVar10 / (uint)unaff_r6));
                }
                if ((pbVar18 != pbVar10) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)
                   ) goto LAB_0c9330aa;
                pbVar10 = *(byte **)(unaff_r5 + 4);
              } while (pbVar16 != pbVar10);
            }
          }
          bVar1 = unaff_r5[8];
          if ((bVar1 & 1) == 0) {
            uVar19 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar14 << 0x1f) < 0) goto LAB_0c9348c8;
            if (uVar19 != *pbVar14 >> 1) goto LAB_0c9330a4;
            pbVar10 = param_3 + 9;
LAB_0c9348fe:
            if (uVar19 == 0) goto LAB_0c934920;
            pbVar10 = pbVar10 + -1;
            pbVar12 = unaff_r5 + 8;
            while( true ) {
              pbVar12 = pbVar12 + 1;
              pbVar10 = pbVar10 + 1;
              if (*pbVar12 != *pbVar10) break;
              if (unaff_r5 + (uVar19 - (int)pbVar12) + 8 == (byte *)0x0) goto LAB_0c934920;
            }
          }
          else {
            uVar19 = *(uint *)(unaff_r5 + 0xc);
            if ((int)((uint)*pbVar14 << 0x1f) < 0) {
LAB_0c9348c8:
              if (*(uint *)(param_3 + 0xc) == uVar19) {
                pbVar10 = *(byte **)(param_3 + 0x10);
                if ((bVar1 & 1) == 0) goto LAB_0c9348fe;
                uVar5 = *(undefined4 *)(unaff_r5 + 0x10);
                goto LAB_0c93309a;
              }
            }
            else if (uVar19 == *pbVar14 >> 1) {
              uVar5 = *(undefined4 *)(unaff_r5 + 0x10);
              pbVar10 = param_3 + 9;
LAB_0c93309a:
              iVar3 = FUN_0c130b48(uVar5,pbVar10);
              if (iVar3 == 0) goto LAB_0c934920;
            }
          }
LAB_0c9330a4:
          unaff_r5 = *(byte **)unaff_r5;
          if (unaff_r5 == (byte *)0x0) {
LAB_0c9330aa:
            pbVar18 = (byte *)unaff_r7[2];
            param_4 = (byte *)unaff_r7[3];
            fVar22 = (float)unaff_r11[4];
            fVar24 = (float)(unaff_r11[3] + 1);
            fVar23 = (float)unaff_r6 * fVar22;
            unaff_r10 = (byte *)unaff_r7[5];
            param_3 = (byte *)unaff_r7[1];
            uVar19 = unaff_r7[7];
            iVar3 = *unaff_r7;
            if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23)))
            goto LAB_0c933238;
            goto LAB_0c9330e4;
          }
        } while( true );
      }
      fVar22 = (float)unaff_r11[4];
      fVar24 = (float)(unaff_r11[3] + 1);
      if (-1 < (int)((uint)((float)unaff_r6 * fVar22 < fVar24) << 0x1f)) goto LAB_0c933238;
LAB_0c9330e4:
      unaff_r4 = (byte *)((int)unaff_r6 * 2);
      if (unaff_r6 < (byte *)0x3) {
LAB_0c934d0e:
        pbVar16 = unaff_r4 + 1;
LAB_0c934a9c:
        fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
        unaff_r4 = (byte *)((uint)(0.0 < fVar22) * (int)fVar22);
        if (unaff_r4 < pbVar16) {
          unaff_r4 = pbVar16;
        }
        if (unaff_r4 != (byte *)0x1) {
LAB_0c933114:
          in_ZR = ((uint)(unaff_r4 + -1) & (uint)unaff_r4) == 0;
          goto code_r0x0c933118;
        }
        if (unaff_r6 < (byte *)0x2) {
          unaff_r7[6] = (int)param_4;
          unaff_r7[7] = (int)param_3;
          puVar2 = (undefined4 *)FUN_0c689664(8);
          param_4 = (byte *)unaff_r7[6];
          param_3 = (byte *)unaff_r7[7];
          iVar3 = *unaff_r11;
          *unaff_r11 = (int)puVar2;
          if (iVar3 == 0) {
            unaff_r4 = (byte *)0x2;
            *puVar2 = 0;
            unaff_r11[1] = 2;
            goto LAB_0c933198;
          }
          unaff_r4 = (byte *)0x2;
          goto LAB_0c933144;
        }
        unaff_r4 = (byte *)0x2;
LAB_0c934af4:
        if (unaff_r6 <= unaff_r4) goto LAB_0c93322a;
      }
      else {
        fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
        pbVar16 = (byte *)((uint)(0.0 < fVar22) * (int)fVar22);
        if ((unaff_r7[6] & (uint)unaff_r6) != 0) {
          unaff_r4 = unaff_r4 + 1;
        }
        if (unaff_r4 < pbVar16) {
          unaff_r4 = pbVar16;
        }
        if (unaff_r4 != (byte *)0x1) goto LAB_0c933114;
        unaff_r4 = (byte *)0x2;
      }
      fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      pbVar16 = (byte *)((uint)(0.0 < fVar22) * (int)fVar22);
      unaff_r5 = unaff_r4;
      if ((unaff_r6 < (byte *)0x3) || (((uint)(unaff_r6 + -1) & (uint)unaff_r6) != 0)) {
        unaff_r7[6] = (int)param_4;
        unaff_r7[7] = (int)param_3;
        pbVar16 = (byte *)FUN_0c14b6ec(pbVar16);
        param_4 = (byte *)unaff_r7[6];
        param_3 = (byte *)unaff_r7[7];
        if (unaff_r4 < pbVar16) {
LAB_0c934e50:
          unaff_r5 = pbVar16;
          if (unaff_r6 <= pbVar16) goto LAB_0c933226;
LAB_0c934e56:
          bVar21 = (byte *)0x3fffffff < unaff_r5;
          bVar20 = unaff_r5 == (byte *)0x40000000;
          if (!bVar21) goto LAB_0c934e5e;
          break;
        }
LAB_0c934b30:
        if (unaff_r4 != (byte *)0x0) goto LAB_0c934e56;
        iVar3 = *unaff_r11;
        *unaff_r11 = 0;
        if (iVar3 == 0) {
          unaff_r11[1] = 0;
          iVar3 = 0;
        }
        else {
          iVar8 = unaff_r11[1];
          unaff_r7[6] = (int)param_4;
          unaff_r7[7] = (int)param_3;
          FUN_0c688864(iVar3,iVar8 << 2);
          param_4 = (byte *)unaff_r7[6];
          param_3 = (byte *)unaff_r7[7];
          iVar3 = *unaff_r11;
          unaff_r11[1] = 0;
        }
        unaff_r6 = (byte *)0x0;
        pbVar18 = (byte *)0xffffffff;
        pbVar16 = *(byte **)(param_3 + 4);
LAB_0c934b66:
        pbVar16 = (byte *)((uint)pbVar16 & (uint)pbVar18);
        puVar2 = *(undefined4 **)(iVar3 + (int)pbVar16 * 4);
        uVar19 = 0;
        goto joined_r0x0c933252;
      }
      if ((byte *)0x1 < pbVar16) {
        pbVar16 = (byte *)(1 << (0x20U - LZCOUNT(pbVar16 + -1) & 0xff));
        if (unaff_r4 < pbVar16) goto LAB_0c934e50;
        goto LAB_0c934e56;
      }
      if (pbVar16 <= unaff_r4) goto LAB_0c934b30;
      unaff_r5 = (byte *)0x1;
LAB_0c934e5e:
      unaff_r7[6] = (int)param_4;
      unaff_r7[7] = (int)param_3;
      puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
      param_4 = (byte *)unaff_r7[6];
      param_3 = (byte *)unaff_r7[7];
      iVar3 = *unaff_r11;
      *unaff_r11 = (int)puVar2;
      if (iVar3 == 0) {
        unaff_r11[1] = (int)unaff_r5;
      }
      else {
        iVar8 = unaff_r11[1];
        unaff_r7[6] = (int)param_4;
        unaff_r7[7] = (int)param_3;
        FUN_0c688864(iVar3,iVar8 << 2);
        param_4 = (byte *)unaff_r7[6];
        param_3 = (byte *)unaff_r7[7];
        puVar2 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = (int)unaff_r5;
      }
      pbVar16 = (byte *)0x0;
      *puVar2 = 0;
      if (unaff_r5 == (byte *)0x1) {
        piVar4 = (int *)unaff_r11[2];
        if (piVar4 == (int *)0x0) goto LAB_0c933226;
        pbVar18 = (byte *)piVar4[1];
        goto LAB_0c935690;
      }
      iVar3 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar3) = 0;
        iVar3 = iVar3 + 4;
      } while ((int)unaff_r5 * 4 - iVar3 != 0);
      piVar4 = (int *)unaff_r11[2];
      if (piVar4 != (int *)0x0) {
        pbVar16 = unaff_r5 + -1;
        pbVar18 = (byte *)piVar4[1];
        if (((uint)pbVar16 & (uint)unaff_r5) == 0) {
LAB_0c935690:
          *(undefined4 *)(*unaff_r11 + ((uint)pbVar18 & (uint)pbVar16) * 4) = 0x2013d820;
          uVar19 = (uint)pbVar18 & (uint)pbVar16;
          piVar11 = (int *)*piVar4;
          while (piVar6 = piVar11, piVar6 != (int *)0x0) {
            uVar17 = piVar6[1] & (uint)pbVar16;
            if (uVar17 != uVar19) {
              if (*(int *)(*unaff_r11 + uVar17 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar17 * 4) = piVar4;
              }
              else {
                *piVar4 = *piVar6;
                *piVar6 = **(undefined4 **)(*unaff_r11 + uVar17 * 4);
                **(int **)(*unaff_r11 + uVar17 * 4) = (int)piVar6;
                piVar6 = piVar4;
                uVar17 = uVar19;
              }
            }
            uVar19 = uVar17;
            piVar4 = piVar6;
            piVar11 = (int *)*piVar6;
          }
        }
        else {
          if (unaff_r5 <= pbVar18) {
            pbVar18 = pbVar18 + -((int)unaff_r5 * ((uint)pbVar18 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r11 + (int)pbVar18 * 4) = 0x2013d820;
          for (piVar11 = (int *)*piVar4; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            pbVar16 = (byte *)piVar11[1];
            if (unaff_r5 <= pbVar16) {
              pbVar16 = pbVar16 + -((int)unaff_r5 * ((uint)pbVar16 / (uint)unaff_r5));
            }
            if (pbVar16 != pbVar18) {
              if (*(int *)(*unaff_r11 + (int)pbVar16 * 4) == 0) {
                *(int **)(*unaff_r11 + (int)pbVar16 * 4) = piVar4;
              }
              else {
                *piVar4 = *piVar11;
                *piVar11 = **(int **)(*unaff_r11 + (int)pbVar16 * 4);
                **(undefined4 **)(*unaff_r11 + (int)pbVar16 * 4) = piVar11;
                piVar11 = piVar4;
                pbVar16 = pbVar18;
              }
            }
            piVar4 = piVar11;
            pbVar18 = pbVar16;
          }
        }
      }
    } while( true );
  }
LAB_0c9357bc:
  heapcheck();
  iVar3 = iRam0000001f;
  pbVar14 = pbRam0000001b;
  pbVar18 = pbRam00000017;
  pbVar16 = pbRam00000013;
  if (bVar21 && !bVar20) {
LAB_0c93582c:
    *(byte **)(param_3 + (int)param_4 * 4) = unaff_r4;
  }
  else {
    bVar20 = false;
    pbVar10 = extraout_r1;
    piVar4 = unaff_r7;
    if (bVar21) {
LAB_0c935808:
      pbVar16 = unaff_r5;
      if (!bVar21 || bVar20) {
        param_4 = param_4 + -((int)param_3 * (int)pbVar10);
      }
    }
    else {
      uVar5 = 0x13;
      if (bVar21) goto LAB_0c93585c;
      pbStack_c = unaff_r5;
      pbStack_10 = unaff_r4;
      piVar4 = &iStack_28;
      unaff_r7 = &iStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      pbRam00000013 = (byte *)0x0;
      iRam0000001f = 0;
      pbStack_24 = pbVar16;
      pbStack_20 = pbRam00000017;
      pbRam00000017 = (byte *)0x0;
      pbStack_1c = pbRam0000001b;
      pbRam0000001b = (byte *)0x0;
      iStack_18 = iVar3;
      if (iVar3 == 0) goto LAB_0c935832;
      pbVar10 = pbVar18 + -1;
      param_4 = *(byte **)(pbVar14 + 4);
      if (((uint)pbVar18 & (uint)pbVar10) != 0) {
        bVar21 = param_4 <= pbVar18;
        bVar20 = pbVar18 == param_4;
        param_3 = pbVar18;
        unaff_r5 = pbVar16;
        piVar4 = &iStack_28;
        if (!bVar21 || bVar20) {
          pbVar10 = (byte *)((uint)param_4 / (uint)pbVar18);
          piVar4 = &iStack_28;
        }
        goto LAB_0c935808;
      }
      param_4 = (byte *)((uint)param_4 & (uint)pbVar10);
    }
    *(int **)(pbVar16 + (int)param_4 * 4) = piVar4 + 3;
    unaff_r7 = piVar4;
    if (iRam0000001f != 0) {
      param_4 = *(byte **)(pbRam0000001b + 4);
      unaff_r4 = (byte *)0x1b;
      param_3 = pbRam00000013;
      if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
        param_4 = (byte *)((uint)param_4 & (uint)(pbRam00000017 + -1));
      }
      else if (pbRam00000017 <= param_4) {
        param_4 = param_4 + -((int)pbRam00000017 * ((uint)param_4 / (uint)pbRam00000017));
      }
      goto LAB_0c93582c;
    }
  }
  pbVar14 = (byte *)unaff_r7[3];
LAB_0c935832:
  if (pbVar14 != (byte *)0x0) {
    unaff_r5 = *(byte **)pbVar14;
    bVar1 = pbVar14[0x14];
    unaff_r4 = pbVar14;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        pbVar10 = *(byte **)(unaff_r4 + 0x14);
        uVar5 = *(undefined4 *)(unaff_r4 + 0x1c);
LAB_0c93585c:
        FUN_0c688864(uVar5,(uint)pbVar10 & 0xfffffffe);
        FUN_0c688864(unaff_r4,0x24);
        unaff_r4 = unaff_r5;
      }
      else {
        FUN_0c688864(unaff_r4,0x24);
        unaff_r4 = unaff_r5;
      }
      if (unaff_r4 == (byte *)0x0) break;
      unaff_r5 = *(byte **)unaff_r4;
      bVar1 = unaff_r4[0x14];
    }
  }
  iVar3 = unaff_r7[1];
  unaff_r7[1] = 0;
  if (iVar3 != 0) {
    FUN_0c688864(iVar3,unaff_r7[2] << 2);
  }
  return;
LAB_0c933630:
  uVar17 = *(uint *)(pbVar16 + 3);
  pbVar16 = *(byte **)(pbVar16 + 7);
  uVar19 = uVar17;
  if (uVar17 < 4) goto LAB_0c9337da;
LAB_0c933640:
  pbVar18 = pbVar16 + (uVar17 - 4 & 0xfffffffc) + 4;
  pbVar14 = pbVar16;
  uVar13 = uVar17;
  do {
    pbVar10 = pbVar14 + 4;
    uVar13 = uVar13 * 0x5bd1e995 ^
             (*(int *)pbVar14 * 0x5bd1e995 ^ (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar14 = pbVar10;
  } while (pbVar10 != pbVar18);
  uVar19 = uVar17 & 3;
  if (uVar19 == 2) goto LAB_0c9337e6;
LAB_0c933676:
  if (uVar19 == 3) {
    uVar13 = uVar13 ^ (uint)pbVar18[2] << 0x10 ^ (uint)pbVar18[1] << 8;
  }
  else if (uVar19 != 1) goto LAB_0c933688;
  do {
    uVar13 = (*pbVar18 ^ uVar13) * 0x5bd1e995;
LAB_0c933688:
    uVar19 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
    pbVar18 = (byte *)unaff_r11[1];
    unaff_r4 = (byte *)(uVar19 ^ uVar19 >> 0xf);
    if (pbVar18 == (byte *)0x0) {
      unaff_r7[6] = 0;
    }
    else {
      pbVar14 = pbVar18 + -1;
      unaff_r7[3] = (uint)pbVar18 & (uint)pbVar14;
      if (((uint)pbVar18 & (uint)pbVar14) == 0) {
        pbVar10 = (byte *)((uint)unaff_r4 & (uint)pbVar14);
      }
      else {
        pbVar10 = unaff_r4;
        if (pbVar18 <= unaff_r4) {
          pbVar10 = unaff_r4 + -((int)pbVar18 * ((uint)unaff_r4 / (uint)pbVar18));
        }
      }
      piVar4 = *(int **)(*unaff_r11 + (int)pbVar10 * 4);
      unaff_r7[6] = (int)pbVar10 << 2;
      if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
        unaff_r7[1] = (int)pbVar14;
        unaff_r7[2] = (int)pbVar16;
        do {
          pbVar16 = (byte *)piVar4[1];
          if (unaff_r4 != pbVar16) {
            if (unaff_r7[3] == 0) {
              do {
                if ((pbVar10 != (byte *)((uint)pbVar16 & unaff_r7[1])) ||
                   (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0)) goto LAB_0c933718;
                pbVar16 = (byte *)piVar4[1];
              } while (unaff_r4 != pbVar16);
            }
            else {
              do {
                if (pbVar18 <= pbVar16) {
                  pbVar16 = pbVar16 + -((int)pbVar18 * ((uint)pbVar16 / (uint)pbVar18));
                }
                if ((pbVar10 != pbVar16) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0))
                goto LAB_0c933718;
                pbVar16 = (byte *)piVar4[1];
              } while (unaff_r4 != pbVar16);
            }
          }
          bVar1 = *(byte *)(piVar4 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar4[3] == uVar17) &&
               (iVar3 = FUN_0c130b48(piVar4[4],unaff_r7[2],uVar17), iVar3 == 0)) goto LAB_0c9337a4;
          }
          else if (uVar17 == bVar1 >> 1) {
            if (uVar17 == 0) goto LAB_0c9337a4;
            pcVar9 = (char *)(unaff_r7[2] + -1);
            piVar11 = piVar4 + 2;
            while( true ) {
              piVar11 = (int *)((int)piVar11 + 1);
              pcVar9 = pcVar9 + 1;
              if (*(char *)piVar11 != *pcVar9) break;
              if ((char *)((int)(piVar4 + 2) + ((uint)(bVar1 >> 1) - (int)piVar11)) == (char *)0x0)
              goto LAB_0c9337a4;
            }
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
    }
LAB_0c933718:
    piVar4 = (int *)FUN_0c689664(0x1c);
    unaff_r5 = (byte *)(piVar4 + 2);
    if (unaff_r5 != (byte *)0x0) {
      param_3 = (byte *)unaff_r7[7];
      param_4 = (byte *)((uint)param_3[-1] << 0x1f);
      if ((int)param_4 < 0) {
        uVar19 = *(uint *)(param_3 + 3);
        iVar3 = *(int *)(param_3 + 7);
        if (uVar19 < 0xb) {
          *(char *)(piVar4 + 2) = (char)(uVar19 << 1);
          iVar8 = (int)piVar4 + 9;
        }
        else {
          bVar21 = 0xffffffee < uVar19;
          bVar20 = uVar19 == 0xffffffef;
          unaff_r7[2] = iVar3;
          if (0xffffffef < uVar19) goto LAB_0c9357bc;
          uVar17 = uVar19 + 0x10 & 0xfffffff0;
          unaff_r7[3] = uVar17;
          iVar8 = FUN_0c689664(uVar17);
          uVar17 = unaff_r7[3];
          piVar4[4] = iVar8;
          piVar4[2] = uVar17 | 1;
          iVar3 = unaff_r7[2];
          piVar4[3] = uVar19;
        }
        func_0x0ca00680(iVar8,iVar3,uVar19 + 1);
      }
      else {
        iVar3 = *(int *)(param_3 + 3);
        iVar8 = *(int *)(param_3 + 7);
        *(undefined4 *)unaff_r5 = *(undefined4 *)(param_3 + -1);
        piVar4[3] = iVar3;
        piVar4[4] = iVar8;
      }
      iVar3 = *(int *)(unaff_r7[7] + 0xf);
      piVar4[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar4[6] = iVar3;
    }
    fVar22 = (float)unaff_r11[4];
    fVar24 = (float)(unaff_r11[3] + 1);
    fVar23 = (float)pbVar18 * fVar22;
    param_3 = (byte *)0x0;
    piVar4[1] = (int)unaff_r4;
    *piVar4 = 0;
    if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
      if (pbVar18 == (byte *)0x0) {
        pbVar16 = (byte *)0x1;
        goto LAB_0c93383a;
      }
      iVar3 = *unaff_r11;
      iVar8 = unaff_r7[6];
LAB_0c933788:
      piVar11 = *(int **)(iVar3 + iVar8);
      if (piVar11 == (int *)0x0) goto LAB_0c933956;
LAB_0c933790:
      *piVar4 = *piVar11;
      *piVar11 = (int)piVar4;
    }
    else {
      pbVar16 = (byte *)((int)pbVar18 * 2);
      if (pbVar18 < (byte *)0x3) {
        pbVar16 = pbVar16 + 1;
      }
      else if (((uint)(pbVar18 + -1) & (uint)pbVar18) != 0) {
        pbVar16 = pbVar16 + 1;
      }
LAB_0c93383a:
      fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
      unaff_r5 = (byte *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (unaff_r5 < pbVar16) {
        unaff_r5 = pbVar16;
      }
      if (unaff_r5 == (byte *)0x1) {
        pbVar18 = (byte *)unaff_r11[1];
        if ((byte *)0x1 < pbVar18) {
          unaff_r5 = (byte *)0x2;
          param_4 = (byte *)0x1;
          goto LAB_0c933c7a;
        }
        puVar2 = (undefined4 *)FUN_0c689664(8);
        iVar3 = *unaff_r11;
        *unaff_r11 = (int)puVar2;
        if (iVar3 != 0) {
          unaff_r5 = (byte *)0x2;
          goto FUN_0c933884;
        }
        unaff_r5 = (byte *)0x2;
        *puVar2 = 0;
        unaff_r11[1] = 2;
LAB_0c9338a0:
        iVar3 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while ((int)unaff_r5 * 4 - iVar3 != 0);
        piVar11 = (int *)unaff_r11[2];
        if (piVar11 != (int *)0x0) {
          pbVar16 = unaff_r5 + -1;
          pbVar18 = (byte *)piVar11[1];
          if (((uint)pbVar16 & (uint)unaff_r5) != 0) {
            if (unaff_r5 <= pbVar18) {
              pbVar18 = pbVar18 + -((int)unaff_r5 * ((uint)pbVar18 / (uint)unaff_r5));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar18 * 4) = 0x2013d820;
            piVar6 = (int *)*piVar11;
joined_r0x0c9338de:
            if (piVar6 != (int *)0x0) {
              do {
                piVar7 = piVar6;
                pbVar16 = (byte *)piVar7[1];
                if (unaff_r5 <= pbVar16) {
                  pbVar16 = pbVar16 + -((int)unaff_r5 * ((uint)pbVar16 / (uint)unaff_r5));
                }
                if (pbVar16 != pbVar18) {
                  if (*(int *)(*unaff_r11 + (int)pbVar16 * 4) != 0) goto code_r0x0c9338f0;
                  *(int **)(*unaff_r11 + (int)pbVar16 * 4) = piVar11;
                }
                piVar6 = (int *)*piVar7;
                piVar11 = piVar7;
                pbVar18 = pbVar16;
                if ((int *)*piVar7 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c93392c;
          }
LAB_0c934406:
          *(undefined4 *)(*unaff_r11 + ((uint)pbVar18 & (uint)pbVar16) * 4) = 0x2013d820;
          uVar19 = (uint)pbVar18 & (uint)pbVar16;
          piVar6 = (int *)*piVar11;
          while (piVar7 = piVar6, piVar7 != (int *)0x0) {
            uVar17 = piVar7[1] & (uint)pbVar16;
            if (uVar17 != uVar19) {
              if (*(int *)(*unaff_r11 + uVar17 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar17 * 4) = piVar11;
              }
              else {
                *piVar11 = *piVar7;
                *piVar7 = **(int **)(*unaff_r11 + uVar17 * 4);
                **(undefined4 **)(*unaff_r11 + uVar17 * 4) = piVar7;
                piVar7 = piVar11;
                uVar17 = uVar19;
              }
            }
            uVar19 = uVar17;
            piVar11 = piVar7;
            piVar6 = (int *)*piVar7;
          }
        }
LAB_0c93392c:
        pbVar18 = (byte *)unaff_r11[1];
      }
      else {
        param_4 = unaff_r5 + -1;
        if (((uint)param_4 & (uint)unaff_r5) != 0) {
          unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
        }
        pbVar18 = (byte *)unaff_r11[1];
        if (pbVar18 < unaff_r5) {
          bVar21 = (byte *)0x3fffffff < unaff_r5;
          bVar20 = unaff_r5 == (byte *)0x40000000;
          if (!bVar21) {
            puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
            iVar3 = *unaff_r11;
            *unaff_r11 = (int)puVar2;
            if (iVar3 != 0) {
FUN_0c933884:
              FUN_0c688864(iVar3,unaff_r11[1] << 2);
              puVar2 = (undefined4 *)*unaff_r11;
            }
            pbVar16 = (byte *)0x0;
            unaff_r11[1] = (int)unaff_r5;
            *puVar2 = 0;
            if (unaff_r5 != (byte *)0x1) goto LAB_0c9338a0;
            piVar11 = (int *)unaff_r11[2];
            if (piVar11 != (int *)0x0) {
              pbVar18 = (byte *)piVar11[1];
              goto LAB_0c934406;
            }
            goto LAB_0c93392c;
          }
          goto LAB_0c9357bc;
        }
LAB_0c933c7a:
        if (unaff_r5 < pbVar18) {
          fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          pbVar14 = (byte *)((uint)(0.0 < fVar22) * (int)fVar22);
          pbVar16 = unaff_r5;
          if ((pbVar18 < (byte *)0x3) ||
             (param_4 = pbVar18 + -1, ((uint)param_4 & (uint)pbVar18) != 0)) {
            pbVar14 = (byte *)FUN_0c14b6ec();
            if (unaff_r5 < pbVar14) {
LAB_0c933d98:
              pbVar16 = pbVar14;
              if (pbVar18 <= pbVar14) goto LAB_0c93392c;
            }
            else {
LAB_0c93467e:
              if (unaff_r5 == (byte *)0x0) {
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
                pbVar18 = (byte *)0x0;
                unaff_r7[6] = iVar8;
                goto LAB_0c933788;
              }
            }
LAB_0c933cc4:
            bVar21 = (byte *)0x3fffffff < pbVar16;
            bVar20 = pbVar16 == (byte *)0x40000000;
            if (bVar21) goto LAB_0c9357bc;
          }
          else {
            if ((byte *)0x1 < pbVar14) {
              param_4 = (byte *)(0x20 - LZCOUNT(pbVar14 + -1));
              pbVar14 = (byte *)(1 << ((uint)param_4 & 0xff));
              if (unaff_r5 < pbVar14) goto LAB_0c933d98;
              goto LAB_0c933cc4;
            }
            if (pbVar14 <= unaff_r5) goto LAB_0c93467e;
            pbVar16 = (byte *)0x1;
          }
          puVar2 = (undefined4 *)FUN_0c689664((int)pbVar16 * 4);
          iVar3 = *unaff_r11;
          *unaff_r11 = (int)puVar2;
          if (iVar3 == 0) {
            unaff_r11[1] = (int)pbVar16;
          }
          else {
            FUN_0c688864(iVar3,unaff_r11[1] << 2);
            puVar2 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)pbVar16;
          }
          pbVar18 = (byte *)0x0;
          *puVar2 = 0;
          if (pbVar16 == (byte *)0x1) {
            piVar11 = (int *)unaff_r11[2];
            if (piVar11 != (int *)0x0) {
              pbVar14 = (byte *)piVar11[1];
LAB_0c935576:
              *(undefined4 *)(*unaff_r11 + ((uint)pbVar14 & (uint)pbVar18) * 4) = 0x2013d820;
              uVar19 = (uint)pbVar14 & (uint)pbVar18;
              piVar6 = (int *)*piVar11;
              while (piVar7 = piVar6, piVar7 != (int *)0x0) {
                uVar17 = piVar7[1] & (uint)pbVar18;
                if (uVar17 != uVar19) {
                  if (*(int *)(*unaff_r11 + uVar17 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar17 * 4) = piVar11;
                  }
                  else {
                    *piVar11 = *piVar7;
                    *piVar7 = **(undefined4 **)(*unaff_r11 + uVar17 * 4);
                    **(int **)(*unaff_r11 + uVar17 * 4) = (int)piVar7;
                    piVar7 = piVar11;
                    uVar17 = uVar19;
                  }
                }
                uVar19 = uVar17;
                piVar11 = piVar7;
                piVar6 = (int *)*piVar7;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while ((int)pbVar16 * 4 != iVar3);
            piVar11 = (int *)unaff_r11[2];
            if (piVar11 != (int *)0x0) {
              pbVar18 = pbVar16 + -1;
              pbVar14 = (byte *)piVar11[1];
              if (((uint)pbVar18 & (uint)pbVar16) == 0) goto LAB_0c935576;
              if (pbVar16 <= pbVar14) {
                pbVar14 = pbVar14 + -((int)pbVar16 * ((uint)pbVar14 / (uint)pbVar16));
              }
              *(undefined4 *)(*unaff_r11 + (int)pbVar14 * 4) = 0x2013d820;
LAB_0c933d40:
              pbVar18 = pbVar14;
              piVar6 = piVar11;
              piVar11 = (int *)*piVar6;
              if (piVar11 != (int *)0x0) {
                while( true ) {
                  pbVar14 = (byte *)piVar11[1];
                  if (pbVar16 <= pbVar14) {
                    pbVar14 = pbVar14 + -((int)pbVar16 * ((uint)pbVar14 / (uint)pbVar16));
                  }
                  if (pbVar14 == pbVar18) goto LAB_0c933d40;
                  if (*(int *)(*unaff_r11 + (int)pbVar14 * 4) == 0) break;
                  *piVar6 = *piVar11;
                  *piVar11 = **(int **)(*unaff_r11 + (int)pbVar14 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)pbVar14 * 4) = piVar11;
                  piVar11 = (int *)*piVar6;
                  if (piVar11 == (int *)0x0) goto LAB_0c93392c;
                }
                *(int **)(*unaff_r11 + (int)pbVar14 * 4) = piVar6;
                goto LAB_0c933d40;
              }
            }
          }
          goto LAB_0c93392c;
        }
      }
      iVar3 = *unaff_r11;
      if (((uint)(pbVar18 + -1) & (uint)pbVar18) == 0) {
        unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbVar18 + -1));
LAB_0c933c3e:
        iVar8 = (int)unaff_r4 << 2;
        unaff_r7[6] = iVar8;
        goto LAB_0c933788;
      }
      if (unaff_r4 < pbVar18) goto LAB_0c933c3e;
      iVar8 = ((int)unaff_r4 - (int)pbVar18 * ((uint)unaff_r4 / (uint)pbVar18)) * 4;
      unaff_r7[6] = iVar8;
      piVar11 = *(int **)(iVar3 + iVar8);
      if (piVar11 != (int *)0x0) goto LAB_0c933790;
LAB_0c933956:
      *piVar4 = unaff_r11[2];
      iVar8 = unaff_r7[6];
      unaff_r11[2] = (int)piVar4;
      *(undefined4 *)(iVar3 + iVar8) = 0x2013d820;
      if (*piVar4 != 0) {
        pbVar16 = *(byte **)(*piVar4 + 4);
        if (((uint)pbVar18 & (uint)(pbVar18 + -1)) == 0) {
          pbVar16 = (byte *)((uint)pbVar16 & (uint)(pbVar18 + -1));
        }
        else if (pbVar18 <= pbVar16) {
          pbVar16 = pbVar16 + -((int)pbVar18 * ((uint)pbVar16 / (uint)pbVar18));
        }
        *(int **)(*unaff_r11 + (int)pbVar16 * 4) = piVar4;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c9337a4:
    iVar3 = unaff_r7[5];
    unaff_r7[7] = unaff_r7[7] + 0x14;
    unaff_r7[5] = iVar3 + 0x14;
    if ((int *)(iVar3 + 0x14) == unaff_r7 + 0x2c) goto LAB_0c9332bc;
    pbVar16 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar16[-1] << 0x1f) < 0) goto LAB_0c933630;
LAB_0c9337c6:
    uVar17 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar19 = uVar17;
    if (3 < uVar17) goto LAB_0c933640;
LAB_0c9337da:
    pbVar18 = pbVar16;
    uVar13 = uVar19;
    uVar17 = uVar19;
    if (uVar19 != 2) goto LAB_0c933676;
LAB_0c9337e6:
    uVar13 = uVar13 ^ (uint)pbVar18[1] << 8;
  } while( true );
code_r0x0c9338f0:
  *piVar11 = *piVar7;
  *piVar7 = **(int **)(*unaff_r11 + (int)pbVar16 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar16 * 4) = piVar7;
  piVar6 = (int *)*piVar11;
  goto joined_r0x0c9338de;
LAB_0c934920:
  param_3 = (byte *)unaff_r7[5];
  param_4 = (byte *)(unaff_r7[3] + 0x14);
  goto joined_r0x0c93326c;
LAB_0c9332bc:
  if ((int)((uint)*(byte *)(unaff_r7[4] + 0x3c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[4] + 0x44),*(uint *)(unaff_r7[4] + 0x3c) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7[4] + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[4] + 0x30),*(uint *)(unaff_r7[4] + 0x28) & 0xfffffffe);
  }
  param_3 = (byte *)((uint)*(byte *)(unaff_r7[4] + 0x14) << 0x1f);
  if ((int)param_3 < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[4] + 0x1c),*(uint *)(unaff_r7[4] + 0x14) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)unaff_r7[4] << 0x1f) < 0) {
    unaff_r4 = (byte *)0x2013d80c;
    FUN_0c688864(((uint *)unaff_r7[4])[2],*(uint *)unaff_r7[4] & 0xfffffffe);
    param_4 = (byte *)(uint)bRam2013d80c;
    if (-1 < (int)param_4 << 0x1f) goto LAB_0c9332f2;
LAB_0c935264:
    unaff_r5 = *(byte **)(unaff_r4 + 4);
    uVar5 = *(undefined4 *)(unaff_r4 + 8);
    if (unaff_r5 < (byte *)0xb) {
      *(char *)(unaff_r7 + 0x2c) = (char)((int)unaff_r5 << 1);
      iVar3 = (int)unaff_r7 + 0xb1;
    }
    else {
      bVar21 = (byte *)0xffffffee < unaff_r5;
      bVar20 = unaff_r5 == (byte *)0xffffffef;
      if ((byte *)0xffffffef < unaff_r5) goto LAB_0c9357bc;
      iVar3 = FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
      unaff_r7[0x2c] = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
      unaff_r7[0x2d] = (int)unaff_r5;
      unaff_r7[0x2e] = iVar3;
    }
    func_0x0ca00680(iVar3,uVar5,unaff_r5 + 1);
  }
  else {
    param_4 = (byte *)(uint)*_FUN_0c9334a0;
    unaff_r4 = _FUN_0c9334a0;
    if ((int)param_4 << 0x1f < 0) goto LAB_0c935264;
LAB_0c9332f2:
    iVar3 = *(int *)(unaff_r4 + 4);
    iVar8 = *(int *)(unaff_r4 + 8);
    unaff_r7[0x2c] = *(int *)unaff_r4;
    unaff_r7[0x2d] = iVar3;
    unaff_r7[0x2e] = iVar8;
  }
  param_3 = (byte *)FUN_0c8cb898();
  FUN_0c9305d8(unaff_r7 + 0x2c,0x2013d840);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
  }
  param_4 = (byte *)(uint)*unaff_r4;
  if ((int)param_4 << 0x1f < 0) {
    unaff_r5 = *(byte **)(unaff_r4 + 4);
    uVar5 = *(undefined4 *)(unaff_r4 + 8);
    if (unaff_r5 < (byte *)0xb) {
      *(char *)(unaff_r7 + 0x2c) = (char)((int)unaff_r5 << 1);
      iVar3 = (int)unaff_r7 + 0xb1;
    }
    else {
      bVar21 = (byte *)0xffffffee < unaff_r5;
      bVar20 = unaff_r5 == (byte *)0xffffffef;
      if ((byte *)0xffffffef < unaff_r5) goto LAB_0c9357bc;
      iVar3 = FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
      unaff_r7[0x2c] = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
      unaff_r7[0x2d] = (int)unaff_r5;
      unaff_r7[0x2e] = iVar3;
    }
    func_0x0ca00680(iVar3,uVar5,unaff_r5 + 1);
  }
  else {
    iVar3 = *(int *)(unaff_r4 + 4);
    iVar8 = *(int *)(unaff_r4 + 8);
    unaff_r7[0x2c] = *(int *)unaff_r4;
    unaff_r7[0x2d] = iVar3;
    unaff_r7[0x2e] = iVar8;
  }
  uVar5 = FUN_0c8cb898();
  FUN_0c93119c(unaff_r7 + 0x2c,0x2013d82c,uVar5);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
  }
  param_4 = (byte *)(uint)*unaff_r4;
  param_3 = (byte *)((int)param_4 << 0x1f);
  if (-1 < (int)param_3) {
    iVar3 = *(int *)(unaff_r4 + 4);
    iVar8 = *(int *)(unaff_r4 + 8);
    unaff_r7[0x2c] = *(int *)unaff_r4;
    unaff_r7[0x2d] = iVar3;
    unaff_r7[0x2e] = iVar8;
    goto LAB_0c93335a;
  }
  unaff_r5 = *(byte **)(unaff_r4 + 4);
  uVar5 = *(undefined4 *)(unaff_r4 + 8);
  if (unaff_r5 < (byte *)0xb) {
    *(char *)(unaff_r7 + 0x2c) = (char)((int)unaff_r5 << 1);
    iVar3 = (int)unaff_r7 + 0xb1;
  }
  else {
    bVar21 = (byte *)0xffffffee < unaff_r5;
    bVar20 = unaff_r5 == (byte *)0xffffffef;
    if ((byte *)0xffffffef < unaff_r5) goto LAB_0c9357bc;
    iVar3 = FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
    unaff_r7[0x2c] = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
    unaff_r7[0x2d] = (int)unaff_r5;
    unaff_r7[0x2e] = iVar3;
  }
  func_0x0ca00680(iVar3,uVar5,unaff_r5 + 1);
LAB_0c93335a:
  uVar5 = FUN_0c8cb8ac();
  FUN_0c931d60(unaff_r7 + 0x2c,0x2013d818,uVar5);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
    return;
  }
  return;
}


