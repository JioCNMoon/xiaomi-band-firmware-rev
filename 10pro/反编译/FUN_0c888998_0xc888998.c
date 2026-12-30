// FUN_0c888998 @ 0xc888998  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c888998(void)

{
  byte bVar1;
  ushort uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  byte *pbVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int in_r3;
  char *pcVar14;
  uint *puVar15;
  int *piVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  uint uVar20;
  undefined4 uVar21;
  char *unaff_r6;
  uint *puVar22;
  int *piVar23;
  int iVar24;
  int *unaff_r7;
  short sVar25;
  char *unaff_r8;
  char *unaff_r9;
  uint uVar26;
  int *unaff_r11;
  undefined4 *puVar27;
  undefined4 *in_r12;
  bool bVar28;
  undefined8 uVar29;
  
code_r0x0c888998:
  pcVar11 = *(char **)(in_r3 + -8);
  pcVar14 = pcVar11 + *(int *)(in_r3 + -0x10) * 0x20;
LAB_0c8889aa:
  if (pcVar11 == pcVar14) goto LAB_0c888b3e;
  if (-1 < (int)((uint)*(ushort *)(pcVar11 + 0xe) << 0x15)) goto LAB_0c88859a;
  if (-1 < (int)((uint)*(ushort *)(pcVar11 + 0xe) << 0x13)) {
    if (unaff_r6 == *(char **)pcVar11) {
      pcVar9 = *(char **)(pcVar11 + 8);
      goto LAB_0c888a4e;
    }
LAB_0c8889cc:
    pcVar11 = pcVar11 + 0x20;
    goto LAB_0c8889aa;
  }
  pcVar9 = pcVar11;
  if (unaff_r6 != (char *)(0xd - (uint)(byte)pcVar11[0xd])) goto LAB_0c8889cc;
LAB_0c888a4e:
  if (pcVar9 != unaff_r9) {
    unaff_r7[4] = (int)unaff_r6;
    iVar4 = FUN_0c130b48(unaff_r8);
    unaff_r6 = (char *)unaff_r7[4];
    if (iVar4 != 0) goto LAB_0c8889cc;
  }
  pcVar14 = (char *)((uint)*(ushort *)(pcVar11 + 0x1e) << 0x15);
  pcVar9 = pcVar11;
  if (-1 < (int)pcVar14) goto LAB_0c888738;
  if ((int)((uint)*(ushort *)(pcVar11 + 0x1e) << 0x13) < 0) {
    pcVar14 = pcVar11 + 0x10;
  }
  else {
    pcVar14 = *(char **)(pcVar11 + 0x18);
  }
  uVar5 = func_0x0c4c85b0(pcVar14);
  if (uVar5 < 0xb) {
    *(char *)(unaff_r7 + 10) = (char)(uVar5 << 1);
    iVar4 = (int)unaff_r7 + 0x29;
    if (uVar5 != 0) goto LAB_0c888ea0;
  }
  else {
    pcVar11 = (char *)(uVar5 + 0x10 & 0xfffffff0);
    iVar4 = FUN_0c689664(pcVar11);
    unaff_r7[10] = (uint)pcVar11 | 1;
    unaff_r7[0xb] = uVar5;
    unaff_r7[0xc] = iVar4;
LAB_0c888ea0:
    iVar4 = func_0x0c4c7d80(iVar4,pcVar14,uVar5);
  }
  *(undefined1 *)(iVar4 + uVar5) = 0;
  unaff_r7[0xd] = 0;
  unaff_r7[0xe] = 0;
  unaff_r7[0xf] = 0;
  FUN_0c965e3c();
  puVar15 = (uint *)unaff_r7[0xd];
  if (unaff_r7[0xe] - (int)puVar15 == 0x18) {
    unaff_r7[0x1e] = unaff_r7[0x1e] | 0x10;
    if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
      pbVar7 = (byte *)puVar15[2];
    }
    else {
      pbVar7 = (byte *)((int)puVar15 + 1);
    }
    iVar4 = FUN_0c87b0a8(unaff_r7[6],pbVar7);
    iVar8 = unaff_r7[0xd];
    unaff_r7[0x31] = iVar4;
    if ((int)((uint)*(byte *)(iVar8 + 0xc) << 0x1f) < 0) {
      iVar8 = *(int *)(iVar8 + 0x14);
    }
    else {
      iVar8 = iVar8 + 0xd;
    }
    iVar4 = FUN_0c87b0a8(unaff_r7[6],iVar8);
    puVar15 = (uint *)unaff_r7[0xd];
    unaff_r7[0x32] = iVar4;
    if (puVar15 != (uint *)0x0) {
      puVar3 = (uint *)unaff_r7[0xe];
      while (puVar22 = puVar3, puVar15 != puVar22) {
        puVar3 = puVar22 + -3;
        if ((int)((uint)(byte)*puVar3 << 0x1f) < 0) {
          FUN_0c688864(puVar22[-1],*puVar3 & 0xfffffffe);
        }
      }
      unaff_r7[0xe] = (int)puVar15;
      FUN_0c688864(unaff_r7[0xd],unaff_r7[0xf] - unaff_r7[0xd]);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
    }
LAB_0c888b3e:
    if (unaff_r7[0x1f] == 0 && unaff_r7[0x1e] == 0) goto LAB_0c8884b0;
    piVar23 = *(int **)(unaff_r7[5] + 4);
    piVar16 = *(int **)(unaff_r7[5] + 8);
    if (piVar16 == piVar23) {
      uVar26 = (int)piVar16 - *(int *)unaff_r7[5];
      iVar4 = (int)uVar26 >> 3;
      uVar5 = iVar4 * -0x45d1745d + 1;
      if (0x2e8ba2e < uVar5) {
LAB_0c888efa:
        heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar20 = 0x2e8ba2e;
      if (((uVar26 < 0x7fffff91) && (uVar20 = uVar5, uVar5 <= (uint)(iVar4 * 0x745d1746))) &&
         (uVar20 = iVar4 * 0x745d1746, iVar4 * 0x745d1746 == 0)) {
        iVar4 = 0;
        pcVar11 = (char *)0x0;
      }
      else {
        iVar4 = FUN_0c689664(uVar20 * 0x58);
        pcVar11 = (char *)(uVar20 * 0x58 + iVar4);
      }
      puVar13 = (undefined4 *)(iVar4 + uVar26);
      if (puVar13 != (undefined4 *)0x0) {
        *(int *)(iVar4 + uVar26) = unaff_r7[0x1e];
        iVar4 = unaff_r7[0x20];
        iVar8 = unaff_r7[0x21];
        iVar17 = unaff_r7[0x22];
        puVar13[1] = unaff_r7[0x1f];
        puVar13[2] = iVar4;
        puVar13[3] = iVar8;
        puVar13[4] = iVar17;
        iVar4 = unaff_r7[0x24];
        iVar8 = unaff_r7[0x25];
        iVar17 = unaff_r7[0x26];
        puVar13[5] = unaff_r7[0x23];
        puVar13[6] = iVar4;
        puVar13[7] = iVar8;
        puVar13[8] = iVar17;
        iVar4 = unaff_r7[0x28];
        iVar8 = unaff_r7[0x29];
        bVar1 = *(byte *)(unaff_r7 + 0x2b);
        iVar17 = unaff_r7[0x2a];
        puVar13[9] = unaff_r7[0x27];
        puVar13[10] = iVar4;
        puVar13[0xb] = iVar8;
        puVar13[0xc] = iVar17;
        if ((bVar1 & 1) == 0) {
          iVar4 = unaff_r11[1];
          iVar8 = unaff_r11[2];
          puVar13[0xd] = *unaff_r11;
          puVar13[0xe] = iVar4;
          puVar13[0xf] = iVar8;
        }
        else {
          uVar5 = unaff_r7[0x2c];
          iVar4 = unaff_r7[0x2d];
          if (uVar5 < 0xb) {
            *(char *)(puVar13 + 0xd) = (char)(uVar5 << 1);
            iVar8 = (int)puVar13 + 0x35;
          }
          else {
            unaff_r7[4] = iVar4;
            if (0xffffffef < uVar5) goto LAB_0c888efa;
            uVar26 = uVar5 + 0x10 & 0xfffffff0;
            iVar8 = FUN_0c689664(uVar26);
            puVar13[0xd] = uVar26 | 1;
            puVar13[0xe] = uVar5;
            iVar4 = unaff_r7[4];
            puVar13[0xf] = iVar8;
          }
          func_0x0c4c7d80(iVar8,iVar4,uVar5 + 1);
        }
        puVar13[0x10] = unaff_r7[0x2e];
        puVar13[0x12] = unaff_r7[0x30];
        puVar13[0x13] = unaff_r7[0x31];
        puVar13[0x14] = unaff_r7[0x32];
        puVar13[0x15] = unaff_r7[0x33];
        puVar13[0x11] = unaff_r7[0x2f];
      }
      puVar27 = puVar13 + 0x16;
      puVar18 = *(undefined4 **)unaff_r7[5];
      in_r12 = (undefined4 *)((int *)unaff_r7[5])[1];
      if (in_r12 != puVar18) {
        unaff_r7[2] = (int)in_r12;
        unaff_r7[3] = (int)puVar27;
        *unaff_r7 = (int)puVar13;
        unaff_r7[1] = (int)pcVar11;
        unaff_r7[4] = (int)puVar18;
        do {
          puVar18 = in_r12 + -0x16;
          puVar13[-0x16] = *puVar18;
          uVar21 = in_r12[-0x14];
          uVar12 = in_r12[-0x13];
          uVar19 = in_r12[-0x12];
          puVar13[-0x15] = in_r12[-0x15];
          puVar13[-0x14] = uVar21;
          puVar13[-0x13] = uVar12;
          puVar13[-0x12] = uVar19;
          uVar21 = in_r12[-0x10];
          uVar12 = in_r12[-0xf];
          uVar19 = in_r12[-0xe];
          puVar13[-0x11] = in_r12[-0x11];
          puVar13[-0x10] = uVar21;
          puVar13[-0xf] = uVar12;
          puVar13[-0xe] = uVar19;
          uVar21 = in_r12[-0xc];
          uVar12 = in_r12[-0xb];
          puVar13[-0xd] = in_r12[-0xd];
          puVar13[-0xc] = uVar21;
          puVar13[-0xb] = uVar12;
          puVar13[-10] = in_r12[-10];
          uVar21 = in_r12[-8];
          uVar12 = in_r12[-7];
          puVar13[-9] = in_r12[-9];
          puVar13[-8] = uVar21;
          puVar13[-7] = uVar12;
          in_r12[-9] = 0;
          in_r12[-8] = 0;
          in_r12[-7] = 0;
          puVar13[-6] = in_r12[-6];
          puVar13[-4] = in_r12[-4];
          puVar13[-3] = in_r12[-3];
          puVar13[-2] = in_r12[-2];
          puVar13[-1] = in_r12[-1];
          puVar13[-5] = in_r12[-5];
          in_r12 = puVar18;
          puVar13 = puVar13 + -0x16;
        } while ((undefined4 *)unaff_r7[4] != puVar18);
        puVar27 = (undefined4 *)unaff_r7[3];
        pcVar11 = (char *)unaff_r7[1];
        in_r12 = (undefined4 *)(unaff_r7[2] + -0x58);
        puVar13 = (undefined4 *)
                  (*unaff_r7 +
                  (((uint)((int)in_r12 - unaff_r7[4]) >> 3) * 0x1a2e8ba3 & 0x1fffffff) * -0x58 +
                  -0x58);
      }
      piVar16 = (int *)unaff_r7[5];
      iVar8 = *piVar16;
      *piVar16 = (int)puVar13;
      iVar4 = piVar16[1];
      iVar17 = piVar16[2];
      piVar16[1] = (int)puVar27;
      piVar16[2] = (int)pcVar11;
      if (iVar8 == iVar4) {
        if (iVar8 == 0) goto LAB_0c888bba;
      }
      else {
        do {
          while (iVar24 = iVar4 + -0x58, -1 < (int)((uint)*(byte *)(iVar4 + -0x24) << 0x1f)) {
            iVar4 = iVar24;
            if (iVar8 == iVar24) goto LAB_0c888d9a;
          }
          FUN_0c688864(*(undefined4 *)(iVar4 + -0x1c),*(uint *)(iVar4 + -0x24) & 0xfffffffe);
          iVar4 = iVar24;
        } while (iVar8 != iVar24);
      }
LAB_0c888d9a:
      FUN_0c688864(iVar8,iVar17 - iVar8);
    }
    else {
      if (piVar23 != (int *)0x0) {
        *piVar23 = unaff_r7[0x1e];
        iVar4 = unaff_r7[0x20];
        iVar8 = unaff_r7[0x21];
        iVar17 = unaff_r7[0x22];
        piVar23[1] = unaff_r7[0x1f];
        piVar23[2] = iVar4;
        piVar23[3] = iVar8;
        piVar23[4] = iVar17;
        iVar4 = unaff_r7[0x24];
        iVar8 = unaff_r7[0x25];
        iVar17 = unaff_r7[0x26];
        piVar23[5] = unaff_r7[0x23];
        piVar23[6] = iVar4;
        piVar23[7] = iVar8;
        piVar23[8] = iVar17;
        iVar4 = unaff_r7[0x28];
        iVar8 = unaff_r7[0x29];
        piVar23[9] = unaff_r7[0x27];
        piVar23[10] = iVar4;
        piVar23[0xb] = iVar8;
        piVar23[0xc] = unaff_r7[0x2a];
        if ((int)((uint)*(byte *)(unaff_r7 + 0x2b) << 0x1f) < 0) {
          uVar5 = unaff_r7[0x2c];
          iVar4 = unaff_r7[0x2d];
          if (uVar5 < 0xb) {
            *(char *)(piVar23 + 0xd) = (char)(uVar5 << 1);
            iVar8 = (int)piVar23 + 0x35;
          }
          else {
            if (0xffffffef < uVar5) goto LAB_0c888efa;
            pcVar11 = (char *)(uVar5 + 0x10 & 0xfffffff0);
            unaff_r7[4] = iVar4;
            iVar8 = FUN_0c689664(pcVar11);
            piVar23[0xd] = (uint)pcVar11 | 1;
            piVar23[0xe] = uVar5;
            iVar4 = unaff_r7[4];
            piVar23[0xf] = iVar8;
          }
          func_0x0c4c7d80(iVar8,iVar4,uVar5 + 1);
        }
        else {
          iVar4 = unaff_r11[1];
          iVar8 = unaff_r11[2];
          piVar23[0xd] = *unaff_r11;
          piVar23[0xe] = iVar4;
          piVar23[0xf] = iVar8;
        }
        piVar23[0x10] = unaff_r7[0x2e];
        in_r12 = (undefined4 *)unaff_r7[0x33];
        iVar8 = unaff_r7[0x32];
        iVar4 = unaff_r7[0x2f];
        iVar17 = unaff_r7[0x30];
        piVar23[0x13] = unaff_r7[0x31];
        piVar23[0x14] = iVar8;
        piVar23[0x11] = iVar4;
        piVar23[0x12] = iVar17;
        piVar23[0x15] = (int)in_r12;
      }
      *(int **)(unaff_r7[5] + 4) = piVar23 + 0x16;
    }
LAB_0c888bba:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2b) << 0x1f) < 0) goto LAB_0c888be2;
    while (unaff_r7[7] = unaff_r7[7] + 0x10, *(short *)((int)unaff_r7 + 0x4e) != 4) {
      FUN_0c124180(0x2cc8eadc,0x5e5,0);
LAB_0c888be2:
      FUN_0c688864(unaff_r7[0x2d],unaff_r7[0x2b] & 0xfffffffe);
    }
    iVar4 = unaff_r7[0x12];
    while (uVar21 = 0, unaff_r7[7] + -0x10 != iVar4 + unaff_r7[0x10] * 0x10) {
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
      iVar4 = FUN_0c9718a4(unaff_r7[9]);
      unaff_r7[0x2a] = iVar4;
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
      pcVar14 = (char *)0x2cc9d57c;
      do {
        pcVar9 = pcVar14;
        pcVar14 = pcVar9 + 1;
      } while (*pcVar14 != '\0');
      iVar4 = unaff_r7[7];
      if (*(short *)(iVar4 + -2) != 3) goto LAB_0c8885d2;
      pcVar11 = *(char **)(iVar4 + -8);
      pcVar14 = pcVar11 + *(int *)(iVar4 + -0x10) * 0x20;
      sVar25 = 3;
      if (pcVar11 != pcVar14) {
        pcVar9 = pcVar9 + -0x2cc9d57b;
        do {
          if (-1 < (int)((uint)*(ushort *)(pcVar11 + 0xe) << 0x15)) goto LAB_0c88859a;
          if ((int)((uint)*(ushort *)(pcVar11 + 0xe) << 0x13) < 0) {
            pcVar6 = pcVar11;
            if (pcVar9 == (char *)(0xd - (uint)(byte)pcVar11[0xd])) {
LAB_0c888558:
              if (pcVar6 != (char *)0x2cc9d57c) {
                unaff_r7[4] = (int)pcVar9;
                iVar4 = FUN_0c130b48(0x2cc9d57c);
                pcVar9 = (char *)unaff_r7[4];
                if (iVar4 != 0) goto LAB_0c888456;
              }
              if (pcVar14 != pcVar11) {
                FUN_0c87b1a0(unaff_r7[6],pcVar11 + 0x10,unaff_r7 + 0x1f);
                if (unaff_r7[0x1f] == 0) goto LAB_0c8884b0;
                sVar25 = *(short *)(unaff_r7[7] + -2);
              }
              break;
            }
          }
          else if (pcVar9 == *(char **)pcVar11) {
            pcVar6 = *(char **)(pcVar11 + 8);
            goto LAB_0c888558;
          }
LAB_0c888456:
          pcVar11 = pcVar11 + 0x20;
        } while (pcVar11 != pcVar14);
      }
      unaff_r9 = (char *)0x2cba21cc;
      pcVar14 = (char *)0x2cba21cc;
      do {
        pcVar9 = pcVar14;
        pcVar14 = pcVar9 + 1;
      } while (*pcVar14 != '\0');
      if (sVar25 != 3) goto LAB_0c8885d2;
      pcVar11 = *(char **)(unaff_r7[7] + -8);
      pcVar14 = pcVar11 + *(int *)(unaff_r7[7] + -0x10) * 0x20;
      if (pcVar14 == pcVar11) goto LAB_0c8884b0;
      unaff_r8 = pcVar9 + -0x2cba21cb;
      while ((int)((uint)*(ushort *)(pcVar11 + 0xe) << 0x15) < 0) {
        if ((int)((uint)*(ushort *)(pcVar11 + 0xe) << 0x13) < 0) {
          pcVar9 = pcVar11;
          if (unaff_r8 == (char *)(0xd - (uint)(byte)pcVar11[0xd])) {
LAB_0c88860a:
            if ((pcVar9 == (char *)0x2cba21cc) ||
               (iVar4 = FUN_0c130b48(0x2cba21cc,pcVar9,unaff_r8), iVar4 == 0)) {
              if (pcVar11 != pcVar14) {
                pcVar6 = (char *)unaff_r7[0x1e];
                unaff_r7[0x1e] = (uint)pcVar6 | 0x20;
                pcVar10 = (char *)(*(ushort *)(pcVar11 + 0x1e) & 0x20);
                pcVar9 = pcVar11;
                if ((*(ushort *)(pcVar11 + 0x1e) & 0x20) == 0) goto LAB_0c888744;
                unaff_r8 = (char *)0x2cb34fd4;
                unaff_r7[0x33] = *(int *)(pcVar11 + 0x10);
                pcVar14 = (char *)0x2cb34fd4;
                do {
                  pcVar10 = pcVar14;
                  pcVar14 = pcVar10 + 1;
                } while (*pcVar14 != '\0');
                iVar4 = unaff_r7[7];
                if (*(short *)(iVar4 + -2) != 3) goto LAB_0c8885d2;
                pcVar11 = *(char **)(iVar4 + -8);
                unaff_r9 = pcVar11 + *(int *)(iVar4 + -0x10) * 0x20;
                in_r12 = (undefined4 *)0x3;
                if (pcVar11 == unaff_r9) goto LAB_0c8886f2;
                pcVar10 = pcVar10 + -0x2cb34fd3;
                unaff_r7[4] = 3;
                while ((int)((uint)*(ushort *)(pcVar11 + 0xe) << 0x15) < 0) {
                  if ((int)((uint)*(ushort *)(pcVar11 + 0xe) << 0x13) < 0) {
                    pcVar9 = pcVar11;
                    if (pcVar10 == (char *)(0xd - (uint)(byte)pcVar11[0xd])) goto LAB_0c8886aa;
                  }
                  else if (pcVar10 == *(char **)pcVar11) {
                    pcVar9 = *(char **)(pcVar11 + 8);
                    goto LAB_0c8886aa;
                  }
LAB_0c88868c:
                  pcVar11 = pcVar11 + 0x20;
                  if (pcVar11 == unaff_r9) {
                    in_r12 = (undefined4 *)unaff_r7[4];
LAB_0c8886f2:
                    pcVar14 = (char *)0x2cb397b4;
                    do {
                      pcVar9 = pcVar14;
                      pcVar14 = pcVar9 + 1;
                    } while (*pcVar14 != '\0');
                    if (in_r12 == (undefined4 *)0x3) {
                      unaff_r9 = pcVar9 + -0x2cb397b3;
                      pcVar14 = *(char **)(unaff_r7[7] + -8);
                      pcVar11 = pcVar14 + *(int *)(unaff_r7[7] + -0x10) * 0x20;
                      in_r12 = (undefined4 *)0x3;
                      for (; pcVar14 != pcVar11; pcVar14 = pcVar14 + 0x20) {
                        if (-1 < (int)((uint)*(ushort *)(pcVar14 + 0xe) << 0x15)) goto LAB_0c88859a;
                        if ((int)((uint)*(ushort *)(pcVar14 + 0xe) << 0x13) < 0) {
                          pcVar6 = pcVar14;
                          if (unaff_r9 == (char *)(0xd - (uint)(byte)pcVar14[0xd])) {
LAB_0c888766:
                            if (pcVar6 != (char *)0x2cb397b4) {
                              uVar29 = FUN_0c130b48(0x2cb397b4,pcVar6,unaff_r9);
                              pcVar6 = (char *)((ulonglong)uVar29 >> 0x20);
                              if ((int)uVar29 != 0) goto LAB_0c888734;
                            }
                            unaff_r7[0x1e] = unaff_r7[0x1e] | 8;
                            unaff_r8 = (char *)0x3;
                            pcVar9 = pcVar11;
                            if (-1 < (int)((uint)*(ushort *)(pcVar14 + 0x1e) << 0x15))
                            goto LAB_0c888738;
                            bVar28 = -1 < (int)((uint)*(ushort *)(pcVar14 + 0x1e) << 0x13);
                            if (bVar28) {
                              pcVar6 = *(char **)(pcVar14 + 0x18);
                            }
                            if (!bVar28) {
                              pcVar6 = pcVar14 + 0x10;
                            }
                            iVar4 = FUN_0c87b0a8(unaff_r7[6],pcVar6);
                            unaff_r7[0x30] = iVar4;
                            sVar25 = *(short *)(unaff_r7[7] + -2);
                            goto LAB_0c8887a2;
                          }
                        }
                        else if (unaff_r9 == *(char **)pcVar14) {
                          pcVar6 = *(char **)(pcVar14 + 8);
                          goto LAB_0c888766;
                        }
LAB_0c888734:
                      }
                      sVar25 = 3;
LAB_0c8887a2:
                      pcVar11 = (char *)0x2cc9bdb4;
                      pcVar14 = (char *)0x2cc9bdb4;
                      do {
                        pcVar9 = pcVar14;
                        pcVar14 = pcVar9 + 1;
                      } while (*pcVar9 != '\0');
                      if (sVar25 == 3) {
                        pcVar9 = pcVar9 + -0x2cc9bdb4;
                        unaff_r9 = *(char **)(unaff_r7[7] + -8);
                        unaff_r8 = unaff_r9 + *(int *)(unaff_r7[7] + -0x10) * 0x20;
                        in_r12 = (undefined4 *)0x3;
                        for (; pcVar14 = (char *)0x3, unaff_r9 != unaff_r8;
                            unaff_r9 = unaff_r9 + 0x20) {
                          if (-1 < (int)((uint)*(ushort *)(unaff_r9 + 0xe) << 0x15))
                          goto LAB_0c88859a;
                          if ((int)((uint)*(ushort *)(unaff_r9 + 0xe) << 0x13) < 0) {
                            pcVar6 = unaff_r9;
                            if (pcVar9 == (char *)(0xd - (uint)(byte)unaff_r9[0xd])) {
LAB_0c88885e:
                              if (pcVar6 != (char *)0x2cc9bdb4) {
                                unaff_r7[4] = (int)pcVar9;
                                iVar4 = FUN_0c130b48(0x2cc9bdb4);
                                pcVar9 = (char *)unaff_r7[4];
                                if (iVar4 != 0) goto LAB_0c8887f0;
                              }
                              unaff_r7[0x1e] = unaff_r7[0x1e] | 1;
                              pcVar9 = pcVar11;
                              if (-1 < (int)((uint)*(ushort *)(unaff_r9 + 0x1e) << 0x15))
                              goto LAB_0c888738;
                              if ((int)((uint)*(ushort *)(unaff_r9 + 0x1e) << 0x13) < 0) {
                                pcVar11 = unaff_r9 + 0x10;
                              }
                              else {
                                pcVar11 = *(char **)(unaff_r9 + 0x18);
                              }
                              iVar4 = FUN_0c9704d8(pcVar11);
                              unaff_r7[0x2a] = iVar4;
                              pcVar14 = (char *)(uint)*(ushort *)(unaff_r7[7] + -2);
                              break;
                            }
                          }
                          else if (pcVar9 == *(char **)unaff_r9) {
                            pcVar6 = *(char **)(unaff_r9 + 8);
                            goto LAB_0c88885e;
                          }
LAB_0c8887f0:
                        }
                        pcVar11 = (char *)0x2cc9d064;
                        pcVar9 = (char *)0x2cc9d064;
                        do {
                          pcVar6 = pcVar9;
                          pcVar9 = pcVar6 + 1;
                        } while (*pcVar6 != '\0');
                        if (pcVar14 == (char *)0x3) {
                          pcVar6 = pcVar6 + -0x2cc9d064;
                          unaff_r9 = *(char **)(unaff_r7[7] + -8);
                          unaff_r8 = unaff_r9 + *(int *)(unaff_r7[7] + -0x10) * 0x20;
                          in_r12 = (undefined4 *)0x3;
                          for (; unaff_r9 != unaff_r8; unaff_r9 = unaff_r9 + 0x20) {
                            if (-1 < (int)((uint)*(ushort *)(unaff_r9 + 0xe) << 0x15))
                            goto LAB_0c88859a;
                            if ((int)((uint)*(ushort *)(unaff_r9 + 0xe) << 0x13) < 0) {
                              pcVar14 = unaff_r9;
                              if (pcVar6 == (char *)(0xd - (uint)(byte)unaff_r9[0xd])) {
LAB_0c888924:
                                if (pcVar14 != (char *)0x2cc9d064) {
                                  unaff_r7[4] = (int)pcVar6;
                                  iVar4 = FUN_0c130b48(0x2cc9d064);
                                  pcVar6 = (char *)unaff_r7[4];
                                  if (iVar4 != 0) goto LAB_0c888856;
                                }
                                unaff_r7[0x1e] = unaff_r7[0x1e] | 0x40;
                                pcVar14 = (char *)0x3;
                                pcVar9 = pcVar11;
                                if (-1 < (int)((uint)*(ushort *)(unaff_r9 + 0x1e) << 0x15))
                                goto LAB_0c888738;
                                if ((int)((uint)*(ushort *)(unaff_r9 + 0x1e) << 0x13) < 0) {
                                  pcVar11 = unaff_r9 + 0x10;
                                }
                                else {
                                  pcVar11 = *(char **)(unaff_r9 + 0x18);
                                }
                                FUN_0c15d974(unaff_r11,pcVar11);
                                sVar25 = *(short *)(unaff_r7[7] + -2);
                                goto LAB_0c8888c6;
                              }
                            }
                            else if (pcVar6 == *(char **)unaff_r9) {
                              pcVar14 = *(char **)(unaff_r9 + 8);
                              goto LAB_0c888924;
                            }
LAB_0c888856:
                          }
                          sVar25 = 3;
LAB_0c8888c6:
                          pcVar11 = (char *)0x2cc86ea8;
                          pcVar14 = (char *)0x2cc86ea8;
                          do {
                            pcVar9 = pcVar14;
                            pcVar14 = pcVar9 + 1;
                          } while (*pcVar9 != '\0');
                          if (sVar25 == 3) {
                            puVar15 = (uint *)0x2cc86ea8;
                            puVar13 = *(undefined4 **)(unaff_r7[7] + -8);
                            pcVar9 = pcVar9 + -0x2cc86ea8;
                            puVar18 = puVar13 + *(int *)(unaff_r7[7] + -0x10) * 8;
                            unaff_r7[4] = 3;
                            in_r12 = (undefined4 *)0x3;
                            for (; puVar13 != puVar18; puVar13 = puVar13 + 8) {
                              if (-1 < (int)((uint)*(ushort *)((int)puVar13 + 0xe) << 0x15))
                              goto LAB_0c88859a;
                              if ((int)((uint)*(ushort *)((int)puVar13 + 0xe) << 0x13) < 0) {
                                puVar27 = puVar13;
                                if (pcVar9 == (char *)(0xd - (uint)*(byte *)((int)puVar13 + 0xd))) {
LAB_0c8889de:
                                  if (puVar27 != (undefined4 *)0x2cc86ea8) {
                                    unaff_r7[3] = (int)pcVar9;
                                    iVar4 = FUN_0c130b48(0x2cc86ea8);
                                    pcVar9 = (char *)unaff_r7[3];
                                    if (iVar4 != 0) goto LAB_0c88891c;
                                  }
                                  unaff_r7[0x1e] = unaff_r7[0x1e] | 2;
                                  uVar2 = *(ushort *)((int)puVar13 + 0x1e);
                                  uVar5 = (uint)uVar2;
                                  if ((uVar2 & 0x10) == 0) {
                                    FUN_0c124180(0x2cc8eadc,0x677);
                                    goto LAB_0c888ed2;
                                  }
                                  if ((int)(uVar5 << 0x16) < 0) {
                                    uVar29 = *(undefined8 *)(puVar13 + 4);
                                  }
                                  else if ((int)(uVar5 << 0x1a) < 0) {
                                    uVar29 = FUN_0c67ddd8(puVar13[4]);
                                  }
                                  else if ((int)(uVar5 << 0x19) < 0) {
                                    uVar29 = FUN_0c67ddb8(puVar13[4]);
                                  }
                                  else {
                                    if (-1 < (int)(uVar5 << 0x18)) {
                                      if ((uVar2 & 0x100) != 0) {
                                        uVar29 = FUN_0c67de40(puVar13[4],puVar13[5]);
                                        goto LAB_0c888a28;
                                      }
                                      FUN_0c124180(0x2cc8eadc,0x67c);
                                    }
                                    uVar29 = FUN_0c67de50(puVar13[4],puVar13[5]);
                                  }
LAB_0c888a28:
                                  iVar4 = FUN_0c67e49c((int)uVar29,(int)((ulonglong)uVar29 >> 0x20))
                                  ;
                                  unaff_r7[0x2e] = iVar4;
                                  uVar5 = (uint)*(ushort *)(unaff_r7[7] + -2);
                                  goto LAB_0c888976;
                                }
                              }
                              else if (pcVar9 == (char *)*puVar13) {
                                puVar27 = (undefined4 *)puVar13[2];
                                goto LAB_0c8889de;
                              }
LAB_0c88891c:
                            }
                            uVar5 = unaff_r7[4];
LAB_0c888976:
                            unaff_r9 = (char *)0x2cc9d588;
                            pcVar14 = (char *)0x2cc9d588;
                            do {
                              pcVar9 = pcVar14;
                              pcVar14 = pcVar9 + 1;
                            } while (*pcVar9 != '\0');
                            unaff_r6 = pcVar9 + -0x2cc9d588;
                            if (uVar5 == 3) {
                              in_r3 = unaff_r7[7];
                              unaff_r8 = (char *)0x2cc9d588;
                              in_r12 = (undefined4 *)0x3;
                              goto code_r0x0c888998;
                            }
                          }
                        }
                      }
                    }
LAB_0c8885d2:
                    uVar29 = FUN_0c124180(0x2cc8eadc,0x483,0);
                    pcVar6 = (char *)((ulonglong)uVar29 >> 0x20);
                    iVar4 = (int)uVar29 << 2;
                    bVar28 = iVar4 < 0;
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
        else if (unaff_r8 == *(char **)pcVar11) {
          pcVar9 = *(char **)(pcVar11 + 8);
          goto LAB_0c88860a;
        }
        pcVar11 = pcVar11 + 0x20;
        if (pcVar14 == pcVar11) goto LAB_0c8884b0;
      }
LAB_0c88859a:
      while( true ) {
        uVar21 = 0xc8885a7;
        FUN_0c124180(0x2cc8eadc,0x7ca,0);
        FUN_0c124180(0x2cc8eadc,0x872,uVar21);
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
      iVar4 = unaff_r7[0x12];
      unaff_r7[7] = iVar4 + 0x10;
    }
  }
  else {
    puVar3 = (uint *)unaff_r7[0xe];
    if (puVar15 != (uint *)0x0) {
      while (puVar22 = puVar3, puVar15 != puVar22) {
        puVar3 = puVar22 + -3;
        if ((int)((uint)(byte)*puVar3 << 0x1f) < 0) {
          FUN_0c688864(puVar22[-1],*puVar3 & 0xfffffffe);
        }
      }
LAB_0c888ed2:
      unaff_r7[0xe] = (int)puVar15;
      FUN_0c688864(unaff_r7[0xd],unaff_r7[0xf] - unaff_r7[0xd]);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
    }
LAB_0c8884b0:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2b) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2d],unaff_r7[0x2b] & 0xfffffffe);
    }
    uVar21 = 1;
  }
  piVar16 = (int *)unaff_r7[0x15];
  if (piVar16 != (int *)0x0) {
    iVar4 = *piVar16;
    while (iVar4 != 0) {
      if (piVar16[2] == iVar4) {
        *(undefined4 *)(iVar4 + 4) = 0;
        break;
      }
      iVar4 = *(int *)(iVar4 + 8);
      aod_alarm_cb();
      *piVar16 = iVar4;
    }
    if (piVar16[4] != 0) {
      FUN_0c688864(piVar16[4],1);
    }
    FUN_0c688864(piVar16,0x14);
  }
  aod_alarm_cb(unaff_r7[0x18]);
  if (unaff_r7[0x17] != 0) {
    FUN_0c688864(unaff_r7[0x17],1);
  }
  return uVar21;
  while( true ) {
    in_r12 = (undefined4 *)unaff_r7[4];
    if (unaff_r9 == pcVar11) goto LAB_0c8886f2;
    unaff_r7[0x1e] = (uint)pcVar6 | 0x24;
    pcVar14 = (char *)((uint)*(ushort *)(pcVar11 + 0x1e) << 0x15);
    pcVar9 = pcVar11;
    if ((int)pcVar14 < 0) break;
LAB_0c888738:
    pcVar10 = (char *)0x0;
    FUN_0c124180(0x2cc8eadc,0x692);
LAB_0c888744:
    FUN_0c124180(0x2cc8eadc,0x66e);
    pcVar6 = pcVar14;
    pcVar11 = pcVar9;
LAB_0c8886aa:
    if (pcVar9 != unaff_r8) {
      unaff_r7[3] = (int)pcVar10;
      iVar4 = FUN_0c130b48(0x2cb34fd4);
      pcVar10 = (char *)unaff_r7[3];
      if (iVar4 != 0) goto LAB_0c88868c;
    }
  }
  bVar28 = (int)((uint)*(ushort *)(pcVar11 + 0x1e) << 0x13) < 0;
  if (!bVar28) {
    pcVar6 = *(char **)(pcVar11 + 0x18);
  }
  iVar4 = unaff_r7[6];
LAB_0c8886e0:
  if (bVar28) {
    pcVar6 = pcVar11 + 0x10;
  }
  iVar4 = FUN_0c87b0a8(iVar4,pcVar6);
  unaff_r7[0x2f] = iVar4;
  in_r12 = (undefined4 *)(uint)*(ushort *)(unaff_r7[7] + -2);
  goto LAB_0c8886f2;
}


