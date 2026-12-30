// FUN_0c8d7560 @ 0xc8d7560  (thumb)

void FUN_0c8d7560(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined1 uVar14;
  undefined4 uVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar22;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r11;
  uint uVar23;
  uint in_lr;
  char cVar24;
  bool bVar25;
  float in_s13;
  float fVar26;
  float fVar27;
  float in_s15;
  float fVar28;
  int *piVar29;
  int *piVar30;
  undefined8 uVar31;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c8d7560:
  fVar28 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
  piVar29 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
  if (in_lr != 0) {
    unaff_r4 = (int *)((int)unaff_r4 + 1);
  }
  if (unaff_r4 < piVar29) {
    unaff_r4 = piVar29;
  }
  if (unaff_r4 == (int *)0x1) {
    unaff_r4 = (int *)0x2;
    goto LAB_0c8d7596;
  }
  param_3 = (int *)((int)unaff_r4 + -1);
  if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8d776a;
  do {
    if (unaff_r6 < unaff_r4) goto LAB_0c8d6c3c;
    if (unaff_r6 <= unaff_r4) goto LAB_0c8d6cf6;
LAB_0c8d7596:
    fVar28 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
    piVar30 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
    unaff_r5 = unaff_r4;
    if ((unaff_r6 < (int *)0x3) ||
       (param_3 = (int *)((int)unaff_r6 + -1), ((uint)param_3 & (uint)unaff_r6) != 0)) {
      piVar30 = (int *)FUN_0c14b6ec();
      if (piVar30 <= unaff_r4) {
LAB_0c8d7dfa:
        if (unaff_r4 == (int *)0x0) {
          iVar6 = *unaff_r8;
          *unaff_r8 = 0;
          if (iVar6 == 0) {
            unaff_r8[1] = 0;
            iVar6 = 0;
          }
          else {
            FUN_0c688864(iVar6,unaff_r8[1] << 2);
            iVar6 = *unaff_r8;
            unaff_r8[1] = 0;
          }
          param_3 = (int *)0xffffffff;
          unaff_r6 = (int *)0x0;
          piVar30 = *(int **)(unaff_r7[0xb] + 4);
          goto LAB_0c8d6d12;
        }
LAB_0c8d75dc:
        cVar24 = (int)(unaff_r5 + -0x10000000) < 0;
        if (unaff_r5 < (int *)0x40000000) goto LAB_0c8d75e4;
        goto LAB_0c8d8c1a;
      }
LAB_0c8d792e:
      unaff_r5 = piVar30;
      if (piVar30 < unaff_r6) goto LAB_0c8d75dc;
    }
    else {
      if ((int *)0x1 < piVar30) {
        param_3 = (int *)(0x20 - LZCOUNT((char *)((int)piVar30 + -1)));
        piVar30 = (int *)(1 << ((uint)param_3 & 0xff));
        if (unaff_r4 < piVar30) goto LAB_0c8d792e;
        goto LAB_0c8d75dc;
      }
      if (piVar30 < unaff_r4 || (int)piVar30 - (int)unaff_r4 == 0) goto LAB_0c8d7dfa;
      unaff_r5 = (int *)0x1;
LAB_0c8d75e4:
      puVar5 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
      iVar6 = *unaff_r8;
      *unaff_r8 = (int)puVar5;
      if (iVar6 == 0) {
        unaff_r8[1] = (int)unaff_r5;
      }
      else {
        FUN_0c688864(iVar6,unaff_r8[1] << 2);
        puVar5 = (undefined4 *)*unaff_r8;
        unaff_r8[1] = (int)unaff_r5;
      }
      pcVar7 = (char *)0x0;
      *puVar5 = 0;
      if (unaff_r5 == (int *)0x1) {
        piVar29 = (int *)unaff_r8[2];
        if (piVar29 != (int *)0x0) {
          piVar30 = (int *)piVar29[1];
LAB_0c8d8a7c:
          *(undefined4 *)(*unaff_r8 + ((uint)piVar30 & (uint)pcVar7) * 4) = 0x2013d3d4;
          uVar21 = (uint)piVar30 & (uint)pcVar7;
          piVar30 = (int *)*piVar29;
          while (piVar22 = piVar30, piVar22 != (int *)0x0) {
            uVar20 = piVar22[1] & (uint)pcVar7;
            if (uVar21 != uVar20) {
              if (*(int *)(*unaff_r8 + uVar20 * 4) == 0) {
                *(int **)(*unaff_r8 + uVar20 * 4) = piVar29;
              }
              else {
                *piVar29 = *piVar22;
                *piVar22 = **(undefined4 **)(*unaff_r8 + uVar20 * 4);
                **(int **)(*unaff_r8 + uVar20 * 4) = (int)piVar22;
                piVar22 = piVar29;
                uVar20 = uVar21;
              }
            }
            uVar21 = uVar20;
            piVar29 = piVar22;
            piVar30 = (int *)*piVar22;
          }
        }
      }
      else {
        iVar6 = 4;
        do {
          *(undefined4 *)(*unaff_r8 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while ((int)unaff_r5 * 4 - iVar6 != 0);
        piVar29 = (int *)unaff_r8[2];
        if (piVar29 != (int *)0x0) {
          pcVar7 = (char *)((int)unaff_r5 + -1);
          piVar30 = (int *)piVar29[1];
          if (((uint)pcVar7 & (uint)unaff_r5) == 0) goto LAB_0c8d8a7c;
          if (unaff_r5 <= piVar30) {
            piVar30 = (int *)((int)piVar30 - (int)unaff_r5 * ((uint)piVar30 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r8 + (int)piVar30 * 4) = 0x2013d3d4;
LAB_0c8d764a:
          piVar16 = piVar30;
          piVar22 = piVar29;
          piVar29 = (int *)*piVar22;
          if (piVar29 != (int *)0x0) {
            while( true ) {
              piVar30 = (int *)piVar29[1];
              if (unaff_r5 <= piVar30) {
                piVar30 = (int *)((int)piVar30 - (int)unaff_r5 * ((uint)piVar30 / (uint)unaff_r5));
              }
              if (piVar30 == piVar16) goto LAB_0c8d764a;
              if (*(int *)(*unaff_r8 + (int)piVar30 * 4) == 0) break;
              *piVar22 = *piVar29;
              *piVar29 = **(int **)(*unaff_r8 + (int)piVar30 * 4);
              **(undefined4 **)(*unaff_r8 + (int)piVar30 * 4) = piVar29;
              piVar29 = (int *)*piVar22;
              if (piVar29 == (int *)0x0) goto LAB_0c8d6cf2;
            }
            *(int **)(*unaff_r8 + (int)piVar30 * 4) = piVar22;
            goto LAB_0c8d764a;
          }
        }
      }
    }
LAB_0c8d6cf2:
    unaff_r6 = (int *)unaff_r8[1];
LAB_0c8d6cf6:
    param_3 = (int *)((int)unaff_r6 + -1);
    in_lr = (uint)unaff_r6 & (uint)param_3;
    piVar30 = *(int **)(unaff_r7[0xb] + 4);
    iVar6 = *unaff_r8;
    if (in_lr != 0) goto LAB_0c8d45fc;
LAB_0c8d6d0c:
    piVar30 = (int *)((uint)piVar30 & (uint)param_3);
LAB_0c8d6d12:
    in_lr = 0;
    puVar5 = *(undefined4 **)(iVar6 + (int)piVar30 * 4);
    if (puVar5 != (undefined4 *)0x0) goto LAB_0c8d4612;
LAB_0c8d6d1c:
    piVar29 = (int *)unaff_r7[0xb];
    *piVar29 = unaff_r8[2];
    unaff_r8[2] = (int)piVar29;
    *(undefined4 *)(*unaff_r8 + (int)piVar30 * 4) = 0x2013d3d4;
    if (*piVar29 != 0) {
      piVar29 = *(int **)(*piVar29 + 4);
      if (in_lr == 0) {
        piVar29 = (int *)((uint)piVar29 & (uint)param_3);
      }
      else if (unaff_r6 <= piVar29) {
        piVar29 = (int *)((int)piVar29 - (int)unaff_r6 * ((uint)piVar29 / (uint)unaff_r6));
      }
      *(undefined4 *)(*unaff_r8 + (int)piVar29 * 4) = unaff_r7[0xb];
    }
LAB_0c8d461a:
    unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c8d4624:
    puVar5 = (undefined4 *)(unaff_r7[10] + 0x14);
    unaff_r7[10] = puVar5;
    if (unaff_r7[9] == 0) {
      if (puVar5 == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
      unaff_r7[0xb] = unaff_r7[10] + 1;
      pbVar12 = (byte *)unaff_r7[0xb];
      if (-1 < (int)((uint)pbVar12[-1] << 0x1f)) goto LAB_0c8d4dc4;
      break;
    }
    if (puVar5 == unaff_r7 + 0x2c1) {
      piVar29 = (int *)unaff_r7[9];
      bVar1 = *(byte *)(piVar29 + 2);
      piVar30 = (int *)*piVar29;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar29[4],piVar29[2] & 0xfffffffe);
          FUN_0c688864(piVar29,0x1c);
        }
        else {
          FUN_0c688864(piVar29,0x1c);
        }
        if (piVar30 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar30 + 2);
        piVar29 = piVar30;
        piVar30 = (int *)*piVar30;
      }
      goto LAB_0c8d46b6;
    }
    puVar5 = (undefined4 *)unaff_r7[9];
    iVar6 = unaff_r7[10];
    pbVar12 = (byte *)(puVar5 + 2);
    FUN_0c15daf8(pbVar12,iVar6);
    uVar15 = *puVar5;
    puVar5[5] = *(undefined4 *)(iVar6 + 0xc);
    uVar14 = *(undefined1 *)(iVar6 + 0x10);
    unaff_r7[0xb] = puVar5;
    *(undefined1 *)(puVar5 + 6) = uVar14;
    bVar1 = *pbVar12;
    unaff_r7[9] = uVar15;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      piVar29 = (int *)puVar5[3];
      pbVar9 = (byte *)puVar5[4];
    }
    else {
      piVar29 = (int *)(uint)(bVar1 >> 1);
      pbVar9 = (byte *)((int)puVar5 + 9);
    }
    unaff_r5 = piVar29;
    if ((int *)0x3 < piVar29) {
      pbVar13 = pbVar9;
      piVar30 = piVar29;
      do {
        pbVar10 = pbVar13 + 4;
        piVar30 = (int *)(unaff_r9 * (int)piVar30 ^
                         unaff_r9 *
                         (unaff_r9 * *(int *)pbVar13 ^ (uint)(unaff_r9 * *(int *)pbVar13) >> 0x18));
        pbVar13 = pbVar10;
      } while (pbVar10 != pbVar9 + ((uint)(piVar29 + -1) & 0xfffffffc) + 4);
      unaff_r5 = (int *)((uint)piVar29 & 3);
      pbVar9 = pbVar9 + ((uint)(piVar29 + -1) & 0xfffffffc) + 4;
      piVar29 = piVar30;
    }
    if (unaff_r5 == (int *)0x2) {
LAB_0c8d7134:
      piVar29 = (int *)((uint)piVar29 ^ (uint)pbVar9[1] << 8);
LAB_0c8d4510:
      piVar29 = (int *)(unaff_r9 * ((uint)piVar29 ^ (uint)*pbVar9));
    }
    else {
      if (unaff_r5 == (int *)0x3) {
        piVar29 = (int *)((uint)piVar29 ^ (uint)pbVar9[2] << 0x10);
        goto LAB_0c8d7134;
      }
      if (unaff_r5 == (int *)0x1) goto LAB_0c8d4510;
    }
    uVar21 = unaff_r9 * ((uint)piVar29 ^ (uint)piVar29 >> 0xd);
    piVar29 = (int *)unaff_r7[0xb];
    piVar30 = (int *)(uVar21 ^ uVar21 >> 0xf);
    piVar29[1] = (int)piVar30;
    unaff_r6 = (int *)unaff_r8[1];
    if (unaff_r6 == (int *)0x0) {
      fVar28 = (float)FPRoundInt((float)(unaff_r8[3] + 1) / (float)unaff_r8[4],0x20,1,0);
      unaff_r4 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (unaff_r4 < (int *)0x2) {
        puVar5 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *unaff_r8;
        *unaff_r8 = (int)puVar5;
        if (iVar6 == 0) {
          unaff_r4 = (int *)0x2;
          *puVar5 = 0;
          unaff_r8[1] = 2;
          goto LAB_0c8d6c72;
        }
        unaff_r4 = (int *)0x2;
        goto LAB_0c8d6c56;
      }
      if (unaff_r4 == (int *)0x0) {
        unaff_r4 = (int *)0x1;
      }
      param_3 = (int *)((int)unaff_r4 + -1);
      if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8d776a;
      goto LAB_0c8d6c3c;
    }
    param_3 = (int *)((int)unaff_r6 + -1);
    in_lr = (uint)unaff_r6 & (uint)param_3;
    unaff_r7[5] = param_3;
    if (in_lr == 0) {
      unaff_r7[8] = (int *)((uint)param_3 & (uint)piVar30);
      piVar29 = (int *)((uint)param_3 & (uint)piVar30);
LAB_0c8d4544:
      iVar6 = *unaff_r8;
      puVar4 = *(undefined4 **)(iVar6 + (int)piVar29 * 4);
    }
    else {
      if (piVar30 < unaff_r6) {
        unaff_r7[8] = piVar30;
        piVar29 = piVar30;
        goto LAB_0c8d4544;
      }
      iVar8 = (int)piVar30 - (int)unaff_r6 * ((uint)piVar30 / (uint)unaff_r6);
      iVar6 = *unaff_r8;
      unaff_r7[8] = iVar8;
      puVar4 = *(undefined4 **)(iVar6 + iVar8 * 4);
    }
    if ((puVar4 != (undefined4 *)0x0) && (unaff_r5 = (int *)*puVar4, unaff_r5 != (int *)0x0)) {
      unaff_r7[7] = in_lr;
      do {
        piVar29 = (int *)unaff_r5[1];
        if (piVar30 != piVar29) {
          if (unaff_r7[7] == 0) {
            do {
              if ((unaff_r7[8] != ((uint)piVar29 & unaff_r7[5])) ||
                 (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d45bc;
              piVar29 = (int *)unaff_r5[1];
            } while (piVar30 != piVar29);
          }
          else {
            do {
              if (unaff_r6 <= piVar29) {
                piVar29 = (int *)((int)piVar29 - (int)unaff_r6 * ((uint)piVar29 / (uint)unaff_r6));
              }
              if (((int *)unaff_r7[8] != piVar29) ||
                 (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d45bc;
              piVar29 = (int *)unaff_r5[1];
            } while (piVar30 != piVar29);
          }
        }
        bVar1 = *(byte *)(unaff_r5 + 2);
        if ((bVar1 & 1) == 0) {
          uVar21 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar12 << 0x1f) < 0) goto LAB_0c8d6b74;
          if (uVar21 != *pbVar12 >> 1) goto LAB_0c8d45b6;
          iVar6 = (int)puVar5 + 9;
LAB_0c8d6b48:
          if (uVar21 == 0) goto LAB_0c8d4624;
          pcVar7 = (char *)(iVar6 + -1);
          piVar29 = unaff_r5 + 2;
          while( true ) {
            piVar29 = (int *)((int)piVar29 + 1);
            pcVar7 = pcVar7 + 1;
            if (*(char *)piVar29 != *pcVar7) break;
            if ((char *)((int)unaff_r5 + (uVar21 - (int)piVar29) + 8) == (char *)0x0)
            goto LAB_0c8d4624;
          }
        }
        else {
          uVar21 = unaff_r5[3];
          if ((int)((uint)*pbVar12 << 0x1f) < 0) {
LAB_0c8d6b74:
            if (uVar21 == puVar5[3]) {
              iVar6 = puVar5[4];
              if ((bVar1 & 1) == 0) goto LAB_0c8d6b48;
              iVar8 = unaff_r5[4];
              goto LAB_0c8d45ae;
            }
          }
          else if (uVar21 == *pbVar12 >> 1) {
            iVar8 = unaff_r5[4];
            iVar6 = (int)puVar5 + 9;
LAB_0c8d45ae:
            iVar6 = FUN_0c130b48(iVar8,iVar6);
            if (iVar6 == 0) goto LAB_0c8d4624;
          }
        }
LAB_0c8d45b6:
        unaff_r5 = (int *)*unaff_r5;
        if (unaff_r5 == (int *)0x0) {
LAB_0c8d45bc:
          in_s13 = (float)unaff_r8[4];
          param_3 = (int *)(unaff_r8[3] + 1);
          in_s15 = (float)param_3;
          fVar28 = (float)unaff_r6 * in_s13;
          in_lr = unaff_r7[7];
          if (in_s15 != fVar28 && in_s15 < fVar28 == (NAN(in_s15) || NAN(fVar28)))
          goto LAB_0c8d7556;
          param_3 = (int *)unaff_r7[5];
          iVar6 = *unaff_r8;
          in_lr = (uint)unaff_r6 & (uint)param_3;
          goto LAB_0c8d45f4;
        }
      } while( true );
    }
    in_s13 = (float)unaff_r8[4];
    in_s15 = (float)(unaff_r8[3] + 1);
    if (-1 < (int)((uint)((float)unaff_r6 * in_s13 < in_s15) << 0x1f)) goto LAB_0c8d45f4;
LAB_0c8d7556:
    unaff_r4 = (int *)((int)unaff_r6 * 2);
    if ((int *)0x2 < unaff_r6) goto code_r0x0c8d7560;
    fVar28 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
    piVar29 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (piVar29 < (int *)((int)unaff_r4 + 1)) {
      piVar29 = (int *)((int)unaff_r4 + 1);
    }
    param_3 = (int *)((int)piVar29 + -1);
    unaff_r4 = piVar29;
    if (((uint)param_3 & (uint)piVar29) == 0) goto LAB_0c8d6c3c;
LAB_0c8d776a:
    unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
    unaff_r6 = (int *)unaff_r8[1];
  } while( true );
LAB_0c8d4c38:
  piVar29 = *(int **)(pbVar12 + 3);
  pbVar12 = *(byte **)(pbVar12 + 7);
  param_3 = piVar29;
  if (piVar29 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
  pbVar9 = pbVar12 + ((uint)(piVar29 + -1) & 0xfffffffc) + 4;
  pbVar13 = pbVar12;
  piVar30 = piVar29;
  do {
    pbVar10 = pbVar13 + 4;
    piVar30 = (int *)((int)piVar30 * 0x5bd1e995 ^
                     (*(int *)pbVar13 * 0x5bd1e995 ^ (uint)(*(int *)pbVar13 * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995);
    pbVar13 = pbVar10;
  } while (pbVar10 != pbVar9);
  param_3 = (int *)((uint)piVar29 & 3);
  if (param_3 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
  if (param_3 == (int *)0x3) {
    piVar30 = (int *)((uint)piVar30 ^ (uint)pbVar9[2] << 0x10 ^ (uint)pbVar9[1] << 8);
  }
  else if (param_3 != (int *)0x1) goto LAB_0c8d4c8c;
  do {
    param_3 = (int *)(uint)*pbVar9;
    piVar30 = (int *)(((uint)piVar30 ^ (uint)param_3) * 0x5bd1e995);
LAB_0c8d4c8c:
    uVar21 = ((uint)piVar30 ^ (uint)piVar30 >> 0xd) * 0x5bd1e995;
    unaff_r5 = (int *)unaff_r8[1];
    piVar30 = (int *)(uVar21 ^ uVar21 >> 0xf);
    if (unaff_r5 == (int *)0x0) {
      unaff_r7[8] = 0;
    }
    else {
      pcVar7 = (char *)((int)unaff_r5 + -1);
      unaff_r7[4] = pcVar7;
      unaff_r7[7] = (uint)unaff_r5 & (uint)pcVar7;
      if (((uint)unaff_r5 & (uint)pcVar7) == 0) {
        piVar22 = (int *)((uint)piVar30 & (uint)pcVar7);
      }
      else {
        piVar22 = piVar30;
        if (unaff_r5 <= piVar30) {
          piVar22 = (int *)((int)piVar30 - (int)unaff_r5 * ((uint)piVar30 / (uint)unaff_r5));
        }
      }
      param_3 = (int *)((int)piVar22 << 2);
      piVar16 = *(int **)(*unaff_r8 + (int)piVar22 * 4);
      unaff_r7[8] = param_3;
      if ((piVar16 != (int *)0x0) && (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0)) {
        unaff_r7[9] = piVar29;
        unaff_r7[5] = pbVar12;
        do {
          piVar29 = (int *)piVar16[1];
          if (piVar30 != piVar29) {
            param_3 = (int *)unaff_r7[7];
            if (param_3 == (int *)0x0) {
              param_3 = (int *)unaff_r7[4];
              do {
                if ((piVar22 != (int *)((uint)piVar29 & (uint)param_3)) ||
                   (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c8d4d1a;
                piVar29 = (int *)piVar16[1];
              } while (piVar30 != piVar29);
            }
            else {
              do {
                if (unaff_r5 <= piVar29) {
                  param_3 = (int *)((uint)piVar29 / (uint)unaff_r5);
                  piVar29 = (int *)((int)piVar29 - (int)unaff_r5 * (int)param_3);
                }
                if ((piVar22 != piVar29) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
                goto LAB_0c8d4d1a;
                piVar29 = (int *)piVar16[1];
              } while (piVar30 != piVar29);
            }
          }
          bVar1 = *(byte *)(piVar16 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            param_3 = (int *)unaff_r7[9];
            if (((int *)piVar16[3] == param_3) &&
               (iVar6 = FUN_0c130b48(piVar16[4],unaff_r7[5]), iVar6 == 0)) goto LAB_0c8d4da2;
          }
          else {
            param_3 = (int *)unaff_r7[9];
            if (param_3 == (int *)(uint)(bVar1 >> 1)) {
              if (param_3 == (int *)0x0) goto LAB_0c8d4da2;
              param_3 = (int *)(unaff_r7[5] + -1);
              piVar29 = piVar16 + 2;
              while( true ) {
                piVar29 = (int *)((int)piVar29 + 1);
                param_3 = (int *)((int)param_3 + 1);
                if (*(char *)piVar29 != *(char *)param_3) break;
                if ((char *)((int)(piVar16 + 2) + ((uint)(bVar1 >> 1) - (int)piVar29)) ==
                    (char *)0x0) goto LAB_0c8d4da2;
              }
            }
          }
          piVar16 = (int *)*piVar16;
        } while (piVar16 != (int *)0x0);
      }
    }
LAB_0c8d4d1a:
    unaff_r4 = (int *)FUN_0c689664(0x1c);
    if (unaff_r4 + 2 != (int *)0x0) {
      piVar29 = (int *)unaff_r7[0xb];
      if ((int)((uint)*(byte *)((int)piVar29 + -1) << 0x1f) < 0) {
        param_3 = *(int **)((int)piVar29 + 3);
        uVar15 = *(undefined4 *)((int)piVar29 + 7);
        if (param_3 < (int *)0xb) {
          *(char *)(unaff_r4 + 2) = (char)((int)param_3 << 1);
          pcVar7 = (char *)((int)unaff_r4 + 9);
        }
        else {
          cVar24 = (int)((int)param_3 + 0x11) < 0;
          unaff_r7[5] = uVar15;
          if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
          unaff_r7[7] = param_3;
          unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
          pcVar7 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar21 = unaff_r7[9];
          param_3 = (int *)unaff_r7[7];
          unaff_r4[4] = (int)pcVar7;
          uVar15 = unaff_r7[5];
          unaff_r4[2] = uVar21 | 1;
          unaff_r4[3] = (int)param_3;
        }
        param_3 = (int *)((int)param_3 + 1);
        func_0x0ca00680(pcVar7,uVar15);
      }
      else {
        iVar6 = *(int *)((int)piVar29 + 3);
        param_3 = *(int **)((int)piVar29 + 7);
        unaff_r4[2] = *(int *)((int)piVar29 + -1);
        unaff_r4[3] = iVar6;
        unaff_r4[4] = (int)param_3;
      }
      iVar6 = *(int *)(unaff_r7[0xb] + 0xf);
      unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
      unaff_r4[6] = iVar6;
    }
    fVar28 = (float)unaff_r8[4];
    fVar27 = (float)(unaff_r8[3] + 1);
    fVar26 = (float)unaff_r5 * fVar28;
    unaff_r4[1] = (int)piVar30;
    *unaff_r4 = 0;
    if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
      if (unaff_r5 == (int *)0x0) {
        piVar29 = (int *)0x1;
        goto LAB_0c8d5328;
      }
      iVar6 = *unaff_r8;
LAB_0c8d4d88:
      piVar29 = *(int **)(iVar6 + unaff_r7[8]);
      if (piVar29 == (int *)0x0) goto LAB_0c8d5446;
LAB_0c8d4d92:
      *unaff_r4 = *piVar29;
      *piVar29 = (int)unaff_r4;
    }
    else {
      piVar29 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar29 = (int *)((int)piVar29 + 1);
      }
      else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        piVar29 = (int *)((int)piVar29 + 1);
      }
LAB_0c8d5328:
      fVar28 = (float)FPRoundInt(fVar27 / fVar28,0x20,1,0);
      piVar22 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (piVar22 < piVar29) {
        piVar22 = piVar29;
      }
      if (piVar22 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r8[1];
        if ((int *)0x1 < unaff_r5) {
          piVar29 = (int *)0x1;
          piVar22 = (int *)0x2;
          goto LAB_0c8d5b9a;
        }
        puVar5 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *unaff_r8;
        *unaff_r8 = (int)puVar5;
        if (iVar6 != 0) {
          piVar22 = (int *)0x2;
          goto LAB_0c8d5372;
        }
        piVar22 = (int *)0x2;
        *puVar5 = 0;
        unaff_r8[1] = 2;
LAB_0c8d538e:
        iVar6 = 4;
        do {
          *(undefined4 *)(*unaff_r8 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while ((int)piVar22 * 4 - iVar6 != 0);
        piVar29 = (int *)unaff_r8[2];
        if (piVar29 != (int *)0x0) {
          pcVar7 = (char *)((int)piVar22 + -1);
          piVar16 = (int *)piVar29[1];
          if (((uint)pcVar7 & (uint)piVar22) != 0) {
            if (piVar22 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar22 * ((uint)piVar16 / (uint)piVar22));
            }
            *(undefined4 *)(*unaff_r8 + (int)piVar16 * 4) = 0x2013d3d4;
            piVar17 = (int *)*piVar29;
joined_r0x0c8d53cc:
            if (piVar17 != (int *)0x0) {
              do {
                piVar18 = (int *)piVar17[1];
                if (piVar22 <= piVar18) {
                  piVar18 = (int *)((int)piVar18 - (int)piVar22 * ((uint)piVar18 / (uint)piVar22));
                }
                if (piVar18 != piVar16) {
                  if (*(int *)(*unaff_r8 + (int)piVar18 * 4) != 0) goto code_r0x0c8d53de;
                  *(int **)(*unaff_r8 + (int)piVar18 * 4) = piVar29;
                }
                piVar19 = (int *)*piVar17;
                piVar16 = piVar18;
                piVar29 = piVar17;
                piVar17 = piVar19;
                if (piVar19 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d541a;
          }
LAB_0c8d62b4:
          *(undefined4 *)(*unaff_r8 + ((uint)piVar16 & (uint)pcVar7) * 4) = 0x2013d3d4;
          uVar21 = (uint)piVar16 & (uint)pcVar7;
          piVar22 = (int *)*piVar29;
          while (piVar16 = piVar22, piVar16 != (int *)0x0) {
            uVar20 = piVar16[1] & (uint)pcVar7;
            if (uVar20 != uVar21) {
              if (*(int *)(*unaff_r8 + uVar20 * 4) == 0) {
                *(int **)(*unaff_r8 + uVar20 * 4) = piVar29;
              }
              else {
                *piVar29 = *piVar16;
                *piVar16 = **(int **)(*unaff_r8 + uVar20 * 4);
                **(undefined4 **)(*unaff_r8 + uVar20 * 4) = piVar16;
                piVar16 = piVar29;
                uVar20 = uVar21;
              }
            }
            uVar21 = uVar20;
            piVar29 = piVar16;
            piVar22 = (int *)*piVar16;
          }
        }
LAB_0c8d541a:
        unaff_r5 = (int *)unaff_r8[1];
      }
      else {
        piVar29 = (int *)((int)piVar22 + -1);
        if (((uint)piVar29 & (uint)piVar22) != 0) {
          piVar22 = (int *)FUN_0c14b6ec(piVar22);
        }
        unaff_r5 = (int *)unaff_r8[1];
        if (unaff_r5 < piVar22) {
          cVar24 = (int)(piVar22 + -0x10000000) < 0;
          if (piVar22 < (int *)0x40000000) {
            puVar5 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
            iVar6 = *unaff_r8;
            *unaff_r8 = (int)puVar5;
            if (iVar6 != 0) {
LAB_0c8d5372:
              FUN_0c688864(iVar6,unaff_r8[1] << 2);
              puVar5 = (undefined4 *)*unaff_r8;
            }
            pcVar7 = (char *)0x0;
            unaff_r8[1] = (int)piVar22;
            *puVar5 = 0;
            if (piVar22 != (int *)0x1) goto LAB_0c8d538e;
            piVar29 = (int *)unaff_r8[2];
            if (piVar29 != (int *)0x0) {
              piVar16 = (int *)piVar29[1];
              goto LAB_0c8d62b4;
            }
            goto LAB_0c8d541a;
          }
          goto LAB_0c8d8c1a;
        }
LAB_0c8d5b9a:
        param_3 = piVar22;
        if (param_3 < unaff_r5) {
          fVar28 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
          piVar22 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
          if ((unaff_r5 < (int *)0x3) ||
             (piVar29 = (int *)((int)unaff_r5 + -1), ((uint)piVar29 & (uint)unaff_r5) != 0)) {
            piVar22 = (int *)FUN_0c14b6ec();
            if (param_3 < piVar22) {
LAB_0c8d5cbe:
              param_3 = piVar22;
              if (unaff_r5 <= piVar22) goto LAB_0c8d541a;
            }
            else {
LAB_0c8d66a2:
              if (param_3 == (int *)0x0) {
                iVar6 = *unaff_r8;
                *unaff_r8 = 0;
                if (iVar6 == 0) {
                  unaff_r8[1] = 0;
                  iVar6 = 0;
                }
                else {
                  FUN_0c688864(iVar6,unaff_r8[1] << 2);
                  iVar6 = *unaff_r8;
                  unaff_r8[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                unaff_r7[8] = (int)piVar30 << 2;
                goto LAB_0c8d4d88;
              }
            }
LAB_0c8d5be0:
            cVar24 = (int)(param_3 + -0x10000000) < 0;
            if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
          }
          else {
            if ((int *)0x1 < piVar22) {
              piVar29 = (int *)(0x20 - LZCOUNT((char *)((int)piVar22 + -1)));
              piVar22 = (int *)(1 << ((uint)piVar29 & 0xff));
              if (param_3 < piVar22) goto LAB_0c8d5cbe;
              goto LAB_0c8d5be0;
            }
            if (piVar22 < param_3 || (int)piVar22 - (int)param_3 == 0) goto LAB_0c8d66a2;
            param_3 = (int *)0x1;
          }
          unaff_r7[9] = param_3;
          puVar5 = (undefined4 *)FUN_0c689664((int)param_3 * 4);
          iVar6 = *unaff_r8;
          uVar21 = unaff_r7[9];
          *unaff_r8 = (int)puVar5;
          if (iVar6 == 0) {
            unaff_r8[1] = uVar21;
          }
          else {
            iVar8 = unaff_r8[1];
            unaff_r7[9] = uVar21;
            FUN_0c688864(iVar6,iVar8 << 2);
            uVar21 = unaff_r7[9];
            puVar5 = (undefined4 *)*unaff_r8;
            unaff_r8[1] = uVar21;
          }
          *puVar5 = 0;
          if (uVar21 == 1) {
            piVar29 = (int *)unaff_r8[2];
            if (piVar29 != (int *)0x0) {
              uVar23 = 0;
              uVar20 = piVar29[1];
FUN_0c8d882c:
              *(undefined4 *)(*unaff_r8 + (uVar23 & uVar20) * 4) = 0x2013d3d4;
              uVar21 = uVar23 & uVar20;
              piVar22 = (int *)*piVar29;
              while (piVar16 = piVar22, piVar16 != (int *)0x0) {
                uVar20 = uVar23 & piVar16[1];
                if (uVar21 != uVar20) {
                  if (*(int *)(*unaff_r8 + uVar20 * 4) == 0) {
                    *(int **)(*unaff_r8 + uVar20 * 4) = piVar29;
                  }
                  else {
                    *piVar29 = *piVar16;
                    *piVar16 = **(undefined4 **)(*unaff_r8 + uVar20 * 4);
                    **(int **)(*unaff_r8 + uVar20 * 4) = (int)piVar16;
                    piVar16 = piVar29;
                    uVar20 = uVar21;
                  }
                }
                uVar21 = uVar20;
                piVar29 = piVar16;
                piVar22 = (int *)*piVar16;
              }
            }
          }
          else {
            iVar6 = 4;
            do {
              *(undefined4 *)(*unaff_r8 + iVar6) = 0;
              iVar6 = iVar6 + 4;
            } while ((int)param_3 * 4 - iVar6 != 0);
            piVar29 = (int *)unaff_r8[2];
            if (piVar29 != (int *)0x0) {
              uVar23 = uVar21 - 1;
              uVar20 = piVar29[1];
              if ((uVar23 & uVar21) == 0) goto FUN_0c8d882c;
              if (uVar21 <= uVar20) {
                uVar20 = uVar20 - uVar21 * (uVar20 / uVar21);
              }
              *(undefined4 *)(*unaff_r8 + uVar20 * 4) = 0x2013d3d4;
              for (piVar22 = (int *)*piVar29; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
                uVar23 = piVar22[1];
                if (uVar21 <= uVar23) {
                  uVar23 = uVar23 - uVar21 * (uVar23 / uVar21);
                }
                if (uVar23 != uVar20) {
                  if (*(int *)(*unaff_r8 + uVar23 * 4) == 0) {
                    *(int **)(*unaff_r8 + uVar23 * 4) = piVar29;
                  }
                  else {
                    *piVar29 = *piVar22;
                    *piVar22 = **(int **)(*unaff_r8 + uVar23 * 4);
                    **(undefined4 **)(*unaff_r8 + uVar23 * 4) = piVar22;
                    piVar22 = piVar29;
                    uVar23 = uVar20;
                  }
                }
                piVar29 = piVar22;
                uVar20 = uVar23;
              }
            }
          }
          goto LAB_0c8d541a;
        }
      }
      iVar6 = *unaff_r8;
      if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) == 0) {
        piVar30 = (int *)((uint)piVar30 & (uint)((int)unaff_r5 + -1));
LAB_0c8d59f0:
        unaff_r7[8] = (int)piVar30 << 2;
        goto LAB_0c8d4d88;
      }
      if (piVar30 < unaff_r5) goto LAB_0c8d59f0;
      unaff_r7[8] = ((int)piVar30 - (int)unaff_r5 * ((uint)piVar30 / (uint)unaff_r5)) * 4;
      piVar29 = *(int **)(iVar6 + unaff_r7[8]);
      if (piVar29 != (int *)0x0) goto LAB_0c8d4d92;
LAB_0c8d5446:
      *unaff_r4 = unaff_r8[2];
      iVar8 = unaff_r7[8];
      unaff_r8[2] = (int)unaff_r4;
      *(undefined4 *)(iVar6 + iVar8) = 0x2013d3d4;
      if (*unaff_r4 != 0) {
        piVar29 = *(int **)(*unaff_r4 + 4);
        if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
          piVar29 = (int *)((uint)piVar29 & (uint)((int)unaff_r5 + -1));
        }
        else if (unaff_r5 <= piVar29) {
          piVar29 = (int *)((int)piVar29 - (int)unaff_r5 * ((uint)piVar29 / (uint)unaff_r5));
        }
        *(int **)(*unaff_r8 + (int)piVar29 * 4) = unaff_r4;
      }
    }
    unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c8d4da2:
    iVar6 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
    unaff_r7[10] = (undefined4 *)(iVar6 + 0x14);
    if ((undefined4 *)(iVar6 + 0x14) == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
    pbVar12 = (byte *)unaff_r7[0xb];
    if ((int)((uint)pbVar12[-1] << 0x1f) < 0) goto LAB_0c8d4c38;
LAB_0c8d4dc4:
    piVar29 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
    param_3 = piVar29;
    if ((int *)0x3 < piVar29) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
    pbVar9 = pbVar12;
    piVar30 = param_3;
    piVar29 = param_3;
    if (param_3 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
    piVar30 = (int *)((uint)piVar30 ^ (uint)pbVar9[1] << 8);
  } while( true );
code_r0x0c8d53de:
  *piVar29 = *piVar17;
  *piVar17 = **(int **)(*unaff_r8 + (int)piVar18 * 4);
  **(undefined4 **)(*unaff_r8 + (int)piVar18 * 4) = piVar17;
  piVar17 = (int *)*piVar29;
  goto joined_r0x0c8d53cc;
code_r0x0c8d4a98:
  *piVar29 = *piVar16;
  *piVar16 = *(int *)piRam2013d3b8[(int)piVar30];
  *(int **)piRam2013d3b8[(int)piVar30] = piVar16;
  piVar16 = (int *)*piVar29;
  goto joined_r0x0c8d4a86;
code_r0x0c8d4b2c:
  bVar1 = *(byte *)(piVar22 + 2);
  puVar5 = (undefined4 *)*unaff_r7;
  piVar29 = (int *)*piVar22;
  while( true ) {
    piVar30 = piVar29;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar22[4],piVar22[2] & 0xfffffffe);
      FUN_0c688864(piVar22,0x1c);
    }
    else {
      FUN_0c688864(piVar22,0x1c);
    }
    if (piVar30 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar30 + 2);
    piVar29 = (int *)*piVar30;
    piVar22 = piVar30;
  }
  goto LAB_0c8d4f84;
code_r0x0c8d5536:
  *piVar29 = *piVar17;
  *piVar17 = *(int *)piRam2013d3b8[(int)piVar18];
  *(int **)piRam2013d3b8[(int)piVar18] = piVar17;
  piVar17 = (int *)*piVar29;
  goto joined_r0x0c8d5524;
LAB_0c8d6c3c:
  cVar24 = (int)(unaff_r4 + -0x10000000) < 0;
  if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
  puVar5 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
  iVar6 = *unaff_r8;
  *unaff_r8 = (int)puVar5;
  if (iVar6 != 0) {
LAB_0c8d6c56:
    FUN_0c688864(iVar6,unaff_r8[1] << 2);
    puVar5 = (undefined4 *)*unaff_r8;
  }
  pcVar7 = (char *)0x0;
  unaff_r8[1] = (int)unaff_r4;
  *puVar5 = 0;
  if (unaff_r4 == (int *)0x1) {
    piVar29 = (int *)unaff_r8[2];
    if (piVar29 == (int *)0x0) goto LAB_0c8d6cf2;
    piVar30 = (int *)piVar29[1];
  }
  else {
LAB_0c8d6c72:
    iVar6 = 4;
    do {
      *(undefined4 *)(*unaff_r8 + iVar6) = 0;
      iVar6 = iVar6 + 4;
    } while ((int)unaff_r4 * 4 - iVar6 != 0);
    piVar29 = (int *)unaff_r8[2];
    if (piVar29 == (int *)0x0) goto LAB_0c8d6cf2;
    pcVar7 = (char *)((int)unaff_r4 + -1);
    piVar30 = (int *)piVar29[1];
    if (((uint)pcVar7 & (uint)unaff_r4) != 0) {
      if (unaff_r4 <= piVar30) {
        piVar30 = (int *)((int)piVar30 - (int)unaff_r4 * ((uint)piVar30 / (uint)unaff_r4));
      }
      *(undefined4 *)(*unaff_r8 + (int)piVar30 * 4) = 0x2013d3d4;
LAB_0c8d6cac:
      piVar16 = piVar30;
      piVar22 = piVar29;
      piVar29 = (int *)*piVar22;
      if (piVar29 != (int *)0x0) {
        while( true ) {
          piVar30 = (int *)piVar29[1];
          if (unaff_r4 <= piVar30) {
            piVar30 = (int *)((int)piVar30 - (int)unaff_r4 * ((uint)piVar30 / (uint)unaff_r4));
          }
          if (piVar30 == piVar16) goto LAB_0c8d6cac;
          if (*(int *)(*unaff_r8 + (int)piVar30 * 4) == 0) break;
          *piVar22 = *piVar29;
          *piVar29 = **(int **)(*unaff_r8 + (int)piVar30 * 4);
          **(undefined4 **)(*unaff_r8 + (int)piVar30 * 4) = piVar29;
          piVar29 = (int *)*piVar22;
          if (piVar29 == (int *)0x0) goto LAB_0c8d6cf2;
        }
        *(int **)(*unaff_r8 + (int)piVar30 * 4) = piVar22;
        goto LAB_0c8d6cac;
      }
      goto LAB_0c8d6cf2;
    }
  }
  *(undefined4 *)(*unaff_r8 + ((uint)piVar30 & (uint)pcVar7) * 4) = 0x2013d3d4;
  uVar21 = (uint)piVar30 & (uint)pcVar7;
  piVar30 = (int *)*piVar29;
  while (piVar22 = piVar30, piVar22 != (int *)0x0) {
    uVar20 = piVar22[1] & (uint)pcVar7;
    if (uVar20 != uVar21) {
      if (*(int *)(*unaff_r8 + uVar20 * 4) == 0) {
        *(int **)(*unaff_r8 + uVar20 * 4) = piVar29;
      }
      else {
        *piVar29 = *piVar22;
        *piVar22 = **(undefined4 **)(*unaff_r8 + uVar20 * 4);
        **(int **)(*unaff_r8 + uVar20 * 4) = (int)piVar22;
        piVar22 = piVar29;
        uVar20 = uVar21;
      }
    }
    uVar21 = uVar20;
    piVar29 = piVar22;
    piVar30 = (int *)*piVar22;
  }
  goto LAB_0c8d6cf2;
LAB_0c8d45f4:
  if (in_lr == 0) goto LAB_0c8d6d0c;
LAB_0c8d45fc:
  if (unaff_r6 <= piVar30) {
    piVar30 = (int *)((int)piVar30 - (int)unaff_r6 * ((uint)piVar30 / (uint)unaff_r6));
  }
  puVar5 = *(undefined4 **)(iVar6 + (int)piVar30 * 4);
  if (puVar5 == (undefined4 *)0x0) goto LAB_0c8d6d1c;
LAB_0c8d4612:
  puVar4 = (undefined4 *)unaff_r7[0xb];
  *puVar4 = *puVar5;
  *puVar5 = puVar4;
  goto LAB_0c8d461a;
LAB_0c8d46b6:
  if ((int)((uint)*(byte *)(unaff_r7 + 700) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2be],unaff_r7[700] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2b7) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b9],unaff_r7[0x2b7] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2b2) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b4],unaff_r7[0x2b2] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2ad) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2af],unaff_r7[0x2ad] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2a8) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2aa],unaff_r7[0x2a8] & 0xfffffffe);
  }
  puVar5 = (undefined4 *)FUN_0c689664(0x20);
  piVar30 = (int *)0x0;
  *(undefined1 *)((int)puVar5 + 0x15) = 0;
  uVar3 = uRam2cc99238;
  uVar2 = uRam2cc99234;
  uVar15 = uRam2cc99230;
  *puVar5 = uRam2cc9922c;
  puVar5[3] = uVar3;
  uVar14 = uRam2cc99240;
  uVar3 = uRam2cc9923c;
  puVar5[1] = uVar15;
  puVar5[2] = uVar2;
  puVar5[4] = uVar3;
  *(undefined1 *)(puVar5 + 5) = uVar14;
  puVar4 = (undefined4 *)FUN_0c689664(0x20);
  puVar11 = (undefined4 *)unaff_r7[6];
  *puVar11 = 0x21;
  puVar11[1] = 0x15;
  puVar11[2] = puVar4;
  uVar15 = *puVar5;
  *(undefined1 *)(puVar11 + 4) = 0;
  *puVar4 = uVar15;
  puVar4[1] = puVar5[1];
  puVar4[2] = puVar5[2];
  puVar4[3] = puVar5[3];
  puVar4[4] = puVar5[4];
  *(undefined2 *)(puVar4 + 5) = *(undefined2 *)(puVar5 + 5);
  puVar11[3] = &UNK_0c986aa9;
  puVar4 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)((int)puVar4 + 0xd) = 0;
  uVar14 = uRam2cc99228;
  uVar2 = uRam2cc99224;
  uVar15 = uRam2cc99220;
  *puVar4 = uRam2cc9921c;
  puVar4[1] = uVar15;
  puVar4[2] = uVar2;
  *(undefined1 *)(puVar4 + 3) = uVar14;
  unaff_r7[3] = puVar4;
  puVar4 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined4 *)(unaff_r7[6] + 0x18) = 0xd;
  unaff_r7[0xbb] = 10;
  iVar8 = unaff_r7[6];
  *puVar4 = *(undefined4 *)unaff_r7[3];
  *(undefined4 *)(iVar8 + 0x14) = 0x11;
  iVar6 = unaff_r7[6];
  *(undefined1 *)(iVar8 + 0x24) = 0;
  *(undefined4 **)(iVar6 + 0x1c) = puVar4;
  uVar14 = uRam2cb9ec50;
  *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
  iVar6 = unaff_r7[3];
  *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar14;
  uVar15 = *(undefined4 *)(iVar6 + 4);
  *(undefined1 *)((int)unaff_r7 + 0x2f2) = 0;
  puVar4[1] = uVar15;
  puVar4[2] = *(undefined4 *)(iVar6 + 8);
  *(undefined2 *)(puVar4 + 3) = *(undefined2 *)(iVar6 + 0xc);
  *(undefined **)(unaff_r7[6] + 0x20) = &UNK_0c986b19;
  unaff_r7[0x29e] = unaff_r7[0xbb];
  unaff_r7[0x29f] = unaff_r7[0xbc];
  unaff_r7[0x2a0] = unaff_r7[0xbd];
  iVar6 = unaff_r7[6];
  *(undefined **)(iVar6 + 0x34) = &UNK_0c9878d1;
  *(undefined1 *)(iVar6 + 0x38) = 0;
  puVar4 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)(puVar4 + 3) = 0;
  uVar2 = uRam2cc99274;
  uVar15 = uRam2cc99270;
  *puVar4 = uRam2cc9926c;
  puVar4[1] = uVar15;
  puVar4[2] = uVar2;
  unaff_r7[2] = puVar4;
  puVar4 = (undefined4 *)FUN_0c689664(0x10,uVar15,uVar2,0x2cc99278);
  iVar6 = unaff_r7[6];
  puVar11 = (undefined4 *)unaff_r7[2];
  *(undefined4 *)(iVar6 + 0x40) = 0xc;
  *(undefined4 **)(iVar6 + 0x44) = puVar4;
  uVar15 = *puVar11;
  *(undefined4 *)(iVar6 + 0x3c) = 0x11;
  *puVar4 = uVar15;
  uVar15 = puVar11[1];
  *(undefined1 *)(iVar6 + 0x4c) = 0;
  puVar4[1] = uVar15;
  puVar4[2] = puVar11[2];
  *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(puVar11 + 3);
  *(undefined **)(iVar6 + 0x48) = &UNK_0c9878b1;
  piVar29 = piRam2013d3bc;
  if (piRam2013d3bc != (int *)0x0) {
    do {
      piRam2013d3b8[(int)piVar30] = 0;
      piVar22 = piRam2013d3c0;
      piVar30 = (int *)((int)piVar30 + 1);
    } while (piVar29 != piVar30);
    uRam2013d3c4 = 0;
    piRam2013d3c0 = (int *)0x0;
    if (piVar22 != (int *)0x0) {
      unaff_r7[10] = unaff_r7[6];
      *unaff_r7 = puVar5;
LAB_0c8d4846:
      iVar6 = unaff_r7[10];
      pbVar12 = (byte *)(piVar22 + 2);
      unaff_r7[0xb] = piVar22;
      FUN_0c15daf8(pbVar12,iVar6);
      puVar5 = (undefined4 *)unaff_r7[0xb];
      puVar5[5] = *(undefined4 *)(iVar6 + 0xc);
      *(undefined1 *)(puVar5 + 6) = *(undefined1 *)(iVar6 + 0x10);
      param_3 = (int *)*puVar5;
      if ((int)((uint)*pbVar12 << 0x1f) < 0) {
        piVar29 = (int *)piVar22[3];
        pbVar9 = (byte *)piVar22[4];
      }
      else {
        piVar29 = (int *)(uint)(*pbVar12 >> 1);
        pbVar9 = (byte *)((int)piVar22 + 9);
      }
      unaff_r5 = piVar29;
      if ((int *)0x3 < piVar29) {
        pbVar13 = pbVar9;
        piVar30 = piVar29;
        do {
          pbVar10 = pbVar13 + 4;
          piVar30 = (int *)((int)piVar30 * 0x5bd1e995 ^
                           (*(int *)pbVar13 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar13 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar13 = pbVar10;
        } while (pbVar10 != pbVar9 + ((uint)(piVar29 + -1) & 0xfffffffc) + 4);
        unaff_r5 = (int *)((uint)piVar29 & 3);
        pbVar9 = pbVar9 + ((uint)(piVar29 + -1) & 0xfffffffc) + 4;
        piVar29 = piVar30;
      }
      if (unaff_r5 == (int *)0x2) {
LAB_0c8d7124:
        piVar29 = (int *)((uint)piVar29 ^ (uint)pbVar9[1] << 8);
LAB_0c8d48b6:
        piVar29 = (int *)(((uint)piVar29 ^ (uint)*pbVar9) * 0x5bd1e995);
      }
      else {
        if (unaff_r5 == (int *)0x3) {
          piVar29 = (int *)((uint)piVar29 ^ (uint)pbVar9[2] << 0x10);
          goto LAB_0c8d7124;
        }
        if (unaff_r5 == (int *)0x1) goto LAB_0c8d48b6;
      }
      uVar21 = ((uint)piVar29 ^ (uint)piVar29 >> 0xd) * 0x5bd1e995;
      piVar29 = (int *)(uVar21 ^ uVar21 >> 0xf);
      *(int **)(unaff_r7[0xb] + 4) = piVar29;
      piVar30 = piRam2013d3bc;
      if (piRam2013d3bc == (int *)0x0) {
        fVar28 = fRam2013d3c8 * 0.0;
        fVar26 = (float)(uRam2013d3c4 + 1);
        if (fVar26 == fVar28 || fVar26 < fVar28 != (NAN(fVar26) || NAN(fVar28))) {
          piVar29 = (int *)0x1;
        }
        else {
          unaff_r4 = (int *)0x0;
LAB_0c8d76e2:
          piVar29 = (int *)((int)unaff_r4 + 1);
        }
        fVar28 = (float)FPRoundInt(fVar26 / fRam2013d3c8,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (unaff_r4 < piVar29) {
          unaff_r4 = piVar29;
        }
        if (unaff_r4 == (int *)0x1) {
          if ((int *)0x1 < piVar30) {
            unaff_r4 = (int *)0x2;
            piVar29 = (int *)0x1;
            goto LAB_0c8d7140;
          }
          unaff_r7[9] = param_3;
          piVar29 = (int *)FUN_0c689664(8);
          param_3 = (int *)unaff_r7[9];
          if (piRam2013d3b8 != (int *)0x0) {
            unaff_r4 = (int *)0x2;
            piVar30 = piRam2013d3b8;
            piRam2013d3b8 = piVar29;
            goto LAB_0c8d4a28;
          }
          unaff_r4 = (int *)0x2;
          piRam2013d3b8 = piVar29;
          *piVar29 = 0;
          piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
          iVar6 = 4;
          do {
            pcVar7 = (char *)((int)piRam2013d3b8 + iVar6);
            pcVar7[0] = '\0';
            piVar29 = piRam2013d3c0;
            pcVar7[1] = '\0';
            pcVar7[2] = '\0';
            pcVar7[3] = '\0';
            iVar6 = iVar6 + 4;
          } while ((int)unaff_r4 * 4 - iVar6 != 0);
          piVar30 = piRam2013d3bc;
          if (piRam2013d3c0 != (int *)0x0) {
            pcVar7 = (char *)((int)unaff_r4 + -1);
            piVar22 = (int *)piRam2013d3c0[1];
            if (((uint)pcVar7 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)unaff_r4 * ((uint)piVar22 / (uint)unaff_r4));
              }
              piRam2013d3b8[(int)piVar22] = 0x2013d3c0;
              piVar16 = (int *)*piVar29;
joined_r0x0c8d4a86:
              piVar30 = piRam2013d3bc;
              if (piVar16 != (int *)0x0) {
                do {
                  piVar30 = (int *)piVar16[1];
                  if (unaff_r4 <= piVar30) {
                    piVar30 = (int *)((int)piVar30 -
                                     (int)unaff_r4 * ((uint)piVar30 / (uint)unaff_r4));
                  }
                  if (piVar30 != piVar22) {
                    if (piRam2013d3b8[(int)piVar30] != 0) goto code_r0x0c8d4a98;
                    piRam2013d3b8[(int)piVar30] = (int)piVar29;
                  }
                  piVar17 = (int *)*piVar16;
                  piVar29 = piVar16;
                  piVar16 = piVar17;
                  piVar22 = piVar30;
                  piVar30 = piRam2013d3bc;
                  if (piVar17 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8d4ad8;
            }
LAB_0c8d7a40:
            piVar29 = piRam2013d3c0;
            piRam2013d3b8[(uint)piVar22 & (uint)pcVar7] = 0x2013d3c0;
            uVar21 = (uint)piVar22 & (uint)pcVar7;
            piVar30 = (int *)*piVar29;
            while (piVar22 = piVar30, piVar30 = piRam2013d3bc, piVar22 != (int *)0x0) {
              uVar20 = piVar22[1] & (uint)pcVar7;
              if (uVar20 != uVar21) {
                if (piRam2013d3b8[uVar20] == 0) {
                  piRam2013d3b8[uVar20] = (int)piVar29;
                }
                else {
                  *piVar29 = *piVar22;
                  *piVar22 = *(int *)piRam2013d3b8[uVar20];
                  *(int **)piRam2013d3b8[uVar20] = piVar22;
                  piVar22 = piVar29;
                  uVar20 = uVar21;
                }
              }
              uVar21 = uVar20;
              piVar29 = piVar22;
              piVar30 = (int *)*piVar22;
            }
          }
        }
        else {
LAB_0c8d49cc:
          piVar29 = (int *)((int)unaff_r4 + -1);
          if (((uint)piVar29 & (uint)unaff_r4) != 0) {
            unaff_r7[9] = param_3;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            param_3 = (int *)unaff_r7[9];
            piVar30 = piRam2013d3bc;
          }
          if (piVar30 < unaff_r4) {
            cVar24 = (int)(unaff_r4 + -0x10000000) < 0;
            unaff_r7[9] = param_3;
            if (unaff_r4 < (int *)0x40000000) {
              piVar29 = (int *)FUN_0c689664((int)unaff_r4 << 2);
              param_3 = (int *)unaff_r7[9];
              bVar25 = piRam2013d3b8 != (int *)0x0;
              piVar30 = piRam2013d3b8;
              piRam2013d3b8 = piVar29;
              if (bVar25) {
LAB_0c8d4a28:
                piVar29 = piRam2013d3bc;
                unaff_r7[9] = param_3;
                FUN_0c688864(piVar30,(int)piVar29 << 2);
                param_3 = (int *)unaff_r7[9];
              }
              pcVar7 = (char *)0x0;
              piRam2013d3bc = unaff_r4;
              *piRam2013d3b8 = 0;
              if (unaff_r4 != (int *)0x1) goto LAB_0c8d4a48;
              piVar30 = piRam2013d3bc;
              if (piRam2013d3c0 != (int *)0x0) {
                piVar22 = (int *)piRam2013d3c0[1];
                goto LAB_0c8d7a40;
              }
              goto LAB_0c8d4ad8;
            }
            goto LAB_0c8d8c1a;
          }
LAB_0c8d7140:
          if (unaff_r4 < piVar30) goto LAB_0c8d7146;
        }
LAB_0c8d4ad8:
        pcVar7 = (char *)((int)piVar30 + -1);
        piVar29 = *(int **)(unaff_r7[0xb] + 4);
        uVar21 = (uint)pcVar7 & (uint)piVar30;
        piVar17 = piRam2013d3b8;
        goto LAB_0c8d4ae6;
      }
      pcVar7 = (char *)((int)piRam2013d3bc + -1);
      uVar21 = (uint)piRam2013d3bc & (uint)pcVar7;
      unaff_r7[7] = pcVar7;
      if (uVar21 == 0) {
        unaff_r7[9] = (int *)((uint)pcVar7 & (uint)piVar29);
        piVar16 = (int *)((uint)pcVar7 & (uint)piVar29);
      }
      else if (piVar29 < piVar30) {
        unaff_r7[9] = piVar29;
        piVar16 = piVar29;
      }
      else {
        piVar16 = (int *)((int)piVar29 - (int)piVar30 * ((uint)piVar29 / (uint)piVar30));
        unaff_r7[9] = piVar16;
      }
      piVar17 = piRam2013d3b8;
      if (((undefined4 *)piRam2013d3b8[(int)piVar16] != (undefined4 *)0x0) &&
         (unaff_r5 = *(int **)piRam2013d3b8[(int)piVar16], unaff_r5 != (int *)0x0)) {
        unaff_r7[4] = pcVar7;
        unaff_r7[5] = param_3;
        unaff_r7[1] = piVar17;
        unaff_r7[8] = uVar21;
        do {
          piVar16 = (int *)unaff_r5[1];
          if (piVar29 != piVar16) {
            if (unaff_r7[8] == 0) {
              do {
                if ((unaff_r7[9] != ((uint)piVar16 & unaff_r7[7])) ||
                   (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d4968;
                piVar16 = (int *)unaff_r5[1];
              } while (piVar16 != piVar29);
            }
            else {
              do {
                if (piVar30 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar30 * ((uint)piVar16 / (uint)piVar30));
                }
                if (((int *)unaff_r7[9] != piVar16) ||
                   (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d4968;
                piVar16 = (int *)unaff_r5[1];
              } while (piVar29 != piVar16);
            }
          }
          bVar1 = *(byte *)(unaff_r5 + 2);
          if ((bVar1 & 1) == 0) {
            uVar21 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar12 << 0x1f) < 0) goto LAB_0c8d6b90;
            if (uVar21 != *pbVar12 >> 1) goto LAB_0c8d4962;
            pcVar7 = (char *)((int)piVar22 + 9);
LAB_0c8d6bc6:
            if (uVar21 != 0) {
              pcVar7 = pcVar7 + -1;
              piVar16 = unaff_r5 + 2;
              while( true ) {
                piVar16 = (int *)((int)piVar16 + 1);
                pcVar7 = pcVar7 + 1;
                if (*(char *)piVar16 != *pcVar7) break;
                if ((char *)((int)unaff_r5 + (uVar21 - (int)piVar16) + 8) == (char *)0x0)
                goto LAB_0c8d6be8;
              }
              goto LAB_0c8d4962;
            }
LAB_0c8d6be8:
            puVar4 = (undefined4 *)(unaff_r7[10] + 0x14);
            unaff_r7[10] = puVar4;
            piVar22 = (int *)unaff_r7[5];
            goto joined_r0x0c8d6bf2;
          }
          uVar21 = unaff_r5[3];
          if ((int)((uint)*pbVar12 << 0x1f) < 0) {
LAB_0c8d6b90:
            if (uVar21 == piVar22[3]) {
              pcVar7 = (char *)piVar22[4];
              if ((bVar1 & 1) == 0) goto LAB_0c8d6bc6;
              iVar6 = unaff_r5[4];
              goto LAB_0c8d4958;
            }
          }
          else if (uVar21 == *pbVar12 >> 1) {
            iVar6 = unaff_r5[4];
            pcVar7 = (char *)((int)piVar22 + 9);
LAB_0c8d4958:
            iVar6 = FUN_0c130b48(iVar6,pcVar7);
            if (iVar6 == 0) goto LAB_0c8d6be8;
          }
LAB_0c8d4962:
          unaff_r5 = (int *)*unaff_r5;
        } while (unaff_r5 != (int *)0x0);
LAB_0c8d4968:
        piVar17 = (int *)unaff_r7[1];
        uVar21 = unaff_r7[8];
        pcVar7 = (char *)unaff_r7[4];
        param_3 = (int *)unaff_r7[5];
      }
      fVar26 = (float)(uRam2013d3c4 + 1);
      fVar28 = (float)piVar30 * fRam2013d3c8;
      if (fVar26 == fVar28 || fVar26 < fVar28 != (NAN(fVar26) || NAN(fVar28))) {
LAB_0c8d4ae6:
        if (uVar21 == 0) goto LAB_0c8d71b2;
        if (piVar30 <= piVar29) {
          piVar29 = (int *)((int)piVar29 - (int)piVar30 * ((uint)piVar29 / (uint)piVar30));
        }
        puVar5 = (undefined4 *)piVar17[(int)piVar29];
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
        puVar4 = (undefined4 *)unaff_r7[0xb];
        *puVar4 = *puVar5;
        *puVar5 = puVar4;
      }
      else {
        unaff_r4 = (int *)((int)piVar30 * 2);
        if (piVar30 < (int *)0x3) goto LAB_0c8d76e2;
        fVar28 = (float)FPRoundInt(fVar26 / fRam2013d3c8,0x20,1,0);
        piVar29 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        if ((unaff_r7[7] & (uint)piVar30) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar29) {
          unaff_r4 = piVar29;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c8d49cc;
        unaff_r4 = (int *)0x2;
LAB_0c8d7146:
        fVar28 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
        piVar22 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        unaff_r5 = unaff_r4;
        if (((int *)0x2 < piVar30) &&
           (piVar29 = (int *)((int)piVar30 + -1), ((uint)piVar29 & (uint)piVar30) == 0)) {
          if ((int *)0x1 < piVar22) {
            piVar29 = (int *)(0x20 - LZCOUNT((char *)((int)piVar22 + -1)));
            piVar22 = (int *)(1 << ((uint)piVar29 & 0xff));
            if (unaff_r4 < piVar22) goto LAB_0c8d7852;
            goto LAB_0c8d7858;
          }
          if (piVar22 < unaff_r4 || (int)piVar22 - (int)unaff_r4 == 0) goto LAB_0c8d717c;
          unaff_r5 = (int *)0x1;
LAB_0c8d7860:
          unaff_r7[9] = param_3;
          piVar22 = (int *)FUN_0c689664((int)unaff_r5 * 4);
          piVar30 = piRam2013d3bc;
          piVar29 = piRam2013d3b8;
          param_3 = (int *)unaff_r7[9];
          bVar25 = piRam2013d3b8 != (int *)0x0;
          piRam2013d3b8 = piVar22;
          if (bVar25) {
            unaff_r7[9] = param_3;
            FUN_0c688864(piVar29,(int)piVar30 << 2);
            param_3 = (int *)unaff_r7[9];
          }
          piRam2013d3bc = unaff_r5;
          *piRam2013d3b8 = 0;
          if (unaff_r5 == (int *)0x1) {
            piVar30 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar7 = (char *)0x0;
              piVar29 = (int *)piRam2013d3c0[1];
LAB_0c8d8ae4:
              piVar22 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar29 & (uint)pcVar7] = 0x2013d3c0;
              uVar21 = (uint)piVar29 & (uint)pcVar7;
              piVar29 = (int *)*piVar22;
              while (piVar16 = piVar29, piVar30 = piRam2013d3bc, piVar16 != (int *)0x0) {
                uVar20 = piVar16[1] & (uint)pcVar7;
                if (uVar20 != uVar21) {
                  if (piRam2013d3b8[uVar20] == 0) {
                    piRam2013d3b8[uVar20] = (int)piVar22;
                  }
                  else {
                    *piVar22 = *piVar16;
                    *piVar16 = *(int *)piRam2013d3b8[uVar20];
                    *(int **)piRam2013d3b8[uVar20] = piVar16;
                    piVar16 = piVar22;
                    uVar20 = uVar21;
                  }
                }
                uVar21 = uVar20;
                piVar22 = piVar16;
                piVar29 = (int *)*piVar16;
              }
            }
          }
          else {
            iVar6 = 4;
            do {
              pcVar7 = (char *)((int)piRam2013d3b8 + iVar6);
              pcVar7[0] = '\0';
              piVar22 = piRam2013d3c0;
              pcVar7[1] = '\0';
              pcVar7[2] = '\0';
              pcVar7[3] = '\0';
              iVar6 = iVar6 + 4;
            } while ((int)unaff_r5 * 4 - iVar6 != 0);
            piVar30 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar7 = (char *)((int)unaff_r5 + -1);
              piVar29 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar7 & (uint)unaff_r5) == 0) goto LAB_0c8d8ae4;
              if (unaff_r5 <= piVar29) {
                piVar29 = (int *)((int)piVar29 - (int)unaff_r5 * ((uint)piVar29 / (uint)unaff_r5));
              }
              piRam2013d3b8[(int)piVar29] = 0x2013d3c0;
LAB_0c8d78d4:
              piVar17 = piVar29;
              piVar16 = piVar22;
              piVar22 = (int *)*piVar16;
              piVar30 = piRam2013d3bc;
              if (piVar22 != (int *)0x0) {
                while( true ) {
                  piVar29 = (int *)piVar22[1];
                  if (unaff_r5 <= piVar29) {
                    piVar29 = (int *)((int)piVar29 -
                                     (int)unaff_r5 * ((uint)piVar29 / (uint)unaff_r5));
                  }
                  if (piVar29 == piVar17) goto LAB_0c8d78d4;
                  if (piRam2013d3b8[(int)piVar29] == 0) break;
                  *piVar16 = *piVar22;
                  *piVar22 = *(int *)piRam2013d3b8[(int)piVar29];
                  *(int **)piRam2013d3b8[(int)piVar29] = piVar22;
                  piVar22 = (int *)*piVar16;
                  piVar30 = piRam2013d3bc;
                  if (piVar22 == (int *)0x0) goto LAB_0c8d4ad8;
                }
                piRam2013d3b8[(int)piVar29] = (int)piVar16;
                goto LAB_0c8d78d4;
              }
            }
          }
          goto LAB_0c8d4ad8;
        }
        unaff_r7[9] = param_3;
        piVar22 = (int *)FUN_0c14b6ec();
        param_3 = (int *)unaff_r7[9];
        if (unaff_r4 < piVar22) {
LAB_0c8d7852:
          bVar25 = piVar30 <= piVar22;
          unaff_r5 = piVar22;
          piVar30 = piRam2013d3bc;
          if (bVar25) goto LAB_0c8d4ad8;
LAB_0c8d7858:
          cVar24 = (int)(unaff_r5 + -0x10000000) < 0;
          if (unaff_r5 < (int *)0x40000000) goto LAB_0c8d7860;
          goto LAB_0c8d8c1a;
        }
LAB_0c8d717c:
        piVar30 = piRam2013d3b8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c8d7858;
        if (piRam2013d3b8 == (int *)0x0) {
          piVar17 = (int *)0x0;
          piRam2013d3b8 = unaff_r4;
        }
        else {
          iVar6 = (int)piRam2013d3bc << 2;
          piRam2013d3b8 = unaff_r4;
          unaff_r7[9] = param_3;
          FUN_0c688864(piVar30,iVar6);
          param_3 = (int *)unaff_r7[9];
          piVar17 = piRam2013d3b8;
        }
        piVar30 = (int *)0x0;
        pcVar7 = (char *)0xffffffff;
        piVar29 = *(int **)(unaff_r7[0xb] + 4);
        piRam2013d3bc = unaff_r4;
LAB_0c8d71b2:
        piVar29 = (int *)((uint)piVar29 & (uint)pcVar7);
        puVar5 = (undefined4 *)piVar17[(int)piVar29];
        uVar21 = 0;
        if (puVar5 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
        piVar22 = (int *)unaff_r7[0xb];
        *piVar22 = (int)piRam2013d3c0;
        piRam2013d3c0 = piVar22;
        piRam2013d3b8[(int)piVar29] = 0x2013d3c0;
        if (*piVar22 != 0) {
          piVar29 = *(int **)(*piVar22 + 4);
          if (uVar21 == 0) {
            piVar29 = (int *)((uint)piVar29 & (uint)pcVar7);
          }
          else if (piVar30 <= piVar29) {
            piVar29 = (int *)((int)piVar29 - (int)piVar30 * ((uint)piVar29 / (uint)piVar30));
          }
          piRam2013d3b8[(int)piVar29] = unaff_r7[0xb];
        }
      }
      uRam2013d3c4 = uRam2013d3c4 + 1;
      puVar4 = (undefined4 *)(unaff_r7[10] + 0x14);
      unaff_r7[10] = puVar4;
      piVar22 = param_3;
joined_r0x0c8d6bf2:
      if (piVar22 == (int *)0x0) {
        puVar5 = (undefined4 *)*unaff_r7;
        if (puVar4 != unaff_r7 + 0x2a8) goto LAB_0c8d4dea;
        goto LAB_0c8d4f84;
      }
      if (puVar4 == unaff_r7 + 0x2a8) goto code_r0x0c8d4b2c;
      goto LAB_0c8d4846;
    }
  }
  unaff_r7[10] = unaff_r7[6];
LAB_0c8d4dea:
  unaff_r7[0xb] = unaff_r7[10] + 1;
  unaff_r7[1] = puVar5;
  do {
    unaff_r5 = piRam2013d3bc;
    pbVar12 = (byte *)unaff_r7[0xb];
    if ((int)((uint)pbVar12[-1] << 0x1f) < 0) {
      piVar29 = *(int **)(pbVar12 + 3);
      pbVar12 = *(byte **)(pbVar12 + 7);
    }
    else {
      piVar29 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
    }
    pbVar9 = pbVar12;
    param_3 = piVar29;
    piVar30 = piVar29;
    if ((int *)0x3 < piVar29) {
      do {
        pbVar13 = pbVar9 + 4;
        piVar30 = (int *)((int)piVar30 * 0x5bd1e995 ^
                         (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18)
                         * 0x5bd1e995);
        pbVar9 = pbVar13;
      } while (pbVar13 != pbVar12 + ((uint)(piVar29 + -1) & 0xfffffffc) + 4);
      pbVar9 = pbVar12 + ((uint)(piVar29 + -1) & 0xfffffffc) + 4;
      param_3 = (int *)((uint)piVar29 & 3);
    }
    if (param_3 == (int *)0x2) {
LAB_0c8d52fe:
      piVar30 = (int *)((uint)piVar30 ^ (uint)pbVar9[1] << 8);
LAB_0c8d4e4e:
      param_3 = (int *)(uint)*pbVar9;
      piVar30 = (int *)(((uint)piVar30 ^ (uint)param_3) * 0x5bd1e995);
    }
    else {
      if (param_3 == (int *)0x3) {
        piVar30 = (int *)((uint)piVar30 ^ (uint)pbVar9[2] << 0x10);
        goto LAB_0c8d52fe;
      }
      if (param_3 == (int *)0x1) goto LAB_0c8d4e4e;
    }
    uVar21 = ((uint)piVar30 ^ (uint)piVar30 >> 0xd) * 0x5bd1e995;
    piVar30 = (int *)(uVar21 ^ uVar21 >> 0xf);
    if (piRam2013d3bc == (int *)0x0) {
      unaff_r7[8] = 0;
    }
    else {
      pcVar7 = (char *)((int)piRam2013d3bc + -1);
      uVar21 = (uint)piRam2013d3bc & (uint)pcVar7;
      unaff_r7[4] = pcVar7;
      unaff_r7[7] = uVar21;
      if (uVar21 == 0) {
        piVar22 = (int *)((uint)piVar30 & (uint)pcVar7);
      }
      else {
        piVar22 = piVar30;
        if (unaff_r5 <= piVar30) {
          piVar22 = (int *)((int)piVar30 - (int)unaff_r5 * ((uint)piVar30 / (uint)unaff_r5));
        }
      }
      param_3 = (int *)((int)piVar22 << 2);
      piVar16 = (int *)piRam2013d3b8[(int)piVar22];
      unaff_r7[8] = param_3;
      if ((piVar16 != (int *)0x0) && (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0)) {
        unaff_r7[9] = piVar29;
        unaff_r7[5] = pbVar12;
        do {
          piVar29 = (int *)piVar16[1];
          if (piVar30 != piVar29) {
            param_3 = (int *)unaff_r7[7];
            if (param_3 == (int *)0x0) {
              param_3 = (int *)unaff_r7[4];
              do {
                if ((piVar22 != (int *)((uint)piVar29 & (uint)param_3)) ||
                   (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c8d4ee4;
                piVar29 = (int *)piVar16[1];
              } while (piVar30 != piVar29);
            }
            else {
              do {
                while (unaff_r5 <= piVar29) {
                  param_3 = (int *)((uint)piVar29 / (uint)unaff_r5);
                  if ((piVar22 != (int *)((int)piVar29 - (int)unaff_r5 * (int)param_3)) ||
                     (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c8d4ee4;
                  piVar29 = (int *)piVar16[1];
                  if (piVar29 == piVar30) goto LAB_0c8d4eba;
                }
                if ((piVar22 != piVar29) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
                goto LAB_0c8d4ee4;
                piVar29 = (int *)piVar16[1];
              } while (piVar30 != piVar29);
            }
          }
LAB_0c8d4eba:
          bVar1 = *(byte *)(piVar16 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            param_3 = (int *)unaff_r7[9];
            if (((int *)piVar16[3] == param_3) &&
               (iVar6 = FUN_0c130b48(piVar16[4],unaff_r7[5]), iVar6 == 0)) goto LAB_0c8d4f6c;
          }
          else {
            param_3 = (int *)unaff_r7[9];
            if (param_3 == (int *)(uint)(bVar1 >> 1)) {
              if (param_3 == (int *)0x0) goto LAB_0c8d4f6c;
              param_3 = (int *)(unaff_r7[5] + -1);
              piVar29 = piVar16 + 2;
              while( true ) {
                piVar29 = (int *)((int)piVar29 + 1);
                param_3 = (int *)((int)param_3 + 1);
                if (*(char *)piVar29 != *(char *)param_3) break;
                if ((char *)((int)(piVar16 + 2) + ((uint)(bVar1 >> 1) - (int)piVar29)) ==
                    (char *)0x0) goto LAB_0c8d4f6c;
              }
            }
          }
          piVar16 = (int *)*piVar16;
        } while (piVar16 != (int *)0x0);
      }
    }
LAB_0c8d4ee4:
    unaff_r4 = (int *)FUN_0c689664(0x1c);
    if (unaff_r4 + 2 != (int *)0x0) {
      piVar29 = (int *)unaff_r7[0xb];
      if ((int)((uint)*(byte *)((int)piVar29 + -1) << 0x1f) < 0) {
        param_3 = *(int **)((int)piVar29 + 3);
        uVar15 = *(undefined4 *)((int)piVar29 + 7);
        if (param_3 < (int *)0xb) {
          *(char *)(unaff_r4 + 2) = (char)((int)param_3 << 1);
          pcVar7 = (char *)((int)unaff_r4 + 9);
        }
        else {
          cVar24 = (int)((int)param_3 + 0x11) < 0;
          unaff_r7[5] = uVar15;
          if ((int *)0xffffffef < param_3) {
LAB_0c8d8c1a:
            uVar31 = heapcheck();
            if (cVar24 == '\0') {
              uVar31 = CONCAT44(uRam00000023,0x13);
              piStack_c = unaff_r5;
              piStack_10 = unaff_r4;
              unaff_r7 = auStack_28;
              piVar29 = (int *)0x0;
              param_3 = (int *)0x3f800000;
              unaff_r5 = piRam00000013;
            }
            piVar22 = (int *)uVar31;
            unaff_r7[5] = (int)((ulonglong)uVar31 >> 0x20);
            iVar6 = piVar22[3];
            piVar22[4] = (int)param_3;
            *piVar22 = (int)piVar29;
            uVar21 = piVar22[1];
            piVar30 = (int *)piVar22[2];
            piVar22[3] = (int)piVar29;
            unaff_r7[1] = unaff_r5;
            unaff_r7[2] = uVar21;
            piVar22[1] = (int)piVar29;
            unaff_r7[3] = piVar30;
            piVar22[2] = (int)piVar29;
            unaff_r7[4] = iVar6;
            if (iVar6 != 0) {
              uVar20 = piVar30[1];
              if ((uVar21 & uVar21 - 1) == 0) {
                uVar20 = uVar20 & uVar21 - 1;
              }
              else if (uVar21 <= uVar20) {
                uVar20 = uVar20 - uVar21 * (uVar20 / uVar21);
              }
              unaff_r5[uVar20] = (int)(unaff_r7 + 3);
              if (piVar22[3] != 0) {
                uVar21 = piVar22[1];
                uVar20 = *(uint *)(piVar22[2] + 4);
                if ((uVar21 & uVar21 - 1) == 0) {
                  uVar20 = uVar20 & uVar21 - 1;
                }
                else if (uVar21 <= uVar20) {
                  uVar20 = uVar20 - uVar21 * (uVar20 / uVar21);
                }
                *(int **)(*piVar22 + uVar20 * 4) = piVar22 + 2;
              }
              piVar30 = (int *)unaff_r7[3];
            }
            if (piVar30 != (int *)0x0) {
              bVar1 = *(byte *)(piVar30 + 5);
              piVar29 = (int *)*piVar30;
              while( true ) {
                piVar22 = piVar29;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar30[7],piVar30[5] & 0xfffffffe);
                  FUN_0c688864(piVar30,0x24);
                }
                else {
                  FUN_0c688864(piVar30,0x24);
                }
                if (piVar22 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar22 + 5);
                piVar29 = (int *)*piVar22;
                piVar30 = piVar22;
              }
            }
            iVar6 = unaff_r7[1];
            unaff_r7[1] = 0;
            if (iVar6 != 0) {
              FUN_0c688864(iVar6,unaff_r7[2] << 2);
            }
            return;
          }
          unaff_r7[7] = param_3;
          unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
          pcVar7 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar21 = unaff_r7[9];
          param_3 = (int *)unaff_r7[7];
          unaff_r4[4] = (int)pcVar7;
          uVar15 = unaff_r7[5];
          unaff_r4[2] = uVar21 | 1;
          unaff_r4[3] = (int)param_3;
        }
        param_3 = (int *)((int)param_3 + 1);
        func_0x0ca00680(pcVar7,uVar15);
      }
      else {
        iVar6 = *(int *)((int)piVar29 + 3);
        param_3 = *(int **)((int)piVar29 + 7);
        unaff_r4[2] = *(int *)((int)piVar29 + -1);
        unaff_r4[3] = iVar6;
        unaff_r4[4] = (int)param_3;
      }
      iVar6 = *(int *)(unaff_r7[0xb] + 0xf);
      unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
      unaff_r4[6] = iVar6;
    }
    fVar28 = fRam2013d3c8;
    fVar27 = (float)(uRam2013d3c4 + 1);
    fVar26 = (float)unaff_r5 * fRam2013d3c8;
    unaff_r4[1] = (int)piVar30;
    *unaff_r4 = 0;
    if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
      if (unaff_r5 == (int *)0x0) {
        piVar29 = (int *)0x1;
        goto LAB_0c8d5480;
      }
      iVar6 = unaff_r7[8];
      piVar29 = piRam2013d3b8;
LAB_0c8d4f54:
      piVar30 = *(int **)((int)piVar29 + iVar6);
      if (piVar30 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
      *unaff_r4 = *piVar30;
      *piVar30 = (int)unaff_r4;
    }
    else {
      piVar29 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar29 = (int *)((int)piVar29 + 1);
      }
      else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        piVar29 = (int *)((int)piVar29 + 1);
      }
LAB_0c8d5480:
      fVar28 = (float)FPRoundInt(fVar27 / fVar28,0x20,1,0);
      piVar22 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (piVar22 < piVar29) {
        piVar22 = piVar29;
      }
      if (piVar22 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3bc) {
          piVar29 = (int *)0x1;
          piVar22 = (int *)0x2;
          goto LAB_0c8d5a5a;
        }
        piVar29 = (int *)FUN_0c689664(8);
        if (piRam2013d3b8 != (int *)0x0) {
          piVar22 = (int *)0x2;
          piVar16 = piRam2013d3b8;
          piRam2013d3b8 = piVar29;
          goto LAB_0c8d54ca;
        }
        piVar22 = (int *)0x2;
        piRam2013d3b8 = piVar29;
        *piVar29 = 0;
        piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
        iVar6 = 4;
        do {
          pcVar7 = (char *)((int)piRam2013d3b8 + iVar6);
          pcVar7[0] = '\0';
          piVar29 = piRam2013d3c0;
          pcVar7[1] = '\0';
          pcVar7[2] = '\0';
          pcVar7[3] = '\0';
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)piVar22 * 4);
        if (piRam2013d3c0 != (int *)0x0) {
          pcVar7 = (char *)((int)piVar22 + -1);
          piVar16 = (int *)piRam2013d3c0[1];
          if (((uint)pcVar7 & (uint)piVar22) != 0) {
            if (piVar22 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar22 * ((uint)piVar16 / (uint)piVar22));
            }
            piRam2013d3b8[(int)piVar16] = 0x2013d3c0;
            piVar17 = (int *)*piVar29;
joined_r0x0c8d5524:
            if (piVar17 != (int *)0x0) {
              do {
                piVar18 = (int *)piVar17[1];
                if (piVar22 <= piVar18) {
                  piVar18 = (int *)((int)piVar18 - (int)piVar22 * ((uint)piVar18 / (uint)piVar22));
                }
                if (piVar18 != piVar16) {
                  if (piRam2013d3b8[(int)piVar18] != 0) goto code_r0x0c8d5536;
                  piRam2013d3b8[(int)piVar18] = (int)piVar29;
                }
                piVar19 = (int *)*piVar17;
                piVar16 = piVar18;
                piVar29 = piVar17;
                piVar17 = piVar19;
                if (piVar19 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d5576;
          }
LAB_0c8d631c:
          piVar29 = piRam2013d3c0;
          piRam2013d3b8[(uint)piVar16 & (uint)pcVar7] = 0x2013d3c0;
          uVar21 = (uint)piVar16 & (uint)pcVar7;
          piVar22 = (int *)*piVar29;
          while (piVar16 = piVar22, piVar16 != (int *)0x0) {
            uVar20 = piVar16[1] & (uint)pcVar7;
            if (uVar20 != uVar21) {
              if (piRam2013d3b8[uVar20] == 0) {
                piRam2013d3b8[uVar20] = (int)piVar29;
              }
              else {
                *piVar29 = *piVar16;
                *piVar16 = *(int *)piRam2013d3b8[uVar20];
                *(int **)piRam2013d3b8[uVar20] = piVar16;
                piVar16 = piVar29;
                uVar20 = uVar21;
              }
            }
            uVar21 = uVar20;
            piVar29 = piVar16;
            piVar22 = (int *)*piVar16;
          }
        }
      }
      else {
        piVar29 = (int *)((int)piVar22 + -1);
        if (((uint)piVar29 & (uint)piVar22) != 0) {
          piVar22 = (int *)FUN_0c14b6ec(piVar22);
        }
        if (piRam2013d3bc < piVar22) {
          cVar24 = (int)(piVar22 + -0x10000000) < 0;
          unaff_r5 = piRam2013d3bc;
          if ((int *)0x3fffffff < piVar22) goto LAB_0c8d8c1a;
          piVar29 = (int *)FUN_0c689664((int)piVar22 << 2);
          bVar25 = piRam2013d3b8 != (int *)0x0;
          piVar16 = piRam2013d3b8;
          piRam2013d3b8 = piVar29;
          if (bVar25) {
LAB_0c8d54ca:
            FUN_0c688864(piVar16,(int)piRam2013d3bc << 2);
          }
          pcVar7 = (char *)0x0;
          piRam2013d3bc = piVar22;
          *piRam2013d3b8 = 0;
          if (piVar22 != (int *)0x1) goto LAB_0c8d54e6;
          if (piRam2013d3c0 != (int *)0x0) {
            piVar16 = (int *)piRam2013d3c0[1];
            goto LAB_0c8d631c;
          }
        }
        else {
LAB_0c8d5a5a:
          param_3 = piVar22;
          unaff_r5 = piRam2013d3bc;
          if (param_3 < piRam2013d3bc) {
            fVar28 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
            piVar22 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
            if ((piRam2013d3bc < (int *)0x3) ||
               (piVar29 = (int *)((int)piRam2013d3bc + -1),
               ((uint)piVar29 & (uint)piRam2013d3bc) != 0)) {
              piVar22 = (int *)FUN_0c14b6ec();
              if (param_3 < piVar22) {
LAB_0c8d5b88:
                param_3 = piVar22;
                if (unaff_r5 <= piVar22) goto LAB_0c8d5576;
              }
              else {
LAB_0c8d6670:
                piVar22 = piRam2013d3b8;
                if (param_3 == (int *)0x0) {
                  if (piRam2013d3b8 == (int *)0x0) {
                    piVar29 = (int *)0x0;
                    piRam2013d3b8 = param_3;
                  }
                  else {
                    piRam2013d3b8 = param_3;
                    FUN_0c688864(piVar22,(int)piRam2013d3bc << 2);
                    piVar29 = piRam2013d3b8;
                  }
                  iVar6 = (int)piVar30 << 2;
                  unaff_r5 = (int *)0x0;
                  piRam2013d3bc = param_3;
                  unaff_r7[8] = iVar6;
                  goto LAB_0c8d4f54;
                }
              }
LAB_0c8d5aa0:
              cVar24 = (int)(param_3 + -0x10000000) < 0;
              if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar22) {
                piVar29 = (int *)(0x20 - LZCOUNT((char *)((int)piVar22 + -1)));
                piVar22 = (int *)(1 << ((uint)piVar29 & 0xff));
                if (param_3 < piVar22) goto LAB_0c8d5b88;
                goto LAB_0c8d5aa0;
              }
              if (piVar22 < param_3 || (int)piVar22 - (int)param_3 == 0) goto LAB_0c8d6670;
              param_3 = (int *)0x1;
            }
            unaff_r7[9] = param_3;
            piVar16 = (int *)FUN_0c689664((int)param_3 * 4);
            piVar22 = piRam2013d3bc;
            piVar29 = piRam2013d3b8;
            piVar17 = (int *)unaff_r7[9];
            bVar25 = piRam2013d3b8 != (int *)0x0;
            piRam2013d3b8 = piVar16;
            if (bVar25) {
              unaff_r7[9] = piVar17;
              FUN_0c688864(piVar29,(int)piVar22 << 2);
              piVar17 = (int *)unaff_r7[9];
            }
            piRam2013d3bc = piVar17;
            *piRam2013d3b8 = 0;
            if (piVar17 == (int *)0x1) {
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar7 = (char *)0x0;
                piVar29 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                piVar22 = piRam2013d3c0;
                piRam2013d3b8[(uint)piVar29 & (uint)pcVar7] = 0x2013d3c0;
                uVar21 = (uint)piVar29 & (uint)pcVar7;
                piVar29 = (int *)*piVar22;
                while (piVar16 = piVar29, piVar16 != (int *)0x0) {
                  uVar20 = (uint)pcVar7 & piVar16[1];
                  if (uVar20 != uVar21) {
                    if (piRam2013d3b8[uVar20] == 0) {
                      piRam2013d3b8[uVar20] = (int)piVar22;
                    }
                    else {
                      *piVar22 = *piVar16;
                      *piVar16 = *(int *)piRam2013d3b8[uVar20];
                      *(int **)piRam2013d3b8[uVar20] = piVar16;
                      piVar16 = piVar22;
                      uVar20 = uVar21;
                    }
                  }
                  uVar21 = uVar20;
                  piVar22 = piVar16;
                  piVar29 = (int *)*piVar16;
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                pcVar7 = (char *)((int)piRam2013d3b8 + iVar6);
                pcVar7[0] = '\0';
                piVar22 = piRam2013d3c0;
                pcVar7[1] = '\0';
                pcVar7[2] = '\0';
                pcVar7[3] = '\0';
                iVar6 = iVar6 + 4;
              } while ((int)param_3 * 4 - iVar6 != 0);
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar7 = (char *)((int)piVar17 + -1);
                piVar29 = (int *)piRam2013d3c0[1];
                if (((uint)pcVar7 & (uint)piVar17) == 0) goto LAB_0c8d8750;
                if (piVar17 <= piVar29) {
                  piVar29 = (int *)((int)piVar29 - (int)piVar17 * ((uint)piVar29 / (uint)piVar17));
                }
                piRam2013d3b8[(int)piVar29] = 0x2013d3c0;
                piVar16 = (int *)*piVar22;
                while (piVar18 = piVar16, piVar18 != (int *)0x0) {
                  piVar19 = (int *)piVar18[1];
                  if (piVar17 <= piVar19) {
                    piVar19 = (int *)((int)piVar19 - (int)piVar17 * ((uint)piVar19 / (uint)piVar17))
                    ;
                  }
                  if (piVar19 != piVar29) {
                    if (piRam2013d3b8[(int)piVar19] == 0) {
                      piRam2013d3b8[(int)piVar19] = (int)piVar22;
                    }
                    else {
                      *piVar22 = *piVar18;
                      *piVar18 = *(int *)piRam2013d3b8[(int)piVar19];
                      *(int **)piRam2013d3b8[(int)piVar19] = piVar18;
                      piVar18 = piVar22;
                      piVar19 = piVar29;
                    }
                  }
                  piVar29 = piVar19;
                  piVar22 = piVar18;
                  piVar16 = (int *)*piVar18;
                }
              }
            }
          }
        }
      }
LAB_0c8d5576:
      unaff_r5 = piRam2013d3bc;
      piVar29 = piRam2013d3b8;
      if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
        piVar30 = (int *)((uint)piVar30 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
        iVar6 = (int)piVar30 << 2;
        unaff_r7[8] = iVar6;
        goto LAB_0c8d4f54;
      }
      if (piVar30 < piRam2013d3bc) goto LAB_0c8d59d0;
      iVar6 = (int)piVar30 - (int)piRam2013d3bc * ((uint)piVar30 / (uint)piRam2013d3bc);
      unaff_r7[8] = iVar6 * 4;
      piVar30 = (int *)piVar29[iVar6];
      if (piVar30 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
      *unaff_r4 = (int)piRam2013d3c0;
      pcVar7 = (char *)((int)piVar29 + unaff_r7[8]);
      piRam2013d3c0 = unaff_r4;
      pcVar7[0] = -0x40;
      pcVar7[1] = -0x2d;
      pcVar7[2] = '\x13';
      pcVar7[3] = ' ';
      if (*unaff_r4 != 0) {
        piVar29 = *(int **)(*unaff_r4 + 4);
        if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
          piVar29 = (int *)((uint)piVar29 & (uint)((int)unaff_r5 + -1));
        }
        else if (unaff_r5 <= piVar29) {
          piVar29 = (int *)((int)piVar29 - (int)unaff_r5 * ((uint)piVar29 / (uint)unaff_r5));
        }
        piRam2013d3b8[(int)piVar29] = (int)unaff_r4;
      }
    }
    uRam2013d3c4 = uRam2013d3c4 + 1;
LAB_0c8d4f6c:
    iVar6 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
    unaff_r7[10] = (undefined4 *)(iVar6 + 0x14);
  } while ((undefined4 *)(iVar6 + 0x14) != unaff_r7 + 0x2a8);
  puVar5 = (undefined4 *)unaff_r7[1];
LAB_0c8d4f84:
  if ((int)((uint)*(byte *)(unaff_r7[6] + 0x3c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x44),*(uint *)(unaff_r7[6] + 0x3c) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7[6] + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x30),*(uint *)(unaff_r7[6] + 0x28) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7[6] + 0x14) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x1c),*(uint *)(unaff_r7[6] + 0x14) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)unaff_r7[6] << 0x1f) < 0) {
    FUN_0c688864(((uint *)unaff_r7[6])[2],*(uint *)unaff_r7[6] & 0xfffffffe);
  }
  FUN_0c688864(unaff_r7[2],0x10);
  FUN_0c688864(unaff_r7[3],0x10);
  FUN_0c688864(puVar5,0x20);
  if (piRam2013d410 != (int *)0x0) {
    piVar30 = (int *)0x2013d3b0;
    piVar29 = piRam2013d410;
    do {
      piVar16 = piVar30;
      piVar22 = piVar30;
      if (piRam2013d3b0 != (int *)0x0) {
        iVar6 = piRam2013d3b0[4];
        piVar16 = piRam2013d3b0;
        do {
          if (piVar29[2] < iVar6) {
            piVar17 = (int *)*piVar16;
            piVar22 = piVar16;
          }
          else {
            if (piVar29[2] <= iVar6) {
              if (*piVar22 != 0) {
                piVar29 = (int *)*piVar29;
                goto joined_r0x0c8d6144;
              }
              break;
            }
            piVar17 = (int *)piVar16[1];
            piVar22 = piVar16 + 1;
          }
          if (piVar17 == (int *)0x0) break;
          iVar6 = piVar17[4];
          piVar16 = piVar17;
        } while( true );
      }
      piVar17 = (int *)FUN_0c689664(0x14);
      iVar6 = piVar29[2];
      *piVar17 = 0;
      piVar17[1] = 0;
      piVar17[4] = iVar6;
      piVar17[2] = (int)piVar16;
      *piVar22 = (int)piVar17;
      piVar16 = piRam2013d3b0;
      piVar18 = (int *)*piRam2013d3ac;
      if (piVar18 != (int *)0x0) {
        piVar17 = (int *)*piVar22;
        piRam2013d3ac = piVar18;
      }
      bVar25 = piVar17 == piRam2013d3b0;
      if (bVar25) {
        piVar18 = (int *)0x1;
      }
      uVar14 = SUB41(piVar18,0);
      if (!bVar25) {
        uVar14 = 0;
      }
      *(undefined1 *)(piVar17 + 3) = uVar14;
      if (!bVar25) {
        do {
          piVar22 = (int *)piVar17[2];
          if ((char)piVar22[3] != '\0') break;
          piVar19 = (int *)piVar22[2];
          piVar18 = (int *)*piVar19;
          if (piVar22 == piVar18) {
            piVar18 = (int *)piVar19[1];
            if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
              if ((int *)*piVar22 != piVar17) {
                piVar16 = (int *)piVar22[1];
                iVar6 = *piVar16;
                piVar22[1] = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar22;
                  piVar19 = (int *)piVar22[2];
                }
                piVar16[2] = (int)piVar19;
                piVar17 = (int *)*piVar19;
                if (piVar22 == piVar17) {
                  *piVar19 = (int)piVar16;
                }
                if (piVar22 != piVar17) {
                  piVar19[1] = (int)piVar16;
                }
                *piVar16 = (int)piVar22;
                piVar22[2] = (int)piVar16;
                piVar19 = (int *)piVar16[2];
                piVar22 = piVar16;
              }
              *(undefined1 *)(piVar22 + 3) = 1;
              iVar8 = *piVar19;
              *(undefined1 *)(piVar19 + 3) = 0;
              iVar6 = *(int *)(iVar8 + 4);
              *piVar19 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar19;
              }
              piVar16 = (int *)piVar19[2];
              *(int **)(iVar8 + 8) = piVar16;
              piVar22 = (int *)*piVar16;
              if (piVar19 == piVar22) {
                *piVar16 = iVar8;
              }
              if (piVar19 != piVar22) {
                piVar16[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar19;
              piVar19[2] = iVar8;
              break;
            }
          }
          else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar22 == piVar17) {
              iVar6 = piVar17[1];
              *piVar22 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar22;
                piVar19 = (int *)piVar22[2];
              }
              piVar17[2] = (int)piVar19;
              piVar16 = (int *)*piVar19;
              if (piVar22 == piVar16) {
                *piVar19 = (int)piVar17;
              }
              if (piVar22 != piVar16) {
                piVar19[1] = (int)piVar17;
              }
              piVar17[1] = (int)piVar22;
              piVar22[2] = (int)piVar17;
              piVar19 = (int *)piVar17[2];
              piVar22 = piVar17;
            }
            *(undefined1 *)(piVar22 + 3) = 1;
            piVar22 = (int *)piVar19[1];
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar6 = *piVar22;
            piVar19[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar19;
            }
            puVar5 = (undefined4 *)piVar19[2];
            piVar22[2] = (int)puVar5;
            piVar16 = (int *)*puVar5;
            if (piVar19 == piVar16) {
              *puVar5 = piVar22;
            }
            if (piVar19 != piVar16) {
              puVar5[1] = piVar22;
            }
            *piVar22 = (int)piVar19;
            piVar19[2] = (int)piVar22;
            break;
          }
          *(undefined1 *)(piVar22 + 3) = 1;
          *(bool *)(piVar19 + 3) = piVar16 == piVar19;
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar17 = piVar19;
        } while (piVar16 != piVar19);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar29 = (int *)*piVar29;
joined_r0x0c8d6144:
    } while (piVar29 != (int *)0x0);
  }
  piVar29 = *(int **)(unaff_r11 + 8);
  if (piVar29 != (int *)0x0) {
    piVar30 = (int *)0x2013d3b0;
    do {
      piVar16 = piVar30;
      piVar22 = piVar30;
      if (piRam2013d3b0 != (int *)0x0) {
        iVar6 = piRam2013d3b0[4];
        piVar16 = piRam2013d3b0;
        do {
          if (piVar29[2] < iVar6) {
            piVar17 = (int *)*piVar16;
            piVar22 = piVar16;
          }
          else {
            if (piVar29[2] <= iVar6) {
              if (*piVar22 != 0) {
                piVar29 = (int *)*piVar29;
                goto joined_r0x0c8d6160;
              }
              break;
            }
            piVar17 = (int *)piVar16[1];
            piVar22 = piVar16 + 1;
          }
          if (piVar17 == (int *)0x0) break;
          iVar6 = piVar17[4];
          piVar16 = piVar17;
        } while( true );
      }
      piVar17 = (int *)FUN_0c689664(0x14);
      iVar6 = piVar29[2];
      *piVar17 = 0;
      piVar17[1] = 0;
      piVar17[4] = iVar6;
      piVar17[2] = (int)piVar16;
      *piVar22 = (int)piVar17;
      piVar16 = piRam2013d3b0;
      piVar18 = (int *)*piRam2013d3ac;
      if (piVar18 != (int *)0x0) {
        piVar17 = (int *)*piVar22;
        piRam2013d3ac = piVar18;
      }
      bVar25 = piVar17 == piRam2013d3b0;
      if (bVar25) {
        piVar18 = (int *)0x1;
      }
      uVar14 = SUB41(piVar18,0);
      if (!bVar25) {
        uVar14 = 0;
      }
      *(undefined1 *)(piVar17 + 3) = uVar14;
      if (!bVar25) {
        do {
          piVar22 = (int *)piVar17[2];
          if ((char)piVar22[3] != '\0') break;
          piVar19 = (int *)piVar22[2];
          piVar18 = (int *)*piVar19;
          if (piVar22 == piVar18) {
            piVar18 = (int *)piVar19[1];
            if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
              if (piVar17 != (int *)*piVar22) {
                piVar16 = (int *)piVar22[1];
                iVar6 = *piVar16;
                piVar22[1] = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar22;
                  piVar19 = (int *)piVar22[2];
                }
                piVar16[2] = (int)piVar19;
                piVar17 = (int *)*piVar19;
                if (piVar22 == piVar17) {
                  *piVar19 = (int)piVar16;
                }
                if (piVar22 != piVar17) {
                  piVar19[1] = (int)piVar16;
                }
                *piVar16 = (int)piVar22;
                piVar22[2] = (int)piVar16;
                piVar19 = (int *)piVar16[2];
                piVar22 = piVar16;
              }
              *(undefined1 *)(piVar22 + 3) = 1;
              iVar8 = *piVar19;
              *(undefined1 *)(piVar19 + 3) = 0;
              iVar6 = *(int *)(iVar8 + 4);
              *piVar19 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar19;
              }
              piVar16 = (int *)piVar19[2];
              *(int **)(iVar8 + 8) = piVar16;
              piVar22 = (int *)*piVar16;
              if (piVar19 == piVar22) {
                *piVar16 = iVar8;
              }
              if (piVar19 != piVar22) {
                piVar16[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar19;
              piVar19[2] = iVar8;
              break;
            }
          }
          else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            piVar16 = (int *)*piVar22;
            if (piVar17 == piVar16) {
              iVar6 = piVar16[1];
              *piVar22 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar22;
                piVar19 = (int *)piVar22[2];
              }
              piVar16[2] = (int)piVar19;
              piVar17 = (int *)*piVar19;
              if (piVar22 == piVar17) {
                *piVar19 = (int)piVar16;
              }
              if (piVar22 != piVar17) {
                piVar19[1] = (int)piVar16;
              }
              piVar16[1] = (int)piVar22;
              piVar22[2] = (int)piVar16;
              piVar19 = (int *)piVar16[2];
              piVar22 = piVar16;
            }
            *(undefined1 *)(piVar22 + 3) = 1;
            piVar22 = (int *)piVar19[1];
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar6 = *piVar22;
            piVar19[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar19;
            }
            puVar5 = (undefined4 *)piVar19[2];
            piVar22[2] = (int)puVar5;
            piVar16 = (int *)*puVar5;
            if (piVar19 == piVar16) {
              *puVar5 = piVar22;
            }
            if (piVar19 != piVar16) {
              puVar5[1] = piVar22;
            }
            *piVar22 = (int)piVar19;
            piVar19[2] = (int)piVar22;
            break;
          }
          *(undefined1 *)(piVar22 + 3) = 1;
          *(bool *)(piVar19 + 3) = piVar16 == piVar19;
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar17 = piVar19;
        } while (piVar16 != piVar19);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar29 = (int *)*piVar29;
joined_r0x0c8d6160:
    } while (piVar29 != (int *)0x0);
  }
  FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
  FUN_0c8d2058(0x2013d3b8,0x2013d38c);
  return;
}


