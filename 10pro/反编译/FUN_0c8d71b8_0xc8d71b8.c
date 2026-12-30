// FUN_0c8d71b8 @ 0xc8d71b8  (thumb)

void FUN_0c8d71b8(char *param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  char *pcVar4;
  int *piVar5;
  int *piVar6;
  byte *pbVar7;
  byte *pbVar8;
  int *piVar9;
  int iVar10;
  undefined1 uVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  int *unaff_r4;
  int *piVar18;
  undefined4 uVar19;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *piVar20;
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
  
code_r0x0c8d71b8:
  uVar22 = 0;
  if (param_4 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
  piVar6 = (int *)unaff_r7[0xb];
  *piVar6 = unaff_r8[2];
  unaff_r8[2] = (int)piVar6;
  *(undefined4 *)(*unaff_r8 + (int)unaff_r4 * 4) = 0x2013d3c0;
  if (*piVar6 != 0) {
    piVar6 = *(int **)(*piVar6 + 4);
    if (uVar22 == 0) {
      piVar6 = (int *)((uint)piVar6 & (uint)param_1);
    }
    else if (unaff_r6 <= piVar6) {
      piVar6 = (int *)((int)piVar6 - (int)unaff_r6 * ((uint)piVar6 / (uint)unaff_r6));
    }
    *(undefined4 *)(*unaff_r8 + (int)piVar6 * 4) = unaff_r7[0xb];
  }
  do {
    unaff_r8[3] = unaff_r8[3] + 1;
    puVar12 = (undefined4 *)(unaff_r7[10] + 0x14);
    unaff_r7[10] = puVar12;
    piVar6 = param_3;
joined_r0x0c8d4b1e:
    if (piVar6 == (int *)0x0) {
      uVar19 = *unaff_r7;
      if (puVar12 == unaff_r7 + 0x2a8) goto LAB_0c8d4f84;
      unaff_r7[0xb] = unaff_r7[10] + 1;
      unaff_r7[1] = uVar19;
      break;
    }
    if (puVar12 == unaff_r7 + 0x2a8) {
      bVar1 = *(byte *)(piVar6 + 2);
      uVar19 = *unaff_r7;
      piVar20 = (int *)*piVar6;
      while( true ) {
        piVar9 = piVar20;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar6[4],piVar6[2] & 0xfffffffe);
          FUN_0c688864(piVar6,0x1c);
        }
        else {
          FUN_0c688864(piVar6,0x1c);
        }
        if (piVar9 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar9 + 2);
        piVar20 = (int *)*piVar9;
        piVar6 = piVar9;
      }
      goto LAB_0c8d4f84;
    }
    iVar13 = unaff_r7[10];
    pbVar7 = (byte *)(piVar6 + 2);
    unaff_r7[0xb] = piVar6;
    FUN_0c15daf8(pbVar7,iVar13);
    puVar12 = (undefined4 *)unaff_r7[0xb];
    puVar12[5] = *(undefined4 *)(iVar13 + 0xc);
    *(undefined1 *)(puVar12 + 6) = *(undefined1 *)(iVar13 + 0x10);
    param_3 = (int *)*puVar12;
    if ((int)((uint)*pbVar7 << 0x1f) < 0) {
      piVar9 = (int *)piVar6[3];
      pbVar2 = (byte *)piVar6[4];
    }
    else {
      piVar9 = (int *)(uint)(*pbVar7 >> 1);
      pbVar2 = (byte *)((int)piVar6 + 9);
    }
    piVar20 = piVar9;
    if ((int *)0x3 < piVar9) {
      pbVar8 = pbVar2;
      piVar5 = piVar9;
      do {
        pbVar3 = pbVar8 + 4;
        piVar5 = (int *)(unaff_r9 * (int)piVar5 ^
                        unaff_r9 *
                        (unaff_r9 * *(int *)pbVar8 ^ (uint)(unaff_r9 * *(int *)pbVar8) >> 0x18));
        pbVar8 = pbVar3;
      } while (pbVar3 != pbVar2 + ((uint)(piVar9 + -1) & 0xfffffffc) + 4);
      piVar20 = (int *)((uint)piVar9 & 3);
      pbVar2 = pbVar2 + ((uint)(piVar9 + -1) & 0xfffffffc) + 4;
      piVar9 = piVar5;
    }
    if (piVar20 == (int *)0x2) {
LAB_0c8d7124:
      piVar9 = (int *)((uint)piVar9 ^ (uint)pbVar2[1] << 8);
LAB_0c8d48b6:
      piVar9 = (int *)(unaff_r9 * ((uint)piVar9 ^ (uint)*pbVar2));
    }
    else {
      if (piVar20 == (int *)0x3) {
        piVar9 = (int *)((uint)piVar9 ^ (uint)pbVar2[2] << 0x10);
        goto LAB_0c8d7124;
      }
      if (piVar20 == (int *)0x1) goto LAB_0c8d48b6;
    }
    uVar22 = unaff_r9 * ((uint)piVar9 ^ (uint)piVar9 >> 0xd);
    unaff_r4 = (int *)(uVar22 ^ uVar22 >> 0xf);
    *(int **)(unaff_r7[0xb] + 4) = unaff_r4;
    unaff_r6 = (int *)unaff_r8[1];
    if (unaff_r6 == (int *)0x0) {
      fVar25 = (float)unaff_r8[4];
      fVar26 = fVar25 * unaff_s16;
      fVar27 = (float)(unaff_r8[3] + 1);
      if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
        piVar9 = (int *)0x1;
        goto LAB_0c8d70dc;
      }
      piVar6 = (int *)0x0;
      goto LAB_0c8d76e2;
    }
    param_1 = (char *)((int)unaff_r6 + -1);
    uVar22 = (uint)unaff_r6 & (uint)param_1;
    unaff_r7[7] = param_1;
    if (uVar22 == 0) {
      unaff_r7[9] = (int *)((uint)param_1 & (uint)unaff_r4);
      piVar9 = (int *)((uint)param_1 & (uint)unaff_r4);
    }
    else if (unaff_r4 < unaff_r6) {
      unaff_r7[9] = unaff_r4;
      piVar9 = unaff_r4;
    }
    else {
      piVar9 = (int *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
      unaff_r7[9] = piVar9;
    }
    iVar13 = *unaff_r8;
    puVar12 = *(undefined4 **)(iVar13 + (int)piVar9 * 4);
    if ((puVar12 != (undefined4 *)0x0) && (piVar20 = (int *)*puVar12, piVar20 != (int *)0x0)) {
      unaff_r7[4] = param_1;
      unaff_r7[5] = param_3;
      unaff_r7[1] = iVar13;
      unaff_r7[8] = uVar22;
      do {
        piVar9 = (int *)piVar20[1];
        if (unaff_r4 != piVar9) {
          if (unaff_r7[8] == 0) {
            do {
              if ((unaff_r7[9] != ((uint)piVar9 & unaff_r7[7])) ||
                 (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8d4968;
              piVar9 = (int *)piVar20[1];
            } while (piVar9 != unaff_r4);
          }
          else {
            do {
              if (unaff_r6 <= piVar9) {
                piVar9 = (int *)((int)piVar9 - (int)unaff_r6 * ((uint)piVar9 / (uint)unaff_r6));
              }
              if (((int *)unaff_r7[9] != piVar9) ||
                 (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8d4968;
              piVar9 = (int *)piVar20[1];
            } while (unaff_r4 != piVar9);
          }
        }
        bVar1 = *(byte *)(piVar20 + 2);
        if ((bVar1 & 1) == 0) {
          uVar22 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar7 << 0x1f) < 0) goto LAB_0c8d6b90;
          if (uVar22 != *pbVar7 >> 1) goto LAB_0c8d4962;
          pcVar4 = (char *)((int)piVar6 + 9);
LAB_0c8d6bc6:
          if (uVar22 == 0) goto LAB_0c8d6be8;
          pcVar4 = pcVar4 + -1;
          piVar9 = piVar20 + 2;
          while( true ) {
            piVar9 = (int *)((int)piVar9 + 1);
            pcVar4 = pcVar4 + 1;
            if (*(char *)piVar9 != *pcVar4) break;
            if ((char *)((int)piVar20 + (uVar22 - (int)piVar9) + 8) == (char *)0x0)
            goto LAB_0c8d6be8;
          }
        }
        else {
          uVar22 = piVar20[3];
          if ((int)((uint)*pbVar7 << 0x1f) < 0) {
LAB_0c8d6b90:
            if (uVar22 == piVar6[3]) {
              pcVar4 = (char *)piVar6[4];
              if ((bVar1 & 1) == 0) goto LAB_0c8d6bc6;
              iVar13 = piVar20[4];
              goto LAB_0c8d4958;
            }
          }
          else if (uVar22 == *pbVar7 >> 1) {
            iVar13 = piVar20[4];
            pcVar4 = (char *)((int)piVar6 + 9);
LAB_0c8d4958:
            iVar13 = FUN_0c130b48(iVar13,pcVar4);
            if (iVar13 == 0) goto LAB_0c8d6be8;
          }
        }
LAB_0c8d4962:
        piVar20 = (int *)*piVar20;
        if (piVar20 == (int *)0x0) {
LAB_0c8d4968:
          iVar13 = unaff_r7[1];
          uVar22 = unaff_r7[8];
          param_1 = (char *)unaff_r7[4];
          param_3 = (int *)unaff_r7[5];
          break;
        }
      } while( true );
    }
    fVar25 = (float)unaff_r8[4];
    fVar27 = (float)(unaff_r8[3] + 1);
    fVar26 = (float)unaff_r6 * fVar25;
    if (fVar27 != fVar26 && fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26))) {
      piVar6 = (int *)((int)unaff_r6 * 2);
      if (unaff_r6 < (int *)0x3) {
LAB_0c8d76e2:
        piVar9 = (int *)((int)piVar6 + 1);
LAB_0c8d70dc:
        fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
        piVar6 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
        if (piVar6 < piVar9) {
          piVar6 = piVar9;
        }
        if (piVar6 != (int *)0x1) goto LAB_0c8d49cc;
        if ((int *)0x1 < unaff_r6) {
          piVar6 = (int *)0x2;
          piVar5 = (int *)0x1;
          goto LAB_0c8d7140;
        }
        unaff_r7[9] = param_3;
        puVar12 = (undefined4 *)FUN_0c689664(8);
        iVar13 = *unaff_r8;
        param_3 = (int *)unaff_r7[9];
        *unaff_r8 = (int)puVar12;
        if (iVar13 != 0) {
          piVar6 = (int *)0x2;
LAB_0c8d4a28:
          iVar10 = unaff_r8[1];
          unaff_r7[9] = param_3;
          FUN_0c688864(iVar13,iVar10 << 2);
          puVar12 = (undefined4 *)*unaff_r8;
          param_3 = (int *)unaff_r7[9];
          goto LAB_0c8d4a3a;
        }
        piVar6 = (int *)0x2;
        *puVar12 = 0;
        unaff_r8[1] = 2;
LAB_0c8d4a48:
        iVar13 = 4;
        do {
          *(undefined4 *)(*unaff_r8 + iVar13) = 0;
          iVar13 = iVar13 + 4;
        } while ((int)piVar6 * 4 - iVar13 != 0);
        piVar20 = (int *)unaff_r8[2];
        if (piVar20 != (int *)0x0) {
          pcVar4 = (char *)((int)piVar6 + -1);
          piVar9 = (int *)piVar20[1];
          if (((uint)pcVar4 & (uint)piVar6) == 0) goto LAB_0c8d7a40;
          if (piVar6 <= piVar9) {
            piVar9 = (int *)((int)piVar9 - (int)piVar6 * ((uint)piVar9 / (uint)piVar6));
          }
          *(undefined4 *)(*unaff_r8 + (int)piVar9 * 4) = 0x2013d3c0;
          piVar5 = (int *)*piVar20;
          if (piVar5 == (int *)0x0) goto LAB_0c8d4ad4;
          do {
            piVar14 = (int *)piVar5[1];
            if (piVar6 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)piVar6 * ((uint)piVar14 / (uint)piVar6));
            }
            if (piVar14 == piVar9) {
LAB_0c8d4acc:
              piVar15 = (int *)*piVar5;
              piVar20 = piVar5;
              piVar9 = piVar14;
            }
            else {
              if (*(int *)(*unaff_r8 + (int)piVar14 * 4) == 0) {
                *(int **)(*unaff_r8 + (int)piVar14 * 4) = piVar20;
                goto LAB_0c8d4acc;
              }
              *piVar20 = *piVar5;
              *piVar5 = **(int **)(*unaff_r8 + (int)piVar14 * 4);
              **(undefined4 **)(*unaff_r8 + (int)piVar14 * 4) = piVar5;
              piVar15 = (int *)*piVar20;
            }
            piVar5 = piVar15;
          } while (piVar5 != (int *)0x0);
        }
        goto LAB_0c8d4ad4;
      }
      fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
      piVar5 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
      if ((unaff_r7[7] & (uint)unaff_r6) != 0) {
        piVar6 = (int *)((int)piVar6 + 1);
      }
      if (piVar6 < piVar5) {
        piVar6 = piVar5;
      }
      if (piVar6 != (int *)0x1) {
LAB_0c8d49cc:
        piVar5 = (int *)((int)piVar6 + -1);
        if (((uint)piVar5 & (uint)piVar6) != 0) {
          unaff_r7[9] = param_3;
          piVar6 = (int *)FUN_0c14b6ec(piVar6);
          unaff_r6 = (int *)unaff_r8[1];
          param_3 = (int *)unaff_r7[9];
        }
        if (unaff_r6 < piVar6) {
          cVar23 = (int)(piVar6 + -0x10000000) < 0;
          unaff_r7[9] = param_3;
          if ((int *)0x3fffffff < piVar6) goto LAB_0c8d8c1a;
          puVar12 = (undefined4 *)FUN_0c689664((int)piVar6 << 2);
          iVar13 = *unaff_r8;
          param_3 = (int *)unaff_r7[9];
          *unaff_r8 = (int)puVar12;
          if (iVar13 != 0) goto LAB_0c8d4a28;
LAB_0c8d4a3a:
          pcVar4 = (char *)0x0;
          unaff_r8[1] = (int)piVar6;
          *puVar12 = 0;
          if (piVar6 != (int *)0x1) goto LAB_0c8d4a48;
          piVar20 = (int *)unaff_r8[2];
          if (piVar20 != (int *)0x0) {
            piVar9 = (int *)piVar20[1];
LAB_0c8d7a40:
            *(undefined4 *)(*unaff_r8 + ((uint)piVar9 & (uint)pcVar4) * 4) = 0x2013d3c0;
            uVar22 = (uint)piVar9 & (uint)pcVar4;
            piVar6 = (int *)*piVar20;
            while (piVar9 = piVar6, piVar9 != (int *)0x0) {
              uVar17 = piVar9[1] & (uint)pcVar4;
              if (uVar17 != uVar22) {
                if (*(int *)(*unaff_r8 + uVar17 * 4) == 0) {
                  *(int **)(*unaff_r8 + uVar17 * 4) = piVar20;
                }
                else {
                  *piVar20 = *piVar9;
                  *piVar9 = **(int **)(*unaff_r8 + uVar17 * 4);
                  **(undefined4 **)(*unaff_r8 + uVar17 * 4) = piVar9;
                  piVar9 = piVar20;
                  uVar17 = uVar22;
                }
              }
              uVar22 = uVar17;
              piVar20 = piVar9;
              piVar6 = (int *)*piVar9;
            }
          }
          goto LAB_0c8d4ad4;
        }
LAB_0c8d7140:
        if (piVar6 < unaff_r6) goto LAB_0c8d7146;
LAB_0c8d4ad8:
        param_1 = (char *)((int)unaff_r6 + -1);
        unaff_r4 = *(int **)(unaff_r7[0xb] + 4);
        iVar13 = *unaff_r8;
        uVar22 = (uint)param_1 & (uint)unaff_r6;
        goto LAB_0c8d4ae6;
      }
      piVar6 = (int *)0x2;
LAB_0c8d7146:
      fVar25 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
      piVar9 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
      piVar20 = piVar6;
      if (((int *)0x2 < unaff_r6) &&
         (piVar5 = (int *)((int)unaff_r6 + -1), ((uint)piVar5 & (uint)unaff_r6) == 0)) {
        if ((int *)0x1 < piVar9) {
          piVar5 = (int *)(0x20 - LZCOUNT((char *)((int)piVar9 + -1)));
          piVar9 = (int *)(1 << ((uint)piVar5 & 0xff));
          if (piVar6 < piVar9) goto LAB_0c8d7852;
          goto LAB_0c8d7858;
        }
        if (piVar9 < piVar6 || (int)piVar9 - (int)piVar6 == 0) goto LAB_0c8d717c;
        piVar20 = (int *)0x1;
LAB_0c8d7860:
        unaff_r7[9] = param_3;
        puVar12 = (undefined4 *)FUN_0c689664((int)piVar20 * 4);
        iVar13 = *unaff_r8;
        param_3 = (int *)unaff_r7[9];
        *unaff_r8 = (int)puVar12;
        if (iVar13 == 0) {
          unaff_r8[1] = (int)piVar20;
        }
        else {
          iVar10 = unaff_r8[1];
          unaff_r7[9] = param_3;
          FUN_0c688864(iVar13,iVar10 << 2);
          puVar12 = (undefined4 *)*unaff_r8;
          param_3 = (int *)unaff_r7[9];
          unaff_r8[1] = (int)piVar20;
        }
        *puVar12 = 0;
        if (piVar20 == (int *)0x1) {
          piVar6 = (int *)unaff_r8[2];
          if (piVar6 != (int *)0x0) {
            pcVar4 = (char *)0x0;
            piVar9 = (int *)piVar6[1];
LAB_0c8d8ae4:
            *(undefined4 *)(*unaff_r8 + ((uint)piVar9 & (uint)pcVar4) * 4) = 0x2013d3c0;
            uVar22 = (uint)piVar9 & (uint)pcVar4;
            piVar20 = (int *)*piVar6;
            while (piVar9 = piVar20, piVar9 != (int *)0x0) {
              uVar17 = piVar9[1] & (uint)pcVar4;
              if (uVar17 != uVar22) {
                if (*(int *)(*unaff_r8 + uVar17 * 4) == 0) {
                  *(int **)(*unaff_r8 + uVar17 * 4) = piVar6;
                }
                else {
                  *piVar6 = *piVar9;
                  *piVar9 = **(undefined4 **)(*unaff_r8 + uVar17 * 4);
                  **(int **)(*unaff_r8 + uVar17 * 4) = (int)piVar9;
                  piVar9 = piVar6;
                  uVar17 = uVar22;
                }
              }
              uVar22 = uVar17;
              piVar6 = piVar9;
              piVar20 = (int *)*piVar9;
            }
          }
        }
        else {
          iVar13 = 4;
          do {
            *(undefined4 *)(*unaff_r8 + iVar13) = 0;
            iVar13 = iVar13 + 4;
          } while ((int)piVar20 * 4 - iVar13 != 0);
          piVar6 = (int *)unaff_r8[2];
          if (piVar6 != (int *)0x0) {
            pcVar4 = (char *)((int)piVar20 + -1);
            piVar9 = (int *)piVar6[1];
            if (((uint)pcVar4 & (uint)piVar20) == 0) goto LAB_0c8d8ae4;
            if (piVar20 <= piVar9) {
              piVar9 = (int *)((int)piVar9 - (int)piVar20 * ((uint)piVar9 / (uint)piVar20));
            }
            *(undefined4 *)(*unaff_r8 + (int)piVar9 * 4) = 0x2013d3c0;
LAB_0c8d78d4:
            piVar14 = piVar9;
            piVar5 = piVar6;
            piVar6 = (int *)*piVar5;
            if (piVar6 != (int *)0x0) {
              while( true ) {
                piVar9 = (int *)piVar6[1];
                if (piVar20 <= piVar9) {
                  piVar9 = (int *)((int)piVar9 - (int)piVar20 * ((uint)piVar9 / (uint)piVar20));
                }
                if (piVar9 == piVar14) goto LAB_0c8d78d4;
                if (*(int *)(*unaff_r8 + (int)piVar9 * 4) == 0) break;
                *piVar5 = *piVar6;
                *piVar6 = **(int **)(*unaff_r8 + (int)piVar9 * 4);
                **(undefined4 **)(*unaff_r8 + (int)piVar9 * 4) = piVar6;
                piVar6 = (int *)*piVar5;
                if (piVar6 == (int *)0x0) goto LAB_0c8d4ad4;
              }
              *(int **)(*unaff_r8 + (int)piVar9 * 4) = piVar5;
              goto LAB_0c8d78d4;
            }
          }
        }
LAB_0c8d4ad4:
        unaff_r6 = (int *)unaff_r8[1];
        goto LAB_0c8d4ad8;
      }
      unaff_r7[9] = param_3;
      piVar9 = (int *)FUN_0c14b6ec();
      param_3 = (int *)unaff_r7[9];
      if (piVar6 < piVar9) {
LAB_0c8d7852:
        piVar20 = piVar9;
        if (unaff_r6 <= piVar9) goto LAB_0c8d4ad4;
LAB_0c8d7858:
        cVar23 = (int)(piVar20 + -0x10000000) < 0;
        if ((int *)0x3fffffff < piVar20) goto LAB_0c8d8c1a;
        goto LAB_0c8d7860;
      }
LAB_0c8d717c:
      if (piVar6 != (int *)0x0) goto LAB_0c8d7858;
      iVar13 = *unaff_r8;
      *unaff_r8 = 0;
      if (iVar13 == 0) {
        unaff_r8[1] = 0;
        iVar13 = 0;
      }
      else {
        iVar10 = unaff_r8[1];
        unaff_r7[9] = param_3;
        FUN_0c688864(iVar13,iVar10 << 2);
        iVar13 = *unaff_r8;
        param_3 = (int *)unaff_r7[9];
        unaff_r8[1] = 0;
      }
      unaff_r6 = (int *)0x0;
      param_1 = (char *)0xffffffff;
      unaff_r4 = *(int **)(unaff_r7[0xb] + 4);
LAB_0c8d71b2:
      unaff_r4 = (int *)((uint)unaff_r4 & (uint)param_1);
      param_4 = *(undefined4 **)(iVar13 + (int)unaff_r4 * 4);
      goto code_r0x0c8d71b8;
    }
LAB_0c8d4ae6:
    if (uVar22 == 0) goto LAB_0c8d71b2;
    if (unaff_r6 <= unaff_r4) {
      unaff_r4 = (int *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
    }
    param_4 = *(undefined4 **)(iVar13 + (int)unaff_r4 * 4);
    if (param_4 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
    puVar12 = (undefined4 *)unaff_r7[0xb];
    *puVar12 = *param_4;
    *param_4 = puVar12;
  } while( true );
LAB_0c8d4df6:
  pbVar7 = (byte *)unaff_r7[0xb];
  if ((int)((uint)pbVar7[-1] << 0x1f) < 0) {
    piVar6 = *(int **)(pbVar7 + 3);
    pbVar7 = *(byte **)(pbVar7 + 7);
  }
  else {
    piVar6 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
  }
  pbVar2 = pbVar7;
  param_3 = piVar6;
  piVar20 = piVar6;
  if ((int *)0x3 < piVar6) {
    do {
      pbVar8 = pbVar2 + 4;
      piVar20 = (int *)((int)piVar20 * 0x5bd1e995 ^
                       (*(int *)pbVar2 * 0x5bd1e995 ^ (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) *
                       0x5bd1e995);
      pbVar2 = pbVar8;
    } while (pbVar8 != pbVar7 + ((uint)(piVar6 + -1) & 0xfffffffc) + 4);
    pbVar2 = pbVar7 + ((uint)(piVar6 + -1) & 0xfffffffc) + 4;
    param_3 = (int *)((uint)piVar6 & 3);
  }
  if (param_3 == (int *)0x2) {
LAB_0c8d52fe:
    piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar2[1] << 8);
LAB_0c8d4e4e:
    param_3 = (int *)(uint)*pbVar2;
    piVar20 = (int *)(((uint)piVar20 ^ (uint)param_3) * 0x5bd1e995);
  }
  else {
    if (param_3 == (int *)0x3) {
      piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar2[2] << 0x10);
      goto LAB_0c8d52fe;
    }
    if (param_3 == (int *)0x1) goto LAB_0c8d4e4e;
  }
  uVar22 = ((uint)piVar20 ^ (uint)piVar20 >> 0xd) * 0x5bd1e995;
  piVar20 = (int *)unaff_r8[1];
  piVar9 = (int *)(uVar22 ^ uVar22 >> 0xf);
  if (piVar20 == (int *)0x0) {
    unaff_r7[8] = 0;
  }
  else {
    pcVar4 = (char *)((int)piVar20 + -1);
    unaff_r7[4] = pcVar4;
    unaff_r7[7] = (uint)piVar20 & (uint)pcVar4;
    if (((uint)piVar20 & (uint)pcVar4) == 0) {
      piVar5 = (int *)((uint)piVar9 & (uint)pcVar4);
    }
    else {
      piVar5 = piVar9;
      if (piVar20 <= piVar9) {
        piVar5 = (int *)((int)piVar9 - (int)piVar20 * ((uint)piVar9 / (uint)piVar20));
      }
    }
    param_3 = (int *)((int)piVar5 << 2);
    piVar14 = *(int **)(*unaff_r8 + (int)piVar5 * 4);
    unaff_r7[8] = param_3;
    if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
      unaff_r7[9] = piVar6;
      unaff_r7[5] = pbVar7;
      do {
        piVar6 = (int *)piVar14[1];
        if (piVar9 != piVar6) {
          param_3 = (int *)unaff_r7[7];
          if (param_3 == (int *)0x0) {
            param_3 = (int *)unaff_r7[4];
            do {
              if ((piVar5 != (int *)((uint)piVar6 & (uint)param_3)) ||
                 (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c8d4ee4;
              piVar6 = (int *)piVar14[1];
            } while (piVar9 != piVar6);
          }
          else {
            do {
              while (piVar6 < piVar20) {
                if ((piVar5 != piVar6) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                goto LAB_0c8d4ee4;
                piVar6 = (int *)piVar14[1];
                if (piVar9 == piVar6) goto LAB_0c8d4eba;
              }
              param_3 = (int *)((uint)piVar6 / (uint)piVar20);
              if ((piVar5 != (int *)((int)piVar6 - (int)piVar20 * (int)param_3)) ||
                 (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c8d4ee4;
              piVar6 = (int *)piVar14[1];
            } while (piVar6 != piVar9);
          }
        }
LAB_0c8d4eba:
        bVar1 = *(byte *)(piVar14 + 2);
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          param_3 = (int *)unaff_r7[9];
          if (((int *)piVar14[3] == param_3) &&
             (iVar13 = FUN_0c130b48(piVar14[4],unaff_r7[5]), iVar13 == 0)) goto LAB_0c8d4f6c;
        }
        else {
          param_3 = (int *)unaff_r7[9];
          if (param_3 == (int *)(uint)(bVar1 >> 1)) {
            if (param_3 == (int *)0x0) goto LAB_0c8d4f6c;
            param_3 = (int *)(unaff_r7[5] + -1);
            piVar6 = piVar14 + 2;
            while( true ) {
              piVar6 = (int *)((int)piVar6 + 1);
              param_3 = (int *)((int)param_3 + 1);
              if (*(char *)piVar6 != *(char *)param_3) break;
              if ((char *)((int)(piVar14 + 2) + ((uint)(bVar1 >> 1) - (int)piVar6)) == (char *)0x0)
              goto LAB_0c8d4f6c;
            }
          }
        }
        piVar14 = (int *)*piVar14;
      } while (piVar14 != (int *)0x0);
    }
  }
LAB_0c8d4ee4:
  piVar6 = (int *)FUN_0c689664(0x1c);
  if (piVar6 + 2 != (int *)0x0) {
    piVar5 = (int *)unaff_r7[0xb];
    if ((int)((uint)*(byte *)((int)piVar5 + -1) << 0x1f) < 0) {
      param_3 = *(int **)((int)piVar5 + 3);
      uVar19 = *(undefined4 *)((int)piVar5 + 7);
      if (param_3 < (int *)0xb) {
        *(char *)(piVar6 + 2) = (char)((int)param_3 << 1);
        pcVar4 = (char *)((int)piVar6 + 9);
      }
      else {
        cVar23 = (int)((int)param_3 + 0x11) < 0;
        unaff_r7[5] = uVar19;
        if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
        unaff_r7[7] = param_3;
        unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
        pcVar4 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
        uVar22 = unaff_r7[9];
        param_3 = (int *)unaff_r7[7];
        piVar6[4] = (int)pcVar4;
        uVar19 = unaff_r7[5];
        piVar6[2] = uVar22 | 1;
        piVar6[3] = (int)param_3;
      }
      param_3 = (int *)((int)param_3 + 1);
      func_0x0ca00680(pcVar4,uVar19);
    }
    else {
      iVar13 = *(int *)((int)piVar5 + 3);
      param_3 = *(int **)((int)piVar5 + 7);
      piVar6[2] = *(int *)((int)piVar5 + -1);
      piVar6[3] = iVar13;
      piVar6[4] = (int)param_3;
    }
    iVar13 = *(int *)(unaff_r7[0xb] + 0xf);
    piVar6[5] = *(int *)(unaff_r7[0xb] + 0xb);
    piVar6[6] = iVar13;
  }
  fVar25 = (float)unaff_r8[4];
  fVar27 = (float)(unaff_r8[3] + 1);
  fVar26 = (float)piVar20 * fVar25;
  piVar6[1] = (int)piVar9;
  *piVar6 = 0;
  if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
    if (piVar20 == (int *)0x0) {
      piVar5 = (int *)0x1;
      goto LAB_0c8d5480;
    }
    iVar13 = *unaff_r8;
    iVar10 = unaff_r7[8];
LAB_0c8d4f54:
    piVar9 = *(int **)(iVar13 + iVar10);
    if (piVar9 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
    *piVar6 = unaff_r8[2];
    iVar10 = unaff_r7[8];
    unaff_r8[2] = (int)piVar6;
    *(undefined4 *)(iVar13 + iVar10) = 0x2013d3c0;
    if (*piVar6 != 0) {
      piVar9 = *(int **)(*piVar6 + 4);
      if (((uint)piVar20 & (uint)((int)piVar20 + -1)) == 0) {
        piVar9 = (int *)((uint)piVar9 & (uint)((int)piVar20 + -1));
      }
      else if (piVar20 <= piVar9) {
        piVar9 = (int *)((int)piVar9 - (int)piVar20 * ((uint)piVar9 / (uint)piVar20));
      }
      *(int **)(*unaff_r8 + (int)piVar9 * 4) = piVar6;
    }
  }
  else {
    piVar5 = (int *)((int)piVar20 * 2);
    if (piVar20 < (int *)0x3) {
      piVar5 = (int *)((int)piVar5 + 1);
    }
    else if (((uint)((int)piVar20 + -1) & (uint)piVar20) != 0) {
      piVar5 = (int *)((int)piVar5 + 1);
    }
LAB_0c8d5480:
    fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
    piVar14 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
    if (piVar14 < piVar5) {
      piVar14 = piVar5;
    }
    if (piVar14 == (int *)0x1) {
      piVar20 = (int *)unaff_r8[1];
      if ((int *)0x1 < piVar20) {
        piVar5 = (int *)0x1;
        piVar14 = (int *)0x2;
        goto LAB_0c8d5a5a;
      }
      puVar12 = (undefined4 *)FUN_0c689664(8);
      iVar13 = *unaff_r8;
      *unaff_r8 = (int)puVar12;
      if (iVar13 != 0) {
        piVar14 = (int *)0x2;
        goto LAB_0c8d54ca;
      }
      piVar14 = (int *)0x2;
      *puVar12 = 0;
      unaff_r8[1] = 2;
LAB_0c8d54e6:
      iVar13 = 4;
      do {
        *(undefined4 *)(*unaff_r8 + iVar13) = 0;
        iVar13 = iVar13 + 4;
      } while (iVar13 != (int)piVar14 * 4);
      piVar20 = (int *)unaff_r8[2];
      if (piVar20 != (int *)0x0) {
        pcVar4 = (char *)((int)piVar14 + -1);
        piVar5 = (int *)piVar20[1];
        if (((uint)pcVar4 & (uint)piVar14) != 0) {
          if (piVar14 <= piVar5) {
            piVar5 = (int *)((int)piVar5 - (int)piVar14 * ((uint)piVar5 / (uint)piVar14));
          }
          *(undefined4 *)(*unaff_r8 + (int)piVar5 * 4) = 0x2013d3c0;
          piVar15 = (int *)*piVar20;
joined_r0x0c8d5524:
          if (piVar15 != (int *)0x0) {
            do {
              piVar16 = (int *)piVar15[1];
              if (piVar14 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar14 * ((uint)piVar16 / (uint)piVar14));
              }
              if (piVar16 != piVar5) {
                if (*(int *)(*unaff_r8 + (int)piVar16 * 4) != 0) goto code_r0x0c8d5536;
                *(int **)(*unaff_r8 + (int)piVar16 * 4) = piVar20;
              }
              piVar18 = (int *)*piVar15;
              piVar5 = piVar16;
              piVar20 = piVar15;
              piVar15 = piVar18;
              if (piVar18 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c8d5572;
        }
LAB_0c8d631c:
        *(undefined4 *)(*unaff_r8 + ((uint)piVar5 & (uint)pcVar4) * 4) = 0x2013d3c0;
        uVar22 = (uint)piVar5 & (uint)pcVar4;
        piVar5 = (int *)*piVar20;
        while (piVar14 = piVar5, piVar14 != (int *)0x0) {
          uVar17 = piVar14[1] & (uint)pcVar4;
          if (uVar17 != uVar22) {
            if (*(int *)(*unaff_r8 + uVar17 * 4) == 0) {
              *(int **)(*unaff_r8 + uVar17 * 4) = piVar20;
            }
            else {
              *piVar20 = *piVar14;
              *piVar14 = **(int **)(*unaff_r8 + uVar17 * 4);
              **(undefined4 **)(*unaff_r8 + uVar17 * 4) = piVar14;
              piVar14 = piVar20;
              uVar17 = uVar22;
            }
          }
          uVar22 = uVar17;
          piVar20 = piVar14;
          piVar5 = (int *)*piVar14;
        }
      }
LAB_0c8d5572:
      piVar20 = (int *)unaff_r8[1];
    }
    else {
      piVar5 = (int *)((int)piVar14 + -1);
      if (((uint)piVar5 & (uint)piVar14) != 0) {
        piVar14 = (int *)FUN_0c14b6ec(piVar14);
      }
      piVar20 = (int *)unaff_r8[1];
      if (piVar20 < piVar14) {
        cVar23 = (int)(piVar14 + -0x10000000) < 0;
        if (piVar14 < (int *)0x40000000) {
          puVar12 = (undefined4 *)FUN_0c689664((int)piVar14 << 2);
          iVar13 = *unaff_r8;
          *unaff_r8 = (int)puVar12;
          if (iVar13 != 0) {
LAB_0c8d54ca:
            FUN_0c688864(iVar13,unaff_r8[1] << 2);
            puVar12 = (undefined4 *)*unaff_r8;
          }
          pcVar4 = (char *)0x0;
          unaff_r8[1] = (int)piVar14;
          *puVar12 = 0;
          if (piVar14 != (int *)0x1) goto LAB_0c8d54e6;
          piVar20 = (int *)unaff_r8[2];
          if (piVar20 != (int *)0x0) {
            piVar5 = (int *)piVar20[1];
            goto LAB_0c8d631c;
          }
          goto LAB_0c8d5572;
        }
        goto LAB_0c8d8c1a;
      }
LAB_0c8d5a5a:
      param_3 = piVar14;
      if (param_3 < piVar20) {
        fVar25 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
        piVar14 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
        if ((piVar20 < (int *)0x3) ||
           (piVar5 = (int *)((int)piVar20 + -1), ((uint)piVar5 & (uint)piVar20) != 0)) {
          piVar14 = (int *)FUN_0c14b6ec();
          if (param_3 < piVar14) {
LAB_0c8d5b88:
            param_3 = piVar14;
            if (piVar20 <= piVar14) goto LAB_0c8d5572;
          }
          else {
LAB_0c8d6670:
            if (param_3 == (int *)0x0) {
              iVar13 = *unaff_r8;
              *unaff_r8 = 0;
              if (iVar13 == 0) {
                unaff_r8[1] = 0;
                iVar13 = 0;
              }
              else {
                FUN_0c688864(iVar13,unaff_r8[1] << 2);
                iVar13 = *unaff_r8;
                unaff_r8[1] = 0;
              }
              iVar10 = (int)piVar9 << 2;
              piVar20 = (int *)0x0;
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
              piStack_c = piVar20;
              piStack_10 = piVar6;
              unaff_r7 = auStack_28;
              piVar5 = (int *)0x0;
              param_3 = (int *)0x3f800000;
              piVar20 = piRam00000013;
            }
            piVar9 = (int *)uVar28;
            unaff_r7[5] = (int)((ulonglong)uVar28 >> 0x20);
            iVar13 = piVar9[3];
            piVar9[4] = (int)param_3;
            *piVar9 = (int)piVar5;
            uVar22 = piVar9[1];
            piVar6 = (int *)piVar9[2];
            piVar9[3] = (int)piVar5;
            unaff_r7[1] = piVar20;
            unaff_r7[2] = uVar22;
            piVar9[1] = (int)piVar5;
            unaff_r7[3] = piVar6;
            piVar9[2] = (int)piVar5;
            unaff_r7[4] = iVar13;
            if (iVar13 != 0) {
              uVar17 = piVar6[1];
              if ((uVar22 & uVar22 - 1) == 0) {
                uVar17 = uVar17 & uVar22 - 1;
              }
              else if (uVar22 <= uVar17) {
                uVar17 = uVar17 - uVar22 * (uVar17 / uVar22);
              }
              piVar20[uVar17] = (int)(unaff_r7 + 3);
              if (piVar9[3] != 0) {
                uVar22 = piVar9[1];
                uVar17 = *(uint *)(piVar9[2] + 4);
                if ((uVar22 & uVar22 - 1) == 0) {
                  uVar17 = uVar17 & uVar22 - 1;
                }
                else if (uVar22 <= uVar17) {
                  uVar17 = uVar17 - uVar22 * (uVar17 / uVar22);
                }
                *(int **)(*piVar9 + uVar17 * 4) = piVar9 + 2;
              }
              piVar6 = (int *)unaff_r7[3];
            }
            if (piVar6 != (int *)0x0) {
              bVar1 = *(byte *)(piVar6 + 5);
              piVar20 = (int *)*piVar6;
              while( true ) {
                piVar9 = piVar20;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar6[7],piVar6[5] & 0xfffffffe);
                  FUN_0c688864(piVar6,0x24);
                }
                else {
                  FUN_0c688864(piVar6,0x24);
                }
                if (piVar9 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar9 + 5);
                piVar20 = (int *)*piVar9;
                piVar6 = piVar9;
              }
            }
            iVar13 = unaff_r7[1];
            unaff_r7[1] = 0;
            if (iVar13 != 0) {
              FUN_0c688864(iVar13,unaff_r7[2] << 2);
            }
            return;
          }
        }
        else {
          if ((int *)0x1 < piVar14) {
            piVar5 = (int *)(0x20 - LZCOUNT((char *)((int)piVar14 + -1)));
            piVar14 = (int *)(1 << ((uint)piVar5 & 0xff));
            if (param_3 < piVar14) goto LAB_0c8d5b88;
            goto LAB_0c8d5aa0;
          }
          if (piVar14 < param_3 || (int)piVar14 - (int)param_3 == 0) goto LAB_0c8d6670;
          param_3 = (int *)0x1;
        }
        unaff_r7[9] = param_3;
        puVar12 = (undefined4 *)FUN_0c689664((int)param_3 * 4);
        iVar13 = *unaff_r8;
        uVar22 = unaff_r7[9];
        *unaff_r8 = (int)puVar12;
        if (iVar13 == 0) {
          unaff_r8[1] = uVar22;
        }
        else {
          iVar10 = unaff_r8[1];
          unaff_r7[9] = uVar22;
          FUN_0c688864(iVar13,iVar10 << 2);
          uVar22 = unaff_r7[9];
          puVar12 = (undefined4 *)*unaff_r8;
          unaff_r8[1] = uVar22;
        }
        *puVar12 = 0;
        if (uVar22 == 1) {
          piVar20 = (int *)unaff_r8[2];
          if (piVar20 != (int *)0x0) {
            uVar21 = 0;
            uVar17 = piVar20[1];
LAB_0c8d8750:
            *(undefined4 *)(*unaff_r8 + (uVar17 & uVar21) * 4) = 0x2013d3c0;
            uVar22 = uVar17 & uVar21;
            piVar5 = (int *)*piVar20;
            while (piVar14 = piVar5, piVar14 != (int *)0x0) {
              uVar17 = uVar21 & piVar14[1];
              if (uVar17 != uVar22) {
                if (*(int *)(*unaff_r8 + uVar17 * 4) == 0) {
                  *(int **)(*unaff_r8 + uVar17 * 4) = piVar20;
                }
                else {
                  *piVar20 = *piVar14;
                  *piVar14 = **(undefined4 **)(*unaff_r8 + uVar17 * 4);
                  **(int **)(*unaff_r8 + uVar17 * 4) = (int)piVar14;
                  piVar14 = piVar20;
                  uVar17 = uVar22;
                }
              }
              uVar22 = uVar17;
              piVar20 = piVar14;
              piVar5 = (int *)*piVar14;
            }
          }
        }
        else {
          iVar13 = 4;
          do {
            *(undefined4 *)(*unaff_r8 + iVar13) = 0;
            iVar13 = iVar13 + 4;
          } while ((int)param_3 * 4 - iVar13 != 0);
          piVar20 = (int *)unaff_r8[2];
          if (piVar20 != (int *)0x0) {
            uVar21 = uVar22 - 1;
            uVar17 = piVar20[1];
            if ((uVar21 & uVar22) == 0) goto LAB_0c8d8750;
            if (uVar22 <= uVar17) {
              uVar17 = uVar17 - uVar22 * (uVar17 / uVar22);
            }
            *(undefined4 *)(*unaff_r8 + uVar17 * 4) = 0x2013d3c0;
            for (piVar5 = (int *)*piVar20; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
              uVar21 = piVar5[1];
              if (uVar22 <= uVar21) {
                uVar21 = uVar21 - uVar22 * (uVar21 / uVar22);
              }
              if (uVar21 != uVar17) {
                if (*(int *)(*unaff_r8 + uVar21 * 4) == 0) {
                  *(int **)(*unaff_r8 + uVar21 * 4) = piVar20;
                }
                else {
                  *piVar20 = *piVar5;
                  *piVar5 = **(int **)(*unaff_r8 + uVar21 * 4);
                  **(undefined4 **)(*unaff_r8 + uVar21 * 4) = piVar5;
                  piVar5 = piVar20;
                  uVar21 = uVar17;
                }
              }
              piVar20 = piVar5;
              uVar17 = uVar21;
            }
          }
        }
        goto LAB_0c8d5572;
      }
    }
    iVar13 = *unaff_r8;
    if (((uint)((int)piVar20 + -1) & (uint)piVar20) == 0) {
      piVar9 = (int *)((uint)piVar9 & (uint)((int)piVar20 + -1));
LAB_0c8d59d0:
      iVar10 = (int)piVar9 << 2;
      unaff_r7[8] = iVar10;
      goto LAB_0c8d4f54;
    }
    if (piVar9 < piVar20) goto LAB_0c8d59d0;
    iVar10 = ((int)piVar9 - (int)piVar20 * ((uint)piVar9 / (uint)piVar20)) * 4;
    unaff_r7[8] = iVar10;
    piVar9 = *(int **)(iVar13 + iVar10);
    if (piVar9 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
    *piVar6 = *piVar9;
    *piVar9 = (int)piVar6;
  }
  unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c8d4f6c:
  iVar13 = unaff_r7[10];
  unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
  unaff_r7[10] = (undefined4 *)(iVar13 + 0x14);
  if ((undefined4 *)(iVar13 + 0x14) == unaff_r7 + 0x2a8) {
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
      piVar6 = piRam2013d410;
LAB_0c8d4fdc:
      do {
        piVar5 = piVar20;
        piVar9 = piVar20;
        if (piRam2013d3b0 != (int *)0x0) {
          iVar13 = piRam2013d3b0[4];
          piVar5 = piRam2013d3b0;
          do {
            if (piVar6[2] < iVar13) {
              piVar14 = (int *)*piVar5;
              piVar9 = piVar5;
            }
            else {
              if (piVar6[2] <= iVar13) {
                if (*piVar9 != 0) {
                  piVar6 = (int *)*piVar6;
                  if (piVar6 == (int *)0x0) goto LAB_0c8d50e8;
                  goto LAB_0c8d4fdc;
                }
                break;
              }
              piVar14 = (int *)piVar5[1];
              piVar9 = piVar5 + 1;
            }
            if (piVar14 == (int *)0x0) break;
            iVar13 = piVar14[4];
            piVar5 = piVar14;
          } while( true );
        }
        piVar14 = (int *)FUN_0c689664(0x14);
        iVar13 = piVar6[2];
        *piVar14 = 0;
        piVar14[1] = 0;
        piVar14[4] = iVar13;
        piVar14[2] = (int)piVar5;
        *piVar9 = (int)piVar14;
        piVar5 = piRam2013d3b0;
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
                  piVar5 = (int *)piVar9[1];
                  iVar13 = *piVar5;
                  piVar9[1] = iVar13;
                  if (iVar13 != 0) {
                    *(int **)(iVar13 + 8) = piVar9;
                    piVar16 = (int *)piVar9[2];
                  }
                  piVar5[2] = (int)piVar16;
                  piVar14 = (int *)*piVar16;
                  if (piVar9 == piVar14) {
                    *piVar16 = (int)piVar5;
                  }
                  if (piVar9 != piVar14) {
                    piVar16[1] = (int)piVar5;
                  }
                  *piVar5 = (int)piVar9;
                  piVar9[2] = (int)piVar5;
                  piVar16 = (int *)piVar5[2];
                  piVar9 = piVar5;
                }
                *(undefined1 *)(piVar9 + 3) = 1;
                iVar10 = *piVar16;
                *(undefined1 *)(piVar16 + 3) = 0;
                iVar13 = *(int *)(iVar10 + 4);
                *piVar16 = iVar13;
                if (iVar13 != 0) {
                  *(int **)(iVar13 + 8) = piVar16;
                }
                piVar5 = (int *)piVar16[2];
                *(int **)(iVar10 + 8) = piVar5;
                piVar9 = (int *)*piVar5;
                if (piVar16 == piVar9) {
                  *piVar5 = iVar10;
                }
                if (piVar16 != piVar9) {
                  piVar5[1] = iVar10;
                }
                *(int **)(iVar10 + 4) = piVar16;
                piVar16[2] = iVar10;
                break;
              }
            }
            else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
              if ((int *)*piVar9 == piVar14) {
                iVar13 = piVar14[1];
                *piVar9 = iVar13;
                if (iVar13 != 0) {
                  *(int **)(iVar13 + 8) = piVar9;
                  piVar16 = (int *)piVar9[2];
                }
                piVar14[2] = (int)piVar16;
                piVar5 = (int *)*piVar16;
                if (piVar9 == piVar5) {
                  *piVar16 = (int)piVar14;
                }
                if (piVar9 != piVar5) {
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
              iVar13 = *piVar9;
              piVar16[1] = iVar13;
              if (iVar13 != 0) {
                *(int **)(iVar13 + 8) = piVar16;
              }
              puVar12 = (undefined4 *)piVar16[2];
              piVar9[2] = (int)puVar12;
              piVar5 = (int *)*puVar12;
              if (piVar16 == piVar5) {
                *puVar12 = piVar9;
              }
              if (piVar16 != piVar5) {
                puVar12[1] = piVar9;
              }
              *piVar9 = (int)piVar16;
              piVar16[2] = (int)piVar9;
              break;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            *(bool *)(piVar16 + 3) = piVar5 == piVar16;
            *(undefined1 *)(piVar15 + 3) = 1;
            piVar14 = piVar16;
          } while (piVar5 != piVar16);
        }
        iRam2013d3b4 = iRam2013d3b4 + 1;
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
    }
LAB_0c8d50e8:
    piVar6 = *(int **)(unaff_r11 + 8);
    if (piVar6 != (int *)0x0) {
      piVar20 = (int *)0x2013d3b0;
LAB_0c8d50fc:
      do {
        piVar5 = piVar20;
        piVar9 = piVar20;
        if (piRam2013d3b0 != (int *)0x0) {
          iVar13 = piRam2013d3b0[4];
          piVar5 = piRam2013d3b0;
          do {
            if (piVar6[2] < iVar13) {
              piVar14 = (int *)*piVar5;
              piVar9 = piVar5;
            }
            else {
              if (piVar6[2] <= iVar13) {
                if (*piVar9 != 0) {
                  piVar6 = (int *)*piVar6;
                  if (piVar6 == (int *)0x0) goto LAB_0c8d5208;
                  goto LAB_0c8d50fc;
                }
                break;
              }
              piVar14 = (int *)piVar5[1];
              piVar9 = piVar5 + 1;
            }
            if (piVar14 == (int *)0x0) break;
            iVar13 = piVar14[4];
            piVar5 = piVar14;
          } while( true );
        }
        piVar14 = (int *)FUN_0c689664(0x14);
        iVar13 = piVar6[2];
        *piVar14 = 0;
        piVar14[1] = 0;
        piVar14[4] = iVar13;
        piVar14[2] = (int)piVar5;
        *piVar9 = (int)piVar14;
        piVar5 = piRam2013d3b0;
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
                  piVar5 = (int *)piVar9[1];
                  iVar13 = *piVar5;
                  piVar9[1] = iVar13;
                  if (iVar13 != 0) {
                    *(int **)(iVar13 + 8) = piVar9;
                    piVar16 = (int *)piVar9[2];
                  }
                  piVar5[2] = (int)piVar16;
                  piVar14 = (int *)*piVar16;
                  if (piVar9 == piVar14) {
                    *piVar16 = (int)piVar5;
                  }
                  if (piVar9 != piVar14) {
                    piVar16[1] = (int)piVar5;
                  }
                  *piVar5 = (int)piVar9;
                  piVar9[2] = (int)piVar5;
                  piVar16 = (int *)piVar5[2];
                  piVar9 = piVar5;
                }
                *(undefined1 *)(piVar9 + 3) = 1;
                iVar10 = *piVar16;
                *(undefined1 *)(piVar16 + 3) = 0;
                iVar13 = *(int *)(iVar10 + 4);
                *piVar16 = iVar13;
                if (iVar13 != 0) {
                  *(int **)(iVar13 + 8) = piVar16;
                }
                piVar5 = (int *)piVar16[2];
                *(int **)(iVar10 + 8) = piVar5;
                piVar9 = (int *)*piVar5;
                if (piVar16 == piVar9) {
                  *piVar5 = iVar10;
                }
                if (piVar16 != piVar9) {
                  piVar5[1] = iVar10;
                }
                *(int **)(iVar10 + 4) = piVar16;
                piVar16[2] = iVar10;
                break;
              }
            }
            else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
              piVar5 = (int *)*piVar9;
              if (piVar14 == piVar5) {
                iVar13 = piVar5[1];
                *piVar9 = iVar13;
                if (iVar13 != 0) {
                  *(int **)(iVar13 + 8) = piVar9;
                  piVar16 = (int *)piVar9[2];
                }
                piVar5[2] = (int)piVar16;
                piVar14 = (int *)*piVar16;
                if (piVar9 == piVar14) {
                  *piVar16 = (int)piVar5;
                }
                if (piVar9 != piVar14) {
                  piVar16[1] = (int)piVar5;
                }
                piVar5[1] = (int)piVar9;
                piVar9[2] = (int)piVar5;
                piVar16 = (int *)piVar5[2];
                piVar9 = piVar5;
              }
              *(undefined1 *)(piVar9 + 3) = 1;
              piVar9 = (int *)piVar16[1];
              *(undefined1 *)(piVar16 + 3) = 0;
              iVar13 = *piVar9;
              piVar16[1] = iVar13;
              if (iVar13 != 0) {
                *(int **)(iVar13 + 8) = piVar16;
              }
              puVar12 = (undefined4 *)piVar16[2];
              piVar9[2] = (int)puVar12;
              piVar5 = (int *)*puVar12;
              if (piVar16 == piVar5) {
                *puVar12 = piVar9;
              }
              if (piVar16 != piVar5) {
                puVar12[1] = piVar9;
              }
              *piVar9 = (int)piVar16;
              piVar16[2] = (int)piVar9;
              break;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            *(bool *)(piVar16 + 3) = piVar5 == piVar16;
            *(undefined1 *)(piVar15 + 3) = 1;
            piVar14 = piVar16;
          } while (piVar5 != piVar16);
        }
        iRam2013d3b4 = iRam2013d3b4 + 1;
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
    }
LAB_0c8d5208:
    FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
    FUN_0c8d2058(0x2013d3b8,0x2013d38c);
    return;
  }
  goto LAB_0c8d4df6;
code_r0x0c8d5536:
  *piVar20 = *piVar15;
  *piVar15 = **(int **)(*unaff_r8 + (int)piVar16 * 4);
  **(undefined4 **)(*unaff_r8 + (int)piVar16 * 4) = piVar15;
  piVar15 = (int *)*piVar20;
  goto joined_r0x0c8d5524;
LAB_0c8d6be8:
  piVar6 = (int *)unaff_r7[5];
  puVar12 = (undefined4 *)(unaff_r7[10] + 0x14);
  unaff_r7[10] = puVar12;
  goto joined_r0x0c8d4b1e;
}


