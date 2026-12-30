// FUN_0c8d773c @ 0xc8d773c  (thumb)

void FUN_0c8d773c(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int *piVar11;
  undefined1 uVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  char *pcVar16;
  int *piVar17;
  int *unaff_r5;
  int *piVar18;
  undefined4 uVar19;
  int *piVar20;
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
  
code_r0x0c8d773c:
  piVar20 = (int *)unaff_r8[1];
  piVar11 = (int *)unaff_r7[9];
LAB_0c8d49d4:
  if (param_1 <= piVar20) goto LAB_0c8d7140;
  cVar23 = (int)(param_1 + -0x10000000) < 0;
  unaff_r7[9] = piVar11;
  if (param_1 < (int *)0x40000000) {
    puVar2 = (undefined4 *)FUN_0c689664((int)param_1 << 2);
    iVar3 = *unaff_r8;
    piVar11 = (int *)unaff_r7[9];
    *unaff_r8 = (int)puVar2;
    if (iVar3 == 0) goto LAB_0c8d4a3a;
LAB_0c8d4a28:
    iVar7 = unaff_r8[1];
    unaff_r7[9] = piVar11;
    FUN_0c688864(iVar3,iVar7 << 2);
    puVar2 = (undefined4 *)*unaff_r8;
    piVar11 = (int *)unaff_r7[9];
LAB_0c8d4a3a:
    pcVar16 = (char *)0x0;
    unaff_r8[1] = (int)param_1;
    *puVar2 = 0;
    if (param_1 == (int *)0x1) {
      piVar20 = (int *)unaff_r8[2];
      if (piVar20 == (int *)0x0) goto LAB_0c8d4ad4;
      piVar18 = (int *)piVar20[1];
      goto LAB_0c8d7a40;
    }
LAB_0c8d4a48:
    iVar3 = 4;
    do {
      *(undefined4 *)(*unaff_r8 + iVar3) = 0;
      iVar3 = iVar3 + 4;
    } while ((int)param_1 * 4 - iVar3 != 0);
    piVar20 = (int *)unaff_r8[2];
    if (piVar20 != (int *)0x0) {
      pcVar16 = (char *)((int)param_1 + -1);
      piVar18 = (int *)piVar20[1];
      if (((uint)pcVar16 & (uint)param_1) != 0) {
        if (param_1 <= piVar18) {
          piVar18 = (int *)((int)piVar18 - (int)param_1 * ((uint)piVar18 / (uint)param_1));
        }
        *(undefined4 *)(*unaff_r8 + (int)piVar18 * 4) = 0x2013d3c0;
        piVar17 = (int *)*piVar20;
joined_r0x0c8d4a86:
        if (piVar17 != (int *)0x0) {
          do {
            piVar13 = (int *)piVar17[1];
            if (param_1 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)param_1 * ((uint)piVar13 / (uint)param_1));
            }
            if (piVar13 != piVar18) {
              if (*(int *)(*unaff_r8 + (int)piVar13 * 4) != 0) goto code_r0x0c8d4a98;
              *(int **)(*unaff_r8 + (int)piVar13 * 4) = piVar20;
            }
            piVar14 = (int *)*piVar17;
            piVar20 = piVar17;
            piVar17 = piVar14;
            piVar18 = piVar13;
            if (piVar14 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c8d4ad4;
      }
LAB_0c8d7a40:
      *(undefined4 *)(*unaff_r8 + ((uint)piVar18 & (uint)pcVar16) * 4) = 0x2013d3c0;
      uVar22 = (uint)piVar18 & (uint)pcVar16;
      piVar18 = (int *)*piVar20;
      while (piVar17 = piVar18, piVar17 != (int *)0x0) {
        uVar8 = piVar17[1] & (uint)pcVar16;
        if (uVar8 != uVar22) {
          if (*(int *)(*unaff_r8 + uVar8 * 4) == 0) {
            *(int **)(*unaff_r8 + uVar8 * 4) = piVar20;
          }
          else {
            *piVar20 = *piVar17;
            *piVar17 = **(undefined4 **)(*unaff_r8 + uVar8 * 4);
            **(int **)(*unaff_r8 + uVar8 * 4) = (int)piVar17;
            piVar17 = piVar20;
            uVar8 = uVar22;
          }
        }
        uVar22 = uVar8;
        piVar20 = piVar17;
        piVar18 = (int *)*piVar17;
      }
    }
LAB_0c8d4ad4:
    do {
      do {
        piVar20 = (int *)unaff_r8[1];
LAB_0c8d4ad8:
        pcVar16 = (char *)((int)piVar20 + -1);
        piVar18 = *(int **)(unaff_r7[0xb] + 4);
        iVar3 = *unaff_r8;
        uVar22 = (uint)pcVar16 & (uint)piVar20;
LAB_0c8d4ae6:
        if (uVar22 == 0) goto LAB_0c8d71b2;
        if (piVar20 <= piVar18) {
          piVar18 = (int *)((int)piVar18 - (int)piVar20 * ((uint)piVar18 / (uint)piVar20));
        }
        puVar2 = *(undefined4 **)(iVar3 + (int)piVar18 * 4);
joined_r0x0c8d4b00:
        if (puVar2 == (undefined4 *)0x0) {
          piVar17 = (int *)unaff_r7[0xb];
          *piVar17 = unaff_r8[2];
          unaff_r8[2] = (int)piVar17;
          *(undefined4 *)(*unaff_r8 + (int)piVar18 * 4) = 0x2013d3c0;
          if (*piVar17 != 0) {
            piVar18 = *(int **)(*piVar17 + 4);
            if (uVar22 == 0) {
              piVar18 = (int *)((uint)piVar18 & (uint)pcVar16);
            }
            else if (piVar20 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar20 * ((uint)piVar18 / (uint)piVar20));
            }
            *(undefined4 *)(*unaff_r8 + (int)piVar18 * 4) = unaff_r7[0xb];
          }
        }
        else {
          puVar4 = (undefined4 *)unaff_r7[0xb];
          *puVar4 = *puVar2;
          *puVar2 = puVar4;
        }
        unaff_r8[3] = unaff_r8[3] + 1;
        puVar2 = (undefined4 *)(unaff_r7[10] + 0x14);
        unaff_r7[10] = puVar2;
        piVar17 = piVar11;
joined_r0x0c8d4b1e:
        if (piVar17 == (int *)0x0) {
          uVar19 = *unaff_r7;
          if (puVar2 == unaff_r7 + 0x2a8) goto LAB_0c8d4f84;
          unaff_r7[0xb] = unaff_r7[10] + 1;
          unaff_r7[1] = uVar19;
          goto LAB_0c8d4df6;
        }
        if (puVar2 == unaff_r7 + 0x2a8) {
          bVar1 = *(byte *)(piVar17 + 2);
          uVar19 = *unaff_r7;
          piVar11 = (int *)*piVar17;
          while( true ) {
            piVar20 = piVar11;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar17[4],piVar17[2] & 0xfffffffe);
              FUN_0c688864(piVar17,0x1c);
            }
            else {
              FUN_0c688864(piVar17,0x1c);
            }
            if (piVar20 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar20 + 2);
            piVar11 = (int *)*piVar20;
            piVar17 = piVar20;
          }
          goto LAB_0c8d4f84;
        }
        iVar3 = unaff_r7[10];
        pbVar9 = (byte *)(piVar17 + 2);
        unaff_r7[0xb] = piVar17;
        FUN_0c15daf8(pbVar9,iVar3);
        puVar2 = (undefined4 *)unaff_r7[0xb];
        puVar2[5] = *(undefined4 *)(iVar3 + 0xc);
        *(undefined1 *)(puVar2 + 6) = *(undefined1 *)(iVar3 + 0x10);
        piVar11 = (int *)*puVar2;
        if ((int)((uint)*pbVar9 << 0x1f) < 0) {
          piVar20 = (int *)piVar17[3];
          pbVar5 = (byte *)piVar17[4];
        }
        else {
          piVar20 = (int *)(uint)(*pbVar9 >> 1);
          pbVar5 = (byte *)((int)piVar17 + 9);
        }
        unaff_r5 = piVar20;
        if ((int *)0x3 < piVar20) {
          pbVar10 = pbVar5;
          piVar18 = piVar20;
          do {
            pbVar6 = pbVar10 + 4;
            piVar18 = (int *)(unaff_r9 * (int)piVar18 ^
                             unaff_r9 *
                             (unaff_r9 * *(int *)pbVar10 ^
                             (uint)(unaff_r9 * *(int *)pbVar10) >> 0x18));
            pbVar10 = pbVar6;
          } while (pbVar6 != pbVar5 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4);
          unaff_r5 = (int *)((uint)piVar20 & 3);
          pbVar5 = pbVar5 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4;
          piVar20 = piVar18;
        }
        if (unaff_r5 == (int *)0x2) {
LAB_0c8d7124:
          piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar5[1] << 8);
LAB_0c8d48b6:
          piVar20 = (int *)(unaff_r9 * ((uint)piVar20 ^ (uint)*pbVar5));
        }
        else {
          if (unaff_r5 == (int *)0x3) {
            piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar5[2] << 0x10);
            goto LAB_0c8d7124;
          }
          if (unaff_r5 == (int *)0x1) goto LAB_0c8d48b6;
        }
        uVar22 = unaff_r9 * ((uint)piVar20 ^ (uint)piVar20 >> 0xd);
        piVar18 = (int *)(uVar22 ^ uVar22 >> 0xf);
        *(int **)(unaff_r7[0xb] + 4) = piVar18;
        piVar20 = (int *)unaff_r8[1];
        if (piVar20 == (int *)0x0) {
          fVar25 = (float)unaff_r8[4];
          fVar26 = fVar25 * unaff_s16;
          fVar27 = (float)(unaff_r8[3] + 1);
          if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
            piVar18 = (int *)0x1;
            goto LAB_0c8d70dc;
          }
          param_1 = (int *)0x0;
          goto LAB_0c8d76e2;
        }
        pcVar16 = (char *)((int)piVar20 + -1);
        uVar22 = (uint)piVar20 & (uint)pcVar16;
        unaff_r7[7] = pcVar16;
        if (uVar22 == 0) {
          unaff_r7[9] = (int *)((uint)pcVar16 & (uint)piVar18);
          piVar13 = (int *)((uint)pcVar16 & (uint)piVar18);
        }
        else if (piVar18 < piVar20) {
          unaff_r7[9] = piVar18;
          piVar13 = piVar18;
        }
        else {
          piVar13 = (int *)((int)piVar18 - (int)piVar20 * ((uint)piVar18 / (uint)piVar20));
          unaff_r7[9] = piVar13;
        }
        iVar3 = *unaff_r8;
        puVar2 = *(undefined4 **)(iVar3 + (int)piVar13 * 4);
        if ((puVar2 != (undefined4 *)0x0) && (unaff_r5 = (int *)*puVar2, unaff_r5 != (int *)0x0)) {
          unaff_r7[4] = pcVar16;
          unaff_r7[5] = piVar11;
          unaff_r7[1] = iVar3;
          unaff_r7[8] = uVar22;
          do {
            piVar11 = (int *)unaff_r5[1];
            if (piVar18 != piVar11) {
              if (unaff_r7[8] == 0) {
                do {
                  if ((unaff_r7[9] != ((uint)piVar11 & unaff_r7[7])) ||
                     (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d4968;
                  piVar11 = (int *)unaff_r5[1];
                } while (piVar11 != piVar18);
              }
              else {
                do {
                  if (piVar20 <= piVar11) {
                    piVar11 = (int *)((int)piVar11 - (int)piVar20 * ((uint)piVar11 / (uint)piVar20))
                    ;
                  }
                  if (((int *)unaff_r7[9] != piVar11) ||
                     (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d4968;
                  piVar11 = (int *)unaff_r5[1];
                } while (piVar18 != piVar11);
              }
            }
            bVar1 = *(byte *)(unaff_r5 + 2);
            if ((bVar1 & 1) == 0) {
              uVar22 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar9 << 0x1f) < 0) goto LAB_0c8d6b90;
              if (uVar22 != *pbVar9 >> 1) goto LAB_0c8d4962;
              pcVar16 = (char *)((int)piVar17 + 9);
LAB_0c8d6bc6:
              if (uVar22 == 0) goto LAB_0c8d6be8;
              pcVar16 = pcVar16 + -1;
              piVar11 = unaff_r5 + 2;
              while( true ) {
                piVar11 = (int *)((int)piVar11 + 1);
                pcVar16 = pcVar16 + 1;
                if (*(char *)piVar11 != *pcVar16) break;
                if ((char *)((int)unaff_r5 + (uVar22 - (int)piVar11) + 8) == (char *)0x0)
                goto LAB_0c8d6be8;
              }
            }
            else {
              uVar22 = unaff_r5[3];
              if ((int)((uint)*pbVar9 << 0x1f) < 0) {
LAB_0c8d6b90:
                if (uVar22 == piVar17[3]) {
                  pcVar16 = (char *)piVar17[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8d6bc6;
                  iVar3 = unaff_r5[4];
                  goto LAB_0c8d4958;
                }
              }
              else if (uVar22 == *pbVar9 >> 1) {
                iVar3 = unaff_r5[4];
                pcVar16 = (char *)((int)piVar17 + 9);
LAB_0c8d4958:
                iVar3 = FUN_0c130b48(iVar3,pcVar16);
                if (iVar3 == 0) goto LAB_0c8d6be8;
              }
            }
LAB_0c8d4962:
            unaff_r5 = (int *)*unaff_r5;
            if (unaff_r5 == (int *)0x0) {
LAB_0c8d4968:
              iVar3 = unaff_r7[1];
              uVar22 = unaff_r7[8];
              pcVar16 = (char *)unaff_r7[4];
              piVar11 = (int *)unaff_r7[5];
              break;
            }
          } while( true );
        }
        fVar25 = (float)unaff_r8[4];
        fVar27 = (float)(unaff_r8[3] + 1);
        fVar26 = (float)piVar20 * fVar25;
        if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) goto LAB_0c8d4ae6;
        param_1 = (int *)((int)piVar20 * 2);
        if (piVar20 < (int *)0x3) {
LAB_0c8d76e2:
          piVar18 = (int *)((int)param_1 + 1);
LAB_0c8d70dc:
          fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
          param_1 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (param_1 < piVar18) {
            param_1 = piVar18;
          }
          if (param_1 != (int *)0x1) goto LAB_0c8d49cc;
          if (piVar20 < (int *)0x2) {
            unaff_r7[9] = piVar11;
            puVar2 = (undefined4 *)FUN_0c689664(8);
            iVar3 = *unaff_r8;
            piVar11 = (int *)unaff_r7[9];
            *unaff_r8 = (int)puVar2;
            if (iVar3 != 0) {
              param_1 = (int *)0x2;
              goto LAB_0c8d4a28;
            }
            param_1 = (int *)0x2;
            *puVar2 = 0;
            unaff_r8[1] = 2;
            goto LAB_0c8d4a48;
          }
          param_1 = (int *)0x2;
          param_4 = (int *)0x1;
LAB_0c8d7140:
          if (piVar20 <= param_1) goto LAB_0c8d4ad8;
        }
        else {
          fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
          param_4 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          if ((unaff_r7[7] & (uint)piVar20) != 0) {
            param_1 = (int *)((int)param_1 + 1);
          }
          if (param_1 < param_4) {
            param_1 = param_4;
          }
          if (param_1 != (int *)0x1) {
LAB_0c8d49cc:
            param_4 = (int *)((int)param_1 + -1);
            if (((uint)param_4 & (uint)param_1) == 0) goto LAB_0c8d49d4;
            unaff_r7[9] = piVar11;
            param_1 = (int *)FUN_0c14b6ec(param_1);
            goto code_r0x0c8d773c;
          }
          param_1 = (int *)0x2;
        }
        fVar25 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
        piVar18 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
        unaff_r5 = param_1;
        if ((piVar20 < (int *)0x3) ||
           (param_4 = (int *)((int)piVar20 + -1), ((uint)param_4 & (uint)piVar20) != 0)) {
          unaff_r7[9] = piVar11;
          piVar18 = (int *)FUN_0c14b6ec();
          piVar11 = (int *)unaff_r7[9];
          if (param_1 < piVar18) {
LAB_0c8d7852:
            unaff_r5 = piVar18;
            if (piVar18 < piVar20) {
LAB_0c8d7858:
              cVar23 = (int)(unaff_r5 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r5) goto LAB_0c8d8c1a;
              goto LAB_0c8d7860;
            }
            goto LAB_0c8d4ad4;
          }
LAB_0c8d717c:
          if (param_1 != (int *)0x0) goto LAB_0c8d7858;
          iVar3 = *unaff_r8;
          *unaff_r8 = 0;
          if (iVar3 == 0) {
            unaff_r8[1] = 0;
            iVar3 = 0;
          }
          else {
            iVar7 = unaff_r8[1];
            unaff_r7[9] = piVar11;
            FUN_0c688864(iVar3,iVar7 << 2);
            iVar3 = *unaff_r8;
            piVar11 = (int *)unaff_r7[9];
            unaff_r8[1] = 0;
          }
          piVar20 = (int *)0x0;
          pcVar16 = (char *)0xffffffff;
          piVar18 = *(int **)(unaff_r7[0xb] + 4);
LAB_0c8d71b2:
          piVar18 = (int *)((uint)piVar18 & (uint)pcVar16);
          puVar2 = *(undefined4 **)(iVar3 + (int)piVar18 * 4);
          uVar22 = 0;
          goto joined_r0x0c8d4b00;
        }
        if ((int *)0x1 < piVar18) {
          param_4 = (int *)(0x20 - LZCOUNT((char *)((int)piVar18 + -1)));
          piVar18 = (int *)(1 << ((uint)param_4 & 0xff));
          if (param_1 < piVar18) goto LAB_0c8d7852;
          goto LAB_0c8d7858;
        }
        if (piVar18 < param_1 || (int)piVar18 - (int)param_1 == 0) goto LAB_0c8d717c;
        unaff_r5 = (int *)0x1;
LAB_0c8d7860:
        unaff_r7[9] = piVar11;
        puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
        iVar3 = *unaff_r8;
        piVar11 = (int *)unaff_r7[9];
        *unaff_r8 = (int)puVar2;
        if (iVar3 == 0) {
          unaff_r8[1] = (int)unaff_r5;
        }
        else {
          iVar7 = unaff_r8[1];
          unaff_r7[9] = piVar11;
          FUN_0c688864(iVar3,iVar7 << 2);
          puVar2 = (undefined4 *)*unaff_r8;
          piVar11 = (int *)unaff_r7[9];
          unaff_r8[1] = (int)unaff_r5;
        }
        *puVar2 = 0;
        if (unaff_r5 == (int *)0x1) {
          piVar20 = (int *)unaff_r8[2];
          if (piVar20 == (int *)0x0) goto LAB_0c8d4ad4;
          pcVar16 = (char *)0x0;
          piVar18 = (int *)piVar20[1];
          goto LAB_0c8d8ae4;
        }
        iVar3 = 4;
        do {
          *(undefined4 *)(*unaff_r8 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while ((int)unaff_r5 * 4 - iVar3 != 0);
        piVar20 = (int *)unaff_r8[2];
      } while (piVar20 == (int *)0x0);
      pcVar16 = (char *)((int)unaff_r5 + -1);
      piVar18 = (int *)piVar20[1];
      if (((uint)pcVar16 & (uint)unaff_r5) != 0) {
        if (unaff_r5 <= piVar18) {
          piVar18 = (int *)((int)piVar18 - (int)unaff_r5 * ((uint)piVar18 / (uint)unaff_r5));
        }
        *(undefined4 *)(*unaff_r8 + (int)piVar18 * 4) = 0x2013d3c0;
LAB_0c8d78d4:
        piVar13 = piVar18;
        piVar17 = piVar20;
        piVar20 = (int *)*piVar17;
        if (piVar20 != (int *)0x0) {
          while( true ) {
            piVar18 = (int *)piVar20[1];
            if (unaff_r5 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)unaff_r5 * ((uint)piVar18 / (uint)unaff_r5));
            }
            if (piVar18 == piVar13) goto LAB_0c8d78d4;
            if (*(int *)(*unaff_r8 + (int)piVar18 * 4) == 0) break;
            *piVar17 = *piVar20;
            *piVar20 = **(int **)(*unaff_r8 + (int)piVar18 * 4);
            **(undefined4 **)(*unaff_r8 + (int)piVar18 * 4) = piVar20;
            piVar20 = (int *)*piVar17;
            if (piVar20 == (int *)0x0) goto LAB_0c8d4ad4;
          }
          *(int **)(*unaff_r8 + (int)piVar18 * 4) = piVar17;
          goto LAB_0c8d78d4;
        }
        goto LAB_0c8d4ad4;
      }
LAB_0c8d8ae4:
      *(undefined4 *)(*unaff_r8 + ((uint)piVar18 & (uint)pcVar16) * 4) = 0x2013d3c0;
      uVar22 = (uint)piVar18 & (uint)pcVar16;
      piVar18 = (int *)*piVar20;
      while (piVar17 = piVar18, piVar17 != (int *)0x0) {
        uVar8 = piVar17[1] & (uint)pcVar16;
        if (uVar8 != uVar22) {
          if (*(int *)(*unaff_r8 + uVar8 * 4) == 0) {
            *(int **)(*unaff_r8 + uVar8 * 4) = piVar20;
          }
          else {
            *piVar20 = *piVar17;
            *piVar17 = **(undefined4 **)(*unaff_r8 + uVar8 * 4);
            **(int **)(*unaff_r8 + uVar8 * 4) = (int)piVar17;
            piVar17 = piVar20;
            uVar8 = uVar22;
          }
        }
        uVar22 = uVar8;
        piVar20 = piVar17;
        piVar18 = (int *)*piVar17;
      }
    } while( true );
  }
LAB_0c8d8c1a:
  uVar28 = heapcheck();
  if (cVar23 == '\0') {
    uVar28 = CONCAT44(uRam00000023,0x13);
    piStack_c = unaff_r5;
    piStack_10 = param_1;
    unaff_r7 = auStack_28;
    param_4 = (int *)0x0;
    piVar11 = (int *)0x3f800000;
    unaff_r5 = piRam00000013;
  }
  piVar20 = (int *)uVar28;
  unaff_r7[5] = (int)((ulonglong)uVar28 >> 0x20);
  iVar3 = piVar20[3];
  piVar20[4] = (int)piVar11;
  *piVar20 = (int)param_4;
  uVar22 = piVar20[1];
  piVar11 = (int *)piVar20[2];
  piVar20[3] = (int)param_4;
  unaff_r7[1] = unaff_r5;
  unaff_r7[2] = uVar22;
  piVar20[1] = (int)param_4;
  unaff_r7[3] = piVar11;
  piVar20[2] = (int)param_4;
  unaff_r7[4] = iVar3;
  if (iVar3 != 0) {
    uVar8 = piVar11[1];
    if ((uVar22 & uVar22 - 1) == 0) {
      uVar8 = uVar8 & uVar22 - 1;
    }
    else if (uVar22 <= uVar8) {
      uVar8 = uVar8 - uVar22 * (uVar8 / uVar22);
    }
    unaff_r5[uVar8] = (int)(unaff_r7 + 3);
    if (piVar20[3] != 0) {
      uVar22 = piVar20[1];
      uVar8 = *(uint *)(piVar20[2] + 4);
      if ((uVar22 & uVar22 - 1) == 0) {
        uVar8 = uVar8 & uVar22 - 1;
      }
      else if (uVar22 <= uVar8) {
        uVar8 = uVar8 - uVar22 * (uVar8 / uVar22);
      }
      *(int **)(*piVar20 + uVar8 * 4) = piVar20 + 2;
    }
    piVar11 = (int *)unaff_r7[3];
  }
  if (piVar11 != (int *)0x0) {
    bVar1 = *(byte *)(piVar11 + 5);
    piVar20 = (int *)*piVar11;
    while( true ) {
      piVar18 = piVar20;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar11[7],piVar11[5] & 0xfffffffe);
        FUN_0c688864(piVar11,0x24);
      }
      else {
        FUN_0c688864(piVar11,0x24);
      }
      if (piVar18 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar18 + 5);
      piVar20 = (int *)*piVar18;
      piVar11 = piVar18;
    }
  }
  iVar3 = unaff_r7[1];
  unaff_r7[1] = 0;
  if (iVar3 != 0) {
    FUN_0c688864(iVar3,unaff_r7[2] << 2);
  }
  return;
code_r0x0c8d4a98:
  *piVar20 = *piVar17;
  *piVar17 = **(int **)(*unaff_r8 + (int)piVar13 * 4);
  **(undefined4 **)(*unaff_r8 + (int)piVar13 * 4) = piVar17;
  piVar17 = (int *)*piVar20;
  goto joined_r0x0c8d4a86;
LAB_0c8d4df6:
  pbVar9 = (byte *)unaff_r7[0xb];
  if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
    piVar20 = *(int **)(pbVar9 + 3);
    pbVar9 = *(byte **)(pbVar9 + 7);
  }
  else {
    piVar20 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
  }
  pbVar5 = pbVar9;
  piVar11 = piVar20;
  piVar18 = piVar20;
  if ((int *)0x3 < piVar20) {
    do {
      pbVar10 = pbVar5 + 4;
      piVar18 = (int *)((int)piVar18 * 0x5bd1e995 ^
                       (*(int *)pbVar5 * 0x5bd1e995 ^ (uint)(*(int *)pbVar5 * 0x5bd1e995) >> 0x18) *
                       0x5bd1e995);
      pbVar5 = pbVar10;
    } while (pbVar10 != pbVar9 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4);
    pbVar5 = pbVar9 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4;
    piVar11 = (int *)((uint)piVar20 & 3);
  }
  if (piVar11 == (int *)0x2) {
LAB_0c8d52fe:
    piVar18 = (int *)((uint)piVar18 ^ (uint)pbVar5[1] << 8);
LAB_0c8d4e4e:
    piVar11 = (int *)(uint)*pbVar5;
    piVar18 = (int *)(((uint)piVar18 ^ (uint)piVar11) * 0x5bd1e995);
  }
  else {
    if (piVar11 == (int *)0x3) {
      piVar18 = (int *)((uint)piVar18 ^ (uint)pbVar5[2] << 0x10);
      goto LAB_0c8d52fe;
    }
    if (piVar11 == (int *)0x1) goto LAB_0c8d4e4e;
  }
  uVar22 = ((uint)piVar18 ^ (uint)piVar18 >> 0xd) * 0x5bd1e995;
  unaff_r5 = (int *)unaff_r8[1];
  piVar18 = (int *)(uVar22 ^ uVar22 >> 0xf);
  if (unaff_r5 == (int *)0x0) {
    unaff_r7[8] = 0;
  }
  else {
    pcVar16 = (char *)((int)unaff_r5 + -1);
    unaff_r7[4] = pcVar16;
    unaff_r7[7] = (uint)unaff_r5 & (uint)pcVar16;
    if (((uint)unaff_r5 & (uint)pcVar16) == 0) {
      piVar17 = (int *)((uint)piVar18 & (uint)pcVar16);
    }
    else {
      piVar17 = piVar18;
      if (unaff_r5 <= piVar18) {
        piVar17 = (int *)((int)piVar18 - (int)unaff_r5 * ((uint)piVar18 / (uint)unaff_r5));
      }
    }
    piVar11 = (int *)((int)piVar17 << 2);
    piVar13 = *(int **)(*unaff_r8 + (int)piVar17 * 4);
    unaff_r7[8] = piVar11;
    if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
      unaff_r7[9] = piVar20;
      unaff_r7[5] = pbVar9;
      do {
        piVar20 = (int *)piVar13[1];
        if (piVar18 != piVar20) {
          piVar11 = (int *)unaff_r7[7];
          if (piVar11 == (int *)0x0) {
            piVar11 = (int *)unaff_r7[4];
            do {
              if ((piVar17 != (int *)((uint)piVar20 & (uint)piVar11)) ||
                 (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c8d4ee4;
              piVar20 = (int *)piVar13[1];
            } while (piVar18 != piVar20);
          }
          else {
            do {
              while (piVar20 < unaff_r5) {
                if ((piVar17 != piVar20) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
                goto LAB_0c8d4ee4;
                piVar20 = (int *)piVar13[1];
                if (piVar18 == piVar20) goto LAB_0c8d4eba;
              }
              piVar11 = (int *)((uint)piVar20 / (uint)unaff_r5);
              if ((piVar17 != (int *)((int)piVar20 - (int)unaff_r5 * (int)piVar11)) ||
                 (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c8d4ee4;
              piVar20 = (int *)piVar13[1];
            } while (piVar20 != piVar18);
          }
        }
LAB_0c8d4eba:
        bVar1 = *(byte *)(piVar13 + 2);
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          piVar11 = (int *)unaff_r7[9];
          if (((int *)piVar13[3] == piVar11) &&
             (iVar3 = FUN_0c130b48(piVar13[4],unaff_r7[5]), iVar3 == 0)) goto LAB_0c8d4f6c;
        }
        else {
          piVar11 = (int *)unaff_r7[9];
          if (piVar11 == (int *)(uint)(bVar1 >> 1)) {
            if (piVar11 == (int *)0x0) goto LAB_0c8d4f6c;
            piVar11 = (int *)(unaff_r7[5] + -1);
            piVar20 = piVar13 + 2;
            while( true ) {
              piVar20 = (int *)((int)piVar20 + 1);
              piVar11 = (int *)((int)piVar11 + 1);
              if (*(char *)piVar20 != *(char *)piVar11) break;
              if ((char *)((int)(piVar13 + 2) + ((uint)(bVar1 >> 1) - (int)piVar20)) == (char *)0x0)
              goto LAB_0c8d4f6c;
            }
          }
        }
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)0x0);
    }
  }
LAB_0c8d4ee4:
  param_1 = (int *)FUN_0c689664(0x1c);
  if (param_1 + 2 != (int *)0x0) {
    param_4 = (int *)unaff_r7[0xb];
    if ((int)((uint)*(byte *)((int)param_4 + -1) << 0x1f) < 0) {
      piVar11 = *(int **)((int)param_4 + 3);
      uVar19 = *(undefined4 *)((int)param_4 + 7);
      if (piVar11 < (int *)0xb) {
        *(char *)(param_1 + 2) = (char)((int)piVar11 << 1);
        pcVar16 = (char *)((int)param_1 + 9);
      }
      else {
        cVar23 = (int)((int)piVar11 + 0x11) < 0;
        unaff_r7[5] = uVar19;
        if ((int *)0xffffffef < piVar11) goto LAB_0c8d8c1a;
        unaff_r7[7] = piVar11;
        unaff_r7[9] = (uint)(piVar11 + 4) & 0xfffffff0;
        pcVar16 = (char *)FUN_0c689664((uint)(piVar11 + 4) & 0xfffffff0);
        uVar22 = unaff_r7[9];
        piVar11 = (int *)unaff_r7[7];
        param_1[4] = (int)pcVar16;
        uVar19 = unaff_r7[5];
        param_1[2] = uVar22 | 1;
        param_1[3] = (int)piVar11;
      }
      piVar11 = (int *)((int)piVar11 + 1);
      func_0x0ca00680(pcVar16,uVar19);
    }
    else {
      iVar3 = *(int *)((int)param_4 + 3);
      piVar11 = *(int **)((int)param_4 + 7);
      param_1[2] = *(int *)((int)param_4 + -1);
      param_1[3] = iVar3;
      param_1[4] = (int)piVar11;
    }
    iVar3 = *(int *)(unaff_r7[0xb] + 0xf);
    param_1[5] = *(int *)(unaff_r7[0xb] + 0xb);
    param_1[6] = iVar3;
  }
  fVar25 = (float)unaff_r8[4];
  fVar27 = (float)(unaff_r8[3] + 1);
  fVar26 = (float)unaff_r5 * fVar25;
  param_1[1] = (int)piVar18;
  *param_1 = 0;
  if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
    if (unaff_r5 == (int *)0x0) {
      piVar20 = (int *)0x1;
      goto LAB_0c8d5480;
    }
    iVar3 = *unaff_r8;
    iVar7 = unaff_r7[8];
LAB_0c8d4f54:
    piVar11 = *(int **)(iVar3 + iVar7);
    if (piVar11 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
    *param_1 = unaff_r8[2];
    iVar7 = unaff_r7[8];
    unaff_r8[2] = (int)param_1;
    *(undefined4 *)(iVar3 + iVar7) = 0x2013d3c0;
    if (*param_1 != 0) {
      piVar11 = *(int **)(*param_1 + 4);
      if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
        piVar11 = (int *)((uint)piVar11 & (uint)((int)unaff_r5 + -1));
      }
      else if (unaff_r5 <= piVar11) {
        piVar11 = (int *)((int)piVar11 - (int)unaff_r5 * ((uint)piVar11 / (uint)unaff_r5));
      }
      *(int **)(*unaff_r8 + (int)piVar11 * 4) = param_1;
    }
  }
  else {
    piVar20 = (int *)((int)unaff_r5 * 2);
    if (unaff_r5 < (int *)0x3) {
      piVar20 = (int *)((int)piVar20 + 1);
    }
    else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
      piVar20 = (int *)((int)piVar20 + 1);
    }
LAB_0c8d5480:
    fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
    piVar17 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
    if (piVar17 < piVar20) {
      piVar17 = piVar20;
    }
    if (piVar17 == (int *)0x1) {
      unaff_r5 = (int *)unaff_r8[1];
      if ((int *)0x1 < unaff_r5) {
        param_4 = (int *)0x1;
        piVar17 = (int *)0x2;
        goto LAB_0c8d5a5a;
      }
      puVar2 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *unaff_r8;
      *unaff_r8 = (int)puVar2;
      if (iVar3 != 0) {
        piVar17 = (int *)0x2;
        goto LAB_0c8d54ca;
      }
      piVar17 = (int *)0x2;
      *puVar2 = 0;
      unaff_r8[1] = 2;
LAB_0c8d54e6:
      iVar3 = 4;
      do {
        *(undefined4 *)(*unaff_r8 + iVar3) = 0;
        iVar3 = iVar3 + 4;
      } while (iVar3 != (int)piVar17 * 4);
      piVar11 = (int *)unaff_r8[2];
      if (piVar11 != (int *)0x0) {
        pcVar16 = (char *)((int)piVar17 + -1);
        piVar20 = (int *)piVar11[1];
        if (((uint)pcVar16 & (uint)piVar17) != 0) {
          if (piVar17 <= piVar20) {
            piVar20 = (int *)((int)piVar20 - (int)piVar17 * ((uint)piVar20 / (uint)piVar17));
          }
          *(undefined4 *)(*unaff_r8 + (int)piVar20 * 4) = 0x2013d3c0;
          piVar13 = (int *)*piVar11;
joined_r0x0c8d5524:
          if (piVar13 != (int *)0x0) {
            do {
              piVar14 = (int *)piVar13[1];
              if (piVar17 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar17 * ((uint)piVar14 / (uint)piVar17));
              }
              if (piVar14 != piVar20) {
                if (*(int *)(*unaff_r8 + (int)piVar14 * 4) != 0) goto code_r0x0c8d5536;
                *(int **)(*unaff_r8 + (int)piVar14 * 4) = piVar11;
              }
              piVar15 = (int *)*piVar13;
              piVar20 = piVar14;
              piVar11 = piVar13;
              piVar13 = piVar15;
              if (piVar15 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c8d5572;
        }
LAB_0c8d631c:
        *(undefined4 *)(*unaff_r8 + ((uint)piVar20 & (uint)pcVar16) * 4) = 0x2013d3c0;
        uVar22 = (uint)piVar20 & (uint)pcVar16;
        piVar20 = (int *)*piVar11;
        while (piVar17 = piVar20, piVar17 != (int *)0x0) {
          uVar8 = piVar17[1] & (uint)pcVar16;
          if (uVar8 != uVar22) {
            if (*(int *)(*unaff_r8 + uVar8 * 4) == 0) {
              *(int **)(*unaff_r8 + uVar8 * 4) = piVar11;
            }
            else {
              *piVar11 = *piVar17;
              *piVar17 = **(int **)(*unaff_r8 + uVar8 * 4);
              **(undefined4 **)(*unaff_r8 + uVar8 * 4) = piVar17;
              piVar17 = piVar11;
              uVar8 = uVar22;
            }
          }
          uVar22 = uVar8;
          piVar11 = piVar17;
          piVar20 = (int *)*piVar17;
        }
      }
LAB_0c8d5572:
      unaff_r5 = (int *)unaff_r8[1];
    }
    else {
      param_4 = (int *)((int)piVar17 + -1);
      if (((uint)param_4 & (uint)piVar17) != 0) {
        piVar17 = (int *)FUN_0c14b6ec(piVar17);
      }
      unaff_r5 = (int *)unaff_r8[1];
      if (unaff_r5 < piVar17) {
        cVar23 = (int)(piVar17 + -0x10000000) < 0;
        if (piVar17 < (int *)0x40000000) {
          puVar2 = (undefined4 *)FUN_0c689664((int)piVar17 << 2);
          iVar3 = *unaff_r8;
          *unaff_r8 = (int)puVar2;
          if (iVar3 != 0) {
LAB_0c8d54ca:
            FUN_0c688864(iVar3,unaff_r8[1] << 2);
            puVar2 = (undefined4 *)*unaff_r8;
          }
          pcVar16 = (char *)0x0;
          unaff_r8[1] = (int)piVar17;
          *puVar2 = 0;
          if (piVar17 != (int *)0x1) goto LAB_0c8d54e6;
          piVar11 = (int *)unaff_r8[2];
          if (piVar11 != (int *)0x0) {
            piVar20 = (int *)piVar11[1];
            goto LAB_0c8d631c;
          }
          goto LAB_0c8d5572;
        }
        goto LAB_0c8d8c1a;
      }
LAB_0c8d5a5a:
      piVar11 = piVar17;
      if (piVar11 < unaff_r5) {
        fVar25 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
        piVar20 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
        if ((unaff_r5 < (int *)0x3) ||
           (param_4 = (int *)((int)unaff_r5 + -1), ((uint)param_4 & (uint)unaff_r5) != 0)) {
          piVar20 = (int *)FUN_0c14b6ec();
          if (piVar11 < piVar20) {
LAB_0c8d5b88:
            piVar11 = piVar20;
            if (unaff_r5 <= piVar20) goto LAB_0c8d5572;
          }
          else {
LAB_0c8d6670:
            if (piVar11 == (int *)0x0) {
              iVar3 = *unaff_r8;
              *unaff_r8 = 0;
              if (iVar3 == 0) {
                unaff_r8[1] = 0;
                iVar3 = 0;
              }
              else {
                FUN_0c688864(iVar3,unaff_r8[1] << 2);
                iVar3 = *unaff_r8;
                unaff_r8[1] = 0;
              }
              iVar7 = (int)piVar18 << 2;
              unaff_r5 = (int *)0x0;
              unaff_r7[8] = iVar7;
              goto LAB_0c8d4f54;
            }
          }
LAB_0c8d5aa0:
          cVar23 = (int)(piVar11 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar11) goto LAB_0c8d8c1a;
        }
        else {
          if ((int *)0x1 < piVar20) {
            param_4 = (int *)(0x20 - LZCOUNT((char *)((int)piVar20 + -1)));
            piVar20 = (int *)(1 << ((uint)param_4 & 0xff));
            if (piVar11 < piVar20) goto LAB_0c8d5b88;
            goto LAB_0c8d5aa0;
          }
          if (piVar20 < piVar11 || (int)piVar20 - (int)piVar11 == 0) goto LAB_0c8d6670;
          piVar11 = (int *)0x1;
        }
        unaff_r7[9] = piVar11;
        puVar2 = (undefined4 *)FUN_0c689664((int)piVar11 * 4);
        iVar3 = *unaff_r8;
        uVar22 = unaff_r7[9];
        *unaff_r8 = (int)puVar2;
        if (iVar3 == 0) {
          unaff_r8[1] = uVar22;
        }
        else {
          iVar7 = unaff_r8[1];
          unaff_r7[9] = uVar22;
          FUN_0c688864(iVar3,iVar7 << 2);
          uVar22 = unaff_r7[9];
          puVar2 = (undefined4 *)*unaff_r8;
          unaff_r8[1] = uVar22;
        }
        *puVar2 = 0;
        if (uVar22 == 1) {
          piVar11 = (int *)unaff_r8[2];
          if (piVar11 != (int *)0x0) {
            uVar21 = 0;
            uVar8 = piVar11[1];
LAB_0c8d8750:
            *(undefined4 *)(*unaff_r8 + (uVar8 & uVar21) * 4) = 0x2013d3c0;
            uVar22 = uVar8 & uVar21;
            piVar20 = (int *)*piVar11;
            while (piVar17 = piVar20, piVar17 != (int *)0x0) {
              uVar8 = uVar21 & piVar17[1];
              if (uVar8 != uVar22) {
                if (*(int *)(*unaff_r8 + uVar8 * 4) == 0) {
                  *(int **)(*unaff_r8 + uVar8 * 4) = piVar11;
                }
                else {
                  *piVar11 = *piVar17;
                  *piVar17 = **(undefined4 **)(*unaff_r8 + uVar8 * 4);
                  **(int **)(*unaff_r8 + uVar8 * 4) = (int)piVar17;
                  piVar17 = piVar11;
                  uVar8 = uVar22;
                }
              }
              uVar22 = uVar8;
              piVar11 = piVar17;
              piVar20 = (int *)*piVar17;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*unaff_r8 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while ((int)piVar11 * 4 - iVar3 != 0);
          piVar11 = (int *)unaff_r8[2];
          if (piVar11 != (int *)0x0) {
            uVar21 = uVar22 - 1;
            uVar8 = piVar11[1];
            if ((uVar21 & uVar22) == 0) goto LAB_0c8d8750;
            if (uVar22 <= uVar8) {
              uVar8 = uVar8 - uVar22 * (uVar8 / uVar22);
            }
            *(undefined4 *)(*unaff_r8 + uVar8 * 4) = 0x2013d3c0;
            for (piVar20 = (int *)*piVar11; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
              uVar21 = piVar20[1];
              if (uVar22 <= uVar21) {
                uVar21 = uVar21 - uVar22 * (uVar21 / uVar22);
              }
              if (uVar21 != uVar8) {
                if (*(int *)(*unaff_r8 + uVar21 * 4) == 0) {
                  *(int **)(*unaff_r8 + uVar21 * 4) = piVar11;
                }
                else {
                  *piVar11 = *piVar20;
                  *piVar20 = **(int **)(*unaff_r8 + uVar21 * 4);
                  **(undefined4 **)(*unaff_r8 + uVar21 * 4) = piVar20;
                  piVar20 = piVar11;
                  uVar21 = uVar8;
                }
              }
              piVar11 = piVar20;
              uVar8 = uVar21;
            }
          }
        }
        goto LAB_0c8d5572;
      }
    }
    iVar3 = *unaff_r8;
    if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) == 0) {
      piVar18 = (int *)((uint)piVar18 & (uint)((int)unaff_r5 + -1));
LAB_0c8d59d0:
      iVar7 = (int)piVar18 << 2;
      unaff_r7[8] = iVar7;
      goto LAB_0c8d4f54;
    }
    if (piVar18 < unaff_r5) goto LAB_0c8d59d0;
    iVar7 = ((int)piVar18 - (int)unaff_r5 * ((uint)piVar18 / (uint)unaff_r5)) * 4;
    unaff_r7[8] = iVar7;
    piVar11 = *(int **)(iVar3 + iVar7);
    if (piVar11 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
    *param_1 = *piVar11;
    *piVar11 = (int)param_1;
  }
  unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c8d4f6c:
  iVar3 = unaff_r7[10];
  unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
  unaff_r7[10] = (undefined4 *)(iVar3 + 0x14);
  if ((undefined4 *)(iVar3 + 0x14) == unaff_r7 + 0x2a8) {
    uVar19 = unaff_r7[1];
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
    FUN_0c688864(uVar19,0x20);
    if (piRam2013d410 != (int *)0x0) {
      piVar20 = (int *)0x2013d3b0;
      piVar11 = piRam2013d410;
LAB_0c8d4fdc:
      do {
        piVar17 = piVar20;
        piVar18 = piVar20;
        if (piRam2013d3b0 != (int *)0x0) {
          iVar3 = piRam2013d3b0[4];
          piVar17 = piRam2013d3b0;
          do {
            if (piVar11[2] < iVar3) {
              piVar13 = (int *)*piVar17;
              piVar18 = piVar17;
            }
            else {
              if (piVar11[2] <= iVar3) {
                if (*piVar18 != 0) {
                  piVar11 = (int *)*piVar11;
                  if (piVar11 == (int *)0x0) goto LAB_0c8d50e8;
                  goto LAB_0c8d4fdc;
                }
                break;
              }
              piVar13 = (int *)piVar17[1];
              piVar18 = piVar17 + 1;
            }
            if (piVar13 == (int *)0x0) break;
            iVar3 = piVar13[4];
            piVar17 = piVar13;
          } while( true );
        }
        piVar13 = (int *)FUN_0c689664(0x14);
        iVar3 = piVar11[2];
        *piVar13 = 0;
        piVar13[1] = 0;
        piVar13[4] = iVar3;
        piVar13[2] = (int)piVar17;
        *piVar18 = (int)piVar13;
        piVar17 = piRam2013d3b0;
        piVar14 = (int *)*piRam2013d3ac;
        if (piVar14 != (int *)0x0) {
          piVar13 = (int *)*piVar18;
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
            piVar18 = (int *)piVar13[2];
            if ((char)piVar18[3] != '\0') break;
            piVar15 = (int *)piVar18[2];
            piVar14 = (int *)*piVar15;
            if (piVar18 == piVar14) {
              piVar14 = (int *)piVar15[1];
              if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
                if ((int *)*piVar18 != piVar13) {
                  piVar17 = (int *)piVar18[1];
                  iVar3 = *piVar17;
                  piVar18[1] = iVar3;
                  if (iVar3 != 0) {
                    *(int **)(iVar3 + 8) = piVar18;
                    piVar15 = (int *)piVar18[2];
                  }
                  piVar17[2] = (int)piVar15;
                  piVar13 = (int *)*piVar15;
                  if (piVar18 == piVar13) {
                    *piVar15 = (int)piVar17;
                  }
                  if (piVar18 != piVar13) {
                    piVar15[1] = (int)piVar17;
                  }
                  *piVar17 = (int)piVar18;
                  piVar18[2] = (int)piVar17;
                  piVar15 = (int *)piVar17[2];
                  piVar18 = piVar17;
                }
                *(undefined1 *)(piVar18 + 3) = 1;
                iVar7 = *piVar15;
                *(undefined1 *)(piVar15 + 3) = 0;
                iVar3 = *(int *)(iVar7 + 4);
                *piVar15 = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar15;
                }
                piVar17 = (int *)piVar15[2];
                *(int **)(iVar7 + 8) = piVar17;
                piVar18 = (int *)*piVar17;
                if (piVar15 == piVar18) {
                  *piVar17 = iVar7;
                }
                if (piVar15 != piVar18) {
                  piVar17[1] = iVar7;
                }
                *(int **)(iVar7 + 4) = piVar15;
                piVar15[2] = iVar7;
                break;
              }
            }
            else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
              if ((int *)*piVar18 == piVar13) {
                iVar3 = piVar13[1];
                *piVar18 = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar18;
                  piVar15 = (int *)piVar18[2];
                }
                piVar13[2] = (int)piVar15;
                piVar17 = (int *)*piVar15;
                if (piVar18 == piVar17) {
                  *piVar15 = (int)piVar13;
                }
                if (piVar18 != piVar17) {
                  piVar15[1] = (int)piVar13;
                }
                piVar13[1] = (int)piVar18;
                piVar18[2] = (int)piVar13;
                piVar15 = (int *)piVar13[2];
                piVar18 = piVar13;
              }
              *(undefined1 *)(piVar18 + 3) = 1;
              piVar18 = (int *)piVar15[1];
              *(undefined1 *)(piVar15 + 3) = 0;
              iVar3 = *piVar18;
              piVar15[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar15;
              }
              puVar2 = (undefined4 *)piVar15[2];
              piVar18[2] = (int)puVar2;
              piVar17 = (int *)*puVar2;
              if (piVar15 == piVar17) {
                *puVar2 = piVar18;
              }
              if (piVar15 != piVar17) {
                puVar2[1] = piVar18;
              }
              *piVar18 = (int)piVar15;
              piVar15[2] = (int)piVar18;
              break;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            *(bool *)(piVar15 + 3) = piVar17 == piVar15;
            *(undefined1 *)(piVar14 + 3) = 1;
            piVar13 = piVar15;
          } while (piVar17 != piVar15);
        }
        iRam2013d3b4 = iRam2013d3b4 + 1;
        piVar11 = (int *)*piVar11;
      } while (piVar11 != (int *)0x0);
    }
LAB_0c8d50e8:
    piVar11 = *(int **)(unaff_r11 + 8);
    if (piVar11 != (int *)0x0) {
      piVar20 = (int *)0x2013d3b0;
LAB_0c8d50fc:
      do {
        piVar17 = piVar20;
        piVar18 = piVar20;
        if (piRam2013d3b0 != (int *)0x0) {
          iVar3 = piRam2013d3b0[4];
          piVar17 = piRam2013d3b0;
          do {
            if (piVar11[2] < iVar3) {
              piVar13 = (int *)*piVar17;
              piVar18 = piVar17;
            }
            else {
              if (piVar11[2] <= iVar3) {
                if (*piVar18 != 0) {
                  piVar11 = (int *)*piVar11;
                  if (piVar11 == (int *)0x0) goto LAB_0c8d5208;
                  goto LAB_0c8d50fc;
                }
                break;
              }
              piVar13 = (int *)piVar17[1];
              piVar18 = piVar17 + 1;
            }
            if (piVar13 == (int *)0x0) break;
            iVar3 = piVar13[4];
            piVar17 = piVar13;
          } while( true );
        }
        piVar13 = (int *)FUN_0c689664(0x14);
        iVar3 = piVar11[2];
        *piVar13 = 0;
        piVar13[1] = 0;
        piVar13[4] = iVar3;
        piVar13[2] = (int)piVar17;
        *piVar18 = (int)piVar13;
        piVar17 = piRam2013d3b0;
        piVar14 = (int *)*piRam2013d3ac;
        if (piVar14 != (int *)0x0) {
          piVar13 = (int *)*piVar18;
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
            piVar18 = (int *)piVar13[2];
            if ((char)piVar18[3] != '\0') break;
            piVar15 = (int *)piVar18[2];
            piVar14 = (int *)*piVar15;
            if (piVar18 == piVar14) {
              piVar14 = (int *)piVar15[1];
              if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
                if (piVar13 != (int *)*piVar18) {
                  piVar17 = (int *)piVar18[1];
                  iVar3 = *piVar17;
                  piVar18[1] = iVar3;
                  if (iVar3 != 0) {
                    *(int **)(iVar3 + 8) = piVar18;
                    piVar15 = (int *)piVar18[2];
                  }
                  piVar17[2] = (int)piVar15;
                  piVar13 = (int *)*piVar15;
                  if (piVar18 == piVar13) {
                    *piVar15 = (int)piVar17;
                  }
                  if (piVar18 != piVar13) {
                    piVar15[1] = (int)piVar17;
                  }
                  *piVar17 = (int)piVar18;
                  piVar18[2] = (int)piVar17;
                  piVar15 = (int *)piVar17[2];
                  piVar18 = piVar17;
                }
                *(undefined1 *)(piVar18 + 3) = 1;
                iVar7 = *piVar15;
                *(undefined1 *)(piVar15 + 3) = 0;
                iVar3 = *(int *)(iVar7 + 4);
                *piVar15 = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar15;
                }
                piVar17 = (int *)piVar15[2];
                *(int **)(iVar7 + 8) = piVar17;
                piVar18 = (int *)*piVar17;
                if (piVar15 == piVar18) {
                  *piVar17 = iVar7;
                }
                if (piVar15 != piVar18) {
                  piVar17[1] = iVar7;
                }
                *(int **)(iVar7 + 4) = piVar15;
                piVar15[2] = iVar7;
                break;
              }
            }
            else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
              piVar17 = (int *)*piVar18;
              if (piVar13 == piVar17) {
                iVar3 = piVar17[1];
                *piVar18 = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar18;
                  piVar15 = (int *)piVar18[2];
                }
                piVar17[2] = (int)piVar15;
                piVar13 = (int *)*piVar15;
                if (piVar18 == piVar13) {
                  *piVar15 = (int)piVar17;
                }
                if (piVar18 != piVar13) {
                  piVar15[1] = (int)piVar17;
                }
                piVar17[1] = (int)piVar18;
                piVar18[2] = (int)piVar17;
                piVar15 = (int *)piVar17[2];
                piVar18 = piVar17;
              }
              *(undefined1 *)(piVar18 + 3) = 1;
              piVar18 = (int *)piVar15[1];
              *(undefined1 *)(piVar15 + 3) = 0;
              iVar3 = *piVar18;
              piVar15[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar15;
              }
              puVar2 = (undefined4 *)piVar15[2];
              piVar18[2] = (int)puVar2;
              piVar17 = (int *)*puVar2;
              if (piVar15 == piVar17) {
                *puVar2 = piVar18;
              }
              if (piVar15 != piVar17) {
                puVar2[1] = piVar18;
              }
              *piVar18 = (int)piVar15;
              piVar15[2] = (int)piVar18;
              break;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            *(bool *)(piVar15 + 3) = piVar17 == piVar15;
            *(undefined1 *)(piVar14 + 3) = 1;
            piVar13 = piVar15;
          } while (piVar17 != piVar15);
        }
        iRam2013d3b4 = iRam2013d3b4 + 1;
        piVar11 = (int *)*piVar11;
      } while (piVar11 != (int *)0x0);
    }
LAB_0c8d5208:
    FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
    FUN_0c8d2058(0x2013d3b8,0x2013d38c);
    return;
  }
  goto LAB_0c8d4df6;
code_r0x0c8d5536:
  *piVar11 = *piVar13;
  *piVar13 = **(int **)(*unaff_r8 + (int)piVar14 * 4);
  **(undefined4 **)(*unaff_r8 + (int)piVar14 * 4) = piVar13;
  piVar13 = (int *)*piVar11;
  goto joined_r0x0c8d5524;
LAB_0c8d6be8:
  piVar17 = (int *)unaff_r7[5];
  puVar2 = (undefined4 *)(unaff_r7[10] + 0x14);
  unaff_r7[10] = puVar2;
  goto joined_r0x0c8d4b1e;
}


