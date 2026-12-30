// FUN_0c888980 @ 0xc888980  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c888980(undefined4 param_1,undefined4 param_2,uint param_3,byte *param_4)

{
  byte bVar1;
  ushort uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  byte *pbVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  uint *puVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined4 uVar18;
  byte *unaff_r6;
  int iVar19;
  int *piVar20;
  uint *puVar21;
  int iVar22;
  int *unaff_r7;
  short sVar23;
  int *piVar24;
  int *unaff_r9;
  uint uVar25;
  int *unaff_r10;
  int *unaff_r11;
  undefined4 *puVar26;
  uint in_r12;
  undefined4 *puVar27;
  bool bVar28;
  undefined8 uVar29;
  
  while (param_4 = param_4 + 1, param_3 != 0) {
LAB_0c88897c:
    unaff_r6 = param_4;
    param_3 = (uint)*param_4;
  }
  iVar19 = (int)unaff_r6 - (int)unaff_r9;
  if (in_r12 != 3) goto LAB_0c8885d2;
  piVar24 = (int *)0x2cc9d588;
  unaff_r10 = *(int **)(unaff_r7[7] + -8);
  piVar20 = unaff_r10 + *(int *)(unaff_r7[7] + -0x10) * 8;
  puVar27 = (undefined4 *)0x3;
LAB_0c8889aa:
  if (unaff_r10 == piVar20) goto LAB_0c888b3e;
  if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x15)) goto LAB_0c88859a;
  if ((int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x13) < 0) {
    piVar7 = unaff_r10;
    if (iVar19 == 0xd - (uint)*(byte *)((int)unaff_r10 + 0xd)) {
LAB_0c888a4e:
      if (piVar7 != unaff_r9) {
        unaff_r7[4] = iVar19;
        iVar4 = FUN_0c130b48(0x2cc9d588);
        iVar19 = unaff_r7[4];
        if (iVar4 != 0) goto LAB_0c8889cc;
      }
      piVar20 = (int *)((uint)*(ushort *)((int)unaff_r10 + 0x1e) << 0x15);
      piVar7 = unaff_r10;
      if (-1 < (int)piVar20) goto LAB_0c888738;
      if ((int)((uint)*(ushort *)((int)unaff_r10 + 0x1e) << 0x13) < 0) {
        piVar24 = unaff_r10 + 4;
      }
      else {
        piVar24 = (int *)unaff_r10[6];
      }
      uVar5 = func_0x0c4c85b0(piVar24);
      if (uVar5 < 0xb) {
        *(char *)(unaff_r7 + 10) = (char)(uVar5 << 1);
        iVar19 = (int)unaff_r7 + 0x29;
        if (uVar5 != 0) goto LAB_0c888ea0;
      }
      else {
        unaff_r10 = (int *)(uVar5 + 0x10 & 0xfffffff0);
        iVar19 = FUN_0c689664(unaff_r10);
        unaff_r7[10] = (uint)unaff_r10 | 1;
        unaff_r7[0xb] = uVar5;
        unaff_r7[0xc] = iVar19;
LAB_0c888ea0:
        iVar19 = func_0x0c4c7d80(iVar19,piVar24,uVar5);
      }
      *(undefined1 *)(iVar19 + uVar5) = 0;
      unaff_r7[0xd] = 0;
      unaff_r7[0xe] = 0;
      unaff_r7[0xf] = 0;
      FUN_0c965e3c();
      puVar13 = (uint *)unaff_r7[0xd];
      if (unaff_r7[0xe] - (int)puVar13 == 0x18) {
        unaff_r7[0x1e] = unaff_r7[0x1e] | 0x10;
        if ((int)((uint)(byte)*puVar13 << 0x1f) < 0) {
          pbVar8 = (byte *)puVar13[2];
        }
        else {
          pbVar8 = (byte *)((int)puVar13 + 1);
        }
        iVar19 = FUN_0c87b0a8(unaff_r7[6],pbVar8);
        iVar4 = unaff_r7[0xd];
        unaff_r7[0x31] = iVar19;
        if ((int)((uint)*(byte *)(iVar4 + 0xc) << 0x1f) < 0) {
          iVar4 = *(int *)(iVar4 + 0x14);
        }
        else {
          iVar4 = iVar4 + 0xd;
        }
        iVar19 = FUN_0c87b0a8(unaff_r7[6],iVar4);
        puVar13 = (uint *)unaff_r7[0xd];
        unaff_r7[0x32] = iVar19;
        if (puVar13 != (uint *)0x0) {
          puVar3 = (uint *)unaff_r7[0xe];
          while (puVar21 = puVar3, puVar13 != puVar21) {
            puVar3 = puVar21 + -3;
            if ((int)((uint)(byte)*puVar3 << 0x1f) < 0) {
              FUN_0c688864(puVar21[-1],*puVar3 & 0xfffffffe);
            }
          }
          unaff_r7[0xe] = (int)puVar13;
          FUN_0c688864(unaff_r7[0xd],unaff_r7[0xf] - unaff_r7[0xd]);
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
        }
LAB_0c888b3e:
        if (unaff_r7[0x1f] == 0 && unaff_r7[0x1e] == 0) goto LAB_0c8884b0;
        piVar20 = *(int **)(unaff_r7[5] + 4);
        piVar24 = *(int **)(unaff_r7[5] + 8);
        if (piVar24 == piVar20) {
          uVar25 = (int)piVar24 - *(int *)unaff_r7[5];
          iVar19 = (int)uVar25 >> 3;
          uVar5 = iVar19 * -0x45d1745d + 1;
          if (0x2e8ba2e < uVar5) {
LAB_0c888efa:
            heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar17 = 0x2e8ba2e;
          if (((uVar25 < 0x7fffff91) && (uVar17 = uVar5, uVar5 <= (uint)(iVar19 * 0x745d1746))) &&
             (uVar17 = iVar19 * 0x745d1746, iVar19 * 0x745d1746 == 0)) {
            iVar19 = 0;
            unaff_r10 = (int *)0x0;
          }
          else {
            iVar19 = FUN_0c689664(uVar17 * 0x58);
            unaff_r10 = (int *)(uVar17 * 0x58 + iVar19);
          }
          puVar12 = (undefined4 *)(iVar19 + uVar25);
          if (puVar12 != (undefined4 *)0x0) {
            *(int *)(iVar19 + uVar25) = unaff_r7[0x1e];
            iVar19 = unaff_r7[0x20];
            iVar4 = unaff_r7[0x21];
            iVar14 = unaff_r7[0x22];
            puVar12[1] = unaff_r7[0x1f];
            puVar12[2] = iVar19;
            puVar12[3] = iVar4;
            puVar12[4] = iVar14;
            iVar19 = unaff_r7[0x24];
            iVar4 = unaff_r7[0x25];
            iVar14 = unaff_r7[0x26];
            puVar12[5] = unaff_r7[0x23];
            puVar12[6] = iVar19;
            puVar12[7] = iVar4;
            puVar12[8] = iVar14;
            iVar19 = unaff_r7[0x28];
            iVar4 = unaff_r7[0x29];
            bVar1 = *(byte *)(unaff_r7 + 0x2b);
            iVar14 = unaff_r7[0x2a];
            puVar12[9] = unaff_r7[0x27];
            puVar12[10] = iVar19;
            puVar12[0xb] = iVar4;
            puVar12[0xc] = iVar14;
            if ((bVar1 & 1) == 0) {
              iVar19 = unaff_r11[1];
              iVar4 = unaff_r11[2];
              puVar12[0xd] = *unaff_r11;
              puVar12[0xe] = iVar19;
              puVar12[0xf] = iVar4;
            }
            else {
              uVar5 = unaff_r7[0x2c];
              iVar19 = unaff_r7[0x2d];
              if (uVar5 < 0xb) {
                *(char *)(puVar12 + 0xd) = (char)(uVar5 << 1);
                iVar4 = (int)puVar12 + 0x35;
              }
              else {
                unaff_r7[4] = iVar19;
                if (0xffffffef < uVar5) goto LAB_0c888efa;
                uVar25 = uVar5 + 0x10 & 0xfffffff0;
                iVar4 = FUN_0c689664(uVar25);
                puVar12[0xd] = uVar25 | 1;
                puVar12[0xe] = uVar5;
                iVar19 = unaff_r7[4];
                puVar12[0xf] = iVar4;
              }
              func_0x0c4c7d80(iVar4,iVar19,uVar5 + 1);
            }
            puVar12[0x10] = unaff_r7[0x2e];
            puVar12[0x12] = unaff_r7[0x30];
            puVar12[0x13] = unaff_r7[0x31];
            puVar12[0x14] = unaff_r7[0x32];
            puVar12[0x15] = unaff_r7[0x33];
            puVar12[0x11] = unaff_r7[0x2f];
          }
          puVar26 = puVar12 + 0x16;
          puVar15 = *(undefined4 **)unaff_r7[5];
          puVar27 = (undefined4 *)((int *)unaff_r7[5])[1];
          if (puVar27 != puVar15) {
            unaff_r7[2] = (int)puVar27;
            unaff_r7[3] = (int)puVar26;
            *unaff_r7 = (int)puVar12;
            unaff_r7[1] = (int)unaff_r10;
            unaff_r7[4] = (int)puVar15;
            do {
              puVar15 = puVar27 + -0x16;
              puVar12[-0x16] = *puVar15;
              uVar18 = puVar27[-0x14];
              uVar11 = puVar27[-0x13];
              uVar16 = puVar27[-0x12];
              puVar12[-0x15] = puVar27[-0x15];
              puVar12[-0x14] = uVar18;
              puVar12[-0x13] = uVar11;
              puVar12[-0x12] = uVar16;
              uVar18 = puVar27[-0x10];
              uVar11 = puVar27[-0xf];
              uVar16 = puVar27[-0xe];
              puVar12[-0x11] = puVar27[-0x11];
              puVar12[-0x10] = uVar18;
              puVar12[-0xf] = uVar11;
              puVar12[-0xe] = uVar16;
              uVar18 = puVar27[-0xc];
              uVar11 = puVar27[-0xb];
              puVar12[-0xd] = puVar27[-0xd];
              puVar12[-0xc] = uVar18;
              puVar12[-0xb] = uVar11;
              puVar12[-10] = puVar27[-10];
              uVar18 = puVar27[-8];
              uVar11 = puVar27[-7];
              puVar12[-9] = puVar27[-9];
              puVar12[-8] = uVar18;
              puVar12[-7] = uVar11;
              puVar27[-9] = 0;
              puVar27[-8] = 0;
              puVar27[-7] = 0;
              puVar12[-6] = puVar27[-6];
              puVar12[-4] = puVar27[-4];
              puVar12[-3] = puVar27[-3];
              puVar12[-2] = puVar27[-2];
              puVar12[-1] = puVar27[-1];
              puVar12[-5] = puVar27[-5];
              puVar27 = puVar15;
              puVar12 = puVar12 + -0x16;
            } while ((undefined4 *)unaff_r7[4] != puVar15);
            puVar26 = (undefined4 *)unaff_r7[3];
            unaff_r10 = (int *)unaff_r7[1];
            puVar27 = (undefined4 *)(unaff_r7[2] + -0x58);
            puVar12 = (undefined4 *)
                      (*unaff_r7 +
                      (((uint)((int)puVar27 - unaff_r7[4]) >> 3) * 0x1a2e8ba3 & 0x1fffffff) * -0x58
                      + -0x58);
          }
          piVar24 = (int *)unaff_r7[5];
          iVar4 = *piVar24;
          *piVar24 = (int)puVar12;
          iVar19 = piVar24[1];
          iVar14 = piVar24[2];
          piVar24[1] = (int)puVar26;
          piVar24[2] = (int)unaff_r10;
          if (iVar4 == iVar19) {
            if (iVar4 == 0) goto LAB_0c888bba;
          }
          else {
            do {
              while (iVar22 = iVar19 + -0x58, -1 < (int)((uint)*(byte *)(iVar19 + -0x24) << 0x1f)) {
                iVar19 = iVar22;
                if (iVar4 == iVar22) goto LAB_0c888d9a;
              }
              FUN_0c688864(*(undefined4 *)(iVar19 + -0x1c),*(uint *)(iVar19 + -0x24) & 0xfffffffe);
              iVar19 = iVar22;
            } while (iVar4 != iVar22);
          }
LAB_0c888d9a:
          FUN_0c688864(iVar4,iVar14 - iVar4);
        }
        else {
          if (piVar20 != (int *)0x0) {
            *piVar20 = unaff_r7[0x1e];
            iVar19 = unaff_r7[0x20];
            iVar4 = unaff_r7[0x21];
            iVar14 = unaff_r7[0x22];
            piVar20[1] = unaff_r7[0x1f];
            piVar20[2] = iVar19;
            piVar20[3] = iVar4;
            piVar20[4] = iVar14;
            iVar19 = unaff_r7[0x24];
            iVar4 = unaff_r7[0x25];
            iVar14 = unaff_r7[0x26];
            piVar20[5] = unaff_r7[0x23];
            piVar20[6] = iVar19;
            piVar20[7] = iVar4;
            piVar20[8] = iVar14;
            iVar19 = unaff_r7[0x28];
            iVar4 = unaff_r7[0x29];
            piVar20[9] = unaff_r7[0x27];
            piVar20[10] = iVar19;
            piVar20[0xb] = iVar4;
            piVar20[0xc] = unaff_r7[0x2a];
            if ((int)((uint)*(byte *)(unaff_r7 + 0x2b) << 0x1f) < 0) {
              uVar5 = unaff_r7[0x2c];
              iVar19 = unaff_r7[0x2d];
              if (uVar5 < 0xb) {
                *(char *)(piVar20 + 0xd) = (char)(uVar5 << 1);
                iVar4 = (int)piVar20 + 0x35;
              }
              else {
                if (0xffffffef < uVar5) goto LAB_0c888efa;
                unaff_r10 = (int *)(uVar5 + 0x10 & 0xfffffff0);
                unaff_r7[4] = iVar19;
                iVar4 = FUN_0c689664(unaff_r10);
                piVar20[0xd] = (uint)unaff_r10 | 1;
                piVar20[0xe] = uVar5;
                iVar19 = unaff_r7[4];
                piVar20[0xf] = iVar4;
              }
              func_0x0c4c7d80(iVar4,iVar19,uVar5 + 1);
            }
            else {
              iVar19 = unaff_r11[1];
              iVar4 = unaff_r11[2];
              piVar20[0xd] = *unaff_r11;
              piVar20[0xe] = iVar19;
              piVar20[0xf] = iVar4;
            }
            piVar20[0x10] = unaff_r7[0x2e];
            puVar27 = (undefined4 *)unaff_r7[0x33];
            iVar4 = unaff_r7[0x32];
            iVar19 = unaff_r7[0x2f];
            iVar14 = unaff_r7[0x30];
            piVar20[0x13] = unaff_r7[0x31];
            piVar20[0x14] = iVar4;
            piVar20[0x11] = iVar19;
            piVar20[0x12] = iVar14;
            piVar20[0x15] = (int)puVar27;
          }
          *(int **)(unaff_r7[5] + 4) = piVar20 + 0x16;
        }
LAB_0c888bba:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x2b) << 0x1f) < 0) goto LAB_0c888be2;
        while (unaff_r7[7] = unaff_r7[7] + 0x10, *(short *)((int)unaff_r7 + 0x4e) != 4) {
          FUN_0c124180(0x2cc8eadc,0x5e5,0);
LAB_0c888be2:
          FUN_0c688864(unaff_r7[0x2d],unaff_r7[0x2b] & 0xfffffffe);
        }
        iVar19 = unaff_r7[0x12];
        while (uVar18 = 0, unaff_r7[7] + -0x10 != iVar19 + unaff_r7[0x10] * 0x10) {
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
          iVar19 = FUN_0c9718a4(unaff_r7[9]);
          unaff_r7[0x2a] = iVar19;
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
          pcVar10 = (char *)0x2cc9d57c;
          do {
            pcVar9 = pcVar10;
            pcVar10 = pcVar9 + 1;
          } while (*pcVar10 != '\0');
          iVar19 = unaff_r7[7];
          if (*(short *)(iVar19 + -2) != 3) goto LAB_0c8885d2;
          unaff_r10 = *(int **)(iVar19 + -8);
          piVar24 = unaff_r10 + *(int *)(iVar19 + -0x10) * 8;
          sVar23 = 3;
          if (unaff_r10 != piVar24) {
            pcVar9 = pcVar9 + -0x2cc9d57b;
            do {
              if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x15)) goto LAB_0c88859a;
              if ((int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x13) < 0) {
                piVar20 = unaff_r10;
                if (pcVar9 == (char *)(0xd - (uint)*(byte *)((int)unaff_r10 + 0xd))) {
LAB_0c888558:
                  if (piVar20 != (int *)0x2cc9d57c) {
                    unaff_r7[4] = (int)pcVar9;
                    iVar19 = FUN_0c130b48(0x2cc9d57c);
                    pcVar9 = (char *)unaff_r7[4];
                    if (iVar19 != 0) goto LAB_0c888456;
                  }
                  if (piVar24 != unaff_r10) {
                    FUN_0c87b1a0(unaff_r7[6],unaff_r10 + 4,unaff_r7 + 0x1f);
                    if (unaff_r7[0x1f] == 0) goto LAB_0c8884b0;
                    sVar23 = *(short *)(unaff_r7[7] + -2);
                  }
                  break;
                }
              }
              else if (pcVar9 == (char *)*unaff_r10) {
                piVar20 = (int *)unaff_r10[2];
                goto LAB_0c888558;
              }
LAB_0c888456:
              unaff_r10 = unaff_r10 + 8;
            } while (unaff_r10 != piVar24);
          }
          unaff_r9 = (int *)0x2cba21cc;
          pcVar10 = (char *)0x2cba21cc;
          do {
            pcVar9 = pcVar10;
            pcVar10 = pcVar9 + 1;
          } while (*pcVar10 != '\0');
          if (sVar23 != 3) goto LAB_0c8885d2;
          unaff_r10 = *(int **)(unaff_r7[7] + -8);
          piVar20 = unaff_r10 + *(int *)(unaff_r7[7] + -0x10) * 8;
          if (piVar20 == unaff_r10) goto LAB_0c8884b0;
          piVar24 = (int *)(pcVar9 + -0x2cba21cb);
          while ((int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x15) < 0) {
            if ((int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x13) < 0) {
              piVar7 = unaff_r10;
              if (piVar24 == (int *)(0xd - (uint)*(byte *)((int)unaff_r10 + 0xd))) {
LAB_0c88860a:
                if ((piVar7 == (int *)0x2cba21cc) ||
                   (iVar19 = FUN_0c130b48(0x2cba21cc,piVar7,piVar24), iVar19 == 0)) {
                  if (unaff_r10 != piVar20) {
                    piVar6 = (int *)unaff_r7[0x1e];
                    unaff_r7[0x1e] = (uint)piVar6 | 0x20;
                    pcVar10 = (char *)(*(ushort *)((int)unaff_r10 + 0x1e) & 0x20);
                    piVar7 = unaff_r10;
                    if ((*(ushort *)((int)unaff_r10 + 0x1e) & 0x20) == 0) goto LAB_0c888744;
                    piVar24 = (int *)0x2cb34fd4;
                    unaff_r7[0x33] = unaff_r10[4];
                    pcVar9 = (char *)0x2cb34fd4;
                    do {
                      pcVar10 = pcVar9;
                      pcVar9 = pcVar10 + 1;
                    } while (*pcVar9 != '\0');
                    iVar19 = unaff_r7[7];
                    if (*(short *)(iVar19 + -2) != 3) goto LAB_0c8885d2;
                    unaff_r10 = *(int **)(iVar19 + -8);
                    unaff_r9 = unaff_r10 + *(int *)(iVar19 + -0x10) * 8;
                    puVar27 = (undefined4 *)0x3;
                    if (unaff_r10 == unaff_r9) goto LAB_0c8886f2;
                    pcVar10 = pcVar10 + -0x2cb34fd3;
                    unaff_r7[4] = 3;
                    while ((int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x15) < 0) {
                      if ((int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x13) < 0) {
                        piVar7 = unaff_r10;
                        if (pcVar10 == (char *)(0xd - (uint)*(byte *)((int)unaff_r10 + 0xd)))
                        goto LAB_0c8886aa;
                      }
                      else if (pcVar10 == (char *)*unaff_r10) {
                        piVar7 = (int *)unaff_r10[2];
                        goto LAB_0c8886aa;
                      }
LAB_0c88868c:
                      unaff_r10 = unaff_r10 + 8;
                      if (unaff_r10 == unaff_r9) {
                        puVar27 = (undefined4 *)unaff_r7[4];
LAB_0c8886f2:
                        pcVar10 = (char *)0x2cb397b4;
                        do {
                          pcVar9 = pcVar10;
                          pcVar10 = pcVar9 + 1;
                        } while (*pcVar10 != '\0');
                        if (puVar27 == (undefined4 *)0x3) {
                          unaff_r9 = (int *)(pcVar9 + -0x2cb397b3);
                          piVar20 = *(int **)(unaff_r7[7] + -8);
                          unaff_r10 = piVar20 + *(int *)(unaff_r7[7] + -0x10) * 8;
                          puVar27 = (undefined4 *)0x3;
                          for (; piVar20 != unaff_r10; piVar20 = piVar20 + 8) {
                            if (-1 < (int)((uint)*(ushort *)((int)piVar20 + 0xe) << 0x15))
                            goto LAB_0c88859a;
                            if ((int)((uint)*(ushort *)((int)piVar20 + 0xe) << 0x13) < 0) {
                              piVar6 = piVar20;
                              if (unaff_r9 == (int *)(0xd - (uint)*(byte *)((int)piVar20 + 0xd))) {
LAB_0c888766:
                                if (piVar6 != (int *)0x2cb397b4) {
                                  uVar29 = FUN_0c130b48(0x2cb397b4,piVar6,unaff_r9);
                                  piVar6 = (int *)((ulonglong)uVar29 >> 0x20);
                                  if ((int)uVar29 != 0) goto LAB_0c888734;
                                }
                                unaff_r7[0x1e] = unaff_r7[0x1e] | 8;
                                piVar24 = (int *)0x3;
                                piVar7 = unaff_r10;
                                if (-1 < (int)((uint)*(ushort *)((int)piVar20 + 0x1e) << 0x15))
                                goto LAB_0c888738;
                                bVar28 = -1 < (int)((uint)*(ushort *)((int)piVar20 + 0x1e) << 0x13);
                                if (bVar28) {
                                  piVar6 = (int *)piVar20[6];
                                }
                                if (!bVar28) {
                                  piVar6 = piVar20 + 4;
                                }
                                iVar19 = FUN_0c87b0a8(unaff_r7[6],piVar6);
                                unaff_r7[0x30] = iVar19;
                                sVar23 = *(short *)(unaff_r7[7] + -2);
                                goto LAB_0c8887a2;
                              }
                            }
                            else if (unaff_r9 == (int *)*piVar20) {
                              piVar6 = (int *)piVar20[2];
                              goto LAB_0c888766;
                            }
LAB_0c888734:
                          }
                          sVar23 = 3;
LAB_0c8887a2:
                          unaff_r10 = (int *)0x2cc9bdb4;
                          pcVar10 = (char *)0x2cc9bdb4;
                          do {
                            pcVar9 = pcVar10;
                            pcVar10 = pcVar9 + 1;
                          } while (*pcVar9 != '\0');
                          if (sVar23 == 3) {
                            pcVar9 = pcVar9 + -0x2cc9bdb4;
                            unaff_r9 = *(int **)(unaff_r7[7] + -8);
                            piVar24 = unaff_r9 + *(int *)(unaff_r7[7] + -0x10) * 8;
                            puVar27 = (undefined4 *)0x3;
                            for (; piVar20 = (int *)0x3, unaff_r9 != piVar24;
                                unaff_r9 = unaff_r9 + 8) {
                              if (-1 < (int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x15))
                              goto LAB_0c88859a;
                              if ((int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x13) < 0) {
                                piVar7 = unaff_r9;
                                if (pcVar9 == (char *)(0xd - (uint)*(byte *)((int)unaff_r9 + 0xd)))
                                {
LAB_0c88885e:
                                  if (piVar7 != (int *)0x2cc9bdb4) {
                                    unaff_r7[4] = (int)pcVar9;
                                    iVar19 = FUN_0c130b48(0x2cc9bdb4);
                                    pcVar9 = (char *)unaff_r7[4];
                                    if (iVar19 != 0) goto LAB_0c8887f0;
                                  }
                                  unaff_r7[0x1e] = unaff_r7[0x1e] | 1;
                                  piVar7 = unaff_r10;
                                  if (-1 < (int)((uint)*(ushort *)((int)unaff_r9 + 0x1e) << 0x15))
                                  goto LAB_0c888738;
                                  if ((int)((uint)*(ushort *)((int)unaff_r9 + 0x1e) << 0x13) < 0) {
                                    piVar24 = unaff_r9 + 4;
                                  }
                                  else {
                                    piVar24 = (int *)unaff_r9[6];
                                  }
                                  iVar19 = FUN_0c9704d8(piVar24);
                                  unaff_r7[0x2a] = iVar19;
                                  piVar20 = (int *)(uint)*(ushort *)(unaff_r7[7] + -2);
                                  break;
                                }
                              }
                              else if (pcVar9 == (char *)*unaff_r9) {
                                piVar7 = (int *)unaff_r9[2];
                                goto LAB_0c88885e;
                              }
LAB_0c8887f0:
                            }
                            unaff_r10 = (int *)0x2cc9d064;
                            pcVar10 = (char *)0x2cc9d064;
                            do {
                              pcVar9 = pcVar10;
                              pcVar10 = pcVar9 + 1;
                            } while (*pcVar9 != '\0');
                            if (piVar20 == (int *)0x3) {
                              pcVar9 = pcVar9 + -0x2cc9d064;
                              unaff_r9 = *(int **)(unaff_r7[7] + -8);
                              piVar24 = unaff_r9 + *(int *)(unaff_r7[7] + -0x10) * 8;
                              puVar27 = (undefined4 *)0x3;
                              for (; unaff_r9 != piVar24; unaff_r9 = unaff_r9 + 8) {
                                if (-1 < (int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x15))
                                goto LAB_0c88859a;
                                if ((int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x13) < 0) {
                                  piVar20 = unaff_r9;
                                  if (pcVar9 == (char *)(0xd - (uint)*(byte *)((int)unaff_r9 + 0xd))
                                     ) {
LAB_0c888924:
                                    if (piVar20 != (int *)0x2cc9d064) {
                                      unaff_r7[4] = (int)pcVar9;
                                      iVar19 = FUN_0c130b48(0x2cc9d064);
                                      pcVar9 = (char *)unaff_r7[4];
                                      if (iVar19 != 0) goto LAB_0c888856;
                                    }
                                    unaff_r7[0x1e] = unaff_r7[0x1e] | 0x40;
                                    piVar20 = (int *)0x3;
                                    piVar7 = unaff_r10;
                                    if (-1 < (int)((uint)*(ushort *)((int)unaff_r9 + 0x1e) << 0x15))
                                    goto LAB_0c888738;
                                    if ((int)((uint)*(ushort *)((int)unaff_r9 + 0x1e) << 0x13) < 0)
                                    {
                                      piVar24 = unaff_r9 + 4;
                                    }
                                    else {
                                      piVar24 = (int *)unaff_r9[6];
                                    }
                                    FUN_0c15d974(unaff_r11,piVar24);
                                    sVar23 = *(short *)(unaff_r7[7] + -2);
                                    goto LAB_0c8888c6;
                                  }
                                }
                                else if (pcVar9 == (char *)*unaff_r9) {
                                  piVar20 = (int *)unaff_r9[2];
                                  goto LAB_0c888924;
                                }
LAB_0c888856:
                              }
                              sVar23 = 3;
LAB_0c8888c6:
                              unaff_r10 = (int *)0x2cc86ea8;
                              pcVar10 = (char *)0x2cc86ea8;
                              do {
                                pcVar9 = pcVar10;
                                pcVar10 = pcVar9 + 1;
                              } while (*pcVar9 != '\0');
                              if (sVar23 == 3) {
                                puVar13 = (uint *)0x2cc86ea8;
                                puVar12 = *(undefined4 **)(unaff_r7[7] + -8);
                                pcVar9 = pcVar9 + -0x2cc86ea8;
                                puVar15 = puVar12 + *(int *)(unaff_r7[7] + -0x10) * 8;
                                unaff_r7[4] = 3;
                                puVar27 = (undefined4 *)0x3;
                                goto LAB_0c8888fa;
                              }
                            }
                          }
                        }
LAB_0c8885d2:
                        uVar29 = FUN_0c124180(0x2cc8eadc,0x483,0);
                        piVar6 = (int *)((ulonglong)uVar29 >> 0x20);
                        iVar19 = (int)uVar29 << 2;
                        bVar28 = iVar19 < 0;
                        if (bVar28) {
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
            else if (piVar24 == (int *)*unaff_r10) {
              piVar7 = (int *)unaff_r10[2];
              goto LAB_0c88860a;
            }
            unaff_r10 = unaff_r10 + 8;
            if (piVar20 == unaff_r10) goto LAB_0c8884b0;
          }
LAB_0c88859a:
          while( true ) {
            uVar18 = 0xc8885a7;
            FUN_0c124180(0x2cc8eadc,0x7ca,0);
            FUN_0c124180(0x2cc8eadc,0x872,uVar18);
            *(undefined1 *)(unaff_r7 + 0x24) = 2;
            unaff_r7[0x25] = (int)puVar27 - unaff_r7[0xb];
            unaff_r7[0x1d] = (int)puVar27 - unaff_r7[0xb];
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
          iVar19 = unaff_r7[0x12];
          unaff_r7[7] = iVar19 + 0x10;
        }
      }
      else {
        puVar3 = (uint *)unaff_r7[0xe];
        if (puVar13 != (uint *)0x0) {
          while (puVar21 = puVar3, puVar13 != puVar21) {
            puVar3 = puVar21 + -3;
            if ((int)((uint)(byte)*puVar3 << 0x1f) < 0) {
              FUN_0c688864(puVar21[-1],*puVar3 & 0xfffffffe);
            }
          }
LAB_0c888ed2:
          unaff_r7[0xe] = (int)puVar13;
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
      }
      piVar24 = (int *)unaff_r7[0x15];
      if (piVar24 != (int *)0x0) {
        iVar19 = *piVar24;
        while (iVar19 != 0) {
          if (piVar24[2] == iVar19) {
            *(undefined4 *)(iVar19 + 4) = 0;
            break;
          }
          iVar19 = *(int *)(iVar19 + 8);
          aod_alarm_cb();
          *piVar24 = iVar19;
        }
        if (piVar24[4] != 0) {
          FUN_0c688864(piVar24[4],1);
        }
        FUN_0c688864(piVar24,0x14);
      }
      aod_alarm_cb(unaff_r7[0x18]);
      if (unaff_r7[0x17] != 0) {
        FUN_0c688864(unaff_r7[0x17],1);
      }
      return uVar18;
    }
  }
  else if (iVar19 == *unaff_r10) {
    piVar7 = (int *)unaff_r10[2];
    goto LAB_0c888a4e;
  }
LAB_0c8889cc:
  unaff_r10 = unaff_r10 + 8;
  goto LAB_0c8889aa;
  while( true ) {
    puVar27 = (undefined4 *)unaff_r7[4];
    if (unaff_r9 == unaff_r10) goto LAB_0c8886f2;
    unaff_r7[0x1e] = (uint)piVar6 | 0x24;
    piVar20 = (int *)((uint)*(ushort *)((int)unaff_r10 + 0x1e) << 0x15);
    piVar7 = unaff_r10;
    if ((int)piVar20 < 0) break;
LAB_0c888738:
    pcVar10 = (char *)0x0;
    FUN_0c124180(0x2cc8eadc,0x692);
LAB_0c888744:
    FUN_0c124180(0x2cc8eadc,0x66e);
    piVar6 = piVar20;
    unaff_r10 = piVar7;
LAB_0c8886aa:
    if (piVar7 != piVar24) {
      unaff_r7[3] = (int)pcVar10;
      iVar19 = FUN_0c130b48(0x2cb34fd4);
      pcVar10 = (char *)unaff_r7[3];
      if (iVar19 != 0) goto LAB_0c88868c;
    }
  }
  bVar28 = (int)((uint)*(ushort *)((int)unaff_r10 + 0x1e) << 0x13) < 0;
  if (!bVar28) {
    piVar6 = (int *)unaff_r10[6];
  }
  iVar19 = unaff_r7[6];
LAB_0c8886e0:
  if (bVar28) {
    piVar6 = unaff_r10 + 4;
  }
  iVar19 = FUN_0c87b0a8(iVar19,piVar6);
  unaff_r7[0x2f] = iVar19;
  puVar27 = (undefined4 *)(uint)*(ushort *)(unaff_r7[7] + -2);
  goto LAB_0c8886f2;
LAB_0c8888fa:
  if (puVar12 == puVar15) {
    in_r12 = unaff_r7[4];
LAB_0c888976:
    unaff_r9 = (int *)0x2cc9d588;
    param_4 = (byte *)0x2cc9d588;
    goto LAB_0c88897c;
  }
  if (-1 < (int)((uint)*(ushort *)((int)puVar12 + 0xe) << 0x15)) goto LAB_0c88859a;
  if ((int)((uint)*(ushort *)((int)puVar12 + 0xe) << 0x13) < 0) {
    puVar26 = puVar12;
    if (pcVar9 == (char *)(0xd - (uint)*(byte *)((int)puVar12 + 0xd))) {
LAB_0c8889de:
      if (puVar26 != (undefined4 *)0x2cc86ea8) {
        unaff_r7[3] = (int)pcVar9;
        iVar19 = FUN_0c130b48(0x2cc86ea8);
        pcVar9 = (char *)unaff_r7[3];
        if (iVar19 != 0) goto LAB_0c88891c;
      }
      unaff_r7[0x1e] = unaff_r7[0x1e] | 2;
      uVar2 = *(ushort *)((int)puVar12 + 0x1e);
      uVar5 = (uint)uVar2;
      if ((uVar2 & 0x10) != 0) {
        if ((int)(uVar5 << 0x16) < 0) {
          uVar29 = *(undefined8 *)(puVar12 + 4);
        }
        else if ((int)(uVar5 << 0x1a) < 0) {
          uVar29 = FUN_0c67ddd8(puVar12[4]);
        }
        else if ((int)(uVar5 << 0x19) < 0) {
          uVar29 = FUN_0c67ddb8(puVar12[4]);
        }
        else {
          if (-1 < (int)(uVar5 << 0x18)) {
            if ((uVar2 & 0x100) != 0) {
              uVar29 = FUN_0c67de40(puVar12[4],puVar12[5]);
              goto LAB_0c888a28;
            }
            FUN_0c124180(0x2cc8eadc,0x67c);
          }
          uVar29 = FUN_0c67de50(puVar12[4],puVar12[5]);
        }
LAB_0c888a28:
        iVar19 = FUN_0c67e49c((int)uVar29,(int)((ulonglong)uVar29 >> 0x20));
        unaff_r7[0x2e] = iVar19;
        in_r12 = (uint)*(ushort *)(unaff_r7[7] + -2);
        goto LAB_0c888976;
      }
      FUN_0c124180(0x2cc8eadc,0x677);
      goto LAB_0c888ed2;
    }
  }
  else if (pcVar9 == (char *)*puVar12) {
    puVar26 = (undefined4 *)puVar12[2];
    goto LAB_0c8889de;
  }
LAB_0c88891c:
  puVar12 = puVar12 + 8;
  goto LAB_0c8888fa;
}


