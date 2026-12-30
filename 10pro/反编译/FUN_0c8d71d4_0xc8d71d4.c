// FUN_0c8d71d4 @ 0xc8d71d4  (thumb)

void FUN_0c8d71d4(char *param_1,int *param_2,int *param_3,int param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  char *pcVar5;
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
  int *piVar17;
  uint uVar18;
  uint uVar19;
  int *unaff_r4;
  int *piVar20;
  undefined4 unaff_r5;
  undefined4 uVar21;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *piVar22;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r11;
  uint uVar23;
  uint in_lr;
  char cVar24;
  bool bVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float unaff_s16;
  undefined8 uVar29;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c8d71d4:
  *(undefined4 *)(param_4 + (int)unaff_r4 * 4) = unaff_r5;
  if (*param_2 != 0) {
    piVar17 = *(int **)(*param_2 + 4);
    if (in_lr == 0) {
      piVar17 = (int *)((uint)piVar17 & (uint)param_1);
    }
    else if (unaff_r6 <= piVar17) {
      piVar17 = (int *)((int)piVar17 - (int)unaff_r6 * ((uint)piVar17 / (uint)unaff_r6));
    }
    *(undefined4 *)(*unaff_r8 + (int)piVar17 * 4) = unaff_r7[0xb];
  }
  do {
    unaff_r8[3] = unaff_r8[3] + 1;
    puVar12 = (undefined4 *)(unaff_r7[10] + 0x14);
    unaff_r7[10] = puVar12;
joined_r0x0c8d4b1e:
    if (param_3 == (int *)0x0) {
      uVar21 = *unaff_r7;
      if (puVar12 == unaff_r7 + 0x2a8) goto LAB_0c8d4f84;
      unaff_r7[0xb] = unaff_r7[10] + 1;
      unaff_r7[1] = uVar21;
      break;
    }
    if (puVar12 == unaff_r7 + 0x2a8) {
      bVar1 = *(byte *)(param_3 + 2);
      uVar21 = *unaff_r7;
      piVar17 = (int *)*param_3;
      while( true ) {
        piVar22 = piVar17;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(param_3[4],param_3[2] & 0xfffffffe);
          FUN_0c688864(param_3,0x1c);
        }
        else {
          FUN_0c688864(param_3,0x1c);
        }
        if (piVar22 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar22 + 2);
        piVar17 = (int *)*piVar22;
        param_3 = piVar22;
      }
      goto LAB_0c8d4f84;
    }
    iVar13 = unaff_r7[10];
    pbVar7 = (byte *)(param_3 + 2);
    unaff_r7[0xb] = param_3;
    FUN_0c15daf8(pbVar7,iVar13);
    puVar12 = (undefined4 *)unaff_r7[0xb];
    puVar12[5] = *(undefined4 *)(iVar13 + 0xc);
    *(undefined1 *)(puVar12 + 6) = *(undefined1 *)(iVar13 + 0x10);
    piVar22 = (int *)*puVar12;
    if ((int)((uint)*pbVar7 << 0x1f) < 0) {
      piVar17 = (int *)param_3[3];
      pbVar3 = (byte *)param_3[4];
    }
    else {
      piVar17 = (int *)(uint)(*pbVar7 >> 1);
      pbVar3 = (byte *)((int)param_3 + 9);
    }
    piVar9 = piVar17;
    if ((int *)0x3 < piVar17) {
      pbVar8 = pbVar3;
      piVar6 = piVar17;
      do {
        pbVar4 = pbVar8 + 4;
        piVar6 = (int *)(unaff_r9 * (int)piVar6 ^
                        unaff_r9 *
                        (unaff_r9 * *(int *)pbVar8 ^ (uint)(unaff_r9 * *(int *)pbVar8) >> 0x18));
        pbVar8 = pbVar4;
      } while (pbVar4 != pbVar3 + ((uint)(piVar17 + -1) & 0xfffffffc) + 4);
      piVar9 = (int *)((uint)piVar17 & 3);
      pbVar3 = pbVar3 + ((uint)(piVar17 + -1) & 0xfffffffc) + 4;
      piVar17 = piVar6;
    }
    if (piVar9 == (int *)0x2) {
LAB_0c8d7124:
      piVar17 = (int *)((uint)piVar17 ^ (uint)pbVar3[1] << 8);
LAB_0c8d48b6:
      piVar17 = (int *)(unaff_r9 * ((uint)piVar17 ^ (uint)*pbVar3));
    }
    else {
      if (piVar9 == (int *)0x3) {
        piVar17 = (int *)((uint)piVar17 ^ (uint)pbVar3[2] << 0x10);
        goto LAB_0c8d7124;
      }
      if (piVar9 == (int *)0x1) goto LAB_0c8d48b6;
    }
    uVar19 = unaff_r9 * ((uint)piVar17 ^ (uint)piVar17 >> 0xd);
    unaff_r4 = (int *)(uVar19 ^ uVar19 >> 0xf);
    *(int **)(unaff_r7[0xb] + 4) = unaff_r4;
    unaff_r6 = (int *)unaff_r8[1];
    if (unaff_r6 == (int *)0x0) {
      fVar26 = (float)unaff_r8[4];
      fVar27 = fVar26 * unaff_s16;
      fVar28 = (float)(unaff_r8[3] + 1);
      if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
        piVar6 = (int *)0x1;
        goto LAB_0c8d70dc;
      }
      piVar17 = (int *)0x0;
      goto LAB_0c8d76e2;
    }
    param_1 = (char *)((int)unaff_r6 + -1);
    in_lr = (uint)unaff_r6 & (uint)param_1;
    unaff_r7[7] = param_1;
    if (in_lr == 0) {
      unaff_r7[9] = (int *)((uint)param_1 & (uint)unaff_r4);
      piVar17 = (int *)((uint)param_1 & (uint)unaff_r4);
    }
    else if (unaff_r4 < unaff_r6) {
      unaff_r7[9] = unaff_r4;
      piVar17 = unaff_r4;
    }
    else {
      piVar17 = (int *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
      unaff_r7[9] = piVar17;
    }
    iVar13 = *unaff_r8;
    puVar12 = *(undefined4 **)(iVar13 + (int)piVar17 * 4);
    if ((puVar12 != (undefined4 *)0x0) && (piVar9 = (int *)*puVar12, piVar9 != (int *)0x0)) {
      unaff_r7[4] = param_1;
      unaff_r7[5] = piVar22;
      unaff_r7[1] = iVar13;
      unaff_r7[8] = in_lr;
      do {
        piVar17 = (int *)piVar9[1];
        if (unaff_r4 != piVar17) {
          if (unaff_r7[8] == 0) {
            do {
              if ((unaff_r7[9] != ((uint)piVar17 & unaff_r7[7])) ||
                 (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c8d4968;
              piVar17 = (int *)piVar9[1];
            } while (piVar17 != unaff_r4);
          }
          else {
            do {
              if (unaff_r6 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)unaff_r6 * ((uint)piVar17 / (uint)unaff_r6));
              }
              if (((int *)unaff_r7[9] != piVar17) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)
                 ) goto LAB_0c8d4968;
              piVar17 = (int *)piVar9[1];
            } while (unaff_r4 != piVar17);
          }
        }
        bVar1 = *(byte *)(piVar9 + 2);
        if ((bVar1 & 1) == 0) {
          uVar19 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar7 << 0x1f) < 0) goto LAB_0c8d6b90;
          if (uVar19 != *pbVar7 >> 1) goto LAB_0c8d4962;
          pcVar5 = (char *)((int)param_3 + 9);
LAB_0c8d6bc6:
          if (uVar19 == 0) goto LAB_0c8d6be8;
          pcVar5 = pcVar5 + -1;
          piVar17 = piVar9 + 2;
          while( true ) {
            piVar17 = (int *)((int)piVar17 + 1);
            pcVar5 = pcVar5 + 1;
            if (*(char *)piVar17 != *pcVar5) break;
            if ((char *)((int)piVar9 + (uVar19 - (int)piVar17) + 8) == (char *)0x0)
            goto LAB_0c8d6be8;
          }
        }
        else {
          uVar19 = piVar9[3];
          if ((int)((uint)*pbVar7 << 0x1f) < 0) {
LAB_0c8d6b90:
            if (uVar19 == param_3[3]) {
              pcVar5 = (char *)param_3[4];
              if ((bVar1 & 1) == 0) goto LAB_0c8d6bc6;
              iVar13 = piVar9[4];
              goto LAB_0c8d4958;
            }
          }
          else if (uVar19 == *pbVar7 >> 1) {
            iVar13 = piVar9[4];
            pcVar5 = (char *)((int)param_3 + 9);
LAB_0c8d4958:
            iVar13 = FUN_0c130b48(iVar13,pcVar5);
            if (iVar13 == 0) goto LAB_0c8d6be8;
          }
        }
LAB_0c8d4962:
        piVar9 = (int *)*piVar9;
        if (piVar9 == (int *)0x0) {
LAB_0c8d4968:
          iVar13 = unaff_r7[1];
          in_lr = unaff_r7[8];
          param_1 = (char *)unaff_r7[4];
          piVar22 = (int *)unaff_r7[5];
          break;
        }
      } while( true );
    }
    fVar26 = (float)unaff_r8[4];
    fVar28 = (float)(unaff_r8[3] + 1);
    fVar27 = (float)unaff_r6 * fVar26;
    if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
LAB_0c8d4ae6:
      if (in_lr == 0) goto LAB_0c8d71b2;
      if (unaff_r6 <= unaff_r4) {
        unaff_r4 = (int *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
      }
      puVar12 = *(undefined4 **)(iVar13 + (int)unaff_r4 * 4);
      param_3 = piVar22;
    }
    else {
      piVar17 = (int *)((int)unaff_r6 * 2);
      if (unaff_r6 < (int *)0x3) {
LAB_0c8d76e2:
        piVar6 = (int *)((int)piVar17 + 1);
LAB_0c8d70dc:
        fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
        piVar17 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
        if (piVar17 < piVar6) {
          piVar17 = piVar6;
        }
        if (piVar17 != (int *)0x1) goto LAB_0c8d49cc;
        if ((int *)0x1 < unaff_r6) {
          piVar17 = (int *)0x2;
          piVar14 = (int *)0x1;
          goto LAB_0c8d7140;
        }
        unaff_r7[9] = piVar22;
        puVar12 = (undefined4 *)FUN_0c689664(8);
        iVar13 = *unaff_r8;
        piVar22 = (int *)unaff_r7[9];
        *unaff_r8 = (int)puVar12;
        if (iVar13 != 0) {
          piVar17 = (int *)0x2;
LAB_0c8d4a28:
          iVar10 = unaff_r8[1];
          unaff_r7[9] = piVar22;
          FUN_0c688864(iVar13,iVar10 << 2);
          puVar12 = (undefined4 *)*unaff_r8;
          piVar22 = (int *)unaff_r7[9];
          goto LAB_0c8d4a3a;
        }
        piVar17 = (int *)0x2;
        *puVar12 = 0;
        unaff_r8[1] = 2;
LAB_0c8d4a48:
        iVar13 = 4;
        do {
          *(undefined4 *)(*unaff_r8 + iVar13) = 0;
          iVar13 = iVar13 + 4;
        } while ((int)piVar17 * 4 - iVar13 != 0);
        piVar9 = (int *)unaff_r8[2];
        if (piVar9 != (int *)0x0) {
          pcVar5 = (char *)((int)piVar17 + -1);
          piVar6 = (int *)piVar9[1];
          if (((uint)pcVar5 & (uint)piVar17) == 0) goto LAB_0c8d7a40;
          if (piVar17 <= piVar6) {
            piVar6 = (int *)((int)piVar6 - (int)piVar17 * ((uint)piVar6 / (uint)piVar17));
          }
          *(undefined4 *)(*unaff_r8 + (int)piVar6 * 4) = 0x2013d3c0;
          piVar14 = (int *)*piVar9;
          if (piVar14 == (int *)0x0) goto LAB_0c8d4ad4;
          do {
            piVar15 = (int *)piVar14[1];
            if (piVar17 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)piVar17 * ((uint)piVar15 / (uint)piVar17));
            }
            if (piVar15 == piVar6) {
LAB_0c8d4acc:
              piVar16 = (int *)*piVar14;
              piVar9 = piVar14;
              piVar6 = piVar15;
            }
            else {
              if (*(int *)(*unaff_r8 + (int)piVar15 * 4) == 0) {
                *(int **)(*unaff_r8 + (int)piVar15 * 4) = piVar9;
                goto LAB_0c8d4acc;
              }
              *piVar9 = *piVar14;
              *piVar14 = **(int **)(*unaff_r8 + (int)piVar15 * 4);
              **(undefined4 **)(*unaff_r8 + (int)piVar15 * 4) = piVar14;
              piVar16 = (int *)*piVar9;
            }
            piVar14 = piVar16;
          } while (piVar14 != (int *)0x0);
        }
        goto LAB_0c8d4ad4;
      }
      fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
      piVar14 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
      if ((unaff_r7[7] & (uint)unaff_r6) != 0) {
        piVar17 = (int *)((int)piVar17 + 1);
      }
      if (piVar17 < piVar14) {
        piVar17 = piVar14;
      }
      if (piVar17 != (int *)0x1) {
LAB_0c8d49cc:
        piVar14 = (int *)((int)piVar17 + -1);
        if (((uint)piVar14 & (uint)piVar17) != 0) {
          unaff_r7[9] = piVar22;
          piVar17 = (int *)FUN_0c14b6ec(piVar17);
          unaff_r6 = (int *)unaff_r8[1];
          piVar22 = (int *)unaff_r7[9];
        }
        if (unaff_r6 < piVar17) {
          cVar24 = (int)(piVar17 + -0x10000000) < 0;
          unaff_r7[9] = piVar22;
          if ((int *)0x3fffffff < piVar17) goto LAB_0c8d8c1a;
          puVar12 = (undefined4 *)FUN_0c689664((int)piVar17 << 2);
          iVar13 = *unaff_r8;
          piVar22 = (int *)unaff_r7[9];
          *unaff_r8 = (int)puVar12;
          if (iVar13 != 0) goto LAB_0c8d4a28;
LAB_0c8d4a3a:
          pcVar5 = (char *)0x0;
          unaff_r8[1] = (int)piVar17;
          *puVar12 = 0;
          if (piVar17 != (int *)0x1) goto LAB_0c8d4a48;
          piVar9 = (int *)unaff_r8[2];
          if (piVar9 != (int *)0x0) {
            piVar6 = (int *)piVar9[1];
LAB_0c8d7a40:
            *(undefined4 *)(*unaff_r8 + ((uint)piVar6 & (uint)pcVar5) * 4) = 0x2013d3c0;
            uVar19 = (uint)piVar6 & (uint)pcVar5;
            piVar17 = (int *)*piVar9;
            while (piVar6 = piVar17, piVar6 != (int *)0x0) {
              uVar18 = piVar6[1] & (uint)pcVar5;
              if (uVar18 != uVar19) {
                if (*(int *)(*unaff_r8 + uVar18 * 4) == 0) {
                  *(int **)(*unaff_r8 + uVar18 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar6;
                  *piVar6 = **(int **)(*unaff_r8 + uVar18 * 4);
                  **(undefined4 **)(*unaff_r8 + uVar18 * 4) = piVar6;
                  piVar6 = piVar9;
                  uVar18 = uVar19;
                }
              }
              uVar19 = uVar18;
              piVar9 = piVar6;
              piVar17 = (int *)*piVar6;
            }
          }
          goto LAB_0c8d4ad4;
        }
LAB_0c8d7140:
        if (piVar17 < unaff_r6) goto LAB_0c8d7146;
LAB_0c8d4ad8:
        param_1 = (char *)((int)unaff_r6 + -1);
        unaff_r4 = *(int **)(unaff_r7[0xb] + 4);
        iVar13 = *unaff_r8;
        in_lr = (uint)param_1 & (uint)unaff_r6;
        goto LAB_0c8d4ae6;
      }
      piVar17 = (int *)0x2;
LAB_0c8d7146:
      fVar26 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
      piVar6 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
      piVar9 = piVar17;
      if (((int *)0x2 < unaff_r6) &&
         (piVar14 = (int *)((int)unaff_r6 + -1), ((uint)piVar14 & (uint)unaff_r6) == 0)) {
        if ((int *)0x1 < piVar6) {
          piVar14 = (int *)(0x20 - LZCOUNT((char *)((int)piVar6 + -1)));
          piVar6 = (int *)(1 << ((uint)piVar14 & 0xff));
          if (piVar17 < piVar6) goto LAB_0c8d7852;
          goto LAB_0c8d7858;
        }
        if (piVar6 < piVar17 || (int)piVar6 - (int)piVar17 == 0) goto LAB_0c8d717c;
        piVar9 = (int *)0x1;
LAB_0c8d7860:
        unaff_r7[9] = piVar22;
        puVar12 = (undefined4 *)FUN_0c689664((int)piVar9 * 4);
        iVar13 = *unaff_r8;
        piVar22 = (int *)unaff_r7[9];
        *unaff_r8 = (int)puVar12;
        if (iVar13 == 0) {
          unaff_r8[1] = (int)piVar9;
        }
        else {
          iVar10 = unaff_r8[1];
          unaff_r7[9] = piVar22;
          FUN_0c688864(iVar13,iVar10 << 2);
          puVar12 = (undefined4 *)*unaff_r8;
          piVar22 = (int *)unaff_r7[9];
          unaff_r8[1] = (int)piVar9;
        }
        *puVar12 = 0;
        if (piVar9 == (int *)0x1) {
          piVar17 = (int *)unaff_r8[2];
          if (piVar17 != (int *)0x0) {
            pcVar5 = (char *)0x0;
            piVar6 = (int *)piVar17[1];
LAB_0c8d8ae4:
            *(undefined4 *)(*unaff_r8 + ((uint)piVar6 & (uint)pcVar5) * 4) = 0x2013d3c0;
            uVar19 = (uint)piVar6 & (uint)pcVar5;
            piVar9 = (int *)*piVar17;
            while (piVar6 = piVar9, piVar6 != (int *)0x0) {
              uVar18 = piVar6[1] & (uint)pcVar5;
              if (uVar18 != uVar19) {
                if (*(int *)(*unaff_r8 + uVar18 * 4) == 0) {
                  *(int **)(*unaff_r8 + uVar18 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar6;
                  *piVar6 = **(undefined4 **)(*unaff_r8 + uVar18 * 4);
                  **(int **)(*unaff_r8 + uVar18 * 4) = (int)piVar6;
                  piVar6 = piVar17;
                  uVar18 = uVar19;
                }
              }
              uVar19 = uVar18;
              piVar17 = piVar6;
              piVar9 = (int *)*piVar6;
            }
          }
        }
        else {
          iVar13 = 4;
          do {
            *(undefined4 *)(*unaff_r8 + iVar13) = 0;
            iVar13 = iVar13 + 4;
          } while ((int)piVar9 * 4 - iVar13 != 0);
          piVar17 = (int *)unaff_r8[2];
          if (piVar17 != (int *)0x0) {
            pcVar5 = (char *)((int)piVar9 + -1);
            piVar6 = (int *)piVar17[1];
            if (((uint)pcVar5 & (uint)piVar9) == 0) goto LAB_0c8d8ae4;
            if (piVar9 <= piVar6) {
              piVar6 = (int *)((int)piVar6 - (int)piVar9 * ((uint)piVar6 / (uint)piVar9));
            }
            *(undefined4 *)(*unaff_r8 + (int)piVar6 * 4) = 0x2013d3c0;
LAB_0c8d78d4:
            piVar15 = piVar6;
            piVar14 = piVar17;
            piVar17 = (int *)*piVar14;
            if (piVar17 != (int *)0x0) {
              while( true ) {
                piVar6 = (int *)piVar17[1];
                if (piVar9 <= piVar6) {
                  piVar6 = (int *)((int)piVar6 - (int)piVar9 * ((uint)piVar6 / (uint)piVar9));
                }
                if (piVar6 == piVar15) goto LAB_0c8d78d4;
                if (*(int *)(*unaff_r8 + (int)piVar6 * 4) == 0) break;
                *piVar14 = *piVar17;
                *piVar17 = **(int **)(*unaff_r8 + (int)piVar6 * 4);
                **(undefined4 **)(*unaff_r8 + (int)piVar6 * 4) = piVar17;
                piVar17 = (int *)*piVar14;
                if (piVar17 == (int *)0x0) goto LAB_0c8d4ad4;
              }
              *(int **)(*unaff_r8 + (int)piVar6 * 4) = piVar14;
              goto LAB_0c8d78d4;
            }
          }
        }
LAB_0c8d4ad4:
        unaff_r6 = (int *)unaff_r8[1];
        goto LAB_0c8d4ad8;
      }
      unaff_r7[9] = piVar22;
      piVar6 = (int *)FUN_0c14b6ec();
      piVar22 = (int *)unaff_r7[9];
      if (piVar17 < piVar6) {
LAB_0c8d7852:
        piVar9 = piVar6;
        if (unaff_r6 <= piVar6) goto LAB_0c8d4ad4;
LAB_0c8d7858:
        cVar24 = (int)(piVar9 + -0x10000000) < 0;
        if ((int *)0x3fffffff < piVar9) goto LAB_0c8d8c1a;
        goto LAB_0c8d7860;
      }
LAB_0c8d717c:
      if (piVar17 != (int *)0x0) goto LAB_0c8d7858;
      iVar13 = *unaff_r8;
      *unaff_r8 = 0;
      if (iVar13 == 0) {
        unaff_r8[1] = 0;
        iVar13 = 0;
      }
      else {
        iVar10 = unaff_r8[1];
        unaff_r7[9] = piVar22;
        FUN_0c688864(iVar13,iVar10 << 2);
        iVar13 = *unaff_r8;
        piVar22 = (int *)unaff_r7[9];
        unaff_r8[1] = 0;
      }
      unaff_r6 = (int *)0x0;
      param_1 = (char *)0xffffffff;
      unaff_r4 = *(int **)(unaff_r7[0xb] + 4);
LAB_0c8d71b2:
      unaff_r4 = (int *)((uint)unaff_r4 & (uint)param_1);
      puVar12 = *(undefined4 **)(iVar13 + (int)unaff_r4 * 4);
      in_lr = 0;
      param_3 = piVar22;
    }
    if (puVar12 == (undefined4 *)0x0) goto LAB_0c8d71c2;
    puVar2 = (undefined4 *)unaff_r7[0xb];
    *puVar2 = *puVar12;
    *puVar12 = puVar2;
  } while( true );
LAB_0c8d4df6:
  pbVar7 = (byte *)unaff_r7[0xb];
  if ((int)((uint)pbVar7[-1] << 0x1f) < 0) {
    piVar17 = *(int **)(pbVar7 + 3);
    pbVar7 = *(byte **)(pbVar7 + 7);
  }
  else {
    piVar17 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
  }
  pbVar3 = pbVar7;
  piVar22 = piVar17;
  piVar9 = piVar17;
  if ((int *)0x3 < piVar17) {
    do {
      pbVar8 = pbVar3 + 4;
      piVar9 = (int *)((int)piVar9 * 0x5bd1e995 ^
                      (*(int *)pbVar3 * 0x5bd1e995 ^ (uint)(*(int *)pbVar3 * 0x5bd1e995) >> 0x18) *
                      0x5bd1e995);
      pbVar3 = pbVar8;
    } while (pbVar8 != pbVar7 + ((uint)(piVar17 + -1) & 0xfffffffc) + 4);
    pbVar3 = pbVar7 + ((uint)(piVar17 + -1) & 0xfffffffc) + 4;
    piVar22 = (int *)((uint)piVar17 & 3);
  }
  if (piVar22 == (int *)0x2) {
LAB_0c8d52fe:
    piVar9 = (int *)((uint)piVar9 ^ (uint)pbVar3[1] << 8);
LAB_0c8d4e4e:
    piVar22 = (int *)(uint)*pbVar3;
    piVar9 = (int *)(((uint)piVar9 ^ (uint)piVar22) * 0x5bd1e995);
  }
  else {
    if (piVar22 == (int *)0x3) {
      piVar9 = (int *)((uint)piVar9 ^ (uint)pbVar3[2] << 0x10);
      goto LAB_0c8d52fe;
    }
    if (piVar22 == (int *)0x1) goto LAB_0c8d4e4e;
  }
  uVar19 = ((uint)piVar9 ^ (uint)piVar9 >> 0xd) * 0x5bd1e995;
  piVar9 = (int *)unaff_r8[1];
  piVar6 = (int *)(uVar19 ^ uVar19 >> 0xf);
  if (piVar9 == (int *)0x0) {
    unaff_r7[8] = 0;
  }
  else {
    pcVar5 = (char *)((int)piVar9 + -1);
    unaff_r7[4] = pcVar5;
    unaff_r7[7] = (uint)piVar9 & (uint)pcVar5;
    if (((uint)piVar9 & (uint)pcVar5) == 0) {
      piVar14 = (int *)((uint)piVar6 & (uint)pcVar5);
    }
    else {
      piVar14 = piVar6;
      if (piVar9 <= piVar6) {
        piVar14 = (int *)((int)piVar6 - (int)piVar9 * ((uint)piVar6 / (uint)piVar9));
      }
    }
    piVar22 = (int *)((int)piVar14 << 2);
    piVar15 = *(int **)(*unaff_r8 + (int)piVar14 * 4);
    unaff_r7[8] = piVar22;
    if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
      unaff_r7[9] = piVar17;
      unaff_r7[5] = pbVar7;
      do {
        piVar17 = (int *)piVar15[1];
        if (piVar6 != piVar17) {
          piVar22 = (int *)unaff_r7[7];
          if (piVar22 == (int *)0x0) {
            piVar22 = (int *)unaff_r7[4];
            do {
              if ((piVar14 != (int *)((uint)piVar17 & (uint)piVar22)) ||
                 (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c8d4ee4;
              piVar17 = (int *)piVar15[1];
            } while (piVar6 != piVar17);
          }
          else {
            do {
              while (piVar17 < piVar9) {
                if ((piVar14 != piVar17) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
                goto LAB_0c8d4ee4;
                piVar17 = (int *)piVar15[1];
                if (piVar6 == piVar17) goto LAB_0c8d4eba;
              }
              piVar22 = (int *)((uint)piVar17 / (uint)piVar9);
              if ((piVar14 != (int *)((int)piVar17 - (int)piVar9 * (int)piVar22)) ||
                 (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c8d4ee4;
              piVar17 = (int *)piVar15[1];
            } while (piVar17 != piVar6);
          }
        }
LAB_0c8d4eba:
        bVar1 = *(byte *)(piVar15 + 2);
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          piVar22 = (int *)unaff_r7[9];
          if (((int *)piVar15[3] == piVar22) &&
             (iVar13 = FUN_0c130b48(piVar15[4],unaff_r7[5]), iVar13 == 0)) goto LAB_0c8d4f6c;
        }
        else {
          piVar22 = (int *)unaff_r7[9];
          if (piVar22 == (int *)(uint)(bVar1 >> 1)) {
            if (piVar22 == (int *)0x0) goto LAB_0c8d4f6c;
            piVar22 = (int *)(unaff_r7[5] + -1);
            piVar17 = piVar15 + 2;
            while( true ) {
              piVar17 = (int *)((int)piVar17 + 1);
              piVar22 = (int *)((int)piVar22 + 1);
              if (*(char *)piVar17 != *(char *)piVar22) break;
              if ((char *)((int)(piVar15 + 2) + ((uint)(bVar1 >> 1) - (int)piVar17)) == (char *)0x0)
              goto LAB_0c8d4f6c;
            }
          }
        }
        piVar15 = (int *)*piVar15;
      } while (piVar15 != (int *)0x0);
    }
  }
LAB_0c8d4ee4:
  piVar17 = (int *)FUN_0c689664(0x1c);
  if (piVar17 + 2 != (int *)0x0) {
    piVar14 = (int *)unaff_r7[0xb];
    if ((int)((uint)*(byte *)((int)piVar14 + -1) << 0x1f) < 0) {
      piVar22 = *(int **)((int)piVar14 + 3);
      uVar21 = *(undefined4 *)((int)piVar14 + 7);
      if (piVar22 < (int *)0xb) {
        *(char *)(piVar17 + 2) = (char)((int)piVar22 << 1);
        pcVar5 = (char *)((int)piVar17 + 9);
      }
      else {
        cVar24 = (int)((int)piVar22 + 0x11) < 0;
        unaff_r7[5] = uVar21;
        if ((int *)0xffffffef < piVar22) goto LAB_0c8d8c1a;
        unaff_r7[7] = piVar22;
        unaff_r7[9] = (uint)(piVar22 + 4) & 0xfffffff0;
        pcVar5 = (char *)FUN_0c689664((uint)(piVar22 + 4) & 0xfffffff0);
        uVar19 = unaff_r7[9];
        piVar22 = (int *)unaff_r7[7];
        piVar17[4] = (int)pcVar5;
        uVar21 = unaff_r7[5];
        piVar17[2] = uVar19 | 1;
        piVar17[3] = (int)piVar22;
      }
      piVar22 = (int *)((int)piVar22 + 1);
      func_0x0ca00680(pcVar5,uVar21);
    }
    else {
      iVar13 = *(int *)((int)piVar14 + 3);
      piVar22 = *(int **)((int)piVar14 + 7);
      piVar17[2] = *(int *)((int)piVar14 + -1);
      piVar17[3] = iVar13;
      piVar17[4] = (int)piVar22;
    }
    iVar13 = *(int *)(unaff_r7[0xb] + 0xf);
    piVar17[5] = *(int *)(unaff_r7[0xb] + 0xb);
    piVar17[6] = iVar13;
  }
  fVar26 = (float)unaff_r8[4];
  fVar28 = (float)(unaff_r8[3] + 1);
  fVar27 = (float)piVar9 * fVar26;
  piVar17[1] = (int)piVar6;
  *piVar17 = 0;
  if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
    if (piVar9 == (int *)0x0) {
      piVar14 = (int *)0x1;
      goto LAB_0c8d5480;
    }
    iVar13 = *unaff_r8;
    iVar10 = unaff_r7[8];
LAB_0c8d4f54:
    piVar22 = *(int **)(iVar13 + iVar10);
    if (piVar22 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
    *piVar17 = unaff_r8[2];
    iVar10 = unaff_r7[8];
    unaff_r8[2] = (int)piVar17;
    *(undefined4 *)(iVar13 + iVar10) = 0x2013d3c0;
    if (*piVar17 != 0) {
      piVar22 = *(int **)(*piVar17 + 4);
      if (((uint)piVar9 & (uint)((int)piVar9 + -1)) == 0) {
        piVar22 = (int *)((uint)piVar22 & (uint)((int)piVar9 + -1));
      }
      else if (piVar9 <= piVar22) {
        piVar22 = (int *)((int)piVar22 - (int)piVar9 * ((uint)piVar22 / (uint)piVar9));
      }
      *(int **)(*unaff_r8 + (int)piVar22 * 4) = piVar17;
    }
  }
  else {
    piVar14 = (int *)((int)piVar9 * 2);
    if (piVar9 < (int *)0x3) {
      piVar14 = (int *)((int)piVar14 + 1);
    }
    else if (((uint)((int)piVar9 + -1) & (uint)piVar9) != 0) {
      piVar14 = (int *)((int)piVar14 + 1);
    }
LAB_0c8d5480:
    fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
    piVar15 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
    if (piVar15 < piVar14) {
      piVar15 = piVar14;
    }
    if (piVar15 == (int *)0x1) {
      piVar9 = (int *)unaff_r8[1];
      if ((int *)0x1 < piVar9) {
        piVar14 = (int *)0x1;
        piVar15 = (int *)0x2;
        goto LAB_0c8d5a5a;
      }
      puVar12 = (undefined4 *)FUN_0c689664(8);
      iVar13 = *unaff_r8;
      *unaff_r8 = (int)puVar12;
      if (iVar13 != 0) {
        piVar15 = (int *)0x2;
        goto LAB_0c8d54ca;
      }
      piVar15 = (int *)0x2;
      *puVar12 = 0;
      unaff_r8[1] = 2;
LAB_0c8d54e6:
      iVar13 = 4;
      do {
        *(undefined4 *)(*unaff_r8 + iVar13) = 0;
        iVar13 = iVar13 + 4;
      } while (iVar13 != (int)piVar15 * 4);
      piVar22 = (int *)unaff_r8[2];
      if (piVar22 != (int *)0x0) {
        pcVar5 = (char *)((int)piVar15 + -1);
        piVar9 = (int *)piVar22[1];
        if (((uint)pcVar5 & (uint)piVar15) != 0) {
          if (piVar15 <= piVar9) {
            piVar9 = (int *)((int)piVar9 - (int)piVar15 * ((uint)piVar9 / (uint)piVar15));
          }
          *(undefined4 *)(*unaff_r8 + (int)piVar9 * 4) = 0x2013d3c0;
          piVar14 = (int *)*piVar22;
joined_r0x0c8d5524:
          if (piVar14 != (int *)0x0) {
            do {
              piVar16 = (int *)piVar14[1];
              if (piVar15 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar15 * ((uint)piVar16 / (uint)piVar15));
              }
              if (piVar16 != piVar9) {
                if (*(int *)(*unaff_r8 + (int)piVar16 * 4) != 0) goto code_r0x0c8d5536;
                *(int **)(*unaff_r8 + (int)piVar16 * 4) = piVar22;
              }
              piVar20 = (int *)*piVar14;
              piVar9 = piVar16;
              piVar22 = piVar14;
              piVar14 = piVar20;
              if (piVar20 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c8d5572;
        }
LAB_0c8d631c:
        *(undefined4 *)(*unaff_r8 + ((uint)piVar9 & (uint)pcVar5) * 4) = 0x2013d3c0;
        uVar19 = (uint)piVar9 & (uint)pcVar5;
        piVar9 = (int *)*piVar22;
        while (piVar14 = piVar9, piVar14 != (int *)0x0) {
          uVar18 = piVar14[1] & (uint)pcVar5;
          if (uVar18 != uVar19) {
            if (*(int *)(*unaff_r8 + uVar18 * 4) == 0) {
              *(int **)(*unaff_r8 + uVar18 * 4) = piVar22;
            }
            else {
              *piVar22 = *piVar14;
              *piVar14 = **(int **)(*unaff_r8 + uVar18 * 4);
              **(undefined4 **)(*unaff_r8 + uVar18 * 4) = piVar14;
              piVar14 = piVar22;
              uVar18 = uVar19;
            }
          }
          uVar19 = uVar18;
          piVar22 = piVar14;
          piVar9 = (int *)*piVar14;
        }
      }
LAB_0c8d5572:
      piVar9 = (int *)unaff_r8[1];
    }
    else {
      piVar14 = (int *)((int)piVar15 + -1);
      if (((uint)piVar14 & (uint)piVar15) != 0) {
        piVar15 = (int *)FUN_0c14b6ec(piVar15);
      }
      piVar9 = (int *)unaff_r8[1];
      if (piVar9 < piVar15) {
        cVar24 = (int)(piVar15 + -0x10000000) < 0;
        if (piVar15 < (int *)0x40000000) {
          puVar12 = (undefined4 *)FUN_0c689664((int)piVar15 << 2);
          iVar13 = *unaff_r8;
          *unaff_r8 = (int)puVar12;
          if (iVar13 != 0) {
LAB_0c8d54ca:
            FUN_0c688864(iVar13,unaff_r8[1] << 2);
            puVar12 = (undefined4 *)*unaff_r8;
          }
          pcVar5 = (char *)0x0;
          unaff_r8[1] = (int)piVar15;
          *puVar12 = 0;
          if (piVar15 != (int *)0x1) goto LAB_0c8d54e6;
          piVar22 = (int *)unaff_r8[2];
          if (piVar22 != (int *)0x0) {
            piVar9 = (int *)piVar22[1];
            goto LAB_0c8d631c;
          }
          goto LAB_0c8d5572;
        }
        goto LAB_0c8d8c1a;
      }
LAB_0c8d5a5a:
      piVar22 = piVar15;
      if (piVar22 < piVar9) {
        fVar26 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
        piVar15 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
        if ((piVar9 < (int *)0x3) ||
           (piVar14 = (int *)((int)piVar9 + -1), ((uint)piVar14 & (uint)piVar9) != 0)) {
          piVar15 = (int *)FUN_0c14b6ec();
          if (piVar22 < piVar15) {
LAB_0c8d5b88:
            piVar22 = piVar15;
            if (piVar9 <= piVar15) goto LAB_0c8d5572;
          }
          else {
LAB_0c8d6670:
            if (piVar22 == (int *)0x0) {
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
              iVar10 = (int)piVar6 << 2;
              piVar9 = (int *)0x0;
              unaff_r7[8] = iVar10;
              goto LAB_0c8d4f54;
            }
          }
LAB_0c8d5aa0:
          cVar24 = (int)(piVar22 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar22) {
LAB_0c8d8c1a:
            uVar29 = heapcheck();
            if (cVar24 == '\0') {
              uVar29 = CONCAT44(uRam00000023,0x13);
              piStack_c = piVar9;
              piStack_10 = piVar17;
              unaff_r7 = auStack_28;
              piVar14 = (int *)0x0;
              piVar22 = (int *)0x3f800000;
              piVar9 = piRam00000013;
            }
            piVar6 = (int *)uVar29;
            unaff_r7[5] = (int)((ulonglong)uVar29 >> 0x20);
            iVar13 = piVar6[3];
            piVar6[4] = (int)piVar22;
            *piVar6 = (int)piVar14;
            uVar19 = piVar6[1];
            piVar17 = (int *)piVar6[2];
            piVar6[3] = (int)piVar14;
            unaff_r7[1] = piVar9;
            unaff_r7[2] = uVar19;
            piVar6[1] = (int)piVar14;
            unaff_r7[3] = piVar17;
            piVar6[2] = (int)piVar14;
            unaff_r7[4] = iVar13;
            if (iVar13 != 0) {
              uVar18 = piVar17[1];
              if ((uVar19 & uVar19 - 1) == 0) {
                uVar18 = uVar18 & uVar19 - 1;
              }
              else if (uVar19 <= uVar18) {
                uVar18 = uVar18 - uVar19 * (uVar18 / uVar19);
              }
              piVar9[uVar18] = (int)(unaff_r7 + 3);
              if (piVar6[3] != 0) {
                uVar19 = piVar6[1];
                uVar18 = *(uint *)(piVar6[2] + 4);
                if ((uVar19 & uVar19 - 1) == 0) {
                  uVar18 = uVar18 & uVar19 - 1;
                }
                else if (uVar19 <= uVar18) {
                  uVar18 = uVar18 - uVar19 * (uVar18 / uVar19);
                }
                *(int **)(*piVar6 + uVar18 * 4) = piVar6 + 2;
              }
              piVar17 = (int *)unaff_r7[3];
            }
            if (piVar17 != (int *)0x0) {
              bVar1 = *(byte *)(piVar17 + 5);
              piVar22 = (int *)*piVar17;
              while( true ) {
                piVar9 = piVar22;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar17[7],piVar17[5] & 0xfffffffe);
                  FUN_0c688864(piVar17,0x24);
                }
                else {
                  FUN_0c688864(piVar17,0x24);
                }
                if (piVar9 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar9 + 5);
                piVar22 = (int *)*piVar9;
                piVar17 = piVar9;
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
          if ((int *)0x1 < piVar15) {
            piVar14 = (int *)(0x20 - LZCOUNT((char *)((int)piVar15 + -1)));
            piVar15 = (int *)(1 << ((uint)piVar14 & 0xff));
            if (piVar22 < piVar15) goto LAB_0c8d5b88;
            goto LAB_0c8d5aa0;
          }
          if (piVar15 < piVar22 || (int)piVar15 - (int)piVar22 == 0) goto LAB_0c8d6670;
          piVar22 = (int *)0x1;
        }
        unaff_r7[9] = piVar22;
        puVar12 = (undefined4 *)FUN_0c689664((int)piVar22 * 4);
        iVar13 = *unaff_r8;
        uVar19 = unaff_r7[9];
        *unaff_r8 = (int)puVar12;
        if (iVar13 == 0) {
          unaff_r8[1] = uVar19;
        }
        else {
          iVar10 = unaff_r8[1];
          unaff_r7[9] = uVar19;
          FUN_0c688864(iVar13,iVar10 << 2);
          uVar19 = unaff_r7[9];
          puVar12 = (undefined4 *)*unaff_r8;
          unaff_r8[1] = uVar19;
        }
        *puVar12 = 0;
        if (uVar19 == 1) {
          piVar22 = (int *)unaff_r8[2];
          if (piVar22 != (int *)0x0) {
            uVar23 = 0;
            uVar18 = piVar22[1];
LAB_0c8d8750:
            *(undefined4 *)(*unaff_r8 + (uVar18 & uVar23) * 4) = 0x2013d3c0;
            uVar19 = uVar18 & uVar23;
            piVar9 = (int *)*piVar22;
            while (piVar14 = piVar9, piVar14 != (int *)0x0) {
              uVar18 = uVar23 & piVar14[1];
              if (uVar18 != uVar19) {
                if (*(int *)(*unaff_r8 + uVar18 * 4) == 0) {
                  *(int **)(*unaff_r8 + uVar18 * 4) = piVar22;
                }
                else {
                  *piVar22 = *piVar14;
                  *piVar14 = **(undefined4 **)(*unaff_r8 + uVar18 * 4);
                  **(int **)(*unaff_r8 + uVar18 * 4) = (int)piVar14;
                  piVar14 = piVar22;
                  uVar18 = uVar19;
                }
              }
              uVar19 = uVar18;
              piVar22 = piVar14;
              piVar9 = (int *)*piVar14;
            }
          }
        }
        else {
          iVar13 = 4;
          do {
            *(undefined4 *)(*unaff_r8 + iVar13) = 0;
            iVar13 = iVar13 + 4;
          } while ((int)piVar22 * 4 - iVar13 != 0);
          piVar22 = (int *)unaff_r8[2];
          if (piVar22 != (int *)0x0) {
            uVar23 = uVar19 - 1;
            uVar18 = piVar22[1];
            if ((uVar23 & uVar19) == 0) goto LAB_0c8d8750;
            if (uVar19 <= uVar18) {
              uVar18 = uVar18 - uVar19 * (uVar18 / uVar19);
            }
            *(undefined4 *)(*unaff_r8 + uVar18 * 4) = 0x2013d3c0;
            for (piVar9 = (int *)*piVar22; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
              uVar23 = piVar9[1];
              if (uVar19 <= uVar23) {
                uVar23 = uVar23 - uVar19 * (uVar23 / uVar19);
              }
              if (uVar23 != uVar18) {
                if (*(int *)(*unaff_r8 + uVar23 * 4) == 0) {
                  *(int **)(*unaff_r8 + uVar23 * 4) = piVar22;
                }
                else {
                  *piVar22 = *piVar9;
                  *piVar9 = **(int **)(*unaff_r8 + uVar23 * 4);
                  **(undefined4 **)(*unaff_r8 + uVar23 * 4) = piVar9;
                  piVar9 = piVar22;
                  uVar23 = uVar18;
                }
              }
              piVar22 = piVar9;
              uVar18 = uVar23;
            }
          }
        }
        goto LAB_0c8d5572;
      }
    }
    iVar13 = *unaff_r8;
    if (((uint)((int)piVar9 + -1) & (uint)piVar9) == 0) {
      piVar6 = (int *)((uint)piVar6 & (uint)((int)piVar9 + -1));
LAB_0c8d59d0:
      iVar10 = (int)piVar6 << 2;
      unaff_r7[8] = iVar10;
      goto LAB_0c8d4f54;
    }
    if (piVar6 < piVar9) goto LAB_0c8d59d0;
    iVar10 = ((int)piVar6 - (int)piVar9 * ((uint)piVar6 / (uint)piVar9)) * 4;
    unaff_r7[8] = iVar10;
    piVar22 = *(int **)(iVar13 + iVar10);
    if (piVar22 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
    *piVar17 = *piVar22;
    *piVar22 = (int)piVar17;
  }
  unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c8d4f6c:
  iVar13 = unaff_r7[10];
  unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
  unaff_r7[10] = (undefined4 *)(iVar13 + 0x14);
  if ((undefined4 *)(iVar13 + 0x14) == unaff_r7 + 0x2a8) {
    uVar21 = unaff_r7[1];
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
    FUN_0c688864(uVar21,0x20);
    if (piRam2013d410 != (int *)0x0) {
      piVar22 = (int *)0x2013d3b0;
      piVar17 = piRam2013d410;
LAB_0c8d4fdc:
      do {
        piVar6 = piVar22;
        piVar9 = piVar22;
        if (piRam2013d3b0 != (int *)0x0) {
          iVar13 = piRam2013d3b0[4];
          piVar6 = piRam2013d3b0;
          do {
            if (piVar17[2] < iVar13) {
              piVar14 = (int *)*piVar6;
              piVar9 = piVar6;
            }
            else {
              if (piVar17[2] <= iVar13) {
                if (*piVar9 != 0) {
                  piVar17 = (int *)*piVar17;
                  if (piVar17 == (int *)0x0) goto LAB_0c8d50e8;
                  goto LAB_0c8d4fdc;
                }
                break;
              }
              piVar14 = (int *)piVar6[1];
              piVar9 = piVar6 + 1;
            }
            if (piVar14 == (int *)0x0) break;
            iVar13 = piVar14[4];
            piVar6 = piVar14;
          } while( true );
        }
        piVar14 = (int *)FUN_0c689664(0x14);
        iVar13 = piVar17[2];
        *piVar14 = 0;
        piVar14[1] = 0;
        piVar14[4] = iVar13;
        piVar14[2] = (int)piVar6;
        *piVar9 = (int)piVar14;
        piVar6 = piRam2013d3b0;
        piVar15 = (int *)*piRam2013d3ac;
        if (piVar15 != (int *)0x0) {
          piVar14 = (int *)*piVar9;
          piRam2013d3ac = piVar15;
        }
        bVar25 = piVar14 == piRam2013d3b0;
        if (bVar25) {
          piVar15 = (int *)0x1;
        }
        uVar11 = SUB41(piVar15,0);
        if (!bVar25) {
          uVar11 = 0;
        }
        *(undefined1 *)(piVar14 + 3) = uVar11;
        if (!bVar25) {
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
                  iVar13 = *piVar6;
                  piVar9[1] = iVar13;
                  if (iVar13 != 0) {
                    *(int **)(iVar13 + 8) = piVar9;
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
                iVar13 = *(int *)(iVar10 + 4);
                *piVar16 = iVar13;
                if (iVar13 != 0) {
                  *(int **)(iVar13 + 8) = piVar16;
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
                iVar13 = piVar14[1];
                *piVar9 = iVar13;
                if (iVar13 != 0) {
                  *(int **)(iVar13 + 8) = piVar9;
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
              iVar13 = *piVar9;
              piVar16[1] = iVar13;
              if (iVar13 != 0) {
                *(int **)(iVar13 + 8) = piVar16;
              }
              puVar12 = (undefined4 *)piVar16[2];
              piVar9[2] = (int)puVar12;
              piVar6 = (int *)*puVar12;
              if (piVar16 == piVar6) {
                *puVar12 = piVar9;
              }
              if (piVar16 != piVar6) {
                puVar12[1] = piVar9;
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
        piVar17 = (int *)*piVar17;
      } while (piVar17 != (int *)0x0);
    }
LAB_0c8d50e8:
    piVar17 = *(int **)(unaff_r11 + 8);
    if (piVar17 != (int *)0x0) {
      piVar22 = (int *)0x2013d3b0;
LAB_0c8d50fc:
      do {
        piVar6 = piVar22;
        piVar9 = piVar22;
        if (piRam2013d3b0 != (int *)0x0) {
          iVar13 = piRam2013d3b0[4];
          piVar6 = piRam2013d3b0;
          do {
            if (piVar17[2] < iVar13) {
              piVar14 = (int *)*piVar6;
              piVar9 = piVar6;
            }
            else {
              if (piVar17[2] <= iVar13) {
                if (*piVar9 != 0) {
                  piVar17 = (int *)*piVar17;
                  if (piVar17 == (int *)0x0) goto LAB_0c8d5208;
                  goto LAB_0c8d50fc;
                }
                break;
              }
              piVar14 = (int *)piVar6[1];
              piVar9 = piVar6 + 1;
            }
            if (piVar14 == (int *)0x0) break;
            iVar13 = piVar14[4];
            piVar6 = piVar14;
          } while( true );
        }
        piVar14 = (int *)FUN_0c689664(0x14);
        iVar13 = piVar17[2];
        *piVar14 = 0;
        piVar14[1] = 0;
        piVar14[4] = iVar13;
        piVar14[2] = (int)piVar6;
        *piVar9 = (int)piVar14;
        piVar6 = piRam2013d3b0;
        piVar15 = (int *)*piRam2013d3ac;
        if (piVar15 != (int *)0x0) {
          piVar14 = (int *)*piVar9;
          piRam2013d3ac = piVar15;
        }
        bVar25 = piVar14 == piRam2013d3b0;
        if (bVar25) {
          piVar15 = (int *)0x1;
        }
        uVar11 = SUB41(piVar15,0);
        if (!bVar25) {
          uVar11 = 0;
        }
        *(undefined1 *)(piVar14 + 3) = uVar11;
        if (!bVar25) {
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
                  iVar13 = *piVar6;
                  piVar9[1] = iVar13;
                  if (iVar13 != 0) {
                    *(int **)(iVar13 + 8) = piVar9;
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
                iVar13 = *(int *)(iVar10 + 4);
                *piVar16 = iVar13;
                if (iVar13 != 0) {
                  *(int **)(iVar13 + 8) = piVar16;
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
                iVar13 = piVar6[1];
                *piVar9 = iVar13;
                if (iVar13 != 0) {
                  *(int **)(iVar13 + 8) = piVar9;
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
              iVar13 = *piVar9;
              piVar16[1] = iVar13;
              if (iVar13 != 0) {
                *(int **)(iVar13 + 8) = piVar16;
              }
              puVar12 = (undefined4 *)piVar16[2];
              piVar9[2] = (int)puVar12;
              piVar6 = (int *)*puVar12;
              if (piVar16 == piVar6) {
                *puVar12 = piVar9;
              }
              if (piVar16 != piVar6) {
                puVar12[1] = piVar9;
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
        piVar17 = (int *)*piVar17;
      } while (piVar17 != (int *)0x0);
    }
LAB_0c8d5208:
    FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
    FUN_0c8d2058(0x2013d3b8,0x2013d38c);
    return;
  }
  goto LAB_0c8d4df6;
code_r0x0c8d5536:
  *piVar22 = *piVar14;
  *piVar14 = **(int **)(*unaff_r8 + (int)piVar16 * 4);
  **(undefined4 **)(*unaff_r8 + (int)piVar16 * 4) = piVar14;
  piVar14 = (int *)*piVar22;
  goto joined_r0x0c8d5524;
LAB_0c8d6be8:
  param_3 = (int *)unaff_r7[5];
  puVar12 = (undefined4 *)(unaff_r7[10] + 0x14);
  unaff_r7[10] = puVar12;
  goto joined_r0x0c8d4b1e;
LAB_0c8d71c2:
  param_2 = (int *)unaff_r7[0xb];
  unaff_r5 = 0x2013d3c0;
  *param_2 = unaff_r8[2];
  param_4 = *unaff_r8;
  unaff_r8[2] = (int)param_2;
  goto code_r0x0c8d71d4;
}


