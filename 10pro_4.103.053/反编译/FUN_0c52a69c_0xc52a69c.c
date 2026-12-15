// FUN_0c52a69c @ 0xc52a69c  (thumb)

undefined4 FUN_0c52a69c(uint *param_1,uint *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  undefined1 *puVar8;
  byte *extraout_r1;
  undefined1 *extraout_r1_00;
  undefined1 *extraout_r1_01;
  int iVar9;
  uint *puVar10;
  undefined1 *puVar11;
  uint *puVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint *puVar16;
  undefined1 *puVar17;
  uint *unaff_r6;
  int iVar18;
  uint *unaff_r8;
  uint *unaff_r9;
  uint uVar19;
  int *piVar20;
  undefined1 *unaff_r10;
  uint uVar21;
  uint *in_r12;
  uint uVar22;
  uint uVar23;
  bool bVar24;
  undefined8 uVar25;
  int *piStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  uVar13 = (uint)*(ushort *)((int)param_1 + 0xe);
  switch(uVar13 & 7) {
  case 0:
    FUN_0c52a100(param_2,0);
    piVar20 = (int *)*param_2;
    puVar11 = (undefined1 *)piVar20[3];
    puVar8 = (undefined1 *)piVar20[4];
    if (puVar8 < puVar11 + 4) {
      iVar7 = piVar20[2];
      if (iVar7 == 0) {
        if (*piVar20 == 0) {
          iVar7 = FUN_0c9c1e5c(1);
          puVar11 = (undefined1 *)piVar20[3];
          *piVar20 = iVar7;
          piVar20[1] = iVar7;
          iVar7 = piVar20[2];
        }
        puVar8 = (undefined1 *)piVar20[5];
      }
      else {
        puVar8 = puVar8 + (((uint)(puVar8 + (1 - iVar7)) >> 1) - iVar7);
      }
      puVar4 = puVar11 + (4 - iVar7);
      if (puVar11 + (4 - iVar7) < puVar8) {
        puVar4 = puVar8;
      }
      if (puVar4 == (undefined1 *)0x0) {
        FUN_0ca57f88();
        iVar18 = 0;
      }
      else {
        iVar18 = norflash_calib_magic_word_valid_3(iVar7,puVar4);
      }
      piVar20[3] = (int)(puVar11 + (iVar18 - iVar7));
      piVar20[4] = (int)(puVar4 + iVar18);
      piVar20[2] = iVar18;
      piVar20 = (int *)*param_2;
      puVar11 = (undefined1 *)piVar20[3];
      puVar8 = (undefined1 *)piVar20[4];
    }
    if (puVar11 + 1 <= puVar8) {
      piVar20[3] = (int)(puVar11 + 1);
      *puVar11 = 0x6e;
      uVar13 = *param_2;
      puVar11 = *(undefined1 **)(uVar13 + 0xc);
      puVar8 = puVar11 + 1;
      if (puVar8 <= *(undefined1 **)(uVar13 + 0x10)) {
        *(undefined1 **)(uVar13 + 0xc) = puVar8;
        *puVar11 = 0x75;
        uVar13 = *param_2;
        puVar11 = *(undefined1 **)(uVar13 + 0xc);
        puVar8 = puVar11 + 1;
        if (puVar8 <= *(undefined1 **)(uVar13 + 0x10)) {
          *(undefined1 **)(uVar13 + 0xc) = puVar8;
          *puVar11 = 0x6c;
          uVar13 = *param_2;
          puVar8 = *(undefined1 **)(uVar13 + 0xc);
          param_2 = *(uint **)(uVar13 + 0x10);
          puVar10 = (uint *)(puVar8 + 1);
          if (puVar10 <= param_2) {
            *(uint **)(uVar13 + 0xc) = puVar10;
            *puVar8 = 0x6c;
            return 1;
          }
        }
      }
    }
    goto LAB_0c52aa90;
  case 1:
    FUN_0c52a100(param_2,1);
    param_1 = (uint *)*param_2;
    puVar11 = (undefined1 *)param_1[3];
    puVar8 = (undefined1 *)param_1[4];
    if (puVar8 < puVar11 + 5) {
      uVar13 = param_1[2];
      if (uVar13 == 0) {
        if (*param_1 == 0) {
          uVar13 = FUN_0c9c1e5c(1);
          puVar11 = (undefined1 *)param_1[3];
          *param_1 = uVar13;
          param_1[1] = uVar13;
          uVar13 = param_1[2];
        }
        puVar10 = (uint *)param_1[5];
      }
      else {
        puVar10 = (uint *)(puVar8 + (((uint)(puVar8 + (1 - uVar13)) >> 1) - uVar13));
      }
      unaff_r8 = (uint *)(puVar11 + -uVar13);
      puVar12 = (uint *)((int)unaff_r8 + 5);
      if ((uint *)((int)unaff_r8 + 5) < puVar10) {
        puVar12 = puVar10;
      }
      unaff_r6 = puVar12;
      if (puVar12 == (uint *)0x0) goto code_r0x0c52af70;
      unaff_r6 = (uint *)norflash_calib_magic_word_valid_3(uVar13,puVar12);
      goto code_r0x0c52ac90;
    }
    goto code_r0x0c52a7d8;
  case 2:
    FUN_0c52a100(param_2,2);
    piVar20 = (int *)*param_2;
    puVar11 = (undefined1 *)piVar20[3];
    puVar8 = (undefined1 *)piVar20[4];
    if (puVar8 < puVar11 + 4) {
      iVar7 = piVar20[2];
      if (iVar7 == 0) {
        if (*piVar20 == 0) {
          iVar7 = FUN_0c9c1e5c(1);
          puVar11 = (undefined1 *)piVar20[3];
          *piVar20 = iVar7;
          piVar20[1] = iVar7;
          iVar7 = piVar20[2];
        }
        puVar8 = (undefined1 *)piVar20[5];
      }
      else {
        puVar8 = puVar8 + (((uint)(puVar8 + (1 - iVar7)) >> 1) - iVar7);
      }
      puVar4 = puVar11 + (4 - iVar7);
      if (puVar11 + (4 - iVar7) < puVar8) {
        puVar4 = puVar8;
      }
      if (puVar4 == (undefined1 *)0x0) {
        FUN_0ca57f88();
        iVar18 = 0;
      }
      else {
        iVar18 = norflash_calib_magic_word_valid_3(iVar7,puVar4);
      }
      piVar20[3] = (int)(puVar11 + (iVar18 - iVar7));
      piVar20[4] = (int)(puVar4 + iVar18);
      piVar20[2] = iVar18;
      piVar20 = (int *)*param_2;
      puVar11 = (undefined1 *)piVar20[3];
      puVar8 = (undefined1 *)piVar20[4];
    }
    if (puVar8 < puVar11 + 1) goto LAB_0c52aa90;
    piVar20[3] = (int)(puVar11 + 1);
    *puVar11 = 0x74;
    uVar13 = *param_2;
    puVar11 = *(undefined1 **)(uVar13 + 0xc);
    puVar8 = puVar11 + 1;
    if (*(undefined1 **)(uVar13 + 0x10) < puVar8) goto LAB_0c52aa90;
    *(undefined1 **)(uVar13 + 0xc) = puVar8;
    *puVar11 = 0x72;
    uVar13 = *param_2;
    puVar11 = *(undefined1 **)(uVar13 + 0xc);
    puVar8 = puVar11 + 1;
    if (*(undefined1 **)(uVar13 + 0x10) < puVar8) goto LAB_0c52aa90;
    uVar3 = 0x75;
    goto code_r0x0c52a81e;
  case 3:
    FUN_0c52a100(param_2,3);
    pbVar14 = (byte *)param_2[4];
    pbVar6 = (byte *)param_2[5];
    pbVar15 = pbVar14 + 8;
    if (pbVar6 < pbVar15) {
      uVar13 = param_2[3];
      if (uVar13 == 0) {
        if (param_2[1] == 0) {
          uVar13 = FUN_0c9c1e5c(1);
          pbVar14 = (byte *)param_2[4];
          param_2[1] = uVar13;
          param_2[2] = uVar13;
          uVar13 = param_2[3];
        }
        puVar10 = (uint *)param_2[6];
      }
      else {
        puVar10 = (uint *)(pbVar6 + (((uint)(pbVar6 + (1 - uVar13)) >> 1) - uVar13));
      }
      unaff_r8 = (uint *)(pbVar14 + -uVar13);
      puVar12 = unaff_r8 + 2;
      if (unaff_r8 + 2 < puVar10) {
        puVar12 = puVar10;
      }
      if (puVar12 == (uint *)0x0) {
code_r0x0c52aeac:
        FUN_0ca57f88();
        param_2[3] = (uint)puVar12;
        param_2[4] = (uint)unaff_r8;
        param_2[5] = (uint)puVar12;
        goto LAB_0c52aa90;
      }
      uVar13 = norflash_calib_magic_word_valid_3(uVar13,puVar12);
      pbVar14 = (byte *)(uVar13 + (int)unaff_r8);
      pbVar15 = pbVar14 + 8;
      param_2[3] = uVar13;
      param_2[4] = (uint)pbVar14;
      param_2[5] = (int)puVar12 + uVar13;
      if ((byte *)((int)puVar12 + uVar13) < pbVar15) goto LAB_0c52aa90;
    }
    param_2[4] = (uint)pbVar15;
    if (pbVar14 != (byte *)0x0) {
      pbVar14[0] = 0;
      pbVar14[1] = 0;
      pbVar14[2] = 0;
      pbVar14[3] = 0;
      pbVar14[4] = 0;
    }
    unaff_r6 = (uint *)*param_2;
    pbVar6 = (byte *)unaff_r6[3];
    pbVar15 = (byte *)unaff_r6[4];
    pbVar14 = pbVar6 + 1;
    if (pbVar15 < pbVar14) {
      uVar13 = unaff_r6[2];
      if (uVar13 == 0) {
        if (*unaff_r6 == 0) {
          uVar13 = FUN_0c9c1e5c(1);
          pbVar6 = (byte *)unaff_r6[3];
          *unaff_r6 = uVar13;
          unaff_r6[1] = uVar13;
          uVar13 = unaff_r6[2];
        }
        puVar10 = (uint *)unaff_r6[5];
      }
      else {
        puVar10 = (uint *)(pbVar15 + (((uint)(pbVar15 + (1 - uVar13)) >> 1) - uVar13));
      }
      unaff_r9 = (uint *)(pbVar6 + -uVar13);
      unaff_r8 = (uint *)((int)unaff_r9 + 1);
      if ((uint *)((int)unaff_r9 + 1) < puVar10) {
        unaff_r8 = puVar10;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar13 = norflash_calib_magic_word_valid_3(uVar13,unaff_r8);
        pbVar6 = (byte *)(uVar13 + (int)unaff_r9);
        pbVar14 = pbVar6 + 1;
        unaff_r6[3] = (uint)pbVar6;
        unaff_r6[4] = uVar13 + (int)unaff_r8;
        unaff_r6[2] = uVar13;
        if ((byte *)(uVar13 + (int)unaff_r8) < pbVar14) goto LAB_0c52aa90;
        goto code_r0x0c52a8b0;
      }
code_r0x0c52aeb8:
      FUN_0ca57f88();
      unaff_r6[2] = (uint)unaff_r8;
      unaff_r6[3] = (uint)unaff_r9;
      unaff_r6[4] = (uint)unaff_r8;
      goto LAB_0c52aa90;
    }
code_r0x0c52a8b0:
    unaff_r6[3] = (uint)pbVar14;
    *pbVar6 = 0x7b;
    piVar20 = (int *)(uint)*(ushort *)((int)param_1 + 0xe);
    if (piVar20 != (int *)0x3) goto code_r0x0c52ae0e;
    puVar10 = (uint *)param_1[2];
    unaff_r6 = puVar10;
    unaff_r9 = param_1;
    while (unaff_r6 != puVar10 + *unaff_r9 * 8) {
      piVar20 = (int *)(uint)*(ushort *)((int)unaff_r6 + 0xe);
      unaff_r8 = unaff_r6;
      if ((*(ushort *)((int)unaff_r6 + 0xe) & 0x400) == 0) {
        FUN_0ca3dfe4(0x2cc09220,0x6f3);
code_r0x0c52ae0e:
        FUN_0ca3dfe4(0x2cc09220,0x434,0);
code_r0x0c52ae1a:
        puVar11 = (undefined1 *)0x0;
        FUN_0ca3dfe4(0x2cc09220,0x5e2);
        puVar8 = extraout_r1_01;
code_r0x0c52ae26:
        iVar7 = piVar20[2];
        if (iVar7 == 0) {
          if (*piVar20 == 0) {
            iVar7 = FUN_0c9c1e5c(1);
            *piVar20 = iVar7;
            piVar20[1] = iVar7;
            iVar7 = piVar20[2];
            puVar8 = (undefined1 *)piVar20[3];
          }
          puVar11 = (undefined1 *)piVar20[5];
        }
        else {
          puVar11 = puVar11 + (((uint)(puVar11 + (1 - iVar7)) >> 1) - iVar7);
        }
        iVar18 = (int)unaff_r10 - iVar7;
        unaff_r10 = puVar8 + iVar18;
        if (puVar8 + iVar18 < puVar11) {
          unaff_r10 = puVar11;
        }
        if (unaff_r10 == (undefined1 *)0x0) {
          FUN_0ca57f88();
          iVar18 = 0;
        }
        else {
          iVar18 = norflash_calib_magic_word_valid_3(iVar7,unaff_r10);
        }
        piVar20[3] = (int)(puVar8 + (iVar18 - iVar7));
        piVar20[4] = (int)(unaff_r10 + iVar18);
        piVar20[2] = iVar18;
        piVar20 = (int *)*param_2;
        puVar8 = (undefined1 *)piVar20[3];
        puVar11 = (undefined1 *)piVar20[4];
      }
      else {
        if ((int)piVar20 << 0x13 < 0) {
          param_1 = (uint *)(0xd - (uint)*(byte *)((int)unaff_r6 + 0xd));
        }
        else {
          param_1 = (uint *)*unaff_r6;
          unaff_r8 = (uint *)unaff_r6[2];
        }
        FUN_0c52a100(param_2,5);
        piVar20 = (int *)*param_2;
        unaff_r10 = (undefined1 *)((int)param_1 * 6 + 2);
        puVar8 = (undefined1 *)piVar20[3];
        puVar11 = (undefined1 *)piVar20[4];
        if (puVar11 < puVar8 + (int)unaff_r10) goto code_r0x0c52ae26;
      }
      if (puVar11 < puVar8 + 1) goto LAB_0c52aa90;
      piVar20[3] = (int)(puVar8 + 1);
      *puVar8 = 0x22;
      puVar10 = unaff_r8;
      if (param_1 != (uint *)0x0) {
        do {
          uVar13 = *param_2;
          puVar12 = (uint *)((int)puVar10 + 1);
          bVar2 = (byte)*puVar10;
          pbVar6 = *(byte **)(uVar13 + 0xc);
          bVar1 = *(byte *)(bVar2 + 0x2cdabe4c);
          unaff_r10 = (undefined1 *)(uint)bVar1;
          pbVar15 = pbVar6 + 1;
          if (unaff_r10 == (undefined1 *)0x0) {
            if (*(byte **)(uVar13 + 0x10) < pbVar15) goto LAB_0c52aa90;
            *(byte **)(uVar13 + 0xc) = pbVar15;
            *pbVar6 = bVar2;
          }
          else {
            if (*(byte **)(uVar13 + 0x10) < pbVar15) goto LAB_0c52aa90;
            *(byte **)(uVar13 + 0xc) = pbVar15;
            *pbVar6 = 0x5c;
            uVar13 = *param_2;
            pbVar6 = *(byte **)(uVar13 + 0xc);
            pbVar15 = pbVar6 + 1;
            if (*(byte **)(uVar13 + 0x10) < pbVar15) goto LAB_0c52aa90;
            *(byte **)(uVar13 + 0xc) = pbVar15;
            *pbVar6 = bVar1;
            if (unaff_r10 == (undefined1 *)0x75) {
              uVar13 = *param_2;
              puVar8 = *(undefined1 **)(uVar13 + 0xc);
              puVar11 = puVar8 + 1;
              if (*(undefined1 **)(uVar13 + 0x10) < puVar11) goto LAB_0c52aa90;
              *(undefined1 **)(uVar13 + 0xc) = puVar11;
              *puVar8 = 0x30;
              uVar13 = *param_2;
              puVar8 = *(undefined1 **)(uVar13 + 0xc);
              puVar11 = puVar8 + 1;
              if (*(undefined1 **)(uVar13 + 0x10) < puVar11) goto LAB_0c52aa90;
              *(undefined1 **)(uVar13 + 0xc) = puVar11;
              *puVar8 = 0x30;
              uVar13 = *param_2;
              puVar11 = *(undefined1 **)(uVar13 + 0xc);
              uVar3 = *(undefined1 *)((bVar2 >> 4) + 0x2cdabf4c);
              puVar8 = puVar11 + 1;
              if (*(undefined1 **)(uVar13 + 0x10) < puVar8) goto LAB_0c52aa90;
              *(undefined1 **)(uVar13 + 0xc) = puVar8;
              *puVar11 = uVar3;
              bVar2 = *(byte *)((bVar2 & 0xf) + 0x2cdabf4c);
              unaff_r10 = (undefined1 *)(uint)bVar2;
              uVar13 = *param_2;
              pbVar6 = *(byte **)(uVar13 + 0xc);
              pbVar15 = pbVar6 + 1;
              if (*(byte **)(uVar13 + 0x10) < pbVar15) goto LAB_0c52aa90;
              *(byte **)(uVar13 + 0xc) = pbVar15;
              *pbVar6 = bVar2;
            }
          }
          puVar10 = puVar12;
        } while ((uint *)((int)puVar12 - (int)unaff_r8) < param_1);
      }
      uVar13 = *param_2;
      puVar11 = *(undefined1 **)(uVar13 + 0xc);
      puVar8 = puVar11 + 1;
      if (*(undefined1 **)(uVar13 + 0x10) < puVar8) goto LAB_0c52aa90;
      *(undefined1 **)(uVar13 + 0xc) = puVar8;
      *puVar11 = 0x22;
      iVar7 = FUN_0c52a69c(unaff_r6 + 4,param_2);
      if (iVar7 == 0) {
        return 0;
      }
      piStack_34 = (int *)(uint)*(ushort *)((int)unaff_r9 + 0xe);
      unaff_r6 = unaff_r6 + 8;
      if (piStack_34 != (int *)0x3) {
        puVar11 = (undefined1 *)0x0;
        FUN_0ca3dfe4(0x2cc09220,0x437);
        puVar8 = extraout_r1_00;
        goto LAB_0c52adc2;
      }
      puVar10 = (uint *)unaff_r9[2];
    }
    puVar10 = (uint *)param_2[4];
    if (7 < (int)puVar10 - param_2[3]) {
      if ((byte)puVar10[-1] == 0) {
        param_2[4] = (uint)(puVar10 + -2);
        piVar20 = (int *)*param_2;
        if (puVar10[-2] != 0) {
          puVar4 = (undefined1 *)piVar20[3];
          puVar11 = (undefined1 *)piVar20[4];
          puVar8 = puVar4 + 1;
          if (puVar11 < puVar8) {
            iVar7 = piVar20[2];
            if (iVar7 == 0) {
              if (*piVar20 == 0) {
                iVar7 = FUN_0c9c1e5c(1);
                puVar4 = (undefined1 *)piVar20[3];
                *piVar20 = iVar7;
                piVar20[1] = iVar7;
                iVar7 = piVar20[2];
              }
              puVar11 = (undefined1 *)piVar20[5];
            }
            else {
              puVar11 = puVar11 + (((uint)(puVar11 + (1 - iVar7)) >> 1) - iVar7);
            }
            iVar18 = (int)puVar4 - iVar7;
            puVar17 = (undefined1 *)(iVar18 + 1);
            if ((undefined1 *)(iVar18 + 1) < puVar11) {
              puVar17 = puVar11;
            }
            if (puVar17 == (undefined1 *)0x0) {
              FUN_0ca57f88();
              piVar20[2] = 0;
              piVar20[3] = iVar18;
              piVar20[4] = 0;
              goto LAB_0c52aa90;
            }
            iVar7 = norflash_calib_magic_word_valid_3(iVar7,puVar17);
            puVar4 = (undefined1 *)(iVar7 + iVar18);
            puVar8 = puVar4 + 1;
            piVar20[2] = iVar7;
            piVar20[3] = (int)puVar4;
            piVar20[4] = (int)(puVar17 + iVar7);
            if (puVar17 + iVar7 < puVar8) goto LAB_0c52aa90;
          }
          piVar20[3] = (int)puVar8;
          *puVar4 = 10;
          iVar18 = param_2[9] * (param_2[4] - param_2[3] >> 3);
          piVar20 = (int *)*param_2;
          bVar2 = *(byte *)((int)param_2 + 0x21);
          iVar7 = piVar20[3];
          uVar13 = iVar7 + iVar18;
          if ((uint)piVar20[4] < uVar13) {
            iVar5 = piVar20[2];
            if (iVar5 == 0) {
              if (*piVar20 == 0) {
                iVar5 = FUN_0c9c1e5c(1);
                iVar7 = piVar20[3];
                *piVar20 = iVar5;
                piVar20[1] = iVar5;
                iVar5 = piVar20[2];
              }
              uVar13 = piVar20[5];
            }
            else {
              iVar9 = piVar20[4] - iVar5;
              uVar13 = iVar9 + (iVar9 + 1U >> 1);
            }
            uVar19 = iVar18 + (iVar7 - iVar5);
            if (uVar19 < uVar13) {
              uVar19 = uVar13;
            }
            if (uVar19 == 0) {
              FUN_0ca57f88();
              iVar9 = 0;
            }
            else {
              iVar9 = norflash_calib_magic_word_valid_3(iVar5,uVar19);
            }
            iVar7 = iVar9 + (iVar7 - iVar5);
            uVar13 = iVar7 + iVar18;
            piVar20[2] = iVar9;
            piVar20[3] = iVar7;
            piVar20[4] = uVar19 + iVar9;
            if (uVar19 + iVar9 < uVar13) goto LAB_0c52aa90;
          }
          piVar20[3] = uVar13;
          func_0x0c596e18(iVar7,bVar2,iVar18);
        }
        param_2 = (uint *)*param_2;
        puVar4 = (undefined1 *)param_2[3];
        puVar11 = (undefined1 *)param_2[4];
        puVar8 = puVar4 + 1;
        if (puVar8 <= puVar11) {
code_r0x0c52aea4:
          param_2[3] = (uint)puVar8;
          *puVar4 = 0x7d;
          return 1;
        }
        uVar13 = param_2[2];
        if (uVar13 == 0) {
          if (*param_2 == 0) {
            uVar13 = FUN_0c9c1e5c(1);
            puVar4 = (undefined1 *)param_2[3];
            *param_2 = uVar13;
            param_2[1] = uVar13;
            uVar13 = param_2[2];
          }
          puVar11 = (undefined1 *)param_2[5];
        }
        else {
          puVar11 = puVar11 + (((uint)(puVar11 + (1 - uVar13)) >> 1) - uVar13);
        }
        uVar19 = (int)puVar4 - uVar13;
        puVar17 = (undefined1 *)(uVar19 + 1);
        if ((undefined1 *)(uVar19 + 1) < puVar11) {
          puVar17 = puVar11;
        }
        if (puVar17 == (undefined1 *)0x0) {
          FUN_0ca57f88();
          param_2[2] = 0;
          param_2[3] = uVar19;
          param_2[4] = 0;
        }
        else {
          uVar13 = norflash_calib_magic_word_valid_3(uVar13,puVar17);
          puVar4 = (undefined1 *)(uVar13 + uVar19);
          puVar8 = puVar4 + 1;
          param_2[2] = uVar13;
          param_2[3] = (uint)puVar4;
          param_2[4] = (uint)(puVar17 + uVar13);
          if (puVar8 <= puVar17 + uVar13) goto code_r0x0c52aea4;
        }
        goto LAB_0c52aa90;
      }
      FUN_0ca3dfe4(0x2cc29e64,0x80,0);
    }
    uVar13 = FUN_0ca3dfe4(0x2cc29e64,0x7f,0);
    goto code_r0x0c52b0ce;
  case 4:
    FUN_0c52a100(param_2,4);
    pbVar14 = (byte *)param_2[4];
    pbVar6 = (byte *)param_2[5];
    pbVar15 = pbVar14 + 8;
    if (pbVar6 < pbVar15) {
      uVar13 = param_2[3];
      if (uVar13 == 0) {
        if (param_2[1] == 0) {
          uVar13 = FUN_0c9c1e5c(1);
          pbVar14 = (byte *)param_2[4];
          param_2[1] = uVar13;
          param_2[2] = uVar13;
          uVar13 = param_2[3];
        }
        puVar10 = (uint *)param_2[6];
      }
      else {
        puVar10 = (uint *)(pbVar6 + (((uint)(pbVar6 + (1 - uVar13)) >> 1) - uVar13));
      }
      unaff_r8 = (uint *)(pbVar14 + -uVar13);
      puVar12 = unaff_r8 + 2;
      if (unaff_r8 + 2 < puVar10) {
        puVar12 = puVar10;
      }
      if (puVar12 == (uint *)0x0) goto code_r0x0c52aeac;
      uVar13 = norflash_calib_magic_word_valid_3(uVar13,puVar12);
      pbVar14 = (byte *)(uVar13 + (int)unaff_r8);
      pbVar15 = pbVar14 + 8;
      param_2[3] = uVar13;
      param_2[4] = (uint)pbVar14;
      param_2[5] = (int)puVar12 + uVar13;
      if ((byte *)((int)puVar12 + uVar13) < pbVar15) goto LAB_0c52aa90;
    }
    param_2[4] = (uint)pbVar15;
    if (pbVar14 != (byte *)0x0) {
      pbVar14[0] = 0;
      pbVar14[1] = 0;
      pbVar14[2] = 0;
      pbVar14[3] = 0;
      pbVar14[4] = 1;
    }
    unaff_r6 = (uint *)*param_2;
    pbVar15 = (byte *)unaff_r6[3];
    pbVar6 = (byte *)unaff_r6[4];
    pbVar14 = pbVar15 + 1;
    if (pbVar6 < pbVar14) goto code_r0x0c52ad2e;
    break;
  case 5:
    pbVar6 = (byte *)(uVar13 & 0x400);
    if ((*(ushort *)((int)param_1 + 0xe) & 0x400) != 0) {
      if (-1 < (int)(uVar13 << 0x13)) goto code_r0x0c52aa9a;
      unaff_r8 = (uint *)(0xd - (uint)*(byte *)((int)param_1 + 0xd));
      unaff_r6 = param_1;
      goto LAB_0c52a6dc;
    }
    FUN_0ca3dfe4(0x2cc09220,0x692);
    pbVar15 = extraout_r1;
code_r0x0c52ad2e:
    uVar13 = unaff_r6[2];
    if (uVar13 == 0) {
      if (*unaff_r6 == 0) {
        uVar13 = FUN_0c9c1e5c(1);
        pbVar15 = (byte *)unaff_r6[3];
        *unaff_r6 = uVar13;
        unaff_r6[1] = uVar13;
        uVar13 = unaff_r6[2];
      }
      puVar10 = (uint *)unaff_r6[5];
    }
    else {
      puVar10 = (uint *)(pbVar6 + (((uint)(pbVar6 + (1 - uVar13)) >> 1) - uVar13));
    }
    unaff_r9 = (uint *)(pbVar15 + -uVar13);
    unaff_r8 = (uint *)((int)unaff_r9 + 1);
    if ((uint *)((int)unaff_r9 + 1) < puVar10) {
      unaff_r8 = puVar10;
    }
    if (unaff_r8 == (uint *)0x0) goto code_r0x0c52aeb8;
    uVar13 = norflash_calib_magic_word_valid_3(uVar13,unaff_r8);
    pbVar15 = (byte *)(uVar13 + (int)unaff_r9);
    pbVar14 = pbVar15 + 1;
    unaff_r6[3] = (uint)pbVar15;
    unaff_r6[4] = uVar13 + (int)unaff_r8;
    unaff_r6[2] = uVar13;
    if ((byte *)(uVar13 + (int)unaff_r8) < pbVar14) goto LAB_0c52aa90;
    break;
  default:
    if ((uVar13 & 7) == 6) {
      if ((int)(uVar13 << 0x16) < 0) {
        uVar13 = *param_1;
        uVar19 = param_1[1];
        FUN_0c52a100(param_2);
        if ((~uVar19 & 0x7ff00000) == 0) {
          return 0;
        }
        param_1 = (uint *)*param_2;
        puVar10 = (uint *)param_1[3];
        pbVar15 = (byte *)param_1[4];
        pbVar6 = (byte *)((int)puVar10 + 0x19);
        if (pbVar15 < pbVar6) {
          uVar21 = param_1[2];
          if (uVar21 == 0) {
            if (*param_1 == 0) {
              uVar22 = FUN_0c9c1e5c(1);
              uVar21 = param_1[2];
              puVar10 = (uint *)param_1[3];
              *param_1 = uVar22;
              param_1[1] = uVar22;
            }
            pbVar15 = (byte *)param_1[5];
          }
          else {
            pbVar15 = pbVar15 + (((uint)(pbVar15 + (1 - uVar21)) >> 1) - uVar21);
          }
          uVar22 = (int)puVar10 - uVar21;
          pbVar14 = (byte *)(uVar22 + 0x19);
          if ((byte *)(uVar22 + 0x19) < pbVar15) {
            pbVar14 = pbVar15;
          }
          if (pbVar14 == (byte *)0x0) {
            FUN_0ca57f88();
            param_1[2] = 0;
            param_1[3] = uVar22;
            param_1[4] = 0;
            goto LAB_0c52aa90;
          }
          uVar21 = norflash_calib_magic_word_valid_3(uVar21,pbVar14);
          puVar10 = (uint *)(uVar22 + uVar21);
          param_1[2] = uVar21;
          param_1[3] = (uint)puVar10;
          pbVar6 = (byte *)((int)puVar10 + 0x19);
          param_1[4] = (uint)(pbVar14 + uVar21);
          if (pbVar14 + uVar21 < pbVar6) goto LAB_0c52aa90;
        }
        param_1[3] = (uint)pbVar6;
        uVar21 = param_2[7];
        if ((int)uVar21 < 1) {
          uVar13 = 0;
          FUN_0ca3dfe4(0x2cc1dfb4,0xd9);
        }
        else if ((uVar19 & 0x7fffffff) != 0 || uVar13 != 0) {
          iVar7 = FUN_0ca9d8f0(uVar13,uVar19,0,0);
          param_1 = puVar10;
          if (iVar7 != 0) {
            param_1 = (uint *)((int)puVar10 + 1);
            *(byte *)puVar10 = 0x2d;
          }
          FUN_0c4b49b0(uVar13,param_1,&iStack_30,aiStack_2c);
          iVar7 = iStack_30 + aiStack_2c[0];
          if (aiStack_2c[0] < 0) {
            if (iVar7 - 1U < 0x15) {
              func_0x0c595c58((byte *)((int)param_1 + iVar7 + 1),(byte *)((int)param_1 + iVar7),
                              -aiStack_2c[0]);
              *(byte *)((int)param_1 + iVar7) = 0x2e;
              if ((int)(uVar21 + aiStack_2c[0]) < 0) {
                iVar18 = uVar21 + iVar7;
                if (uVar21 != 1) {
                  pbVar6 = (byte *)(iVar18 + 1 + (int)param_1);
                  do {
                    pbVar6 = pbVar6 + -1;
                    if (*pbVar6 != 0x30) goto LAB_0c52bc56;
                    iVar18 = iVar18 + -1;
                  } while (iVar7 + 1 < iVar18);
                }
                puVar16 = (uint *)(iVar7 + 2 + (int)param_1);
              }
              else {
                puVar16 = (uint *)(iStack_30 + 1 + (int)param_1);
              }
            }
            else if (iVar7 + 5U < 6) {
              iVar18 = 2 - iVar7;
              func_0x0c595c58((byte *)((int)param_1 + iVar18),param_1,iStack_30);
              *(undefined2 *)param_1 = 0x2e30;
              if (iVar18 != 2) {
                func_0x0c596e18((byte *)((int)param_1 + 2),0x30,-iVar7);
              }
              if ((int)(uVar21 + aiStack_2c[0]) < 0 == SBORROW4(uVar21,-aiStack_2c[0])) {
                puVar16 = (uint *)(iStack_30 + iVar18 + (int)param_1);
              }
              else {
                iVar18 = uVar21 + 1;
                if (uVar21 != 1) {
                  pbVar6 = (byte *)(uVar21 + 2 + (int)param_1);
                  do {
                    pbVar6 = pbVar6 + -1;
                    if (*pbVar6 != 0x30) goto LAB_0c52bc56;
                    iVar18 = iVar18 + -1;
                  } while (iVar18 != 2);
                }
                puVar16 = (uint *)((int)param_1 + 3);
              }
            }
            else if ((int)(iVar7 + uVar21) < 0 == SBORROW4(iVar7,-uVar21)) {
              if (iStack_30 == 1) {
                *(byte *)((int)param_1 + 1) = 0x65;
                if (-1 < (int)(iVar7 - 1U)) goto LAB_0c52b812;
                uVar13 = 1 - iVar7;
                pbVar6 = (byte *)((int)param_1 + 3);
                *(byte *)((int)param_1 + 2) = 0x2d;
                if (99 < (int)uVar13) goto LAB_0c52b81a;
                if (9 < (int)uVar13) goto LAB_0c52bc28;
                puVar16 = param_1 + 1;
                *(byte *)((int)param_1 + 3) = (char)uVar13 + 0x30;
              }
              else {
                func_0x0c595c58((byte *)((int)param_1 + 2),(byte *)((int)param_1 + 1),iStack_30 + -1
                               );
                *(byte *)((int)param_1 + 1) = 0x2e;
                *(byte *)((int)param_1 + iStack_30 + 1) = 0x65;
                pbVar15 = (byte *)((int)param_1 + iStack_30 + 2);
                pbVar6 = pbVar15;
                if (0 < iVar7) goto LAB_0c52b42c;
                uVar13 = 1 - iVar7;
                *(byte *)((int)param_1 + iStack_30 + 2) = 0x2d;
                pbVar6 = pbVar15 + 1;
                if (99 < (int)uVar13) goto LAB_0c52b434;
                if (9 < (int)uVar13) goto LAB_0c52b844;
                puVar16 = (uint *)(pbVar15 + 2);
                pbVar15[1] = (char)uVar13 + 0x30;
              }
            }
            else {
              puVar16 = (uint *)((int)param_1 + 3);
              *(undefined2 *)param_1 = 0x2e30;
              *(byte *)((int)param_1 + 2) = 0x30;
            }
          }
          else if (iVar7 < 0x16) {
            if (iStack_30 < iVar7) {
              func_0x0c596e18((byte *)((int)param_1 + iStack_30),0x30,aiStack_2c[0]);
            }
            puVar16 = (uint *)(iVar7 + 2 + (int)param_1);
            ((byte *)((int)param_1 + iVar7))[0] = 0x2e;
            ((byte *)((int)param_1 + iVar7))[1] = 0x30;
          }
          else if (iStack_30 == 1) {
            *(byte *)((int)param_1 + 1) = 0x65;
LAB_0c52b812:
            uVar13 = iVar7 - 1;
            pbVar6 = (byte *)((int)param_1 + 2);
            if ((int)uVar13 < 100) {
LAB_0c52bc28:
              puVar16 = (uint *)(pbVar6 + 2);
              *pbVar6 = *(byte *)(uVar13 * 2 + 0x2cdabf5c);
              pbVar6[1] = *(byte *)(uVar13 * 2 + 0x2cdabf5d);
            }
            else {
LAB_0c52b81a:
              *pbVar6 = (char)(uVar13 / 100) + 0x30;
              bVar2 = *(byte *)((uVar13 % 100) * 2 + 0x2cdabf5c);
              param_1 = (uint *)(uint)bVar2;
              pbVar6[1] = bVar2;
              puVar16 = (uint *)(pbVar6 + 3);
              pbVar6[2] = *(byte *)((uVar13 % 100) * 2 + 0x2cdabf5d);
            }
          }
          else {
            func_0x0c595c58((byte *)((int)param_1 + 2),(byte *)((int)param_1 + 1),iStack_30 + -1);
            *(byte *)((int)param_1 + 1) = 0x2e;
            *(byte *)((int)param_1 + iStack_30 + 1) = 0x65;
            pbVar6 = (byte *)(iStack_30 + 2 + (int)param_1);
LAB_0c52b42c:
            uVar13 = iVar7 - 1;
            if ((int)uVar13 < 100) {
LAB_0c52b844:
              puVar16 = (uint *)(pbVar6 + 2);
              *pbVar6 = *(byte *)(uVar13 * 2 + 0x2cdabf5c);
              pbVar6[1] = *(byte *)(uVar13 * 2 + 0x2cdabf5d);
            }
            else {
LAB_0c52b434:
              *pbVar6 = (char)(uVar13 / 100) + 0x30;
              bVar2 = *(byte *)((uVar13 % 100) * 2 + 0x2cdabf5c);
              param_1 = (uint *)(uint)bVar2;
              pbVar6[1] = bVar2;
              puVar16 = (uint *)(pbVar6 + 3);
              pbVar6[2] = *(byte *)((uVar13 % 100) * 2 + 0x2cdabf5d);
            }
          }
          goto LAB_0c52b45a;
        }
        puVar12 = puVar10;
        if (uVar13 != 0 || uVar19 != 0) {
          puVar12 = (uint *)((int)puVar10 + 1);
          *(byte *)puVar10 = 0x2d;
        }
        puVar16 = (uint *)((int)puVar12 + 3);
        *(undefined2 *)puVar12 = 0x2e30;
        *(byte *)((int)puVar12 + 2) = 0x30;
        goto LAB_0c52b45a;
      }
    }
    else {
      FUN_0ca3dfe4(0x2cc09220,0x707,0);
    }
    if ((int)(uVar13 << 0x1a) < 0) goto LAB_0c52b476;
    if (-1 < (int)(uVar13 << 0x19)) {
      uVar19 = *param_1;
      uVar21 = param_1[1];
      if ((int)(uVar13 << 0x18) < 0) {
        FUN_0c52a100(param_2);
        piVar20 = (int *)*param_2;
        puVar8 = (undefined1 *)piVar20[3];
        puVar12 = (uint *)piVar20[4];
        puVar10 = (uint *)(puVar8 + 0x15);
        if (puVar12 < puVar10) {
          iVar18 = piVar20[2];
          if (iVar18 == 0) {
            if (*piVar20 == 0) {
              iVar7 = FUN_0c9c1e5c(1);
              puVar8 = (undefined1 *)piVar20[3];
              *piVar20 = iVar7;
              piVar20[1] = iVar7;
              iVar18 = piVar20[2];
            }
            pbVar6 = (byte *)piVar20[5];
          }
          else {
            pbVar6 = (byte *)((int)puVar12 + (((uint)((int)puVar12 + (1 - iVar18)) >> 1) - iVar18));
          }
          iVar7 = (int)puVar8 - iVar18;
          pbVar15 = (byte *)(iVar7 + 0x15);
          if ((byte *)(iVar7 + 0x15) < pbVar6) {
            pbVar15 = pbVar6;
          }
          if (pbVar15 == (byte *)0x0) {
LAB_0c52b654:
            FUN_0ca57f88();
            piVar20[2] = (int)pbVar15;
            piVar20[3] = iVar7;
            piVar20[4] = (int)pbVar15;
            goto LAB_0c52aa90;
          }
          iVar18 = norflash_calib_magic_word_valid_3(iVar18,pbVar15);
          puVar8 = (undefined1 *)(iVar7 + iVar18);
          param_1 = (uint *)(pbVar15 + iVar18);
          puVar10 = (uint *)(puVar8 + 0x15);
          piVar20[2] = iVar18;
          piVar20[3] = (int)puVar8;
          piVar20[4] = (int)param_1;
          if (param_1 < puVar10) goto LAB_0c52aa90;
        }
        piVar20[3] = (int)puVar10;
        puVar11 = puVar8;
        if ((int)uVar21 < 0) {
          bVar24 = uVar19 != 0;
          uVar19 = -uVar19;
          uVar21 = -uVar21 - (uint)bVar24;
          puVar11 = puVar8 + 1;
          *puVar8 = 0x2d;
        }
        iVar7 = FUN_0c4b4520(uVar19,uVar21,puVar11);
        uVar13 = *param_2;
        uVar19 = 0x15 - (iVar7 - (int)puVar8);
        iVar7 = *(int *)(uVar13 + 0xc);
        if (uVar19 <= (uint)(iVar7 - *(int *)(uVar13 + 8))) goto LAB_0c52b388;
      }
      else {
        FUN_0c52a100(param_2);
        piVar20 = (int *)*param_2;
        iVar7 = piVar20[3];
        puVar12 = (uint *)piVar20[4];
        puVar10 = (uint *)(iVar7 + 0x14);
        if (puVar12 < puVar10) {
          iVar18 = piVar20[2];
          if (iVar18 == 0) {
            if (*piVar20 == 0) {
              iVar18 = FUN_0c9c1e5c(1);
              iVar7 = piVar20[3];
              *piVar20 = iVar18;
              piVar20[1] = iVar18;
              iVar18 = piVar20[2];
            }
            pbVar6 = (byte *)piVar20[5];
          }
          else {
            pbVar6 = (byte *)((int)puVar12 + (((uint)((int)puVar12 + (1 - iVar18)) >> 1) - iVar18));
          }
          iVar7 = iVar7 - iVar18;
          pbVar15 = (byte *)(iVar7 + 0x14);
          if ((byte *)(iVar7 + 0x14) < pbVar6) {
            pbVar15 = pbVar6;
          }
          if (pbVar15 == (byte *)0x0) goto LAB_0c52b654;
          iVar18 = norflash_calib_magic_word_valid_3(iVar18,pbVar15);
          iVar7 = iVar7 + iVar18;
          param_1 = (uint *)(pbVar15 + iVar18);
          puVar10 = (uint *)(iVar7 + 0x14);
          piVar20[2] = iVar18;
          piVar20[3] = iVar7;
          piVar20[4] = (int)param_1;
          if (param_1 < puVar10) goto LAB_0c52aa90;
        }
        piVar20[3] = (int)puVar10;
        iVar18 = FUN_0c4b4520(uVar19,uVar21,iVar7);
        uVar13 = *param_2;
        uVar19 = 0x14 - (iVar18 - iVar7);
        iVar7 = *(int *)(uVar13 + 0xc);
        if (uVar19 <= (uint)(iVar7 - *(int *)(uVar13 + 8))) goto LAB_0c52b388;
      }
      goto LAB_0c52b46c;
    }
    uVar13 = *param_1;
    FUN_0c52a100(param_2);
    piVar20 = (int *)*param_2;
    param_1 = (uint *)piVar20[3];
    pbVar15 = (byte *)piVar20[4];
    pbVar6 = (byte *)((int)param_1 + 10);
    if (pbVar15 < pbVar6) {
      iVar7 = piVar20[2];
      if (iVar7 == 0) {
        if (*piVar20 == 0) {
          iVar7 = FUN_0c9c1e5c(1);
          param_1 = (uint *)piVar20[3];
          *piVar20 = iVar7;
          piVar20[1] = iVar7;
          iVar7 = piVar20[2];
        }
        pbVar15 = (byte *)piVar20[5];
      }
      else {
        pbVar15 = pbVar15 + (((uint)(pbVar15 + (1 - iVar7)) >> 1) - iVar7);
      }
      iVar18 = (int)param_1 - iVar7;
      pbVar14 = (byte *)(iVar18 + 10);
      if ((byte *)(iVar18 + 10) < pbVar15) {
        pbVar14 = pbVar15;
      }
      if (pbVar14 == (byte *)0x0) {
        FUN_0ca57f88();
        piVar20[2] = 0;
        piVar20[3] = iVar18;
        piVar20[4] = 0;
        goto LAB_0c52aa90;
      }
      iVar7 = norflash_calib_magic_word_valid_3(iVar7,pbVar14);
      param_1 = (uint *)(iVar18 + iVar7);
      pbVar6 = (byte *)((int)param_1 + 10);
      piVar20[3] = (int)param_1;
      piVar20[4] = (int)(pbVar14 + iVar7);
      piVar20[2] = iVar7;
      if (pbVar14 + iVar7 < pbVar6) goto LAB_0c52aa90;
    }
    piVar20[3] = (int)pbVar6;
    if (uVar13 < 10000) {
      if (uVar13 < 1000) {
        puVar10 = param_1;
        if (99 < uVar13) goto LAB_0c52b560;
        if (9 < uVar13) goto LAB_0c52b56a;
      }
      else {
        *(byte *)param_1 = *(byte *)((uVar13 / 100) * 2 + 0x2cdabf5c);
        puVar10 = (uint *)((int)param_1 + 1);
LAB_0c52b560:
        *(byte *)puVar10 = *(byte *)((uVar13 / 100) * 2 + 0x2cdabf5d);
        puVar10 = (uint *)((int)puVar10 + 1);
LAB_0c52b56a:
        *(byte *)puVar10 = *(byte *)((uVar13 % 100) * 2 + 0x2cdabf5c);
        puVar10 = (uint *)((int)puVar10 + 1);
      }
      pbVar15 = (byte *)((int)puVar10 + 1);
      *(byte *)puVar10 = *(byte *)((uVar13 % 100) * 2 + 0x2cdabf5d);
    }
    else if (uVar13 < 100000000) {
      uVar21 = (uVar13 / 10000) / 100;
      uVar19 = (uVar13 / 10000) % 100;
      uVar22 = (uVar13 % 10000) / 100;
      uVar23 = (uVar13 % 10000) % 100;
      if (uVar13 < 10000000) {
        puVar10 = param_1;
        if (999999 < uVar13) goto LAB_0c52b8ec;
        if (99999 < uVar13) goto LAB_0c52b8f6;
      }
      else {
        *(byte *)param_1 = *(byte *)(uVar21 * 2 + 0x2cdabf5c);
        puVar10 = (uint *)((int)param_1 + 1);
LAB_0c52b8ec:
        *(byte *)puVar10 = *(byte *)(uVar21 * 2 + 0x2cdabf5d);
        puVar10 = (uint *)((int)puVar10 + 1);
LAB_0c52b8f6:
        *(byte *)puVar10 = *(byte *)(uVar19 * 2 + 0x2cdabf5c);
        puVar10 = (uint *)((int)puVar10 + 1);
      }
      *(byte *)puVar10 = *(byte *)(uVar19 * 2 + 0x2cdabf5d);
      *(byte *)((int)puVar10 + 1) = *(byte *)(uVar22 * 2 + 0x2cdabf5c);
      *(byte *)((int)puVar10 + 2) = *(byte *)(uVar22 * 2 + 0x2cdabf5d);
      pbVar15 = (byte *)((int)puVar10 + 5);
      *(byte *)((int)puVar10 + 3) = *(byte *)(uVar23 * 2 + 0x2cdabf5c);
      *(byte *)(puVar10 + 1) = *(byte *)(uVar23 * 2 + 0x2cdabf5d);
    }
    else {
      if (uVar13 < 1000000000) {
        pbVar6 = (byte *)((int)param_1 + 1);
        *(byte *)param_1 = (char)(uVar13 / 100000000) + 0x30;
      }
      else {
        pbVar6 = (byte *)((int)param_1 + 2);
        *(byte *)param_1 = *(byte *)((uVar13 / 100000000) * 2 + 0x2cdabf5c);
        *(byte *)((int)param_1 + 1) = *(byte *)((uVar13 / 100000000) * 2 + 0x2cdabf5d);
      }
      uVar22 = (uVar13 % 100000000) / 10000;
      uVar13 = (uVar13 % 100000000) % 10000;
      pbVar15 = pbVar6 + 8;
      uVar19 = uVar22 / 100;
      uVar21 = uVar13 / 100;
      uVar13 = uVar13 % 100;
      uVar22 = uVar22 % 100;
      *pbVar6 = *(byte *)(uVar19 * 2 + 0x2cdabf5c);
      pbVar6[1] = *(byte *)(uVar19 * 2 + 0x2cdabf5d);
      pbVar6[2] = *(byte *)(uVar22 * 2 + 0x2cdabf5c);
      pbVar6[3] = *(byte *)(uVar22 * 2 + 0x2cdabf5d);
      pbVar6[4] = *(byte *)(uVar21 * 2 + 0x2cdabf5c);
      pbVar6[5] = *(byte *)(uVar21 * 2 + 0x2cdabf5d);
      pbVar6[6] = *(byte *)(uVar13 * 2 + 0x2cdabf5c);
      pbVar6[7] = *(byte *)(uVar13 * 2 + 0x2cdabf5d);
    }
    uVar13 = *param_2;
    uVar19 = 10 - ((int)pbVar15 - (int)param_1);
    iVar7 = *(int *)(uVar13 + 0xc);
    if (uVar19 <= (uint)(iVar7 - *(int *)(uVar13 + 8))) goto LAB_0c52b388;
    goto LAB_0c52b46c;
  }
  unaff_r6[3] = (uint)pbVar14;
  *pbVar15 = 0x5b;
  piVar20 = (int *)(uint)*(ushort *)((int)param_1 + 0xe);
  if (piVar20 != (int *)0x4) goto code_r0x0c52ae1a;
  unaff_r6 = (uint *)param_1[2];
  if (unaff_r6 != unaff_r6 + *param_1 * 4) {
    do {
      iVar7 = FUN_0c52a69c(unaff_r6,param_2);
      if (iVar7 == 0) {
        return 0;
      }
      uVar13 = (uint)*(ushort *)((int)param_1 + 0xe);
      unaff_r6 = unaff_r6 + 4;
      if (uVar13 != 4) {
        puVar12 = (uint *)0x0;
        puVar10 = (uint *)0xc52aad9;
        uVar25 = FUN_0ca3dfe4(0x2cc09220,0x5e5);
        goto LAB_0c52aad8;
      }
    } while (unaff_r6 != (uint *)(param_1[2] + *param_1 * 0x10));
  }
  uVar13 = param_2[4];
  if (uVar13 - param_2[3] < 8) {
    FUN_0ca3dfe4(0x2cc29e64,0x97,0);
code_r0x0c52af70:
    FUN_0ca57f88();
    puVar12 = unaff_r6;
code_r0x0c52ac90:
    param_1[3] = (uint)((int)unaff_r6 + (int)unaff_r8);
    param_1[4] = (uint)((int)puVar12 + (int)unaff_r6);
    param_1[2] = (uint)unaff_r6;
    param_1 = (uint *)*param_2;
    puVar11 = (undefined1 *)param_1[3];
    puVar8 = (undefined1 *)param_1[4];
code_r0x0c52a7d8:
    if (puVar11 + 1 <= puVar8) {
      param_1[3] = (uint)(puVar11 + 1);
      *puVar11 = 0x66;
      uVar13 = *param_2;
      puVar11 = *(undefined1 **)(uVar13 + 0xc);
      puVar8 = puVar11 + 1;
      if (puVar8 <= *(undefined1 **)(uVar13 + 0x10)) {
        *(undefined1 **)(uVar13 + 0xc) = puVar8;
        *puVar11 = 0x61;
        uVar13 = *param_2;
        puVar11 = *(undefined1 **)(uVar13 + 0xc);
        puVar8 = puVar11 + 1;
        if (puVar8 <= *(undefined1 **)(uVar13 + 0x10)) {
          *(undefined1 **)(uVar13 + 0xc) = puVar8;
          *puVar11 = 0x6c;
          uVar13 = *param_2;
          puVar11 = *(undefined1 **)(uVar13 + 0xc);
          puVar8 = puVar11 + 1;
          if (puVar8 <= *(undefined1 **)(uVar13 + 0x10)) {
            uVar3 = 0x73;
code_r0x0c52a81e:
            *(undefined1 **)(uVar13 + 0xc) = puVar8;
            *puVar11 = uVar3;
            uVar13 = *param_2;
            puVar11 = *(undefined1 **)(uVar13 + 0xc);
            puVar8 = puVar11 + 1;
            if (puVar8 <= *(undefined1 **)(uVar13 + 0x10)) {
              *(undefined1 **)(uVar13 + 0xc) = puVar8;
              *puVar11 = 0x65;
              return 1;
            }
          }
        }
      }
    }
    goto LAB_0c52aa90;
  }
  if (*(char *)(uVar13 - 4) == '\0') {
    FUN_0ca3dfe4(0x2cc29e64,0x98);
    goto LAB_0c52af9c;
  }
  param_2[4] = uVar13 - 8;
  piVar20 = (int *)*param_2;
  if (*(int *)(uVar13 - 8) != 0) {
    puVar11 = (undefined1 *)piVar20[3];
    puVar8 = (undefined1 *)piVar20[4];
    if (-1 < (int)((uint)(byte)param_2[10] << 0x1f)) {
      puVar4 = puVar11 + 1;
      if (puVar8 < puVar4) {
        iVar7 = piVar20[2];
        if (iVar7 == 0) {
          if (*piVar20 == 0) {
            iVar7 = FUN_0c9c1e5c(1);
            puVar11 = (undefined1 *)piVar20[3];
            *piVar20 = iVar7;
            piVar20[1] = iVar7;
            iVar7 = piVar20[2];
          }
          puVar8 = (undefined1 *)piVar20[5];
        }
        else {
          puVar8 = puVar8 + (((uint)(puVar8 + (1 - iVar7)) >> 1) - iVar7);
        }
        iVar18 = (int)puVar11 - iVar7;
        puVar17 = (undefined1 *)(iVar18 + 1);
        if ((undefined1 *)(iVar18 + 1) < puVar8) {
          puVar17 = puVar8;
        }
        if (puVar17 == (undefined1 *)0x0) {
          FUN_0ca57f88();
          piVar20[2] = 0;
          piVar20[3] = iVar18;
          piVar20[4] = 0;
          goto LAB_0c52aa90;
        }
        iVar7 = norflash_calib_magic_word_valid_3(iVar7,puVar17);
        puVar11 = (undefined1 *)(iVar18 + iVar7);
        puVar4 = puVar11 + 1;
        piVar20[2] = iVar7;
        piVar20[3] = (int)puVar11;
        piVar20[4] = (int)(puVar17 + iVar7);
        if (puVar17 + iVar7 < puVar4) goto LAB_0c52aa90;
      }
      piVar20[3] = (int)puVar4;
      *puVar11 = 10;
      iVar18 = param_2[9] * (param_2[4] - param_2[3] >> 3);
      piVar20 = (int *)*param_2;
      bVar2 = *(byte *)((int)param_2 + 0x21);
      iVar7 = piVar20[3];
      uVar13 = iVar7 + iVar18;
      if ((uint)piVar20[4] < uVar13) {
        iVar5 = piVar20[2];
        if (iVar5 == 0) {
          if (*piVar20 == 0) {
            iVar5 = FUN_0c9c1e5c(1);
            iVar7 = piVar20[3];
            *piVar20 = iVar5;
            piVar20[1] = iVar5;
            iVar5 = piVar20[2];
          }
          uVar13 = piVar20[5];
        }
        else {
          iVar9 = piVar20[4] - iVar5;
          uVar13 = iVar9 + (iVar9 + 1U >> 1);
        }
        uVar19 = iVar18 + (iVar7 - iVar5);
        if (uVar19 < uVar13) {
          uVar19 = uVar13;
        }
        if (uVar19 == 0) {
          FUN_0ca57f88();
          iVar9 = 0;
        }
        else {
          iVar9 = norflash_calib_magic_word_valid_3(iVar5,uVar19);
        }
        iVar7 = iVar9 + (iVar7 - iVar5);
        uVar13 = iVar7 + iVar18;
        piVar20[2] = iVar9;
        piVar20[3] = iVar7;
        piVar20[4] = iVar9 + uVar19;
        if (iVar9 + uVar19 < uVar13) goto LAB_0c52aa90;
      }
      piVar20[3] = uVar13;
      func_0x0c596e18(iVar7,bVar2,iVar18);
    }
  }
  param_1 = (uint *)*param_2;
  puVar10 = (uint *)param_1[3];
  pbVar6 = (byte *)param_1[4];
  pbVar15 = (byte *)((int)puVar10 + 1);
  param_2 = puVar10;
  if (pbVar15 <= pbVar6) {
code_r0x0c52aa48:
    param_1[3] = (uint)pbVar15;
    *(byte *)param_2 = 0x5d;
    return 1;
  }
  uVar13 = param_1[2];
  if (uVar13 == 0) {
code_r0x0c52b0ce:
    if (*param_1 == 0) {
      uVar13 = FUN_0c9c1e5c(1);
      puVar10 = (uint *)param_1[3];
      *param_1 = uVar13;
      param_1[1] = uVar13;
      uVar13 = param_1[2];
    }
    pbVar6 = (byte *)param_1[5];
  }
  else {
    pbVar6 = pbVar6 + (((uint)(pbVar6 + (1 - uVar13)) >> 1) - uVar13);
  }
  param_2 = (uint *)((int)puVar10 - uVar13);
  pbVar14 = (byte *)((int)param_2 + 1);
  if ((byte *)((int)param_2 + 1) < pbVar6) {
    pbVar14 = pbVar6;
  }
  if (pbVar14 == (byte *)0x0) {
    FUN_0ca57f88();
    param_1[2] = 0;
    param_1[3] = (uint)param_2;
    param_1[4] = 0;
  }
  else {
    uVar13 = norflash_calib_magic_word_valid_3(uVar13,pbVar14);
    param_2 = (uint *)((int)param_2 + uVar13);
    pbVar15 = (byte *)((int)param_2 + 1);
    param_1[2] = uVar13;
    param_1[3] = (uint)param_2;
    param_1[4] = (uint)(pbVar14 + uVar13);
    if (pbVar15 <= pbVar14 + uVar13) goto code_r0x0c52aa48;
  }
LAB_0c52aa90:
  do {
    do {
      param_1 = (uint *)FUN_0ca3dfe4(0x2cc09334,0x81,0);
code_r0x0c52aa9a:
      unaff_r8 = (uint *)*param_1;
      unaff_r6 = (uint *)param_1[2];
LAB_0c52a6dc:
      FUN_0c52a100(param_2,5);
      piStack_34 = (int *)*param_2;
      puVar11 = (undefined1 *)piStack_34[3];
      puVar8 = (undefined1 *)piStack_34[4];
      param_1 = (uint *)((int)unaff_r8 * 6 + 2);
      if (puVar8 < puVar11 + (int)param_1) {
LAB_0c52adc2:
        iVar7 = piStack_34[2];
        if (iVar7 == 0) {
          if (*piStack_34 == 0) {
            iVar7 = FUN_0c9c1e5c(1);
            *piStack_34 = iVar7;
            piStack_34[1] = iVar7;
            iVar7 = piStack_34[2];
            puVar11 = (undefined1 *)piStack_34[3];
          }
          puVar10 = (uint *)piStack_34[5];
        }
        else {
          puVar10 = (uint *)(puVar8 + (((uint)(puVar8 + (1 - iVar7)) >> 1) - iVar7));
        }
        unaff_r9 = (uint *)(puVar11 + -iVar7);
        puVar12 = (uint *)((int)param_1 + (int)unaff_r9);
        if ((uint *)((int)param_1 + (int)unaff_r9) < puVar10) {
          puVar12 = puVar10;
        }
        param_1 = puVar12;
        if (puVar12 == (uint *)0x0) {
LAB_0c52af9c:
          FUN_0ca57f88();
          puVar12 = param_1;
        }
        else {
          param_1 = (uint *)norflash_calib_magic_word_valid_3(iVar7,puVar12);
        }
        piStack_34[3] = (int)((int)param_1 + (int)unaff_r9);
        piStack_34[4] = (int)((int)puVar12 + (int)param_1);
        piStack_34[2] = (int)param_1;
        piStack_34 = (int *)*param_2;
        puVar11 = (undefined1 *)piStack_34[3];
        puVar8 = (undefined1 *)piStack_34[4];
      }
    } while (puVar8 < puVar11 + 1);
    piStack_34[3] = (int)(puVar11 + 1);
    *puVar11 = 0x22;
    if (unaff_r8 != (uint *)0x0) {
      unaff_r9 = (uint *)0x2cdabe4c;
      in_r12 = param_2;
      puVar10 = unaff_r6;
      do {
        puVar12 = (uint *)((int)unaff_r6 + 1);
        uVar19 = *unaff_r6;
        param_1 = (uint *)(uint)(byte)uVar19;
        uVar13 = *in_r12;
        unaff_r6 = (uint *)(uint)*(byte *)((int)unaff_r9 + (int)param_1);
        pbVar6 = *(byte **)(uVar13 + 0xc);
        param_2 = *(uint **)(uVar13 + 0x10);
        puVar16 = (uint *)(pbVar6 + 1);
        uVar25 = CONCAT44(pbVar6,puVar16);
        if (unaff_r6 == (uint *)0x0) {
          if (param_2 < puVar16) goto LAB_0c52aa90;
          *(uint **)(uVar13 + 0xc) = puVar16;
          *pbVar6 = (byte)uVar19;
          unaff_r6 = puVar12;
          param_2 = in_r12;
        }
        else {
LAB_0c52aad8:
          if (param_2 < (uint *)uVar25) goto LAB_0c52aa90;
          *(uint **)(uVar13 + 0xc) = (uint *)uVar25;
          *(undefined1 *)((ulonglong)uVar25 >> 0x20) = 0x5c;
          uVar13 = *in_r12;
          puVar8 = *(undefined1 **)(uVar13 + 0xc);
          param_2 = (uint *)(puVar8 + 1);
          if (*(uint **)(uVar13 + 0x10) < param_2) goto LAB_0c52aa90;
          bVar24 = unaff_r6 == (uint *)0x75;
          *(uint **)(uVar13 + 0xc) = param_2;
          *puVar8 = (char)unaff_r6;
          unaff_r6 = puVar12;
          param_2 = in_r12;
          if (bVar24) {
            uVar13 = *in_r12;
            puVar8 = *(undefined1 **)(uVar13 + 0xc);
            param_2 = (uint *)(puVar8 + 1);
            if (*(uint **)(uVar13 + 0x10) < param_2) goto LAB_0c52aa90;
            *(uint **)(uVar13 + 0xc) = param_2;
            param_2 = (uint *)0x30;
            *puVar8 = 0x30;
            uVar13 = *in_r12;
            puVar8 = *(undefined1 **)(uVar13 + 0xc);
            puVar11 = puVar8 + 1;
            if (*(undefined1 **)(uVar13 + 0x10) < puVar11) goto LAB_0c52aa90;
            *(undefined1 **)(uVar13 + 0xc) = puVar11;
            *puVar8 = 0x30;
            uVar13 = *in_r12;
            param_2 = *(uint **)(uVar13 + 0xc);
            bVar2 = *(byte *)(((uint)param_1 >> 4) + 0x2cdabf4c);
            if (*(byte **)(uVar13 + 0x10) < (byte *)((int)param_2 + 1)) goto LAB_0c52aa90;
            *(byte **)(uVar13 + 0xc) = (byte *)((int)param_2 + 1);
            *(byte *)param_2 = bVar2;
            uVar13 = *in_r12;
            uVar3 = *(undefined1 *)(((uint)param_1 & 0xf) + 0x2cdabf4c);
            puVar8 = *(undefined1 **)(uVar13 + 0xc);
            param_2 = (uint *)(puVar8 + 1);
            if (*(uint **)(uVar13 + 0x10) < param_2) goto LAB_0c52aa90;
            *(uint **)(uVar13 + 0xc) = param_2;
            *puVar8 = uVar3;
            param_2 = in_r12;
          }
        }
        in_r12 = param_2;
      } while ((uint *)((int)unaff_r6 - (int)puVar10) < unaff_r8);
    }
    uVar13 = *param_2;
    puVar11 = *(undefined1 **)(uVar13 + 0xc);
    puVar8 = puVar11 + 1;
    if (puVar8 <= *(undefined1 **)(uVar13 + 0x10)) {
      *(undefined1 **)(uVar13 + 0xc) = puVar8;
      *puVar11 = 0x22;
      return 1;
    }
  } while( true );
LAB_0c52bc56:
  puVar16 = (uint *)(iVar18 + 1 + (int)param_1);
LAB_0c52b45a:
  uVar13 = *param_2;
  uVar19 = 0x19 - ((int)puVar16 - (int)puVar10);
  iVar7 = *(int *)(uVar13 + 0xc);
  if (uVar19 <= (uint)(iVar7 - *(int *)(uVar13 + 8))) goto LAB_0c52b388;
LAB_0c52b46c:
  do {
    FUN_0ca3dfe4(0x2cc09334,0x89,0);
LAB_0c52b476:
    uVar13 = *param_1;
    FUN_0c52a100(param_2);
    piVar20 = (int *)*param_2;
    puVar10 = (uint *)piVar20[3];
    pbVar15 = (byte *)piVar20[4];
    pbVar6 = (byte *)((int)puVar10 + 0xb);
    if (pbVar15 < pbVar6) {
      iVar7 = piVar20[2];
      if (iVar7 == 0) {
        if (*piVar20 == 0) {
          iVar7 = FUN_0c9c1e5c(1);
          puVar10 = (uint *)piVar20[3];
          *piVar20 = iVar7;
          piVar20[1] = iVar7;
          iVar7 = piVar20[2];
        }
        pbVar15 = (byte *)piVar20[5];
      }
      else {
        pbVar15 = pbVar15 + (((uint)(pbVar15 + (1 - iVar7)) >> 1) - iVar7);
      }
      iVar18 = (int)puVar10 - iVar7;
      pbVar14 = (byte *)(iVar18 + 0xb);
      if ((byte *)(iVar18 + 0xb) < pbVar15) {
        pbVar14 = pbVar15;
      }
      if (pbVar14 == (byte *)0x0) {
        FUN_0ca57f88();
        piVar20[2] = 0;
        piVar20[3] = iVar18;
        piVar20[4] = 0;
        goto LAB_0c52aa90;
      }
      iVar7 = norflash_calib_magic_word_valid_3(iVar7,pbVar14);
      puVar10 = (uint *)(iVar18 + iVar7);
      pbVar6 = (byte *)((int)puVar10 + 0xb);
      piVar20[3] = (int)puVar10;
      piVar20[4] = (int)(pbVar14 + iVar7);
      piVar20[2] = iVar7;
      if (pbVar14 + iVar7 < pbVar6) goto LAB_0c52aa90;
    }
    piVar20[3] = (int)pbVar6;
    param_1 = puVar10;
    if ((int)uVar13 < 0) {
      uVar13 = -uVar13;
      param_1 = (uint *)((int)puVar10 + 1);
      *(byte *)puVar10 = 0x2d;
    }
    if (uVar13 < 10000) {
      if (uVar13 < 1000) {
        puVar12 = param_1;
        if (99 < uVar13) goto LAB_0c52b4d6;
        if (9 < uVar13) goto LAB_0c52b4e0;
      }
      else {
        *(byte *)param_1 = *(byte *)((uVar13 / 100) * 2 + 0x2cdabf5c);
        puVar12 = (uint *)((int)param_1 + 1);
LAB_0c52b4d6:
        param_1 = (uint *)((int)puVar12 + 1);
        *(byte *)puVar12 = *(byte *)((uVar13 / 100) * 2 + 0x2cdabf5d);
LAB_0c52b4e0:
        *(byte *)param_1 = *(byte *)((uVar13 % 100) * 2 + 0x2cdabf5c);
        param_1 = (uint *)((int)param_1 + 1);
      }
      pbVar15 = (byte *)((int)param_1 + 1);
      *(byte *)param_1 = *(byte *)((uVar13 % 100) * 2 + 0x2cdabf5d);
    }
    else if (uVar13 < 100000000) {
      uVar22 = (uVar13 / 10000) / 100;
      uVar23 = (uVar13 % 10000) / 100;
      uVar21 = (uVar13 / 10000) % 100;
      uVar19 = (uVar13 % 10000) % 100;
      if (uVar13 < 10000000) {
        puVar12 = param_1;
        if (999999 < uVar13) goto LAB_0c52babc;
        if (99999 < uVar13) goto LAB_0c52bac6;
      }
      else {
        *(byte *)param_1 = *(byte *)(uVar22 * 2 + 0x2cdabf5c);
        puVar12 = (uint *)((int)param_1 + 1);
LAB_0c52babc:
        param_1 = (uint *)((int)puVar12 + 1);
        *(byte *)puVar12 = *(byte *)(uVar22 * 2 + 0x2cdabf5d);
LAB_0c52bac6:
        *(byte *)param_1 = *(byte *)(uVar21 * 2 + 0x2cdabf5c);
        param_1 = (uint *)((int)param_1 + 1);
      }
      pbVar15 = (byte *)((int)param_1 + 5);
      *(byte *)param_1 = *(byte *)(uVar21 * 2 + 0x2cdabf5d);
      *(byte *)((int)param_1 + 1) = *(byte *)(uVar23 * 2 + 0x2cdabf5c);
      *(byte *)((int)param_1 + 2) = *(byte *)(uVar23 * 2 + 0x2cdabf5d);
      *(byte *)((int)param_1 + 3) = *(byte *)(uVar19 * 2 + 0x2cdabf5c);
      *(byte *)(param_1 + 1) = *(byte *)(uVar19 * 2 + 0x2cdabf5d);
    }
    else {
      if (uVar13 < 1000000000) {
        pbVar6 = (byte *)((int)param_1 + 1);
        *(byte *)param_1 = (char)(uVar13 / 100000000) + 0x30;
      }
      else {
        pbVar6 = (byte *)((int)param_1 + 2);
        *(byte *)param_1 = *(byte *)((uVar13 / 100000000) * 2 + 0x2cdabf5c);
        *(byte *)((int)param_1 + 1) = *(byte *)((uVar13 / 100000000) * 2 + 0x2cdabf5d);
      }
      uVar19 = (uVar13 % 100000000) / 10000;
      uVar13 = (uVar13 % 100000000) % 10000;
      pbVar15 = pbVar6 + 8;
      uVar21 = uVar19 / 100;
      param_1 = (uint *)(uVar13 / 100);
      uVar19 = uVar19 % 100;
      uVar13 = uVar13 % 100;
      *pbVar6 = *(byte *)(uVar21 * 2 + 0x2cdabf5c);
      pbVar6[1] = *(byte *)(uVar21 * 2 + 0x2cdabf5d);
      pbVar6[2] = *(byte *)(uVar19 * 2 + 0x2cdabf5c);
      pbVar6[3] = *(byte *)(uVar19 * 2 + 0x2cdabf5d);
      pbVar6[4] = *(byte *)((int)param_1 * 2 + 0x2cdabf5c);
      pbVar6[5] = *(byte *)((int)param_1 * 2 + 0x2cdabf5d);
      pbVar6[6] = *(byte *)(uVar13 * 2 + 0x2cdabf5c);
      pbVar6[7] = *(byte *)(uVar13 * 2 + 0x2cdabf5d);
    }
    uVar13 = *param_2;
    uVar19 = 0xb - ((int)pbVar15 - (int)puVar10);
    iVar7 = *(int *)(uVar13 + 0xc);
  } while ((uint)(iVar7 - *(int *)(uVar13 + 8)) < uVar19);
LAB_0c52b388:
  *(uint *)(uVar13 + 0xc) = iVar7 - uVar19;
  return 1;
}


