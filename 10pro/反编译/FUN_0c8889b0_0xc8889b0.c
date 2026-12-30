// FUN_0c8889b0 @ 0xc8889b0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c8889b0(undefined4 param_1,undefined4 param_2,char *param_3)

{
  byte bVar1;
  ushort uVar2;
  uint *puVar3;
  char *pcVar4;
  byte *pbVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined4 uVar18;
  char *pcVar19;
  char *unaff_r6;
  uint *puVar20;
  int *piVar21;
  int iVar22;
  int *unaff_r7;
  short sVar23;
  uint *puVar24;
  char *unaff_r8;
  char *unaff_r9;
  uint uVar25;
  char *unaff_r10;
  int *unaff_r11;
  undefined4 *puVar26;
  undefined4 *in_r12;
  bool bVar27;
  undefined8 uVar28;
  
  do {
    if (-1 < (int)((uint)*(ushort *)(unaff_r10 + 0xe) << 0x15)) goto LAB_0c88859a;
    if ((int)((uint)*(ushort *)(unaff_r10 + 0xe) << 0x13) < 0) {
      pcVar19 = unaff_r10;
      if (param_3 == (char *)(0xd - (uint)(byte)unaff_r10[0xd])) {
LAB_0c888a4e:
        if (pcVar19 == unaff_r9) goto LAB_0c888a60;
        unaff_r7[4] = (int)param_3;
        iVar6 = FUN_0c130b48(unaff_r8);
        param_3 = (char *)unaff_r7[4];
        if (iVar6 == 0) goto LAB_0c888a60;
      }
    }
    else if (param_3 == *(char **)unaff_r10) {
      pcVar19 = *(char **)(unaff_r10 + 8);
      goto LAB_0c888a4e;
    }
    unaff_r10 = unaff_r10 + 0x20;
LAB_0c8889aa:
    if (unaff_r10 == unaff_r6) {
LAB_0c888b3e:
      if (unaff_r7[0x1f] != 0 || unaff_r7[0x1e] != 0) {
        piVar21 = *(int **)(unaff_r7[5] + 4);
        piVar13 = *(int **)(unaff_r7[5] + 8);
        if (piVar13 == piVar21) {
          uVar25 = (int)piVar13 - *(int *)unaff_r7[5];
          iVar6 = (int)uVar25 >> 3;
          uVar12 = iVar6 * -0x45d1745d + 1;
          if (0x2e8ba2e < uVar12) {
LAB_0c888efa:
            heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar17 = 0x2e8ba2e;
          if (((uVar25 < 0x7fffff91) && (uVar17 = uVar12, uVar12 <= (uint)(iVar6 * 0x745d1746))) &&
             (uVar17 = iVar6 * 0x745d1746, iVar6 * 0x745d1746 == 0)) {
            iVar6 = 0;
            unaff_r10 = (char *)0x0;
          }
          else {
            iVar6 = FUN_0c689664(uVar17 * 0x58);
            unaff_r10 = (char *)(uVar17 * 0x58 + iVar6);
          }
          puVar11 = (undefined4 *)(iVar6 + uVar25);
          if (puVar11 != (undefined4 *)0x0) {
            *(int *)(iVar6 + uVar25) = unaff_r7[0x1e];
            iVar6 = unaff_r7[0x20];
            iVar9 = unaff_r7[0x21];
            iVar14 = unaff_r7[0x22];
            puVar11[1] = unaff_r7[0x1f];
            puVar11[2] = iVar6;
            puVar11[3] = iVar9;
            puVar11[4] = iVar14;
            iVar6 = unaff_r7[0x24];
            iVar9 = unaff_r7[0x25];
            iVar14 = unaff_r7[0x26];
            puVar11[5] = unaff_r7[0x23];
            puVar11[6] = iVar6;
            puVar11[7] = iVar9;
            puVar11[8] = iVar14;
            iVar6 = unaff_r7[0x28];
            iVar9 = unaff_r7[0x29];
            bVar1 = *(byte *)(unaff_r7 + 0x2b);
            iVar14 = unaff_r7[0x2a];
            puVar11[9] = unaff_r7[0x27];
            puVar11[10] = iVar6;
            puVar11[0xb] = iVar9;
            puVar11[0xc] = iVar14;
            if ((bVar1 & 1) == 0) {
              iVar6 = unaff_r11[1];
              iVar9 = unaff_r11[2];
              puVar11[0xd] = *unaff_r11;
              puVar11[0xe] = iVar6;
              puVar11[0xf] = iVar9;
            }
            else {
              uVar12 = unaff_r7[0x2c];
              iVar6 = unaff_r7[0x2d];
              if (uVar12 < 0xb) {
                *(char *)(puVar11 + 0xd) = (char)(uVar12 << 1);
                iVar9 = (int)puVar11 + 0x35;
              }
              else {
                unaff_r7[4] = iVar6;
                if (0xffffffef < uVar12) goto LAB_0c888efa;
                uVar25 = uVar12 + 0x10 & 0xfffffff0;
                iVar9 = FUN_0c689664(uVar25);
                puVar11[0xd] = uVar25 | 1;
                puVar11[0xe] = uVar12;
                iVar6 = unaff_r7[4];
                puVar11[0xf] = iVar9;
              }
              func_0x0c4c7d80(iVar9,iVar6,uVar12 + 1);
            }
            puVar11[0x10] = unaff_r7[0x2e];
            puVar11[0x12] = unaff_r7[0x30];
            puVar11[0x13] = unaff_r7[0x31];
            puVar11[0x14] = unaff_r7[0x32];
            puVar11[0x15] = unaff_r7[0x33];
            puVar11[0x11] = unaff_r7[0x2f];
          }
          puVar26 = puVar11 + 0x16;
          puVar15 = *(undefined4 **)unaff_r7[5];
          in_r12 = (undefined4 *)((int *)unaff_r7[5])[1];
          if (in_r12 != puVar15) {
            unaff_r7[2] = (int)in_r12;
            unaff_r7[3] = (int)puVar26;
            *unaff_r7 = (int)puVar11;
            unaff_r7[1] = (int)unaff_r10;
            unaff_r7[4] = (int)puVar15;
            do {
              puVar15 = in_r12 + -0x16;
              puVar11[-0x16] = *puVar15;
              uVar18 = in_r12[-0x14];
              uVar10 = in_r12[-0x13];
              uVar16 = in_r12[-0x12];
              puVar11[-0x15] = in_r12[-0x15];
              puVar11[-0x14] = uVar18;
              puVar11[-0x13] = uVar10;
              puVar11[-0x12] = uVar16;
              uVar18 = in_r12[-0x10];
              uVar10 = in_r12[-0xf];
              uVar16 = in_r12[-0xe];
              puVar11[-0x11] = in_r12[-0x11];
              puVar11[-0x10] = uVar18;
              puVar11[-0xf] = uVar10;
              puVar11[-0xe] = uVar16;
              uVar18 = in_r12[-0xc];
              uVar10 = in_r12[-0xb];
              puVar11[-0xd] = in_r12[-0xd];
              puVar11[-0xc] = uVar18;
              puVar11[-0xb] = uVar10;
              puVar11[-10] = in_r12[-10];
              uVar18 = in_r12[-8];
              uVar10 = in_r12[-7];
              puVar11[-9] = in_r12[-9];
              puVar11[-8] = uVar18;
              puVar11[-7] = uVar10;
              in_r12[-9] = 0;
              in_r12[-8] = 0;
              in_r12[-7] = 0;
              puVar11[-6] = in_r12[-6];
              puVar11[-4] = in_r12[-4];
              puVar11[-3] = in_r12[-3];
              puVar11[-2] = in_r12[-2];
              puVar11[-1] = in_r12[-1];
              puVar11[-5] = in_r12[-5];
              in_r12 = puVar15;
              puVar11 = puVar11 + -0x16;
            } while ((undefined4 *)unaff_r7[4] != puVar15);
            puVar26 = (undefined4 *)unaff_r7[3];
            unaff_r10 = (char *)unaff_r7[1];
            in_r12 = (undefined4 *)(unaff_r7[2] + -0x58);
            puVar11 = (undefined4 *)
                      (*unaff_r7 +
                      (((uint)((int)in_r12 - unaff_r7[4]) >> 3) * 0x1a2e8ba3 & 0x1fffffff) * -0x58 +
                      -0x58);
          }
          piVar13 = (int *)unaff_r7[5];
          iVar9 = *piVar13;
          *piVar13 = (int)puVar11;
          iVar6 = piVar13[1];
          iVar14 = piVar13[2];
          piVar13[1] = (int)puVar26;
          piVar13[2] = (int)unaff_r10;
          if (iVar9 == iVar6) {
            if (iVar9 == 0) goto LAB_0c888bba;
          }
          else {
            do {
              while (iVar22 = iVar6 + -0x58, -1 < (int)((uint)*(byte *)(iVar6 + -0x24) << 0x1f)) {
                iVar6 = iVar22;
                if (iVar9 == iVar22) goto LAB_0c888d9a;
              }
              FUN_0c688864(*(undefined4 *)(iVar6 + -0x1c),*(uint *)(iVar6 + -0x24) & 0xfffffffe);
              iVar6 = iVar22;
            } while (iVar9 != iVar22);
          }
LAB_0c888d9a:
          FUN_0c688864(iVar9,iVar14 - iVar9);
        }
        else {
          if (piVar21 != (int *)0x0) {
            *piVar21 = unaff_r7[0x1e];
            iVar6 = unaff_r7[0x20];
            iVar9 = unaff_r7[0x21];
            iVar14 = unaff_r7[0x22];
            piVar21[1] = unaff_r7[0x1f];
            piVar21[2] = iVar6;
            piVar21[3] = iVar9;
            piVar21[4] = iVar14;
            iVar6 = unaff_r7[0x24];
            iVar9 = unaff_r7[0x25];
            iVar14 = unaff_r7[0x26];
            piVar21[5] = unaff_r7[0x23];
            piVar21[6] = iVar6;
            piVar21[7] = iVar9;
            piVar21[8] = iVar14;
            iVar6 = unaff_r7[0x28];
            iVar9 = unaff_r7[0x29];
            piVar21[9] = unaff_r7[0x27];
            piVar21[10] = iVar6;
            piVar21[0xb] = iVar9;
            piVar21[0xc] = unaff_r7[0x2a];
            if ((int)((uint)*(byte *)(unaff_r7 + 0x2b) << 0x1f) < 0) {
              uVar12 = unaff_r7[0x2c];
              iVar6 = unaff_r7[0x2d];
              if (uVar12 < 0xb) {
                *(char *)(piVar21 + 0xd) = (char)(uVar12 << 1);
                iVar9 = (int)piVar21 + 0x35;
              }
              else {
                if (0xffffffef < uVar12) goto LAB_0c888efa;
                unaff_r10 = (char *)(uVar12 + 0x10 & 0xfffffff0);
                unaff_r7[4] = iVar6;
                iVar9 = FUN_0c689664(unaff_r10);
                piVar21[0xd] = (uint)unaff_r10 | 1;
                piVar21[0xe] = uVar12;
                iVar6 = unaff_r7[4];
                piVar21[0xf] = iVar9;
              }
              func_0x0c4c7d80(iVar9,iVar6,uVar12 + 1);
            }
            else {
              iVar6 = unaff_r11[1];
              iVar9 = unaff_r11[2];
              piVar21[0xd] = *unaff_r11;
              piVar21[0xe] = iVar6;
              piVar21[0xf] = iVar9;
            }
            piVar21[0x10] = unaff_r7[0x2e];
            in_r12 = (undefined4 *)unaff_r7[0x33];
            iVar9 = unaff_r7[0x32];
            iVar6 = unaff_r7[0x2f];
            iVar14 = unaff_r7[0x30];
            piVar21[0x13] = unaff_r7[0x31];
            piVar21[0x14] = iVar9;
            piVar21[0x11] = iVar6;
            piVar21[0x12] = iVar14;
            piVar21[0x15] = (int)in_r12;
          }
          *(int **)(unaff_r7[5] + 4) = piVar21 + 0x16;
        }
LAB_0c888bba:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x2b) << 0x1f) < 0) goto LAB_0c888be2;
        while (unaff_r7[7] = unaff_r7[7] + 0x10, *(short *)((int)unaff_r7 + 0x4e) != 4) {
          FUN_0c124180(0x2cc8eadc,0x5e5,0);
LAB_0c888be2:
          FUN_0c688864(unaff_r7[0x2d],unaff_r7[0x2b] & 0xfffffffe);
        }
        iVar6 = unaff_r7[0x12];
        while (uVar18 = 0, unaff_r7[7] + -0x10 != iVar6 + unaff_r7[0x10] * 0x10) {
          *(undefined2 *)(unaff_r7 + 9) = 0;
          *(undefined1 *)((int)unaff_r7 + 0x26) = 0;
          unaff_r7[0x27] = 0;
          unaff_r7[0x28] = 0;
          unaff_r7[0x29] = 0;
          unaff_r7[0x1e] = 0;
          unaff_r7[0x1f] = 0;
          *(undefined1 *)(unaff_r7 + 0x20) = 0;
          unaff_r7[0x21] = 0;
          *(undefined1 *)(unaff_r7 + 0x22) = 0;
          unaff_r7[0x23] = 0;
          unaff_r7[0x24] = 0x3f800000;
          unaff_r7[0x25] = 0x3f800000;
          unaff_r7[0x26] = 0x3f800000;
          iVar6 = FUN_0c9718a4(unaff_r7[9]);
          unaff_r7[0x2a] = iVar6;
          unaff_r7[0x2b] = 0;
          unaff_r7[0x2f] = 0;
          unaff_r7[0x30] = 0;
          unaff_r7[0x31] = 0;
          unaff_r7[0x32] = 0;
          unaff_r7[0x2c] = 0;
          unaff_r7[0x2d] = 0;
          unaff_r7[0x2e] = 0x3f800000;
          unaff_r7[0x33] = 0;
          unaff_r11 = unaff_r7 + 0x2b;
          pcVar19 = (char *)0x2cc9d57c;
          do {
            pcVar7 = pcVar19;
            pcVar19 = pcVar7 + 1;
          } while (*pcVar19 != '\0');
          iVar6 = unaff_r7[7];
          if (*(short *)(iVar6 + -2) != 3) goto LAB_0c8885d2;
          unaff_r10 = *(char **)(iVar6 + -8);
          pcVar19 = unaff_r10 + *(int *)(iVar6 + -0x10) * 0x20;
          sVar23 = 3;
          if (unaff_r10 != pcVar19) {
            pcVar7 = pcVar7 + -0x2cc9d57b;
            do {
              if (-1 < (int)((uint)*(ushort *)(unaff_r10 + 0xe) << 0x15)) goto LAB_0c88859a;
              if ((int)((uint)*(ushort *)(unaff_r10 + 0xe) << 0x13) < 0) {
                pcVar4 = unaff_r10;
                if (pcVar7 == (char *)(0xd - (uint)(byte)unaff_r10[0xd])) {
LAB_0c888558:
                  if (pcVar4 != (char *)0x2cc9d57c) {
                    unaff_r7[4] = (int)pcVar7;
                    iVar6 = FUN_0c130b48(0x2cc9d57c);
                    pcVar7 = (char *)unaff_r7[4];
                    if (iVar6 != 0) goto LAB_0c888456;
                  }
                  if (pcVar19 != unaff_r10) {
                    FUN_0c87b1a0(unaff_r7[6],unaff_r10 + 0x10,unaff_r7 + 0x1f);
                    if (unaff_r7[0x1f] == 0) goto LAB_0c8884b0;
                    sVar23 = *(short *)(unaff_r7[7] + -2);
                  }
                  break;
                }
              }
              else if (pcVar7 == *(char **)unaff_r10) {
                pcVar4 = *(char **)(unaff_r10 + 8);
                goto LAB_0c888558;
              }
LAB_0c888456:
              unaff_r10 = unaff_r10 + 0x20;
            } while (unaff_r10 != pcVar19);
          }
          unaff_r9 = (char *)0x2cba21cc;
          pcVar19 = (char *)0x2cba21cc;
          do {
            pcVar7 = pcVar19;
            pcVar19 = pcVar7 + 1;
          } while (*pcVar19 != '\0');
          if (sVar23 != 3) goto LAB_0c8885d2;
          unaff_r10 = *(char **)(unaff_r7[7] + -8);
          pcVar19 = unaff_r10 + *(int *)(unaff_r7[7] + -0x10) * 0x20;
          if (pcVar19 == unaff_r10) goto LAB_0c8884b0;
          unaff_r8 = pcVar7 + -0x2cba21cb;
          while ((int)((uint)*(ushort *)(unaff_r10 + 0xe) << 0x15) < 0) {
            if ((int)((uint)*(ushort *)(unaff_r10 + 0xe) << 0x13) < 0) {
              pcVar7 = unaff_r10;
              if (unaff_r8 == (char *)(0xd - (uint)(byte)unaff_r10[0xd])) {
LAB_0c88860a:
                if ((pcVar7 == (char *)0x2cba21cc) ||
                   (iVar6 = FUN_0c130b48(0x2cba21cc,pcVar7,unaff_r8), iVar6 == 0)) {
                  if (unaff_r10 != pcVar19) {
                    pcVar4 = (char *)unaff_r7[0x1e];
                    unaff_r7[0x1e] = (uint)pcVar4 | 0x20;
                    pcVar8 = (char *)(*(ushort *)(unaff_r10 + 0x1e) & 0x20);
                    pcVar7 = unaff_r10;
                    if ((*(ushort *)(unaff_r10 + 0x1e) & 0x20) == 0) goto LAB_0c888744;
                    unaff_r8 = (char *)0x2cb34fd4;
                    unaff_r7[0x33] = *(int *)(unaff_r10 + 0x10);
                    pcVar19 = (char *)0x2cb34fd4;
                    do {
                      pcVar8 = pcVar19;
                      pcVar19 = pcVar8 + 1;
                    } while (*pcVar19 != '\0');
                    iVar6 = unaff_r7[7];
                    if (*(short *)(iVar6 + -2) != 3) goto LAB_0c8885d2;
                    unaff_r10 = *(char **)(iVar6 + -8);
                    unaff_r9 = unaff_r10 + *(int *)(iVar6 + -0x10) * 0x20;
                    in_r12 = (undefined4 *)0x3;
                    if (unaff_r10 == unaff_r9) goto LAB_0c8886f2;
                    pcVar8 = pcVar8 + -0x2cb34fd3;
                    unaff_r7[4] = 3;
                    while ((int)((uint)*(ushort *)(unaff_r10 + 0xe) << 0x15) < 0) {
                      if ((int)((uint)*(ushort *)(unaff_r10 + 0xe) << 0x13) < 0) {
                        pcVar7 = unaff_r10;
                        if (pcVar8 == (char *)(0xd - (uint)(byte)unaff_r10[0xd])) goto LAB_0c8886aa;
                      }
                      else if (pcVar8 == *(char **)unaff_r10) {
                        pcVar7 = *(char **)(unaff_r10 + 8);
                        goto LAB_0c8886aa;
                      }
LAB_0c88868c:
                      unaff_r10 = unaff_r10 + 0x20;
                      if (unaff_r10 == unaff_r9) {
                        in_r12 = (undefined4 *)unaff_r7[4];
LAB_0c8886f2:
                        pcVar19 = (char *)0x2cb397b4;
                        do {
                          pcVar7 = pcVar19;
                          pcVar19 = pcVar7 + 1;
                        } while (*pcVar19 != '\0');
                        if (in_r12 == (undefined4 *)0x3) {
                          unaff_r9 = pcVar7 + -0x2cb397b3;
                          pcVar19 = *(char **)(unaff_r7[7] + -8);
                          unaff_r10 = pcVar19 + *(int *)(unaff_r7[7] + -0x10) * 0x20;
                          in_r12 = (undefined4 *)0x3;
                          for (; pcVar19 != unaff_r10; pcVar19 = pcVar19 + 0x20) {
                            if (-1 < (int)((uint)*(ushort *)(pcVar19 + 0xe) << 0x15))
                            goto LAB_0c88859a;
                            if ((int)((uint)*(ushort *)(pcVar19 + 0xe) << 0x13) < 0) {
                              pcVar4 = pcVar19;
                              if (unaff_r9 == (char *)(0xd - (uint)(byte)pcVar19[0xd])) {
LAB_0c888766:
                                if (pcVar4 != (char *)0x2cb397b4) {
                                  uVar28 = FUN_0c130b48(0x2cb397b4,pcVar4,unaff_r9);
                                  pcVar4 = (char *)((ulonglong)uVar28 >> 0x20);
                                  if ((int)uVar28 != 0) goto LAB_0c888734;
                                }
                                unaff_r7[0x1e] = unaff_r7[0x1e] | 8;
                                unaff_r8 = (char *)0x3;
                                pcVar7 = unaff_r10;
                                if (-1 < (int)((uint)*(ushort *)(pcVar19 + 0x1e) << 0x15))
                                goto LAB_0c888738;
                                bVar27 = -1 < (int)((uint)*(ushort *)(pcVar19 + 0x1e) << 0x13);
                                if (bVar27) {
                                  pcVar4 = *(char **)(pcVar19 + 0x18);
                                }
                                if (!bVar27) {
                                  pcVar4 = pcVar19 + 0x10;
                                }
                                iVar6 = FUN_0c87b0a8(unaff_r7[6],pcVar4);
                                unaff_r7[0x30] = iVar6;
                                sVar23 = *(short *)(unaff_r7[7] + -2);
                                goto LAB_0c8887a2;
                              }
                            }
                            else if (unaff_r9 == *(char **)pcVar19) {
                              pcVar4 = *(char **)(pcVar19 + 8);
                              goto LAB_0c888766;
                            }
LAB_0c888734:
                          }
                          sVar23 = 3;
LAB_0c8887a2:
                          unaff_r10 = (char *)0x2cc9bdb4;
                          pcVar19 = (char *)0x2cc9bdb4;
                          do {
                            pcVar7 = pcVar19;
                            pcVar19 = pcVar7 + 1;
                          } while (*pcVar7 != '\0');
                          if (sVar23 == 3) {
                            pcVar7 = pcVar7 + -0x2cc9bdb4;
                            unaff_r9 = *(char **)(unaff_r7[7] + -8);
                            unaff_r8 = unaff_r9 + *(int *)(unaff_r7[7] + -0x10) * 0x20;
                            in_r12 = (undefined4 *)0x3;
                            for (; pcVar19 = (char *)0x3, unaff_r9 != unaff_r8;
                                unaff_r9 = unaff_r9 + 0x20) {
                              if (-1 < (int)((uint)*(ushort *)(unaff_r9 + 0xe) << 0x15))
                              goto LAB_0c88859a;
                              if ((int)((uint)*(ushort *)(unaff_r9 + 0xe) << 0x13) < 0) {
                                pcVar4 = unaff_r9;
                                if (pcVar7 == (char *)(0xd - (uint)(byte)unaff_r9[0xd])) {
LAB_0c88885e:
                                  if (pcVar4 != (char *)0x2cc9bdb4) {
                                    unaff_r7[4] = (int)pcVar7;
                                    iVar6 = FUN_0c130b48(0x2cc9bdb4);
                                    pcVar7 = (char *)unaff_r7[4];
                                    if (iVar6 != 0) goto LAB_0c8887f0;
                                  }
                                  unaff_r7[0x1e] = unaff_r7[0x1e] | 1;
                                  pcVar7 = unaff_r10;
                                  if (-1 < (int)((uint)*(ushort *)(unaff_r9 + 0x1e) << 0x15))
                                  goto LAB_0c888738;
                                  if ((int)((uint)*(ushort *)(unaff_r9 + 0x1e) << 0x13) < 0) {
                                    pcVar19 = unaff_r9 + 0x10;
                                  }
                                  else {
                                    pcVar19 = *(char **)(unaff_r9 + 0x18);
                                  }
                                  iVar6 = FUN_0c9704d8(pcVar19);
                                  unaff_r7[0x2a] = iVar6;
                                  pcVar19 = (char *)(uint)*(ushort *)(unaff_r7[7] + -2);
                                  break;
                                }
                              }
                              else if (pcVar7 == *(char **)unaff_r9) {
                                pcVar4 = *(char **)(unaff_r9 + 8);
                                goto LAB_0c88885e;
                              }
LAB_0c8887f0:
                            }
                            unaff_r10 = (char *)0x2cc9d064;
                            pcVar7 = (char *)0x2cc9d064;
                            do {
                              pcVar4 = pcVar7;
                              pcVar7 = pcVar4 + 1;
                            } while (*pcVar4 != '\0');
                            if (pcVar19 == (char *)0x3) {
                              pcVar4 = pcVar4 + -0x2cc9d064;
                              unaff_r9 = *(char **)(unaff_r7[7] + -8);
                              unaff_r8 = unaff_r9 + *(int *)(unaff_r7[7] + -0x10) * 0x20;
                              in_r12 = (undefined4 *)0x3;
                              for (; unaff_r9 != unaff_r8; unaff_r9 = unaff_r9 + 0x20) {
                                if (-1 < (int)((uint)*(ushort *)(unaff_r9 + 0xe) << 0x15))
                                goto LAB_0c88859a;
                                if ((int)((uint)*(ushort *)(unaff_r9 + 0xe) << 0x13) < 0) {
                                  pcVar19 = unaff_r9;
                                  if (pcVar4 == (char *)(0xd - (uint)(byte)unaff_r9[0xd])) {
LAB_0c888924:
                                    if (pcVar19 != (char *)0x2cc9d064) {
                                      unaff_r7[4] = (int)pcVar4;
                                      iVar6 = FUN_0c130b48(0x2cc9d064);
                                      pcVar4 = (char *)unaff_r7[4];
                                      if (iVar6 != 0) goto LAB_0c888856;
                                    }
                                    unaff_r7[0x1e] = unaff_r7[0x1e] | 0x40;
                                    pcVar19 = (char *)0x3;
                                    pcVar7 = unaff_r10;
                                    if (-1 < (int)((uint)*(ushort *)(unaff_r9 + 0x1e) << 0x15))
                                    goto LAB_0c888738;
                                    if ((int)((uint)*(ushort *)(unaff_r9 + 0x1e) << 0x13) < 0) {
                                      pcVar19 = unaff_r9 + 0x10;
                                    }
                                    else {
                                      pcVar19 = *(char **)(unaff_r9 + 0x18);
                                    }
                                    FUN_0c15d974(unaff_r11,pcVar19);
                                    sVar23 = *(short *)(unaff_r7[7] + -2);
                                    goto LAB_0c8888c6;
                                  }
                                }
                                else if (pcVar4 == *(char **)unaff_r9) {
                                  pcVar19 = *(char **)(unaff_r9 + 8);
                                  goto LAB_0c888924;
                                }
LAB_0c888856:
                              }
                              sVar23 = 3;
LAB_0c8888c6:
                              unaff_r10 = (char *)0x2cc86ea8;
                              pcVar19 = (char *)0x2cc86ea8;
                              do {
                                pcVar7 = pcVar19;
                                pcVar19 = pcVar7 + 1;
                              } while (*pcVar7 != '\0');
                              if (sVar23 == 3) {
                                puVar24 = (uint *)0x2cc86ea8;
                                puVar11 = *(undefined4 **)(unaff_r7[7] + -8);
                                pcVar7 = pcVar7 + -0x2cc86ea8;
                                puVar15 = puVar11 + *(int *)(unaff_r7[7] + -0x10) * 8;
                                unaff_r7[4] = 3;
                                in_r12 = (undefined4 *)0x3;
                                for (; puVar11 != puVar15; puVar11 = puVar11 + 8) {
                                  if (-1 < (int)((uint)*(ushort *)((int)puVar11 + 0xe) << 0x15))
                                  goto LAB_0c88859a;
                                  if ((int)((uint)*(ushort *)((int)puVar11 + 0xe) << 0x13) < 0) {
                                    puVar26 = puVar11;
                                    if (pcVar7 == (char *)(0xd - (uint)*(byte *)((int)puVar11 + 0xd)
                                                          )) {
LAB_0c8889de:
                                      if (puVar26 != (undefined4 *)0x2cc86ea8) {
                                        unaff_r7[3] = (int)pcVar7;
                                        iVar6 = FUN_0c130b48(0x2cc86ea8);
                                        pcVar7 = (char *)unaff_r7[3];
                                        if (iVar6 != 0) goto LAB_0c88891c;
                                      }
                                      unaff_r7[0x1e] = unaff_r7[0x1e] | 2;
                                      uVar2 = *(ushort *)((int)puVar11 + 0x1e);
                                      uVar12 = (uint)uVar2;
                                      if ((uVar2 & 0x10) == 0) {
                                        FUN_0c124180(0x2cc8eadc,0x677);
                                        goto LAB_0c888ed2;
                                      }
                                      if ((int)(uVar12 << 0x16) < 0) {
                                        uVar28 = *(undefined8 *)(puVar11 + 4);
                                      }
                                      else if ((int)(uVar12 << 0x1a) < 0) {
                                        uVar28 = FUN_0c67ddd8(puVar11[4]);
                                      }
                                      else if ((int)(uVar12 << 0x19) < 0) {
                                        uVar28 = FUN_0c67ddb8(puVar11[4]);
                                      }
                                      else {
                                        if (-1 < (int)(uVar12 << 0x18)) {
                                          if ((uVar2 & 0x100) != 0) {
                                            uVar28 = FUN_0c67de40(puVar11[4],puVar11[5]);
                                            goto LAB_0c888a28;
                                          }
                                          FUN_0c124180(0x2cc8eadc,0x67c);
                                        }
                                        uVar28 = FUN_0c67de50(puVar11[4],puVar11[5]);
                                      }
LAB_0c888a28:
                                      iVar6 = FUN_0c67e49c((int)uVar28,
                                                           (int)((ulonglong)uVar28 >> 0x20));
                                      unaff_r7[0x2e] = iVar6;
                                      uVar12 = (uint)*(ushort *)(unaff_r7[7] + -2);
                                      goto LAB_0c888976;
                                    }
                                  }
                                  else if (pcVar7 == (char *)*puVar11) {
                                    puVar26 = (undefined4 *)puVar11[2];
                                    goto LAB_0c8889de;
                                  }
LAB_0c88891c:
                                }
                                uVar12 = unaff_r7[4];
LAB_0c888976:
                                unaff_r9 = (char *)0x2cc9d588;
                                pcVar19 = (char *)0x2cc9d588;
                                do {
                                  param_3 = pcVar19;
                                  pcVar19 = param_3 + 1;
                                } while (*param_3 != '\0');
                                param_3 = param_3 + -0x2cc9d588;
                                if (uVar12 == 3) {
                                  unaff_r8 = (char *)0x2cc9d588;
                                  unaff_r10 = *(char **)(unaff_r7[7] + -8);
                                  unaff_r6 = unaff_r10 + *(int *)(unaff_r7[7] + -0x10) * 0x20;
                                  in_r12 = (undefined4 *)0x3;
                                  goto LAB_0c8889aa;
                                }
                              }
                            }
                          }
                        }
LAB_0c8885d2:
                        uVar28 = FUN_0c124180(0x2cc8eadc,0x483,0);
                        pcVar4 = (char *)((ulonglong)uVar28 >> 0x20);
                        iVar6 = (int)uVar28 << 2;
                        bVar27 = iVar6 < 0;
                        if (bVar27) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                          halt_baddata();
                        }
                        goto LAB_0c8886e0;
                      }
                    }
                    break;
                  }
                  goto LAB_0c8884b0;
                }
              }
            }
            else if (unaff_r8 == *(char **)unaff_r10) {
              pcVar7 = *(char **)(unaff_r10 + 8);
              goto LAB_0c88860a;
            }
            unaff_r10 = unaff_r10 + 0x20;
            if (pcVar19 == unaff_r10) goto LAB_0c8884b0;
          }
LAB_0c88859a:
          while( true ) {
            uVar18 = 0xc8885a7;
            FUN_0c124180(0x2cc8eadc,0x7ca,0);
            FUN_0c124180(0x2cc8eadc,0x872,uVar18);
            *(undefined1 *)(unaff_r7 + 0x24) = 2;
            unaff_r7[0x25] = (int)in_r12 - unaff_r7[0xb];
            unaff_r7[0x1d] = (int)in_r12 - unaff_r7[0xb];
            *(undefined1 *)(unaff_r7 + 0x1c) = 2;
            unaff_r7[0x21] = unaff_r7[0x20];
            aod_alarm_cb(unaff_r7[0x18]);
            unaff_r7[0x18] = 0;
            unaff_r7[0x19] = 0;
            unaff_r7[0x1a] = 0;
            aod_alarm_cb(unaff_r7[0x20]);
            if (unaff_r7[0x1f] != 0) {
              FUN_0c688864(unaff_r7[0x1f],1);
            }
            if (*(short *)((int)unaff_r7 + 0x4e) == 4) break;
            FUN_0c124180(0x2cc8eadc,0x666,0);
          }
          iVar6 = unaff_r7[0x12];
          unaff_r7[7] = iVar6 + 0x10;
        }
        goto LAB_0c8884bc;
      }
      goto LAB_0c8884b0;
    }
  } while( true );
  while( true ) {
    in_r12 = (undefined4 *)unaff_r7[4];
    if (unaff_r9 == unaff_r10) goto LAB_0c8886f2;
    unaff_r7[0x1e] = (uint)pcVar4 | 0x24;
    pcVar19 = (char *)((uint)*(ushort *)(unaff_r10 + 0x1e) << 0x15);
    pcVar7 = unaff_r10;
    if ((int)pcVar19 < 0) break;
LAB_0c888738:
    pcVar8 = (char *)0x0;
    FUN_0c124180(0x2cc8eadc,0x692);
LAB_0c888744:
    FUN_0c124180(0x2cc8eadc,0x66e);
    pcVar4 = pcVar19;
    unaff_r10 = pcVar7;
LAB_0c8886aa:
    if (pcVar7 != unaff_r8) {
      unaff_r7[3] = (int)pcVar8;
      iVar6 = FUN_0c130b48(0x2cb34fd4);
      pcVar8 = (char *)unaff_r7[3];
      if (iVar6 != 0) goto LAB_0c88868c;
    }
  }
  bVar27 = (int)((uint)*(ushort *)(unaff_r10 + 0x1e) << 0x13) < 0;
  if (!bVar27) {
    pcVar4 = *(char **)(unaff_r10 + 0x18);
  }
  iVar6 = unaff_r7[6];
LAB_0c8886e0:
  if (bVar27) {
    pcVar4 = unaff_r10 + 0x10;
  }
  iVar6 = FUN_0c87b0a8(iVar6,pcVar4);
  unaff_r7[0x2f] = iVar6;
  in_r12 = (undefined4 *)(uint)*(ushort *)(unaff_r7[7] + -2);
  goto LAB_0c8886f2;
LAB_0c888a60:
  pcVar19 = (char *)((uint)*(ushort *)(unaff_r10 + 0x1e) << 0x15);
  pcVar7 = unaff_r10;
  if (-1 < (int)pcVar19) goto LAB_0c888738;
  if ((int)((uint)*(ushort *)(unaff_r10 + 0x1e) << 0x13) < 0) {
    pcVar19 = unaff_r10 + 0x10;
  }
  else {
    pcVar19 = *(char **)(unaff_r10 + 0x18);
  }
  uVar12 = func_0x0c4c85b0(pcVar19);
  if (uVar12 < 0xb) {
    *(char *)(unaff_r7 + 10) = (char)(uVar12 << 1);
    iVar6 = (int)unaff_r7 + 0x29;
    if (uVar12 == 0) goto LAB_0c888a94;
  }
  else {
    unaff_r10 = (char *)(uVar12 + 0x10 & 0xfffffff0);
    iVar6 = FUN_0c689664(unaff_r10);
    unaff_r7[10] = (uint)unaff_r10 | 1;
    unaff_r7[0xb] = uVar12;
    unaff_r7[0xc] = iVar6;
  }
  iVar6 = func_0x0c4c7d80(iVar6,pcVar19,uVar12);
LAB_0c888a94:
  *(undefined1 *)(iVar6 + uVar12) = 0;
  unaff_r7[0xd] = 0;
  unaff_r7[0xe] = 0;
  unaff_r7[0xf] = 0;
  FUN_0c965e3c();
  puVar24 = (uint *)unaff_r7[0xd];
  if (unaff_r7[0xe] - (int)puVar24 == 0x18) {
    unaff_r7[0x1e] = unaff_r7[0x1e] | 0x10;
    if ((int)((uint)(byte)*puVar24 << 0x1f) < 0) {
      pbVar5 = (byte *)puVar24[2];
    }
    else {
      pbVar5 = (byte *)((int)puVar24 + 1);
    }
    iVar6 = FUN_0c87b0a8(unaff_r7[6],pbVar5);
    iVar9 = unaff_r7[0xd];
    unaff_r7[0x31] = iVar6;
    if ((int)((uint)*(byte *)(iVar9 + 0xc) << 0x1f) < 0) {
      iVar9 = *(int *)(iVar9 + 0x14);
    }
    else {
      iVar9 = iVar9 + 0xd;
    }
    iVar6 = FUN_0c87b0a8(unaff_r7[6],iVar9);
    puVar24 = (uint *)unaff_r7[0xd];
    unaff_r7[0x32] = iVar6;
    if (puVar24 != (uint *)0x0) {
      puVar3 = (uint *)unaff_r7[0xe];
      while (puVar20 = puVar3, puVar24 != puVar20) {
        puVar3 = puVar20 + -3;
        if ((int)((uint)(byte)*puVar3 << 0x1f) < 0) {
          FUN_0c688864(puVar20[-1],*puVar3 & 0xfffffffe);
        }
      }
      unaff_r7[0xe] = (int)puVar24;
      FUN_0c688864(unaff_r7[0xd],unaff_r7[0xf] - unaff_r7[0xd]);
    }
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f)) goto LAB_0c888b3e;
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
    goto LAB_0c888b3e;
  }
  puVar3 = (uint *)unaff_r7[0xe];
  if (puVar24 != (uint *)0x0) {
    while (puVar20 = puVar3, puVar24 != puVar20) {
      puVar3 = puVar20 + -3;
      if ((int)((uint)(byte)*puVar3 << 0x1f) < 0) {
        FUN_0c688864(puVar20[-1],*puVar3 & 0xfffffffe);
      }
    }
LAB_0c888ed2:
    unaff_r7[0xe] = (int)puVar24;
    FUN_0c688864(unaff_r7[0xd],unaff_r7[0xf] - unaff_r7[0xd]);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
LAB_0c8884b0:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2b) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2d],unaff_r7[0x2b] & 0xfffffffe);
  }
  uVar18 = 1;
LAB_0c8884bc:
  piVar13 = (int *)unaff_r7[0x15];
  if (piVar13 != (int *)0x0) {
    iVar6 = *piVar13;
    while (iVar6 != 0) {
      if (piVar13[2] == iVar6) {
        *(undefined4 *)(iVar6 + 4) = 0;
        break;
      }
      iVar6 = *(int *)(iVar6 + 8);
      aod_alarm_cb();
      *piVar13 = iVar6;
    }
    if (piVar13[4] != 0) {
      FUN_0c688864(piVar13[4],1);
    }
    FUN_0c688864(piVar13,0x14);
  }
  aod_alarm_cb(unaff_r7[0x18]);
  if (unaff_r7[0x17] != 0) {
    FUN_0c688864(unaff_r7[0x17],1);
  }
  return uVar18;
}


