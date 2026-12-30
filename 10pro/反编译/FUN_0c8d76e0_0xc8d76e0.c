// FUN_0c8d76e0 @ 0xc8d76e0  (thumb)

void FUN_0c8d76e0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined1 uVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  char *pcVar18;
  int *piVar19;
  int *unaff_r5;
  undefined4 uVar20;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r11;
  uint uVar21;
  uint uVar22;
  char cVar23;
  bool bVar24;
  float in_s13;
  float fVar25;
  float fVar26;
  float fVar27;
  float in_s15;
  float unaff_s16;
  undefined8 uVar28;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  
  piVar8 = unaff_r6;
LAB_0c8d76e2:
  piVar17 = (int *)((int)unaff_r6 + 1);
LAB_0c8d70dc:
  fVar27 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
  unaff_r6 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
  if (unaff_r6 < piVar17) {
    unaff_r6 = piVar17;
  }
  if (unaff_r6 != (int *)0x1) goto LAB_0c8d49cc;
  if ((int *)0x1 < piVar8) {
    unaff_r6 = (int *)0x2;
    piVar17 = (int *)0x1;
    goto LAB_0c8d7140;
  }
  unaff_r7[9] = param_3;
  puVar3 = (undefined4 *)FUN_0c689664(8);
  iVar4 = *unaff_r8;
  param_3 = (int *)unaff_r7[9];
  *unaff_r8 = (int)puVar3;
  if (iVar4 == 0) {
    unaff_r6 = (int *)0x2;
    *puVar3 = 0;
    unaff_r8[1] = 2;
    goto LAB_0c8d4a48;
  }
  unaff_r6 = (int *)0x2;
LAB_0c8d4a28:
  iVar7 = unaff_r8[1];
  unaff_r7[9] = param_3;
  FUN_0c688864(iVar4,iVar7 << 2);
  puVar3 = (undefined4 *)*unaff_r8;
  param_3 = (int *)unaff_r7[9];
LAB_0c8d4a3a:
  pcVar18 = (char *)0x0;
  unaff_r8[1] = (int)unaff_r6;
  *puVar3 = 0;
  if (unaff_r6 == (int *)0x1) {
    piVar8 = (int *)unaff_r8[2];
    if (piVar8 == (int *)0x0) goto LAB_0c8d4ad4;
    piVar17 = (int *)piVar8[1];
  }
  else {
LAB_0c8d4a48:
    iVar4 = 4;
    do {
      *(undefined4 *)(*unaff_r8 + iVar4) = 0;
      iVar4 = iVar4 + 4;
    } while ((int)unaff_r6 * 4 - iVar4 != 0);
    piVar8 = (int *)unaff_r8[2];
    if (piVar8 == (int *)0x0) goto LAB_0c8d4ad4;
    pcVar18 = (char *)((int)unaff_r6 + -1);
    piVar17 = (int *)piVar8[1];
    if (((uint)pcVar18 & (uint)unaff_r6) != 0) {
      if (unaff_r6 <= piVar17) {
        piVar17 = (int *)((int)piVar17 - (int)unaff_r6 * ((uint)piVar17 / (uint)unaff_r6));
      }
      *(undefined4 *)(*unaff_r8 + (int)piVar17 * 4) = 0x2013d3c0;
      piVar19 = (int *)*piVar8;
joined_r0x0c8d4a86:
      if (piVar19 != (int *)0x0) {
        do {
          piVar9 = (int *)piVar19[1];
          if (unaff_r6 <= piVar9) {
            piVar9 = (int *)((int)piVar9 - (int)unaff_r6 * ((uint)piVar9 / (uint)unaff_r6));
          }
          if (piVar9 != piVar17) {
            if (*(int *)(*unaff_r8 + (int)piVar9 * 4) != 0) goto code_r0x0c8d4a98;
            *(int **)(*unaff_r8 + (int)piVar9 * 4) = piVar8;
          }
          piVar13 = (int *)*piVar19;
          piVar8 = piVar19;
          piVar19 = piVar13;
          piVar17 = piVar9;
          if (piVar13 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8d4ad4;
    }
  }
  *(undefined4 *)(*unaff_r8 + ((uint)piVar17 & (uint)pcVar18) * 4) = 0x2013d3c0;
  uVar22 = (uint)piVar17 & (uint)pcVar18;
  piVar17 = (int *)*piVar8;
  while (piVar19 = piVar17, piVar19 != (int *)0x0) {
    uVar16 = piVar19[1] & (uint)pcVar18;
    if (uVar16 != uVar22) {
      if (*(int *)(*unaff_r8 + uVar16 * 4) == 0) {
        *(int **)(*unaff_r8 + uVar16 * 4) = piVar8;
      }
      else {
        *piVar8 = *piVar19;
        *piVar19 = **(int **)(*unaff_r8 + uVar16 * 4);
        **(undefined4 **)(*unaff_r8 + uVar16 * 4) = piVar19;
        piVar19 = piVar8;
        uVar16 = uVar22;
      }
    }
    uVar22 = uVar16;
    piVar8 = piVar19;
    piVar17 = (int *)*piVar19;
  }
LAB_0c8d4ad4:
  do {
    do {
      piVar8 = (int *)unaff_r8[1];
LAB_0c8d4ad8:
      pcVar18 = (char *)((int)piVar8 + -1);
      piVar17 = *(int **)(unaff_r7[0xb] + 4);
      iVar4 = *unaff_r8;
      uVar22 = (uint)pcVar18 & (uint)piVar8;
LAB_0c8d4ae6:
      if (uVar22 == 0) goto LAB_0c8d71b2;
      if (piVar8 <= piVar17) {
        piVar17 = (int *)((int)piVar17 - (int)piVar8 * ((uint)piVar17 / (uint)piVar8));
      }
      puVar3 = *(undefined4 **)(iVar4 + (int)piVar17 * 4);
joined_r0x0c8d4b00:
      if (puVar3 == (undefined4 *)0x0) {
        piVar19 = (int *)unaff_r7[0xb];
        *piVar19 = unaff_r8[2];
        unaff_r8[2] = (int)piVar19;
        *(undefined4 *)(*unaff_r8 + (int)piVar17 * 4) = 0x2013d3c0;
        if (*piVar19 != 0) {
          piVar17 = *(int **)(*piVar19 + 4);
          if (uVar22 == 0) {
            piVar17 = (int *)((uint)piVar17 & (uint)pcVar18);
          }
          else if (piVar8 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar8 * ((uint)piVar17 / (uint)piVar8));
          }
          *(undefined4 *)(*unaff_r8 + (int)piVar17 * 4) = unaff_r7[0xb];
        }
      }
      else {
        puVar2 = (undefined4 *)unaff_r7[0xb];
        *puVar2 = *puVar3;
        *puVar3 = puVar2;
      }
      unaff_r8[3] = unaff_r8[3] + 1;
      puVar3 = (undefined4 *)(unaff_r7[10] + 0x14);
      unaff_r7[10] = puVar3;
      piVar19 = param_3;
joined_r0x0c8d4b1e:
      if (piVar19 == (int *)0x0) {
        uVar20 = *unaff_r7;
        if (puVar3 == unaff_r7 + 0x2a8) goto LAB_0c8d4f84;
        unaff_r7[0xb] = unaff_r7[10] + 1;
        unaff_r7[1] = uVar20;
        goto LAB_0c8d4df6;
      }
      if (puVar3 == unaff_r7 + 0x2a8) {
        bVar1 = *(byte *)(piVar19 + 2);
        uVar20 = *unaff_r7;
        piVar8 = (int *)*piVar19;
        while( true ) {
          piVar17 = piVar8;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar19[4],piVar19[2] & 0xfffffffe);
            FUN_0c688864(piVar19,0x1c);
          }
          else {
            FUN_0c688864(piVar19,0x1c);
          }
          if (piVar17 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar17 + 2);
          piVar8 = (int *)*piVar17;
          piVar19 = piVar17;
        }
        goto LAB_0c8d4f84;
      }
      iVar4 = unaff_r7[10];
      pbVar10 = (byte *)(piVar19 + 2);
      unaff_r7[0xb] = piVar19;
      FUN_0c15daf8(pbVar10,iVar4);
      puVar3 = (undefined4 *)unaff_r7[0xb];
      puVar3[5] = *(undefined4 *)(iVar4 + 0xc);
      *(undefined1 *)(puVar3 + 6) = *(undefined1 *)(iVar4 + 0x10);
      param_3 = (int *)*puVar3;
      if ((int)((uint)*pbVar10 << 0x1f) < 0) {
        piVar8 = (int *)piVar19[3];
        pbVar5 = (byte *)piVar19[4];
      }
      else {
        piVar8 = (int *)(uint)(*pbVar10 >> 1);
        pbVar5 = (byte *)((int)piVar19 + 9);
      }
      unaff_r5 = piVar8;
      if ((int *)0x3 < piVar8) {
        pbVar11 = pbVar5;
        piVar17 = piVar8;
        do {
          pbVar6 = pbVar11 + 4;
          piVar17 = (int *)(unaff_r9 * (int)piVar17 ^
                           unaff_r9 *
                           (unaff_r9 * *(int *)pbVar11 ^ (uint)(unaff_r9 * *(int *)pbVar11) >> 0x18)
                           );
          pbVar11 = pbVar6;
        } while (pbVar6 != pbVar5 + ((uint)(piVar8 + -1) & 0xfffffffc) + 4);
        unaff_r5 = (int *)((uint)piVar8 & 3);
        pbVar5 = pbVar5 + ((uint)(piVar8 + -1) & 0xfffffffc) + 4;
        piVar8 = piVar17;
      }
      if (unaff_r5 == (int *)0x2) {
LAB_0c8d7124:
        piVar8 = (int *)((uint)piVar8 ^ (uint)pbVar5[1] << 8);
LAB_0c8d48b6:
        piVar8 = (int *)(unaff_r9 * ((uint)piVar8 ^ (uint)*pbVar5));
      }
      else {
        if (unaff_r5 == (int *)0x3) {
          piVar8 = (int *)((uint)piVar8 ^ (uint)pbVar5[2] << 0x10);
          goto LAB_0c8d7124;
        }
        if (unaff_r5 == (int *)0x1) goto LAB_0c8d48b6;
      }
      uVar22 = unaff_r9 * ((uint)piVar8 ^ (uint)piVar8 >> 0xd);
      piVar17 = (int *)(uVar22 ^ uVar22 >> 0xf);
      *(int **)(unaff_r7[0xb] + 4) = piVar17;
      piVar8 = (int *)unaff_r8[1];
      if (piVar8 == (int *)0x0) {
        in_s13 = (float)unaff_r8[4];
        fVar27 = in_s13 * unaff_s16;
        in_s15 = (float)(unaff_r8[3] + 1);
        unaff_r6 = (int *)0x0;
        if (in_s15 != fVar27 && in_s15 < fVar27 == (NAN(in_s15) || NAN(fVar27))) goto LAB_0c8d76e2;
        piVar17 = (int *)0x1;
        goto LAB_0c8d70dc;
      }
      pcVar18 = (char *)((int)piVar8 + -1);
      uVar22 = (uint)piVar8 & (uint)pcVar18;
      unaff_r7[7] = pcVar18;
      if (uVar22 == 0) {
        unaff_r7[9] = (int *)((uint)pcVar18 & (uint)piVar17);
        piVar9 = (int *)((uint)pcVar18 & (uint)piVar17);
      }
      else if (piVar17 < piVar8) {
        unaff_r7[9] = piVar17;
        piVar9 = piVar17;
      }
      else {
        piVar9 = (int *)((int)piVar17 - (int)piVar8 * ((uint)piVar17 / (uint)piVar8));
        unaff_r7[9] = piVar9;
      }
      iVar4 = *unaff_r8;
      puVar3 = *(undefined4 **)(iVar4 + (int)piVar9 * 4);
      if ((puVar3 != (undefined4 *)0x0) && (unaff_r5 = (int *)*puVar3, unaff_r5 != (int *)0x0)) {
        unaff_r7[4] = pcVar18;
        unaff_r7[5] = param_3;
        unaff_r7[1] = iVar4;
        unaff_r7[8] = uVar22;
        do {
          piVar9 = (int *)unaff_r5[1];
          if (piVar17 != piVar9) {
            if (unaff_r7[8] == 0) {
              do {
                if ((unaff_r7[9] != ((uint)piVar9 & unaff_r7[7])) ||
                   (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d4968;
                piVar9 = (int *)unaff_r5[1];
              } while (piVar9 != piVar17);
            }
            else {
              do {
                if (piVar8 <= piVar9) {
                  piVar9 = (int *)((int)piVar9 - (int)piVar8 * ((uint)piVar9 / (uint)piVar8));
                }
                if (((int *)unaff_r7[9] != piVar9) ||
                   (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d4968;
                piVar9 = (int *)unaff_r5[1];
              } while (piVar17 != piVar9);
            }
          }
          bVar1 = *(byte *)(unaff_r5 + 2);
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar10 << 0x1f) < 0) goto LAB_0c8d6b90;
            if (uVar22 != *pbVar10 >> 1) goto LAB_0c8d4962;
            pcVar18 = (char *)((int)piVar19 + 9);
LAB_0c8d6bc6:
            if (uVar22 == 0) goto LAB_0c8d6be8;
            pcVar18 = pcVar18 + -1;
            piVar9 = unaff_r5 + 2;
            while( true ) {
              piVar9 = (int *)((int)piVar9 + 1);
              pcVar18 = pcVar18 + 1;
              if (*(char *)piVar9 != *pcVar18) break;
              if ((char *)((int)unaff_r5 + (uVar22 - (int)piVar9) + 8) == (char *)0x0)
              goto LAB_0c8d6be8;
            }
          }
          else {
            uVar22 = unaff_r5[3];
            if ((int)((uint)*pbVar10 << 0x1f) < 0) {
LAB_0c8d6b90:
              if (uVar22 == piVar19[3]) {
                pcVar18 = (char *)piVar19[4];
                if ((bVar1 & 1) == 0) goto LAB_0c8d6bc6;
                iVar4 = unaff_r5[4];
                goto LAB_0c8d4958;
              }
            }
            else if (uVar22 == *pbVar10 >> 1) {
              iVar4 = unaff_r5[4];
              pcVar18 = (char *)((int)piVar19 + 9);
LAB_0c8d4958:
              iVar4 = FUN_0c130b48(iVar4,pcVar18);
              if (iVar4 == 0) goto LAB_0c8d6be8;
            }
          }
LAB_0c8d4962:
          unaff_r5 = (int *)*unaff_r5;
          if (unaff_r5 == (int *)0x0) {
LAB_0c8d4968:
            iVar4 = unaff_r7[1];
            uVar22 = unaff_r7[8];
            pcVar18 = (char *)unaff_r7[4];
            param_3 = (int *)unaff_r7[5];
            break;
          }
        } while( true );
      }
      in_s13 = (float)unaff_r8[4];
      in_s15 = (float)(unaff_r8[3] + 1);
      fVar27 = (float)piVar8 * in_s13;
      if (in_s15 == fVar27 || in_s15 < fVar27 != (NAN(in_s15) || NAN(fVar27))) goto LAB_0c8d4ae6;
      unaff_r6 = (int *)((int)piVar8 * 2);
      if (piVar8 < (int *)0x3) goto LAB_0c8d76e2;
      fVar27 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
      piVar17 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      if ((unaff_r7[7] & (uint)piVar8) != 0) {
        unaff_r6 = (int *)((int)unaff_r6 + 1);
      }
      if (unaff_r6 < piVar17) {
        unaff_r6 = piVar17;
      }
      if (unaff_r6 == (int *)0x1) {
        unaff_r6 = (int *)0x2;
      }
      else {
LAB_0c8d49cc:
        piVar17 = (int *)((int)unaff_r6 + -1);
        if (((uint)piVar17 & (uint)unaff_r6) != 0) {
          unaff_r7[9] = param_3;
          unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
          piVar8 = (int *)unaff_r8[1];
          param_3 = (int *)unaff_r7[9];
        }
        if (piVar8 < unaff_r6) {
          cVar23 = (int)(unaff_r6 + -0x10000000) < 0;
          unaff_r7[9] = param_3;
          if ((int *)0x3fffffff < unaff_r6) goto LAB_0c8d8c1a;
          puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
          iVar4 = *unaff_r8;
          param_3 = (int *)unaff_r7[9];
          *unaff_r8 = (int)puVar3;
          if (iVar4 != 0) goto LAB_0c8d4a28;
          goto LAB_0c8d4a3a;
        }
LAB_0c8d7140:
        if (piVar8 <= unaff_r6) goto LAB_0c8d4ad8;
      }
      fVar27 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
      piVar19 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      unaff_r5 = unaff_r6;
      if ((piVar8 < (int *)0x3) ||
         (piVar17 = (int *)((int)piVar8 + -1), ((uint)piVar17 & (uint)piVar8) != 0)) {
        unaff_r7[9] = param_3;
        piVar19 = (int *)FUN_0c14b6ec();
        param_3 = (int *)unaff_r7[9];
        if (unaff_r6 < piVar19) {
LAB_0c8d7852:
          unaff_r5 = piVar19;
          if (piVar19 < piVar8) {
LAB_0c8d7858:
            cVar23 = (int)(unaff_r5 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r5) goto LAB_0c8d8c1a;
            goto LAB_0c8d7860;
          }
          goto LAB_0c8d4ad4;
        }
LAB_0c8d717c:
        if (unaff_r6 != (int *)0x0) goto LAB_0c8d7858;
        iVar4 = *unaff_r8;
        *unaff_r8 = 0;
        if (iVar4 == 0) {
          unaff_r8[1] = 0;
          iVar4 = 0;
        }
        else {
          iVar7 = unaff_r8[1];
          unaff_r7[9] = param_3;
          FUN_0c688864(iVar4,iVar7 << 2);
          iVar4 = *unaff_r8;
          param_3 = (int *)unaff_r7[9];
          unaff_r8[1] = 0;
        }
        piVar8 = (int *)0x0;
        pcVar18 = (char *)0xffffffff;
        piVar17 = *(int **)(unaff_r7[0xb] + 4);
LAB_0c8d71b2:
        piVar17 = (int *)((uint)piVar17 & (uint)pcVar18);
        puVar3 = *(undefined4 **)(iVar4 + (int)piVar17 * 4);
        uVar22 = 0;
        goto joined_r0x0c8d4b00;
      }
      if ((int *)0x1 < piVar19) {
        piVar17 = (int *)(0x20 - LZCOUNT((char *)((int)piVar19 + -1)));
        piVar19 = (int *)(1 << ((uint)piVar17 & 0xff));
        if (unaff_r6 < piVar19) goto LAB_0c8d7852;
        goto LAB_0c8d7858;
      }
      if (piVar19 < unaff_r6 || (int)piVar19 - (int)unaff_r6 == 0) goto LAB_0c8d717c;
      unaff_r5 = (int *)0x1;
LAB_0c8d7860:
      unaff_r7[9] = param_3;
      puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
      iVar4 = *unaff_r8;
      param_3 = (int *)unaff_r7[9];
      *unaff_r8 = (int)puVar3;
      if (iVar4 == 0) {
        unaff_r8[1] = (int)unaff_r5;
      }
      else {
        iVar7 = unaff_r8[1];
        unaff_r7[9] = param_3;
        FUN_0c688864(iVar4,iVar7 << 2);
        puVar3 = (undefined4 *)*unaff_r8;
        param_3 = (int *)unaff_r7[9];
        unaff_r8[1] = (int)unaff_r5;
      }
      *puVar3 = 0;
      if (unaff_r5 == (int *)0x1) {
        piVar8 = (int *)unaff_r8[2];
        if (piVar8 == (int *)0x0) goto LAB_0c8d4ad4;
        pcVar18 = (char *)0x0;
        piVar17 = (int *)piVar8[1];
        goto LAB_0c8d8ae4;
      }
      iVar4 = 4;
      do {
        *(undefined4 *)(*unaff_r8 + iVar4) = 0;
        iVar4 = iVar4 + 4;
      } while ((int)unaff_r5 * 4 - iVar4 != 0);
      piVar8 = (int *)unaff_r8[2];
    } while (piVar8 == (int *)0x0);
    pcVar18 = (char *)((int)unaff_r5 + -1);
    piVar17 = (int *)piVar8[1];
    if (((uint)pcVar18 & (uint)unaff_r5) != 0) {
      if (unaff_r5 <= piVar17) {
        piVar17 = (int *)((int)piVar17 - (int)unaff_r5 * ((uint)piVar17 / (uint)unaff_r5));
      }
      *(undefined4 *)(*unaff_r8 + (int)piVar17 * 4) = 0x2013d3c0;
LAB_0c8d78d4:
      piVar9 = piVar17;
      piVar19 = piVar8;
      piVar8 = (int *)*piVar19;
      if (piVar8 != (int *)0x0) {
        while( true ) {
          piVar17 = (int *)piVar8[1];
          if (unaff_r5 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)unaff_r5 * ((uint)piVar17 / (uint)unaff_r5));
          }
          if (piVar17 == piVar9) goto LAB_0c8d78d4;
          if (*(int *)(*unaff_r8 + (int)piVar17 * 4) == 0) break;
          *piVar19 = *piVar8;
          *piVar8 = **(int **)(*unaff_r8 + (int)piVar17 * 4);
          **(undefined4 **)(*unaff_r8 + (int)piVar17 * 4) = piVar8;
          piVar8 = (int *)*piVar19;
          if (piVar8 == (int *)0x0) goto LAB_0c8d4ad4;
        }
        *(int **)(*unaff_r8 + (int)piVar17 * 4) = piVar19;
        goto LAB_0c8d78d4;
      }
      goto LAB_0c8d4ad4;
    }
LAB_0c8d8ae4:
    *(undefined4 *)(*unaff_r8 + ((uint)piVar17 & (uint)pcVar18) * 4) = 0x2013d3c0;
    uVar22 = (uint)piVar17 & (uint)pcVar18;
    piVar17 = (int *)*piVar8;
    while (piVar19 = piVar17, piVar19 != (int *)0x0) {
      uVar16 = piVar19[1] & (uint)pcVar18;
      if (uVar16 != uVar22) {
        if (*(int *)(*unaff_r8 + uVar16 * 4) == 0) {
          *(int **)(*unaff_r8 + uVar16 * 4) = piVar8;
        }
        else {
          *piVar8 = *piVar19;
          *piVar19 = **(undefined4 **)(*unaff_r8 + uVar16 * 4);
          **(int **)(*unaff_r8 + uVar16 * 4) = (int)piVar19;
          piVar19 = piVar8;
          uVar16 = uVar22;
        }
      }
      uVar22 = uVar16;
      piVar8 = piVar19;
      piVar17 = (int *)*piVar19;
    }
  } while( true );
code_r0x0c8d4a98:
  *piVar8 = *piVar19;
  *piVar19 = **(int **)(*unaff_r8 + (int)piVar9 * 4);
  **(undefined4 **)(*unaff_r8 + (int)piVar9 * 4) = piVar19;
  piVar19 = (int *)*piVar8;
  goto joined_r0x0c8d4a86;
LAB_0c8d4df6:
  pbVar10 = (byte *)unaff_r7[0xb];
  if ((int)((uint)pbVar10[-1] << 0x1f) < 0) {
    piVar8 = *(int **)(pbVar10 + 3);
    pbVar10 = *(byte **)(pbVar10 + 7);
  }
  else {
    piVar8 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
  }
  pbVar5 = pbVar10;
  param_3 = piVar8;
  piVar17 = piVar8;
  if ((int *)0x3 < piVar8) {
    do {
      pbVar11 = pbVar5 + 4;
      piVar17 = (int *)((int)piVar17 * 0x5bd1e995 ^
                       (*(int *)pbVar5 * 0x5bd1e995 ^ (uint)(*(int *)pbVar5 * 0x5bd1e995) >> 0x18) *
                       0x5bd1e995);
      pbVar5 = pbVar11;
    } while (pbVar11 != pbVar10 + ((uint)(piVar8 + -1) & 0xfffffffc) + 4);
    pbVar5 = pbVar10 + ((uint)(piVar8 + -1) & 0xfffffffc) + 4;
    param_3 = (int *)((uint)piVar8 & 3);
  }
  if (param_3 == (int *)0x2) {
LAB_0c8d52fe:
    piVar17 = (int *)((uint)piVar17 ^ (uint)pbVar5[1] << 8);
LAB_0c8d4e4e:
    param_3 = (int *)(uint)*pbVar5;
    piVar17 = (int *)(((uint)piVar17 ^ (uint)param_3) * 0x5bd1e995);
  }
  else {
    if (param_3 == (int *)0x3) {
      piVar17 = (int *)((uint)piVar17 ^ (uint)pbVar5[2] << 0x10);
      goto LAB_0c8d52fe;
    }
    if (param_3 == (int *)0x1) goto LAB_0c8d4e4e;
  }
  uVar22 = ((uint)piVar17 ^ (uint)piVar17 >> 0xd) * 0x5bd1e995;
  unaff_r5 = (int *)unaff_r8[1];
  piVar19 = (int *)(uVar22 ^ uVar22 >> 0xf);
  if (unaff_r5 == (int *)0x0) {
    unaff_r7[8] = 0;
  }
  else {
    pcVar18 = (char *)((int)unaff_r5 + -1);
    unaff_r7[4] = pcVar18;
    unaff_r7[7] = (uint)unaff_r5 & (uint)pcVar18;
    if (((uint)unaff_r5 & (uint)pcVar18) == 0) {
      piVar17 = (int *)((uint)piVar19 & (uint)pcVar18);
    }
    else {
      piVar17 = piVar19;
      if (unaff_r5 <= piVar19) {
        piVar17 = (int *)((int)piVar19 - (int)unaff_r5 * ((uint)piVar19 / (uint)unaff_r5));
      }
    }
    param_3 = (int *)((int)piVar17 << 2);
    piVar9 = *(int **)(*unaff_r8 + (int)piVar17 * 4);
    unaff_r7[8] = param_3;
    if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
      unaff_r7[9] = piVar8;
      unaff_r7[5] = pbVar10;
      do {
        piVar8 = (int *)piVar9[1];
        if (piVar19 != piVar8) {
          param_3 = (int *)unaff_r7[7];
          if (param_3 == (int *)0x0) {
            param_3 = (int *)unaff_r7[4];
            do {
              if ((piVar17 != (int *)((uint)piVar8 & (uint)param_3)) ||
                 (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c8d4ee4;
              piVar8 = (int *)piVar9[1];
            } while (piVar19 != piVar8);
          }
          else {
            do {
              while (piVar8 < unaff_r5) {
                if ((piVar17 != piVar8) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
                goto LAB_0c8d4ee4;
                piVar8 = (int *)piVar9[1];
                if (piVar19 == piVar8) goto LAB_0c8d4eba;
              }
              param_3 = (int *)((uint)piVar8 / (uint)unaff_r5);
              if ((piVar17 != (int *)((int)piVar8 - (int)unaff_r5 * (int)param_3)) ||
                 (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c8d4ee4;
              piVar8 = (int *)piVar9[1];
            } while (piVar8 != piVar19);
          }
        }
LAB_0c8d4eba:
        bVar1 = *(byte *)(piVar9 + 2);
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          param_3 = (int *)unaff_r7[9];
          if (((int *)piVar9[3] == param_3) &&
             (iVar4 = FUN_0c130b48(piVar9[4],unaff_r7[5]), iVar4 == 0)) goto LAB_0c8d4f6c;
        }
        else {
          param_3 = (int *)unaff_r7[9];
          if (param_3 == (int *)(uint)(bVar1 >> 1)) {
            if (param_3 == (int *)0x0) goto LAB_0c8d4f6c;
            param_3 = (int *)(unaff_r7[5] + -1);
            piVar8 = piVar9 + 2;
            while( true ) {
              piVar8 = (int *)((int)piVar8 + 1);
              param_3 = (int *)((int)param_3 + 1);
              if (*(char *)piVar8 != *(char *)param_3) break;
              if ((char *)((int)(piVar9 + 2) + ((uint)(bVar1 >> 1) - (int)piVar8)) == (char *)0x0)
              goto LAB_0c8d4f6c;
            }
          }
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
  }
LAB_0c8d4ee4:
  unaff_r6 = (int *)FUN_0c689664(0x1c);
  if (unaff_r6 + 2 != (int *)0x0) {
    piVar17 = (int *)unaff_r7[0xb];
    if ((int)((uint)*(byte *)((int)piVar17 + -1) << 0x1f) < 0) {
      param_3 = *(int **)((int)piVar17 + 3);
      uVar20 = *(undefined4 *)((int)piVar17 + 7);
      if (param_3 < (int *)0xb) {
        *(char *)(unaff_r6 + 2) = (char)((int)param_3 << 1);
        pcVar18 = (char *)((int)unaff_r6 + 9);
      }
      else {
        cVar23 = (int)((int)param_3 + 0x11) < 0;
        unaff_r7[5] = uVar20;
        if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
        unaff_r7[7] = param_3;
        unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
        pcVar18 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
        uVar22 = unaff_r7[9];
        param_3 = (int *)unaff_r7[7];
        unaff_r6[4] = (int)pcVar18;
        uVar20 = unaff_r7[5];
        unaff_r6[2] = uVar22 | 1;
        unaff_r6[3] = (int)param_3;
      }
      param_3 = (int *)((int)param_3 + 1);
      func_0x0ca00680(pcVar18,uVar20);
    }
    else {
      iVar4 = *(int *)((int)piVar17 + 3);
      param_3 = *(int **)((int)piVar17 + 7);
      unaff_r6[2] = *(int *)((int)piVar17 + -1);
      unaff_r6[3] = iVar4;
      unaff_r6[4] = (int)param_3;
    }
    iVar4 = *(int *)(unaff_r7[0xb] + 0xf);
    unaff_r6[5] = *(int *)(unaff_r7[0xb] + 0xb);
    unaff_r6[6] = iVar4;
  }
  fVar27 = (float)unaff_r8[4];
  fVar26 = (float)(unaff_r8[3] + 1);
  fVar25 = (float)unaff_r5 * fVar27;
  unaff_r6[1] = (int)piVar19;
  *unaff_r6 = 0;
  if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
    if (unaff_r5 == (int *)0x0) {
      piVar8 = (int *)0x1;
      goto LAB_0c8d5480;
    }
    iVar4 = *unaff_r8;
    iVar7 = unaff_r7[8];
LAB_0c8d4f54:
    piVar8 = *(int **)(iVar4 + iVar7);
    if (piVar8 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
    *unaff_r6 = unaff_r8[2];
    iVar7 = unaff_r7[8];
    unaff_r8[2] = (int)unaff_r6;
    *(undefined4 *)(iVar4 + iVar7) = 0x2013d3c0;
    if (*unaff_r6 != 0) {
      piVar8 = *(int **)(*unaff_r6 + 4);
      if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
        piVar8 = (int *)((uint)piVar8 & (uint)((int)unaff_r5 + -1));
      }
      else if (unaff_r5 <= piVar8) {
        piVar8 = (int *)((int)piVar8 - (int)unaff_r5 * ((uint)piVar8 / (uint)unaff_r5));
      }
      *(int **)(*unaff_r8 + (int)piVar8 * 4) = unaff_r6;
    }
  }
  else {
    piVar8 = (int *)((int)unaff_r5 * 2);
    if (unaff_r5 < (int *)0x3) {
      piVar8 = (int *)((int)piVar8 + 1);
    }
    else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
      piVar8 = (int *)((int)piVar8 + 1);
    }
LAB_0c8d5480:
    fVar27 = (float)FPRoundInt(fVar26 / fVar27,0x20,1,0);
    piVar9 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (piVar9 < piVar8) {
      piVar9 = piVar8;
    }
    if (piVar9 == (int *)0x1) {
      unaff_r5 = (int *)unaff_r8[1];
      if ((int *)0x1 < unaff_r5) {
        piVar17 = (int *)0x1;
        piVar9 = (int *)0x2;
        goto LAB_0c8d5a5a;
      }
      puVar3 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *unaff_r8;
      *unaff_r8 = (int)puVar3;
      if (iVar4 != 0) {
        piVar9 = (int *)0x2;
        goto LAB_0c8d54ca;
      }
      piVar9 = (int *)0x2;
      *puVar3 = 0;
      unaff_r8[1] = 2;
LAB_0c8d54e6:
      iVar4 = 4;
      do {
        *(undefined4 *)(*unaff_r8 + iVar4) = 0;
        iVar4 = iVar4 + 4;
      } while (iVar4 != (int)piVar9 * 4);
      piVar8 = (int *)unaff_r8[2];
      if (piVar8 != (int *)0x0) {
        pcVar18 = (char *)((int)piVar9 + -1);
        piVar17 = (int *)piVar8[1];
        if (((uint)pcVar18 & (uint)piVar9) != 0) {
          if (piVar9 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar9 * ((uint)piVar17 / (uint)piVar9));
          }
          *(undefined4 *)(*unaff_r8 + (int)piVar17 * 4) = 0x2013d3c0;
          piVar13 = (int *)*piVar8;
joined_r0x0c8d5524:
          if (piVar13 != (int *)0x0) {
            do {
              piVar14 = (int *)piVar13[1];
              if (piVar9 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar9 * ((uint)piVar14 / (uint)piVar9));
              }
              if (piVar14 != piVar17) {
                if (*(int *)(*unaff_r8 + (int)piVar14 * 4) != 0) goto code_r0x0c8d5536;
                *(int **)(*unaff_r8 + (int)piVar14 * 4) = piVar8;
              }
              piVar15 = (int *)*piVar13;
              piVar17 = piVar14;
              piVar8 = piVar13;
              piVar13 = piVar15;
              if (piVar15 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c8d5572;
        }
LAB_0c8d631c:
        *(undefined4 *)(*unaff_r8 + ((uint)piVar17 & (uint)pcVar18) * 4) = 0x2013d3c0;
        uVar22 = (uint)piVar17 & (uint)pcVar18;
        piVar17 = (int *)*piVar8;
        while (piVar9 = piVar17, piVar9 != (int *)0x0) {
          uVar16 = piVar9[1] & (uint)pcVar18;
          if (uVar16 != uVar22) {
            if (*(int *)(*unaff_r8 + uVar16 * 4) == 0) {
              *(int **)(*unaff_r8 + uVar16 * 4) = piVar8;
            }
            else {
              *piVar8 = *piVar9;
              *piVar9 = **(int **)(*unaff_r8 + uVar16 * 4);
              **(undefined4 **)(*unaff_r8 + uVar16 * 4) = piVar9;
              piVar9 = piVar8;
              uVar16 = uVar22;
            }
          }
          uVar22 = uVar16;
          piVar8 = piVar9;
          piVar17 = (int *)*piVar9;
        }
      }
LAB_0c8d5572:
      unaff_r5 = (int *)unaff_r8[1];
    }
    else {
      piVar17 = (int *)((int)piVar9 + -1);
      if (((uint)piVar17 & (uint)piVar9) != 0) {
        piVar9 = (int *)FUN_0c14b6ec(piVar9);
      }
      unaff_r5 = (int *)unaff_r8[1];
      if (unaff_r5 < piVar9) {
        cVar23 = (int)(piVar9 + -0x10000000) < 0;
        if (piVar9 < (int *)0x40000000) {
          puVar3 = (undefined4 *)FUN_0c689664((int)piVar9 << 2);
          iVar4 = *unaff_r8;
          *unaff_r8 = (int)puVar3;
          if (iVar4 != 0) {
LAB_0c8d54ca:
            FUN_0c688864(iVar4,unaff_r8[1] << 2);
            puVar3 = (undefined4 *)*unaff_r8;
          }
          pcVar18 = (char *)0x0;
          unaff_r8[1] = (int)piVar9;
          *puVar3 = 0;
          if (piVar9 != (int *)0x1) goto LAB_0c8d54e6;
          piVar8 = (int *)unaff_r8[2];
          if (piVar8 != (int *)0x0) {
            piVar17 = (int *)piVar8[1];
            goto LAB_0c8d631c;
          }
          goto LAB_0c8d5572;
        }
        goto LAB_0c8d8c1a;
      }
LAB_0c8d5a5a:
      param_3 = piVar9;
      if (param_3 < unaff_r5) {
        fVar27 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
        piVar8 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if ((unaff_r5 < (int *)0x3) ||
           (piVar17 = (int *)((int)unaff_r5 + -1), ((uint)piVar17 & (uint)unaff_r5) != 0)) {
          piVar8 = (int *)FUN_0c14b6ec();
          if (param_3 < piVar8) {
LAB_0c8d5b88:
            param_3 = piVar8;
            if (unaff_r5 <= piVar8) goto LAB_0c8d5572;
          }
          else {
LAB_0c8d6670:
            if (param_3 == (int *)0x0) {
              iVar4 = *unaff_r8;
              *unaff_r8 = 0;
              if (iVar4 == 0) {
                unaff_r8[1] = 0;
                iVar4 = 0;
              }
              else {
                FUN_0c688864(iVar4,unaff_r8[1] << 2);
                iVar4 = *unaff_r8;
                unaff_r8[1] = 0;
              }
              iVar7 = (int)piVar19 << 2;
              unaff_r5 = (int *)0x0;
              unaff_r7[8] = iVar7;
              goto LAB_0c8d4f54;
            }
          }
LAB_0c8d5aa0:
          cVar23 = (int)(param_3 + -0x10000000) < 0;
          if ((int *)0x3fffffff < param_3) {
LAB_0c8d8c1a:
            uVar28 = heapcheck();
            if (cVar23 == '\0') {
              uVar28 = CONCAT44(uRam00000023,0x13);
              piStack_c = unaff_r5;
              piStack_10 = unaff_r6;
              unaff_r7 = auStack_28;
              piVar17 = (int *)0x0;
              param_3 = (int *)0x3f800000;
              unaff_r5 = piRam00000013;
            }
            piVar19 = (int *)uVar28;
            unaff_r7[5] = (int)((ulonglong)uVar28 >> 0x20);
            iVar4 = piVar19[3];
            piVar19[4] = (int)param_3;
            *piVar19 = (int)piVar17;
            uVar22 = piVar19[1];
            piVar8 = (int *)piVar19[2];
            piVar19[3] = (int)piVar17;
            unaff_r7[1] = unaff_r5;
            unaff_r7[2] = uVar22;
            piVar19[1] = (int)piVar17;
            unaff_r7[3] = piVar8;
            piVar19[2] = (int)piVar17;
            unaff_r7[4] = iVar4;
            if (iVar4 != 0) {
              uVar16 = piVar8[1];
              if ((uVar22 & uVar22 - 1) == 0) {
                uVar16 = uVar16 & uVar22 - 1;
              }
              else if (uVar22 <= uVar16) {
                uVar16 = uVar16 - uVar22 * (uVar16 / uVar22);
              }
              unaff_r5[uVar16] = (int)(unaff_r7 + 3);
              if (piVar19[3] != 0) {
                uVar22 = piVar19[1];
                uVar16 = *(uint *)(piVar19[2] + 4);
                if ((uVar22 & uVar22 - 1) == 0) {
                  uVar16 = uVar16 & uVar22 - 1;
                }
                else if (uVar22 <= uVar16) {
                  uVar16 = uVar16 - uVar22 * (uVar16 / uVar22);
                }
                *(int **)(*piVar19 + uVar16 * 4) = piVar19 + 2;
              }
              piVar8 = (int *)unaff_r7[3];
            }
            if (piVar8 != (int *)0x0) {
              bVar1 = *(byte *)(piVar8 + 5);
              piVar17 = (int *)*piVar8;
              while( true ) {
                piVar19 = piVar17;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar8[7],piVar8[5] & 0xfffffffe);
                  FUN_0c688864(piVar8,0x24);
                }
                else {
                  FUN_0c688864(piVar8,0x24);
                }
                if (piVar19 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar19 + 5);
                piVar17 = (int *)*piVar19;
                piVar8 = piVar19;
              }
            }
            iVar4 = unaff_r7[1];
            unaff_r7[1] = 0;
            if (iVar4 != 0) {
              FUN_0c688864(iVar4,unaff_r7[2] << 2);
            }
            return;
          }
        }
        else {
          if ((int *)0x1 < piVar8) {
            piVar17 = (int *)(0x20 - LZCOUNT((char *)((int)piVar8 + -1)));
            piVar8 = (int *)(1 << ((uint)piVar17 & 0xff));
            if (param_3 < piVar8) goto LAB_0c8d5b88;
            goto LAB_0c8d5aa0;
          }
          if (piVar8 < param_3 || (int)piVar8 - (int)param_3 == 0) goto LAB_0c8d6670;
          param_3 = (int *)0x1;
        }
        unaff_r7[9] = param_3;
        puVar3 = (undefined4 *)FUN_0c689664((int)param_3 * 4);
        iVar4 = *unaff_r8;
        uVar22 = unaff_r7[9];
        *unaff_r8 = (int)puVar3;
        if (iVar4 == 0) {
          unaff_r8[1] = uVar22;
        }
        else {
          iVar7 = unaff_r8[1];
          unaff_r7[9] = uVar22;
          FUN_0c688864(iVar4,iVar7 << 2);
          uVar22 = unaff_r7[9];
          puVar3 = (undefined4 *)*unaff_r8;
          unaff_r8[1] = uVar22;
        }
        *puVar3 = 0;
        if (uVar22 == 1) {
          piVar8 = (int *)unaff_r8[2];
          if (piVar8 != (int *)0x0) {
            uVar21 = 0;
            uVar16 = piVar8[1];
LAB_0c8d8750:
            *(undefined4 *)(*unaff_r8 + (uVar16 & uVar21) * 4) = 0x2013d3c0;
            uVar22 = uVar16 & uVar21;
            piVar17 = (int *)*piVar8;
            while (piVar9 = piVar17, piVar9 != (int *)0x0) {
              uVar16 = uVar21 & piVar9[1];
              if (uVar16 != uVar22) {
                if (*(int *)(*unaff_r8 + uVar16 * 4) == 0) {
                  *(int **)(*unaff_r8 + uVar16 * 4) = piVar8;
                }
                else {
                  *piVar8 = *piVar9;
                  *piVar9 = **(undefined4 **)(*unaff_r8 + uVar16 * 4);
                  **(int **)(*unaff_r8 + uVar16 * 4) = (int)piVar9;
                  piVar9 = piVar8;
                  uVar16 = uVar22;
                }
              }
              uVar22 = uVar16;
              piVar8 = piVar9;
              piVar17 = (int *)*piVar9;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*unaff_r8 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)param_3 * 4 - iVar4 != 0);
          piVar8 = (int *)unaff_r8[2];
          if (piVar8 != (int *)0x0) {
            uVar21 = uVar22 - 1;
            uVar16 = piVar8[1];
            if ((uVar21 & uVar22) == 0) goto LAB_0c8d8750;
            if (uVar22 <= uVar16) {
              uVar16 = uVar16 - uVar22 * (uVar16 / uVar22);
            }
            *(undefined4 *)(*unaff_r8 + uVar16 * 4) = 0x2013d3c0;
            for (piVar17 = (int *)*piVar8; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
              uVar21 = piVar17[1];
              if (uVar22 <= uVar21) {
                uVar21 = uVar21 - uVar22 * (uVar21 / uVar22);
              }
              if (uVar21 != uVar16) {
                if (*(int *)(*unaff_r8 + uVar21 * 4) == 0) {
                  *(int **)(*unaff_r8 + uVar21 * 4) = piVar8;
                }
                else {
                  *piVar8 = *piVar17;
                  *piVar17 = **(int **)(*unaff_r8 + uVar21 * 4);
                  **(undefined4 **)(*unaff_r8 + uVar21 * 4) = piVar17;
                  piVar17 = piVar8;
                  uVar21 = uVar16;
                }
              }
              piVar8 = piVar17;
              uVar16 = uVar21;
            }
          }
        }
        goto LAB_0c8d5572;
      }
    }
    iVar4 = *unaff_r8;
    if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) == 0) {
      piVar19 = (int *)((uint)piVar19 & (uint)((int)unaff_r5 + -1));
LAB_0c8d59d0:
      iVar7 = (int)piVar19 << 2;
      unaff_r7[8] = iVar7;
      goto LAB_0c8d4f54;
    }
    if (piVar19 < unaff_r5) goto LAB_0c8d59d0;
    iVar7 = ((int)piVar19 - (int)unaff_r5 * ((uint)piVar19 / (uint)unaff_r5)) * 4;
    unaff_r7[8] = iVar7;
    piVar8 = *(int **)(iVar4 + iVar7);
    if (piVar8 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
    *unaff_r6 = *piVar8;
    *piVar8 = (int)unaff_r6;
  }
  unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c8d4f6c:
  iVar4 = unaff_r7[10];
  unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
  unaff_r7[10] = (undefined4 *)(iVar4 + 0x14);
  if ((undefined4 *)(iVar4 + 0x14) == unaff_r7 + 0x2a8) {
    uVar20 = unaff_r7[1];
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
    FUN_0c688864(uVar20,0x20);
    if (piRam2013d410 != (int *)0x0) {
      piVar17 = (int *)0x2013d3b0;
      piVar8 = piRam2013d410;
LAB_0c8d4fdc:
      do {
        piVar9 = piVar17;
        piVar19 = piVar17;
        if (piRam2013d3b0 != (int *)0x0) {
          iVar4 = piRam2013d3b0[4];
          piVar9 = piRam2013d3b0;
          do {
            if (piVar8[2] < iVar4) {
              piVar13 = (int *)*piVar9;
              piVar19 = piVar9;
            }
            else {
              if (piVar8[2] <= iVar4) {
                if (*piVar19 != 0) {
                  piVar8 = (int *)*piVar8;
                  if (piVar8 == (int *)0x0) goto LAB_0c8d50e8;
                  goto LAB_0c8d4fdc;
                }
                break;
              }
              piVar13 = (int *)piVar9[1];
              piVar19 = piVar9 + 1;
            }
            if (piVar13 == (int *)0x0) break;
            iVar4 = piVar13[4];
            piVar9 = piVar13;
          } while( true );
        }
        piVar13 = (int *)FUN_0c689664(0x14);
        iVar4 = piVar8[2];
        *piVar13 = 0;
        piVar13[1] = 0;
        piVar13[4] = iVar4;
        piVar13[2] = (int)piVar9;
        *piVar19 = (int)piVar13;
        piVar9 = piRam2013d3b0;
        piVar14 = (int *)*piRam2013d3ac;
        if (piVar14 != (int *)0x0) {
          piVar13 = (int *)*piVar19;
          piRam2013d3ac = piVar14;
        }
        bVar24 = piVar13 == piRam2013d3b0;
        if (bVar24) {
          piVar14 = (int *)0x1;
        }
        uVar12 = SUB41(piVar14,0);
        if (!bVar24) {
          uVar12 = 0;
        }
        *(undefined1 *)(piVar13 + 3) = uVar12;
        if (!bVar24) {
          do {
            piVar19 = (int *)piVar13[2];
            if ((char)piVar19[3] != '\0') break;
            piVar15 = (int *)piVar19[2];
            piVar14 = (int *)*piVar15;
            if (piVar19 == piVar14) {
              piVar14 = (int *)piVar15[1];
              if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
                if ((int *)*piVar19 != piVar13) {
                  piVar9 = (int *)piVar19[1];
                  iVar4 = *piVar9;
                  piVar19[1] = iVar4;
                  if (iVar4 != 0) {
                    *(int **)(iVar4 + 8) = piVar19;
                    piVar15 = (int *)piVar19[2];
                  }
                  piVar9[2] = (int)piVar15;
                  piVar13 = (int *)*piVar15;
                  if (piVar19 == piVar13) {
                    *piVar15 = (int)piVar9;
                  }
                  if (piVar19 != piVar13) {
                    piVar15[1] = (int)piVar9;
                  }
                  *piVar9 = (int)piVar19;
                  piVar19[2] = (int)piVar9;
                  piVar15 = (int *)piVar9[2];
                  piVar19 = piVar9;
                }
                *(undefined1 *)(piVar19 + 3) = 1;
                iVar7 = *piVar15;
                *(undefined1 *)(piVar15 + 3) = 0;
                iVar4 = *(int *)(iVar7 + 4);
                *piVar15 = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar15;
                }
                piVar9 = (int *)piVar15[2];
                *(int **)(iVar7 + 8) = piVar9;
                piVar19 = (int *)*piVar9;
                if (piVar15 == piVar19) {
                  *piVar9 = iVar7;
                }
                if (piVar15 != piVar19) {
                  piVar9[1] = iVar7;
                }
                *(int **)(iVar7 + 4) = piVar15;
                piVar15[2] = iVar7;
                break;
              }
            }
            else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
              if ((int *)*piVar19 == piVar13) {
                iVar4 = piVar13[1];
                *piVar19 = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar19;
                  piVar15 = (int *)piVar19[2];
                }
                piVar13[2] = (int)piVar15;
                piVar9 = (int *)*piVar15;
                if (piVar19 == piVar9) {
                  *piVar15 = (int)piVar13;
                }
                if (piVar19 != piVar9) {
                  piVar15[1] = (int)piVar13;
                }
                piVar13[1] = (int)piVar19;
                piVar19[2] = (int)piVar13;
                piVar15 = (int *)piVar13[2];
                piVar19 = piVar13;
              }
              *(undefined1 *)(piVar19 + 3) = 1;
              piVar19 = (int *)piVar15[1];
              *(undefined1 *)(piVar15 + 3) = 0;
              iVar4 = *piVar19;
              piVar15[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar15;
              }
              puVar3 = (undefined4 *)piVar15[2];
              piVar19[2] = (int)puVar3;
              piVar9 = (int *)*puVar3;
              if (piVar15 == piVar9) {
                *puVar3 = piVar19;
              }
              if (piVar15 != piVar9) {
                puVar3[1] = piVar19;
              }
              *piVar19 = (int)piVar15;
              piVar15[2] = (int)piVar19;
              break;
            }
            *(undefined1 *)(piVar19 + 3) = 1;
            *(bool *)(piVar15 + 3) = piVar9 == piVar15;
            *(undefined1 *)(piVar14 + 3) = 1;
            piVar13 = piVar15;
          } while (piVar9 != piVar15);
        }
        iRam2013d3b4 = iRam2013d3b4 + 1;
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
LAB_0c8d50e8:
    piVar8 = *(int **)(unaff_r11 + 8);
    if (piVar8 != (int *)0x0) {
      piVar17 = (int *)0x2013d3b0;
LAB_0c8d50fc:
      do {
        piVar9 = piVar17;
        piVar19 = piVar17;
        if (piRam2013d3b0 != (int *)0x0) {
          iVar4 = piRam2013d3b0[4];
          piVar9 = piRam2013d3b0;
          do {
            if (piVar8[2] < iVar4) {
              piVar13 = (int *)*piVar9;
              piVar19 = piVar9;
            }
            else {
              if (piVar8[2] <= iVar4) {
                if (*piVar19 != 0) {
                  piVar8 = (int *)*piVar8;
                  if (piVar8 == (int *)0x0) goto LAB_0c8d5208;
                  goto LAB_0c8d50fc;
                }
                break;
              }
              piVar13 = (int *)piVar9[1];
              piVar19 = piVar9 + 1;
            }
            if (piVar13 == (int *)0x0) break;
            iVar4 = piVar13[4];
            piVar9 = piVar13;
          } while( true );
        }
        piVar13 = (int *)FUN_0c689664(0x14);
        iVar4 = piVar8[2];
        *piVar13 = 0;
        piVar13[1] = 0;
        piVar13[4] = iVar4;
        piVar13[2] = (int)piVar9;
        *piVar19 = (int)piVar13;
        piVar9 = piRam2013d3b0;
        piVar14 = (int *)*piRam2013d3ac;
        if (piVar14 != (int *)0x0) {
          piVar13 = (int *)*piVar19;
          piRam2013d3ac = piVar14;
        }
        bVar24 = piVar13 == piRam2013d3b0;
        if (bVar24) {
          piVar14 = (int *)0x1;
        }
        uVar12 = SUB41(piVar14,0);
        if (!bVar24) {
          uVar12 = 0;
        }
        *(undefined1 *)(piVar13 + 3) = uVar12;
        if (!bVar24) {
          do {
            piVar19 = (int *)piVar13[2];
            if ((char)piVar19[3] != '\0') break;
            piVar15 = (int *)piVar19[2];
            piVar14 = (int *)*piVar15;
            if (piVar19 == piVar14) {
              piVar14 = (int *)piVar15[1];
              if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
                if (piVar13 != (int *)*piVar19) {
                  piVar9 = (int *)piVar19[1];
                  iVar4 = *piVar9;
                  piVar19[1] = iVar4;
                  if (iVar4 != 0) {
                    *(int **)(iVar4 + 8) = piVar19;
                    piVar15 = (int *)piVar19[2];
                  }
                  piVar9[2] = (int)piVar15;
                  piVar13 = (int *)*piVar15;
                  if (piVar19 == piVar13) {
                    *piVar15 = (int)piVar9;
                  }
                  if (piVar19 != piVar13) {
                    piVar15[1] = (int)piVar9;
                  }
                  *piVar9 = (int)piVar19;
                  piVar19[2] = (int)piVar9;
                  piVar15 = (int *)piVar9[2];
                  piVar19 = piVar9;
                }
                *(undefined1 *)(piVar19 + 3) = 1;
                iVar7 = *piVar15;
                *(undefined1 *)(piVar15 + 3) = 0;
                iVar4 = *(int *)(iVar7 + 4);
                *piVar15 = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar15;
                }
                piVar9 = (int *)piVar15[2];
                *(int **)(iVar7 + 8) = piVar9;
                piVar19 = (int *)*piVar9;
                if (piVar15 == piVar19) {
                  *piVar9 = iVar7;
                }
                if (piVar15 != piVar19) {
                  piVar9[1] = iVar7;
                }
                *(int **)(iVar7 + 4) = piVar15;
                piVar15[2] = iVar7;
                break;
              }
            }
            else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
              piVar9 = (int *)*piVar19;
              if (piVar13 == piVar9) {
                iVar4 = piVar9[1];
                *piVar19 = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar19;
                  piVar15 = (int *)piVar19[2];
                }
                piVar9[2] = (int)piVar15;
                piVar13 = (int *)*piVar15;
                if (piVar19 == piVar13) {
                  *piVar15 = (int)piVar9;
                }
                if (piVar19 != piVar13) {
                  piVar15[1] = (int)piVar9;
                }
                piVar9[1] = (int)piVar19;
                piVar19[2] = (int)piVar9;
                piVar15 = (int *)piVar9[2];
                piVar19 = piVar9;
              }
              *(undefined1 *)(piVar19 + 3) = 1;
              piVar19 = (int *)piVar15[1];
              *(undefined1 *)(piVar15 + 3) = 0;
              iVar4 = *piVar19;
              piVar15[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar15;
              }
              puVar3 = (undefined4 *)piVar15[2];
              piVar19[2] = (int)puVar3;
              piVar9 = (int *)*puVar3;
              if (piVar15 == piVar9) {
                *puVar3 = piVar19;
              }
              if (piVar15 != piVar9) {
                puVar3[1] = piVar19;
              }
              *piVar19 = (int)piVar15;
              piVar15[2] = (int)piVar19;
              break;
            }
            *(undefined1 *)(piVar19 + 3) = 1;
            *(bool *)(piVar15 + 3) = piVar9 == piVar15;
            *(undefined1 *)(piVar14 + 3) = 1;
            piVar13 = piVar15;
          } while (piVar9 != piVar15);
        }
        iRam2013d3b4 = iRam2013d3b4 + 1;
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
LAB_0c8d5208:
    FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
    FUN_0c8d2058(0x2013d3b8,0x2013d38c);
    return;
  }
  goto LAB_0c8d4df6;
code_r0x0c8d5536:
  *piVar8 = *piVar13;
  *piVar13 = **(int **)(*unaff_r8 + (int)piVar14 * 4);
  **(undefined4 **)(*unaff_r8 + (int)piVar14 * 4) = piVar13;
  piVar13 = (int *)*piVar8;
  goto joined_r0x0c8d5524;
LAB_0c8d6be8:
  piVar19 = (int *)unaff_r7[5];
  puVar3 = (undefined4 *)(unaff_r7[10] + 0x14);
  unaff_r7[10] = puVar3;
  goto joined_r0x0c8d4b1e;
}


