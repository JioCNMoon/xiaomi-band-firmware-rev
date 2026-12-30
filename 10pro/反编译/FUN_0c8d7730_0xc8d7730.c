// FUN_0c8d7730 @ 0xc8d7730  (thumb)

void FUN_0c8d7730(char *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  int *piVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  byte *pbVar16;
  undefined4 *puVar17;
  int *unaff_r4;
  int *piVar18;
  int *piVar19;
  int *unaff_r5;
  undefined4 uVar20;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *piVar21;
  int *unaff_r8;
  int unaff_r9;
  byte *unaff_r10;
  int unaff_r11;
  uint uVar22;
  char cVar23;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float unaff_s16;
  undefined8 uVar28;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  
LAB_0c8d6bc6:
  if (param_3 != 0) {
    param_2 = param_2 + -1;
    pbVar16 = (byte *)(param_1 + -1);
    do {
      pbVar16 = pbVar16 + 1;
      param_2 = param_2 + 1;
      if (*pbVar16 != *param_2) goto LAB_0c8d4962;
    } while (param_1 + (param_3 - (int)pbVar16) + -1 != (char *)0x0);
  }
LAB_0c8d6be8:
  puVar17 = (undefined4 *)(unaff_r7[10] + 0x14);
  unaff_r7[10] = puVar17;
  piVar18 = (int *)unaff_r7[5];
  while (piVar18 != (int *)0x0) {
    if (puVar17 == unaff_r7 + 0x2a8) {
      bVar1 = *(byte *)(piVar18 + 2);
      uVar20 = *unaff_r7;
      piVar21 = (int *)*piVar18;
      while( true ) {
        piVar6 = piVar21;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar18[4],piVar18[2] & 0xfffffffe);
          FUN_0c688864(piVar18,0x1c);
        }
        else {
          FUN_0c688864(piVar18,0x1c);
        }
        if (piVar6 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar6 + 2);
        piVar21 = (int *)*piVar6;
        piVar18 = piVar6;
      }
      goto LAB_0c8d4f84;
    }
    iVar11 = unaff_r7[10];
    unaff_r10 = (byte *)(piVar18 + 2);
    unaff_r7[0xb] = piVar18;
    FUN_0c15daf8(unaff_r10,iVar11);
    puVar17 = (undefined4 *)unaff_r7[0xb];
    puVar17[5] = *(undefined4 *)(iVar11 + 0xc);
    *(undefined1 *)(puVar17 + 6) = *(undefined1 *)(iVar11 + 0x10);
    piVar21 = (int *)*puVar17;
    if ((int)((uint)*unaff_r10 << 0x1f) < 0) {
      piVar6 = (int *)piVar18[3];
      pbVar16 = (byte *)piVar18[4];
    }
    else {
      piVar6 = (int *)(uint)(*unaff_r10 >> 1);
      pbVar16 = (byte *)((int)piVar18 + 9);
    }
    unaff_r5 = piVar6;
    if ((int *)0x3 < piVar6) {
      pbVar3 = pbVar16;
      piVar18 = piVar6;
      do {
        pbVar5 = pbVar3 + 4;
        piVar18 = (int *)(unaff_r9 * (int)piVar18 ^
                         unaff_r9 *
                         (unaff_r9 * *(int *)pbVar3 ^ (uint)(unaff_r9 * *(int *)pbVar3) >> 0x18));
        pbVar3 = pbVar5;
      } while (pbVar5 != pbVar16 + ((uint)(piVar6 + -1) & 0xfffffffc) + 4);
      unaff_r5 = (int *)((uint)piVar6 & 3);
      pbVar16 = pbVar16 + ((uint)(piVar6 + -1) & 0xfffffffc) + 4;
      piVar6 = piVar18;
    }
    if (unaff_r5 == (int *)0x2) {
LAB_0c8d7124:
      piVar6 = (int *)((uint)piVar6 ^ (uint)pbVar16[1] << 8);
LAB_0c8d48b6:
      piVar6 = (int *)(unaff_r9 * ((uint)piVar6 ^ (uint)*pbVar16));
    }
    else {
      if (unaff_r5 == (int *)0x3) {
        piVar6 = (int *)((uint)piVar6 ^ (uint)pbVar16[2] << 0x10);
        goto LAB_0c8d7124;
      }
      if (unaff_r5 == (int *)0x1) goto LAB_0c8d48b6;
    }
    uVar9 = unaff_r9 * ((uint)piVar6 ^ (uint)piVar6 >> 0xd);
    unaff_r4 = (int *)(uVar9 ^ uVar9 >> 0xf);
    *(int **)(unaff_r7[0xb] + 4) = unaff_r4;
    unaff_r6 = (int *)unaff_r8[1];
    if (unaff_r6 == (int *)0x0) {
      fVar25 = (float)unaff_r8[4];
      fVar26 = fVar25 * unaff_s16;
      fVar27 = (float)(unaff_r8[3] + 1);
      if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
        piVar6 = (int *)0x1;
      }
      else {
        piVar18 = (int *)0x0;
LAB_0c8d76e2:
        piVar6 = (int *)((int)piVar18 + 1);
      }
      fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
      piVar18 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (piVar18 < piVar6) {
        piVar18 = piVar6;
      }
      if (piVar18 == (int *)0x1) {
        if ((int *)0x1 < unaff_r6) {
          piVar18 = (int *)0x2;
          piVar6 = (int *)0x1;
          goto LAB_0c8d7140;
        }
        unaff_r7[9] = piVar21;
        puVar17 = (undefined4 *)FUN_0c689664(8);
        iVar11 = *unaff_r8;
        piVar21 = (int *)unaff_r7[9];
        *unaff_r8 = (int)puVar17;
        if (iVar11 != 0) {
          piVar18 = (int *)0x2;
          goto LAB_0c8d4a28;
        }
        piVar18 = (int *)0x2;
        *puVar17 = 0;
        unaff_r8[1] = 2;
LAB_0c8d4a48:
        iVar11 = 4;
        do {
          *(undefined4 *)(*unaff_r8 + iVar11) = 0;
          iVar11 = iVar11 + 4;
        } while ((int)piVar18 * 4 - iVar11 != 0);
        piVar6 = (int *)unaff_r8[2];
        if (piVar6 != (int *)0x0) {
          pcVar10 = (char *)((int)piVar18 + -1);
          piVar4 = (int *)piVar6[1];
          if (((uint)pcVar10 & (uint)piVar18) != 0) {
            if (piVar18 <= piVar4) {
              piVar4 = (int *)((int)piVar4 - (int)piVar18 * ((uint)piVar4 / (uint)piVar18));
            }
            *(undefined4 *)(*unaff_r8 + (int)piVar4 * 4) = 0x2013d3c0;
            piVar12 = (int *)*piVar6;
joined_r0x0c8d4a86:
            if (piVar12 != (int *)0x0) {
              do {
                piVar13 = (int *)piVar12[1];
                if (piVar18 <= piVar13) {
                  piVar13 = (int *)((int)piVar13 - (int)piVar18 * ((uint)piVar13 / (uint)piVar18));
                }
                if (piVar13 != piVar4) {
                  if (*(int *)(*unaff_r8 + (int)piVar13 * 4) != 0) goto code_r0x0c8d4a98;
                  *(int **)(*unaff_r8 + (int)piVar13 * 4) = piVar6;
                }
                piVar14 = (int *)*piVar12;
                piVar6 = piVar12;
                piVar12 = piVar14;
                piVar4 = piVar13;
                if (piVar14 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d4ad4;
          }
LAB_0c8d7a40:
          *(undefined4 *)(*unaff_r8 + ((uint)piVar4 & (uint)pcVar10) * 4) = 0x2013d3c0;
          uVar9 = (uint)piVar4 & (uint)pcVar10;
          piVar18 = (int *)*piVar6;
          while (piVar4 = piVar18, piVar4 != (int *)0x0) {
            uVar15 = piVar4[1] & (uint)pcVar10;
            if (uVar15 != uVar9) {
              if (*(int *)(*unaff_r8 + uVar15 * 4) == 0) {
                *(int **)(*unaff_r8 + uVar15 * 4) = piVar6;
              }
              else {
                *piVar6 = *piVar4;
                *piVar4 = **(int **)(*unaff_r8 + uVar15 * 4);
                **(undefined4 **)(*unaff_r8 + uVar15 * 4) = piVar4;
                piVar4 = piVar6;
                uVar15 = uVar9;
              }
            }
            uVar9 = uVar15;
            piVar6 = piVar4;
            piVar18 = (int *)*piVar4;
          }
        }
LAB_0c8d4ad4:
        unaff_r6 = (int *)unaff_r8[1];
      }
      else {
LAB_0c8d49cc:
        piVar6 = (int *)((int)piVar18 + -1);
        if (((uint)piVar6 & (uint)piVar18) != 0) {
          unaff_r7[9] = piVar21;
          piVar18 = (int *)FUN_0c14b6ec(piVar18);
          unaff_r6 = (int *)unaff_r8[1];
          piVar21 = (int *)unaff_r7[9];
        }
        if (unaff_r6 < piVar18) {
          cVar23 = (int)(piVar18 + -0x10000000) < 0;
          unaff_r7[9] = piVar21;
          if (piVar18 < (int *)0x40000000) {
            puVar17 = (undefined4 *)FUN_0c689664((int)piVar18 << 2);
            iVar11 = *unaff_r8;
            piVar21 = (int *)unaff_r7[9];
            *unaff_r8 = (int)puVar17;
            if (iVar11 != 0) {
LAB_0c8d4a28:
              iVar7 = unaff_r8[1];
              unaff_r7[9] = piVar21;
              FUN_0c688864(iVar11,iVar7 << 2);
              puVar17 = (undefined4 *)*unaff_r8;
              piVar21 = (int *)unaff_r7[9];
            }
            pcVar10 = (char *)0x0;
            unaff_r8[1] = (int)piVar18;
            *puVar17 = 0;
            if (piVar18 != (int *)0x1) goto LAB_0c8d4a48;
            piVar6 = (int *)unaff_r8[2];
            if (piVar6 != (int *)0x0) {
              piVar4 = (int *)piVar6[1];
              goto LAB_0c8d7a40;
            }
            goto LAB_0c8d4ad4;
          }
          goto LAB_0c8d8c1a;
        }
LAB_0c8d7140:
        if (piVar18 < unaff_r6) goto LAB_0c8d7146;
      }
      pcVar10 = (char *)((int)unaff_r6 + -1);
      unaff_r4 = *(int **)(unaff_r7[0xb] + 4);
      iVar11 = *unaff_r8;
      uVar9 = (uint)pcVar10 & (uint)unaff_r6;
LAB_0c8d4ae6:
      if (uVar9 == 0) goto LAB_0c8d71b2;
      if (unaff_r6 <= unaff_r4) {
        unaff_r4 = (int *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
      }
      puVar17 = *(undefined4 **)(iVar11 + (int)unaff_r4 * 4);
      if (puVar17 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
      piVar18 = (int *)unaff_r7[0xb];
      *piVar18 = unaff_r8[2];
      unaff_r8[2] = (int)piVar18;
      *(undefined4 *)(*unaff_r8 + (int)unaff_r4 * 4) = 0x2013d3c0;
      if (*piVar18 != 0) {
        piVar18 = *(int **)(*piVar18 + 4);
        if (uVar9 == 0) {
          piVar18 = (int *)((uint)piVar18 & (uint)pcVar10);
        }
        else if (unaff_r6 <= piVar18) {
          piVar18 = (int *)((int)piVar18 - (int)unaff_r6 * ((uint)piVar18 / (uint)unaff_r6));
        }
        *(undefined4 *)(*unaff_r8 + (int)piVar18 * 4) = unaff_r7[0xb];
      }
      goto LAB_0c8d4b0c;
    }
    pcVar10 = (char *)((int)unaff_r6 + -1);
    uVar9 = (uint)unaff_r6 & (uint)pcVar10;
    unaff_r7[7] = pcVar10;
    if (uVar9 == 0) {
      unaff_r7[9] = (int *)((uint)pcVar10 & (uint)unaff_r4);
      piVar18 = (int *)((uint)pcVar10 & (uint)unaff_r4);
    }
    else if (unaff_r4 < unaff_r6) {
      unaff_r7[9] = unaff_r4;
      piVar18 = unaff_r4;
    }
    else {
      piVar18 = (int *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
      unaff_r7[9] = piVar18;
    }
    iVar11 = *unaff_r8;
    puVar17 = *(undefined4 **)(iVar11 + (int)piVar18 * 4);
    if ((puVar17 != (undefined4 *)0x0) && (unaff_r5 = (int *)*puVar17, unaff_r5 != (int *)0x0)) {
      unaff_r7[4] = pcVar10;
      unaff_r7[5] = piVar21;
      unaff_r7[1] = iVar11;
      unaff_r7[8] = uVar9;
      do {
        piVar18 = (int *)unaff_r5[1];
        if (unaff_r4 != piVar18) {
          if (unaff_r7[8] == 0) {
            do {
              if ((unaff_r7[9] != ((uint)piVar18 & unaff_r7[7])) ||
                 (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d4968;
              piVar18 = (int *)unaff_r5[1];
            } while (piVar18 != unaff_r4);
          }
          else {
            do {
              if (unaff_r6 <= piVar18) {
                piVar18 = (int *)((int)piVar18 - (int)unaff_r6 * ((uint)piVar18 / (uint)unaff_r6));
              }
              if (((int *)unaff_r7[9] != piVar18) ||
                 (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d4968;
              piVar18 = (int *)unaff_r5[1];
            } while (unaff_r4 != piVar18);
          }
        }
        bVar1 = *(byte *)(unaff_r5 + 2);
        if ((bVar1 & 1) == 0) {
          param_3 = (uint)(bVar1 >> 1);
          if ((int)((uint)*unaff_r10 << 0x1f) < 0) goto LAB_0c8d6b90;
          if (param_3 == *unaff_r10 >> 1) {
            param_1 = (char *)((int)unaff_r5 + 9);
            param_2 = unaff_r10 + 1;
            goto LAB_0c8d6bc6;
          }
        }
        else {
          param_3 = unaff_r5[3];
          if ((int)((uint)*unaff_r10 << 0x1f) < 0) {
LAB_0c8d6b90:
            if (param_3 != *(uint *)(unaff_r10 + 4)) goto LAB_0c8d4962;
            param_2 = *(byte **)(unaff_r10 + 8);
            if ((bVar1 & 1) == 0) {
              param_1 = (char *)((int)unaff_r5 + 9);
              goto LAB_0c8d6bc6;
            }
            iVar11 = unaff_r5[4];
          }
          else {
            if (param_3 != *unaff_r10 >> 1) goto LAB_0c8d4962;
            iVar11 = unaff_r5[4];
            param_2 = unaff_r10 + 1;
          }
          iVar11 = FUN_0c130b48(iVar11,param_2);
          if (iVar11 == 0) goto LAB_0c8d6be8;
        }
LAB_0c8d4962:
        unaff_r5 = (int *)*unaff_r5;
      } while (unaff_r5 != (int *)0x0);
LAB_0c8d4968:
      iVar11 = unaff_r7[1];
      uVar9 = unaff_r7[8];
      pcVar10 = (char *)unaff_r7[4];
      piVar21 = (int *)unaff_r7[5];
    }
    fVar25 = (float)unaff_r8[4];
    fVar27 = (float)(unaff_r8[3] + 1);
    fVar26 = (float)unaff_r6 * fVar25;
    if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) goto LAB_0c8d4ae6;
    piVar18 = (int *)((int)unaff_r6 * 2);
    if (unaff_r6 < (int *)0x3) goto LAB_0c8d76e2;
    fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
    piVar6 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
    if ((unaff_r7[7] & (uint)unaff_r6) != 0) {
      piVar18 = (int *)((int)piVar18 + 1);
    }
    if (piVar18 < piVar6) {
      piVar18 = piVar6;
    }
    if (piVar18 != (int *)0x1) goto LAB_0c8d49cc;
    piVar18 = (int *)0x2;
LAB_0c8d7146:
    fVar25 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
    piVar4 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
    unaff_r5 = piVar18;
    if (((int *)0x2 < unaff_r6) &&
       (piVar6 = (int *)((int)unaff_r6 + -1), ((uint)piVar6 & (uint)unaff_r6) == 0)) {
      if ((int *)0x1 < piVar4) {
        piVar6 = (int *)(0x20 - LZCOUNT((char *)((int)piVar4 + -1)));
        piVar4 = (int *)(1 << ((uint)piVar6 & 0xff));
        if (piVar4 <= piVar18) goto LAB_0c8d7858;
        goto LAB_0c8d7852;
      }
      if (piVar4 < piVar18 || (int)piVar4 - (int)piVar18 == 0) goto LAB_0c8d717c;
      unaff_r5 = (int *)0x1;
LAB_0c8d7860:
      unaff_r7[9] = piVar21;
      puVar17 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
      iVar11 = *unaff_r8;
      piVar21 = (int *)unaff_r7[9];
      *unaff_r8 = (int)puVar17;
      if (iVar11 == 0) {
        unaff_r8[1] = (int)unaff_r5;
      }
      else {
        iVar7 = unaff_r8[1];
        unaff_r7[9] = piVar21;
        FUN_0c688864(iVar11,iVar7 << 2);
        puVar17 = (undefined4 *)*unaff_r8;
        piVar21 = (int *)unaff_r7[9];
        unaff_r8[1] = (int)unaff_r5;
      }
      *puVar17 = 0;
      if (unaff_r5 == (int *)0x1) {
        piVar18 = (int *)unaff_r8[2];
        if (piVar18 != (int *)0x0) {
          pcVar10 = (char *)0x0;
          piVar6 = (int *)piVar18[1];
LAB_0c8d8ae4:
          *(undefined4 *)(*unaff_r8 + ((uint)piVar6 & (uint)pcVar10) * 4) = 0x2013d3c0;
          uVar9 = (uint)piVar6 & (uint)pcVar10;
          piVar6 = (int *)*piVar18;
          while (piVar4 = piVar6, piVar4 != (int *)0x0) {
            uVar15 = piVar4[1] & (uint)pcVar10;
            if (uVar15 != uVar9) {
              if (*(int *)(*unaff_r8 + uVar15 * 4) == 0) {
                *(int **)(*unaff_r8 + uVar15 * 4) = piVar18;
              }
              else {
                *piVar18 = *piVar4;
                *piVar4 = **(undefined4 **)(*unaff_r8 + uVar15 * 4);
                **(int **)(*unaff_r8 + uVar15 * 4) = (int)piVar4;
                piVar4 = piVar18;
                uVar15 = uVar9;
              }
            }
            uVar9 = uVar15;
            piVar18 = piVar4;
            piVar6 = (int *)*piVar4;
          }
        }
      }
      else {
        iVar11 = 4;
        do {
          *(undefined4 *)(*unaff_r8 + iVar11) = 0;
          iVar11 = iVar11 + 4;
        } while ((int)unaff_r5 * 4 - iVar11 != 0);
        piVar18 = (int *)unaff_r8[2];
        if (piVar18 != (int *)0x0) {
          pcVar10 = (char *)((int)unaff_r5 + -1);
          piVar6 = (int *)piVar18[1];
          if (((uint)pcVar10 & (uint)unaff_r5) == 0) goto LAB_0c8d8ae4;
          if (unaff_r5 <= piVar6) {
            piVar6 = (int *)((int)piVar6 - (int)unaff_r5 * ((uint)piVar6 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r8 + (int)piVar6 * 4) = 0x2013d3c0;
LAB_0c8d78d4:
          piVar12 = piVar6;
          piVar4 = piVar18;
          piVar18 = (int *)*piVar4;
          if (piVar18 != (int *)0x0) {
            while( true ) {
              piVar6 = (int *)piVar18[1];
              if (unaff_r5 <= piVar6) {
                piVar6 = (int *)((int)piVar6 - (int)unaff_r5 * ((uint)piVar6 / (uint)unaff_r5));
              }
              if (piVar6 == piVar12) goto LAB_0c8d78d4;
              if (*(int *)(*unaff_r8 + (int)piVar6 * 4) == 0) break;
              *piVar4 = *piVar18;
              *piVar18 = **(int **)(*unaff_r8 + (int)piVar6 * 4);
              **(undefined4 **)(*unaff_r8 + (int)piVar6 * 4) = piVar18;
              piVar18 = (int *)*piVar4;
              if (piVar18 == (int *)0x0) goto LAB_0c8d4ad4;
            }
            *(int **)(*unaff_r8 + (int)piVar6 * 4) = piVar4;
            goto LAB_0c8d78d4;
          }
        }
      }
      goto LAB_0c8d4ad4;
    }
    unaff_r7[9] = piVar21;
    piVar4 = (int *)FUN_0c14b6ec();
    piVar21 = (int *)unaff_r7[9];
    if (piVar18 < piVar4) {
LAB_0c8d7852:
      unaff_r5 = piVar4;
      if (unaff_r6 <= piVar4) goto LAB_0c8d4ad4;
LAB_0c8d7858:
      cVar23 = (int)(unaff_r5 + -0x10000000) < 0;
      if (unaff_r5 < (int *)0x40000000) goto LAB_0c8d7860;
      goto LAB_0c8d8c1a;
    }
LAB_0c8d717c:
    if (piVar18 != (int *)0x0) goto LAB_0c8d7858;
    iVar11 = *unaff_r8;
    *unaff_r8 = 0;
    if (iVar11 == 0) {
      unaff_r8[1] = 0;
      iVar11 = 0;
    }
    else {
      iVar7 = unaff_r8[1];
      unaff_r7[9] = piVar21;
      FUN_0c688864(iVar11,iVar7 << 2);
      iVar11 = *unaff_r8;
      piVar21 = (int *)unaff_r7[9];
      unaff_r8[1] = 0;
    }
    unaff_r6 = (int *)0x0;
    pcVar10 = (char *)0xffffffff;
    unaff_r4 = *(int **)(unaff_r7[0xb] + 4);
LAB_0c8d71b2:
    unaff_r4 = (int *)((uint)unaff_r4 & (uint)pcVar10);
    puVar17 = *(undefined4 **)(iVar11 + (int)unaff_r4 * 4);
    uVar9 = 0;
    if (puVar17 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
    puVar2 = (undefined4 *)unaff_r7[0xb];
    *puVar2 = *puVar17;
    *puVar17 = puVar2;
LAB_0c8d4b0c:
    unaff_r8[3] = unaff_r8[3] + 1;
    puVar17 = (undefined4 *)(unaff_r7[10] + 0x14);
    unaff_r7[10] = puVar17;
    piVar18 = piVar21;
  }
  uVar20 = *unaff_r7;
  if (puVar17 != unaff_r7 + 0x2a8) {
    unaff_r7[0xb] = unaff_r7[10] + 1;
    unaff_r7[1] = uVar20;
    do {
      pbVar16 = (byte *)unaff_r7[0xb];
      if ((int)((uint)pbVar16[-1] << 0x1f) < 0) {
        piVar18 = *(int **)(pbVar16 + 3);
        pbVar16 = *(byte **)(pbVar16 + 7);
      }
      else {
        piVar18 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
      }
      pbVar3 = pbVar16;
      piVar21 = piVar18;
      piVar6 = piVar18;
      if ((int *)0x3 < piVar18) {
        do {
          pbVar5 = pbVar3 + 4;
          piVar6 = (int *)((int)piVar6 * 0x5bd1e995 ^
                          (*(int *)pbVar3 * 0x5bd1e995 ^ (uint)(*(int *)pbVar3 * 0x5bd1e995) >> 0x18
                          ) * 0x5bd1e995);
          pbVar3 = pbVar5;
        } while (pbVar5 != pbVar16 + ((uint)(piVar18 + -1) & 0xfffffffc) + 4);
        pbVar3 = pbVar16 + ((uint)(piVar18 + -1) & 0xfffffffc) + 4;
        piVar21 = (int *)((uint)piVar18 & 3);
      }
      if (piVar21 == (int *)0x2) {
LAB_0c8d52fe:
        piVar6 = (int *)((uint)piVar6 ^ (uint)pbVar3[1] << 8);
LAB_0c8d4e4e:
        piVar21 = (int *)(uint)*pbVar3;
        piVar6 = (int *)(((uint)piVar6 ^ (uint)piVar21) * 0x5bd1e995);
      }
      else {
        if (piVar21 == (int *)0x3) {
          piVar6 = (int *)((uint)piVar6 ^ (uint)pbVar3[2] << 0x10);
          goto LAB_0c8d52fe;
        }
        if (piVar21 == (int *)0x1) goto LAB_0c8d4e4e;
      }
      uVar9 = ((uint)piVar6 ^ (uint)piVar6 >> 0xd) * 0x5bd1e995;
      unaff_r5 = (int *)unaff_r8[1];
      piVar4 = (int *)(uVar9 ^ uVar9 >> 0xf);
      if (unaff_r5 == (int *)0x0) {
        unaff_r7[8] = 0;
      }
      else {
        pcVar10 = (char *)((int)unaff_r5 + -1);
        unaff_r7[4] = pcVar10;
        unaff_r7[7] = (uint)unaff_r5 & (uint)pcVar10;
        if (((uint)unaff_r5 & (uint)pcVar10) == 0) {
          piVar6 = (int *)((uint)piVar4 & (uint)pcVar10);
        }
        else {
          piVar6 = piVar4;
          if (unaff_r5 <= piVar4) {
            piVar6 = (int *)((int)piVar4 - (int)unaff_r5 * ((uint)piVar4 / (uint)unaff_r5));
          }
        }
        piVar21 = (int *)((int)piVar6 << 2);
        piVar12 = *(int **)(*unaff_r8 + (int)piVar6 * 4);
        unaff_r7[8] = piVar21;
        if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
          unaff_r7[9] = piVar18;
          unaff_r7[5] = pbVar16;
          do {
            piVar18 = (int *)piVar12[1];
            if (piVar4 != piVar18) {
              piVar21 = (int *)unaff_r7[7];
              if (piVar21 == (int *)0x0) {
                piVar21 = (int *)unaff_r7[4];
                do {
                  if ((piVar6 != (int *)((uint)piVar18 & (uint)piVar21)) ||
                     (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c8d4ee4;
                  piVar18 = (int *)piVar12[1];
                } while (piVar4 != piVar18);
              }
              else {
                do {
                  while (piVar18 < unaff_r5) {
                    if ((piVar6 != piVar18) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
                    goto LAB_0c8d4ee4;
                    piVar18 = (int *)piVar12[1];
                    if (piVar4 == piVar18) goto LAB_0c8d4eba;
                  }
                  piVar21 = (int *)((uint)piVar18 / (uint)unaff_r5);
                  if ((piVar6 != (int *)((int)piVar18 - (int)unaff_r5 * (int)piVar21)) ||
                     (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c8d4ee4;
                  piVar18 = (int *)piVar12[1];
                } while (piVar18 != piVar4);
              }
            }
LAB_0c8d4eba:
            bVar1 = *(byte *)(piVar12 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              piVar21 = (int *)unaff_r7[9];
              if (((int *)piVar12[3] == piVar21) &&
                 (iVar11 = FUN_0c130b48(piVar12[4],unaff_r7[5]), iVar11 == 0)) goto LAB_0c8d4f6c;
            }
            else {
              piVar21 = (int *)unaff_r7[9];
              if (piVar21 == (int *)(uint)(bVar1 >> 1)) {
                if (piVar21 == (int *)0x0) goto LAB_0c8d4f6c;
                piVar21 = (int *)(unaff_r7[5] + -1);
                piVar18 = piVar12 + 2;
                while( true ) {
                  piVar18 = (int *)((int)piVar18 + 1);
                  piVar21 = (int *)((int)piVar21 + 1);
                  if (*(char *)piVar18 != *(char *)piVar21) break;
                  if ((char *)((int)(piVar12 + 2) + ((uint)(bVar1 >> 1) - (int)piVar18)) ==
                      (char *)0x0) goto LAB_0c8d4f6c;
                }
              }
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
      }
LAB_0c8d4ee4:
      piVar18 = (int *)FUN_0c689664(0x1c);
      if (piVar18 + 2 != (int *)0x0) {
        piVar6 = (int *)unaff_r7[0xb];
        if ((int)((uint)*(byte *)((int)piVar6 + -1) << 0x1f) < 0) {
          piVar21 = *(int **)((int)piVar6 + 3);
          uVar20 = *(undefined4 *)((int)piVar6 + 7);
          if (piVar21 < (int *)0xb) {
            *(char *)(piVar18 + 2) = (char)((int)piVar21 << 1);
            pcVar10 = (char *)((int)piVar18 + 9);
          }
          else {
            cVar23 = (int)((int)piVar21 + 0x11) < 0;
            unaff_r7[5] = uVar20;
            if ((int *)0xffffffef < piVar21) goto LAB_0c8d8c1a;
            unaff_r7[7] = piVar21;
            unaff_r7[9] = (uint)(piVar21 + 4) & 0xfffffff0;
            pcVar10 = (char *)FUN_0c689664((uint)(piVar21 + 4) & 0xfffffff0);
            uVar9 = unaff_r7[9];
            piVar21 = (int *)unaff_r7[7];
            piVar18[4] = (int)pcVar10;
            uVar20 = unaff_r7[5];
            piVar18[2] = uVar9 | 1;
            piVar18[3] = (int)piVar21;
          }
          piVar21 = (int *)((int)piVar21 + 1);
          func_0x0ca00680(pcVar10,uVar20);
        }
        else {
          iVar11 = *(int *)((int)piVar6 + 3);
          piVar21 = *(int **)((int)piVar6 + 7);
          piVar18[2] = *(int *)((int)piVar6 + -1);
          piVar18[3] = iVar11;
          piVar18[4] = (int)piVar21;
        }
        iVar11 = *(int *)(unaff_r7[0xb] + 0xf);
        piVar18[5] = *(int *)(unaff_r7[0xb] + 0xb);
        piVar18[6] = iVar11;
      }
      fVar25 = (float)unaff_r8[4];
      fVar27 = (float)(unaff_r8[3] + 1);
      fVar26 = (float)unaff_r5 * fVar25;
      piVar18[1] = (int)piVar4;
      *piVar18 = 0;
      if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
        if (unaff_r5 == (int *)0x0) {
          piVar6 = (int *)0x1;
          goto LAB_0c8d5480;
        }
        iVar11 = *unaff_r8;
        iVar7 = unaff_r7[8];
LAB_0c8d4f54:
        piVar21 = *(int **)(iVar11 + iVar7);
        if (piVar21 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
        *piVar18 = unaff_r8[2];
        iVar7 = unaff_r7[8];
        unaff_r8[2] = (int)piVar18;
        *(undefined4 *)(iVar11 + iVar7) = 0x2013d3c0;
        if (*piVar18 != 0) {
          piVar21 = *(int **)(*piVar18 + 4);
          if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
            piVar21 = (int *)((uint)piVar21 & (uint)((int)unaff_r5 + -1));
          }
          else if (unaff_r5 <= piVar21) {
            piVar21 = (int *)((int)piVar21 - (int)unaff_r5 * ((uint)piVar21 / (uint)unaff_r5));
          }
          *(int **)(*unaff_r8 + (int)piVar21 * 4) = piVar18;
        }
      }
      else {
        piVar6 = (int *)((int)unaff_r5 * 2);
        if (unaff_r5 < (int *)0x3) {
          piVar6 = (int *)((int)piVar6 + 1);
        }
        else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
          piVar6 = (int *)((int)piVar6 + 1);
        }
LAB_0c8d5480:
        fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
        piVar12 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
        if (piVar12 < piVar6) {
          piVar12 = piVar6;
        }
        if (piVar12 == (int *)0x1) {
          unaff_r5 = (int *)unaff_r8[1];
          if ((int *)0x1 < unaff_r5) {
            piVar6 = (int *)0x1;
            piVar12 = (int *)0x2;
            goto LAB_0c8d5a5a;
          }
          puVar17 = (undefined4 *)FUN_0c689664(8);
          iVar11 = *unaff_r8;
          *unaff_r8 = (int)puVar17;
          if (iVar11 != 0) {
            piVar12 = (int *)0x2;
            goto LAB_0c8d54ca;
          }
          piVar12 = (int *)0x2;
          *puVar17 = 0;
          unaff_r8[1] = 2;
LAB_0c8d54e6:
          iVar11 = 4;
          do {
            *(undefined4 *)(*unaff_r8 + iVar11) = 0;
            iVar11 = iVar11 + 4;
          } while (iVar11 != (int)piVar12 * 4);
          piVar21 = (int *)unaff_r8[2];
          if (piVar21 != (int *)0x0) {
            pcVar10 = (char *)((int)piVar12 + -1);
            piVar6 = (int *)piVar21[1];
            if (((uint)pcVar10 & (uint)piVar12) != 0) {
              if (piVar12 <= piVar6) {
                piVar6 = (int *)((int)piVar6 - (int)piVar12 * ((uint)piVar6 / (uint)piVar12));
              }
              *(undefined4 *)(*unaff_r8 + (int)piVar6 * 4) = 0x2013d3c0;
              piVar13 = (int *)*piVar21;
joined_r0x0c8d5524:
              if (piVar13 != (int *)0x0) {
                do {
                  piVar14 = (int *)piVar13[1];
                  if (piVar12 <= piVar14) {
                    piVar14 = (int *)((int)piVar14 - (int)piVar12 * ((uint)piVar14 / (uint)piVar12))
                    ;
                  }
                  if (piVar14 != piVar6) {
                    if (*(int *)(*unaff_r8 + (int)piVar14 * 4) != 0) goto code_r0x0c8d5536;
                    *(int **)(*unaff_r8 + (int)piVar14 * 4) = piVar21;
                  }
                  piVar19 = (int *)*piVar13;
                  piVar6 = piVar14;
                  piVar21 = piVar13;
                  piVar13 = piVar19;
                  if (piVar19 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8d5572;
            }
LAB_0c8d631c:
            *(undefined4 *)(*unaff_r8 + ((uint)piVar6 & (uint)pcVar10) * 4) = 0x2013d3c0;
            uVar9 = (uint)piVar6 & (uint)pcVar10;
            piVar6 = (int *)*piVar21;
            while (piVar12 = piVar6, piVar12 != (int *)0x0) {
              uVar15 = piVar12[1] & (uint)pcVar10;
              if (uVar15 != uVar9) {
                if (*(int *)(*unaff_r8 + uVar15 * 4) == 0) {
                  *(int **)(*unaff_r8 + uVar15 * 4) = piVar21;
                }
                else {
                  *piVar21 = *piVar12;
                  *piVar12 = **(int **)(*unaff_r8 + uVar15 * 4);
                  **(undefined4 **)(*unaff_r8 + uVar15 * 4) = piVar12;
                  piVar12 = piVar21;
                  uVar15 = uVar9;
                }
              }
              uVar9 = uVar15;
              piVar21 = piVar12;
              piVar6 = (int *)*piVar12;
            }
          }
LAB_0c8d5572:
          unaff_r5 = (int *)unaff_r8[1];
        }
        else {
          piVar6 = (int *)((int)piVar12 + -1);
          if (((uint)piVar6 & (uint)piVar12) != 0) {
            piVar12 = (int *)FUN_0c14b6ec(piVar12);
          }
          unaff_r5 = (int *)unaff_r8[1];
          if (unaff_r5 < piVar12) {
            cVar23 = (int)(piVar12 + -0x10000000) < 0;
            if (piVar12 < (int *)0x40000000) {
              puVar17 = (undefined4 *)FUN_0c689664((int)piVar12 << 2);
              iVar11 = *unaff_r8;
              *unaff_r8 = (int)puVar17;
              if (iVar11 != 0) {
LAB_0c8d54ca:
                FUN_0c688864(iVar11,unaff_r8[1] << 2);
                puVar17 = (undefined4 *)*unaff_r8;
              }
              pcVar10 = (char *)0x0;
              unaff_r8[1] = (int)piVar12;
              *puVar17 = 0;
              if (piVar12 != (int *)0x1) goto LAB_0c8d54e6;
              piVar21 = (int *)unaff_r8[2];
              if (piVar21 != (int *)0x0) {
                piVar6 = (int *)piVar21[1];
                goto LAB_0c8d631c;
              }
              goto LAB_0c8d5572;
            }
            goto LAB_0c8d8c1a;
          }
LAB_0c8d5a5a:
          piVar21 = piVar12;
          if (piVar21 < unaff_r5) {
            fVar25 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
            piVar12 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
            if ((unaff_r5 < (int *)0x3) ||
               (piVar6 = (int *)((int)unaff_r5 + -1), ((uint)piVar6 & (uint)unaff_r5) != 0)) {
              piVar12 = (int *)FUN_0c14b6ec();
              if (piVar21 < piVar12) {
LAB_0c8d5b88:
                piVar21 = piVar12;
                if (unaff_r5 <= piVar12) goto LAB_0c8d5572;
              }
              else {
LAB_0c8d6670:
                if (piVar21 == (int *)0x0) {
                  iVar11 = *unaff_r8;
                  *unaff_r8 = 0;
                  if (iVar11 == 0) {
                    unaff_r8[1] = 0;
                    iVar11 = 0;
                  }
                  else {
                    FUN_0c688864(iVar11,unaff_r8[1] << 2);
                    iVar11 = *unaff_r8;
                    unaff_r8[1] = 0;
                  }
                  iVar7 = (int)piVar4 << 2;
                  unaff_r5 = (int *)0x0;
                  unaff_r7[8] = iVar7;
                  goto LAB_0c8d4f54;
                }
              }
LAB_0c8d5aa0:
              cVar23 = (int)(piVar21 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar21) {
LAB_0c8d8c1a:
                uVar28 = heapcheck();
                if (cVar23 == '\0') {
                  uVar28 = CONCAT44(uRam00000023,0x13);
                  piStack_c = unaff_r5;
                  piStack_10 = piVar18;
                  unaff_r7 = auStack_28;
                  piVar6 = (int *)0x0;
                  piVar21 = (int *)0x3f800000;
                  unaff_r5 = piRam00000013;
                }
                piVar4 = (int *)uVar28;
                unaff_r7[5] = (int)((ulonglong)uVar28 >> 0x20);
                iVar11 = piVar4[3];
                piVar4[4] = (int)piVar21;
                *piVar4 = (int)piVar6;
                uVar9 = piVar4[1];
                piVar18 = (int *)piVar4[2];
                piVar4[3] = (int)piVar6;
                unaff_r7[1] = unaff_r5;
                unaff_r7[2] = uVar9;
                piVar4[1] = (int)piVar6;
                unaff_r7[3] = piVar18;
                piVar4[2] = (int)piVar6;
                unaff_r7[4] = iVar11;
                if (iVar11 != 0) {
                  uVar15 = piVar18[1];
                  if ((uVar9 & uVar9 - 1) == 0) {
                    uVar15 = uVar15 & uVar9 - 1;
                  }
                  else if (uVar9 <= uVar15) {
                    uVar15 = uVar15 - uVar9 * (uVar15 / uVar9);
                  }
                  unaff_r5[uVar15] = (int)(unaff_r7 + 3);
                  if (piVar4[3] != 0) {
                    uVar9 = piVar4[1];
                    uVar15 = *(uint *)(piVar4[2] + 4);
                    if ((uVar9 & uVar9 - 1) == 0) {
                      uVar15 = uVar15 & uVar9 - 1;
                    }
                    else if (uVar9 <= uVar15) {
                      uVar15 = uVar15 - uVar9 * (uVar15 / uVar9);
                    }
                    *(int **)(*piVar4 + uVar15 * 4) = piVar4 + 2;
                  }
                  piVar18 = (int *)unaff_r7[3];
                }
                if (piVar18 != (int *)0x0) {
                  bVar1 = *(byte *)(piVar18 + 5);
                  piVar21 = (int *)*piVar18;
                  while( true ) {
                    piVar6 = piVar21;
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      FUN_0c688864(piVar18[7],piVar18[5] & 0xfffffffe);
                      FUN_0c688864(piVar18,0x24);
                    }
                    else {
                      FUN_0c688864(piVar18,0x24);
                    }
                    if (piVar6 == (int *)0x0) break;
                    bVar1 = *(byte *)(piVar6 + 5);
                    piVar21 = (int *)*piVar6;
                    piVar18 = piVar6;
                  }
                }
                iVar11 = unaff_r7[1];
                unaff_r7[1] = 0;
                if (iVar11 != 0) {
                  FUN_0c688864(iVar11,unaff_r7[2] << 2);
                }
                return;
              }
            }
            else {
              if ((int *)0x1 < piVar12) {
                piVar6 = (int *)(0x20 - LZCOUNT((char *)((int)piVar12 + -1)));
                piVar12 = (int *)(1 << ((uint)piVar6 & 0xff));
                if (piVar21 < piVar12) goto LAB_0c8d5b88;
                goto LAB_0c8d5aa0;
              }
              if (piVar12 < piVar21 || (int)piVar12 - (int)piVar21 == 0) goto LAB_0c8d6670;
              piVar21 = (int *)0x1;
            }
            unaff_r7[9] = piVar21;
            puVar17 = (undefined4 *)FUN_0c689664((int)piVar21 * 4);
            iVar11 = *unaff_r8;
            uVar9 = unaff_r7[9];
            *unaff_r8 = (int)puVar17;
            if (iVar11 == 0) {
              unaff_r8[1] = uVar9;
            }
            else {
              iVar7 = unaff_r8[1];
              unaff_r7[9] = uVar9;
              FUN_0c688864(iVar11,iVar7 << 2);
              uVar9 = unaff_r7[9];
              puVar17 = (undefined4 *)*unaff_r8;
              unaff_r8[1] = uVar9;
            }
            *puVar17 = 0;
            if (uVar9 == 1) {
              piVar21 = (int *)unaff_r8[2];
              if (piVar21 != (int *)0x0) {
                uVar22 = 0;
                uVar15 = piVar21[1];
LAB_0c8d8750:
                *(undefined4 *)(*unaff_r8 + (uVar15 & uVar22) * 4) = 0x2013d3c0;
                uVar9 = uVar15 & uVar22;
                piVar6 = (int *)*piVar21;
                while (piVar12 = piVar6, piVar12 != (int *)0x0) {
                  uVar15 = uVar22 & piVar12[1];
                  if (uVar15 != uVar9) {
                    if (*(int *)(*unaff_r8 + uVar15 * 4) == 0) {
                      *(int **)(*unaff_r8 + uVar15 * 4) = piVar21;
                    }
                    else {
                      *piVar21 = *piVar12;
                      *piVar12 = **(undefined4 **)(*unaff_r8 + uVar15 * 4);
                      **(int **)(*unaff_r8 + uVar15 * 4) = (int)piVar12;
                      piVar12 = piVar21;
                      uVar15 = uVar9;
                    }
                  }
                  uVar9 = uVar15;
                  piVar21 = piVar12;
                  piVar6 = (int *)*piVar12;
                }
              }
            }
            else {
              iVar11 = 4;
              do {
                *(undefined4 *)(*unaff_r8 + iVar11) = 0;
                iVar11 = iVar11 + 4;
              } while ((int)piVar21 * 4 - iVar11 != 0);
              piVar21 = (int *)unaff_r8[2];
              if (piVar21 != (int *)0x0) {
                uVar22 = uVar9 - 1;
                uVar15 = piVar21[1];
                if ((uVar22 & uVar9) == 0) goto LAB_0c8d8750;
                if (uVar9 <= uVar15) {
                  uVar15 = uVar15 - uVar9 * (uVar15 / uVar9);
                }
                *(undefined4 *)(*unaff_r8 + uVar15 * 4) = 0x2013d3c0;
                for (piVar6 = (int *)*piVar21; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
                  uVar22 = piVar6[1];
                  if (uVar9 <= uVar22) {
                    uVar22 = uVar22 - uVar9 * (uVar22 / uVar9);
                  }
                  if (uVar22 != uVar15) {
                    if (*(int *)(*unaff_r8 + uVar22 * 4) == 0) {
                      *(int **)(*unaff_r8 + uVar22 * 4) = piVar21;
                    }
                    else {
                      *piVar21 = *piVar6;
                      *piVar6 = **(int **)(*unaff_r8 + uVar22 * 4);
                      **(undefined4 **)(*unaff_r8 + uVar22 * 4) = piVar6;
                      piVar6 = piVar21;
                      uVar22 = uVar15;
                    }
                  }
                  piVar21 = piVar6;
                  uVar15 = uVar22;
                }
              }
            }
            goto LAB_0c8d5572;
          }
        }
        iVar11 = *unaff_r8;
        if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) == 0) {
          piVar4 = (int *)((uint)piVar4 & (uint)((int)unaff_r5 + -1));
LAB_0c8d59d0:
          iVar7 = (int)piVar4 << 2;
          unaff_r7[8] = iVar7;
          goto LAB_0c8d4f54;
        }
        if (piVar4 < unaff_r5) goto LAB_0c8d59d0;
        iVar7 = ((int)piVar4 - (int)unaff_r5 * ((uint)piVar4 / (uint)unaff_r5)) * 4;
        unaff_r7[8] = iVar7;
        piVar21 = *(int **)(iVar11 + iVar7);
        if (piVar21 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
        *piVar18 = *piVar21;
        *piVar21 = (int)piVar18;
      }
      unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c8d4f6c:
      iVar11 = unaff_r7[10];
      unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
      unaff_r7[10] = (undefined4 *)(iVar11 + 0x14);
    } while ((undefined4 *)(iVar11 + 0x14) != unaff_r7 + 0x2a8);
    uVar20 = unaff_r7[1];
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
  FUN_0c688864(uVar20,0x20);
  if (piRam2013d410 != (int *)0x0) {
    piVar21 = (int *)0x2013d3b0;
    piVar18 = piRam2013d410;
LAB_0c8d4fdc:
    do {
      piVar4 = piVar21;
      piVar6 = piVar21;
      if (piRam2013d3b0 != (int *)0x0) {
        iVar11 = piRam2013d3b0[4];
        piVar4 = piRam2013d3b0;
        do {
          if (piVar18[2] < iVar11) {
            piVar12 = (int *)*piVar4;
            piVar6 = piVar4;
          }
          else {
            if (piVar18[2] <= iVar11) {
              if (*piVar6 != 0) {
                piVar18 = (int *)*piVar18;
                if (piVar18 == (int *)0x0) goto LAB_0c8d50e8;
                goto LAB_0c8d4fdc;
              }
              break;
            }
            piVar12 = (int *)piVar4[1];
            piVar6 = piVar4 + 1;
          }
          if (piVar12 == (int *)0x0) break;
          iVar11 = piVar12[4];
          piVar4 = piVar12;
        } while( true );
      }
      piVar12 = (int *)FUN_0c689664(0x14);
      iVar11 = piVar18[2];
      *piVar12 = 0;
      piVar12[1] = 0;
      piVar12[4] = iVar11;
      piVar12[2] = (int)piVar4;
      *piVar6 = (int)piVar12;
      piVar4 = piRam2013d3b0;
      piVar13 = (int *)*piRam2013d3ac;
      if (piVar13 != (int *)0x0) {
        piVar12 = (int *)*piVar6;
        piRam2013d3ac = piVar13;
      }
      bVar24 = piVar12 == piRam2013d3b0;
      if (bVar24) {
        piVar13 = (int *)0x1;
      }
      uVar8 = SUB41(piVar13,0);
      if (!bVar24) {
        uVar8 = 0;
      }
      *(undefined1 *)(piVar12 + 3) = uVar8;
      if (!bVar24) {
        do {
          piVar6 = (int *)piVar12[2];
          if ((char)piVar6[3] != '\0') break;
          piVar14 = (int *)piVar6[2];
          piVar13 = (int *)*piVar14;
          if (piVar6 == piVar13) {
            piVar13 = (int *)piVar14[1];
            if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
              if ((int *)*piVar6 != piVar12) {
                piVar4 = (int *)piVar6[1];
                iVar11 = *piVar4;
                piVar6[1] = iVar11;
                if (iVar11 != 0) {
                  *(int **)(iVar11 + 8) = piVar6;
                  piVar14 = (int *)piVar6[2];
                }
                piVar4[2] = (int)piVar14;
                piVar12 = (int *)*piVar14;
                if (piVar6 == piVar12) {
                  *piVar14 = (int)piVar4;
                }
                if (piVar6 != piVar12) {
                  piVar14[1] = (int)piVar4;
                }
                *piVar4 = (int)piVar6;
                piVar6[2] = (int)piVar4;
                piVar14 = (int *)piVar4[2];
                piVar6 = piVar4;
              }
              *(undefined1 *)(piVar6 + 3) = 1;
              iVar7 = *piVar14;
              *(undefined1 *)(piVar14 + 3) = 0;
              iVar11 = *(int *)(iVar7 + 4);
              *piVar14 = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar14;
              }
              piVar4 = (int *)piVar14[2];
              *(int **)(iVar7 + 8) = piVar4;
              piVar6 = (int *)*piVar4;
              if (piVar14 == piVar6) {
                *piVar4 = iVar7;
              }
              if (piVar14 != piVar6) {
                piVar4[1] = iVar7;
              }
              *(int **)(iVar7 + 4) = piVar14;
              piVar14[2] = iVar7;
              break;
            }
          }
          else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
            if ((int *)*piVar6 == piVar12) {
              iVar11 = piVar12[1];
              *piVar6 = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar6;
                piVar14 = (int *)piVar6[2];
              }
              piVar12[2] = (int)piVar14;
              piVar4 = (int *)*piVar14;
              if (piVar6 == piVar4) {
                *piVar14 = (int)piVar12;
              }
              if (piVar6 != piVar4) {
                piVar14[1] = (int)piVar12;
              }
              piVar12[1] = (int)piVar6;
              piVar6[2] = (int)piVar12;
              piVar14 = (int *)piVar12[2];
              piVar6 = piVar12;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            piVar6 = (int *)piVar14[1];
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar11 = *piVar6;
            piVar14[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar14;
            }
            puVar17 = (undefined4 *)piVar14[2];
            piVar6[2] = (int)puVar17;
            piVar4 = (int *)*puVar17;
            if (piVar14 == piVar4) {
              *puVar17 = piVar6;
            }
            if (piVar14 != piVar4) {
              puVar17[1] = piVar6;
            }
            *piVar6 = (int)piVar14;
            piVar14[2] = (int)piVar6;
            break;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          *(bool *)(piVar14 + 3) = piVar4 == piVar14;
          *(undefined1 *)(piVar13 + 3) = 1;
          piVar12 = piVar14;
        } while (piVar4 != piVar14);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar18 = (int *)*piVar18;
    } while (piVar18 != (int *)0x0);
  }
LAB_0c8d50e8:
  piVar18 = *(int **)(unaff_r11 + 8);
  if (piVar18 != (int *)0x0) {
    piVar21 = (int *)0x2013d3b0;
LAB_0c8d50fc:
    do {
      piVar4 = piVar21;
      piVar6 = piVar21;
      if (piRam2013d3b0 != (int *)0x0) {
        iVar11 = piRam2013d3b0[4];
        piVar4 = piRam2013d3b0;
        do {
          if (piVar18[2] < iVar11) {
            piVar12 = (int *)*piVar4;
            piVar6 = piVar4;
          }
          else {
            if (piVar18[2] <= iVar11) {
              if (*piVar6 != 0) {
                piVar18 = (int *)*piVar18;
                if (piVar18 == (int *)0x0) goto LAB_0c8d5208;
                goto LAB_0c8d50fc;
              }
              break;
            }
            piVar12 = (int *)piVar4[1];
            piVar6 = piVar4 + 1;
          }
          if (piVar12 == (int *)0x0) break;
          iVar11 = piVar12[4];
          piVar4 = piVar12;
        } while( true );
      }
      piVar12 = (int *)FUN_0c689664(0x14);
      iVar11 = piVar18[2];
      *piVar12 = 0;
      piVar12[1] = 0;
      piVar12[4] = iVar11;
      piVar12[2] = (int)piVar4;
      *piVar6 = (int)piVar12;
      piVar4 = piRam2013d3b0;
      piVar13 = (int *)*piRam2013d3ac;
      if (piVar13 != (int *)0x0) {
        piVar12 = (int *)*piVar6;
        piRam2013d3ac = piVar13;
      }
      bVar24 = piVar12 == piRam2013d3b0;
      if (bVar24) {
        piVar13 = (int *)0x1;
      }
      uVar8 = SUB41(piVar13,0);
      if (!bVar24) {
        uVar8 = 0;
      }
      *(undefined1 *)(piVar12 + 3) = uVar8;
      if (!bVar24) {
        do {
          piVar6 = (int *)piVar12[2];
          if ((char)piVar6[3] != '\0') break;
          piVar14 = (int *)piVar6[2];
          piVar13 = (int *)*piVar14;
          if (piVar6 == piVar13) {
            piVar13 = (int *)piVar14[1];
            if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
              if (piVar12 != (int *)*piVar6) {
                piVar4 = (int *)piVar6[1];
                iVar11 = *piVar4;
                piVar6[1] = iVar11;
                if (iVar11 != 0) {
                  *(int **)(iVar11 + 8) = piVar6;
                  piVar14 = (int *)piVar6[2];
                }
                piVar4[2] = (int)piVar14;
                piVar12 = (int *)*piVar14;
                if (piVar6 == piVar12) {
                  *piVar14 = (int)piVar4;
                }
                if (piVar6 != piVar12) {
                  piVar14[1] = (int)piVar4;
                }
                *piVar4 = (int)piVar6;
                piVar6[2] = (int)piVar4;
                piVar14 = (int *)piVar4[2];
                piVar6 = piVar4;
              }
              *(undefined1 *)(piVar6 + 3) = 1;
              iVar7 = *piVar14;
              *(undefined1 *)(piVar14 + 3) = 0;
              iVar11 = *(int *)(iVar7 + 4);
              *piVar14 = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar14;
              }
              piVar4 = (int *)piVar14[2];
              *(int **)(iVar7 + 8) = piVar4;
              piVar6 = (int *)*piVar4;
              if (piVar14 == piVar6) {
                *piVar4 = iVar7;
              }
              if (piVar14 != piVar6) {
                piVar4[1] = iVar7;
              }
              *(int **)(iVar7 + 4) = piVar14;
              piVar14[2] = iVar7;
              break;
            }
          }
          else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
            piVar4 = (int *)*piVar6;
            if (piVar12 == piVar4) {
              iVar11 = piVar4[1];
              *piVar6 = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar6;
                piVar14 = (int *)piVar6[2];
              }
              piVar4[2] = (int)piVar14;
              piVar12 = (int *)*piVar14;
              if (piVar6 == piVar12) {
                *piVar14 = (int)piVar4;
              }
              if (piVar6 != piVar12) {
                piVar14[1] = (int)piVar4;
              }
              piVar4[1] = (int)piVar6;
              piVar6[2] = (int)piVar4;
              piVar14 = (int *)piVar4[2];
              piVar6 = piVar4;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            piVar6 = (int *)piVar14[1];
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar11 = *piVar6;
            piVar14[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar14;
            }
            puVar17 = (undefined4 *)piVar14[2];
            piVar6[2] = (int)puVar17;
            piVar4 = (int *)*puVar17;
            if (piVar14 == piVar4) {
              *puVar17 = piVar6;
            }
            if (piVar14 != piVar4) {
              puVar17[1] = piVar6;
            }
            *piVar6 = (int)piVar14;
            piVar14[2] = (int)piVar6;
            break;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          *(bool *)(piVar14 + 3) = piVar4 == piVar14;
          *(undefined1 *)(piVar13 + 3) = 1;
          piVar12 = piVar14;
        } while (piVar4 != piVar14);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar18 = (int *)*piVar18;
    } while (piVar18 != (int *)0x0);
  }
LAB_0c8d5208:
  FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
  FUN_0c8d2058(0x2013d3b8,0x2013d38c);
  return;
code_r0x0c8d4a98:
  *piVar6 = *piVar12;
  *piVar12 = **(int **)(*unaff_r8 + (int)piVar13 * 4);
  **(undefined4 **)(*unaff_r8 + (int)piVar13 * 4) = piVar12;
  piVar12 = (int *)*piVar6;
  goto joined_r0x0c8d4a86;
code_r0x0c8d5536:
  *piVar21 = *piVar13;
  *piVar13 = **(int **)(*unaff_r8 + (int)piVar14 * 4);
  **(undefined4 **)(*unaff_r8 + (int)piVar14 * 4) = piVar13;
  piVar13 = (int *)*piVar21;
  goto joined_r0x0c8d5524;
}


