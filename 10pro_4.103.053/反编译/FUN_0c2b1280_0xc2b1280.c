// FUN_0c2b1280 @ 0xc2b1280  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_0c2b1280(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  char cVar9;
  undefined1 uVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  char *pcVar13;
  uint uVar14;
  undefined4 *unaff_r4;
  code *unaff_r5;
  undefined1 unaff_r6;
  uint uVar15;
  undefined1 *puVar16;
  int iVar17;
  undefined4 *unaff_r7;
  uint unaff_r8;
  undefined4 unaff_r9;
  undefined1 *puVar18;
  uint uVar19;
  undefined1 *unaff_r11;
  bool bVar20;
  undefined8 uVar21;
  int iVar22;
  
  uVar10 = SUB41(unaff_r4,0);
  *(undefined1 *)(param_3 + 2) = uVar10;
  param_2 = param_2 + 0x44;
  *(undefined1 *)((int)param_1 + 3) = uVar10;
  *(undefined1 *)((int)param_4 + 2) = uVar10;
  iVar22 = param_3;
  do {
    puVar4 = param_1;
    if (param_1 < unaff_r4) goto LAB_0c2b12a4;
LAB_0c2b129c:
    puVar4 = (undefined4 *)((int)param_1 + -1);
    *(undefined1 *)param_1 = unaff_r6;
    param_1 = puVar4;
    if (puVar4 == param_4) {
LAB_0c2b12a4:
      unaff_r7[9] = puVar4;
      if (unaff_r7[4] != 0) goto LAB_0c2b11c4;
      puVar4 = (undefined4 *)0x0;
LAB_0c2b11cc:
      uVar19 = unaff_r8 & 0x104;
      if (param_3 == 0) {
        if ((unaff_r8 & 3) != 0) {
          iVar5 = param_2 + -1;
          if ((uVar19 == 0) && (iVar5 = param_2 + -2, 0 < param_2 + -1)) goto LAB_0c2b14ba;
LAB_0c2b13c2:
          if ((unaff_r8 & 2) == 0) {
            param_2 = iVar5;
            if ((unaff_r8 & 1) == 0) goto LAB_0c2b11e4;
            iVar3 = (*unaff_r5)(0x20,unaff_r9,param_3,puVar4,iVar22);
          }
          else {
            iVar3 = (*unaff_r5)(0x2b,unaff_r9,param_3,puVar4,iVar22);
          }
          goto joined_r0x0c2b14fe;
        }
        if ((uVar19 == 0) && (iVar5 = param_2 + -1, bVar20 = 0 < param_2, param_2 = iVar5, bVar20))
        {
LAB_0c2b14ba:
          do {
            iVar3 = (*unaff_r5)(0x20,unaff_r9);
            iVar17 = iVar5 + -1;
            if (iVar3 == -1) {
              return unaff_r11;
            }
            bVar20 = iVar5 != 0;
            unaff_r11 = unaff_r11 + 1;
            iVar5 = iVar17;
          } while (bVar20);
          puVar4 = (undefined4 *)0x0;
          if (param_3 != 0) goto LAB_0c2b1242;
          puVar4 = (undefined4 *)0x0;
          goto LAB_0c2b13c2;
        }
      }
      else {
        iVar5 = param_2 + -1;
        if ((uVar19 == 0) && (iVar5 = param_2 + -2, 0 < param_2 + -1)) goto LAB_0c2b14ba;
LAB_0c2b1242:
        iVar3 = (*unaff_r5)(0x2d,unaff_r9,param_3,puVar4,iVar22);
joined_r0x0c2b14fe:
        if (iVar3 == -1) {
          return unaff_r11;
        }
        unaff_r11 = unaff_r11 + 1;
        param_2 = iVar5;
      }
LAB_0c2b11e4:
      if ((unaff_r7[4] != 0) && (unaff_r7[6] == 0x10)) {
        iVar5 = (*unaff_r5)(0x30,unaff_r9);
        puVar8 = unaff_r11;
        if (iVar5 != -1) {
          puVar8 = unaff_r11 + 1;
          if ((unaff_r8 & 0x1000) == 0) {
            iVar5 = (*unaff_r5)(0x78,unaff_r9);
          }
          else {
            iVar5 = (*unaff_r5)(0x58);
          }
          if (iVar5 != -1) {
            unaff_r11 = unaff_r11 + 2;
            goto LAB_0c2b11f0;
          }
        }
        return puVar8;
      }
LAB_0c2b11f0:
      iVar5 = param_2;
      if ((uVar19 == 0x100) && (iVar5 = param_2 + -1, 0 < param_2)) {
        do {
          iVar3 = (*unaff_r5)(0x30,unaff_r9);
          iVar5 = iVar5 + -1;
          if (iVar3 == -1) {
            return unaff_r11;
          }
          unaff_r11 = unaff_r11 + 1;
        } while (iVar5 != -1);
      }
      puVar8 = (undefined1 *)unaff_r7[7];
      if ((undefined1 *)(unaff_r7[9] + 1) <= puVar8) {
        puVar16 = (undefined1 *)unaff_r7[9];
        do {
          puVar16 = puVar16 + 1;
          iVar3 = (*unaff_r5)(*puVar16,unaff_r9);
          if (iVar3 == -1) {
            return unaff_r11;
          }
          unaff_r11 = unaff_r11 + 1;
        } while (puVar8 != puVar16);
      }
      puVar8 = unaff_r11;
      if (((unaff_r8 & 4) != 0) && (0 < iVar5)) {
        puVar16 = unaff_r11 + iVar5;
        do {
          iVar5 = (*unaff_r5)(0x20,unaff_r9);
          if (iVar5 == -1) {
            return unaff_r11;
          }
          unaff_r11 = unaff_r11 + 1;
          puVar8 = unaff_r11;
        } while (unaff_r11 != puVar16);
      }
LAB_0c2b0d16:
      pcVar13 = *(char **)unaff_r7[10];
      unaff_r7[10] = (undefined4 *)unaff_r7[10] + 1;
      cVar9 = *pcVar13;
      unaff_r11 = puVar8;
      if (cVar9 == '\0') {
        return puVar8;
      }
      do {
        if (cVar9 == '%') {
          if ((byte)pcVar13[1] != 0x25) goto LAB_0c2b0bf6;
          iVar5 = (*unaff_r5)(0x25,unaff_r9);
          if (iVar5 == -1) {
            return unaff_r11;
          }
          cVar9 = pcVar13[2];
          pcVar13 = pcVar13 + 2;
        }
        else {
          iVar5 = (*unaff_r5)(*pcVar13,unaff_r9);
          if (iVar5 == -1) {
            return unaff_r11;
          }
          pcVar13 = pcVar13 + 1;
          cVar9 = *pcVar13;
        }
        unaff_r11 = unaff_r11 + 1;
        if (cVar9 == '\0') {
          return unaff_r11;
        }
      } while( true );
    }
  } while( true );
LAB_0c2b0bf6:
  uVar19 = (byte)pcVar13[1] - 0x30;
  if ((uVar19 & 0xff) < 10) {
    iVar5 = 0;
    do {
      pcVar1 = pcVar13;
      uVar2 = (uint)(byte)pcVar1[2];
      iVar5 = uVar19 + iVar5 * 10;
      uVar19 = uVar2 - 0x30;
      if (9 < (uVar19 & 0xff)) goto LAB_0c2b0c3a;
      pcVar13 = pcVar1 + 1;
    } while (iVar5 < 0x10);
    pbVar11 = (byte *)(pcVar1 + 3);
    if ((byte)pcVar1[3] - 0x30 < 10) {
      do {
        pbVar11 = pbVar11 + 1;
        uVar2 = (uint)*pbVar11;
      } while (uVar2 - 0x30 < 10);
LAB_0c2b0c3a:
      if (((iVar5 < 0x11) && (uVar2 == 0x24)) && (iVar5 != 0)) goto LAB_0c2b0d42;
      goto LAB_0c2b0c3e;
    }
    if ((iVar5 != 0x10) || ((byte)pcVar1[3] != 0x24)) goto LAB_0c2b0c3e;
LAB_0c2b0d42:
    iVar5 = iVar5 + -1;
  }
  else {
LAB_0c2b0c3e:
    iVar5 = unaff_r7[0xb];
  }
  uVar19 = unaff_r7[iVar5 * 6 + 0x35];
  param_2 = unaff_r7[iVar5 * 6 + 0x36];
  unaff_r7[9] = param_2;
  if ((uVar19 & 0x4000) == 0) {
    unaff_r7[0xb] = unaff_r7[0xb] + 1;
LAB_0c2b0c64:
    unaff_r8 = uVar19;
    if ((uVar19 & 0x10000) == 0) goto LAB_0c2b0ce4;
LAB_0c2b0c6a:
    unaff_r7[0xb] = unaff_r7[0xb] + 1;
    puVar12 = (undefined4 *)
              (unaff_r7[unaff_r7[iVar5 * 6 + 0x37] * 6 + 0x38] |
              (int)unaff_r7[unaff_r7[iVar5 * 6 + 0x37] * 6 + 0x38] >> 0x1f);
  }
  else {
    unaff_r7[0xb] = unaff_r7[0xb] + 2;
    param_2 = unaff_r7[unaff_r7[9] * 6 + 0x38];
    if (-1 < param_2) goto LAB_0c2b0c64;
    unaff_r8 = uVar19 & 0xfffffeff | 4;
    unaff_r7[iVar5 * 6 + 0x35] = unaff_r8;
    param_2 = -param_2;
    if ((uVar19 & 0x10000) != 0) goto LAB_0c2b0c6a;
LAB_0c2b0ce4:
    if ((unaff_r8 & 0x8000) == 0) {
      puVar12 = (undefined4 *)0xffffffff;
    }
    else {
      puVar12 = (undefined4 *)unaff_r7[iVar5 * 6 + 0x37];
    }
  }
  puVar8 = unaff_r11;
  switch(*(undefined1 *)(unaff_r7 + iVar5 * 6 + 0x34)) {
  case 1:
    goto code_r0x0c2b0f06;
  case 2:
    uVar19 = unaff_r7[iVar5 * 6 + 0x38];
    if (uVar19 != 0) {
      uVar7 = 0x2cd9709c;
      if ((unaff_r8 & 0x1000) == 0) {
        uVar7 = 0x2cd970c4;
      }
      unaff_r7[8] = uVar7;
      iVar5 = 0;
      if (puVar12 == (undefined4 *)0xffffffff) {
        uVar2 = 0x10;
        puVar12 = (undefined4 *)0x1;
        puVar4 = (undefined4 *)0x0;
        unaff_r7[6] = 0x10;
        unaff_r7[4] = 1;
      }
      else {
        uVar2 = 0x10;
        puVar4 = (undefined4 *)0x0;
        unaff_r7[4] = 1;
        unaff_r7[6] = 0x10;
      }
      goto LAB_0c2b1156;
    }
    iVar5 = param_2 + -5;
    if (((unaff_r8 & 4) != 0) && (iVar5 = param_2 + -6, 0 < param_2 + -5)) {
      do {
        iVar3 = (*unaff_r5)(0x20,unaff_r9);
        iVar5 = iVar5 + -1;
        if (iVar3 == -1) {
          return unaff_r11;
        }
        unaff_r11 = unaff_r11 + 1;
        puVar8 = unaff_r11;
      } while (iVar5 != -1);
    }
    cVar9 = '(';
    pcVar13 = (char *)0x2cd9708c;
    do {
      iVar3 = (*unaff_r5)(cVar9,unaff_r9);
      if (iVar3 == -1) {
        return puVar8;
      }
      pcVar13 = pcVar13 + 1;
      cVar9 = *pcVar13;
      puVar8 = puVar8 + 1;
    } while (cVar9 != '\0');
    if (((unaff_r8 & 4) == 0) && (0 < iVar5)) {
      puVar16 = puVar8 + iVar5;
      do {
        iVar5 = (*unaff_r5)(0x20,unaff_r9);
        if (iVar5 == -1) {
          return puVar8;
        }
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar16);
    }
    goto LAB_0c2b0d16;
  case 3:
    uVar19 = unaff_r7[iVar5 * 6 + 0x38];
    iVar5 = unaff_r7[iVar5 * 6 + 0x39];
    if ((unaff_r8 & 0x20000) == 0) break;
    if ((unaff_r8 & 4) != 0) {
      iVar5 = (*unaff_r5)(uVar19 & 0xff,unaff_r9);
      if (iVar5 == -1) {
        return unaff_r11;
      }
      puVar8 = unaff_r11 + 1;
      if (1 < param_2) {
        do {
          iVar5 = (*unaff_r5)(0x20,unaff_r9);
          if (iVar5 == -1) {
            return puVar8;
          }
          puVar8 = puVar8 + 1;
        } while (puVar8 != unaff_r11 + param_2);
      }
      goto LAB_0c2b0d16;
    }
    if (1 < param_2) {
      puVar16 = unaff_r11;
      do {
        puVar8 = puVar16;
        iVar5 = (*unaff_r5)(0x20,unaff_r9);
        if (iVar5 == -1) {
          return puVar8;
        }
        puVar16 = puVar8 + 1;
      } while (puVar8 + 1 != unaff_r11 + param_2 + -1);
      iVar5 = (*unaff_r5)(uVar19 & 0xff,unaff_r9);
      if (iVar5 == -1) {
        return unaff_r11 + param_2 + -1;
      }
      puVar8 = puVar8 + 2;
      goto LAB_0c2b0d16;
    }
    iVar5 = (*unaff_r5)(uVar19 & 0xff,unaff_r9);
    goto joined_r0x0c2b1556;
  case 4:
    puVar4 = (undefined4 *)unaff_r7[iVar5 * 6 + 0x38];
    if ((unaff_r8 & 0x40) == 0) {
      if (((unaff_r8 & 0x20) == 0) && ((unaff_r8 & 0x10) != 0)) {
        *(short *)puVar4 = (short)unaff_r11;
      }
      else {
        *puVar4 = unaff_r11;
      }
    }
    else {
      *puVar4 = unaff_r11;
      puVar4[1] = (int)unaff_r11 >> 0x1f;
    }
  default:
    goto LAB_0c2b0d16;
  case 7:
    unaff_r7[0xc] = 0x25;
    unaff_r7[0xd] = 0;
    unaff_r7[0xe] = 0;
    unaff_r7[0xf] = 0;
    unaff_r7[0x10] = 0;
    unaff_r7[0x11] = 0;
    unaff_r7[0x12] = 0;
    unaff_r7[0x13] = 0;
    unaff_r7[7] = uVar19 & 0x10000;
    iVar3 = func_0x0c5975d8(unaff_r7 + 0xc);
    unaff_r7[6] = 0x20 - iVar3;
    if ((unaff_r8 & 0x2000) == 0) {
      if ((unaff_r8 & 0x4000) == 0) {
        unaff_r7[9] = 0xffffffff;
      }
      else {
        unaff_r7[9] = unaff_r7[unaff_r7[9] * 6 + 0x38];
      }
    }
    if ((unaff_r8 & 0x8000) == 0) {
      if (unaff_r7[7] == 0) {
        unaff_r7[7] = 0xffffffff;
      }
      else {
        unaff_r7[7] = unaff_r7[unaff_r7[iVar5 * 6 + 0x37] * 6 + 0x38];
      }
    }
    else {
      unaff_r7[7] = unaff_r7[iVar5 * 6 + 0x37];
    }
    if ((unaff_r8 & 4) == 0) {
      puVar16 = (undefined1 *)((int)unaff_r7 + 0x31);
    }
    else {
      puVar16 = (undefined1 *)((int)unaff_r7 + 0x32);
      *(undefined1 *)((int)unaff_r7 + 0x31) = 0x2d;
    }
    puVar18 = puVar16;
    if ((unaff_r8 & 2) != 0) {
      puVar18 = puVar16 + 1;
      *puVar16 = 0x2b;
    }
    puVar16 = puVar18;
    if ((unaff_r8 & 1) != 0) {
      puVar16 = puVar18 + 1;
      *puVar18 = 0x20;
    }
    puVar18 = puVar16;
    if ((unaff_r8 & 8) != 0) {
      puVar18 = puVar16 + 1;
      *puVar16 = 0x23;
    }
    *puVar18 = 0;
    iVar3 = unaff_r7[9];
    if (iVar3 < 0) {
      uVar21 = *(undefined8 *)(unaff_r7 + iVar5 * 6 + 0x38);
      *(undefined8 *)(unaff_r7 + 4) = uVar21;
      if ((int)unaff_r7[7] < 0) goto LAB_0c2b0e08;
LAB_0c2b1040:
      iVar3 = 0x3e;
      uVar6 = (undefined4)((ulonglong)uVar21 >> 0x20);
      uVar7 = (undefined4)uVar21;
    }
    else {
      if (0x3e < iVar3) {
        iVar3 = 0x3f;
      }
      unaff_r7[4] = iVar3;
      iVar3 = FUN_0c2b0b2c(puVar18,unaff_r7[6],0x2ccb3144);
      puVar18 = puVar18 + iVar3;
      unaff_r7[6] = unaff_r7[6] - iVar3;
      iVar3 = unaff_r7[4];
      if ((int)unaff_r7[7] < 0) {
        *(undefined8 *)(unaff_r7 + 4) = *(undefined8 *)(unaff_r7 + iVar5 * 6 + 0x38);
        goto LAB_0c2b0e08;
      }
      uVar21 = *(undefined8 *)(unaff_r7 + iVar5 * 6 + 0x38);
      *(undefined8 *)(unaff_r7 + 4) = uVar21;
      if ((unaff_r7[9] == 0) || (iVar3 < (int)unaff_r7[7])) goto LAB_0c2b1040;
      uVar6 = (undefined4)((ulonglong)uVar21 >> 0x20);
      uVar7 = (undefined4)uVar21;
      iVar3 = 0x3e - iVar3;
    }
    iVar5 = FUN_0ca9d918(uVar7,uVar6,0,0x40240000);
    if (iVar5 != 0) {
      uVar21 = *(undefined8 *)(unaff_r7 + 4);
      unaff_r7[9] = unaff_r8;
      do {
        uVar21 = norflash_calib_magic_word_valid_4
                           ((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40240000);
        iVar3 = iVar3 + -1;
        iVar5 = FUN_0ca9d918((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40240000);
      } while (iVar5 != 0);
      unaff_r8 = unaff_r7[9];
    }
    iVar17 = unaff_r7[7];
    iVar5 = iVar17;
    if (iVar3 < iVar17) {
      iVar5 = iVar3 + -1;
    }
    if (iVar3 < iVar17) {
      unaff_r7[7] = iVar5;
    }
    iVar5 = FUN_0c2b0b2c(puVar18,unaff_r7[6],_FUN_0c2b1280);
    puVar18 = puVar18 + iVar5;
LAB_0c2b0e08:
    puVar16 = puVar18;
    if ((unaff_r8 & 0x20) != 0) {
      puVar16 = puVar18 + 1;
      *puVar18 = 0x6c;
    }
    if ((unaff_r8 & 0x40000) == 0) {
      if ((unaff_r8 & 0x80000) == 0) {
        uVar10 = 0x66;
      }
      else if ((unaff_r8 & 0x1000) == 0) {
        uVar10 = 0x67;
      }
      else {
        uVar10 = 0x47;
      }
    }
    else if ((unaff_r8 & 0x1000) == 0) {
      uVar10 = 0x65;
    }
    else {
      uVar10 = 0x45;
    }
    *puVar16 = uVar10;
    puVar16[1] = 0;
    FUN_0ca468b8(unaff_r7 + 0x24,unaff_r7 + 0xc,unaff_r7[4],unaff_r7[5]);
    cVar9 = *(char *)(unaff_r7 + 0x24);
    if (cVar9 != '\0') {
      pcVar13 = (char *)(unaff_r7 + 0x24);
      do {
        iVar5 = (*unaff_r5)(cVar9,unaff_r9);
        if (iVar5 == -1) {
          return unaff_r11;
        }
        pcVar13 = pcVar13 + 1;
        cVar9 = *pcVar13;
        unaff_r11 = unaff_r11 + 1;
        puVar8 = unaff_r11;
      } while (cVar9 != '\0');
    }
    goto LAB_0c2b0d16;
  }
  unaff_r7[4] = (unaff_r8 << 0x1c) >> 0x1f;
  if ((unaff_r8 & 0x400) == 0) {
    if ((unaff_r8 & 0x800) != 0) {
      uVar2 = 0x10;
      if ((unaff_r8 & 0x1000) == 0) {
        unaff_r7[6] = 0x10;
        unaff_r7[8] = 0x2cd970c4;
      }
      else {
        unaff_r7[6] = 0x10;
        unaff_r7[8] = 0x2cd9709c;
      }
      goto LAB_0c2b1442;
    }
    if (((unaff_r8 & 0x200) != 0) || (-1 < iVar5)) {
      uVar2 = 10;
      unaff_r7[6] = 10;
      goto LAB_0c2b1442;
    }
    bVar20 = uVar19 != 0;
    uVar19 = -uVar19;
    iVar5 = -iVar5 - (uint)bVar20;
    if (puVar12 == (undefined4 *)0xffffffff) {
      uVar2 = 10;
      puVar4 = (undefined4 *)0x1;
      unaff_r7[6] = 10;
      puVar12 = puVar4;
    }
    else {
      uVar2 = 10;
      unaff_r7[6] = 10;
      puVar4 = (undefined4 *)0x1;
    }
  }
  else {
    uVar2 = 8;
    unaff_r7[6] = 8;
LAB_0c2b1442:
    if (puVar12 == (undefined4 *)0xffffffff) {
      puVar12 = (undefined4 *)0x1;
    }
    puVar4 = (undefined4 *)0x0;
    if (uVar19 == 0 && iVar5 == 0) {
      unaff_r7[7] = (int)unaff_r7 + 0xce;
      unaff_r7[9] = (int)unaff_r7 + 0xce;
      param_3 = 0;
      puVar4 = puVar12;
      iVar5 = param_2;
      goto LAB_0c2b11b0;
    }
  }
LAB_0c2b1156:
  uVar21 = CONCAT44(iVar5,uVar19);
  *unaff_r7 = unaff_r11;
  unaff_r7[1] = param_2;
  unaff_r7[3] = unaff_r8;
  iVar5 = unaff_r7[8];
  unaff_r7[7] = (undefined1 *)((int)unaff_r7 + 0xce);
  unaff_r7[9] = puVar4;
  unaff_r7[2] = puVar12;
  puVar8 = (undefined1 *)((int)unaff_r7 + 0xce);
  do {
    uVar14 = (uint)((ulonglong)uVar21 >> 0x20);
    uVar15 = (uint)uVar21;
    uVar19 = uVar2;
    uVar21 = FUN_0ca9dd58(uVar15,uVar14,uVar2,0);
    puVar16 = puVar8 + -1;
    *puVar8 = *(undefined1 *)(iVar5 + uVar19);
    puVar8 = puVar16;
  } while (uVar14 != 0 || uVar14 < (uVar2 <= uVar15));
  unaff_r11 = (undefined1 *)*unaff_r7;
  param_3 = unaff_r7[9];
  unaff_r7[9] = puVar16;
  unaff_r8 = unaff_r7[3];
  param_2 = unaff_r7[1] - (unaff_r7[7] - (int)puVar16);
  puVar12 = (undefined4 *)((int)unaff_r7[2] - (unaff_r7[7] - (int)puVar16));
  puVar4 = (undefined4 *)unaff_r7[2];
  iVar5 = unaff_r7[1];
LAB_0c2b11b0:
  if (unaff_r7[4] == 0) {
    if ((int)puVar12 < 1) goto LAB_0c2b11cc;
  }
  else {
    if (unaff_r7[6] != 8) {
      if ((0 < (int)puVar12) &&
         (param_2 = iVar5 - (int)puVar4, unaff_r7 + 0x24 <= (undefined4 *)unaff_r7[9]))
      goto LAB_0c2b126a;
LAB_0c2b11c4:
      puVar4 = (undefined4 *)unaff_r7[6];
      if (puVar4 == (undefined4 *)0x10) {
        param_2 = param_2 + -2;
      }
      goto LAB_0c2b11cc;
    }
    if ((int)puVar12 < 1) {
      param_2 = param_2 + -1;
      puVar4 = (undefined4 *)((undefined1 *)unaff_r7[9] + -1);
      *(undefined1 *)unaff_r7[9] = 0x30;
      unaff_r7[9] = puVar4;
      goto LAB_0c2b11cc;
    }
  }
  param_2 = iVar5 - (int)puVar4;
  puVar4 = (undefined4 *)unaff_r7[9];
  if (puVar4 < unaff_r7 + 0x24) goto LAB_0c2b11cc;
LAB_0c2b126a:
  unaff_r4 = unaff_r7 + 0x24;
  unaff_r6 = 0x30;
  param_4 = (undefined4 *)(unaff_r7[9] + ~(uint)((int)puVar12 + -1));
  param_1 = (undefined4 *)unaff_r7[9];
  goto LAB_0c2b129c;
code_r0x0c2b0f06:
  pcVar13 = (char *)unaff_r7[iVar5 * 6 + 0x38];
  if (pcVar13 == (char *)0x0) {
    if ((puVar12 != (undefined4 *)0xffffffff) && ((int)puVar12 < 5)) {
      pcVar13 = (char *)0x2ccef414;
      puVar12 = (undefined4 *)0x0;
      goto LAB_0c2b0f36;
    }
    param_2 = param_2 + -5;
    unaff_r7[iVar5 * 6 + 0x35] = unaff_r8 & 0xfffffff7;
    if ((unaff_r8 & 4) != 0) {
      uVar19 = 0;
      puVar12 = (undefined4 *)0x5;
      uVar7 = 4;
      pcVar13 = (char *)0x2cd97094;
      goto LAB_0c2b0f5e;
    }
    puVar12 = (undefined4 *)0x5;
    pcVar13 = (char *)0x2cd97094;
    uVar19 = 0;
    iVar5 = param_2;
LAB_0c2b10ce:
    param_2 = iVar5 + -1;
    if (0 < iVar5) {
      do {
        iVar5 = (*unaff_r5)(0x20,unaff_r9);
        param_2 = param_2 + -1;
        if (iVar5 == -1) {
          return puVar8;
        }
        puVar8 = puVar8 + 1;
      } while (param_2 != -1);
      param_2 = -1;
    }
    if (puVar12 != (undefined4 *)0x0) {
      uVar7 = 0;
LAB_0c2b0f5e:
      pcVar13 = pcVar13 + -1;
      unaff_r7[9] = uVar7;
      puVar16 = (undefined1 *)((int)puVar12 + (int)puVar8);
      do {
        pcVar13 = pcVar13 + 1;
        if (*pcVar13 == '\0') break;
        iVar5 = (*unaff_r5)(*pcVar13,unaff_r9);
        if (iVar5 == -1) {
          return puVar8;
        }
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar16);
      if (unaff_r7[9] != 0) goto LAB_0c2b10a6;
    }
  }
  else {
    if (puVar12 == (undefined4 *)0xffffffff) {
      if (*pcVar13 == '\0') {
        puVar12 = (undefined4 *)0x0;
        goto LAB_0c2b0f36;
      }
      unaff_r7[9] = pcVar13;
      puVar12 = (undefined4 *)func_0x0c5975d8(pcVar13);
      pcVar13 = (char *)unaff_r7[9];
    }
    if ((int)puVar12 < 0) {
      param_2 = param_2 + -0x7fffffff;
    }
    else {
      param_2 = param_2 - (int)puVar12;
    }
LAB_0c2b0f36:
    uVar19 = unaff_r8 & 8;
    if (uVar19 != 0) {
      unaff_r7[9] = pcVar13;
      iVar5 = (*unaff_r5)(0x22,unaff_r9);
      if (iVar5 == -1) {
        return unaff_r11;
      }
      uVar19 = 8;
      pcVar13 = (char *)unaff_r7[9];
      puVar8 = unaff_r11 + 1;
    }
    iVar5 = param_2;
    if ((unaff_r8 & 4) == 0) goto LAB_0c2b10ce;
    uVar7 = 4;
    if (puVar12 != (undefined4 *)0x0) goto LAB_0c2b0f5e;
LAB_0c2b10a6:
    if (0 < param_2) {
      puVar16 = puVar8 + param_2;
      do {
        iVar5 = (*unaff_r5)(0x20,unaff_r9);
        if (iVar5 == -1) {
          return puVar8;
        }
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar16);
    }
  }
  if (uVar19 == 0) goto LAB_0c2b0d16;
  iVar5 = (*unaff_r5)(0x22,unaff_r9);
joined_r0x0c2b1556:
  if (iVar5 == -1) {
    return puVar8;
  }
  puVar8 = puVar8 + 1;
  goto LAB_0c2b0d16;
}


