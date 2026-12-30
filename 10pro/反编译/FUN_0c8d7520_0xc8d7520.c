// FUN_0c8d7520 @ 0xc8d7520  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8d7520(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined1 uVar15;
  undefined4 uVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  int *unaff_r4;
  int *piVar22;
  int *piVar23;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  byte *unaff_r10;
  int unaff_r11;
  uint uVar24;
  uint in_lr;
  char cVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  int *piVar30;
  int *piVar31;
  undefined8 uVar32;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c8d7520:
  unaff_r7[8] = param_4;
  puVar11 = *(undefined4 **)(param_1 + param_4 * 4);
  if (puVar11 != (undefined4 *)0x0) goto LAB_0c8d4552;
LAB_0c8d752c:
  fVar27 = (float)unaff_r8[4];
  fVar29 = (float)(unaff_r8[3] + 1);
  if (-1 < (int)((uint)((float)unaff_r6 * fVar27 < fVar29) << 0x1f)) goto LAB_0c8d45f4;
LAB_0c8d7556:
  piVar22 = (int *)((int)unaff_r6 * 2);
  if (unaff_r6 < (int *)0x3) {
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    piVar30 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (piVar30 < (int *)((int)piVar22 + 1)) {
      piVar30 = (int *)((int)piVar22 + 1);
    }
    param_3 = (int *)((int)piVar30 + -1);
    uVar21 = (uint)param_3 & (uint)piVar30;
    piVar22 = piVar30;
    goto joined_r0x0c8d7766;
  }
  fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
  piVar30 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
  if (in_lr != 0) {
    piVar22 = (int *)((int)piVar22 + 1);
  }
  if (piVar22 < piVar30) {
    piVar22 = piVar30;
  }
  if (piVar22 == (int *)0x1) {
    piVar22 = (int *)0x2;
    goto LAB_0c8d7596;
  }
  param_3 = (int *)((int)piVar22 + -1);
  if (((uint)param_3 & (uint)piVar22) != 0) goto LAB_0c8d776a;
  do {
    if (unaff_r6 < piVar22) goto LAB_0c8d6c3c;
    if (unaff_r6 <= piVar22) goto LAB_0c8d6cf6;
LAB_0c8d7596:
    fVar27 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
    piVar31 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
    unaff_r5 = piVar22;
    if ((unaff_r6 < (int *)0x3) ||
       (param_3 = (int *)((int)unaff_r6 + -1), ((uint)param_3 & (uint)unaff_r6) != 0)) {
      piVar31 = (int *)FUN_0c14b6ec();
      if (piVar31 <= piVar22) {
LAB_0c8d7dfa:
        if (piVar22 == (int *)0x0) {
          iVar5 = *unaff_r8;
          *unaff_r8 = 0;
          if (iVar5 == 0) {
            unaff_r8[1] = 0;
            param_1 = 0;
          }
          else {
            FUN_0c688864(iVar5,unaff_r8[1] << 2);
            param_1 = *unaff_r8;
            unaff_r8[1] = 0;
          }
          param_3 = (int *)0xffffffff;
          unaff_r6 = (int *)0x0;
          unaff_r4 = *(int **)(unaff_r7[0xb] + 4);
          goto LAB_0c8d6d12;
        }
LAB_0c8d75dc:
        cVar25 = (int)(unaff_r5 + -0x10000000) < 0;
        if (unaff_r5 < (int *)0x40000000) goto LAB_0c8d75e4;
        goto LAB_0c8d8c1a;
      }
LAB_0c8d792e:
      unaff_r5 = piVar31;
      if (piVar31 < unaff_r6) goto LAB_0c8d75dc;
    }
    else {
      if ((int *)0x1 < piVar31) {
        param_3 = (int *)(0x20 - LZCOUNT((char *)((int)piVar31 + -1)));
        piVar31 = (int *)(1 << ((uint)param_3 & 0xff));
        if (piVar22 < piVar31) goto LAB_0c8d792e;
        goto LAB_0c8d75dc;
      }
      if (piVar31 < piVar22 || (int)piVar31 - (int)piVar22 == 0) goto LAB_0c8d7dfa;
      unaff_r5 = (int *)0x1;
LAB_0c8d75e4:
      puVar11 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
      iVar5 = *unaff_r8;
      *unaff_r8 = (int)puVar11;
      if (iVar5 == 0) {
        unaff_r8[1] = (int)unaff_r5;
      }
      else {
        FUN_0c688864(iVar5,unaff_r8[1] << 2);
        puVar11 = (undefined4 *)*unaff_r8;
        unaff_r8[1] = (int)unaff_r5;
      }
      pcVar6 = (char *)0x0;
      *puVar11 = 0;
      if (unaff_r5 == (int *)0x1) {
        piVar22 = (int *)unaff_r8[2];
        if (piVar22 != (int *)0x0) {
          piVar30 = (int *)piVar22[1];
LAB_0c8d8a7c:
          *(undefined4 *)(*unaff_r8 + ((uint)piVar30 & (uint)pcVar6) * 4) = 0x2013d3d4;
          uVar21 = (uint)piVar30 & (uint)pcVar6;
          piVar30 = (int *)*piVar22;
          while (piVar31 = piVar30, piVar31 != (int *)0x0) {
            uVar20 = piVar31[1] & (uint)pcVar6;
            if (uVar21 != uVar20) {
              if (*(int *)(*unaff_r8 + uVar20 * 4) == 0) {
                *(int **)(*unaff_r8 + uVar20 * 4) = piVar22;
              }
              else {
                *piVar22 = *piVar31;
                *piVar31 = **(undefined4 **)(*unaff_r8 + uVar20 * 4);
                **(int **)(*unaff_r8 + uVar20 * 4) = (int)piVar31;
                piVar31 = piVar22;
                uVar20 = uVar21;
              }
            }
            uVar21 = uVar20;
            piVar22 = piVar31;
            piVar30 = (int *)*piVar31;
          }
        }
      }
      else {
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r8 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while ((int)unaff_r5 * 4 - iVar5 != 0);
        piVar22 = (int *)unaff_r8[2];
        if (piVar22 != (int *)0x0) {
          pcVar6 = (char *)((int)unaff_r5 + -1);
          piVar30 = (int *)piVar22[1];
          if (((uint)pcVar6 & (uint)unaff_r5) == 0) goto LAB_0c8d8a7c;
          if (unaff_r5 <= piVar30) {
            piVar30 = (int *)((int)piVar30 - (int)unaff_r5 * ((uint)piVar30 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r8 + (int)piVar30 * 4) = 0x2013d3d4;
LAB_0c8d764a:
          piVar10 = piVar30;
          piVar31 = piVar22;
          piVar22 = (int *)*piVar31;
          if (piVar22 != (int *)0x0) {
            while( true ) {
              piVar30 = (int *)piVar22[1];
              if (unaff_r5 <= piVar30) {
                piVar30 = (int *)((int)piVar30 - (int)unaff_r5 * ((uint)piVar30 / (uint)unaff_r5));
              }
              if (piVar30 == piVar10) goto LAB_0c8d764a;
              if (*(int *)(*unaff_r8 + (int)piVar30 * 4) == 0) break;
              *piVar31 = *piVar22;
              *piVar22 = **(int **)(*unaff_r8 + (int)piVar30 * 4);
              **(undefined4 **)(*unaff_r8 + (int)piVar30 * 4) = piVar22;
              piVar22 = (int *)*piVar31;
              if (piVar22 == (int *)0x0) goto LAB_0c8d6cf2;
            }
            *(int **)(*unaff_r8 + (int)piVar30 * 4) = piVar31;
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
    unaff_r4 = *(int **)(unaff_r7[0xb] + 4);
    param_1 = *unaff_r8;
    if (in_lr != 0) goto LAB_0c8d45fc;
LAB_0c8d6d0c:
    unaff_r4 = (int *)((uint)unaff_r4 & (uint)param_3);
LAB_0c8d6d12:
    in_lr = 0;
    puVar11 = *(undefined4 **)(param_1 + (int)unaff_r4 * 4);
    if (puVar11 != (undefined4 *)0x0) goto LAB_0c8d4612;
LAB_0c8d6d1c:
    piVar22 = (int *)unaff_r7[0xb];
    *piVar22 = unaff_r8[2];
    unaff_r8[2] = (int)piVar22;
    *(undefined4 *)(*unaff_r8 + (int)unaff_r4 * 4) = 0x2013d3d4;
    if (*piVar22 != 0) {
      piVar22 = *(int **)(*piVar22 + 4);
      if (in_lr == 0) {
        piVar22 = (int *)((uint)piVar22 & (uint)param_3);
      }
      else if (unaff_r6 <= piVar22) {
        piVar22 = (int *)((int)piVar22 - (int)unaff_r6 * ((uint)piVar22 / (uint)unaff_r6));
      }
      *(undefined4 *)(*unaff_r8 + (int)piVar22 * 4) = unaff_r7[0xb];
    }
LAB_0c8d461a:
    unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c8d4624:
    puVar11 = (undefined4 *)(unaff_r7[10] + 0x14);
    unaff_r7[10] = puVar11;
    if (unaff_r7[9] == 0) {
      if (puVar11 == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
      unaff_r7[0xb] = unaff_r7[10] + 1;
      pbVar13 = (byte *)unaff_r7[0xb];
      if (-1 < (int)((uint)pbVar13[-1] << 0x1f)) goto LAB_0c8d4dc4;
      break;
    }
    if (puVar11 == unaff_r7 + 0x2c1) {
      piVar22 = (int *)unaff_r7[9];
      bVar1 = *(byte *)(piVar22 + 2);
      piVar30 = (int *)*piVar22;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar22[4],piVar22[2] & 0xfffffffe);
          FUN_0c688864(piVar22,0x1c);
        }
        else {
          FUN_0c688864(piVar22,0x1c);
        }
        if (piVar30 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar30 + 2);
        piVar22 = piVar30;
        piVar30 = (int *)*piVar30;
      }
      goto LAB_0c8d46b6;
    }
    puVar11 = (undefined4 *)unaff_r7[9];
    iVar5 = unaff_r7[10];
    unaff_r10 = (byte *)(puVar11 + 2);
    FUN_0c15daf8(unaff_r10,iVar5);
    uVar16 = *puVar11;
    puVar11[5] = *(undefined4 *)(iVar5 + 0xc);
    uVar15 = *(undefined1 *)(iVar5 + 0x10);
    unaff_r7[0xb] = puVar11;
    *(undefined1 *)(puVar11 + 6) = uVar15;
    bVar1 = *unaff_r10;
    unaff_r7[9] = uVar16;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      piVar22 = (int *)puVar11[3];
      pbVar13 = (byte *)puVar11[4];
    }
    else {
      piVar22 = (int *)(uint)(bVar1 >> 1);
      pbVar13 = (byte *)((int)puVar11 + 9);
    }
    unaff_r5 = piVar22;
    if ((int *)0x3 < piVar22) {
      pbVar8 = pbVar13;
      piVar30 = piVar22;
      do {
        pbVar14 = pbVar8 + 4;
        piVar30 = (int *)(unaff_r9 * (int)piVar30 ^
                         unaff_r9 *
                         (unaff_r9 * *(int *)pbVar8 ^ (uint)(unaff_r9 * *(int *)pbVar8) >> 0x18));
        pbVar8 = pbVar14;
      } while (pbVar14 != pbVar13 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4);
      unaff_r5 = (int *)((uint)piVar22 & 3);
      pbVar13 = pbVar13 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
      piVar22 = piVar30;
    }
    if (unaff_r5 == (int *)0x2) {
LAB_0c8d7134:
      piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar13[1] << 8);
LAB_0c8d4510:
      piVar22 = (int *)(unaff_r9 * ((uint)piVar22 ^ (uint)*pbVar13));
    }
    else {
      if (unaff_r5 == (int *)0x3) {
        piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar13[2] << 0x10);
        goto LAB_0c8d7134;
      }
      if (unaff_r5 == (int *)0x1) goto LAB_0c8d4510;
    }
    uVar21 = unaff_r9 * ((uint)piVar22 ^ (uint)piVar22 >> 0xd);
    piVar30 = (int *)unaff_r7[0xb];
    unaff_r4 = (int *)(uVar21 ^ uVar21 >> 0xf);
    piVar30[1] = (int)unaff_r4;
    unaff_r6 = (int *)unaff_r8[1];
    if (unaff_r6 != (int *)0x0) {
      param_3 = (int *)((int)unaff_r6 + -1);
      in_lr = (uint)unaff_r6 & (uint)param_3;
      unaff_r7[5] = param_3;
      if (in_lr == 0) {
        unaff_r7[8] = (int *)((uint)param_3 & (uint)unaff_r4);
        piVar22 = (int *)((uint)param_3 & (uint)unaff_r4);
      }
      else {
        if (unaff_r6 <= unaff_r4) {
          param_4 = (int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6);
          param_1 = *unaff_r8;
          goto code_r0x0c8d7520;
        }
        unaff_r7[8] = unaff_r4;
        piVar22 = unaff_r4;
      }
      param_1 = *unaff_r8;
      puVar11 = *(undefined4 **)(param_1 + (int)piVar22 * 4);
      if (puVar11 == (undefined4 *)0x0) goto LAB_0c8d752c;
LAB_0c8d4552:
      unaff_r5 = (int *)*puVar11;
      if (unaff_r5 == (int *)0x0) goto LAB_0c8d752c;
      unaff_r7[7] = in_lr;
      do {
        piVar22 = (int *)unaff_r5[1];
        if (unaff_r4 != piVar22) {
          if (unaff_r7[7] == 0) {
            do {
              if ((unaff_r7[8] != ((uint)piVar22 & unaff_r7[5])) ||
                 (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d45bc;
              piVar22 = (int *)unaff_r5[1];
            } while (unaff_r4 != piVar22);
          }
          else {
            do {
              if (unaff_r6 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)unaff_r6 * ((uint)piVar22 / (uint)unaff_r6));
              }
              if (((int *)unaff_r7[8] != piVar22) ||
                 (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d45bc;
              piVar22 = (int *)unaff_r5[1];
            } while (unaff_r4 != piVar22);
          }
        }
        bVar1 = *(byte *)(unaff_r5 + 2);
        if ((bVar1 & 1) == 0) {
          uVar21 = (uint)(bVar1 >> 1);
          if ((int)((uint)*unaff_r10 << 0x1f) < 0) goto LAB_0c8d6b74;
          if (uVar21 != *unaff_r10 >> 1) goto LAB_0c8d45b6;
          pbVar13 = unaff_r10 + 1;
LAB_0c8d6b48:
          if (uVar21 == 0) goto LAB_0c8d4624;
          pbVar13 = pbVar13 + -1;
          pbVar8 = (byte *)(unaff_r5 + 2);
          while( true ) {
            pbVar8 = pbVar8 + 1;
            pbVar13 = pbVar13 + 1;
            if (*pbVar8 != *pbVar13) break;
            if ((char *)((int)unaff_r5 + (uVar21 - (int)pbVar8) + 8) == (char *)0x0)
            goto LAB_0c8d4624;
          }
        }
        else {
          uVar21 = unaff_r5[3];
          if ((int)((uint)*unaff_r10 << 0x1f) < 0) {
LAB_0c8d6b74:
            if (uVar21 == *(uint *)(unaff_r10 + 4)) {
              pbVar13 = *(byte **)(unaff_r10 + 8);
              if ((bVar1 & 1) == 0) goto LAB_0c8d6b48;
              iVar5 = unaff_r5[4];
              goto LAB_0c8d45ae;
            }
          }
          else if (uVar21 == *unaff_r10 >> 1) {
            iVar5 = unaff_r5[4];
            pbVar13 = unaff_r10 + 1;
LAB_0c8d45ae:
            iVar5 = FUN_0c130b48(iVar5,pbVar13);
            if (iVar5 == 0) goto LAB_0c8d4624;
          }
        }
LAB_0c8d45b6:
        unaff_r5 = (int *)*unaff_r5;
      } while (unaff_r5 != (int *)0x0);
LAB_0c8d45bc:
      fVar27 = (float)unaff_r8[4];
      param_3 = (int *)(unaff_r8[3] + 1);
      fVar29 = (float)param_3;
      fVar28 = (float)unaff_r6 * fVar27;
      in_lr = unaff_r7[7];
      if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28))) goto LAB_0c8d7556;
      param_3 = (int *)unaff_r7[5];
      param_1 = *unaff_r8;
      in_lr = (uint)unaff_r6 & (uint)param_3;
LAB_0c8d45f4:
      if (in_lr == 0) goto LAB_0c8d6d0c;
LAB_0c8d45fc:
      if (unaff_r6 <= unaff_r4) {
        unaff_r4 = (int *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
      }
      puVar11 = *(undefined4 **)(param_1 + (int)unaff_r4 * 4);
      if (puVar11 == (undefined4 *)0x0) goto LAB_0c8d6d1c;
LAB_0c8d4612:
      puVar4 = (undefined4 *)unaff_r7[0xb];
      *puVar4 = *puVar11;
      *puVar11 = puVar4;
      goto LAB_0c8d461a;
    }
    fVar27 = (float)FPRoundInt((float)(unaff_r8[3] + 1) / (float)unaff_r8[4],0x20,1,0);
    piVar22 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (piVar22 < (int *)0x2) {
      puVar11 = (undefined4 *)FUN_0c689664(8);
      iVar5 = *unaff_r8;
      *unaff_r8 = (int)puVar11;
      if (iVar5 == 0) {
        piVar22 = (int *)0x2;
        *puVar11 = 0;
        unaff_r8[1] = 2;
        goto LAB_0c8d6c72;
      }
      piVar22 = (int *)0x2;
      goto LAB_0c8d6c56;
    }
    if (piVar22 == (int *)0x0) {
      piVar22 = (int *)0x1;
    }
    param_3 = (int *)((int)piVar22 + -1);
    uVar21 = (uint)param_3 & (uint)piVar22;
joined_r0x0c8d7766:
    if (uVar21 == 0) goto LAB_0c8d6c3c;
LAB_0c8d776a:
    piVar22 = (int *)FUN_0c14b6ec(piVar22);
    unaff_r6 = (int *)unaff_r8[1];
  } while( true );
LAB_0c8d4c38:
  piVar22 = *(int **)(pbVar13 + 3);
  pbVar13 = *(byte **)(pbVar13 + 7);
  param_3 = piVar22;
  if (piVar22 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
  pbVar8 = pbVar13 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
  pbVar14 = pbVar13;
  piVar30 = piVar22;
  do {
    pbVar9 = pbVar14 + 4;
    piVar30 = (int *)((int)piVar30 * 0x5bd1e995 ^
                     (*(int *)pbVar14 * 0x5bd1e995 ^ (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995);
    pbVar14 = pbVar9;
  } while (pbVar9 != pbVar8);
  param_3 = (int *)((uint)piVar22 & 3);
  if (param_3 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
  if (param_3 == (int *)0x3) {
    piVar30 = (int *)((uint)piVar30 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8);
  }
  else if (param_3 != (int *)0x1) goto LAB_0c8d4c8c;
  do {
    param_3 = (int *)(uint)*pbVar8;
    piVar30 = (int *)(((uint)piVar30 ^ (uint)param_3) * 0x5bd1e995);
LAB_0c8d4c8c:
    uVar21 = ((uint)piVar30 ^ (uint)piVar30 >> 0xd) * 0x5bd1e995;
    unaff_r5 = (int *)unaff_r8[1];
    piVar31 = (int *)(uVar21 ^ uVar21 >> 0xf);
    if (unaff_r5 == (int *)0x0) {
      unaff_r7[8] = 0;
    }
    else {
      pcVar6 = (char *)((int)unaff_r5 + -1);
      unaff_r7[4] = pcVar6;
      unaff_r7[7] = (uint)unaff_r5 & (uint)pcVar6;
      if (((uint)unaff_r5 & (uint)pcVar6) == 0) {
        piVar30 = (int *)((uint)piVar31 & (uint)pcVar6);
      }
      else {
        piVar30 = piVar31;
        if (unaff_r5 <= piVar31) {
          piVar30 = (int *)((int)piVar31 - (int)unaff_r5 * ((uint)piVar31 / (uint)unaff_r5));
        }
      }
      param_3 = (int *)((int)piVar30 << 2);
      piVar10 = *(int **)(*unaff_r8 + (int)piVar30 * 4);
      unaff_r7[8] = param_3;
      if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
        unaff_r7[9] = piVar22;
        unaff_r7[5] = pbVar13;
        do {
          piVar22 = (int *)piVar10[1];
          if (piVar31 != piVar22) {
            param_3 = (int *)unaff_r7[7];
            if (param_3 == (int *)0x0) {
              param_3 = (int *)unaff_r7[4];
              do {
                if ((piVar30 != (int *)((uint)piVar22 & (uint)param_3)) ||
                   (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c8d4d1a;
                piVar22 = (int *)piVar10[1];
              } while (piVar31 != piVar22);
            }
            else {
              do {
                if (unaff_r5 <= piVar22) {
                  param_3 = (int *)((uint)piVar22 / (uint)unaff_r5);
                  piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * (int)param_3);
                }
                if ((piVar30 != piVar22) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
                goto LAB_0c8d4d1a;
                piVar22 = (int *)piVar10[1];
              } while (piVar31 != piVar22);
            }
          }
          bVar1 = *(byte *)(piVar10 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            param_3 = (int *)unaff_r7[9];
            if (((int *)piVar10[3] == param_3) &&
               (iVar5 = FUN_0c130b48(piVar10[4],unaff_r7[5]), iVar5 == 0)) goto LAB_0c8d4da2;
          }
          else {
            param_3 = (int *)unaff_r7[9];
            if (param_3 == (int *)(uint)(bVar1 >> 1)) {
              if (param_3 == (int *)0x0) goto LAB_0c8d4da2;
              param_3 = (int *)(unaff_r7[5] + -1);
              piVar22 = piVar10 + 2;
              while( true ) {
                piVar22 = (int *)((int)piVar22 + 1);
                param_3 = (int *)((int)param_3 + 1);
                if (*(char *)piVar22 != *(char *)param_3) break;
                if ((char *)((int)(piVar10 + 2) + ((uint)(bVar1 >> 1) - (int)piVar22)) ==
                    (char *)0x0) goto LAB_0c8d4da2;
              }
            }
          }
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
      }
    }
LAB_0c8d4d1a:
    piVar22 = (int *)FUN_0c689664(0x1c);
    if (piVar22 + 2 != (int *)0x0) {
      piVar30 = (int *)unaff_r7[0xb];
      if ((int)((uint)*(byte *)((int)piVar30 + -1) << 0x1f) < 0) {
        param_3 = *(int **)((int)piVar30 + 3);
        uVar16 = *(undefined4 *)((int)piVar30 + 7);
        if (param_3 < (int *)0xb) {
          *(char *)(piVar22 + 2) = (char)((int)param_3 << 1);
          pcVar6 = (char *)((int)piVar22 + 9);
        }
        else {
          cVar25 = (int)((int)param_3 + 0x11) < 0;
          unaff_r7[5] = uVar16;
          if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
          unaff_r7[7] = param_3;
          unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
          pcVar6 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar21 = unaff_r7[9];
          param_3 = (int *)unaff_r7[7];
          piVar22[4] = (int)pcVar6;
          uVar16 = unaff_r7[5];
          piVar22[2] = uVar21 | 1;
          piVar22[3] = (int)param_3;
        }
        param_3 = (int *)((int)param_3 + 1);
        func_0x0ca00680(pcVar6,uVar16);
      }
      else {
        iVar5 = *(int *)((int)piVar30 + 3);
        param_3 = *(int **)((int)piVar30 + 7);
        piVar22[2] = *(int *)((int)piVar30 + -1);
        piVar22[3] = iVar5;
        piVar22[4] = (int)param_3;
      }
      iVar5 = *(int *)(unaff_r7[0xb] + 0xf);
      piVar22[5] = *(int *)(unaff_r7[0xb] + 0xb);
      piVar22[6] = iVar5;
    }
    fVar27 = (float)unaff_r8[4];
    fVar28 = (float)(unaff_r8[3] + 1);
    fVar29 = (float)unaff_r5 * fVar27;
    piVar22[1] = (int)piVar31;
    *piVar22 = 0;
    if (fVar28 == fVar29 || fVar28 < fVar29 != (NAN(fVar28) || NAN(fVar29))) {
      if (unaff_r5 == (int *)0x0) {
        piVar30 = (int *)0x1;
        goto LAB_0c8d5328;
      }
      iVar5 = *unaff_r8;
LAB_0c8d4d88:
      piVar30 = *(int **)(iVar5 + unaff_r7[8]);
      if (piVar30 == (int *)0x0) goto LAB_0c8d5446;
LAB_0c8d4d92:
      *piVar22 = *piVar30;
      *piVar30 = (int)piVar22;
    }
    else {
      piVar30 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar30 = (int *)((int)piVar30 + 1);
      }
      else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        piVar30 = (int *)((int)piVar30 + 1);
      }
LAB_0c8d5328:
      fVar27 = (float)FPRoundInt(fVar28 / fVar27,0x20,1,0);
      piVar10 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (piVar10 < piVar30) {
        piVar10 = piVar30;
      }
      if (piVar10 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r8[1];
        if ((int *)0x1 < unaff_r5) {
          piVar30 = (int *)0x1;
          piVar10 = (int *)0x2;
          goto LAB_0c8d5b9a;
        }
        puVar11 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *unaff_r8;
        *unaff_r8 = (int)puVar11;
        if (iVar5 != 0) {
          piVar10 = (int *)0x2;
          goto LAB_0c8d5372;
        }
        piVar10 = (int *)0x2;
        *puVar11 = 0;
        unaff_r8[1] = 2;
LAB_0c8d538e:
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r8 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while ((int)piVar10 * 4 - iVar5 != 0);
        piVar30 = (int *)unaff_r8[2];
        if (piVar30 != (int *)0x0) {
          pcVar6 = (char *)((int)piVar10 + -1);
          piVar17 = (int *)piVar30[1];
          if (((uint)pcVar6 & (uint)piVar10) != 0) {
            if (piVar10 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar10 * ((uint)piVar17 / (uint)piVar10));
            }
            *(undefined4 *)(*unaff_r8 + (int)piVar17 * 4) = 0x2013d3d4;
            piVar18 = (int *)*piVar30;
joined_r0x0c8d53cc:
            if (piVar18 != (int *)0x0) {
              do {
                piVar19 = (int *)piVar18[1];
                if (piVar10 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar10 * ((uint)piVar19 / (uint)piVar10));
                }
                if (piVar19 != piVar17) {
                  if (*(int *)(*unaff_r8 + (int)piVar19 * 4) != 0) goto code_r0x0c8d53de;
                  *(int **)(*unaff_r8 + (int)piVar19 * 4) = piVar30;
                }
                piVar23 = (int *)*piVar18;
                piVar17 = piVar19;
                piVar30 = piVar18;
                piVar18 = piVar23;
                if (piVar23 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d541a;
          }
LAB_0c8d62b4:
          *(undefined4 *)(*unaff_r8 + ((uint)piVar17 & (uint)pcVar6) * 4) = 0x2013d3d4;
          uVar21 = (uint)piVar17 & (uint)pcVar6;
          piVar10 = (int *)*piVar30;
          while (piVar17 = piVar10, piVar17 != (int *)0x0) {
            uVar20 = piVar17[1] & (uint)pcVar6;
            if (uVar20 != uVar21) {
              if (*(int *)(*unaff_r8 + uVar20 * 4) == 0) {
                *(int **)(*unaff_r8 + uVar20 * 4) = piVar30;
              }
              else {
                *piVar30 = *piVar17;
                *piVar17 = **(int **)(*unaff_r8 + uVar20 * 4);
                **(undefined4 **)(*unaff_r8 + uVar20 * 4) = piVar17;
                piVar17 = piVar30;
                uVar20 = uVar21;
              }
            }
            uVar21 = uVar20;
            piVar30 = piVar17;
            piVar10 = (int *)*piVar17;
          }
        }
LAB_0c8d541a:
        unaff_r5 = (int *)unaff_r8[1];
      }
      else {
        piVar30 = (int *)((int)piVar10 + -1);
        if (((uint)piVar30 & (uint)piVar10) != 0) {
          piVar10 = (int *)FUN_0c14b6ec(piVar10);
        }
        unaff_r5 = (int *)unaff_r8[1];
        if (unaff_r5 < piVar10) {
          cVar25 = (int)(piVar10 + -0x10000000) < 0;
          if (piVar10 < (int *)0x40000000) {
            puVar11 = (undefined4 *)FUN_0c689664((int)piVar10 << 2);
            iVar5 = *unaff_r8;
            *unaff_r8 = (int)puVar11;
            if (iVar5 != 0) {
LAB_0c8d5372:
              FUN_0c688864(iVar5,unaff_r8[1] << 2);
              puVar11 = (undefined4 *)*unaff_r8;
            }
            pcVar6 = (char *)0x0;
            unaff_r8[1] = (int)piVar10;
            *puVar11 = 0;
            if (piVar10 != (int *)0x1) goto LAB_0c8d538e;
            piVar30 = (int *)unaff_r8[2];
            if (piVar30 != (int *)0x0) {
              piVar17 = (int *)piVar30[1];
              goto LAB_0c8d62b4;
            }
            goto LAB_0c8d541a;
          }
          goto LAB_0c8d8c1a;
        }
LAB_0c8d5b9a:
        param_3 = piVar10;
        if (param_3 < unaff_r5) {
          fVar27 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
          piVar10 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
          if ((unaff_r5 < (int *)0x3) ||
             (piVar30 = (int *)((int)unaff_r5 + -1), ((uint)piVar30 & (uint)unaff_r5) != 0)) {
            piVar10 = (int *)FUN_0c14b6ec();
            if (param_3 < piVar10) {
LAB_0c8d5cbe:
              param_3 = piVar10;
              if (unaff_r5 <= piVar10) goto LAB_0c8d541a;
            }
            else {
LAB_0c8d66a2:
              if (param_3 == (int *)0x0) {
                iVar5 = *unaff_r8;
                *unaff_r8 = 0;
                if (iVar5 == 0) {
                  unaff_r8[1] = 0;
                  iVar5 = 0;
                }
                else {
                  FUN_0c688864(iVar5,unaff_r8[1] << 2);
                  iVar5 = *unaff_r8;
                  unaff_r8[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                unaff_r7[8] = (int)piVar31 << 2;
                goto LAB_0c8d4d88;
              }
            }
LAB_0c8d5be0:
            cVar25 = (int)(param_3 + -0x10000000) < 0;
            if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
          }
          else {
            if ((int *)0x1 < piVar10) {
              piVar30 = (int *)(0x20 - LZCOUNT((char *)((int)piVar10 + -1)));
              piVar10 = (int *)(1 << ((uint)piVar30 & 0xff));
              if (param_3 < piVar10) goto LAB_0c8d5cbe;
              goto LAB_0c8d5be0;
            }
            if (piVar10 < param_3 || (int)piVar10 - (int)param_3 == 0) goto LAB_0c8d66a2;
            param_3 = (int *)0x1;
          }
          unaff_r7[9] = param_3;
          puVar11 = (undefined4 *)FUN_0c689664((int)param_3 * 4);
          iVar5 = *unaff_r8;
          uVar21 = unaff_r7[9];
          *unaff_r8 = (int)puVar11;
          if (iVar5 == 0) {
            unaff_r8[1] = uVar21;
          }
          else {
            iVar7 = unaff_r8[1];
            unaff_r7[9] = uVar21;
            FUN_0c688864(iVar5,iVar7 << 2);
            uVar21 = unaff_r7[9];
            puVar11 = (undefined4 *)*unaff_r8;
            unaff_r8[1] = uVar21;
          }
          *puVar11 = 0;
          if (uVar21 == 1) {
            piVar30 = (int *)unaff_r8[2];
            if (piVar30 != (int *)0x0) {
              uVar24 = 0;
              uVar20 = piVar30[1];
FUN_0c8d882c:
              *(undefined4 *)(*unaff_r8 + (uVar24 & uVar20) * 4) = 0x2013d3d4;
              uVar21 = uVar24 & uVar20;
              piVar10 = (int *)*piVar30;
              while (piVar17 = piVar10, piVar17 != (int *)0x0) {
                uVar20 = uVar24 & piVar17[1];
                if (uVar21 != uVar20) {
                  if (*(int *)(*unaff_r8 + uVar20 * 4) == 0) {
                    *(int **)(*unaff_r8 + uVar20 * 4) = piVar30;
                  }
                  else {
                    *piVar30 = *piVar17;
                    *piVar17 = **(undefined4 **)(*unaff_r8 + uVar20 * 4);
                    **(int **)(*unaff_r8 + uVar20 * 4) = (int)piVar17;
                    piVar17 = piVar30;
                    uVar20 = uVar21;
                  }
                }
                uVar21 = uVar20;
                piVar30 = piVar17;
                piVar10 = (int *)*piVar17;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*unaff_r8 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)param_3 * 4 - iVar5 != 0);
            piVar30 = (int *)unaff_r8[2];
            if (piVar30 != (int *)0x0) {
              uVar24 = uVar21 - 1;
              uVar20 = piVar30[1];
              if ((uVar24 & uVar21) == 0) goto FUN_0c8d882c;
              if (uVar21 <= uVar20) {
                uVar20 = uVar20 - uVar21 * (uVar20 / uVar21);
              }
              *(undefined4 *)(*unaff_r8 + uVar20 * 4) = 0x2013d3d4;
              for (piVar10 = (int *)*piVar30; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
                uVar24 = piVar10[1];
                if (uVar21 <= uVar24) {
                  uVar24 = uVar24 - uVar21 * (uVar24 / uVar21);
                }
                if (uVar24 != uVar20) {
                  if (*(int *)(*unaff_r8 + uVar24 * 4) == 0) {
                    *(int **)(*unaff_r8 + uVar24 * 4) = piVar30;
                  }
                  else {
                    *piVar30 = *piVar10;
                    *piVar10 = **(int **)(*unaff_r8 + uVar24 * 4);
                    **(undefined4 **)(*unaff_r8 + uVar24 * 4) = piVar10;
                    piVar10 = piVar30;
                    uVar24 = uVar20;
                  }
                }
                piVar30 = piVar10;
                uVar20 = uVar24;
              }
            }
          }
          goto LAB_0c8d541a;
        }
      }
      iVar5 = *unaff_r8;
      if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) == 0) {
        piVar31 = (int *)((uint)piVar31 & (uint)((int)unaff_r5 + -1));
LAB_0c8d59f0:
        unaff_r7[8] = (int)piVar31 << 2;
        goto LAB_0c8d4d88;
      }
      if (piVar31 < unaff_r5) goto LAB_0c8d59f0;
      unaff_r7[8] = ((int)piVar31 - (int)unaff_r5 * ((uint)piVar31 / (uint)unaff_r5)) * 4;
      piVar30 = *(int **)(iVar5 + unaff_r7[8]);
      if (piVar30 != (int *)0x0) goto LAB_0c8d4d92;
LAB_0c8d5446:
      *piVar22 = unaff_r8[2];
      iVar7 = unaff_r7[8];
      unaff_r8[2] = (int)piVar22;
      *(undefined4 *)(iVar5 + iVar7) = 0x2013d3d4;
      if (*piVar22 != 0) {
        piVar30 = *(int **)(*piVar22 + 4);
        if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
          piVar30 = (int *)((uint)piVar30 & (uint)((int)unaff_r5 + -1));
        }
        else if (unaff_r5 <= piVar30) {
          piVar30 = (int *)((int)piVar30 - (int)unaff_r5 * ((uint)piVar30 / (uint)unaff_r5));
        }
        *(int **)(*unaff_r8 + (int)piVar30 * 4) = piVar22;
      }
    }
    unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c8d4da2:
    iVar5 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
    unaff_r7[10] = (undefined4 *)(iVar5 + 0x14);
    if ((undefined4 *)(iVar5 + 0x14) == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
    pbVar13 = (byte *)unaff_r7[0xb];
    if ((int)((uint)pbVar13[-1] << 0x1f) < 0) goto LAB_0c8d4c38;
LAB_0c8d4dc4:
    piVar22 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
    param_3 = piVar22;
    if ((int *)0x3 < piVar22) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
    pbVar8 = pbVar13;
    piVar30 = param_3;
    piVar22 = param_3;
    if (param_3 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
    piVar30 = (int *)((uint)piVar30 ^ (uint)pbVar8[1] << 8);
  } while( true );
code_r0x0c8d53de:
  *piVar30 = *piVar18;
  *piVar18 = **(int **)(*unaff_r8 + (int)piVar19 * 4);
  **(undefined4 **)(*unaff_r8 + (int)piVar19 * 4) = piVar18;
  piVar18 = (int *)*piVar30;
  goto joined_r0x0c8d53cc;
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
  puVar11 = (undefined4 *)FUN_0c689664(0x20);
  piVar30 = (int *)0x0;
  *(undefined1 *)((int)puVar11 + 0x15) = 0;
  uVar3 = uRam2cc99238;
  uVar2 = uRam2cc99234;
  uVar16 = uRam2cc99230;
  *puVar11 = uRam2cc9922c;
  puVar11[3] = uVar3;
  uVar15 = uRam2cc99240;
  uVar3 = uRam2cc9923c;
  puVar11[1] = uVar16;
  puVar11[2] = uVar2;
  puVar11[4] = uVar3;
  *(undefined1 *)(puVar11 + 5) = uVar15;
  puVar4 = (undefined4 *)FUN_0c689664(0x20);
  puVar12 = (undefined4 *)unaff_r7[6];
  *puVar12 = 0x21;
  puVar12[1] = 0x15;
  puVar12[2] = puVar4;
  uVar16 = *puVar11;
  *(undefined1 *)(puVar12 + 4) = 0;
  *puVar4 = uVar16;
  puVar4[1] = puVar11[1];
  puVar4[2] = puVar11[2];
  puVar4[3] = puVar11[3];
  puVar4[4] = puVar11[4];
  *(undefined2 *)(puVar4 + 5) = *(undefined2 *)(puVar11 + 5);
  puVar12[3] = &UNK_0c986aa9;
  puVar4 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)((int)puVar4 + 0xd) = 0;
  uVar15 = uRam2cc99228;
  uVar2 = uRam2cc99224;
  uVar16 = uRam2cc99220;
  *puVar4 = uRam2cc9921c;
  puVar4[1] = uVar16;
  puVar4[2] = uVar2;
  *(undefined1 *)(puVar4 + 3) = uVar15;
  unaff_r7[3] = puVar4;
  puVar4 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined4 *)(unaff_r7[6] + 0x18) = 0xd;
  unaff_r7[0xbb] = 10;
  iVar7 = unaff_r7[6];
  *puVar4 = *(undefined4 *)unaff_r7[3];
  *(undefined4 *)(iVar7 + 0x14) = 0x11;
  iVar5 = unaff_r7[6];
  *(undefined1 *)(iVar7 + 0x24) = 0;
  *(undefined4 **)(iVar5 + 0x1c) = puVar4;
  uVar15 = uRam2cb9ec50;
  *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
  iVar5 = unaff_r7[3];
  *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar15;
  uVar16 = *(undefined4 *)(iVar5 + 4);
  *(undefined1 *)((int)unaff_r7 + 0x2f2) = 0;
  puVar4[1] = uVar16;
  puVar4[2] = *(undefined4 *)(iVar5 + 8);
  *(undefined2 *)(puVar4 + 3) = *(undefined2 *)(iVar5 + 0xc);
  *(undefined **)(unaff_r7[6] + 0x20) = &UNK_0c986b19;
  unaff_r7[0x29e] = unaff_r7[0xbb];
  unaff_r7[0x29f] = unaff_r7[0xbc];
  unaff_r7[0x2a0] = unaff_r7[0xbd];
  iVar5 = unaff_r7[6];
  *(undefined **)(iVar5 + 0x34) = &UNK_0c9878d1;
  *(undefined1 *)(iVar5 + 0x38) = 0;
  puVar4 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)(puVar4 + 3) = 0;
  uVar2 = uRam2cc99274;
  uVar16 = uRam2cc99270;
  *puVar4 = uRam2cc9926c;
  puVar4[1] = uVar16;
  puVar4[2] = uVar2;
  unaff_r7[2] = puVar4;
  puVar4 = (undefined4 *)FUN_0c689664(0x10,uVar16,uVar2,0x2cc99278);
  iVar5 = unaff_r7[6];
  puVar12 = (undefined4 *)unaff_r7[2];
  *(undefined4 *)(iVar5 + 0x40) = 0xc;
  *(undefined4 **)(iVar5 + 0x44) = puVar4;
  uVar16 = *puVar12;
  *(undefined4 *)(iVar5 + 0x3c) = 0x11;
  *puVar4 = uVar16;
  uVar16 = puVar12[1];
  *(undefined1 *)(iVar5 + 0x4c) = 0;
  puVar4[1] = uVar16;
  puVar4[2] = puVar12[2];
  *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(puVar12 + 3);
  *(undefined **)(iVar5 + 0x48) = &UNK_0c9878b1;
  piVar22 = piRam2013d3bc;
  if (piRam2013d3bc != (int *)0x0) {
    do {
      piRam2013d3b8[(int)piVar30] = 0;
      piVar31 = piRam2013d3c0;
      piVar30 = (int *)((int)piVar30 + 1);
    } while (piVar22 != piVar30);
    uRam2013d3c4 = 0;
    piRam2013d3c0 = (int *)0x0;
    if (piVar31 != (int *)0x0) {
      unaff_r7[10] = unaff_r7[6];
      *unaff_r7 = puVar11;
LAB_0c8d4846:
      iVar5 = unaff_r7[10];
      pbVar13 = (byte *)(piVar31 + 2);
      unaff_r7[0xb] = piVar31;
      FUN_0c15daf8(pbVar13,iVar5);
      puVar11 = (undefined4 *)unaff_r7[0xb];
      puVar11[5] = *(undefined4 *)(iVar5 + 0xc);
      *(undefined1 *)(puVar11 + 6) = *(undefined1 *)(iVar5 + 0x10);
      param_3 = (int *)*puVar11;
      if ((int)((uint)*pbVar13 << 0x1f) < 0) {
        piVar22 = (int *)piVar31[3];
        pbVar8 = (byte *)piVar31[4];
      }
      else {
        piVar22 = (int *)(uint)(*pbVar13 >> 1);
        pbVar8 = (byte *)((int)piVar31 + 9);
      }
      unaff_r5 = piVar22;
      if ((int *)0x3 < piVar22) {
        pbVar14 = pbVar8;
        piVar30 = piVar22;
        do {
          pbVar9 = pbVar14 + 4;
          piVar30 = (int *)((int)piVar30 * 0x5bd1e995 ^
                           (*(int *)pbVar14 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar14 = pbVar9;
        } while (pbVar9 != pbVar8 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4);
        unaff_r5 = (int *)((uint)piVar22 & 3);
        pbVar8 = pbVar8 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
        piVar22 = piVar30;
      }
      if (unaff_r5 == (int *)0x2) {
LAB_0c8d7124:
        piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar8[1] << 8);
LAB_0c8d48b6:
        piVar22 = (int *)(((uint)piVar22 ^ (uint)*pbVar8) * 0x5bd1e995);
      }
      else {
        if (unaff_r5 == (int *)0x3) {
          piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar8[2] << 0x10);
          goto LAB_0c8d7124;
        }
        if (unaff_r5 == (int *)0x1) goto LAB_0c8d48b6;
      }
      uVar21 = ((uint)piVar22 ^ (uint)piVar22 >> 0xd) * 0x5bd1e995;
      piVar30 = (int *)(uVar21 ^ uVar21 >> 0xf);
      *(int **)(unaff_r7[0xb] + 4) = piVar30;
      piVar10 = piRam2013d3bc;
      if (piRam2013d3bc == (int *)0x0) {
        fVar27 = fRam2013d3c8 * 0.0;
        fVar29 = (float)(uRam2013d3c4 + 1);
        if (fVar29 == fVar27 || fVar29 < fVar27 != (NAN(fVar29) || NAN(fVar27))) {
          piVar30 = (int *)0x1;
        }
        else {
          piVar22 = (int *)0x0;
LAB_0c8d76e2:
          piVar30 = (int *)((int)piVar22 + 1);
        }
        fVar27 = (float)FPRoundInt(fVar29 / fRam2013d3c8,0x20,1,0);
        piVar22 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if (piVar22 < piVar30) {
          piVar22 = piVar30;
        }
        if (piVar22 == (int *)0x1) {
          if ((int *)0x1 < piVar10) {
            piVar22 = (int *)0x2;
            piVar30 = (int *)0x1;
            goto LAB_0c8d7140;
          }
          unaff_r7[9] = param_3;
          piVar30 = (int *)FUN_0c689664(8);
          param_3 = (int *)unaff_r7[9];
          if (piRam2013d3b8 != (int *)0x0) {
            piVar22 = (int *)0x2;
            piVar31 = piRam2013d3b8;
            piRam2013d3b8 = piVar30;
            goto LAB_0c8d4a28;
          }
          piVar22 = (int *)0x2;
          piRam2013d3b8 = piVar30;
          *piVar30 = 0;
          piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
          iVar5 = 4;
          do {
            pcVar6 = (char *)((int)piRam2013d3b8 + iVar5);
            pcVar6[0] = '\0';
            piVar30 = piRam2013d3c0;
            pcVar6[1] = '\0';
            pcVar6[2] = '\0';
            pcVar6[3] = '\0';
            iVar5 = iVar5 + 4;
          } while ((int)piVar22 * 4 - iVar5 != 0);
          piVar10 = piRam2013d3bc;
          if (piRam2013d3c0 != (int *)0x0) {
            pcVar6 = (char *)((int)piVar22 + -1);
            piVar31 = (int *)piRam2013d3c0[1];
            if (((uint)pcVar6 & (uint)piVar22) != 0) {
              if (piVar22 <= piVar31) {
                piVar31 = (int *)((int)piVar31 - (int)piVar22 * ((uint)piVar31 / (uint)piVar22));
              }
              piRam2013d3b8[(int)piVar31] = 0x2013d3c0;
              piVar17 = (int *)*piVar30;
joined_r0x0c8d4a86:
              piVar10 = piRam2013d3bc;
              if (piVar17 != (int *)0x0) {
                do {
                  piVar10 = (int *)piVar17[1];
                  if (piVar22 <= piVar10) {
                    piVar10 = (int *)((int)piVar10 - (int)piVar22 * ((uint)piVar10 / (uint)piVar22))
                    ;
                  }
                  if (piVar10 != piVar31) {
                    if (piRam2013d3b8[(int)piVar10] != 0) goto code_r0x0c8d4a98;
                    piRam2013d3b8[(int)piVar10] = (int)piVar30;
                  }
                  piVar18 = (int *)*piVar17;
                  piVar30 = piVar17;
                  piVar17 = piVar18;
                  piVar31 = piVar10;
                  piVar10 = piRam2013d3bc;
                  if (piVar18 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8d4ad8;
            }
LAB_0c8d7a40:
            piVar22 = piRam2013d3c0;
            piRam2013d3b8[(uint)piVar31 & (uint)pcVar6] = 0x2013d3c0;
            uVar21 = (uint)piVar31 & (uint)pcVar6;
            piVar30 = (int *)*piVar22;
            while (piVar31 = piVar30, piVar10 = piRam2013d3bc, piVar31 != (int *)0x0) {
              uVar20 = piVar31[1] & (uint)pcVar6;
              if (uVar20 != uVar21) {
                if (piRam2013d3b8[uVar20] == 0) {
                  piRam2013d3b8[uVar20] = (int)piVar22;
                }
                else {
                  *piVar22 = *piVar31;
                  *piVar31 = *(int *)piRam2013d3b8[uVar20];
                  *(int **)piRam2013d3b8[uVar20] = piVar31;
                  piVar31 = piVar22;
                  uVar20 = uVar21;
                }
              }
              uVar21 = uVar20;
              piVar22 = piVar31;
              piVar30 = (int *)*piVar31;
            }
          }
        }
        else {
LAB_0c8d49cc:
          piVar30 = (int *)((int)piVar22 + -1);
          if (((uint)piVar30 & (uint)piVar22) != 0) {
            unaff_r7[9] = param_3;
            piVar22 = (int *)FUN_0c14b6ec(piVar22);
            param_3 = (int *)unaff_r7[9];
            piVar10 = piRam2013d3bc;
          }
          if (piVar10 < piVar22) {
            cVar25 = (int)(piVar22 + -0x10000000) < 0;
            unaff_r7[9] = param_3;
            if (piVar22 < (int *)0x40000000) {
              piVar30 = (int *)FUN_0c689664((int)piVar22 << 2);
              param_3 = (int *)unaff_r7[9];
              bVar26 = piRam2013d3b8 != (int *)0x0;
              piVar31 = piRam2013d3b8;
              piRam2013d3b8 = piVar30;
              if (bVar26) {
LAB_0c8d4a28:
                piVar30 = piRam2013d3bc;
                unaff_r7[9] = param_3;
                FUN_0c688864(piVar31,(int)piVar30 << 2);
                param_3 = (int *)unaff_r7[9];
              }
              pcVar6 = (char *)0x0;
              piRam2013d3bc = piVar22;
              *piRam2013d3b8 = 0;
              if (piVar22 != (int *)0x1) goto LAB_0c8d4a48;
              piVar10 = piRam2013d3bc;
              if (piRam2013d3c0 != (int *)0x0) {
                piVar31 = (int *)piRam2013d3c0[1];
                goto LAB_0c8d7a40;
              }
              goto LAB_0c8d4ad8;
            }
            goto LAB_0c8d8c1a;
          }
LAB_0c8d7140:
          if (piVar22 < piVar10) goto LAB_0c8d7146;
        }
LAB_0c8d4ad8:
        pcVar6 = (char *)((int)piVar10 + -1);
        piVar30 = *(int **)(unaff_r7[0xb] + 4);
        uVar21 = (uint)pcVar6 & (uint)piVar10;
        piVar17 = piRam2013d3b8;
        goto LAB_0c8d4ae6;
      }
      pcVar6 = (char *)((int)piRam2013d3bc + -1);
      uVar21 = (uint)piRam2013d3bc & (uint)pcVar6;
      unaff_r7[7] = pcVar6;
      if (uVar21 == 0) {
        unaff_r7[9] = (int *)((uint)pcVar6 & (uint)piVar30);
        piVar22 = (int *)((uint)pcVar6 & (uint)piVar30);
      }
      else if (piVar30 < piVar10) {
        unaff_r7[9] = piVar30;
        piVar22 = piVar30;
      }
      else {
        piVar22 = (int *)((int)piVar30 - (int)piVar10 * ((uint)piVar30 / (uint)piVar10));
        unaff_r7[9] = piVar22;
      }
      piVar17 = piRam2013d3b8;
      if (((undefined4 *)piRam2013d3b8[(int)piVar22] != (undefined4 *)0x0) &&
         (unaff_r5 = *(int **)piRam2013d3b8[(int)piVar22], unaff_r5 != (int *)0x0)) {
        unaff_r7[4] = pcVar6;
        unaff_r7[5] = param_3;
        unaff_r7[1] = piVar17;
        unaff_r7[8] = uVar21;
        do {
          piVar22 = (int *)unaff_r5[1];
          if (piVar30 != piVar22) {
            if (unaff_r7[8] == 0) {
              do {
                if ((unaff_r7[9] != ((uint)piVar22 & unaff_r7[7])) ||
                   (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d4968;
                piVar22 = (int *)unaff_r5[1];
              } while (piVar22 != piVar30);
            }
            else {
              do {
                if (piVar10 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar10 * ((uint)piVar22 / (uint)piVar10));
                }
                if (((int *)unaff_r7[9] != piVar22) ||
                   (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d4968;
                piVar22 = (int *)unaff_r5[1];
              } while (piVar30 != piVar22);
            }
          }
          bVar1 = *(byte *)(unaff_r5 + 2);
          if ((bVar1 & 1) == 0) {
            uVar21 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar13 << 0x1f) < 0) goto LAB_0c8d6b90;
            if (uVar21 != *pbVar13 >> 1) goto LAB_0c8d4962;
            pcVar6 = (char *)((int)piVar31 + 9);
LAB_0c8d6bc6:
            if (uVar21 != 0) {
              pcVar6 = pcVar6 + -1;
              piVar22 = unaff_r5 + 2;
              while( true ) {
                piVar22 = (int *)((int)piVar22 + 1);
                pcVar6 = pcVar6 + 1;
                if (*(char *)piVar22 != *pcVar6) break;
                if ((char *)((int)unaff_r5 + (uVar21 - (int)piVar22) + 8) == (char *)0x0)
                goto LAB_0c8d6be8;
              }
              goto LAB_0c8d4962;
            }
LAB_0c8d6be8:
            puVar4 = (undefined4 *)(unaff_r7[10] + 0x14);
            unaff_r7[10] = puVar4;
            piVar31 = (int *)unaff_r7[5];
            goto joined_r0x0c8d6bf2;
          }
          uVar21 = unaff_r5[3];
          if ((int)((uint)*pbVar13 << 0x1f) < 0) {
LAB_0c8d6b90:
            if (uVar21 == piVar31[3]) {
              pcVar6 = (char *)piVar31[4];
              if ((bVar1 & 1) == 0) goto LAB_0c8d6bc6;
              iVar5 = unaff_r5[4];
              goto LAB_0c8d4958;
            }
          }
          else if (uVar21 == *pbVar13 >> 1) {
            iVar5 = unaff_r5[4];
            pcVar6 = (char *)((int)piVar31 + 9);
LAB_0c8d4958:
            iVar5 = FUN_0c130b48(iVar5,pcVar6);
            if (iVar5 == 0) goto LAB_0c8d6be8;
          }
LAB_0c8d4962:
          unaff_r5 = (int *)*unaff_r5;
        } while (unaff_r5 != (int *)0x0);
LAB_0c8d4968:
        piVar17 = (int *)unaff_r7[1];
        uVar21 = unaff_r7[8];
        pcVar6 = (char *)unaff_r7[4];
        param_3 = (int *)unaff_r7[5];
      }
      fVar29 = (float)(uRam2013d3c4 + 1);
      fVar27 = (float)piVar10 * fRam2013d3c8;
      if (fVar29 == fVar27 || fVar29 < fVar27 != (NAN(fVar29) || NAN(fVar27))) {
LAB_0c8d4ae6:
        if (uVar21 == 0) goto LAB_0c8d71b2;
        if (piVar10 <= piVar30) {
          piVar30 = (int *)((int)piVar30 - (int)piVar10 * ((uint)piVar30 / (uint)piVar10));
        }
        puVar11 = (undefined4 *)piVar17[(int)piVar30];
        if (puVar11 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
        puVar4 = (undefined4 *)unaff_r7[0xb];
        *puVar4 = *puVar11;
        *puVar11 = puVar4;
      }
      else {
        piVar22 = (int *)((int)piVar10 * 2);
        if (piVar10 < (int *)0x3) goto LAB_0c8d76e2;
        fVar27 = (float)FPRoundInt(fVar29 / fRam2013d3c8,0x20,1,0);
        piVar30 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if ((unaff_r7[7] & (uint)piVar10) != 0) {
          piVar22 = (int *)((int)piVar22 + 1);
        }
        if (piVar22 < piVar30) {
          piVar22 = piVar30;
        }
        if (piVar22 != (int *)0x1) goto LAB_0c8d49cc;
        piVar22 = (int *)0x2;
LAB_0c8d7146:
        fVar27 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
        piVar31 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        unaff_r5 = piVar22;
        if (((int *)0x2 < piVar10) &&
           (piVar30 = (int *)((int)piVar10 + -1), ((uint)piVar30 & (uint)piVar10) == 0)) {
          if ((int *)0x1 < piVar31) {
            piVar30 = (int *)(0x20 - LZCOUNT((char *)((int)piVar31 + -1)));
            piVar31 = (int *)(1 << ((uint)piVar30 & 0xff));
            if (piVar22 < piVar31) goto LAB_0c8d7852;
            goto LAB_0c8d7858;
          }
          if (piVar31 < piVar22 || (int)piVar31 - (int)piVar22 == 0) goto LAB_0c8d717c;
          unaff_r5 = (int *)0x1;
LAB_0c8d7860:
          unaff_r7[9] = param_3;
          piVar31 = (int *)FUN_0c689664((int)unaff_r5 * 4);
          piVar30 = piRam2013d3bc;
          piVar22 = piRam2013d3b8;
          param_3 = (int *)unaff_r7[9];
          bVar26 = piRam2013d3b8 != (int *)0x0;
          piRam2013d3b8 = piVar31;
          if (bVar26) {
            unaff_r7[9] = param_3;
            FUN_0c688864(piVar22,(int)piVar30 << 2);
            param_3 = (int *)unaff_r7[9];
          }
          piRam2013d3bc = unaff_r5;
          *piRam2013d3b8 = 0;
          if (unaff_r5 == (int *)0x1) {
            piVar10 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar6 = (char *)0x0;
              piVar22 = (int *)piRam2013d3c0[1];
LAB_0c8d8ae4:
              piVar30 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar22 & (uint)pcVar6] = 0x2013d3c0;
              uVar21 = (uint)piVar22 & (uint)pcVar6;
              piVar22 = (int *)*piVar30;
              while (piVar31 = piVar22, piVar10 = piRam2013d3bc, piVar31 != (int *)0x0) {
                uVar20 = piVar31[1] & (uint)pcVar6;
                if (uVar20 != uVar21) {
                  if (piRam2013d3b8[uVar20] == 0) {
                    piRam2013d3b8[uVar20] = (int)piVar30;
                  }
                  else {
                    *piVar30 = *piVar31;
                    *piVar31 = *(int *)piRam2013d3b8[uVar20];
                    *(int **)piRam2013d3b8[uVar20] = piVar31;
                    piVar31 = piVar30;
                    uVar20 = uVar21;
                  }
                }
                uVar21 = uVar20;
                piVar30 = piVar31;
                piVar22 = (int *)*piVar31;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              pcVar6 = (char *)((int)piRam2013d3b8 + iVar5);
              pcVar6[0] = '\0';
              piVar30 = piRam2013d3c0;
              pcVar6[1] = '\0';
              pcVar6[2] = '\0';
              pcVar6[3] = '\0';
              iVar5 = iVar5 + 4;
            } while ((int)unaff_r5 * 4 - iVar5 != 0);
            piVar10 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar6 = (char *)((int)unaff_r5 + -1);
              piVar22 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar6 & (uint)unaff_r5) == 0) goto LAB_0c8d8ae4;
              if (unaff_r5 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
              }
              piRam2013d3b8[(int)piVar22] = 0x2013d3c0;
LAB_0c8d78d4:
              piVar17 = piVar22;
              piVar31 = piVar30;
              piVar30 = (int *)*piVar31;
              piVar10 = piRam2013d3bc;
              if (piVar30 != (int *)0x0) {
                while( true ) {
                  piVar22 = (int *)piVar30[1];
                  if (unaff_r5 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 -
                                     (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
                  }
                  if (piVar22 == piVar17) goto LAB_0c8d78d4;
                  if (piRam2013d3b8[(int)piVar22] == 0) break;
                  *piVar31 = *piVar30;
                  *piVar30 = *(int *)piRam2013d3b8[(int)piVar22];
                  *(int **)piRam2013d3b8[(int)piVar22] = piVar30;
                  piVar30 = (int *)*piVar31;
                  piVar10 = piRam2013d3bc;
                  if (piVar30 == (int *)0x0) goto LAB_0c8d4ad8;
                }
                piRam2013d3b8[(int)piVar22] = (int)piVar31;
                goto LAB_0c8d78d4;
              }
            }
          }
          goto LAB_0c8d4ad8;
        }
        unaff_r7[9] = param_3;
        piVar31 = (int *)FUN_0c14b6ec();
        param_3 = (int *)unaff_r7[9];
        if (piVar22 < piVar31) {
LAB_0c8d7852:
          bVar26 = piVar10 <= piVar31;
          unaff_r5 = piVar31;
          piVar10 = piRam2013d3bc;
          if (bVar26) goto LAB_0c8d4ad8;
LAB_0c8d7858:
          cVar25 = (int)(unaff_r5 + -0x10000000) < 0;
          if (unaff_r5 < (int *)0x40000000) goto LAB_0c8d7860;
          goto LAB_0c8d8c1a;
        }
LAB_0c8d717c:
        piVar31 = piRam2013d3b8;
        if (piVar22 != (int *)0x0) goto LAB_0c8d7858;
        if (piRam2013d3b8 == (int *)0x0) {
          piVar17 = (int *)0x0;
          piRam2013d3b8 = piVar22;
        }
        else {
          iVar5 = (int)piRam2013d3bc << 2;
          piRam2013d3b8 = piVar22;
          unaff_r7[9] = param_3;
          FUN_0c688864(piVar31,iVar5);
          param_3 = (int *)unaff_r7[9];
          piVar17 = piRam2013d3b8;
        }
        piVar10 = (int *)0x0;
        pcVar6 = (char *)0xffffffff;
        piVar30 = *(int **)(unaff_r7[0xb] + 4);
        piRam2013d3bc = piVar22;
LAB_0c8d71b2:
        piVar30 = (int *)((uint)piVar30 & (uint)pcVar6);
        puVar11 = (undefined4 *)piVar17[(int)piVar30];
        uVar21 = 0;
        if (puVar11 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
        piVar22 = (int *)unaff_r7[0xb];
        *piVar22 = (int)piRam2013d3c0;
        piRam2013d3c0 = piVar22;
        piRam2013d3b8[(int)piVar30] = 0x2013d3c0;
        if (*piVar22 != 0) {
          piVar22 = *(int **)(*piVar22 + 4);
          if (uVar21 == 0) {
            piVar22 = (int *)((uint)piVar22 & (uint)pcVar6);
          }
          else if (piVar10 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)piVar10 * ((uint)piVar22 / (uint)piVar10));
          }
          piRam2013d3b8[(int)piVar22] = unaff_r7[0xb];
        }
      }
      uRam2013d3c4 = uRam2013d3c4 + 1;
      puVar4 = (undefined4 *)(unaff_r7[10] + 0x14);
      unaff_r7[10] = puVar4;
      piVar31 = param_3;
joined_r0x0c8d6bf2:
      if (piVar31 == (int *)0x0) {
        puVar11 = (undefined4 *)*unaff_r7;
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
  unaff_r7[1] = puVar11;
  do {
    unaff_r5 = piRam2013d3bc;
    pbVar13 = (byte *)unaff_r7[0xb];
    if ((int)((uint)pbVar13[-1] << 0x1f) < 0) {
      piVar22 = *(int **)(pbVar13 + 3);
      pbVar13 = *(byte **)(pbVar13 + 7);
    }
    else {
      piVar22 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
    }
    pbVar8 = pbVar13;
    param_3 = piVar22;
    piVar30 = piVar22;
    if ((int *)0x3 < piVar22) {
      do {
        pbVar14 = pbVar8 + 4;
        piVar30 = (int *)((int)piVar30 * 0x5bd1e995 ^
                         (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18)
                         * 0x5bd1e995);
        pbVar8 = pbVar14;
      } while (pbVar14 != pbVar13 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4);
      pbVar8 = pbVar13 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
      param_3 = (int *)((uint)piVar22 & 3);
    }
    if (param_3 == (int *)0x2) {
LAB_0c8d52fe:
      piVar30 = (int *)((uint)piVar30 ^ (uint)pbVar8[1] << 8);
LAB_0c8d4e4e:
      param_3 = (int *)(uint)*pbVar8;
      piVar30 = (int *)(((uint)piVar30 ^ (uint)param_3) * 0x5bd1e995);
    }
    else {
      if (param_3 == (int *)0x3) {
        piVar30 = (int *)((uint)piVar30 ^ (uint)pbVar8[2] << 0x10);
        goto LAB_0c8d52fe;
      }
      if (param_3 == (int *)0x1) goto LAB_0c8d4e4e;
    }
    uVar21 = ((uint)piVar30 ^ (uint)piVar30 >> 0xd) * 0x5bd1e995;
    piVar31 = (int *)(uVar21 ^ uVar21 >> 0xf);
    if (piRam2013d3bc == (int *)0x0) {
      unaff_r7[8] = 0;
    }
    else {
      pcVar6 = (char *)((int)piRam2013d3bc + -1);
      uVar21 = (uint)piRam2013d3bc & (uint)pcVar6;
      unaff_r7[4] = pcVar6;
      unaff_r7[7] = uVar21;
      if (uVar21 == 0) {
        piVar30 = (int *)((uint)piVar31 & (uint)pcVar6);
      }
      else {
        piVar30 = piVar31;
        if (unaff_r5 <= piVar31) {
          piVar30 = (int *)((int)piVar31 - (int)unaff_r5 * ((uint)piVar31 / (uint)unaff_r5));
        }
      }
      param_3 = (int *)((int)piVar30 << 2);
      piVar10 = (int *)piRam2013d3b8[(int)piVar30];
      unaff_r7[8] = param_3;
      if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
        unaff_r7[9] = piVar22;
        unaff_r7[5] = pbVar13;
        do {
          piVar22 = (int *)piVar10[1];
          if (piVar31 != piVar22) {
            param_3 = (int *)unaff_r7[7];
            if (param_3 == (int *)0x0) {
              param_3 = (int *)unaff_r7[4];
              do {
                if ((piVar30 != (int *)((uint)piVar22 & (uint)param_3)) ||
                   (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c8d4ee4;
                piVar22 = (int *)piVar10[1];
              } while (piVar31 != piVar22);
            }
            else {
              do {
                while (unaff_r5 <= piVar22) {
                  param_3 = (int *)((uint)piVar22 / (uint)unaff_r5);
                  if ((piVar30 != (int *)((int)piVar22 - (int)unaff_r5 * (int)param_3)) ||
                     (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c8d4ee4;
                  piVar22 = (int *)piVar10[1];
                  if (piVar22 == piVar31) goto LAB_0c8d4eba;
                }
                if ((piVar30 != piVar22) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
                goto LAB_0c8d4ee4;
                piVar22 = (int *)piVar10[1];
              } while (piVar31 != piVar22);
            }
          }
LAB_0c8d4eba:
          bVar1 = *(byte *)(piVar10 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            param_3 = (int *)unaff_r7[9];
            if (((int *)piVar10[3] == param_3) &&
               (iVar5 = FUN_0c130b48(piVar10[4],unaff_r7[5]), iVar5 == 0)) goto LAB_0c8d4f6c;
          }
          else {
            param_3 = (int *)unaff_r7[9];
            if (param_3 == (int *)(uint)(bVar1 >> 1)) {
              if (param_3 == (int *)0x0) goto LAB_0c8d4f6c;
              param_3 = (int *)(unaff_r7[5] + -1);
              piVar22 = piVar10 + 2;
              while( true ) {
                piVar22 = (int *)((int)piVar22 + 1);
                param_3 = (int *)((int)param_3 + 1);
                if (*(char *)piVar22 != *(char *)param_3) break;
                if ((char *)((int)(piVar10 + 2) + ((uint)(bVar1 >> 1) - (int)piVar22)) ==
                    (char *)0x0) goto LAB_0c8d4f6c;
              }
            }
          }
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
      }
    }
LAB_0c8d4ee4:
    piVar22 = (int *)FUN_0c689664(0x1c);
    if (piVar22 + 2 != (int *)0x0) {
      piVar30 = (int *)unaff_r7[0xb];
      if ((int)((uint)*(byte *)((int)piVar30 + -1) << 0x1f) < 0) {
        param_3 = *(int **)((int)piVar30 + 3);
        uVar16 = *(undefined4 *)((int)piVar30 + 7);
        if (param_3 < (int *)0xb) {
          *(char *)(piVar22 + 2) = (char)((int)param_3 << 1);
          pcVar6 = (char *)((int)piVar22 + 9);
        }
        else {
          cVar25 = (int)((int)param_3 + 0x11) < 0;
          unaff_r7[5] = uVar16;
          if ((int *)0xffffffef < param_3) {
LAB_0c8d8c1a:
            uVar32 = heapcheck();
            if (cVar25 == '\0') {
              uVar32 = CONCAT44(uRam00000023,0x13);
              piStack_c = unaff_r5;
              piStack_10 = piVar22;
              unaff_r7 = auStack_28;
              piVar30 = (int *)0x0;
              param_3 = (int *)0x3f800000;
              unaff_r5 = piRam00000013;
            }
            piVar31 = (int *)uVar32;
            unaff_r7[5] = (int)((ulonglong)uVar32 >> 0x20);
            iVar5 = piVar31[3];
            piVar31[4] = (int)param_3;
            *piVar31 = (int)piVar30;
            uVar21 = piVar31[1];
            piVar22 = (int *)piVar31[2];
            piVar31[3] = (int)piVar30;
            unaff_r7[1] = unaff_r5;
            unaff_r7[2] = uVar21;
            piVar31[1] = (int)piVar30;
            unaff_r7[3] = piVar22;
            piVar31[2] = (int)piVar30;
            unaff_r7[4] = iVar5;
            if (iVar5 != 0) {
              uVar20 = piVar22[1];
              if ((uVar21 & uVar21 - 1) == 0) {
                uVar20 = uVar20 & uVar21 - 1;
              }
              else if (uVar21 <= uVar20) {
                uVar20 = uVar20 - uVar21 * (uVar20 / uVar21);
              }
              unaff_r5[uVar20] = (int)(unaff_r7 + 3);
              if (piVar31[3] != 0) {
                uVar21 = piVar31[1];
                uVar20 = *(uint *)(piVar31[2] + 4);
                if ((uVar21 & uVar21 - 1) == 0) {
                  uVar20 = uVar20 & uVar21 - 1;
                }
                else if (uVar21 <= uVar20) {
                  uVar20 = uVar20 - uVar21 * (uVar20 / uVar21);
                }
                *(int **)(*piVar31 + uVar20 * 4) = piVar31 + 2;
              }
              piVar22 = (int *)unaff_r7[3];
            }
            if (piVar22 != (int *)0x0) {
              bVar1 = *(byte *)(piVar22 + 5);
              piVar30 = (int *)*piVar22;
              while( true ) {
                piVar31 = piVar30;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
                  FUN_0c688864(piVar22,0x24);
                }
                else {
                  FUN_0c688864(piVar22,0x24);
                }
                if (piVar31 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar31 + 5);
                piVar30 = (int *)*piVar31;
                piVar22 = piVar31;
              }
            }
            iVar5 = unaff_r7[1];
            unaff_r7[1] = 0;
            if (iVar5 != 0) {
              FUN_0c688864(iVar5,unaff_r7[2] << 2);
            }
            return;
          }
          unaff_r7[7] = param_3;
          unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
          pcVar6 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar21 = unaff_r7[9];
          param_3 = (int *)unaff_r7[7];
          piVar22[4] = (int)pcVar6;
          uVar16 = unaff_r7[5];
          piVar22[2] = uVar21 | 1;
          piVar22[3] = (int)param_3;
        }
        param_3 = (int *)((int)param_3 + 1);
        func_0x0ca00680(pcVar6,uVar16);
      }
      else {
        iVar5 = *(int *)((int)piVar30 + 3);
        param_3 = *(int **)((int)piVar30 + 7);
        piVar22[2] = *(int *)((int)piVar30 + -1);
        piVar22[3] = iVar5;
        piVar22[4] = (int)param_3;
      }
      iVar5 = *(int *)(unaff_r7[0xb] + 0xf);
      piVar22[5] = *(int *)(unaff_r7[0xb] + 0xb);
      piVar22[6] = iVar5;
    }
    fVar27 = fRam2013d3c8;
    fVar28 = (float)(uRam2013d3c4 + 1);
    fVar29 = (float)unaff_r5 * fRam2013d3c8;
    piVar22[1] = (int)piVar31;
    *piVar22 = 0;
    if (fVar28 == fVar29 || fVar28 < fVar29 != (NAN(fVar28) || NAN(fVar29))) {
      if (unaff_r5 == (int *)0x0) {
        piVar30 = (int *)0x1;
        goto LAB_0c8d5480;
      }
      iVar5 = unaff_r7[8];
      piVar30 = piRam2013d3b8;
LAB_0c8d4f54:
      piVar31 = *(int **)((int)piVar30 + iVar5);
      if (piVar31 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
      *piVar22 = *piVar31;
      *piVar31 = (int)piVar22;
    }
    else {
      piVar30 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar30 = (int *)((int)piVar30 + 1);
      }
      else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        piVar30 = (int *)((int)piVar30 + 1);
      }
LAB_0c8d5480:
      fVar27 = (float)FPRoundInt(fVar28 / fVar27,0x20,1,0);
      piVar10 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (piVar10 < piVar30) {
        piVar10 = piVar30;
      }
      if (piVar10 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3bc) {
          piVar30 = (int *)0x1;
          piVar10 = (int *)0x2;
          goto LAB_0c8d5a5a;
        }
        piVar30 = (int *)FUN_0c689664(8);
        if (piRam2013d3b8 != (int *)0x0) {
          piVar10 = (int *)0x2;
          piVar17 = piRam2013d3b8;
          piRam2013d3b8 = piVar30;
          goto LAB_0c8d54ca;
        }
        piVar10 = (int *)0x2;
        piRam2013d3b8 = piVar30;
        *piVar30 = 0;
        piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
        iVar5 = 4;
        do {
          pcVar6 = (char *)((int)piRam2013d3b8 + iVar5);
          pcVar6[0] = '\0';
          piVar30 = piRam2013d3c0;
          pcVar6[1] = '\0';
          pcVar6[2] = '\0';
          pcVar6[3] = '\0';
          iVar5 = iVar5 + 4;
        } while (iVar5 != (int)piVar10 * 4);
        if (piRam2013d3c0 != (int *)0x0) {
          pcVar6 = (char *)((int)piVar10 + -1);
          piVar17 = (int *)piRam2013d3c0[1];
          if (((uint)pcVar6 & (uint)piVar10) != 0) {
            if (piVar10 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar10 * ((uint)piVar17 / (uint)piVar10));
            }
            piRam2013d3b8[(int)piVar17] = 0x2013d3c0;
            piVar18 = (int *)*piVar30;
joined_r0x0c8d5524:
            if (piVar18 != (int *)0x0) {
              do {
                piVar19 = (int *)piVar18[1];
                if (piVar10 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar10 * ((uint)piVar19 / (uint)piVar10));
                }
                if (piVar19 != piVar17) {
                  if (piRam2013d3b8[(int)piVar19] != 0) goto code_r0x0c8d5536;
                  piRam2013d3b8[(int)piVar19] = (int)piVar30;
                }
                piVar23 = (int *)*piVar18;
                piVar17 = piVar19;
                piVar30 = piVar18;
                piVar18 = piVar23;
                if (piVar23 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d5576;
          }
LAB_0c8d631c:
          piVar30 = piRam2013d3c0;
          piRam2013d3b8[(uint)piVar17 & (uint)pcVar6] = 0x2013d3c0;
          uVar21 = (uint)piVar17 & (uint)pcVar6;
          piVar10 = (int *)*piVar30;
          while (piVar17 = piVar10, piVar17 != (int *)0x0) {
            uVar20 = piVar17[1] & (uint)pcVar6;
            if (uVar20 != uVar21) {
              if (piRam2013d3b8[uVar20] == 0) {
                piRam2013d3b8[uVar20] = (int)piVar30;
              }
              else {
                *piVar30 = *piVar17;
                *piVar17 = *(int *)piRam2013d3b8[uVar20];
                *(int **)piRam2013d3b8[uVar20] = piVar17;
                piVar17 = piVar30;
                uVar20 = uVar21;
              }
            }
            uVar21 = uVar20;
            piVar30 = piVar17;
            piVar10 = (int *)*piVar17;
          }
        }
      }
      else {
        piVar30 = (int *)((int)piVar10 + -1);
        if (((uint)piVar30 & (uint)piVar10) != 0) {
          piVar10 = (int *)FUN_0c14b6ec(piVar10);
        }
        if (piRam2013d3bc < piVar10) {
          cVar25 = (int)(piVar10 + -0x10000000) < 0;
          unaff_r5 = piRam2013d3bc;
          if ((int *)0x3fffffff < piVar10) goto LAB_0c8d8c1a;
          piVar30 = (int *)FUN_0c689664((int)piVar10 << 2);
          bVar26 = piRam2013d3b8 != (int *)0x0;
          piVar17 = piRam2013d3b8;
          piRam2013d3b8 = piVar30;
          if (bVar26) {
LAB_0c8d54ca:
            FUN_0c688864(piVar17,(int)piRam2013d3bc << 2);
          }
          pcVar6 = (char *)0x0;
          piRam2013d3bc = piVar10;
          *piRam2013d3b8 = 0;
          if (piVar10 != (int *)0x1) goto LAB_0c8d54e6;
          if (piRam2013d3c0 != (int *)0x0) {
            piVar17 = (int *)piRam2013d3c0[1];
            goto LAB_0c8d631c;
          }
        }
        else {
LAB_0c8d5a5a:
          param_3 = piVar10;
          unaff_r5 = piRam2013d3bc;
          if (param_3 < piRam2013d3bc) {
            fVar27 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
            piVar10 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
            if ((piRam2013d3bc < (int *)0x3) ||
               (piVar30 = (int *)((int)piRam2013d3bc + -1),
               ((uint)piVar30 & (uint)piRam2013d3bc) != 0)) {
              piVar10 = (int *)FUN_0c14b6ec();
              if (param_3 < piVar10) {
LAB_0c8d5b88:
                param_3 = piVar10;
                if (unaff_r5 <= piVar10) goto LAB_0c8d5576;
              }
              else {
LAB_0c8d6670:
                piVar10 = piRam2013d3b8;
                if (param_3 == (int *)0x0) {
                  if (piRam2013d3b8 == (int *)0x0) {
                    piVar30 = (int *)0x0;
                    piRam2013d3b8 = param_3;
                  }
                  else {
                    piRam2013d3b8 = param_3;
                    FUN_0c688864(piVar10,(int)piRam2013d3bc << 2);
                    piVar30 = piRam2013d3b8;
                  }
                  iVar5 = (int)piVar31 << 2;
                  unaff_r5 = (int *)0x0;
                  piRam2013d3bc = param_3;
                  unaff_r7[8] = iVar5;
                  goto LAB_0c8d4f54;
                }
              }
LAB_0c8d5aa0:
              cVar25 = (int)(param_3 + -0x10000000) < 0;
              if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar10) {
                piVar30 = (int *)(0x20 - LZCOUNT((char *)((int)piVar10 + -1)));
                piVar10 = (int *)(1 << ((uint)piVar30 & 0xff));
                if (param_3 < piVar10) goto LAB_0c8d5b88;
                goto LAB_0c8d5aa0;
              }
              if (piVar10 < param_3 || (int)piVar10 - (int)param_3 == 0) goto LAB_0c8d6670;
              param_3 = (int *)0x1;
            }
            unaff_r7[9] = param_3;
            piVar17 = (int *)FUN_0c689664((int)param_3 * 4);
            piVar10 = piRam2013d3bc;
            piVar30 = piRam2013d3b8;
            piVar18 = (int *)unaff_r7[9];
            bVar26 = piRam2013d3b8 != (int *)0x0;
            piRam2013d3b8 = piVar17;
            if (bVar26) {
              unaff_r7[9] = piVar18;
              FUN_0c688864(piVar30,(int)piVar10 << 2);
              piVar18 = (int *)unaff_r7[9];
            }
            piRam2013d3bc = piVar18;
            *piRam2013d3b8 = 0;
            if (piVar18 == (int *)0x1) {
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar6 = (char *)0x0;
                piVar30 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                piVar10 = piRam2013d3c0;
                piRam2013d3b8[(uint)piVar30 & (uint)pcVar6] = 0x2013d3c0;
                uVar21 = (uint)piVar30 & (uint)pcVar6;
                piVar30 = (int *)*piVar10;
                while (piVar17 = piVar30, piVar17 != (int *)0x0) {
                  uVar20 = (uint)pcVar6 & piVar17[1];
                  if (uVar20 != uVar21) {
                    if (piRam2013d3b8[uVar20] == 0) {
                      piRam2013d3b8[uVar20] = (int)piVar10;
                    }
                    else {
                      *piVar10 = *piVar17;
                      *piVar17 = *(int *)piRam2013d3b8[uVar20];
                      *(int **)piRam2013d3b8[uVar20] = piVar17;
                      piVar17 = piVar10;
                      uVar20 = uVar21;
                    }
                  }
                  uVar21 = uVar20;
                  piVar10 = piVar17;
                  piVar30 = (int *)*piVar17;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                pcVar6 = (char *)((int)piRam2013d3b8 + iVar5);
                pcVar6[0] = '\0';
                piVar10 = piRam2013d3c0;
                pcVar6[1] = '\0';
                pcVar6[2] = '\0';
                pcVar6[3] = '\0';
                iVar5 = iVar5 + 4;
              } while ((int)param_3 * 4 - iVar5 != 0);
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar6 = (char *)((int)piVar18 + -1);
                piVar30 = (int *)piRam2013d3c0[1];
                if (((uint)pcVar6 & (uint)piVar18) == 0) goto LAB_0c8d8750;
                if (piVar18 <= piVar30) {
                  piVar30 = (int *)((int)piVar30 - (int)piVar18 * ((uint)piVar30 / (uint)piVar18));
                }
                piRam2013d3b8[(int)piVar30] = 0x2013d3c0;
                piVar17 = (int *)*piVar10;
                while (piVar19 = piVar17, piVar19 != (int *)0x0) {
                  piVar23 = (int *)piVar19[1];
                  if (piVar18 <= piVar23) {
                    piVar23 = (int *)((int)piVar23 - (int)piVar18 * ((uint)piVar23 / (uint)piVar18))
                    ;
                  }
                  if (piVar23 != piVar30) {
                    if (piRam2013d3b8[(int)piVar23] == 0) {
                      piRam2013d3b8[(int)piVar23] = (int)piVar10;
                    }
                    else {
                      *piVar10 = *piVar19;
                      *piVar19 = *(int *)piRam2013d3b8[(int)piVar23];
                      *(int **)piRam2013d3b8[(int)piVar23] = piVar19;
                      piVar19 = piVar10;
                      piVar23 = piVar30;
                    }
                  }
                  piVar30 = piVar23;
                  piVar10 = piVar19;
                  piVar17 = (int *)*piVar19;
                }
              }
            }
          }
        }
      }
LAB_0c8d5576:
      unaff_r5 = piRam2013d3bc;
      piVar30 = piRam2013d3b8;
      if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
        piVar31 = (int *)((uint)piVar31 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
        iVar5 = (int)piVar31 << 2;
        unaff_r7[8] = iVar5;
        goto LAB_0c8d4f54;
      }
      if (piVar31 < piRam2013d3bc) goto LAB_0c8d59d0;
      iVar5 = (int)piVar31 - (int)piRam2013d3bc * ((uint)piVar31 / (uint)piRam2013d3bc);
      unaff_r7[8] = iVar5 * 4;
      piVar31 = (int *)piVar30[iVar5];
      if (piVar31 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
      *piVar22 = (int)piRam2013d3c0;
      pcVar6 = (char *)((int)piVar30 + unaff_r7[8]);
      piRam2013d3c0 = piVar22;
      pcVar6[0] = -0x40;
      pcVar6[1] = -0x2d;
      pcVar6[2] = '\x13';
      pcVar6[3] = ' ';
      if (*piVar22 != 0) {
        piVar30 = *(int **)(*piVar22 + 4);
        if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
          piVar30 = (int *)((uint)piVar30 & (uint)((int)unaff_r5 + -1));
        }
        else if (unaff_r5 <= piVar30) {
          piVar30 = (int *)((int)piVar30 - (int)unaff_r5 * ((uint)piVar30 / (uint)unaff_r5));
        }
        piRam2013d3b8[(int)piVar30] = (int)piVar22;
      }
    }
    uRam2013d3c4 = uRam2013d3c4 + 1;
LAB_0c8d4f6c:
    iVar5 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
    unaff_r7[10] = (undefined4 *)(iVar5 + 0x14);
  } while ((undefined4 *)(iVar5 + 0x14) != unaff_r7 + 0x2a8);
  puVar11 = (undefined4 *)unaff_r7[1];
  goto LAB_0c8d4f84;
code_r0x0c8d4a98:
  *piVar30 = *piVar17;
  *piVar17 = *(int *)piRam2013d3b8[(int)piVar10];
  *(int **)piRam2013d3b8[(int)piVar10] = piVar17;
  piVar17 = (int *)*piVar30;
  goto joined_r0x0c8d4a86;
code_r0x0c8d5536:
  *piVar30 = *piVar18;
  *piVar18 = *(int *)piRam2013d3b8[(int)piVar19];
  *(int **)piRam2013d3b8[(int)piVar19] = piVar18;
  piVar18 = (int *)*piVar30;
  goto joined_r0x0c8d5524;
LAB_0c8d6c3c:
  cVar25 = (int)(piVar22 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar22) goto LAB_0c8d8c1a;
  puVar11 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
  iVar5 = *unaff_r8;
  *unaff_r8 = (int)puVar11;
  if (iVar5 != 0) {
LAB_0c8d6c56:
    FUN_0c688864(iVar5,unaff_r8[1] << 2);
    puVar11 = (undefined4 *)*unaff_r8;
  }
  pcVar6 = (char *)0x0;
  unaff_r8[1] = (int)piVar22;
  *puVar11 = 0;
  if (piVar22 == (int *)0x1) {
    piVar30 = (int *)unaff_r8[2];
    if (piVar30 == (int *)0x0) goto LAB_0c8d6cf2;
    piVar31 = (int *)piVar30[1];
  }
  else {
LAB_0c8d6c72:
    iVar5 = 4;
    do {
      *(undefined4 *)(*unaff_r8 + iVar5) = 0;
      iVar5 = iVar5 + 4;
    } while ((int)piVar22 * 4 - iVar5 != 0);
    piVar30 = (int *)unaff_r8[2];
    if (piVar30 == (int *)0x0) goto LAB_0c8d6cf2;
    pcVar6 = (char *)((int)piVar22 + -1);
    piVar31 = (int *)piVar30[1];
    if (((uint)pcVar6 & (uint)piVar22) != 0) {
      if (piVar22 <= piVar31) {
        piVar31 = (int *)((int)piVar31 - (int)piVar22 * ((uint)piVar31 / (uint)piVar22));
      }
      *(undefined4 *)(*unaff_r8 + (int)piVar31 * 4) = 0x2013d3d4;
LAB_0c8d6cac:
      piVar17 = piVar31;
      piVar10 = piVar30;
      piVar30 = (int *)*piVar10;
      if (piVar30 != (int *)0x0) {
        while( true ) {
          piVar31 = (int *)piVar30[1];
          if (piVar22 <= piVar31) {
            piVar31 = (int *)((int)piVar31 - (int)piVar22 * ((uint)piVar31 / (uint)piVar22));
          }
          if (piVar31 == piVar17) goto LAB_0c8d6cac;
          if (*(int *)(*unaff_r8 + (int)piVar31 * 4) == 0) break;
          *piVar10 = *piVar30;
          *piVar30 = **(int **)(*unaff_r8 + (int)piVar31 * 4);
          **(undefined4 **)(*unaff_r8 + (int)piVar31 * 4) = piVar30;
          piVar30 = (int *)*piVar10;
          if (piVar30 == (int *)0x0) goto LAB_0c8d6cf2;
        }
        *(int **)(*unaff_r8 + (int)piVar31 * 4) = piVar10;
        goto LAB_0c8d6cac;
      }
      goto LAB_0c8d6cf2;
    }
  }
  *(undefined4 *)(*unaff_r8 + ((uint)piVar31 & (uint)pcVar6) * 4) = 0x2013d3d4;
  uVar21 = (uint)piVar31 & (uint)pcVar6;
  piVar22 = (int *)*piVar30;
  while (piVar31 = piVar22, piVar31 != (int *)0x0) {
    uVar20 = piVar31[1] & (uint)pcVar6;
    if (uVar20 != uVar21) {
      if (*(int *)(*unaff_r8 + uVar20 * 4) == 0) {
        *(int **)(*unaff_r8 + uVar20 * 4) = piVar30;
      }
      else {
        *piVar30 = *piVar31;
        *piVar31 = **(undefined4 **)(*unaff_r8 + uVar20 * 4);
        **(int **)(*unaff_r8 + uVar20 * 4) = (int)piVar31;
        piVar31 = piVar30;
        uVar20 = uVar21;
      }
    }
    uVar21 = uVar20;
    piVar30 = piVar31;
    piVar22 = (int *)*piVar31;
  }
  goto LAB_0c8d6cf2;
code_r0x0c8d4b2c:
  bVar1 = *(byte *)(piVar31 + 2);
  puVar11 = (undefined4 *)*unaff_r7;
  piVar22 = (int *)*piVar31;
  while( true ) {
    piVar30 = piVar22;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar31[4],piVar31[2] & 0xfffffffe);
      FUN_0c688864(piVar31,0x1c);
    }
    else {
      FUN_0c688864(piVar31,0x1c);
    }
    if (piVar30 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar30 + 2);
    piVar22 = (int *)*piVar30;
    piVar31 = piVar30;
  }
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
  FUN_0c688864(puVar11,0x20);
  if (piRam2013d410 != (int *)0x0) {
    piVar30 = (int *)0x2013d3b0;
    piVar22 = piRam2013d410;
    do {
      piVar10 = piVar30;
      piVar31 = piVar30;
      if (piRam2013d3b0 != (int *)0x0) {
        iVar5 = piRam2013d3b0[4];
        piVar10 = piRam2013d3b0;
        do {
          if (piVar22[2] < iVar5) {
            piVar17 = (int *)*piVar10;
            piVar31 = piVar10;
          }
          else {
            if (piVar22[2] <= iVar5) {
              if (*piVar31 != 0) {
                piVar22 = (int *)*piVar22;
                goto joined_r0x0c8d6144;
              }
              break;
            }
            piVar17 = (int *)piVar10[1];
            piVar31 = piVar10 + 1;
          }
          if (piVar17 == (int *)0x0) break;
          iVar5 = piVar17[4];
          piVar10 = piVar17;
        } while( true );
      }
      piVar17 = (int *)FUN_0c689664(0x14);
      iVar5 = piVar22[2];
      *piVar17 = 0;
      piVar17[1] = 0;
      piVar17[4] = iVar5;
      piVar17[2] = (int)piVar10;
      *piVar31 = (int)piVar17;
      piVar10 = piRam2013d3b0;
      piVar18 = (int *)*piRam2013d3ac;
      if (piVar18 != (int *)0x0) {
        piVar17 = (int *)*piVar31;
        piRam2013d3ac = piVar18;
      }
      bVar26 = piVar17 == piRam2013d3b0;
      if (bVar26) {
        piVar18 = (int *)0x1;
      }
      uVar15 = SUB41(piVar18,0);
      if (!bVar26) {
        uVar15 = 0;
      }
      *(undefined1 *)(piVar17 + 3) = uVar15;
      if (!bVar26) {
        do {
          piVar31 = (int *)piVar17[2];
          if ((char)piVar31[3] != '\0') break;
          piVar19 = (int *)piVar31[2];
          piVar18 = (int *)*piVar19;
          if (piVar31 == piVar18) {
            piVar18 = (int *)piVar19[1];
            if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
              if ((int *)*piVar31 != piVar17) {
                piVar10 = (int *)piVar31[1];
                iVar5 = *piVar10;
                piVar31[1] = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar31;
                  piVar19 = (int *)piVar31[2];
                }
                piVar10[2] = (int)piVar19;
                piVar17 = (int *)*piVar19;
                if (piVar31 == piVar17) {
                  *piVar19 = (int)piVar10;
                }
                if (piVar31 != piVar17) {
                  piVar19[1] = (int)piVar10;
                }
                *piVar10 = (int)piVar31;
                piVar31[2] = (int)piVar10;
                piVar19 = (int *)piVar10[2];
                piVar31 = piVar10;
              }
              *(undefined1 *)(piVar31 + 3) = 1;
              iVar7 = *piVar19;
              *(undefined1 *)(piVar19 + 3) = 0;
              iVar5 = *(int *)(iVar7 + 4);
              *piVar19 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar19;
              }
              piVar10 = (int *)piVar19[2];
              *(int **)(iVar7 + 8) = piVar10;
              piVar31 = (int *)*piVar10;
              if (piVar19 == piVar31) {
                *piVar10 = iVar7;
              }
              if (piVar19 != piVar31) {
                piVar10[1] = iVar7;
              }
              *(int **)(iVar7 + 4) = piVar19;
              piVar19[2] = iVar7;
              break;
            }
          }
          else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar31 == piVar17) {
              iVar5 = piVar17[1];
              *piVar31 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar31;
                piVar19 = (int *)piVar31[2];
              }
              piVar17[2] = (int)piVar19;
              piVar10 = (int *)*piVar19;
              if (piVar31 == piVar10) {
                *piVar19 = (int)piVar17;
              }
              if (piVar31 != piVar10) {
                piVar19[1] = (int)piVar17;
              }
              piVar17[1] = (int)piVar31;
              piVar31[2] = (int)piVar17;
              piVar19 = (int *)piVar17[2];
              piVar31 = piVar17;
            }
            *(undefined1 *)(piVar31 + 3) = 1;
            piVar31 = (int *)piVar19[1];
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar5 = *piVar31;
            piVar19[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar19;
            }
            puVar11 = (undefined4 *)piVar19[2];
            piVar31[2] = (int)puVar11;
            piVar10 = (int *)*puVar11;
            if (piVar19 == piVar10) {
              *puVar11 = piVar31;
            }
            if (piVar19 != piVar10) {
              puVar11[1] = piVar31;
            }
            *piVar31 = (int)piVar19;
            piVar19[2] = (int)piVar31;
            break;
          }
          *(undefined1 *)(piVar31 + 3) = 1;
          *(bool *)(piVar19 + 3) = piVar10 == piVar19;
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar17 = piVar19;
        } while (piVar10 != piVar19);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar22 = (int *)*piVar22;
joined_r0x0c8d6144:
    } while (piVar22 != (int *)0x0);
  }
  piVar22 = *(int **)(unaff_r11 + 8);
  if (piVar22 != (int *)0x0) {
    piVar30 = (int *)0x2013d3b0;
    do {
      piVar10 = piVar30;
      piVar31 = piVar30;
      if (piRam2013d3b0 != (int *)0x0) {
        iVar5 = piRam2013d3b0[4];
        piVar10 = piRam2013d3b0;
        do {
          if (piVar22[2] < iVar5) {
            piVar17 = (int *)*piVar10;
            piVar31 = piVar10;
          }
          else {
            if (piVar22[2] <= iVar5) {
              if (*piVar31 != 0) {
                piVar22 = (int *)*piVar22;
                goto joined_r0x0c8d6160;
              }
              break;
            }
            piVar17 = (int *)piVar10[1];
            piVar31 = piVar10 + 1;
          }
          if (piVar17 == (int *)0x0) break;
          iVar5 = piVar17[4];
          piVar10 = piVar17;
        } while( true );
      }
      piVar17 = (int *)FUN_0c689664(0x14);
      iVar5 = piVar22[2];
      *piVar17 = 0;
      piVar17[1] = 0;
      piVar17[4] = iVar5;
      piVar17[2] = (int)piVar10;
      *piVar31 = (int)piVar17;
      piVar10 = piRam2013d3b0;
      piVar18 = (int *)*piRam2013d3ac;
      if (piVar18 != (int *)0x0) {
        piVar17 = (int *)*piVar31;
        piRam2013d3ac = piVar18;
      }
      bVar26 = piVar17 == piRam2013d3b0;
      if (bVar26) {
        piVar18 = (int *)0x1;
      }
      uVar15 = SUB41(piVar18,0);
      if (!bVar26) {
        uVar15 = 0;
      }
      *(undefined1 *)(piVar17 + 3) = uVar15;
      if (!bVar26) {
        do {
          piVar31 = (int *)piVar17[2];
          if ((char)piVar31[3] != '\0') break;
          piVar19 = (int *)piVar31[2];
          piVar18 = (int *)*piVar19;
          if (piVar31 == piVar18) {
            piVar18 = (int *)piVar19[1];
            if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
              if (piVar17 != (int *)*piVar31) {
                piVar10 = (int *)piVar31[1];
                iVar5 = *piVar10;
                piVar31[1] = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar31;
                  piVar19 = (int *)piVar31[2];
                }
                piVar10[2] = (int)piVar19;
                piVar17 = (int *)*piVar19;
                if (piVar31 == piVar17) {
                  *piVar19 = (int)piVar10;
                }
                if (piVar31 != piVar17) {
                  piVar19[1] = (int)piVar10;
                }
                *piVar10 = (int)piVar31;
                piVar31[2] = (int)piVar10;
                piVar19 = (int *)piVar10[2];
                piVar31 = piVar10;
              }
              *(undefined1 *)(piVar31 + 3) = 1;
              iVar7 = *piVar19;
              *(undefined1 *)(piVar19 + 3) = 0;
              iVar5 = *(int *)(iVar7 + 4);
              *piVar19 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar19;
              }
              piVar10 = (int *)piVar19[2];
              *(int **)(iVar7 + 8) = piVar10;
              piVar31 = (int *)*piVar10;
              if (piVar19 == piVar31) {
                *piVar10 = iVar7;
              }
              if (piVar19 != piVar31) {
                piVar10[1] = iVar7;
              }
              *(int **)(iVar7 + 4) = piVar19;
              piVar19[2] = iVar7;
              break;
            }
          }
          else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            piVar10 = (int *)*piVar31;
            if (piVar17 == piVar10) {
              iVar5 = piVar10[1];
              *piVar31 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar31;
                piVar19 = (int *)piVar31[2];
              }
              piVar10[2] = (int)piVar19;
              piVar17 = (int *)*piVar19;
              if (piVar31 == piVar17) {
                *piVar19 = (int)piVar10;
              }
              if (piVar31 != piVar17) {
                piVar19[1] = (int)piVar10;
              }
              piVar10[1] = (int)piVar31;
              piVar31[2] = (int)piVar10;
              piVar19 = (int *)piVar10[2];
              piVar31 = piVar10;
            }
            *(undefined1 *)(piVar31 + 3) = 1;
            piVar31 = (int *)piVar19[1];
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar5 = *piVar31;
            piVar19[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar19;
            }
            puVar11 = (undefined4 *)piVar19[2];
            piVar31[2] = (int)puVar11;
            piVar10 = (int *)*puVar11;
            if (piVar19 == piVar10) {
              *puVar11 = piVar31;
            }
            if (piVar19 != piVar10) {
              puVar11[1] = piVar31;
            }
            *piVar31 = (int)piVar19;
            piVar19[2] = (int)piVar31;
            break;
          }
          *(undefined1 *)(piVar31 + 3) = 1;
          *(bool *)(piVar19 + 3) = piVar10 == piVar19;
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar17 = piVar19;
        } while (piVar10 != piVar19);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar22 = (int *)*piVar22;
joined_r0x0c8d6160:
    } while (piVar22 != (int *)0x0);
  }
  FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
  FUN_0c8d2058(0x2013d3b8,0x2013d38c);
  return;
}


