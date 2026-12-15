// FUN_0c42eb00 @ 0xc42eb00  (thumb)

void FUN_0c42eb00(uint param_1,int param_2,uint *param_3,uint *param_4)

{
  char *pcVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  char *pcVar10;
  uint *puVar11;
  uint *extraout_r1;
  byte *extraout_r1_00;
  uint *puVar12;
  undefined4 uVar13;
  uint *puVar14;
  uint *puVar15;
  byte *pbVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  byte *pbVar20;
  uint *unaff_r4;
  uint *puVar21;
  uint *unaff_r5;
  int *piVar22;
  int *unaff_r6;
  uint *unaff_r7;
  uint *unaff_r8;
  undefined1 uVar23;
  uint *unaff_r9;
  uint *unaff_r10;
  uint uVar24;
  uint *unaff_r11;
  uint *in_r12;
  uint uVar25;
  uint *puVar26;
  uint uVar27;
  undefined4 uVar28;
  bool bVar29;
  char cVar30;
  undefined8 uVar31;
  
code_r0x0c42eb00:
  bVar3 = *(byte *)((int)unaff_r5 + (int)unaff_r4 * 2);
  puVar21 = (uint *)(uint)bVar3;
  unaff_r7[3] = (uint)unaff_r5;
  *(byte *)param_4 = bVar3;
  param_4 = (uint *)((int)param_4 + 1);
LAB_0c42eb0a:
  *(byte *)param_4 = *(byte *)(param_2 + param_1 * 2);
  param_4 = (uint *)((int)param_4 + 1);
  do {
    pbVar16 = (byte *)((int)param_4 + 1);
    *(byte *)param_4 = *(byte *)(unaff_r7[3] + param_1 * 2);
    param_4 = unaff_r9;
LAB_0c42eb1c:
    uVar17 = 0xb - ((int)pbVar16 - (int)param_4);
    if ((uint)(unaff_r6[3] - unaff_r6[2]) < uVar17) goto LAB_0c42ede4;
    unaff_r8 = (uint *)0x2cbe094c;
    param_4 = (uint *)(unaff_r6[3] - uVar17);
    unaff_r6[3] = (int)param_4;
    pcVar1 = (char *)0x2cbe094c;
    do {
      pcVar10 = pcVar1;
      pcVar1 = pcVar10 + 1;
    } while (*pcVar1 != '\0');
    puVar21 = (uint *)(pcVar10 + -0x2cbe094b);
    unaff_r5 = (uint *)0x0;
    if (unaff_r11 != param_3) {
      puVar18 = (uint *)unaff_r7[7];
      if (puVar18 < (uint *)0x8) goto LAB_0c42e634;
      uVar17 = unaff_r11[-2];
      if (uVar17 != 0) {
        uVar19 = unaff_r11[-1];
        unaff_r7[2] = (uint)param_3;
        if ((byte)uVar19 == 0) {
          bVar29 = (uVar17 & 1) != 0;
          if (bVar29) {
            param_4 = (uint *)0x3a;
          }
          uVar23 = SUB41(param_4,0);
          if (!bVar29) {
            uVar23 = 0x2c;
          }
          puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
          *puVar8 = uVar23;
          uVar17 = unaff_r11[-2];
          param_3 = (uint *)unaff_r7[2];
        }
        else {
          puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
          *puVar8 = 0x2c;
          uVar17 = unaff_r11[-2];
          param_3 = (uint *)unaff_r7[2];
        }
      }
      unaff_r11[-2] = uVar17 + 1;
      param_4 = (uint *)unaff_r6[3];
LAB_0c42eb92:
      puVar11 = (uint *)unaff_r6[4];
      uVar17 = (int)puVar21 * 6 + 2;
      if (puVar11 < (uint *)((int)param_4 + uVar17)) {
        iVar7 = unaff_r6[2];
        if (iVar7 == 0) {
          if (*unaff_r6 == 0) {
            unaff_r7[1] = (uint)param_3;
            unaff_r7[2] = uVar17;
            iVar9 = FUN_0c9c1e5c(1);
            param_3 = (uint *)unaff_r7[1];
            uVar17 = unaff_r7[2];
            iVar7 = unaff_r6[2];
            *unaff_r6 = iVar9;
            unaff_r6[1] = iVar9;
          }
          pbVar16 = (byte *)unaff_r6[5];
          param_4 = (uint *)unaff_r6[3];
        }
        else {
          pbVar16 = (byte *)((int)puVar11 + (((uint)((int)puVar11 + (1 - iVar7)) >> 1) - iVar7));
        }
        pbVar20 = (byte *)((int)param_4 + (uVar17 - iVar7));
        if (pbVar16 < pbVar20) {
          pbVar16 = pbVar20;
        }
        unaff_r7[1] = (uint)param_3;
        unaff_r7[2] = (uint)pbVar16;
        if (pbVar16 == (byte *)0x0) {
          FUN_0ca57f88();
          uVar19 = unaff_r7[2];
          param_3 = (uint *)unaff_r7[1];
          uVar17 = uVar19;
        }
        else {
          uVar19 = norflash_calib_magic_word_valid_3();
          param_3 = (uint *)unaff_r7[1];
          uVar17 = unaff_r7[2];
        }
        param_4 = (uint *)((int)param_4 + (uVar19 - iVar7));
        puVar11 = (uint *)(uVar17 + uVar19);
        unaff_r6[2] = uVar19;
        unaff_r6[3] = (int)param_4;
        unaff_r6[4] = (int)puVar11;
      }
      puVar18 = (uint *)((int)param_4 + 1);
      if (puVar11 < puVar18) goto LAB_0c42e42e;
      unaff_r6[3] = (int)puVar18;
      *(byte *)param_4 = 0x22;
      if (puVar21 != (uint *)0x0) {
        param_4 = (uint *)0x2cdabe4c;
        unaff_r7[2] = (uint)param_3;
        in_r12 = (uint *)0x0;
        puVar11 = (uint *)0x2cbe094c;
        while( true ) {
          pbVar16 = (byte *)unaff_r6[3];
          puVar18 = (uint *)((int)puVar11 + 1);
          bVar3 = (byte)*puVar11;
          unaff_r5 = (uint *)(pbVar16 + 1);
          if (in_r12 == (uint *)0x0) {
            if ((uint *)unaff_r6[4] < unaff_r5) goto LAB_0c42e42e;
            unaff_r6[3] = (int)unaff_r5;
            *pbVar16 = bVar3;
          }
          else {
            if ((uint *)unaff_r6[4] < unaff_r5) goto LAB_0c42e42e;
            unaff_r6[3] = (int)unaff_r5;
            *pbVar16 = 0x5c;
            unaff_r5 = (uint *)unaff_r6[3];
            if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
            unaff_r6[3] = (int)unaff_r5 + 1;
            *(byte *)unaff_r5 = (byte)in_r12;
            if (in_r12 == (uint *)0x75) {
              unaff_r5 = (uint *)unaff_r6[3];
              if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
              unaff_r6[3] = (int)unaff_r5 + 1;
              *(byte *)unaff_r5 = 0x30;
              unaff_r5 = (uint *)unaff_r6[3];
              if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
              unaff_r6[3] = (int)unaff_r5 + 1;
              *(byte *)unaff_r5 = 0x30;
              unaff_r5 = (uint *)unaff_r6[3];
              bVar4 = *(byte *)((bVar3 >> 4) + 0x2cdabf4c);
              if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
              unaff_r6[3] = (int)unaff_r5 + 1;
              *(byte *)unaff_r5 = bVar4;
              bVar3 = *(byte *)((bVar3 & 0xf) + 0x2cdabf4c);
              in_r12 = (uint *)(uint)bVar3;
              pbVar16 = (byte *)unaff_r6[3];
              unaff_r5 = (uint *)(pbVar16 + 1);
              if ((uint *)unaff_r6[4] < unaff_r5) goto LAB_0c42e42e;
              unaff_r6[3] = (int)unaff_r5;
              *pbVar16 = bVar3;
            }
          }
          if (puVar21 <= (uint *)((int)puVar11 + -0x2cbe094b)) break;
          in_r12 = (uint *)(uint)*(byte *)(*(byte *)puVar18 + 0x2cdabe4c);
          puVar11 = puVar18;
        }
        param_3 = (uint *)unaff_r7[2];
      }
      puVar18 = (uint *)unaff_r6[3];
      if ((byte *)unaff_r6[4] < (byte *)((int)puVar18 + 1)) goto LAB_0c42e42e;
      unaff_r6[3] = (int)puVar18 + 1;
      *(byte *)puVar18 = 0x22;
      unaff_r8 = *(uint **)(unaff_r7[4] + 0x10);
      if (unaff_r11 == param_3) {
        if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
        *(undefined1 *)(unaff_r7 + 0x18) = 1;
      }
      else {
        puVar18 = (uint *)unaff_r7[7];
        if (puVar18 < (uint *)0x8) goto LAB_0c42e634;
        uVar19 = unaff_r11[-2];
        uVar17 = unaff_r11[-1];
        if (uVar19 == 0) {
          uVar19 = 0;
          if ((byte)uVar17 == 0) {
            uVar19 = 0;
            goto LAB_0c42e3e0;
          }
        }
        else {
          unaff_r7[2] = (uint)param_3;
          if ((byte)uVar17 == 0) {
            if ((uVar19 & 1) == 0) {
              puVar21 = (uint *)0x2c;
            }
            else {
              puVar21 = (uint *)0x3a;
            }
            puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
            param_3 = (uint *)unaff_r7[2];
            *puVar8 = (char)puVar21;
          }
          else {
            puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
            param_3 = (uint *)unaff_r7[2];
            *puVar8 = 0x2c;
          }
          uVar19 = unaff_r11[-2];
          if (((byte)unaff_r11[-1] == 0) && (-1 < (int)(uVar19 << 0x1f))) goto LAB_0c42e3e0;
        }
        unaff_r11[-2] = uVar19 + 1;
      }
      param_4 = (uint *)unaff_r6[3];
      puVar18 = (uint *)unaff_r6[4];
      puVar11 = (uint *)((int)param_4 + 0xb);
      if (puVar18 < puVar11) {
        iVar7 = unaff_r6[2];
        puVar21 = param_4;
        if (iVar7 == 0) {
          if (*unaff_r6 == 0) {
            unaff_r7[2] = (uint)param_3;
            iVar9 = FUN_0c9c1e5c(1);
            iVar7 = unaff_r6[2];
            puVar21 = (uint *)unaff_r6[3];
            *unaff_r6 = iVar9;
            unaff_r6[1] = iVar9;
            param_3 = (uint *)unaff_r7[2];
          }
          puVar18 = (uint *)unaff_r6[5];
        }
        else {
          puVar18 = (uint *)((int)puVar18 + (((uint)((int)puVar18 + (1 - iVar7)) >> 1) - iVar7));
        }
        puVar21 = (uint *)((int)puVar21 - iVar7);
        puVar11 = (uint *)((int)puVar21 + 0xb);
        if ((uint *)((int)puVar21 + 0xb) < puVar18) {
          puVar11 = puVar18;
        }
        if (puVar11 == (uint *)0x0) {
          FUN_0ca57f88();
          unaff_r6[2] = 0;
          unaff_r6[3] = (int)puVar21;
          unaff_r6[4] = 0;
          unaff_r5 = (uint *)0x0;
          goto LAB_0c42e42e;
        }
        unaff_r7[2] = (uint)param_3;
        iVar7 = norflash_calib_magic_word_valid_3(iVar7,puVar11);
        param_4 = (uint *)(iVar7 + (int)puVar21);
        unaff_r5 = (uint *)((int)puVar11 + iVar7);
        unaff_r6[2] = iVar7;
        unaff_r6[3] = (int)param_4;
        puVar11 = (uint *)((int)param_4 + 0xb);
        param_3 = (uint *)unaff_r7[2];
        unaff_r6[4] = (int)unaff_r5;
        if (unaff_r5 < puVar11) goto LAB_0c42e42e;
      }
      unaff_r6[3] = (int)puVar11;
      puVar18 = unaff_r8;
      puVar11 = param_4;
      if ((int)unaff_r8 < 0) {
        *(byte *)param_4 = 0x2d;
        puVar18 = (uint *)-(int)unaff_r8;
        puVar11 = (uint *)((int)param_4 + 1);
      }
      if (puVar18 < (uint *)0x2710) {
        puVar21 = (uint *)0x64;
        unaff_r5 = (uint *)((uint)puVar18 % 100);
        if (puVar18 < (uint *)0x3e8) {
          if ((uint *)0x63 < puVar18) goto LAB_0c42eeb0;
          puVar14 = puVar11;
          if ((uint *)0x9 < puVar18) goto LAB_0c42eeba;
        }
        else {
          *(byte *)puVar11 = *(byte *)(((uint)puVar18 / 100) * 2 + 0x2cdabf5c);
          puVar11 = (uint *)((int)puVar11 + 1);
LAB_0c42eeb0:
          puVar21 = (uint *)unaff_r7[3];
          *(byte *)puVar11 = *(byte *)((int)puVar21 + ((uint)puVar18 / 100) * 2);
          puVar14 = (uint *)((int)puVar11 + 1);
LAB_0c42eeba:
          puVar11 = (uint *)((int)puVar14 + 1);
          *(byte *)puVar14 = *(byte *)((int)unaff_r5 * 2 + 0x2cdabf5c);
        }
        *(byte *)puVar11 = *(byte *)(unaff_r7[3] + (int)unaff_r5 * 2);
        unaff_r7[2] = (uint)((int)puVar11 + 1);
      }
      else if (puVar18 < (uint *)0x5f5e100) {
        in_r12 = (uint *)0x64;
        unaff_r8 = (uint *)(((uint)puVar18 / 10000) / 100);
        uVar17 = ((uint)puVar18 / 10000) % 100;
        unaff_r5 = (uint *)(((uint)puVar18 % 10000) / 100);
        puVar21 = (uint *)(((uint)puVar18 % 10000) % 100);
        if (puVar18 < (uint *)0x989680) {
          if ((uint *)0xf423f < puVar18) goto LAB_0c42f1ce;
          puVar14 = puVar11;
          if ((uint *)0x1869f < puVar18) goto LAB_0c42f1d8;
        }
        else {
          *(byte *)puVar11 = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5c);
          puVar11 = (uint *)((int)puVar11 + 1);
LAB_0c42f1ce:
          *(byte *)puVar11 = *(byte *)(unaff_r7[3] + (int)unaff_r8 * 2);
          puVar14 = (uint *)((int)puVar11 + 1);
LAB_0c42f1d8:
          puVar11 = (uint *)((int)puVar14 + 1);
          *(byte *)puVar14 = *(byte *)(uVar17 * 2 + 0x2cdabf5c);
        }
        *(byte *)puVar11 = *(byte *)(unaff_r7[3] + uVar17 * 2);
        *(byte *)((int)puVar11 + 1) = *(byte *)((int)unaff_r5 * 2 + 0x2cdabf5c);
        *(byte *)((int)puVar11 + 2) = *(byte *)(unaff_r7[3] + (int)unaff_r5 * 2);
        uVar17 = unaff_r7[3];
        *(byte *)((int)puVar11 + 3) = *(byte *)((int)puVar21 * 2 + 0x2cdabf5c);
        *(byte *)(puVar11 + 1) = *(byte *)(uVar17 + (int)puVar21 * 2);
        unaff_r7[2] = (uint)((int)puVar11 + 5);
      }
      else {
        if (puVar18 < (uint *)0x3b9aca00) {
          pbVar16 = (byte *)((int)puVar11 + 1);
          *(byte *)puVar11 = (char)((uint)puVar18 / 100000000) + 0x30;
        }
        else {
          pbVar16 = (byte *)((int)puVar11 + 2);
          *(byte *)puVar11 = *(byte *)(((uint)puVar18 / 100000000) * 2 + 0x2cdabf5c);
          *(byte *)((int)puVar11 + 1) = *(byte *)(unaff_r7[3] + ((uint)puVar18 / 100000000) * 2);
        }
        uVar17 = ((uint)puVar18 % 100000000) / 10000;
        uVar25 = ((uint)puVar18 % 100000000) % 10000;
        uVar27 = uVar17 / 100;
        uVar19 = uVar25 / 100;
        unaff_r7[2] = (uint)(pbVar16 + 8);
        uVar17 = uVar17 % 100;
        unaff_r8 = (uint *)(uVar25 % 100);
        uVar25 = unaff_r7[3];
        *pbVar16 = *(byte *)(uVar27 * 2 + 0x2cdabf5c);
        pbVar16[1] = *(byte *)(uVar25 + uVar27 * 2);
        bVar3 = *(byte *)(uVar17 * 2 + 0x2cdabf5c);
        in_r12 = (uint *)(uint)bVar3;
        pbVar16[2] = bVar3;
        pbVar16[3] = *(byte *)(uVar25 + uVar17 * 2);
        pbVar16[4] = *(byte *)(uVar19 * 2 + 0x2cdabf5c);
        unaff_r5 = (uint *)unaff_r7[3];
        bVar3 = *(byte *)((int)unaff_r5 + uVar19 * 2);
        puVar21 = (uint *)(uint)bVar3;
        pbVar16[5] = bVar3;
        pbVar16[6] = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5c);
        pbVar16[7] = *(byte *)((int)unaff_r5 + (int)unaff_r8 * 2);
      }
      uVar17 = 0xb - (unaff_r7[2] - (int)param_4);
      if ((uint)(unaff_r6[3] - unaff_r6[2]) < uVar17) goto LAB_0c42ede4;
      unaff_r6[3] = unaff_r6[3] - uVar17;
      pcVar1 = (char *)0x2cc1bd64;
      do {
        pcVar10 = pcVar1;
        pcVar1 = pcVar10 + 1;
      } while (*pcVar1 != '\0');
      param_4 = (uint *)(pcVar10 + -0x2cc1bd63);
      puVar21 = (uint *)0x0;
      if (unaff_r11 == param_3) {
        if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
        *(undefined1 *)(unaff_r7 + 0x18) = 1;
      }
      else {
        puVar18 = (uint *)unaff_r7[7];
        if (puVar18 < (uint *)0x8) goto LAB_0c42e634;
        uVar17 = unaff_r11[-2];
        if (uVar17 != 0) {
          uVar19 = unaff_r11[-1];
          unaff_r7[2] = (uint)param_3;
          if ((byte)uVar19 == 0) {
            bVar29 = (uVar17 & 1) != 0;
            if (bVar29) {
              unaff_r5 = (uint *)0x3a;
            }
            uVar23 = SUB41(unaff_r5,0);
            if (!bVar29) {
              uVar23 = 0x2c;
            }
            puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
            *puVar8 = uVar23;
            uVar17 = unaff_r11[-2];
            param_3 = (uint *)unaff_r7[2];
          }
          else {
            puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
            *puVar8 = 0x2c;
            uVar17 = unaff_r11[-2];
            param_3 = (uint *)unaff_r7[2];
          }
        }
        unaff_r11[-2] = uVar17 + 1;
      }
      unaff_r8 = (uint *)((int)param_4 * 6 + 2);
      unaff_r5 = (uint *)unaff_r6[3];
      puVar18 = (uint *)unaff_r6[4];
      if (puVar18 < (uint *)((int)unaff_r5 + (int)unaff_r8)) {
        iVar7 = unaff_r6[2];
        if (iVar7 == 0) {
          if (*unaff_r6 == 0) {
            unaff_r7[2] = (uint)param_3;
            iVar9 = FUN_0c9c1e5c(1);
            iVar7 = unaff_r6[2];
            unaff_r5 = (uint *)unaff_r6[3];
            *unaff_r6 = iVar9;
            unaff_r6[1] = iVar9;
            param_3 = (uint *)unaff_r7[2];
          }
          puVar18 = (uint *)unaff_r6[5];
        }
        else {
          puVar18 = (uint *)((int)puVar18 + (((uint)((int)puVar18 + (1 - iVar7)) >> 1) - iVar7));
        }
        unaff_r8 = (uint *)((int)unaff_r8 + ((int)unaff_r5 - iVar7));
        if (unaff_r8 < puVar18) {
          unaff_r8 = puVar18;
        }
        unaff_r7[2] = (uint)param_3;
        if (unaff_r8 == (uint *)0x0) {
          FUN_0ca57f88();
          param_3 = (uint *)unaff_r7[2];
          iVar9 = 0;
        }
        else {
          iVar9 = norflash_calib_magic_word_valid_3(iVar7,unaff_r8);
          param_3 = (uint *)unaff_r7[2];
        }
        unaff_r5 = (uint *)(((int)unaff_r5 - iVar7) + iVar9);
        puVar18 = (uint *)(iVar9 + (int)unaff_r8);
        unaff_r6[2] = iVar9;
        unaff_r6[3] = (int)unaff_r5;
        unaff_r6[4] = (int)puVar18;
      }
      if (puVar18 < (uint *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
      unaff_r6[3] = (int)unaff_r5 + 1;
      *(byte *)unaff_r5 = 0x22;
      if (param_4 != (uint *)0x0) {
        unaff_r8 = (uint *)0x2cdabe4c;
        unaff_r7[2] = (uint)param_3;
        puVar11 = (uint *)0x2cc1bd64;
        while( true ) {
          pbVar16 = (byte *)unaff_r6[3];
          puVar18 = (uint *)((int)puVar11 + 1);
          bVar3 = (byte)*puVar11;
          in_r12 = (uint *)unaff_r6[4];
          unaff_r5 = (uint *)(pbVar16 + 1);
          if (puVar21 == (uint *)0x0) {
            if (in_r12 < unaff_r5) goto LAB_0c42e42e;
            unaff_r6[3] = (int)unaff_r5;
            *pbVar16 = bVar3;
          }
          else {
            if (in_r12 < unaff_r5) goto LAB_0c42e42e;
            unaff_r6[3] = (int)unaff_r5;
            *pbVar16 = 0x5c;
            unaff_r5 = (uint *)unaff_r6[3];
            if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
            unaff_r6[3] = (int)unaff_r5 + 1;
            *(byte *)unaff_r5 = (byte)puVar21;
            if (puVar21 == (uint *)0x75) {
              puVar21 = (uint *)unaff_r6[3];
              unaff_r5 = (uint *)((int)puVar21 + 1);
              if ((uint *)unaff_r6[4] < unaff_r5) goto LAB_0c42e42e;
              unaff_r6[3] = (int)unaff_r5;
              unaff_r5 = (uint *)0x30;
              *(byte *)puVar21 = 0x30;
              puVar21 = (uint *)unaff_r6[3];
              if ((byte *)unaff_r6[4] < (byte *)((int)puVar21 + 1)) goto LAB_0c42e42e;
              unaff_r6[3] = (int)puVar21 + 1;
              *(byte *)puVar21 = 0x30;
              unaff_r5 = (uint *)unaff_r6[3];
              puVar21 = (uint *)0x2cdabf4c;
              in_r12 = (uint *)(uint)(bVar3 >> 4);
              uVar17 = in_r12[0xb36afd3];
              if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
              unaff_r6[3] = (int)unaff_r5 + 1;
              *(byte *)unaff_r5 = (byte)uVar17;
              bVar3 = *(byte *)((bVar3 & 0xf) + 0x2cdabf4c);
              unaff_r5 = (uint *)(uint)bVar3;
              pbVar16 = (byte *)unaff_r6[3];
              puVar21 = (uint *)(pbVar16 + 1);
              if ((uint *)unaff_r6[4] < puVar21) goto LAB_0c42e42e;
              unaff_r6[3] = (int)puVar21;
              *pbVar16 = bVar3;
            }
          }
          if (param_4 <= (uint *)((int)puVar11 + -0x2cc1bd63)) break;
          puVar21 = (uint *)(uint)*(byte *)(*(byte *)puVar18 + 0x2cdabe4c);
          puVar11 = puVar18;
        }
        param_3 = (uint *)unaff_r7[2];
      }
      puVar18 = (uint *)unaff_r6[3];
      if ((byte *)unaff_r6[4] < (byte *)((int)puVar18 + 1)) goto LAB_0c42e42e;
      unaff_r6[3] = (int)puVar18 + 1;
      *(byte *)puVar18 = 0x22;
      unaff_r5 = *(uint **)(unaff_r7[4] + 0x14);
      if (unaff_r11 == param_3) {
        if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
        *(undefined1 *)(unaff_r7 + 0x18) = 1;
      }
      else {
        puVar18 = (uint *)unaff_r7[7];
        if (puVar18 < (uint *)0x8) goto LAB_0c42e634;
        uVar19 = unaff_r11[-2];
        uVar17 = unaff_r11[-1];
        if (uVar19 == 0) {
          uVar19 = 0;
          if ((byte)uVar17 == 0) goto LAB_0c42e3e0;
          uVar19 = 0;
        }
        else {
          unaff_r7[2] = (uint)param_3;
          if ((byte)uVar17 == 0) {
            if ((uVar19 & 1) == 0) {
              puVar21 = (uint *)0x2c;
            }
            else {
              puVar21 = (uint *)0x3a;
            }
            puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
            param_3 = (uint *)unaff_r7[2];
            *puVar8 = (char)puVar21;
          }
          else {
            puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
            param_3 = (uint *)unaff_r7[2];
            *puVar8 = 0x2c;
          }
          uVar19 = unaff_r11[-2];
          if (((byte)unaff_r11[-1] == 0) && (-1 < (int)(uVar19 << 0x1f))) goto LAB_0c42e3e0;
        }
        unaff_r11[-2] = uVar19 + 1;
      }
      param_4 = (uint *)unaff_r6[3];
      pbVar20 = (byte *)unaff_r6[4];
      pbVar16 = (byte *)((int)param_4 + 0xb);
      if (pbVar20 < pbVar16) {
        iVar7 = unaff_r6[2];
        if (iVar7 == 0) {
          if (*unaff_r6 == 0) {
            unaff_r7[2] = (uint)param_3;
            iVar9 = FUN_0c9c1e5c(1);
            iVar7 = unaff_r6[2];
            param_4 = (uint *)unaff_r6[3];
            *unaff_r6 = iVar9;
            unaff_r6[1] = iVar9;
            param_3 = (uint *)unaff_r7[2];
          }
          puVar18 = (uint *)unaff_r6[5];
        }
        else {
          puVar21 = (uint *)(pbVar20 + (1 - iVar7));
          puVar18 = (uint *)(pbVar20 + (((uint)puVar21 >> 1) - iVar7));
        }
        param_4 = (uint *)((int)param_4 - iVar7);
        unaff_r8 = (uint *)((int)param_4 + 0xb);
        if ((uint *)((int)param_4 + 0xb) < puVar18) {
          unaff_r8 = puVar18;
        }
        if (unaff_r8 == (uint *)0x0) {
          FUN_0ca57f88();
          unaff_r6[2] = 0;
          unaff_r6[3] = (int)param_4;
          unaff_r6[4] = 0;
          goto LAB_0c42e42e;
        }
        unaff_r7[2] = (uint)param_3;
        iVar7 = norflash_calib_magic_word_valid_3(iVar7,unaff_r8);
        param_4 = (uint *)((int)param_4 + iVar7);
        unaff_r6[2] = iVar7;
        unaff_r6[3] = (int)param_4;
        pbVar16 = (byte *)((int)param_4 + 0xb);
        param_3 = (uint *)unaff_r7[2];
        unaff_r6[4] = iVar7 + (int)unaff_r8;
        if ((byte *)(iVar7 + (int)unaff_r8) < pbVar16) goto LAB_0c42e42e;
      }
      unaff_r6[3] = (int)pbVar16;
      puVar18 = param_4;
      if ((int)unaff_r5 < 0) {
        unaff_r5 = (uint *)-(int)unaff_r5;
        *(byte *)param_4 = 0x2d;
        puVar18 = (uint *)((int)param_4 + 1);
      }
      if (unaff_r5 < (uint *)0x2710) {
        puVar21 = (uint *)0x64;
        puVar11 = (uint *)((uint)unaff_r5 % 100);
        if (unaff_r5 < (uint *)0x3e8) {
          if ((uint *)0x63 < unaff_r5) goto LAB_0c42f3e4;
          puVar14 = puVar18;
          if ((uint *)0x9 < unaff_r5) goto LAB_0c42f3ee;
        }
        else {
          *(byte *)puVar18 = *(byte *)(((uint)unaff_r5 / 100) * 2 + 0x2cdabf5c);
          puVar18 = (uint *)((int)puVar18 + 1);
LAB_0c42f3e4:
          puVar21 = (uint *)unaff_r7[3];
          *(byte *)puVar18 = *(byte *)((int)puVar21 + ((uint)unaff_r5 / 100) * 2);
          puVar14 = (uint *)((int)puVar18 + 1);
LAB_0c42f3ee:
          puVar18 = (uint *)((int)puVar14 + 1);
          *(byte *)puVar14 = *(byte *)((int)puVar11 * 2 + 0x2cdabf5c);
        }
        pbVar20 = (byte *)((int)puVar18 + 1);
        *(byte *)puVar18 = *(byte *)(unaff_r7[3] + (int)puVar11 * 2);
        unaff_r5 = puVar11;
      }
      else if (unaff_r5 < (uint *)0x5f5e100) {
        uVar17 = ((uint)unaff_r5 / 10000) / 100;
        unaff_r8 = (uint *)(((uint)unaff_r5 % 10000) / 100);
        in_r12 = (uint *)(((uint)unaff_r5 / 10000) % 100);
        puVar21 = (uint *)(((uint)unaff_r5 % 10000) % 100);
        if (unaff_r5 < (uint *)0x989680) {
          if ((uint *)0xf423f < unaff_r5) goto LAB_0c42f69c;
          puVar11 = puVar18;
          if ((uint *)0x1869f < unaff_r5) goto LAB_0c42f6a6;
        }
        else {
          *(byte *)puVar18 = *(byte *)(uVar17 * 2 + 0x2cdabf5c);
          puVar18 = (uint *)((int)puVar18 + 1);
LAB_0c42f69c:
          *(byte *)puVar18 = *(byte *)(unaff_r7[3] + uVar17 * 2);
          puVar11 = (uint *)((int)puVar18 + 1);
LAB_0c42f6a6:
          puVar18 = (uint *)((int)puVar11 + 1);
          *(byte *)puVar11 = *(byte *)((int)in_r12 * 2 + 0x2cdabf5c);
        }
        unaff_r5 = (uint *)unaff_r7[3];
        pbVar20 = (byte *)((int)puVar18 + 5);
        *(byte *)puVar18 = *(byte *)((int)unaff_r5 + (int)in_r12 * 2);
        *(byte *)((int)puVar18 + 1) = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5c);
        *(byte *)((int)puVar18 + 2) = *(byte *)((int)unaff_r5 + (int)unaff_r8 * 2);
        *(byte *)((int)puVar18 + 3) = *(byte *)((int)puVar21 * 2 + 0x2cdabf5c);
        *(byte *)(puVar18 + 1) = *(byte *)((int)unaff_r5 + (int)puVar21 * 2);
      }
      else {
        uVar17 = (uint)unaff_r5 / 100000000;
        if (unaff_r5 < (uint *)0x3b9aca00) {
          pbVar16 = (byte *)((int)puVar18 + 1);
          *(byte *)puVar18 = (char)uVar17 + 0x30;
        }
        else {
          pbVar16 = (byte *)((int)puVar18 + 2);
          *(byte *)puVar18 = *(byte *)(uVar17 * 2 + 0x2cdabf5c);
          *(byte *)((int)puVar18 + 1) = *(byte *)(unaff_r7[3] + uVar17 * 2);
        }
        uVar17 = ((uint)unaff_r5 % 100000000) / 10000;
        uVar19 = ((uint)unaff_r5 % 100000000) % 10000;
        unaff_r8 = (uint *)(uVar17 / 100);
        uVar25 = uVar19 / 100;
        uVar17 = uVar17 % 100;
        in_r12 = (uint *)(uVar19 % 100);
        pbVar20 = pbVar16 + 8;
        *pbVar16 = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5c);
        pbVar16[1] = *(byte *)(unaff_r7[3] + (int)unaff_r8 * 2);
        pbVar16[2] = *(byte *)(uVar17 * 2 + 0x2cdabf5c);
        unaff_r5 = (uint *)unaff_r7[3];
        pbVar16[3] = *(byte *)((int)unaff_r5 + uVar17 * 2);
        pbVar16[4] = *(byte *)(uVar25 * 2 + 0x2cdabf5c);
        bVar3 = *(byte *)((int)unaff_r5 + uVar25 * 2);
        puVar21 = (uint *)(uint)bVar3;
        pbVar16[5] = bVar3;
        pbVar16[6] = *(byte *)((int)in_r12 * 2 + 0x2cdabf5c);
        pbVar16[7] = *(byte *)((int)unaff_r5 + (int)in_r12 * 2);
      }
      uVar17 = 0xb - ((int)pbVar20 - (int)param_4);
      if ((uint)(unaff_r6[3] - unaff_r6[2]) < uVar17) goto LAB_0c42ede4;
      unaff_r6[3] = unaff_r6[3] - uVar17;
      pcVar1 = (char *)0x2cc1bd54;
      do {
        pcVar10 = pcVar1;
        pcVar1 = pcVar10 + 1;
      } while (*pcVar1 != '\0');
      param_4 = (uint *)(pcVar10 + -0x2cc1bd53);
      unaff_r8 = (uint *)0x0;
      if (unaff_r11 == param_3) {
        if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
        *(undefined1 *)(unaff_r7 + 0x18) = 1;
      }
      else {
        puVar18 = (uint *)unaff_r7[7];
        if (puVar18 < (uint *)0x8) goto LAB_0c42e634;
        uVar17 = unaff_r11[-2];
        if (uVar17 != 0) {
          uVar19 = unaff_r11[-1];
          unaff_r7[2] = (uint)param_3;
          if ((byte)uVar19 == 0) {
            bVar29 = (uVar17 & 1) != 0;
            if (bVar29) {
              puVar21 = (uint *)0x3a;
            }
            uVar23 = SUB41(puVar21,0);
            if (!bVar29) {
              uVar23 = 0x2c;
            }
            puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
            *puVar8 = uVar23;
            uVar17 = unaff_r11[-2];
            param_3 = (uint *)unaff_r7[2];
          }
          else {
            puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
            *puVar8 = 0x2c;
            uVar17 = unaff_r11[-2];
            param_3 = (uint *)unaff_r7[2];
          }
        }
        unaff_r11[-2] = uVar17 + 1;
      }
      uVar17 = (int)param_4 * 6 + 2;
      puVar21 = (uint *)unaff_r6[3];
      unaff_r5 = (uint *)unaff_r6[4];
      unaff_r7[2] = uVar17;
      if (unaff_r5 < (uint *)((int)puVar21 + uVar17)) {
        iVar7 = unaff_r6[2];
        if (iVar7 == 0) {
          if (*unaff_r6 == 0) {
            unaff_r7[1] = (uint)param_3;
            iVar9 = FUN_0c9c1e5c(1);
            iVar7 = unaff_r6[2];
            puVar21 = (uint *)unaff_r6[3];
            *unaff_r6 = iVar9;
            unaff_r6[1] = iVar9;
            param_3 = (uint *)unaff_r7[1];
          }
          pbVar16 = (byte *)unaff_r6[5];
        }
        else {
          pbVar16 = (byte *)((int)unaff_r5 + (((uint)((int)unaff_r5 + (1 - iVar7)) >> 1) - iVar7));
        }
        pbVar20 = (byte *)((int)puVar21 + (unaff_r7[2] - iVar7));
        if (pbVar16 < pbVar20) {
          pbVar16 = pbVar20;
        }
        unaff_r7[2] = (uint)param_3;
        if (pbVar16 == (byte *)0x0) {
          FUN_0ca57f88();
          param_3 = (uint *)unaff_r7[2];
          iVar9 = 0;
        }
        else {
          iVar9 = norflash_calib_magic_word_valid_3(iVar7,pbVar16);
          param_3 = (uint *)unaff_r7[2];
        }
        puVar21 = (uint *)((int)puVar21 + (iVar9 - iVar7));
        unaff_r5 = (uint *)(pbVar16 + iVar9);
        unaff_r6[2] = iVar9;
        unaff_r6[3] = (int)puVar21;
        unaff_r6[4] = (int)unaff_r5;
      }
      puVar18 = (uint *)((int)puVar21 + 1);
      if (unaff_r5 < puVar18) goto LAB_0c42e42e;
      unaff_r6[3] = (int)puVar18;
      *(byte *)puVar21 = 0x22;
      if (param_4 != (uint *)0x0) {
        puVar21 = (uint *)0x0;
        pbVar16 = (byte *)0x2cc1bd54;
        while( true ) {
          pbVar20 = (byte *)unaff_r6[3];
          bVar3 = *pbVar16;
          puVar18 = (uint *)(uint)bVar3;
          unaff_r5 = (uint *)unaff_r6[4];
          puVar11 = (uint *)(pbVar20 + 1);
          if (puVar21 == (uint *)0x0) {
            if (unaff_r5 < puVar11) goto LAB_0c42e42e;
            unaff_r6[3] = (int)puVar11;
            *pbVar20 = bVar3;
          }
          else {
            if (unaff_r5 < puVar11) goto LAB_0c42e42e;
            unaff_r6[3] = (int)puVar11;
            *pbVar20 = 0x5c;
            puVar8 = (undefined1 *)unaff_r6[3];
            unaff_r5 = (uint *)(puVar8 + 1);
            if ((uint *)unaff_r6[4] < unaff_r5) goto LAB_0c42e42e;
            unaff_r6[3] = (int)unaff_r5;
            *puVar8 = (char)puVar21;
            if (puVar21 == (uint *)0x75) {
              puVar8 = (undefined1 *)unaff_r6[3];
              puVar21 = (uint *)(puVar8 + 1);
              if ((uint *)unaff_r6[4] < puVar21) goto LAB_0c42e42e;
              unaff_r6[3] = (int)puVar21;
              puVar21 = (uint *)0x30;
              *puVar8 = 0x30;
              puVar8 = (undefined1 *)unaff_r6[3];
              unaff_r5 = (uint *)(puVar8 + 1);
              if ((uint *)unaff_r6[4] < unaff_r5) goto LAB_0c42e42e;
              unaff_r6[3] = (int)unaff_r5;
              *puVar8 = 0x30;
              puVar21 = (uint *)unaff_r6[3];
              bVar3 = *(byte *)((bVar3 >> 4) + 0x2cdabf4c);
              in_r12 = (uint *)(uint)bVar3;
              unaff_r5 = (uint *)((int)puVar21 + 1);
              if ((uint *)unaff_r6[4] < unaff_r5) goto LAB_0c42e42e;
              unaff_r6[3] = (int)unaff_r5;
              *(byte *)puVar21 = bVar3;
              bVar3 = *(byte *)(((uint)puVar18 & 0xf) + 0x2cdabf4c);
              puVar21 = (uint *)(uint)bVar3;
              pbVar20 = (byte *)unaff_r6[3];
              puVar18 = (uint *)unaff_r6[4];
              puVar11 = (uint *)(pbVar20 + 1);
              if (puVar18 < puVar11) goto LAB_0c42e42e;
              unaff_r6[3] = (int)puVar11;
              *pbVar20 = bVar3;
            }
          }
          if (param_4 <= pbVar16 + -0x2cc1bd53) break;
          puVar21 = (uint *)(uint)*(byte *)(pbVar16[1] + 0x2cdabe4c);
          pbVar16 = pbVar16 + 1;
        }
      }
      puVar18 = (uint *)unaff_r6[3];
      if ((byte *)unaff_r6[4] < (byte *)((int)puVar18 + 1)) goto LAB_0c42e42e;
      unaff_r6[3] = (int)puVar18 + 1;
      *(byte *)puVar18 = 0x22;
      puVar21 = *(uint **)(unaff_r7[4] + 0x18);
      if (unaff_r11 == param_3) {
        if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
        *(undefined1 *)(unaff_r7 + 0x18) = 1;
      }
      else {
        puVar18 = (uint *)unaff_r7[7];
        if (puVar18 < (uint *)0x8) goto LAB_0c42e634;
        if (unaff_r11[-2] == 0) {
          uVar19 = 0;
          if ((byte)unaff_r11[-1] == 0) goto LAB_0c42e3e0;
          uVar19 = 0;
        }
        else {
          if ((byte)unaff_r11[-1] == 0) {
            if ((unaff_r11[-2] & 1) == 0) {
              unaff_r5 = (uint *)0x2c;
            }
            else {
              unaff_r5 = (uint *)0x3a;
            }
            puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
            *puVar8 = (char)unaff_r5;
          }
          else {
            puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
            *puVar8 = 0x2c;
          }
          uVar19 = unaff_r11[-2];
          if (((byte)unaff_r11[-1] == 0) && (-1 < (int)(uVar19 << 0x1f))) goto LAB_0c42e3e0;
        }
        unaff_r11[-2] = uVar19 + 1;
      }
      param_4 = (uint *)unaff_r6[3];
      pbVar20 = (byte *)unaff_r6[4];
      pbVar16 = (byte *)((int)param_4 + 0xb);
      if (pbVar20 < pbVar16) {
        iVar7 = unaff_r6[2];
        if (iVar7 == 0) {
          if (*unaff_r6 == 0) {
            iVar9 = FUN_0c9c1e5c(1);
            iVar7 = unaff_r6[2];
            param_4 = (uint *)unaff_r6[3];
            *unaff_r6 = iVar9;
            unaff_r6[1] = iVar9;
          }
          puVar18 = (uint *)unaff_r6[5];
        }
        else {
          puVar18 = (uint *)(pbVar20 + (((uint)(pbVar20 + (1 - iVar7)) >> 1) - iVar7));
        }
        param_4 = (uint *)((int)param_4 - iVar7);
        unaff_r8 = (uint *)((int)param_4 + 0xb);
        if ((uint *)((int)param_4 + 0xb) < puVar18) {
          unaff_r8 = puVar18;
        }
        if (unaff_r8 == (uint *)0x0) {
          FUN_0ca57f88();
          unaff_r6[2] = 0;
          unaff_r6[3] = (int)param_4;
          unaff_r6[4] = 0;
          goto LAB_0c42e42e;
        }
        iVar7 = norflash_calib_magic_word_valid_3(iVar7,unaff_r8);
        param_4 = (uint *)((int)param_4 + iVar7);
        pbVar16 = (byte *)((int)param_4 + 0xb);
        unaff_r6[2] = iVar7;
        unaff_r6[3] = (int)param_4;
        unaff_r6[4] = iVar7 + (int)unaff_r8;
        if ((byte *)(iVar7 + (int)unaff_r8) < pbVar16) goto LAB_0c42e42e;
      }
      unaff_r6[3] = (int)pbVar16;
      puVar18 = param_4;
      if ((int)puVar21 < 0) {
        puVar21 = (uint *)-(int)puVar21;
        *(byte *)param_4 = 0x2d;
        puVar18 = (uint *)((int)param_4 + 1);
      }
      if (puVar21 < (uint *)0x2710) {
        uVar17 = (uint)puVar21 / 100;
        uVar19 = (uint)puVar21 % 100;
        if (puVar21 < (uint *)0x3e8) {
          if ((uint *)0x63 < puVar21) goto LAB_0c42e766;
          puVar11 = puVar18;
          if ((uint *)0x9 < puVar21) goto LAB_0c42e770;
        }
        else {
          *(byte *)puVar18 = *(byte *)(uVar17 * 2 + 0x2cdabf5c);
          puVar18 = (uint *)((int)puVar18 + 1);
LAB_0c42e766:
          puVar21 = (uint *)unaff_r7[3];
          *(byte *)puVar18 = *(byte *)((int)puVar21 + uVar17 * 2);
          puVar11 = (uint *)((int)puVar18 + 1);
LAB_0c42e770:
          puVar18 = (uint *)((int)puVar11 + 1);
          *(byte *)puVar11 = *(byte *)(uVar19 * 2 + 0x2cdabf5c);
        }
        pbVar20 = (byte *)((int)puVar18 + 1);
        *(byte *)puVar18 = *(byte *)(unaff_r7[3] + uVar19 * 2);
      }
      else if (puVar21 < (uint *)0x5f5e100) {
        uVar17 = ((uint)puVar21 / 10000) / 100;
        uVar19 = ((uint)puVar21 % 10000) / 100;
        in_r12 = (uint *)0x989680;
        unaff_r5 = (uint *)(((uint)puVar21 / 10000) % 100);
        unaff_r8 = (uint *)(((uint)puVar21 % 10000) % 100);
        if (puVar21 < (uint *)0x989680) {
          if ((uint *)0xf423f < puVar21) goto LAB_0c42f9e4;
          puVar11 = puVar18;
          if ((uint *)0x1869f < puVar21) goto LAB_0c42f9ee;
        }
        else {
          *(byte *)puVar18 = *(byte *)(uVar17 * 2 + 0x2cdabf5c);
          puVar18 = (uint *)((int)puVar18 + 1);
LAB_0c42f9e4:
          *(byte *)puVar18 = *(byte *)(unaff_r7[3] + uVar17 * 2);
          puVar11 = (uint *)((int)puVar18 + 1);
LAB_0c42f9ee:
          puVar18 = (uint *)((int)puVar11 + 1);
          *(byte *)puVar11 = *(byte *)((int)unaff_r5 * 2 + 0x2cdabf5c);
        }
        uVar17 = unaff_r7[3];
        pbVar20 = (byte *)((int)puVar18 + 5);
        *(byte *)puVar18 = *(byte *)(uVar17 + (int)unaff_r5 * 2);
        *(byte *)((int)puVar18 + 1) = *(byte *)(uVar19 * 2 + 0x2cdabf5c);
        *(byte *)((int)puVar18 + 2) = *(byte *)(uVar17 + uVar19 * 2);
        *(byte *)((int)puVar18 + 3) = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5c);
        *(byte *)(puVar18 + 1) = *(byte *)(uVar17 + (int)unaff_r8 * 2);
      }
      else {
        uVar17 = (uint)puVar21 / 100000000;
        if (puVar21 < (uint *)0x3b9aca00) {
          pbVar16 = (byte *)((int)puVar18 + 1);
          *(byte *)puVar18 = (char)uVar17 + 0x30;
        }
        else {
          pbVar16 = (byte *)((int)puVar18 + 2);
          *(byte *)puVar18 = *(byte *)(uVar17 * 2 + 0x2cdabf5c);
          *(byte *)((int)puVar18 + 1) = *(byte *)(unaff_r7[3] + uVar17 * 2);
        }
        uVar19 = ((uint)puVar21 % 100000000) / 10000;
        uVar17 = ((uint)puVar21 % 100000000) % 10000;
        uVar25 = uVar19 / 100;
        unaff_r5 = (uint *)(uVar17 / 100);
        uVar19 = uVar19 % 100;
        unaff_r8 = (uint *)(uVar17 % 100);
        uVar17 = unaff_r7[3];
        *pbVar16 = *(byte *)(uVar25 * 2 + 0x2cdabf5c);
        pbVar20 = pbVar16 + 8;
        pbVar16[1] = *(byte *)(uVar17 + uVar25 * 2);
        bVar3 = *(byte *)(uVar19 * 2 + 0x2cdabf5c);
        in_r12 = (uint *)(uint)bVar3;
        pbVar16[2] = bVar3;
        pbVar16[3] = *(byte *)(uVar17 + uVar19 * 2);
        pbVar16[4] = *(byte *)((int)unaff_r5 * 2 + 0x2cdabf5c);
        bVar3 = *(byte *)(uVar17 + (int)unaff_r5 * 2);
        puVar21 = (uint *)(uint)bVar3;
        pbVar16[5] = bVar3;
        pbVar16[6] = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5c);
        pbVar16[7] = *(byte *)(uVar17 + (int)unaff_r8 * 2);
      }
      uVar17 = 0xb - ((int)pbVar20 - (int)param_4);
      iVar7 = unaff_r6[2];
      if ((uint)(unaff_r6[3] - iVar7) < uVar17) goto LAB_0c42ede4;
      puVar18 = (uint *)(unaff_r6[3] - uVar17);
      uVar17 = unaff_r7[7];
      unaff_r6[3] = (int)puVar18;
      if (7 < uVar17) {
        if ((byte)unaff_r11[-1] == 0) {
          puVar14 = (uint *)unaff_r6[4];
          puVar11 = (uint *)((int)puVar18 + 1);
          unaff_r7[0x14] = (uint)unaff_r10;
          if (puVar14 < puVar11) {
            if (iVar7 == 0) {
              if (*unaff_r6 == 0) {
                iVar9 = FUN_0c9c1e5c(1);
                iVar7 = unaff_r6[2];
                *unaff_r6 = iVar9;
                unaff_r6[1] = iVar9;
              }
              pbVar16 = (byte *)unaff_r6[5];
            }
            else {
              pbVar16 = (byte *)((int)puVar14 + (((uint)((int)puVar14 + (1 - iVar7)) >> 1) - iVar7))
              ;
            }
            puVar18 = (uint *)unaff_r6[3];
            unaff_r8 = (uint *)((int)puVar18 - iVar7);
            pbVar20 = (byte *)((int)unaff_r8 + 1);
            if ((byte *)((int)unaff_r8 + 1) < pbVar16) {
              pbVar20 = pbVar16;
            }
            if (pbVar20 == (byte *)0x0) {
              FUN_0ca57f88();
              unaff_r6[2] = 0;
              unaff_r6[3] = (int)unaff_r8;
              unaff_r6[4] = 0;
              unaff_r5 = (uint *)0x0;
              goto LAB_0c42e42e;
            }
            iVar7 = norflash_calib_magic_word_valid_3(iVar7,pbVar20);
            puVar18 = (uint *)(iVar7 + (int)unaff_r8);
            unaff_r5 = (uint *)(pbVar20 + iVar7);
            puVar11 = (uint *)((int)puVar18 + 1);
            unaff_r6[2] = iVar7;
            unaff_r6[3] = (int)puVar18;
            unaff_r6[4] = (int)unaff_r5;
            if (unaff_r5 < puVar11) goto LAB_0c42e42e;
          }
          uVar17 = unaff_r7[8];
          unaff_r6[3] = (int)puVar11;
          unaff_r7[8] = uVar17 + 1;
          *(byte *)puVar18 = 0x7d;
          puVar11 = unaff_r10;
          if ((int)(uVar17 + 1) < (int)unaff_r7[6]) goto LAB_0c42e2cc;
          puVar21 = (uint *)unaff_r7[5];
LAB_0c42e7d2:
          unaff_r5 = (uint *)unaff_r7[0x13];
          uVar17 = (int)unaff_r10 - (int)unaff_r5;
          if (uVar17 < 8) {
            param_3 = (uint *)0x0;
            FUN_0ca3dfe4(0x2cc1c558,0xe4);
LAB_0c42f15e:
            FUN_0ca3dfe4(0x2cc1c558,0xe5);
            pbVar16 = extraout_r1_00;
            goto LAB_0c42f166;
          }
          param_3 = (uint *)(uint)(byte)unaff_r10[-1];
          if (param_3 == (uint *)0x0) goto LAB_0c42f15e;
          unaff_r7[0x14] = (uint)(unaff_r10 + -2);
          puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
          *puVar8 = 0x5d;
          puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r7 + 10);
          *puVar8 = 0;
          if (unaff_r7[0xd] != unaff_r7[0xc]) {
            unaff_r7[0xd] = unaff_r7[0xd] - 1;
            FUN_0c9c2d70(puVar21);
            FUN_0ca57f88(unaff_r5);
            if (unaff_r7[0x12] != 0) {
              FUN_0c9c1eac(unaff_r7[0x12],1);
            }
            FUN_0ca57f88(unaff_r7[0xc]);
            if (unaff_r7[0xb] != 0) {
              FUN_0c9c1eac(unaff_r7[0xb],1);
            }
            return;
          }
LAB_0c42ede4:
          param_3 = (uint *)0x0;
          FUN_0ca3dfe4(0x2cc09334,0x89);
LAB_0c42edee:
          if ((char)unaff_r7[0x18] == '\0') {
            *(undefined1 *)(unaff_r7 + 0x18) = 1;
            puVar11 = puVar21;
LAB_0c42e5cc:
            param_4 = (uint *)((int)puVar11 * 6 + 2);
            puVar8 = (undefined1 *)unaff_r6[3];
            puVar18 = (uint *)unaff_r6[4];
            if (puVar18 < puVar8 + (int)param_4) {
              iVar7 = unaff_r6[2];
              if (iVar7 == 0) {
                if (*unaff_r6 == 0) {
                  unaff_r7[3] = (uint)param_3;
                  iVar9 = FUN_0c9c1e5c(1);
                  iVar7 = unaff_r6[2];
                  puVar8 = (undefined1 *)unaff_r6[3];
                  *unaff_r6 = iVar9;
                  unaff_r6[1] = iVar9;
                  param_3 = (uint *)unaff_r7[3];
                }
                in_r12 = (uint *)unaff_r6[5];
              }
              else {
                in_r12 = (uint *)((int)puVar18 + (((uint)((int)puVar18 + (1 - iVar7)) >> 1) - iVar7)
                                 );
              }
              puVar21 = (uint *)(puVar8 + -iVar7);
              param_4 = (uint *)((int)param_4 + (int)puVar21);
              if (param_4 < in_r12) {
                param_4 = in_r12;
              }
              if (param_4 == (uint *)0x0) {
                puVar18 = puVar21;
                FUN_0ca57f88();
                unaff_r6[3] = (int)puVar21;
                unaff_r6[4] = 0;
                unaff_r6[2] = 0;
                goto LAB_0c42e42e;
              }
              unaff_r7[2] = (uint)param_3;
              unaff_r7[3] = (uint)puVar21;
              iVar7 = norflash_calib_magic_word_valid_3(iVar7,param_4);
              param_3 = (uint *)unaff_r7[2];
              puVar8 = (undefined1 *)(iVar7 + unaff_r7[3]);
              puVar18 = (uint *)(iVar7 + (int)param_4);
              unaff_r6[2] = iVar7;
              unaff_r6[3] = (int)puVar8;
              unaff_r6[4] = (int)puVar18;
            }
            puVar21 = puVar11;
            if (puVar18 < puVar8 + 1) goto LAB_0c42e42e;
            unaff_r6[3] = (int)(puVar8 + 1);
            *puVar8 = 0x22;
            if (puVar11 != (uint *)0x0) {
              unaff_r7[3] = (uint)param_3;
              puVar14 = (uint *)0x2cbdacdc;
              puVar26 = unaff_r5;
              while( true ) {
                pbVar16 = (byte *)unaff_r6[3];
                puVar18 = (uint *)((int)puVar14 + 1);
                bVar3 = (byte)*puVar14;
                in_r12 = (uint *)(uint)bVar3;
                param_4 = (uint *)unaff_r6[4];
                unaff_r5 = (uint *)(pbVar16 + 1);
                if (puVar26 == (uint *)0x0) {
                  if (param_4 < unaff_r5) goto LAB_0c42e42e;
                  unaff_r6[3] = (int)unaff_r5;
                  *pbVar16 = bVar3;
                }
                else {
                  if (param_4 < unaff_r5) goto LAB_0c42e42e;
                  unaff_r6[3] = (int)unaff_r5;
                  *pbVar16 = 0x5c;
                  unaff_r5 = (uint *)unaff_r6[3];
                  if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
                  unaff_r6[3] = (int)unaff_r5 + 1;
                  *(byte *)unaff_r5 = (byte)puVar26;
                  if (puVar26 == (uint *)0x75) {
                    unaff_r5 = (uint *)unaff_r6[3];
                    if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
                    unaff_r6[3] = (int)unaff_r5 + 1;
                    *(byte *)unaff_r5 = 0x30;
                    unaff_r5 = (uint *)unaff_r6[3];
                    if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
                    unaff_r6[3] = (int)unaff_r5 + 1;
                    *(byte *)unaff_r5 = 0x30;
                    unaff_r5 = (uint *)unaff_r6[3];
                    bVar3 = *(byte *)((bVar3 >> 4) + 0x2cdabf4c);
                    param_4 = (uint *)(uint)bVar3;
                    if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
                    unaff_r6[3] = (int)unaff_r5 + 1;
                    *(byte *)unaff_r5 = bVar3;
                    unaff_r5 = (uint *)unaff_r6[3];
                    in_r12 = (uint *)((uint)in_r12 & 0xf);
                    uVar17 = in_r12[0xb36afd3];
                    if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
                    unaff_r6[3] = (int)unaff_r5 + 1;
                    *(byte *)unaff_r5 = (byte)uVar17;
                  }
                }
                if (puVar11 <= (uint *)((int)puVar18 - (int)unaff_r8)) break;
                puVar26 = (uint *)(uint)*(byte *)(*(byte *)puVar18 + 0x2cdabe4c);
                puVar14 = puVar18;
              }
              param_3 = (uint *)unaff_r7[3];
            }
            puVar18 = (uint *)unaff_r6[3];
            if ((byte *)unaff_r6[4] < (byte *)((int)puVar18 + 1)) goto LAB_0c42e42e;
            unaff_r6[3] = (int)puVar18 + 1;
            *(byte *)puVar18 = 0x22;
            puVar21 = *(uint **)(unaff_r7[4] + 0xc);
            if (unaff_r11 != param_3) {
              puVar18 = (uint *)unaff_r7[7];
              if (puVar18 < (uint *)0x8) goto LAB_0c42e634;
              uVar19 = unaff_r11[-2];
              uVar17 = unaff_r11[-1];
              if (uVar19 == 0) {
                uVar19 = 0;
                if ((byte)uVar17 != 0) goto LAB_0c42eab4;
                uVar19 = 0;
              }
              else {
                unaff_r7[3] = (uint)param_3;
                if ((byte)uVar17 == 0) {
                  bVar29 = (uVar19 & 1) != 0;
                  if (bVar29) {
                    unaff_r5 = (uint *)0x3a;
                  }
                  uVar23 = SUB41(unaff_r5,0);
                  if (!bVar29) {
                    uVar23 = 0x2c;
                  }
                  puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                  param_3 = (uint *)unaff_r7[3];
                  *puVar8 = uVar23;
                }
                else {
                  puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                  param_3 = (uint *)unaff_r7[3];
                  *puVar8 = 0x2c;
                }
                uVar19 = unaff_r11[-2];
                if (((byte)unaff_r11[-1] != 0) ||
                   (unaff_r5 = (uint *)(uVar19 << 0x1f), (int)unaff_r5 < 0)) {
LAB_0c42eab4:
                  unaff_r11[-2] = uVar19 + 1;
                  goto LAB_0c42eaba;
                }
              }
LAB_0c42e3e0:
              do {
                while( true ) {
                  FUN_0ca3dfe4(0x2cc1c558,0x1c0,0);
                  param_3 = (uint *)unaff_r7[0x13];
                  if (param_3 == (uint *)0x0) {
                    if (unaff_r7[0x11] == 0) {
                      unaff_r7[8] = 0;
                      uVar17 = FUN_0c9c1e5c(1);
                      param_3 = (uint *)unaff_r7[8];
                      unaff_r7[0x11] = uVar17;
                      unaff_r7[0x12] = uVar17;
                    }
                    puVar18 = (uint *)unaff_r7[0x16];
                  }
                  else {
                    puVar18 = (uint *)((uVar19 - (int)param_3) + ((uVar19 - (int)param_3) + 1 >> 1))
                    ;
                  }
                  unaff_r6 = (int *)((int)unaff_r6 - (int)param_3);
                  param_4 = (uint *)(unaff_r6 + 2);
                  if (unaff_r6 + 2 < puVar18) {
                    param_4 = puVar18;
                  }
                  if (param_4 == (uint *)0x0) goto LAB_0c42ecbe;
                  uVar17 = norflash_calib_magic_word_valid_3(param_3,param_4);
                  unaff_r6 = (int *)((int)unaff_r6 + uVar17);
                  puVar18 = (uint *)(uVar17 + (int)param_4);
                  unaff_r10 = (uint *)(unaff_r6 + 2);
                  unaff_r7[0x13] = uVar17;
                  unaff_r7[0x14] = (uint)unaff_r6;
                  unaff_r7[0x15] = (uint)puVar18;
                  if (puVar18 < unaff_r10) goto LAB_0c42e42e;
                  unaff_r7[0x14] = (uint)unaff_r10;
                  if (unaff_r6 != (int *)0x0) {
                    *unaff_r6 = 0;
                    *(undefined1 *)(unaff_r6 + 1) = 1;
                  }
                  unaff_r6 = (int *)unaff_r7[0x10];
                  puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                  *puVar8 = 0x5b;
                  if ((int)unaff_r5 - (int)unaff_r8 < 1) goto LAB_0c42e7d2;
                  unaff_r7[8] = 0;
                  unaff_r5 = (uint *)((int)unaff_r5 - (int)unaff_r8 >> 2);
                  unaff_r7[5] = (uint)puVar21;
                  unaff_r7[6] = (int)unaff_r5 * -0x49249249;
                  puVar11 = unaff_r10;
LAB_0c42e2cc:
                  param_3 = (uint *)unaff_r7[0x13];
                  puVar18 = (uint *)unaff_r7[9];
                  param_4 = (uint *)puVar18[0x30];
                  puVar21 = (uint *)((int)puVar11 - (int)param_3);
                  unaff_r10 = puVar11;
                  if (param_3 == puVar11) {
                    if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
                    *(undefined1 *)(unaff_r7 + 0x18) = 1;
                    puVar18 = (uint *)unaff_r7[0x15];
                    unaff_r11 = puVar11 + 2;
                    if (puVar18 < unaff_r11) goto LAB_0c42e89a;
                    goto LAB_0c42e876;
                  }
                  if (puVar21 < (uint *)0x8) goto LAB_0c42e634;
                  uVar19 = puVar11[-2];
                  uVar17 = puVar11[-1];
                  if (uVar19 == 0) break;
                  unaff_r7[7] = (uint)param_3;
                  if ((byte)uVar17 == 0) {
                    if ((uVar19 & 1) == 0) {
                      unaff_r5 = (uint *)0x2c;
                    }
                    else {
                      unaff_r5 = (uint *)0x3a;
                    }
                    puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                    param_3 = (uint *)unaff_r7[7];
                    *puVar8 = (char)unaff_r5;
                  }
                  else {
                    puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                    param_3 = (uint *)unaff_r7[7];
                    *puVar8 = 0x2c;
                  }
                  uVar19 = puVar11[-2];
                  uVar25 = uVar19;
                  if (((byte)puVar11[-1] != 0) || ((int)(uVar19 << 0x1f) < 0)) goto LAB_0c42e31a;
                }
                uVar19 = 0;
                uVar25 = 0;
              } while ((byte)uVar17 == 0);
LAB_0c42e31a:
              puVar11[-2] = uVar25 + 1;
              puVar18 = (uint *)unaff_r7[0x15];
              unaff_r11 = puVar11 + 2;
              if (puVar18 < unaff_r11) {
LAB_0c42e89a:
                unaff_r11 = puVar11 + 2;
                if (param_3 == (uint *)0x0) {
                  if (unaff_r7[0x11] == 0) {
                    unaff_r7[7] = 0;
                    uVar17 = FUN_0c9c1e5c(1);
                    param_3 = (uint *)unaff_r7[7];
                    unaff_r7[0x11] = uVar17;
                    unaff_r7[0x12] = uVar17;
                  }
                  puVar18 = (uint *)unaff_r7[0x16];
                }
                else {
                  puVar18 = (uint *)((int)puVar18 +
                                    (((uint)((int)puVar18 + (1 - (int)param_3)) >> 1) - (int)param_3
                                    ));
                }
                puVar14 = puVar21 + 2;
                if (puVar21 + 2 < puVar18) {
                  puVar14 = puVar18;
                }
                if (puVar14 == (uint *)0x0) {
                  unaff_r5 = (uint *)0x0;
LAB_0c42ecbe:
                  FUN_0ca57f88(param_3);
                  goto LAB_0c42e42e;
                }
                unaff_r10 = (uint *)norflash_calib_magic_word_valid_3(param_3,puVar14);
                puVar11 = (uint *)((int)puVar21 + (int)unaff_r10);
                unaff_r5 = (uint *)((int)puVar14 + (int)unaff_r10);
                unaff_r11 = puVar11 + 2;
                unaff_r7[0x13] = (uint)unaff_r10;
                unaff_r7[0x14] = (uint)puVar11;
                unaff_r7[0x15] = (uint)unaff_r5;
                puVar21 = puVar11;
                if (unaff_r5 < unaff_r11) goto LAB_0c42e42e;
LAB_0c42e876:
                param_3 = unaff_r10;
                unaff_r7[0x14] = (uint)unaff_r11;
                unaff_r10 = puVar11;
                if (puVar11 != (uint *)0x0) goto LAB_0c42e330;
              }
              else {
                unaff_r7[0x14] = (uint)unaff_r11;
LAB_0c42e330:
                *puVar11 = 0;
                *(byte *)(puVar11 + 1) = 0;
                unaff_r10 = puVar11;
              }
              unaff_r5 = (uint *)unaff_r6[3];
              puVar21 = (uint *)unaff_r6[4];
              puVar11 = (uint *)((int)unaff_r5 + 1);
              if (puVar21 < puVar11) {
                iVar7 = unaff_r6[2];
                if (iVar7 == 0) {
                  if (*unaff_r6 == 0) {
                    unaff_r7[7] = (uint)param_3;
                    iVar9 = FUN_0c9c1e5c(1);
                    iVar7 = unaff_r6[2];
                    unaff_r5 = (uint *)unaff_r6[3];
                    *unaff_r6 = iVar9;
                    unaff_r6[1] = iVar9;
                    param_3 = (uint *)unaff_r7[7];
                  }
                  puVar21 = (uint *)unaff_r6[5];
                }
                else {
                  puVar21 = (uint *)((int)puVar21 +
                                    (((uint)((int)puVar21 + (1 - iVar7)) >> 1) - iVar7));
                }
                unaff_r5 = (uint *)((int)unaff_r5 - iVar7);
                puVar18 = (uint *)((int)unaff_r5 + 1);
                if (puVar21 < puVar18) {
                  puVar21 = puVar18;
                }
                if (puVar21 == (uint *)0x0) {
                  FUN_0ca57f88();
                  unaff_r6[2] = 0;
                  unaff_r6[3] = (int)unaff_r5;
                  unaff_r6[4] = 0;
                  puVar21 = (uint *)0x0;
LAB_0c42e42e:
                  do {
                    do {
                      param_3 = (uint *)0x0;
                      FUN_0ca3dfe4(0x2cc09334,0x81);
LAB_0c42e438:
                      if ((byte)unaff_r11[-1] == 0) {
                        if (((uint)puVar18 & 1) == 0) {
                          uVar17 = 0x2c;
                        }
                        else {
                          uVar17 = 0x3a;
                        }
                        unaff_r7[3] = (uint)param_3;
                        unaff_r7[4] = uVar17;
                        puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                        param_3 = (uint *)unaff_r7[3];
                        *puVar8 = (char)unaff_r7[4];
                        puVar18 = (uint *)unaff_r11[-2];
                      }
                      else {
                        unaff_r7[4] = (uint)param_3;
                        puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                        *puVar8 = 0x2c;
                        puVar18 = (uint *)unaff_r11[-2];
                        param_3 = (uint *)unaff_r7[4];
                      }
LAB_0c42e378:
                      unaff_r11[-2] = (uint)((int)puVar18 + 1);
LAB_0c42e37e:
                      uVar19 = (int)puVar21 * 6 + 2;
                      puVar18 = (uint *)unaff_r6[3];
                      in_r12 = (uint *)unaff_r6[4];
                      if (in_r12 < (uint *)((int)puVar18 + uVar19)) {
                        uVar17 = unaff_r6[2];
                        unaff_r7[4] = uVar17;
                        if (uVar17 == 0) {
                          if (*unaff_r6 == 0) {
                            unaff_r7[2] = (uint)param_3;
                            unaff_r7[3] = uVar19;
                            iVar7 = FUN_0c9c1e5c(1);
                            puVar18 = (uint *)unaff_r6[3];
                            *unaff_r6 = iVar7;
                            unaff_r6[1] = iVar7;
                            unaff_r7[4] = unaff_r6[2];
                            param_3 = (uint *)unaff_r7[2];
                            uVar19 = unaff_r7[3];
                          }
                          pbVar20 = (byte *)unaff_r6[5];
                        }
                        else {
                          pbVar20 = (byte *)((int)in_r12 +
                                            (((uint)((int)in_r12 + (1 - uVar17)) >> 1) - uVar17));
                        }
                        uVar17 = (int)puVar18 - unaff_r7[4];
                        pbVar16 = (byte *)(uVar19 + uVar17);
                        if ((byte *)(uVar19 + uVar17) < pbVar20) {
                          pbVar16 = pbVar20;
                        }
                        if (pbVar16 == (byte *)0x0) {
LAB_0c42f166:
                          unaff_r7[1] = (uint)param_3;
                          unaff_r7[2] = (uint)pbVar16;
                          unaff_r7[3] = uVar17;
                          FUN_0ca57f88();
                          uVar19 = unaff_r7[2];
                          uVar25 = unaff_r7[3];
                          param_3 = (uint *)unaff_r7[1];
                          uVar17 = uVar19;
                        }
                        else {
                          unaff_r7[2] = (uint)param_3;
                          unaff_r7[3] = uVar17;
                          unaff_r7[4] = (uint)pbVar16;
                          uVar19 = norflash_calib_magic_word_valid_3();
                          param_3 = (uint *)unaff_r7[2];
                          uVar25 = unaff_r7[3];
                          uVar17 = unaff_r7[4];
                        }
                        puVar18 = (uint *)(uVar25 + uVar19);
                        in_r12 = (uint *)(uVar19 + uVar17);
                        unaff_r6[2] = uVar19;
                        unaff_r6[3] = (int)puVar18;
                        unaff_r6[4] = (int)in_r12;
                      }
                    } while (in_r12 < (uint *)((int)puVar18 + 1));
                    unaff_r6[3] = (int)puVar18 + 1;
                    *(byte *)puVar18 = 0x22;
                    if (puVar21 == (uint *)0x0) goto LAB_0c42e4b0;
                    unaff_r7[3] = (uint)param_3;
                    unaff_r7[4] = (uint)param_4;
                    puVar11 = (uint *)0x2ccd0384;
                    iVar7 = 0x2cdabe4c;
                    puVar14 = unaff_r5;
                    while( true ) {
                      pbVar16 = (byte *)unaff_r6[3];
                      uVar31 = CONCAT44(iVar7,pbVar16);
                      puVar18 = (uint *)((int)puVar11 + 1);
                      uVar17 = *puVar11;
                      in_r12 = (uint *)(uint)(byte)uVar17;
                      param_4 = (uint *)unaff_r6[4];
                      unaff_r5 = (uint *)(pbVar16 + 1);
                      if (puVar14 != (uint *)0x0) goto LAB_0c42e63e;
                      if (param_4 < unaff_r5) break;
                      unaff_r6[3] = (int)unaff_r5;
                      *pbVar16 = (byte)uVar17;
                      puVar11 = puVar18;
                      while (puVar21 <= (uint *)((int)puVar11 - (int)unaff_r8)) {
                        param_3 = (uint *)unaff_r7[3];
                        param_4 = (uint *)unaff_r7[4];
LAB_0c42e4b0:
                        puVar18 = (uint *)unaff_r6[3];
                        if ((byte *)unaff_r6[4] < (byte *)((int)puVar18 + 1)) goto LAB_0c42e42e;
                        unaff_r6[3] = (int)puVar18 + 1;
                        *(byte *)puVar18 = 0x22;
                        puVar18 = param_4 + unaff_r7[8] * 7;
                        if ((int)((uint)(byte)param_4[unaff_r7[8] * 7] << 0x1f) < 0) {
                          unaff_r5 = (uint *)puVar18[2];
                        }
                        else {
                          unaff_r5 = (uint *)((int)puVar18 + 1);
                        }
                        puVar21 = (uint *)(uint)(byte)*unaff_r5;
                        unaff_r7[4] = (uint)puVar18;
                        puVar18 = unaff_r5;
                        if (puVar21 != (uint *)0x0) {
                          do {
                            puVar18 = (uint *)((int)puVar18 + 1);
                          } while (*(byte *)puVar18 != 0);
                          puVar21 = (uint *)((int)puVar18 - (int)unaff_r5);
                        }
                        if (unaff_r11 == param_3) {
                          if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
                          *(undefined1 *)(unaff_r7 + 0x18) = 1;
LAB_0c42e52c:
                          param_4 = (uint *)((int)puVar21 * 6 + 2);
                          pbVar16 = (byte *)unaff_r6[3];
                          puVar18 = (uint *)unaff_r6[4];
                          if (puVar18 < pbVar16 + (int)param_4) {
                            iVar7 = unaff_r6[2];
                            if (iVar7 == 0) {
                              if (*unaff_r6 == 0) {
                                unaff_r7[3] = (uint)param_3;
                                iVar9 = FUN_0c9c1e5c(1);
                                iVar7 = unaff_r6[2];
                                pbVar16 = (byte *)unaff_r6[3];
                                *unaff_r6 = iVar9;
                                unaff_r6[1] = iVar9;
                                param_3 = (uint *)unaff_r7[3];
                              }
                              puVar18 = (uint *)unaff_r6[5];
                            }
                            else {
                              in_r12 = (uint *)((int)puVar18 + (1 - iVar7));
                              puVar18 = (uint *)((int)puVar18 + (((uint)in_r12 >> 1) - iVar7));
                            }
                            unaff_r8 = (uint *)(pbVar16 + -iVar7);
                            param_4 = (uint *)((int)param_4 + (int)unaff_r8);
                            if (param_4 < puVar18) {
                              param_4 = puVar18;
                            }
                            if (param_4 == (uint *)0x0) {
                              unaff_r7[9] = (uint)unaff_r8;
                              FUN_0ca57f88();
                              uVar17 = unaff_r7[9];
                              unaff_r6[2] = 0;
                              unaff_r6[3] = uVar17;
                              unaff_r6[4] = 0;
                              goto LAB_0c42e42e;
                            }
                            unaff_r7[3] = (uint)param_3;
                            iVar7 = norflash_calib_magic_word_valid_3(iVar7,param_4);
                            pbVar16 = (byte *)(iVar7 + (int)unaff_r8);
                            puVar18 = (uint *)(iVar7 + (int)param_4);
                            unaff_r6[2] = iVar7;
                            unaff_r6[3] = (int)pbVar16;
                            param_3 = (uint *)unaff_r7[3];
                            unaff_r6[4] = (int)puVar18;
                          }
                          if (puVar18 < pbVar16 + 1) goto LAB_0c42e42e;
                          unaff_r6[3] = (int)(pbVar16 + 1);
                          *pbVar16 = 0x22;
                          if (puVar21 != (uint *)0x0) {
                            unaff_r7[3] = (uint)param_3;
                            puVar11 = unaff_r5;
                            do {
                              puVar18 = (uint *)((int)puVar11 + 1);
                              bVar3 = (byte)*puVar11;
                              in_r12 = (uint *)(uint)bVar3;
                              pbVar16 = (byte *)unaff_r6[3];
                              uVar17 = in_r12[0xb36af93];
                              unaff_r8 = (uint *)(uint)(byte)uVar17;
                              param_4 = (uint *)unaff_r6[4];
                              puVar11 = (uint *)(pbVar16 + 1);
                              if (unaff_r8 == (uint *)0x0) {
                                if (param_4 < puVar11) goto LAB_0c42e42e;
                                unaff_r6[3] = (int)puVar11;
                                *pbVar16 = bVar3;
                              }
                              else {
                                if (param_4 < puVar11) goto LAB_0c42e42e;
                                unaff_r6[3] = (int)puVar11;
                                *pbVar16 = 0x5c;
                                pbVar16 = (byte *)unaff_r6[3];
                                param_4 = (uint *)(pbVar16 + 1);
                                if ((uint *)unaff_r6[4] < param_4) goto LAB_0c42e42e;
                                unaff_r6[3] = (int)param_4;
                                *pbVar16 = (byte)uVar17;
                                if (unaff_r8 == (uint *)0x75) {
                                  puVar8 = (undefined1 *)unaff_r6[3];
                                  unaff_r8 = (uint *)(puVar8 + 1);
                                  if ((uint *)unaff_r6[4] < unaff_r8) goto LAB_0c42e42e;
                                  unaff_r6[3] = (int)unaff_r8;
                                  unaff_r8 = (uint *)0x30;
                                  *puVar8 = 0x30;
                                  puVar8 = (undefined1 *)unaff_r6[3];
                                  param_4 = (uint *)(puVar8 + 1);
                                  if ((uint *)unaff_r6[4] < param_4) goto LAB_0c42e42e;
                                  unaff_r6[3] = (int)param_4;
                                  *puVar8 = 0x30;
                                  pbVar16 = (byte *)unaff_r6[3];
                                  bVar3 = *(byte *)((bVar3 >> 4) + 0x2cdabf4c);
                                  param_4 = (uint *)(uint)bVar3;
                                  unaff_r8 = (uint *)(pbVar16 + 1);
                                  if ((uint *)unaff_r6[4] < unaff_r8) goto LAB_0c42e42e;
                                  unaff_r6[3] = (int)unaff_r8;
                                  in_r12 = (uint *)((uint)in_r12 & 0xf);
                                  *pbVar16 = bVar3;
                                  uVar17 = in_r12[0xb36afd3];
                                  unaff_r8 = (uint *)(uint)(byte)uVar17;
                                  pbVar16 = (byte *)unaff_r6[3];
                                  pbVar20 = pbVar16 + 1;
                                  if ((byte *)unaff_r6[4] < pbVar20) goto LAB_0c42e42e;
                                  unaff_r6[3] = (int)pbVar20;
                                  *pbVar16 = (byte)uVar17;
                                }
                              }
                              puVar11 = puVar18;
                            } while ((uint *)((int)puVar18 - (int)unaff_r5) < puVar21);
                            param_3 = (uint *)unaff_r7[3];
                          }
                          puVar18 = (uint *)unaff_r6[3];
                          if ((byte *)unaff_r6[4] < (byte *)((int)puVar18 + 1)) goto LAB_0c42e42e;
                          unaff_r8 = (uint *)0x2cbdacdc;
                          unaff_r6[3] = (int)puVar18 + 1;
                          *(byte *)puVar18 = 0x22;
                          pcVar1 = (char *)0x2cbdacdc;
                          do {
                            pcVar10 = pcVar1;
                            pcVar1 = pcVar10 + 1;
                          } while (*pcVar1 != '\0');
                          puVar21 = (uint *)(pcVar10 + -0x2cbdacdb);
                          unaff_r5 = (uint *)0x0;
                          if (unaff_r11 == param_3) goto LAB_0c42edee;
                          puVar18 = (uint *)unaff_r7[7];
                          if ((uint *)0x7 < puVar18) {
                            uVar17 = unaff_r11[-2];
                            if (uVar17 != 0) {
                              uVar19 = unaff_r11[-1];
                              unaff_r7[3] = (uint)param_3;
                              if ((byte)uVar19 == 0) {
                                bVar29 = (uVar17 & 1) != 0;
                                if (bVar29) {
                                  param_4 = (uint *)0x3a;
                                }
                                uVar23 = SUB41(param_4,0);
                                if (!bVar29) {
                                  uVar23 = 0x2c;
                                }
                                puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                                *puVar8 = uVar23;
                                uVar17 = unaff_r11[-2];
                                param_3 = (uint *)unaff_r7[3];
                              }
                              else {
                                puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                                *puVar8 = 0x2c;
                                uVar17 = unaff_r11[-2];
                                param_3 = (uint *)unaff_r7[3];
                              }
                            }
                            unaff_r11[-2] = uVar17 + 1;
                            puVar11 = puVar21;
                            goto LAB_0c42e5cc;
                          }
                        }
                        else {
                          puVar18 = (uint *)unaff_r7[7];
                          if ((uint *)0x7 < puVar18) {
                            uVar17 = unaff_r11[-2];
                            if (uVar17 != 0) {
                              uVar19 = unaff_r11[-1];
                              unaff_r7[3] = (uint)param_3;
                              if ((byte)uVar19 == 0) {
                                if ((uVar17 & 1) == 0) {
                                  unaff_r8 = (uint *)0x2c;
                                }
                                else {
                                  unaff_r8 = (uint *)0x3a;
                                }
                                puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                                *puVar8 = (char)unaff_r8;
                                uVar17 = unaff_r11[-2];
                                param_3 = (uint *)unaff_r7[3];
                              }
                              else {
                                puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                                *puVar8 = 0x2c;
                                uVar17 = unaff_r11[-2];
                                param_3 = (uint *)unaff_r7[3];
                              }
                            }
                            unaff_r11[-2] = uVar17 + 1;
                            goto LAB_0c42e52c;
                          }
                        }
LAB_0c42e634:
                        puVar14 = (uint *)0xc42e63f;
                        uVar31 = FUN_0ca3dfe4(0x2cc09334,0x90,0);
LAB_0c42e63e:
                        iVar7 = (int)((ulonglong)uVar31 >> 0x20);
                        if (param_4 < unaff_r5) goto LAB_0c42e42e;
                        unaff_r6[3] = (int)unaff_r5;
                        *(undefined1 *)uVar31 = 0x5c;
                        unaff_r5 = (uint *)unaff_r6[3];
                        if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
                        unaff_r6[3] = (int)unaff_r5 + 1;
                        *(byte *)unaff_r5 = (byte)puVar14;
                        puVar11 = puVar18;
                        if (puVar14 == (uint *)0x75) {
                          unaff_r5 = (uint *)unaff_r6[3];
                          if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
                          param_4 = (uint *)0x30;
                          unaff_r6[3] = (int)unaff_r5 + 1;
                          *(byte *)unaff_r5 = 0x30;
                          unaff_r5 = (uint *)unaff_r6[3];
                          if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
                          unaff_r6[3] = (int)unaff_r5 + 1;
                          *(byte *)unaff_r5 = 0x30;
                          param_4 = (uint *)unaff_r6[3];
                          bVar3 = *(byte *)(((uint)in_r12 >> 4) + 0x2cdabf4c);
                          unaff_r5 = (uint *)((int)param_4 + 1);
                          if ((uint *)unaff_r6[4] < unaff_r5) goto LAB_0c42e42e;
                          unaff_r6[3] = (int)unaff_r5;
                          *(byte *)param_4 = bVar3;
                          unaff_r5 = (uint *)unaff_r6[3];
                          in_r12 = (uint *)((uint)in_r12 & 0xf);
                          uVar17 = in_r12[0xb36afd3];
                          if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
                          unaff_r6[3] = (int)unaff_r5 + 1;
                          *(byte *)unaff_r5 = (byte)uVar17;
                        }
                      }
                      puVar14 = (uint *)(uint)*(byte *)(iVar7 + (uint)(byte)*puVar11);
                    }
                  } while( true );
                }
                unaff_r7[7] = (uint)param_3;
                iVar7 = norflash_calib_magic_word_valid_3(iVar7,puVar21);
                unaff_r5 = (uint *)((int)unaff_r5 + iVar7);
                puVar21 = (uint *)((int)puVar21 + iVar7);
                puVar11 = (uint *)((int)unaff_r5 + 1);
                unaff_r6[2] = iVar7;
                unaff_r6[3] = (int)unaff_r5;
                param_3 = (uint *)unaff_r7[7];
                unaff_r6[4] = (int)puVar21;
                if (puVar21 < puVar11) goto LAB_0c42e42e;
              }
              unaff_r8 = (uint *)0x2ccd0384;
              unaff_r6[3] = (int)puVar11;
              *(byte *)unaff_r5 = 0x7b;
              pcVar1 = (char *)0x2ccd0384;
              do {
                pcVar10 = pcVar1;
                pcVar1 = pcVar10 + 1;
              } while (*pcVar1 != '\0');
              puVar18 = (uint *)((int)unaff_r11 - (int)param_3);
              puVar21 = (uint *)(pcVar10 + -0x2ccd0383);
              unaff_r7[7] = (uint)puVar18;
              unaff_r5 = (uint *)0x0;
              if (unaff_r11 != param_3) {
                if (puVar18 < (uint *)0x8) goto LAB_0c42e634;
                puVar18 = (uint *)unaff_r11[-2];
                if (puVar18 != (uint *)0x0) goto LAB_0c42e438;
                goto LAB_0c42e378;
              }
              if ((char)unaff_r7[0x18] == '\0') {
                *(undefined1 *)(unaff_r7 + 0x18) = 1;
                goto LAB_0c42e37e;
              }
              goto LAB_0c42edaa;
            }
            if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
            *(undefined1 *)(unaff_r7 + 0x18) = 1;
LAB_0c42eaba:
            param_4 = (uint *)unaff_r6[3];
            puVar11 = (uint *)unaff_r6[4];
            puVar18 = (uint *)((int)param_4 + 0xb);
            if (puVar11 < puVar18) {
              iVar7 = unaff_r6[2];
              if (iVar7 == 0) {
                if (*unaff_r6 == 0) {
                  unaff_r7[3] = (uint)param_3;
                  iVar9 = FUN_0c9c1e5c(1);
                  iVar7 = unaff_r6[2];
                  param_4 = (uint *)unaff_r6[3];
                  *unaff_r6 = iVar9;
                  unaff_r6[1] = iVar9;
                  param_3 = (uint *)unaff_r7[3];
                }
                puVar18 = (uint *)unaff_r6[5];
              }
              else {
                puVar18 = (uint *)((int)puVar11 +
                                  (((uint)((int)puVar11 + (1 - iVar7)) >> 1) - iVar7));
              }
              unaff_r5 = (uint *)((int)param_4 - iVar7);
              unaff_r8 = (uint *)((int)unaff_r5 + 0xb);
              if ((uint *)((int)unaff_r5 + 0xb) < puVar18) {
                unaff_r8 = puVar18;
              }
              if (unaff_r8 == (uint *)0x0) {
                FUN_0ca57f88();
                unaff_r6[2] = 0;
                unaff_r6[3] = (int)unaff_r5;
                unaff_r6[4] = 0;
                goto LAB_0c42e42e;
              }
              unaff_r7[3] = (uint)param_3;
              iVar7 = norflash_calib_magic_word_valid_3(iVar7,unaff_r8);
              param_4 = (uint *)(iVar7 + (int)unaff_r5);
              puVar18 = (uint *)((int)param_4 + 0xb);
              unaff_r6[2] = iVar7;
              unaff_r6[3] = (int)param_4;
              param_3 = (uint *)unaff_r7[3];
              unaff_r6[4] = iVar7 + (int)unaff_r8;
              if ((uint *)(iVar7 + (int)unaff_r8) < puVar18) goto LAB_0c42e42e;
            }
            unaff_r6[3] = (int)puVar18;
            unaff_r9 = param_4;
            if ((int)puVar21 < 0) goto LAB_0c42edb6;
            goto LAB_0c42ead2;
          }
          goto LAB_0c42edaa;
        }
        FUN_0ca3dfe4(0x2cc1c558,0xd7,0);
      }
      cVar30 = '\0';
      FUN_0ca3dfe4(0x2cc1c558,0xd6,0);
      break;
    }
    if ((char)unaff_r7[0x18] == '\0') {
      *(undefined1 *)(unaff_r7 + 0x18) = 1;
      goto LAB_0c42eb92;
    }
LAB_0c42edaa:
    param_3 = (uint *)0x0;
    FUN_0ca3dfe4(0x2cc1c558,0x1c4);
    puVar21 = extraout_r1;
    unaff_r9 = param_4;
LAB_0c42edb6:
    puVar21 = (uint *)-(int)puVar21;
    param_4 = (uint *)((int)unaff_r9 + 1);
    *(byte *)unaff_r9 = 0x2d;
LAB_0c42ead2:
    if ((uint *)0x270f < puVar21) {
      if (puVar21 < (uint *)0x5f5e100) {
        in_r12 = (uint *)0x64;
        unaff_r8 = (uint *)(((uint)puVar21 / 10000) / 100);
        uVar19 = ((uint)puVar21 / 10000) % 100;
        uVar17 = ((uint)puVar21 % 10000) / 100;
        unaff_r5 = (uint *)(((uint)puVar21 % 10000) % 100);
        if (puVar21 < (uint *)0x989680) {
          if ((uint *)0xf423f < puVar21) goto LAB_0c42ed66;
          unaff_r7[3] = 0x2cdabf5d;
          puVar18 = param_4;
          if ((uint *)0x1869f < puVar21) goto LAB_0c42ed72;
        }
        else {
          *(byte *)param_4 = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5c);
          param_4 = (uint *)((int)param_4 + 1);
LAB_0c42ed66:
          unaff_r7[3] = 0x2cdabf5d;
          *(byte *)param_4 = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5d);
          puVar18 = (uint *)((int)param_4 + 1);
LAB_0c42ed72:
          param_4 = (uint *)((int)puVar18 + 1);
          *(byte *)puVar18 = *(byte *)(uVar19 * 2 + 0x2cdabf5c);
        }
        pbVar16 = (byte *)((int)param_4 + 5);
        *(byte *)param_4 = *(byte *)(unaff_r7[3] + uVar19 * 2);
        *(byte *)((int)param_4 + 1) = *(byte *)(uVar17 * 2 + 0x2cdabf5c);
        puVar21 = (uint *)unaff_r7[3];
        *(byte *)((int)param_4 + 2) = *(byte *)((int)puVar21 + uVar17 * 2);
        *(byte *)((int)param_4 + 3) = *(byte *)((int)unaff_r5 * 2 + 0x2cdabf5c);
        *(byte *)(param_4 + 1) = *(byte *)((int)puVar21 + (int)unaff_r5 * 2);
        param_4 = unaff_r9;
      }
      else {
        if (puVar21 < (uint *)0x3b9aca00) {
          pbVar20 = (byte *)((int)param_4 + 1);
          *(byte *)param_4 = (char)((uint)puVar21 / 100000000) + 0x30;
          unaff_r7[3] = 0x2cdabf5d;
        }
        else {
          pbVar20 = (byte *)((int)param_4 + 2);
          *(byte *)param_4 = *(byte *)(((uint)puVar21 / 100000000) * 2 + 0x2cdabf5c);
          bVar3 = *(byte *)(((uint)puVar21 / 100000000) * 2 + 0x2cdabf5d);
          unaff_r7[3] = 0x2cdabf5d;
          *(byte *)((int)param_4 + 1) = bVar3;
        }
        uVar25 = ((uint)puVar21 % 100000000) / 10000;
        uVar17 = ((uint)puVar21 % 100000000) % 10000;
        pbVar16 = pbVar20 + 8;
        uVar19 = uVar17 / 100;
        uVar27 = uVar25 / 100;
        uVar25 = uVar25 % 100;
        bVar3 = *(byte *)(uVar27 * 2 + 0x2cdabf5c);
        unaff_r8 = (uint *)(uint)bVar3;
        unaff_r7[2] = uVar17 % 100;
        puVar21 = (uint *)unaff_r7[3];
        *pbVar20 = bVar3;
        pbVar20[1] = *(byte *)((int)puVar21 + uVar27 * 2);
        pbVar20[2] = *(byte *)(uVar25 * 2 + 0x2cdabf5c);
        pbVar20[3] = *(byte *)((int)puVar21 + uVar25 * 2);
        bVar3 = *(byte *)(uVar19 * 2 + 0x2cdabf5c);
        in_r12 = (uint *)(uint)bVar3;
        pbVar20[4] = bVar3;
        pbVar20[5] = *(byte *)((int)puVar21 + uVar19 * 2);
        unaff_r5 = (uint *)unaff_r7[2];
        pbVar20[6] = *(byte *)((int)unaff_r5 * 2 + 0x2cdabf5c);
        pbVar20[7] = *(byte *)((int)puVar21 + (int)unaff_r5 * 2);
        param_4 = unaff_r9;
      }
      goto LAB_0c42eb1c;
    }
    unaff_r5 = (uint *)((int)puVar21 * 0x51eb851f);
    unaff_r4 = (uint *)((uint)puVar21 / 100);
    param_1 = (uint)puVar21 % 100;
    if ((uint *)0x3e7 < puVar21) {
      *(byte *)param_4 = *(byte *)((int)unaff_r4 * 2 + 0x2cdabf5c);
      param_4 = (uint *)((int)param_4 + 1);
LAB_0c42eafe:
      param_2 = 0x2cdabf5c;
      unaff_r5 = (uint *)0x2cdabf5d;
      goto code_r0x0c42eb00;
    }
    if ((uint *)0x63 < puVar21) goto LAB_0c42eafe;
    if ((uint *)0x9 < puVar21) goto LAB_0c42f73c;
    unaff_r7[3] = 0x2cdabf5d;
    puVar21 = unaff_r4;
  } while( true );
LAB_0c42ffb4:
  puVar18 = unaff_r8;
  if (cVar30 != '\0') goto LAB_0c42ffb6;
  while (unaff_r8 = puVar18 + -7, (int)((uint)(byte)*unaff_r8 << 0x1f) < 0) {
    FUN_0c9c1eac(puVar18[-5],*unaff_r8 & 0xfffffffe);
    puVar18 = unaff_r8;
    if (unaff_r8 == param_4) goto LAB_0c42ffb6;
  }
  cVar30 = unaff_r8 == param_4;
  goto LAB_0c42ffb4;
code_r0x0c43019a:
  sVar6 = *(short *)((int)puVar18 + 0xe);
LAB_0c43005c:
  puVar26 = puVar26 + 8;
  if (sVar6 != 3) goto LAB_0c43023e;
  puVar15 = (uint *)puVar18[2];
  goto LAB_0c430022;
LAB_0c4306a4:
  puVar11 = (uint *)*unaff_r7;
  if (*(short *)((int)puVar18 + 0xe) == 3) {
LAB_0c4305e4:
    if (puVar26 != (uint *)(puVar18[2] + puVar11[(int)unaff_r11 * 4] * 0x20)) {
      if ((*(ushort *)((int)puVar26 + 0x1e) & 0x20) == 0) {
        *unaff_r7 = *(ushort *)((int)puVar26 + 0x1e) & 0x20;
        FUN_0c45f594(2,0x2cc1cb24,0x2cc1cbbc);
        unaff_r7[0x1b] = *unaff_r7;
      }
      else {
        unaff_r7[0x1b] = puVar26[4];
      }
    }
    pcVar1 = (char *)0x2cc1bd54;
    do {
      pcVar10 = pcVar1;
      pcVar1 = pcVar10 + 1;
    } while (*pcVar10 != '\0');
    unaff_r7[0x12] = (uint)(pcVar10 + -0x2cc1bd54);
    unaff_r7[0x13] = 0;
    unaff_r7[0x14] = 0x2cc1bd54;
    *(undefined2 *)(unaff_r7 + 0x15) = 0;
    *(undefined2 *)((int)unaff_r7 + 0x56) = 0x405;
    if (*(short *)((int)puVar18 + 0xe) == 3) {
      puVar26 = (uint *)puVar18[2];
      *unaff_r7 = (uint)puVar11;
      sVar6 = 3;
      do {
        if (sVar6 != 3) goto LAB_0c43023e;
        if (puVar26 == (uint *)(puVar18[2] + *puVar18 * 0x20)) {
LAB_0c4301b8:
          puVar11 = (uint *)*unaff_r7;
          goto LAB_0c4301c0;
        }
        uVar2 = *(ushort *)((int)unaff_r7 + 0x56);
        if ((uVar2 & 0x400) == 0) goto LAB_0c43024a;
        uVar5 = *(ushort *)((int)puVar26 + 0xe);
        if (-1 < (int)((uint)uVar5 << 0x15)) goto LAB_0c430256;
        if ((uVar2 & 0x1000) == 0) {
          uVar17 = unaff_r7[0x12];
        }
        else {
          uVar17 = 0xd - *(byte *)((int)unaff_r7 + 0x55);
        }
        if ((uVar5 & 0x1000) == 0) {
          uVar19 = *puVar26;
        }
        else {
          uVar19 = 0xd - *(byte *)((int)puVar26 + 0xd);
        }
        if (uVar17 == uVar19) {
          puVar11 = unaff_r5;
          if ((uVar2 & 0x1000) == 0) {
            puVar11 = (uint *)unaff_r7[0x14];
          }
          puVar15 = puVar26;
          if ((uVar5 & 0x1000) == 0) {
            puVar15 = (uint *)puVar26[2];
          }
          if (puVar11 == puVar15) goto LAB_0c4301b8;
          iVar7 = FUN_0ca4ed90();
          if (iVar7 == 0) goto LAB_0c4308b6;
          sVar6 = *(short *)((int)puVar18 + 0xe);
        }
        puVar26 = puVar26 + 8;
      } while( true );
    }
    goto LAB_0c430296;
  }
  goto LAB_0c430448;
LAB_0c4308b6:
  puVar11 = (uint *)*unaff_r7;
  if (*(short *)((int)puVar18 + 0xe) == 3) goto LAB_0c4301c0;
LAB_0c430448:
  FUN_0ca3dfe4(0x2cc09220,0x437,0);
  puVar26 = puVar18;
  puVar18 = puVar11;
LAB_0c430454:
  puVar11 = unaff_r7 + 6;
  puVar15 = puVar26;
LAB_0c430402:
  puVar26 = (uint *)puVar15[2];
  goto LAB_0c430404;
LAB_0c4301c0:
  if (puVar26 != (uint *)(puVar18[2] + puVar11[(int)unaff_r11 * 4] * 0x20)) {
    uVar2 = *(ushort *)((int)puVar26 + 0x1e);
    if ((uVar2 & 0x20) == 0) {
      FUN_0c45f594(2,0x2cc1cb24,0x2cc1cbd4);
      unaff_r7[0x1c] = uVar2 & 0x20;
    }
    else {
      unaff_r7[0x1c] = puVar26[4];
    }
  }
  puVar11 = *(uint **)(unaff_r7[1] + 0xc4);
  puVar18 = *(uint **)(unaff_r7[1] + 200);
  if (puVar18 != puVar11) {
    if (puVar11 != (uint *)0x0) {
      uVar17 = (uint)(byte)unaff_r7[0x16];
      if ((int)(uVar17 << 0x1f) < 0) {
        uVar25 = unaff_r7[0x17];
        uVar19 = unaff_r7[0x18];
        if (uVar25 < 0xb) {
          puVar8 = (undefined1 *)((int)puVar11 + 1);
          *(char *)puVar11 = (char)(uVar25 << 1);
        }
        else {
          if (0xffffffef < uVar25) goto LAB_0c4308f0;
          uVar17 = uVar25 + 0x10 & 0xfffffff0;
          *unaff_r7 = uVar17;
          puVar8 = (undefined1 *)FUN_0c9c1e5c(uVar17);
          uVar17 = *unaff_r7;
          puVar11[2] = (uint)puVar8;
          *puVar11 = uVar17 | 1;
          puVar11[1] = uVar25;
        }
        func_0x0c595c58(puVar8,uVar19,uVar25 + 1);
      }
      else {
        uVar17 = unaff_r7[0x17];
        uVar19 = unaff_r7[0x18];
        *puVar11 = *puVar14;
        puVar11[1] = uVar17;
        puVar11[2] = uVar19;
      }
      uVar19 = unaff_r7[0x1a];
      uVar25 = unaff_r7[0x1c];
      uVar17 = unaff_r7[0x19];
      puVar11[5] = unaff_r7[0x1b];
      puVar11[6] = uVar25;
      puVar11[3] = uVar17;
      puVar11[4] = uVar19;
    }
    *(uint **)(unaff_r7[1] + 0xc4) = puVar11 + 7;
    goto LAB_0c43021a;
  }
  uVar25 = (int)puVar18 - *(int *)(unaff_r7[1] + 0xc0);
  iVar7 = (int)uVar25 >> 2;
  uVar17 = 0x9249249;
  uVar19 = iVar7 * -0x49249249 + 1;
  if (0x9249249 < uVar19) goto LAB_0c4308f0;
  if (uVar25 < 0x7fffffd5) {
    uVar27 = iVar7 * 0x6db6db6e;
    if (((uint)(iVar7 * 0x6db6db6e) < uVar19) || (uVar19 = uVar27, uVar27 != 0)) goto LAB_0c43080e;
  }
  else {
    uVar19 = 0x9249249;
LAB_0c43080e:
    uVar27 = uVar19;
    uVar19 = FUN_0c9c1e5c(uVar27 * 0x1c);
  }
  puVar18 = (uint *)(uVar19 + uVar25);
  if (puVar18 != (uint *)0x0) {
    uVar17 = (uint)(byte)unaff_r7[0x16];
    if ((int)(uVar17 << 0x1f) < 0) {
      uVar24 = unaff_r7[0x17];
      uVar25 = unaff_r7[0x18];
      if (uVar24 < 0xb) {
        puVar8 = (undefined1 *)((int)puVar18 + 1);
        *(char *)puVar18 = (char)(uVar24 << 1);
      }
      else {
        if (0xffffffef < uVar24) {
LAB_0c4308f0:
          uVar28 = 0xc4308f5;
          uVar31 = FUN_0ca47fd4();
          uVar13 = (undefined4)((ulonglong)uVar31 >> 0x20);
          piVar22 = (int *)uVar31;
          if ((char)piVar22[0x2d] == '\x01') {
            FUN_0c45f594(1,0x2cc1cc28,0x2cc1cbec,uVar17 + 0x18,*(undefined4 *)(uVar17 + 4),
                         *(undefined4 *)(uVar17 + 0x14),*(undefined4 *)(uVar17 + 0xc),uVar28);
            func_0x0c595ea0(piVar22[0x2c]);
            FUN_0c42fe30(piVar22,uVar13);
            cVar30 = (char)piVar22[0x2d];
          }
          else {
            FUN_0c42fe30(piVar22,uVar13,*(undefined4 *)(uVar17 + 0x10));
            cVar30 = (char)piVar22[0x2d];
          }
          if (cVar30 != '\x01') {
            if (*(char *)((int)piVar22 + 0xda) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0c430936. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*piVar22 + 0xa8))(piVar22,0x2cbe7f20);
              return;
            }
            return;
          }
          (*(code *)0x1c064fed)(piVar22[0x2c]);
          return;
        }
        uVar17 = uVar24 + 0x10 & 0xfffffff0;
        *unaff_r7 = uVar17;
        puVar8 = (undefined1 *)FUN_0c9c1e5c(uVar17);
        uVar17 = *unaff_r7;
        puVar18[2] = (uint)puVar8;
        *puVar18 = uVar17 | 1;
        puVar18[1] = uVar24;
      }
      func_0x0c595c58(puVar8,uVar25,uVar24 + 1);
    }
    else {
      uVar17 = unaff_r7[0x17];
      uVar25 = unaff_r7[0x18];
      *puVar18 = *puVar14;
      puVar18[1] = uVar17;
      puVar18[2] = uVar25;
    }
    puVar18[4] = unaff_r7[0x1a];
    puVar18[5] = unaff_r7[0x1b];
    puVar18[6] = unaff_r7[0x1c];
    puVar18[3] = unaff_r7[0x19];
  }
  puVar15 = *(uint **)(unaff_r7[1] + 0xc4);
  *unaff_r7 = (uint)unaff_r11;
  puVar26 = *(uint **)(unaff_r7[1] + 0xc0);
  puVar11 = puVar15;
  puVar14 = puVar18;
  while (puVar26 != puVar11) {
    puVar12 = puVar11 + -7;
    uVar17 = puVar11[-6];
    uVar25 = puVar11[-5];
    puVar14[-7] = *puVar12;
    puVar14[-6] = uVar17;
    puVar14[-5] = uVar25;
    *puVar12 = 0;
    puVar11[-6] = 0;
    puVar11[-5] = 0;
    puVar14[-3] = puVar11[-3];
    puVar14[-2] = puVar11[-2];
    puVar14[-1] = puVar11[-1];
    puVar14[-4] = puVar11[-4];
    puVar11 = puVar12;
    puVar14 = puVar14 + -7;
  }
  uVar17 = unaff_r7[1];
  unaff_r11 = (uint *)*unaff_r7;
  puVar14 = *(uint **)(uVar17 + 0xc0);
  iVar7 = *(int *)(uVar17 + 200);
  *(uint **)(uVar17 + 0xc0) =
       puVar18 + (((uint)((int)puVar15 - (int)puVar26) >> 2) * 0x36db6db7 & 0x3fffffff) * -7;
  *(uint *)(uVar17 + 200) = uVar27 * 0x1c + uVar19;
  puVar11 = *(uint **)(uVar17 + 0xc4);
  *(uint **)(uVar17 + 0xc4) = puVar18 + 7;
  while (puVar18 = puVar11, puVar14 != puVar18) {
    puVar11 = puVar18 + -7;
    if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar18[-5],*puVar11 & 0xfffffffe);
    }
  }
  if (puVar14 != (uint *)0x0) {
    FUN_0c9c1eac(puVar14,iVar7 - (int)puVar14);
  }
LAB_0c43021a:
  if ((int)((uint)(byte)unaff_r7[0x16] << 0x1f) < 0) {
    FUN_0c9c1eac(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
  }
  unaff_r11 = (uint *)((int)unaff_r11 + 1);
  if (*(short *)((int)unaff_r7 + 0x86) != 4) goto LAB_0c430232;
  goto LAB_0c42ffca;
LAB_0c42f73c:
  param_2 = 0x2cdabf5c;
  puVar21 = (uint *)0x2cdabf5d;
  unaff_r7[3] = 0x2cdabf5d;
  goto LAB_0c42eb0a;
LAB_0c42ffb6:
  sVar6 = *(short *)((int)unaff_r7 + 0x86);
  *(uint **)(unaff_r7[1] + 0xc4) = param_4;
  if (sVar6 == 4) {
    unaff_r11 = (uint *)0x0;
LAB_0c42ffca:
    if (unaff_r11 < (uint *)unaff_r7[0x1e]) {
      puVar11 = (uint *)unaff_r7[0x20];
      puVar18 = puVar11 + (int)unaff_r11 * 4;
      if (*(short *)((int)puVar18 + 0xe) == 3) {
        puVar14 = unaff_r7 + 0x16;
        unaff_r7[0x19] = 0;
        unaff_r7[0x1a] = 0;
        unaff_r7[0x1b] = 0;
        unaff_r7[0x1c] = 0;
        unaff_r7[0x16] = 0;
        unaff_r7[0x17] = 0;
        unaff_r7[0x18] = 0;
        pcVar1 = (char *)0x2ccd0384;
        do {
          pcVar10 = pcVar1;
          pcVar1 = pcVar10 + 1;
        } while (*pcVar1 != '\0');
        unaff_r7[2] = (uint)(pcVar10 + -0x2ccd0383);
        *(undefined2 *)(unaff_r7 + 5) = 0;
        *(undefined2 *)((int)unaff_r7 + 0x16) = 0x405;
        sVar6 = *(short *)((int)puVar18 + 0xe);
        unaff_r7[3] = 0;
        unaff_r7[4] = 0x2ccd0384;
        if (sVar6 != 3) goto LAB_0c430296;
        puVar15 = (uint *)puVar18[2];
        sVar6 = 3;
        puVar26 = puVar15;
LAB_0c430022:
        if (puVar26 == puVar15 + *puVar18 * 8) goto LAB_0c4302aa;
        uVar2 = *(ushort *)((int)unaff_r7 + 0x16);
        if ((int)((uint)uVar2 << 0x15) < 0) {
          uVar5 = *(ushort *)((int)puVar26 + 0xe);
          if ((uVar5 & 0x400) != 0) {
            if ((uVar2 & 0x1000) == 0) {
              uVar17 = unaff_r7[2];
              if ((uVar5 & 0x1000) != 0) goto LAB_0c430134;
              if (uVar17 == *puVar26) {
                puVar15 = (uint *)unaff_r7[4];
                goto LAB_0c430184;
              }
            }
            else {
              uVar17 = 0xd - *(byte *)((int)unaff_r7 + 0x15);
              if ((uVar5 & 0x1000) == 0) {
                if (uVar17 == *puVar26) {
                  puVar15 = unaff_r7 + 2;
LAB_0c430184:
                  puVar12 = (uint *)puVar26[2];
                  goto LAB_0c430186;
                }
              }
              else {
LAB_0c430134:
                if (uVar17 == 0xd - *(byte *)((int)puVar26 + 0xd)) {
                  if ((uVar2 & 0x1000) != 0) goto LAB_0c4302a2;
                  puVar15 = (uint *)unaff_r7[4];
                  puVar12 = puVar26;
LAB_0c430186:
                  do {
                    if (puVar12 != puVar15) {
                      *unaff_r7 = (uint)puVar26;
                      iVar7 = FUN_0ca4ed90();
                      puVar26 = (uint *)*unaff_r7;
                      if (iVar7 != 0) goto code_r0x0c43019a;
                      if (*(short *)((int)puVar18 + 0xe) != 3) goto LAB_0c430448;
                    }
LAB_0c4302aa:
                    if (puVar26 != (uint *)(puVar18[2] + puVar11[(int)unaff_r11 * 4] * 0x20)) {
                      if ((int)((uint)*(ushort *)((int)puVar26 + 0x1e) << 0x15) < 0) {
                        if ((int)((uint)*(ushort *)((int)puVar26 + 0x1e) << 0x13) < 0) {
                          puVar26 = puVar26 + 4;
                        }
                        else {
                          puVar26 = (uint *)puVar26[6];
                        }
                        FUN_0c9c2d70(puVar14,puVar26);
                      }
                      else {
                        FUN_0c45f594(2,0x2cc1cb24,0x2cc1cb68);
                        FUN_0c9c2d70(puVar14,0x2ccef414);
                      }
                    }
                    pcVar1 = (char *)0x2cbdacdc;
                    do {
                      pcVar10 = pcVar1;
                      pcVar1 = pcVar10 + 1;
                    } while (*pcVar1 != '\0');
                    unaff_r7[6] = (uint)(pcVar10 + -0x2cbdacdb);
                    *(undefined2 *)(unaff_r7 + 9) = 0;
                    *(undefined2 *)((int)unaff_r7 + 0x26) = 0x405;
                    sVar6 = *(short *)((int)puVar18 + 0xe);
                    unaff_r7[7] = 0;
                    unaff_r7[8] = 0x2cbdacdc;
                    if (sVar6 == 3) {
                      *unaff_r7 = (uint)puVar11;
                      puVar26 = (uint *)puVar18[2];
                      sVar6 = 3;
                      if (puVar26 == puVar26 + *puVar18 * 8) goto LAB_0c430350;
LAB_0c43030a:
                      uVar2 = *(ushort *)((int)unaff_r7 + 0x26);
                      if ((int)((uint)uVar2 << 0x15) < 0) {
                        uVar5 = *(ushort *)((int)puVar26 + 0xe);
                        if ((uVar5 & 0x400) != 0) {
                          puVar15 = puVar26;
                          if ((uVar2 & 0x1000) == 0) {
                            uVar17 = unaff_r7[6];
                            if ((uVar5 & 0x1000) == 0) {
                              if (uVar17 != *puVar26) goto LAB_0c430336;
                              puVar11 = (uint *)unaff_r7[8];
                              goto LAB_0c430402;
                            }
                          }
                          else {
                            uVar17 = 0xd - *(byte *)((int)unaff_r7 + 0x25);
                            if ((uVar5 & 0x1000) == 0) {
                              if (*puVar26 == uVar17) goto LAB_0c430454;
                              goto LAB_0c430336;
                            }
                          }
                          if (uVar17 != 0xd - *(byte *)((int)puVar26 + 0xd)) goto LAB_0c430336;
                          if ((uVar2 & 0x1000) == 0) {
                            puVar11 = (uint *)unaff_r7[8];
                          }
                          else {
                            puVar11 = unaff_r7 + 6;
                          }
LAB_0c430404:
                          bVar29 = puVar26 == puVar11;
                          puVar26 = puVar15;
                          if (bVar29) {
LAB_0c430350:
                            puVar11 = (uint *)*unaff_r7;
                            puVar15 = puVar26;
LAB_0c430358:
                            if (puVar15 != (uint *)(puVar18[2] + puVar11[(int)unaff_r11 * 4] * 0x20)
                               ) {
                              if ((*(ushort *)((int)puVar15 + 0x1e) & 0x20) == 0) {
                                *unaff_r7 = *(ushort *)((int)puVar15 + 0x1e) & 0x20;
                                FUN_0c45f594(2,0x2cc1cb24,0x2cc1cb84);
                                unaff_r7[0x19] = *unaff_r7;
                              }
                              else {
                                unaff_r7[0x19] = puVar15[4];
                              }
                            }
                            pcVar1 = (char *)0x2cbe094c;
                            do {
                              pcVar10 = pcVar1;
                              pcVar1 = pcVar10 + 1;
                            } while (*pcVar1 != '\0');
                            unaff_r7[10] = (uint)(pcVar10 + -0x2cbe094b);
                            *(undefined2 *)(unaff_r7 + 0xd) = 0;
                            *(undefined2 *)((int)unaff_r7 + 0x36) = 0x405;
                            sVar6 = *(short *)((int)puVar18 + 0xe);
                            unaff_r7[0xb] = 0;
                            unaff_r7[0xc] = 0x2cbe094c;
                            if (sVar6 == 3) {
                              puVar15 = (uint *)puVar18[2];
                              *unaff_r7 = (uint)puVar11;
                              sVar6 = 3;
                              puVar26 = puVar15;
                              while (puVar26 != puVar15 + *puVar18 * 8) {
                                uVar2 = *(ushort *)((int)unaff_r7 + 0x36);
                                if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c43024a;
                                uVar5 = *(ushort *)((int)puVar26 + 0xe);
                                if ((uVar5 & 0x400) == 0) goto LAB_0c430256;
                                if ((uVar2 & 0x1000) == 0) {
                                  uVar17 = unaff_r7[10];
                                  if ((uVar5 & 0x1000) != 0) goto LAB_0c430462;
                                  if (uVar17 == *puVar26) {
                                    puVar11 = (uint *)unaff_r7[0xc];
                                    goto LAB_0c43048c;
                                  }
                                }
                                else {
                                  uVar17 = 0xd - *(byte *)((int)unaff_r7 + 0x35);
                                  if ((uVar5 & 0x1000) == 0) {
                                    if (uVar17 != *puVar26) goto LAB_0c4303e2;
                                    puVar11 = unaff_r7 + 10;
LAB_0c43048c:
                                    puVar15 = (uint *)puVar26[2];
                                  }
                                  else {
LAB_0c430462:
                                    if (uVar17 != 0xd - *(byte *)((int)puVar26 + 0xd))
                                    goto LAB_0c4303e2;
                                    puVar15 = puVar26;
                                    if ((uVar2 & 0x1000) == 0) {
                                      puVar11 = (uint *)unaff_r7[0xc];
                                    }
                                    else {
                                      puVar11 = unaff_r7 + 10;
                                    }
                                  }
                                  if (puVar15 == puVar11) break;
                                  iVar7 = FUN_0ca4ed90();
                                  if (iVar7 == 0) {
                                    puVar11 = (uint *)*unaff_r7;
                                    if (*(short *)((int)puVar18 + 0xe) == 3) goto LAB_0c4304cc;
                                    goto LAB_0c430448;
                                  }
                                  sVar6 = *(short *)((int)puVar18 + 0xe);
                                }
LAB_0c4303e2:
                                puVar26 = puVar26 + 8;
                                if (sVar6 != 3) goto LAB_0c43023e;
                                puVar15 = (uint *)puVar18[2];
                              }
                              puVar11 = (uint *)*unaff_r7;
LAB_0c4304cc:
                              if (puVar26 !=
                                  (uint *)(puVar18[2] + puVar11[(int)unaff_r11 * 4] * 0x20)) {
                                uVar2 = *(ushort *)((int)puVar26 + 0x1e);
                                *unaff_r7 = uVar2 & 0x20;
                                if ((uVar2 & 0x20) == 0) {
                                  FUN_0c45f594(2,0x2cc1cb24,0x2cc1cba0);
                                  unaff_r7[0x1a] = *unaff_r7;
                                }
                                else {
                                  unaff_r7[0x1a] = puVar26[4];
                                }
                              }
                              pcVar1 = (char *)0x2cc1bd64;
                              do {
                                pcVar10 = pcVar1;
                                pcVar1 = pcVar10 + 1;
                              } while (*pcVar10 != '\0');
                              unaff_r7[0xe] = (uint)(pcVar10 + -0x2cc1bd64);
                              unaff_r7[0xf] = 0;
                              unaff_r7[0x10] = 0x2cc1bd64;
                              *(undefined2 *)(unaff_r7 + 0x11) = 0;
                              *(undefined2 *)((int)unaff_r7 + 0x46) = 0x405;
                              if (*(short *)((int)puVar18 + 0xe) == 3) {
                                puVar26 = (uint *)puVar18[2];
                                *unaff_r7 = (uint)puVar11;
                                sVar6 = 3;
                                do {
                                  if (sVar6 != 3) goto LAB_0c43023e;
                                  if (puVar26 == (uint *)(puVar18[2] + *puVar18 * 0x20)) {
LAB_0c4305dc:
                                    puVar11 = (uint *)*unaff_r7;
                                    goto LAB_0c4305e4;
                                  }
                                  uVar2 = *(ushort *)((int)unaff_r7 + 0x46);
                                  if ((uVar2 & 0x400) == 0) goto LAB_0c43024a;
                                  uVar5 = *(ushort *)((int)puVar26 + 0xe);
                                  if (-1 < (int)((uint)uVar5 << 0x15)) goto LAB_0c430256;
                                  if ((uVar2 & 0x1000) == 0) {
                                    uVar17 = unaff_r7[0xe];
                                  }
                                  else {
                                    uVar17 = 0xd - *(byte *)((int)unaff_r7 + 0x45);
                                  }
                                  if ((uVar5 & 0x1000) == 0) {
                                    uVar19 = *puVar26;
                                  }
                                  else {
                                    uVar19 = 0xd - *(byte *)((int)puVar26 + 0xd);
                                  }
                                  if (uVar17 == uVar19) {
                                    puVar11 = puVar21;
                                    if ((uVar2 & 0x1000) == 0) {
                                      puVar11 = (uint *)unaff_r7[0x10];
                                    }
                                    puVar15 = puVar26;
                                    if ((uVar5 & 0x1000) == 0) {
                                      puVar15 = (uint *)puVar26[2];
                                    }
                                    if (puVar11 == puVar15) goto LAB_0c4305dc;
                                    iVar7 = FUN_0ca4ed90();
                                    if (iVar7 == 0) goto LAB_0c4306a4;
                                    sVar6 = *(short *)((int)puVar18 + 0xe);
                                  }
                                  puVar26 = puVar26 + 8;
                                } while( true );
                              }
                            }
                            goto LAB_0c430296;
                          }
                          iVar7 = FUN_0ca4ed90();
                          if (iVar7 == 0) {
                            puVar11 = (uint *)*unaff_r7;
                            if (*(short *)((int)puVar18 + 0xe) == 3) goto LAB_0c430358;
                            goto LAB_0c430448;
                          }
                          sVar6 = *(short *)((int)puVar18 + 0xe);
LAB_0c430336:
                          puVar26 = puVar26 + 8;
                          if (sVar6 != 3) goto LAB_0c43023e;
                          if (puVar26 == (uint *)(puVar18[2] + *puVar18 * 0x20)) goto LAB_0c430350;
                          goto LAB_0c43030a;
                        }
                        goto LAB_0c430256;
                      }
                      goto LAB_0c43024a;
                    }
LAB_0c430296:
                    puVar26 = (uint *)0x405;
                    FUN_0ca3dfe4(0x2cc09220,0x483,0);
LAB_0c4302a2:
                    puVar15 = unaff_r7 + 2;
                    puVar12 = puVar26;
                  } while( true );
                }
              }
            }
            goto LAB_0c43005c;
          }
          goto LAB_0c430256;
        }
        goto LAB_0c43024a;
      }
      goto LAB_0c430262;
    }
    goto LAB_0c43026e;
  }
LAB_0c430232:
  FUN_0ca3dfe4(0x2cc09220,0x5c0,0);
LAB_0c43023e:
  FUN_0ca3dfe4(0x2cc09220,0x43d,0);
LAB_0c43024a:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c430256:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c430262:
  FUN_0c45f594(2,0x2cc1cb24,0x2cc1cb4c,unaff_r11);
LAB_0c43026e:
  piVar22 = (int *)unaff_r7[0x23];
  if (piVar22 != (int *)0x0) {
    iVar7 = *piVar22;
    while (iVar7 != 0) {
      if (piVar22[2] == iVar7) {
        *(undefined4 *)(iVar7 + 4) = 0;
        break;
      }
      iVar7 = *(int *)(iVar7 + 8);
      FUN_0ca57f88();
      *piVar22 = iVar7;
    }
    if (piVar22[4] != 0) {
      FUN_0c9c1eac(piVar22[4],1);
    }
    FUN_0c9c1eac(piVar22,0x14);
  }
  FUN_0ca57f88(unaff_r7[0x26]);
  if (unaff_r7[0x25] != 0) {
    FUN_0c9c1eac(unaff_r7[0x25],1);
  }
  return;
}


