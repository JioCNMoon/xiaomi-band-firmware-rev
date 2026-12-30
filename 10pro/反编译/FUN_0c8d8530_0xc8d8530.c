// FUN_0c8d8530 @ 0xc8d8530  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8d8530(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  int *piVar5;
  int *piVar6;
  byte *pbVar7;
  byte *pbVar8;
  int *piVar9;
  int iVar10;
  undefined1 uVar11;
  int iVar12;
  undefined4 *puVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  int *unaff_r4;
  char *pcVar18;
  int *piVar19;
  undefined4 uVar20;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r11;
  uint uVar21;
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
  
LAB_0c8d4a48:
  iVar12 = 4;
  do {
    *(undefined4 *)(*unaff_r8 + iVar12) = 0;
    iVar12 = iVar12 + 4;
  } while ((int)unaff_r4 * 4 - iVar12 != 0);
  piVar5 = (int *)unaff_r8[2];
  if (piVar5 != (int *)0x0) {
    pcVar18 = (char *)((int)unaff_r4 + -1);
    piVar19 = (int *)piVar5[1];
    if (((uint)pcVar18 & (uint)unaff_r4) == 0) goto LAB_0c8d7a40;
    if (unaff_r4 <= piVar19) {
      piVar19 = (int *)((int)piVar19 - (int)unaff_r4 * ((uint)piVar19 / (uint)unaff_r4));
    }
    *(undefined4 *)(*unaff_r8 + (int)piVar19 * 4) = 0x2013d3c0;
    piVar9 = (int *)*piVar5;
    while (piVar9 != (int *)0x0) {
      piVar6 = (int *)piVar9[1];
      if (unaff_r4 <= piVar6) {
        piVar6 = (int *)((int)piVar6 - (int)unaff_r4 * ((uint)piVar6 / (uint)unaff_r4));
      }
      if (piVar6 == piVar19) {
LAB_0c8d4acc:
        piVar5 = piVar9;
        piVar9 = (int *)*piVar9;
        piVar19 = piVar6;
      }
      else {
        if (*(int *)(*unaff_r8 + (int)piVar6 * 4) == 0) {
          *(int **)(*unaff_r8 + (int)piVar6 * 4) = piVar5;
          goto LAB_0c8d4acc;
        }
        *piVar5 = *piVar9;
        *piVar9 = **(int **)(*unaff_r8 + (int)piVar6 * 4);
        **(undefined4 **)(*unaff_r8 + (int)piVar6 * 4) = piVar9;
        piVar9 = (int *)*piVar5;
      }
    }
  }
LAB_0c8d4ad4:
  do {
    do {
      piVar5 = (int *)unaff_r8[1];
LAB_0c8d4ad8:
      pcVar18 = (char *)((int)piVar5 + -1);
      piVar19 = *(int **)(unaff_r7[0xb] + 4);
      iVar12 = *unaff_r8;
      uVar22 = (uint)pcVar18 & (uint)piVar5;
LAB_0c8d4ae6:
      if (uVar22 == 0) goto LAB_0c8d71b2;
      if (piVar5 <= piVar19) {
        piVar19 = (int *)((int)piVar19 - (int)piVar5 * ((uint)piVar19 / (uint)piVar5));
      }
      puVar13 = *(undefined4 **)(iVar12 + (int)piVar19 * 4);
joined_r0x0c8d4b00:
      if (puVar13 == (undefined4 *)0x0) {
        piVar9 = (int *)unaff_r7[0xb];
        *piVar9 = unaff_r8[2];
        unaff_r8[2] = (int)piVar9;
        *(undefined4 *)(*unaff_r8 + (int)piVar19 * 4) = 0x2013d3c0;
        if (*piVar9 != 0) {
          piVar19 = *(int **)(*piVar9 + 4);
          if (uVar22 == 0) {
            piVar19 = (int *)((uint)piVar19 & (uint)pcVar18);
          }
          else if (piVar5 <= piVar19) {
            piVar19 = (int *)((int)piVar19 - (int)piVar5 * ((uint)piVar19 / (uint)piVar5));
          }
          *(undefined4 *)(*unaff_r8 + (int)piVar19 * 4) = unaff_r7[0xb];
        }
      }
      else {
        puVar2 = (undefined4 *)unaff_r7[0xb];
        *puVar2 = *puVar13;
        *puVar13 = puVar2;
      }
      unaff_r8[3] = unaff_r8[3] + 1;
      puVar13 = (undefined4 *)(unaff_r7[10] + 0x14);
      unaff_r7[10] = puVar13;
      piVar9 = param_3;
joined_r0x0c8d4b1e:
      if (piVar9 == (int *)0x0) {
        uVar20 = *unaff_r7;
        if (puVar13 == unaff_r7 + 0x2a8) goto LAB_0c8d4f84;
        unaff_r7[0xb] = unaff_r7[10] + 1;
        unaff_r7[1] = uVar20;
        goto LAB_0c8d4df6;
      }
      if (puVar13 == unaff_r7 + 0x2a8) {
        bVar1 = *(byte *)(piVar9 + 2);
        uVar20 = *unaff_r7;
        piVar5 = (int *)*piVar9;
        while( true ) {
          piVar19 = piVar5;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar9[4],piVar9[2] & 0xfffffffe);
            FUN_0c688864(piVar9,0x1c);
          }
          else {
            FUN_0c688864(piVar9,0x1c);
          }
          if (piVar19 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar19 + 2);
          piVar5 = (int *)*piVar19;
          piVar9 = piVar19;
        }
        goto LAB_0c8d4f84;
      }
      iVar12 = unaff_r7[10];
      pbVar7 = (byte *)(piVar9 + 2);
      unaff_r7[0xb] = piVar9;
      FUN_0c15daf8(pbVar7,iVar12);
      puVar13 = (undefined4 *)unaff_r7[0xb];
      puVar13[5] = *(undefined4 *)(iVar12 + 0xc);
      *(undefined1 *)(puVar13 + 6) = *(undefined1 *)(iVar12 + 0x10);
      param_3 = (int *)*puVar13;
      if ((int)((uint)*pbVar7 << 0x1f) < 0) {
        piVar5 = (int *)piVar9[3];
        pbVar3 = (byte *)piVar9[4];
      }
      else {
        piVar5 = (int *)(uint)(*pbVar7 >> 1);
        pbVar3 = (byte *)((int)piVar9 + 9);
      }
      piVar6 = piVar5;
      if ((int *)0x3 < piVar5) {
        pbVar8 = pbVar3;
        piVar19 = piVar5;
        do {
          pbVar4 = pbVar8 + 4;
          piVar19 = (int *)(unaff_r9 * (int)piVar19 ^
                           unaff_r9 *
                           (unaff_r9 * *(int *)pbVar8 ^ (uint)(unaff_r9 * *(int *)pbVar8) >> 0x18));
          pbVar8 = pbVar4;
        } while (pbVar4 != pbVar3 + ((uint)(piVar5 + -1) & 0xfffffffc) + 4);
        piVar6 = (int *)((uint)piVar5 & 3);
        pbVar3 = pbVar3 + ((uint)(piVar5 + -1) & 0xfffffffc) + 4;
        piVar5 = piVar19;
      }
      if (piVar6 == (int *)0x2) {
LAB_0c8d7124:
        piVar5 = (int *)((uint)piVar5 ^ (uint)pbVar3[1] << 8);
LAB_0c8d48b6:
        piVar5 = (int *)(unaff_r9 * ((uint)piVar5 ^ (uint)*pbVar3));
      }
      else {
        if (piVar6 == (int *)0x3) {
          piVar5 = (int *)((uint)piVar5 ^ (uint)pbVar3[2] << 0x10);
          goto LAB_0c8d7124;
        }
        if (piVar6 == (int *)0x1) goto LAB_0c8d48b6;
      }
      uVar22 = unaff_r9 * ((uint)piVar5 ^ (uint)piVar5 >> 0xd);
      piVar19 = (int *)(uVar22 ^ uVar22 >> 0xf);
      *(int **)(unaff_r7[0xb] + 4) = piVar19;
      piVar5 = (int *)unaff_r8[1];
      if (piVar5 == (int *)0x0) {
        fVar25 = (float)unaff_r8[4];
        fVar26 = fVar25 * unaff_s16;
        fVar27 = (float)(unaff_r8[3] + 1);
        if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
          piVar19 = (int *)0x1;
          goto LAB_0c8d70dc;
        }
        unaff_r4 = (int *)0x0;
        goto LAB_0c8d76e2;
      }
      pcVar18 = (char *)((int)piVar5 + -1);
      uVar22 = (uint)piVar5 & (uint)pcVar18;
      unaff_r7[7] = pcVar18;
      if (uVar22 == 0) {
        unaff_r7[9] = (int *)((uint)pcVar18 & (uint)piVar19);
        piVar14 = (int *)((uint)pcVar18 & (uint)piVar19);
      }
      else if (piVar19 < piVar5) {
        unaff_r7[9] = piVar19;
        piVar14 = piVar19;
      }
      else {
        piVar14 = (int *)((int)piVar19 - (int)piVar5 * ((uint)piVar19 / (uint)piVar5));
        unaff_r7[9] = piVar14;
      }
      iVar12 = *unaff_r8;
      puVar13 = *(undefined4 **)(iVar12 + (int)piVar14 * 4);
      if ((puVar13 != (undefined4 *)0x0) && (piVar6 = (int *)*puVar13, piVar6 != (int *)0x0)) {
        unaff_r7[4] = pcVar18;
        unaff_r7[5] = param_3;
        unaff_r7[1] = iVar12;
        unaff_r7[8] = uVar22;
        do {
          piVar14 = (int *)piVar6[1];
          if (piVar19 != piVar14) {
            if (unaff_r7[8] == 0) {
              do {
                if ((unaff_r7[9] != ((uint)piVar14 & unaff_r7[7])) ||
                   (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0)) goto LAB_0c8d4968;
                piVar14 = (int *)piVar6[1];
              } while (piVar14 != piVar19);
            }
            else {
              do {
                if (piVar5 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)piVar5 * ((uint)piVar14 / (uint)piVar5));
                }
                if (((int *)unaff_r7[9] != piVar14) ||
                   (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0)) goto LAB_0c8d4968;
                piVar14 = (int *)piVar6[1];
              } while (piVar19 != piVar14);
            }
          }
          bVar1 = *(byte *)(piVar6 + 2);
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar7 << 0x1f) < 0) goto LAB_0c8d6b90;
            if (uVar22 != *pbVar7 >> 1) goto LAB_0c8d4962;
            pcVar18 = (char *)((int)piVar9 + 9);
LAB_0c8d6bc6:
            if (uVar22 == 0) goto LAB_0c8d6be8;
            pcVar18 = pcVar18 + -1;
            piVar14 = piVar6 + 2;
            while( true ) {
              piVar14 = (int *)((int)piVar14 + 1);
              pcVar18 = pcVar18 + 1;
              if (*(char *)piVar14 != *pcVar18) break;
              if ((char *)((int)piVar6 + (uVar22 - (int)piVar14) + 8) == (char *)0x0)
              goto LAB_0c8d6be8;
            }
          }
          else {
            uVar22 = piVar6[3];
            if ((int)((uint)*pbVar7 << 0x1f) < 0) {
LAB_0c8d6b90:
              if (uVar22 == piVar9[3]) {
                pcVar18 = (char *)piVar9[4];
                if ((bVar1 & 1) == 0) goto LAB_0c8d6bc6;
                iVar12 = piVar6[4];
                goto LAB_0c8d4958;
              }
            }
            else if (uVar22 == *pbVar7 >> 1) {
              iVar12 = piVar6[4];
              pcVar18 = (char *)((int)piVar9 + 9);
LAB_0c8d4958:
              iVar12 = FUN_0c130b48(iVar12,pcVar18);
              if (iVar12 == 0) goto LAB_0c8d6be8;
            }
          }
LAB_0c8d4962:
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) {
LAB_0c8d4968:
            iVar12 = unaff_r7[1];
            uVar22 = unaff_r7[8];
            pcVar18 = (char *)unaff_r7[4];
            param_3 = (int *)unaff_r7[5];
            break;
          }
        } while( true );
      }
      fVar25 = (float)unaff_r8[4];
      fVar27 = (float)(unaff_r8[3] + 1);
      fVar26 = (float)piVar5 * fVar25;
      if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) goto LAB_0c8d4ae6;
      unaff_r4 = (int *)((int)piVar5 * 2);
      if (piVar5 < (int *)0x3) {
LAB_0c8d76e2:
        piVar19 = (int *)((int)unaff_r4 + 1);
LAB_0c8d70dc:
        fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
        if (unaff_r4 < piVar19) {
          unaff_r4 = piVar19;
        }
        if (unaff_r4 == (int *)0x1) {
          if (piVar5 < (int *)0x2) {
            unaff_r7[9] = param_3;
            puVar13 = (undefined4 *)FUN_0c689664(8);
            iVar12 = *unaff_r8;
            param_3 = (int *)unaff_r7[9];
            *unaff_r8 = (int)puVar13;
            if (iVar12 == 0) {
              unaff_r4 = (int *)0x2;
              *puVar13 = 0;
              unaff_r8[1] = 2;
              goto LAB_0c8d4a48;
            }
            unaff_r4 = (int *)0x2;
LAB_0c8d4a28:
            iVar10 = unaff_r8[1];
            unaff_r7[9] = param_3;
            FUN_0c688864(iVar12,iVar10 << 2);
            puVar13 = (undefined4 *)*unaff_r8;
            param_3 = (int *)unaff_r7[9];
LAB_0c8d4a3a:
            pcVar18 = (char *)0x0;
            unaff_r8[1] = (int)unaff_r4;
            *puVar13 = 0;
            if (unaff_r4 != (int *)0x1) goto LAB_0c8d4a48;
            piVar5 = (int *)unaff_r8[2];
            if (piVar5 != (int *)0x0) {
              piVar19 = (int *)piVar5[1];
LAB_0c8d7a40:
              *(undefined4 *)(*unaff_r8 + ((uint)piVar19 & (uint)pcVar18) * 4) = 0x2013d3c0;
              uVar22 = (uint)piVar19 & (uint)pcVar18;
              piVar19 = (int *)*piVar5;
              while (piVar9 = piVar19, piVar9 != (int *)0x0) {
                uVar17 = piVar9[1] & (uint)pcVar18;
                if (uVar17 != uVar22) {
                  if (*(int *)(*unaff_r8 + uVar17 * 4) == 0) {
                    *(int **)(*unaff_r8 + uVar17 * 4) = piVar5;
                  }
                  else {
                    *piVar5 = *piVar9;
                    *piVar9 = **(undefined4 **)(*unaff_r8 + uVar17 * 4);
                    **(int **)(*unaff_r8 + uVar17 * 4) = (int)piVar9;
                    piVar9 = piVar5;
                    uVar17 = uVar22;
                  }
                }
                uVar22 = uVar17;
                piVar5 = piVar9;
                piVar19 = (int *)*piVar9;
              }
            }
            goto LAB_0c8d4ad4;
          }
          unaff_r4 = (int *)0x2;
          piVar9 = (int *)0x1;
        }
        else {
LAB_0c8d49cc:
          piVar9 = (int *)((int)unaff_r4 + -1);
          if (((uint)piVar9 & (uint)unaff_r4) != 0) {
            unaff_r7[9] = param_3;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            piVar5 = (int *)unaff_r8[1];
            param_3 = (int *)unaff_r7[9];
          }
          if (piVar5 < unaff_r4) {
            cVar23 = (int)(unaff_r4 + -0x10000000) < 0;
            unaff_r7[9] = param_3;
            if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
            puVar13 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
            iVar12 = *unaff_r8;
            param_3 = (int *)unaff_r7[9];
            *unaff_r8 = (int)puVar13;
            if (iVar12 != 0) goto LAB_0c8d4a28;
            goto LAB_0c8d4a3a;
          }
        }
        if (piVar5 <= unaff_r4) goto LAB_0c8d4ad8;
      }
      else {
        fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
        piVar9 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
        if ((unaff_r7[7] & (uint)piVar5) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar9) {
          unaff_r4 = piVar9;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c8d49cc;
        unaff_r4 = (int *)0x2;
      }
      fVar25 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
      piVar19 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
      piVar6 = unaff_r4;
      if ((piVar5 < (int *)0x3) ||
         (piVar9 = (int *)((int)piVar5 + -1), ((uint)piVar9 & (uint)piVar5) != 0)) {
        unaff_r7[9] = param_3;
        piVar19 = (int *)FUN_0c14b6ec();
        param_3 = (int *)unaff_r7[9];
        if (unaff_r4 < piVar19) {
LAB_0c8d7852:
          piVar6 = piVar19;
          if (piVar19 < piVar5) {
LAB_0c8d7858:
            cVar23 = (int)(piVar6 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar6) goto LAB_0c8d8c1a;
            goto LAB_0c8d7860;
          }
          goto LAB_0c8d4ad4;
        }
LAB_0c8d717c:
        if (unaff_r4 != (int *)0x0) goto LAB_0c8d7858;
        iVar12 = *unaff_r8;
        *unaff_r8 = 0;
        if (iVar12 == 0) {
          unaff_r8[1] = 0;
          iVar12 = 0;
        }
        else {
          iVar10 = unaff_r8[1];
          unaff_r7[9] = param_3;
          FUN_0c688864(iVar12,iVar10 << 2);
          iVar12 = *unaff_r8;
          param_3 = (int *)unaff_r7[9];
          unaff_r8[1] = 0;
        }
        piVar5 = (int *)0x0;
        pcVar18 = (char *)0xffffffff;
        piVar19 = *(int **)(unaff_r7[0xb] + 4);
LAB_0c8d71b2:
        piVar19 = (int *)((uint)piVar19 & (uint)pcVar18);
        puVar13 = *(undefined4 **)(iVar12 + (int)piVar19 * 4);
        uVar22 = 0;
        goto joined_r0x0c8d4b00;
      }
      if ((int *)0x1 < piVar19) {
        piVar9 = (int *)(0x20 - LZCOUNT((char *)((int)piVar19 + -1)));
        piVar19 = (int *)(1 << ((uint)piVar9 & 0xff));
        if (unaff_r4 < piVar19) goto LAB_0c8d7852;
        goto LAB_0c8d7858;
      }
      if (piVar19 < unaff_r4 || (int)piVar19 - (int)unaff_r4 == 0) goto LAB_0c8d717c;
      piVar6 = (int *)0x1;
LAB_0c8d7860:
      unaff_r7[9] = param_3;
      puVar13 = (undefined4 *)FUN_0c689664((int)piVar6 * 4);
      iVar12 = *unaff_r8;
      param_3 = (int *)unaff_r7[9];
      *unaff_r8 = (int)puVar13;
      if (iVar12 == 0) {
        unaff_r8[1] = (int)piVar6;
      }
      else {
        iVar10 = unaff_r8[1];
        unaff_r7[9] = param_3;
        FUN_0c688864(iVar12,iVar10 << 2);
        puVar13 = (undefined4 *)*unaff_r8;
        param_3 = (int *)unaff_r7[9];
        unaff_r8[1] = (int)piVar6;
      }
      *puVar13 = 0;
      if (piVar6 == (int *)0x1) {
        piVar5 = (int *)unaff_r8[2];
        if (piVar5 == (int *)0x0) goto LAB_0c8d4ad4;
        pcVar18 = (char *)0x0;
        piVar19 = (int *)piVar5[1];
        goto LAB_0c8d8ae4;
      }
      iVar12 = 4;
      do {
        *(undefined4 *)(*unaff_r8 + iVar12) = 0;
        iVar12 = iVar12 + 4;
      } while ((int)piVar6 * 4 - iVar12 != 0);
      piVar5 = (int *)unaff_r8[2];
    } while (piVar5 == (int *)0x0);
    pcVar18 = (char *)((int)piVar6 + -1);
    piVar19 = (int *)piVar5[1];
    if (((uint)pcVar18 & (uint)piVar6) != 0) {
      if (piVar6 <= piVar19) {
        piVar19 = (int *)((int)piVar19 - (int)piVar6 * ((uint)piVar19 / (uint)piVar6));
      }
      *(undefined4 *)(*unaff_r8 + (int)piVar19 * 4) = 0x2013d3c0;
LAB_0c8d78d4:
      piVar14 = piVar19;
      piVar9 = piVar5;
      piVar5 = (int *)*piVar9;
      if (piVar5 != (int *)0x0) {
        while( true ) {
          piVar19 = (int *)piVar5[1];
          if (piVar6 <= piVar19) {
            piVar19 = (int *)((int)piVar19 - (int)piVar6 * ((uint)piVar19 / (uint)piVar6));
          }
          if (piVar19 == piVar14) goto LAB_0c8d78d4;
          if (*(int *)(*unaff_r8 + (int)piVar19 * 4) == 0) break;
          *piVar9 = *piVar5;
          *piVar5 = **(int **)(*unaff_r8 + (int)piVar19 * 4);
          **(undefined4 **)(*unaff_r8 + (int)piVar19 * 4) = piVar5;
          piVar5 = (int *)*piVar9;
          if (piVar5 == (int *)0x0) goto LAB_0c8d4ad4;
        }
        *(int **)(*unaff_r8 + (int)piVar19 * 4) = piVar9;
        goto LAB_0c8d78d4;
      }
      goto LAB_0c8d4ad4;
    }
LAB_0c8d8ae4:
    *(undefined4 *)(*unaff_r8 + ((uint)piVar19 & (uint)pcVar18) * 4) = 0x2013d3c0;
    uVar22 = (uint)piVar19 & (uint)pcVar18;
    piVar19 = (int *)*piVar5;
    while (piVar9 = piVar19, piVar9 != (int *)0x0) {
      uVar17 = piVar9[1] & (uint)pcVar18;
      if (uVar17 != uVar22) {
        if (*(int *)(*unaff_r8 + uVar17 * 4) == 0) {
          *(int **)(*unaff_r8 + uVar17 * 4) = piVar5;
        }
        else {
          *piVar5 = *piVar9;
          *piVar9 = **(undefined4 **)(*unaff_r8 + uVar17 * 4);
          **(int **)(*unaff_r8 + uVar17 * 4) = (int)piVar9;
          piVar9 = piVar5;
          uVar17 = uVar22;
        }
      }
      uVar22 = uVar17;
      piVar5 = piVar9;
      piVar19 = (int *)*piVar9;
    }
  } while( true );
LAB_0c8d4df6:
  pbVar7 = (byte *)unaff_r7[0xb];
  if ((int)((uint)pbVar7[-1] << 0x1f) < 0) {
    piVar5 = *(int **)(pbVar7 + 3);
    pbVar7 = *(byte **)(pbVar7 + 7);
  }
  else {
    piVar5 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
  }
  pbVar3 = pbVar7;
  param_3 = piVar5;
  piVar19 = piVar5;
  if ((int *)0x3 < piVar5) {
    do {
      pbVar8 = pbVar3 + 4;
      piVar19 = (int *)((int)piVar19 * 0x5bd1e995 ^
                       (*(int *)pbVar3 * 0x5bd1e995 ^ (uint)(*(int *)pbVar3 * 0x5bd1e995) >> 0x18) *
                       0x5bd1e995);
      pbVar3 = pbVar8;
    } while (pbVar8 != pbVar7 + ((uint)(piVar5 + -1) & 0xfffffffc) + 4);
    pbVar3 = pbVar7 + ((uint)(piVar5 + -1) & 0xfffffffc) + 4;
    param_3 = (int *)((uint)piVar5 & 3);
  }
  if (param_3 == (int *)0x2) {
LAB_0c8d52fe:
    piVar19 = (int *)((uint)piVar19 ^ (uint)pbVar3[1] << 8);
LAB_0c8d4e4e:
    param_3 = (int *)(uint)*pbVar3;
    piVar19 = (int *)(((uint)piVar19 ^ (uint)param_3) * 0x5bd1e995);
  }
  else {
    if (param_3 == (int *)0x3) {
      piVar19 = (int *)((uint)piVar19 ^ (uint)pbVar3[2] << 0x10);
      goto LAB_0c8d52fe;
    }
    if (param_3 == (int *)0x1) goto LAB_0c8d4e4e;
  }
  uVar22 = ((uint)piVar19 ^ (uint)piVar19 >> 0xd) * 0x5bd1e995;
  piVar6 = (int *)unaff_r8[1];
  piVar19 = (int *)(uVar22 ^ uVar22 >> 0xf);
  if (piVar6 == (int *)0x0) {
    unaff_r7[8] = 0;
  }
  else {
    pcVar18 = (char *)((int)piVar6 + -1);
    unaff_r7[4] = pcVar18;
    unaff_r7[7] = (uint)piVar6 & (uint)pcVar18;
    if (((uint)piVar6 & (uint)pcVar18) == 0) {
      piVar9 = (int *)((uint)piVar19 & (uint)pcVar18);
    }
    else {
      piVar9 = piVar19;
      if (piVar6 <= piVar19) {
        piVar9 = (int *)((int)piVar19 - (int)piVar6 * ((uint)piVar19 / (uint)piVar6));
      }
    }
    param_3 = (int *)((int)piVar9 << 2);
    piVar14 = *(int **)(*unaff_r8 + (int)piVar9 * 4);
    unaff_r7[8] = param_3;
    if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
      unaff_r7[9] = piVar5;
      unaff_r7[5] = pbVar7;
      do {
        piVar5 = (int *)piVar14[1];
        if (piVar19 != piVar5) {
          param_3 = (int *)unaff_r7[7];
          if (param_3 == (int *)0x0) {
            param_3 = (int *)unaff_r7[4];
            do {
              if ((piVar9 != (int *)((uint)piVar5 & (uint)param_3)) ||
                 (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c8d4ee4;
              piVar5 = (int *)piVar14[1];
            } while (piVar19 != piVar5);
          }
          else {
            do {
              while (piVar5 < piVar6) {
                if ((piVar9 != piVar5) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                goto LAB_0c8d4ee4;
                piVar5 = (int *)piVar14[1];
                if (piVar19 == piVar5) goto LAB_0c8d4eba;
              }
              param_3 = (int *)((uint)piVar5 / (uint)piVar6);
              if ((piVar9 != (int *)((int)piVar5 - (int)piVar6 * (int)param_3)) ||
                 (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c8d4ee4;
              piVar5 = (int *)piVar14[1];
            } while (piVar5 != piVar19);
          }
        }
LAB_0c8d4eba:
        bVar1 = *(byte *)(piVar14 + 2);
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          param_3 = (int *)unaff_r7[9];
          if (((int *)piVar14[3] == param_3) &&
             (iVar12 = FUN_0c130b48(piVar14[4],unaff_r7[5]), iVar12 == 0)) goto LAB_0c8d4f6c;
        }
        else {
          param_3 = (int *)unaff_r7[9];
          if (param_3 == (int *)(uint)(bVar1 >> 1)) {
            if (param_3 == (int *)0x0) goto LAB_0c8d4f6c;
            param_3 = (int *)(unaff_r7[5] + -1);
            piVar5 = piVar14 + 2;
            while( true ) {
              piVar5 = (int *)((int)piVar5 + 1);
              param_3 = (int *)((int)param_3 + 1);
              if (*(char *)piVar5 != *(char *)param_3) break;
              if ((char *)((int)(piVar14 + 2) + ((uint)(bVar1 >> 1) - (int)piVar5)) == (char *)0x0)
              goto LAB_0c8d4f6c;
            }
          }
        }
        piVar14 = (int *)*piVar14;
      } while (piVar14 != (int *)0x0);
    }
  }
LAB_0c8d4ee4:
  unaff_r4 = (int *)FUN_0c689664(0x1c);
  if (unaff_r4 + 2 != (int *)0x0) {
    piVar9 = (int *)unaff_r7[0xb];
    if ((int)((uint)*(byte *)((int)piVar9 + -1) << 0x1f) < 0) {
      param_3 = *(int **)((int)piVar9 + 3);
      uVar20 = *(undefined4 *)((int)piVar9 + 7);
      if (param_3 < (int *)0xb) {
        *(char *)(unaff_r4 + 2) = (char)((int)param_3 << 1);
        pcVar18 = (char *)((int)unaff_r4 + 9);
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
        unaff_r4[4] = (int)pcVar18;
        uVar20 = unaff_r7[5];
        unaff_r4[2] = uVar22 | 1;
        unaff_r4[3] = (int)param_3;
      }
      param_3 = (int *)((int)param_3 + 1);
      func_0x0ca00680(pcVar18,uVar20);
    }
    else {
      iVar12 = *(int *)((int)piVar9 + 3);
      param_3 = *(int **)((int)piVar9 + 7);
      unaff_r4[2] = *(int *)((int)piVar9 + -1);
      unaff_r4[3] = iVar12;
      unaff_r4[4] = (int)param_3;
    }
    iVar12 = *(int *)(unaff_r7[0xb] + 0xf);
    unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
    unaff_r4[6] = iVar12;
  }
  fVar25 = (float)unaff_r8[4];
  fVar27 = (float)(unaff_r8[3] + 1);
  fVar26 = (float)piVar6 * fVar25;
  unaff_r4[1] = (int)piVar19;
  *unaff_r4 = 0;
  if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
    if (piVar6 == (int *)0x0) {
      piVar5 = (int *)0x1;
      goto LAB_0c8d5480;
    }
    iVar12 = *unaff_r8;
    iVar10 = unaff_r7[8];
LAB_0c8d4f54:
    piVar5 = *(int **)(iVar12 + iVar10);
    if (piVar5 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
    *unaff_r4 = unaff_r8[2];
    iVar10 = unaff_r7[8];
    unaff_r8[2] = (int)unaff_r4;
    *(undefined4 *)(iVar12 + iVar10) = 0x2013d3c0;
    if (*unaff_r4 != 0) {
      piVar5 = *(int **)(*unaff_r4 + 4);
      if (((uint)piVar6 & (uint)((int)piVar6 + -1)) == 0) {
        piVar5 = (int *)((uint)piVar5 & (uint)((int)piVar6 + -1));
      }
      else if (piVar6 <= piVar5) {
        piVar5 = (int *)((int)piVar5 - (int)piVar6 * ((uint)piVar5 / (uint)piVar6));
      }
      *(int **)(*unaff_r8 + (int)piVar5 * 4) = unaff_r4;
    }
  }
  else {
    piVar5 = (int *)((int)piVar6 * 2);
    if (piVar6 < (int *)0x3) {
      piVar5 = (int *)((int)piVar5 + 1);
    }
    else if (((uint)((int)piVar6 + -1) & (uint)piVar6) != 0) {
      piVar5 = (int *)((int)piVar5 + 1);
    }
LAB_0c8d5480:
    fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
    piVar14 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
    if (piVar14 < piVar5) {
      piVar14 = piVar5;
    }
    if (piVar14 == (int *)0x1) {
      piVar6 = (int *)unaff_r8[1];
      if ((int *)0x1 < piVar6) {
        piVar9 = (int *)0x1;
        piVar14 = (int *)0x2;
        goto LAB_0c8d5a5a;
      }
      puVar13 = (undefined4 *)FUN_0c689664(8);
      iVar12 = *unaff_r8;
      *unaff_r8 = (int)puVar13;
      if (iVar12 != 0) {
        piVar14 = (int *)0x2;
        goto LAB_0c8d54ca;
      }
      piVar14 = (int *)0x2;
      *puVar13 = 0;
      unaff_r8[1] = 2;
LAB_0c8d54e6:
      iVar12 = 4;
      do {
        *(undefined4 *)(*unaff_r8 + iVar12) = 0;
        iVar12 = iVar12 + 4;
      } while (iVar12 != (int)piVar14 * 4);
      piVar5 = (int *)unaff_r8[2];
      if (piVar5 != (int *)0x0) {
        pcVar18 = (char *)((int)piVar14 + -1);
        piVar9 = (int *)piVar5[1];
        if (((uint)pcVar18 & (uint)piVar14) != 0) {
          if (piVar14 <= piVar9) {
            piVar9 = (int *)((int)piVar9 - (int)piVar14 * ((uint)piVar9 / (uint)piVar14));
          }
          *(undefined4 *)(*unaff_r8 + (int)piVar9 * 4) = 0x2013d3c0;
          piVar6 = (int *)*piVar5;
joined_r0x0c8d5524:
          if (piVar6 != (int *)0x0) {
            do {
              piVar15 = (int *)piVar6[1];
              if (piVar14 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar14 * ((uint)piVar15 / (uint)piVar14));
              }
              if (piVar15 != piVar9) {
                if (*(int *)(*unaff_r8 + (int)piVar15 * 4) != 0) goto code_r0x0c8d5536;
                *(int **)(*unaff_r8 + (int)piVar15 * 4) = piVar5;
              }
              piVar16 = (int *)*piVar6;
              piVar9 = piVar15;
              piVar5 = piVar6;
              piVar6 = piVar16;
              if (piVar16 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c8d5572;
        }
LAB_0c8d631c:
        *(undefined4 *)(*unaff_r8 + ((uint)piVar9 & (uint)pcVar18) * 4) = 0x2013d3c0;
        uVar22 = (uint)piVar9 & (uint)pcVar18;
        piVar9 = (int *)*piVar5;
        while (piVar6 = piVar9, piVar6 != (int *)0x0) {
          uVar17 = piVar6[1] & (uint)pcVar18;
          if (uVar17 != uVar22) {
            if (*(int *)(*unaff_r8 + uVar17 * 4) == 0) {
              *(int **)(*unaff_r8 + uVar17 * 4) = piVar5;
            }
            else {
              *piVar5 = *piVar6;
              *piVar6 = **(int **)(*unaff_r8 + uVar17 * 4);
              **(undefined4 **)(*unaff_r8 + uVar17 * 4) = piVar6;
              piVar6 = piVar5;
              uVar17 = uVar22;
            }
          }
          uVar22 = uVar17;
          piVar5 = piVar6;
          piVar9 = (int *)*piVar6;
        }
      }
LAB_0c8d5572:
      piVar6 = (int *)unaff_r8[1];
    }
    else {
      piVar9 = (int *)((int)piVar14 + -1);
      if (((uint)piVar9 & (uint)piVar14) != 0) {
        piVar14 = (int *)FUN_0c14b6ec(piVar14);
      }
      piVar6 = (int *)unaff_r8[1];
      if (piVar6 < piVar14) {
        cVar23 = (int)(piVar14 + -0x10000000) < 0;
        if (piVar14 < (int *)0x40000000) {
          puVar13 = (undefined4 *)FUN_0c689664((int)piVar14 << 2);
          iVar12 = *unaff_r8;
          *unaff_r8 = (int)puVar13;
          if (iVar12 != 0) {
LAB_0c8d54ca:
            FUN_0c688864(iVar12,unaff_r8[1] << 2);
            puVar13 = (undefined4 *)*unaff_r8;
          }
          pcVar18 = (char *)0x0;
          unaff_r8[1] = (int)piVar14;
          *puVar13 = 0;
          if (piVar14 != (int *)0x1) goto LAB_0c8d54e6;
          piVar5 = (int *)unaff_r8[2];
          if (piVar5 != (int *)0x0) {
            piVar9 = (int *)piVar5[1];
            goto LAB_0c8d631c;
          }
          goto LAB_0c8d5572;
        }
        goto LAB_0c8d8c1a;
      }
LAB_0c8d5a5a:
      param_3 = piVar14;
      if (param_3 < piVar6) {
        fVar25 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
        piVar5 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
        if ((piVar6 < (int *)0x3) ||
           (piVar9 = (int *)((int)piVar6 + -1), ((uint)piVar9 & (uint)piVar6) != 0)) {
          piVar5 = (int *)FUN_0c14b6ec();
          if (param_3 < piVar5) {
LAB_0c8d5b88:
            param_3 = piVar5;
            if (piVar6 <= piVar5) goto LAB_0c8d5572;
          }
          else {
LAB_0c8d6670:
            if (param_3 == (int *)0x0) {
              iVar12 = *unaff_r8;
              *unaff_r8 = 0;
              if (iVar12 == 0) {
                unaff_r8[1] = 0;
                iVar12 = 0;
              }
              else {
                FUN_0c688864(iVar12,unaff_r8[1] << 2);
                iVar12 = *unaff_r8;
                unaff_r8[1] = 0;
              }
              iVar10 = (int)piVar19 << 2;
              piVar6 = (int *)0x0;
              unaff_r7[8] = iVar10;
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
              piStack_c = piVar6;
              piStack_10 = unaff_r4;
              unaff_r7 = auStack_28;
              piVar9 = (int *)0x0;
              param_3 = (int *)0x3f800000;
              piVar6 = piRam00000013;
            }
            piVar19 = (int *)uVar28;
            unaff_r7[5] = (int)((ulonglong)uVar28 >> 0x20);
            iVar12 = piVar19[3];
            piVar19[4] = (int)param_3;
            *piVar19 = (int)piVar9;
            uVar22 = piVar19[1];
            piVar5 = (int *)piVar19[2];
            piVar19[3] = (int)piVar9;
            unaff_r7[1] = piVar6;
            unaff_r7[2] = uVar22;
            piVar19[1] = (int)piVar9;
            unaff_r7[3] = piVar5;
            piVar19[2] = (int)piVar9;
            unaff_r7[4] = iVar12;
            if (iVar12 != 0) {
              uVar17 = piVar5[1];
              if ((uVar22 & uVar22 - 1) == 0) {
                uVar17 = uVar17 & uVar22 - 1;
              }
              else if (uVar22 <= uVar17) {
                uVar17 = uVar17 - uVar22 * (uVar17 / uVar22);
              }
              piVar6[uVar17] = (int)(unaff_r7 + 3);
              if (piVar19[3] != 0) {
                uVar22 = piVar19[1];
                uVar17 = *(uint *)(piVar19[2] + 4);
                if ((uVar22 & uVar22 - 1) == 0) {
                  uVar17 = uVar17 & uVar22 - 1;
                }
                else if (uVar22 <= uVar17) {
                  uVar17 = uVar17 - uVar22 * (uVar17 / uVar22);
                }
                *(int **)(*piVar19 + uVar17 * 4) = piVar19 + 2;
              }
              piVar5 = (int *)unaff_r7[3];
            }
            if (piVar5 != (int *)0x0) {
              bVar1 = *(byte *)(piVar5 + 5);
              piVar19 = (int *)*piVar5;
              while( true ) {
                piVar9 = piVar19;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar5[7],piVar5[5] & 0xfffffffe);
                  FUN_0c688864(piVar5,0x24);
                }
                else {
                  FUN_0c688864(piVar5,0x24);
                }
                if (piVar9 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar9 + 5);
                piVar19 = (int *)*piVar9;
                piVar5 = piVar9;
              }
            }
            iVar12 = unaff_r7[1];
            unaff_r7[1] = 0;
            if (iVar12 != 0) {
              FUN_0c688864(iVar12,unaff_r7[2] << 2);
            }
            return;
          }
        }
        else {
          if ((int *)0x1 < piVar5) {
            piVar9 = (int *)(0x20 - LZCOUNT((char *)((int)piVar5 + -1)));
            piVar5 = (int *)(1 << ((uint)piVar9 & 0xff));
            if (param_3 < piVar5) goto LAB_0c8d5b88;
            goto LAB_0c8d5aa0;
          }
          if (piVar5 < param_3 || (int)piVar5 - (int)param_3 == 0) goto LAB_0c8d6670;
          param_3 = (int *)0x1;
        }
        unaff_r7[9] = param_3;
        puVar13 = (undefined4 *)FUN_0c689664((int)param_3 * 4);
        iVar12 = *unaff_r8;
        uVar22 = unaff_r7[9];
        *unaff_r8 = (int)puVar13;
        if (iVar12 == 0) {
          unaff_r8[1] = uVar22;
        }
        else {
          iVar10 = unaff_r8[1];
          unaff_r7[9] = uVar22;
          FUN_0c688864(iVar12,iVar10 << 2);
          uVar22 = unaff_r7[9];
          puVar13 = (undefined4 *)*unaff_r8;
          unaff_r8[1] = uVar22;
        }
        *puVar13 = 0;
        if (uVar22 == 1) {
          piVar5 = (int *)unaff_r8[2];
          if (piVar5 != (int *)0x0) {
            uVar21 = 0;
            uVar17 = piVar5[1];
LAB_0c8d8750:
            *(undefined4 *)(*unaff_r8 + (uVar17 & uVar21) * 4) = 0x2013d3c0;
            uVar22 = uVar17 & uVar21;
            piVar9 = (int *)*piVar5;
            while (piVar6 = piVar9, piVar6 != (int *)0x0) {
              uVar17 = uVar21 & piVar6[1];
              if (uVar17 != uVar22) {
                if (*(int *)(*unaff_r8 + uVar17 * 4) == 0) {
                  *(int **)(*unaff_r8 + uVar17 * 4) = piVar5;
                }
                else {
                  *piVar5 = *piVar6;
                  *piVar6 = **(undefined4 **)(*unaff_r8 + uVar17 * 4);
                  **(int **)(*unaff_r8 + uVar17 * 4) = (int)piVar6;
                  piVar6 = piVar5;
                  uVar17 = uVar22;
                }
              }
              uVar22 = uVar17;
              piVar5 = piVar6;
              piVar9 = (int *)*piVar6;
            }
          }
        }
        else {
          iVar12 = 4;
          do {
            *(undefined4 *)(*unaff_r8 + iVar12) = 0;
            iVar12 = iVar12 + 4;
          } while ((int)param_3 * 4 - iVar12 != 0);
          piVar5 = (int *)unaff_r8[2];
          if (piVar5 != (int *)0x0) {
            uVar21 = uVar22 - 1;
            uVar17 = piVar5[1];
            if ((uVar21 & uVar22) == 0) goto LAB_0c8d8750;
            if (uVar22 <= uVar17) {
              uVar17 = uVar17 - uVar22 * (uVar17 / uVar22);
            }
            *(undefined4 *)(*unaff_r8 + uVar17 * 4) = 0x2013d3c0;
            for (piVar9 = (int *)*piVar5; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
              uVar21 = piVar9[1];
              if (uVar22 <= uVar21) {
                uVar21 = uVar21 - uVar22 * (uVar21 / uVar22);
              }
              if (uVar21 != uVar17) {
                if (*(int *)(*unaff_r8 + uVar21 * 4) == 0) {
                  *(int **)(*unaff_r8 + uVar21 * 4) = piVar5;
                }
                else {
                  *piVar5 = *piVar9;
                  *piVar9 = **(int **)(*unaff_r8 + uVar21 * 4);
                  **(undefined4 **)(*unaff_r8 + uVar21 * 4) = piVar9;
                  piVar9 = piVar5;
                  uVar21 = uVar17;
                }
              }
              piVar5 = piVar9;
              uVar17 = uVar21;
            }
          }
        }
        goto LAB_0c8d5572;
      }
    }
    iVar12 = *unaff_r8;
    if (((uint)((int)piVar6 + -1) & (uint)piVar6) == 0) {
      piVar19 = (int *)((uint)piVar19 & (uint)((int)piVar6 + -1));
LAB_0c8d59d0:
      iVar10 = (int)piVar19 << 2;
      unaff_r7[8] = iVar10;
      goto LAB_0c8d4f54;
    }
    if (piVar19 < piVar6) goto LAB_0c8d59d0;
    iVar10 = ((int)piVar19 - (int)piVar6 * ((uint)piVar19 / (uint)piVar6)) * 4;
    unaff_r7[8] = iVar10;
    piVar5 = *(int **)(iVar12 + iVar10);
    if (piVar5 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
    *unaff_r4 = *piVar5;
    *piVar5 = (int)unaff_r4;
  }
  unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c8d4f6c:
  iVar12 = unaff_r7[10];
  unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
  unaff_r7[10] = (undefined4 *)(iVar12 + 0x14);
  if ((undefined4 *)(iVar12 + 0x14) == unaff_r7 + 0x2a8) {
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
      piVar19 = (int *)0x2013d3b0;
      piVar5 = piRam2013d410;
      do {
        piVar6 = piVar19;
        piVar9 = piVar19;
        if (piRam2013d3b0 != (int *)0x0) {
          iVar12 = piRam2013d3b0[4];
          piVar6 = piRam2013d3b0;
          do {
            if (piVar5[2] < iVar12) {
              piVar14 = (int *)*piVar6;
              piVar9 = piVar6;
            }
            else {
              if (piVar5[2] <= iVar12) {
                if (*piVar9 != 0) {
                  piVar5 = (int *)*piVar5;
                  goto joined_r0x0c8d6144;
                }
                break;
              }
              piVar14 = (int *)piVar6[1];
              piVar9 = piVar6 + 1;
            }
            if (piVar14 == (int *)0x0) break;
            iVar12 = piVar14[4];
            piVar6 = piVar14;
          } while( true );
        }
        piVar14 = (int *)FUN_0c689664(0x14);
        iVar12 = piVar5[2];
        *piVar14 = 0;
        piVar14[1] = 0;
        piVar14[4] = iVar12;
        piVar14[2] = (int)piVar6;
        *piVar9 = (int)piVar14;
        piVar6 = piRam2013d3b0;
        piVar15 = (int *)*piRam2013d3ac;
        if (piVar15 != (int *)0x0) {
          piVar14 = (int *)*piVar9;
          piRam2013d3ac = piVar15;
        }
        bVar24 = piVar14 == piRam2013d3b0;
        if (bVar24) {
          piVar15 = (int *)0x1;
        }
        uVar11 = SUB41(piVar15,0);
        if (!bVar24) {
          uVar11 = 0;
        }
        *(undefined1 *)(piVar14 + 3) = uVar11;
        if (!bVar24) {
          do {
            piVar9 = (int *)piVar14[2];
            if ((char)piVar9[3] != '\0') break;
            piVar16 = (int *)piVar9[2];
            piVar15 = (int *)*piVar16;
            if (piVar9 == piVar15) {
              piVar15 = (int *)piVar16[1];
              if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
                if ((int *)*piVar9 != piVar14) {
                  piVar6 = (int *)piVar9[1];
                  iVar12 = *piVar6;
                  piVar9[1] = iVar12;
                  if (iVar12 != 0) {
                    *(int **)(iVar12 + 8) = piVar9;
                    piVar16 = (int *)piVar9[2];
                  }
                  piVar6[2] = (int)piVar16;
                  piVar14 = (int *)*piVar16;
                  if (piVar9 == piVar14) {
                    *piVar16 = (int)piVar6;
                  }
                  if (piVar9 != piVar14) {
                    piVar16[1] = (int)piVar6;
                  }
                  *piVar6 = (int)piVar9;
                  piVar9[2] = (int)piVar6;
                  piVar16 = (int *)piVar6[2];
                  piVar9 = piVar6;
                }
                *(undefined1 *)(piVar9 + 3) = 1;
                iVar10 = *piVar16;
                *(undefined1 *)(piVar16 + 3) = 0;
                iVar12 = *(int *)(iVar10 + 4);
                *piVar16 = iVar12;
                if (iVar12 != 0) {
                  *(int **)(iVar12 + 8) = piVar16;
                }
                piVar6 = (int *)piVar16[2];
                *(int **)(iVar10 + 8) = piVar6;
                piVar9 = (int *)*piVar6;
                if (piVar16 == piVar9) {
                  *piVar6 = iVar10;
                }
                if (piVar16 != piVar9) {
                  piVar6[1] = iVar10;
                }
                *(int **)(iVar10 + 4) = piVar16;
                piVar16[2] = iVar10;
                break;
              }
            }
            else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
              if ((int *)*piVar9 == piVar14) {
                iVar12 = piVar14[1];
                *piVar9 = iVar12;
                if (iVar12 != 0) {
                  *(int **)(iVar12 + 8) = piVar9;
                  piVar16 = (int *)piVar9[2];
                }
                piVar14[2] = (int)piVar16;
                piVar6 = (int *)*piVar16;
                if (piVar9 == piVar6) {
                  *piVar16 = (int)piVar14;
                }
                if (piVar9 != piVar6) {
                  piVar16[1] = (int)piVar14;
                }
                piVar14[1] = (int)piVar9;
                piVar9[2] = (int)piVar14;
                piVar16 = (int *)piVar14[2];
                piVar9 = piVar14;
              }
              *(undefined1 *)(piVar9 + 3) = 1;
              piVar9 = (int *)piVar16[1];
              *(undefined1 *)(piVar16 + 3) = 0;
              iVar12 = *piVar9;
              piVar16[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar16;
              }
              puVar13 = (undefined4 *)piVar16[2];
              piVar9[2] = (int)puVar13;
              piVar6 = (int *)*puVar13;
              if (piVar16 == piVar6) {
                *puVar13 = piVar9;
              }
              if (piVar16 != piVar6) {
                puVar13[1] = piVar9;
              }
              *piVar9 = (int)piVar16;
              piVar16[2] = (int)piVar9;
              break;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            *(bool *)(piVar16 + 3) = piVar6 == piVar16;
            *(undefined1 *)(piVar15 + 3) = 1;
            piVar14 = piVar16;
          } while (piVar6 != piVar16);
        }
        iRam2013d3b4 = iRam2013d3b4 + 1;
        piVar5 = (int *)*piVar5;
joined_r0x0c8d6144:
      } while (piVar5 != (int *)0x0);
    }
    piVar5 = *(int **)(unaff_r11 + 8);
    if (piVar5 != (int *)0x0) {
      piVar19 = (int *)0x2013d3b0;
      do {
        piVar6 = piVar19;
        piVar9 = piVar19;
        if (piRam2013d3b0 != (int *)0x0) {
          iVar12 = piRam2013d3b0[4];
          piVar6 = piRam2013d3b0;
          do {
            if (piVar5[2] < iVar12) {
              piVar14 = (int *)*piVar6;
              piVar9 = piVar6;
            }
            else {
              if (piVar5[2] <= iVar12) {
                if (*piVar9 != 0) {
                  piVar5 = (int *)*piVar5;
                  goto joined_r0x0c8d6160;
                }
                break;
              }
              piVar14 = (int *)piVar6[1];
              piVar9 = piVar6 + 1;
            }
            if (piVar14 == (int *)0x0) break;
            iVar12 = piVar14[4];
            piVar6 = piVar14;
          } while( true );
        }
        piVar14 = (int *)FUN_0c689664(0x14);
        iVar12 = piVar5[2];
        *piVar14 = 0;
        piVar14[1] = 0;
        piVar14[4] = iVar12;
        piVar14[2] = (int)piVar6;
        *piVar9 = (int)piVar14;
        piVar6 = piRam2013d3b0;
        piVar15 = (int *)*piRam2013d3ac;
        if (piVar15 != (int *)0x0) {
          piVar14 = (int *)*piVar9;
          piRam2013d3ac = piVar15;
        }
        bVar24 = piVar14 == piRam2013d3b0;
        if (bVar24) {
          piVar15 = (int *)0x1;
        }
        uVar11 = SUB41(piVar15,0);
        if (!bVar24) {
          uVar11 = 0;
        }
        *(undefined1 *)(piVar14 + 3) = uVar11;
        if (!bVar24) {
          do {
            piVar9 = (int *)piVar14[2];
            if ((char)piVar9[3] != '\0') break;
            piVar16 = (int *)piVar9[2];
            piVar15 = (int *)*piVar16;
            if (piVar9 == piVar15) {
              piVar15 = (int *)piVar16[1];
              if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
                if (piVar14 != (int *)*piVar9) {
                  piVar6 = (int *)piVar9[1];
                  iVar12 = *piVar6;
                  piVar9[1] = iVar12;
                  if (iVar12 != 0) {
                    *(int **)(iVar12 + 8) = piVar9;
                    piVar16 = (int *)piVar9[2];
                  }
                  piVar6[2] = (int)piVar16;
                  piVar14 = (int *)*piVar16;
                  if (piVar9 == piVar14) {
                    *piVar16 = (int)piVar6;
                  }
                  if (piVar9 != piVar14) {
                    piVar16[1] = (int)piVar6;
                  }
                  *piVar6 = (int)piVar9;
                  piVar9[2] = (int)piVar6;
                  piVar16 = (int *)piVar6[2];
                  piVar9 = piVar6;
                }
                *(undefined1 *)(piVar9 + 3) = 1;
                iVar10 = *piVar16;
                *(undefined1 *)(piVar16 + 3) = 0;
                iVar12 = *(int *)(iVar10 + 4);
                *piVar16 = iVar12;
                if (iVar12 != 0) {
                  *(int **)(iVar12 + 8) = piVar16;
                }
                piVar6 = (int *)piVar16[2];
                *(int **)(iVar10 + 8) = piVar6;
                piVar9 = (int *)*piVar6;
                if (piVar16 == piVar9) {
                  *piVar6 = iVar10;
                }
                if (piVar16 != piVar9) {
                  piVar6[1] = iVar10;
                }
                *(int **)(iVar10 + 4) = piVar16;
                piVar16[2] = iVar10;
                break;
              }
            }
            else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
              piVar6 = (int *)*piVar9;
              if (piVar14 == piVar6) {
                iVar12 = piVar6[1];
                *piVar9 = iVar12;
                if (iVar12 != 0) {
                  *(int **)(iVar12 + 8) = piVar9;
                  piVar16 = (int *)piVar9[2];
                }
                piVar6[2] = (int)piVar16;
                piVar14 = (int *)*piVar16;
                if (piVar9 == piVar14) {
                  *piVar16 = (int)piVar6;
                }
                if (piVar9 != piVar14) {
                  piVar16[1] = (int)piVar6;
                }
                piVar6[1] = (int)piVar9;
                piVar9[2] = (int)piVar6;
                piVar16 = (int *)piVar6[2];
                piVar9 = piVar6;
              }
              *(undefined1 *)(piVar9 + 3) = 1;
              piVar9 = (int *)piVar16[1];
              *(undefined1 *)(piVar16 + 3) = 0;
              iVar12 = *piVar9;
              piVar16[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar16;
              }
              puVar13 = (undefined4 *)piVar16[2];
              piVar9[2] = (int)puVar13;
              piVar6 = (int *)*puVar13;
              if (piVar16 == piVar6) {
                *puVar13 = piVar9;
              }
              if (piVar16 != piVar6) {
                puVar13[1] = piVar9;
              }
              *piVar9 = (int)piVar16;
              piVar16[2] = (int)piVar9;
              break;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            *(bool *)(piVar16 + 3) = piVar6 == piVar16;
            *(undefined1 *)(piVar15 + 3) = 1;
            piVar14 = piVar16;
          } while (piVar6 != piVar16);
        }
        iRam2013d3b4 = iRam2013d3b4 + 1;
        piVar5 = (int *)*piVar5;
joined_r0x0c8d6160:
      } while (piVar5 != (int *)0x0);
    }
    FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
    FUN_0c8d2058(0x2013d3b8,0x2013d38c);
    return;
  }
  goto LAB_0c8d4df6;
code_r0x0c8d5536:
  *piVar5 = *piVar6;
  *piVar6 = **(int **)(*unaff_r8 + (int)piVar15 * 4);
  **(undefined4 **)(*unaff_r8 + (int)piVar15 * 4) = piVar6;
  piVar6 = (int *)*piVar5;
  goto joined_r0x0c8d5524;
LAB_0c8d6be8:
  piVar9 = (int *)unaff_r7[5];
  puVar13 = (undefined4 *)(unaff_r7[10] + 0x14);
  unaff_r7[10] = puVar13;
  goto joined_r0x0c8d4b1e;
}


