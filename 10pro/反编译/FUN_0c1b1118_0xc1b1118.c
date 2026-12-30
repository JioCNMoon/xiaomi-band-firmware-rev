// FUN_0c1b1118 @ 0xc1b1118  (thumb)

void FUN_0c1b1118(byte *param_1,int param_2,int param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  undefined4 uVar12;
  int unaff_r4;
  int iVar13;
  int unaff_r5;
  undefined1 *puVar14;
  short unaff_r6;
  int unaff_r7;
  uint uVar15;
  uint unaff_r11;
  int in_r12;
  uint in_lr;
  int iVar16;
  int iVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined1 *puVar5;
  
  uVar19 = CONCAT44(param_2,param_1);
  while( true ) {
    if (0x9c < in_lr) goto LAB_0c1b15bc;
    if ((int)param_4 <= param_3) goto LAB_0c1b15bc;
    uVar8 = param_3 * param_4 + 6;
    iVar16 = ((int)uVar8 >> 3) + 1;
    param_1[iVar16] = param_1[iVar16] & ~(byte)(unaff_r4 << (uVar8 & 7));
    bVar7 = *param_1;
    if (0x9c < bVar7 - 0x15) goto LAB_0c1b15bc;
    if ((int)(uint)bVar7 <= param_3) goto LAB_0c1b15bc;
    uVar8 = (int)unaff_r6 * (int)(short)(ushort)bVar7 + param_3;
    iVar16 = ((int)uVar8 >> 3) + 1;
    param_3 = param_3 + 2;
    param_1[iVar16] = param_1[iVar16] & ~(byte)(unaff_r4 << (uVar8 & 7));
    if (unaff_r5 <= param_3) break;
    param_4 = (uint)*param_1;
    in_lr = param_4 - 0x15;
  }
  iVar3 = in_r12 + -8;
  iVar13 = -1;
  iVar16 = iVar3;
  do {
    if (iVar13 == -1) {
      uVar8 = (uint)*param_1;
      if (uVar8 != 0) {
        if (iVar16 < (int)uVar8) {
          if (0x9c < uVar8 - 0x15) goto LAB_0c1b15bc;
          iVar13 = ((int)(iVar16 * uVar8) >> 3) + 1;
          param_1[iVar13] = param_1[iVar13] & ~(byte)(1 << (iVar16 * uVar8 & 7));
          uVar8 = (uint)*param_1;
        }
        if ((1 < uVar8) && (iVar16 < (int)uVar8)) {
          if (0x9c < uVar8 - 0x15) goto LAB_0c1b15bc;
          uVar8 = iVar16 * uVar8 + 1;
          iVar13 = ((int)uVar8 >> 3) + 1;
          param_1[iVar13] = param_1[iVar13] & ~(byte)(1 << (uVar8 & 7));
          uVar8 = (uint)*param_1;
        }
        if ((2 < uVar8) && (iVar16 < (int)uVar8)) {
          if (0x9c < uVar8 - 0x15) goto LAB_0c1b15bc;
          uVar8 = iVar16 * uVar8 + 2;
          iVar13 = ((int)uVar8 >> 3) + 1;
          param_1[iVar13] = param_1[iVar13] & ~(byte)(1 << (uVar8 & 7));
          uVar8 = (uint)*param_1;
        }
        if ((3 < uVar8) && (iVar16 < (int)uVar8)) {
          if (0x9c < uVar8 - 0x15) goto LAB_0c1b15bc;
          uVar8 = iVar16 * uVar8 + 3;
          iVar13 = ((int)uVar8 >> 3) + 1;
          param_1[iVar13] = param_1[iVar13] & ~(byte)(1 << (uVar8 & 7));
          uVar8 = (uint)*param_1;
        }
        if ((4 < uVar8) && (iVar16 < (int)uVar8)) {
          if (0x9c < uVar8 - 0x15) goto LAB_0c1b15bc;
          uVar8 = iVar16 * uVar8 + 4;
          iVar13 = ((int)uVar8 >> 3) + 1;
          param_1[iVar13] = param_1[iVar13] & ~(byte)(1 << (uVar8 & 7));
          uVar8 = (uint)*param_1;
        }
        if ((5 < uVar8) && (iVar16 < (int)uVar8)) {
          if (0x9c < uVar8 - 0x15) goto LAB_0c1b15bc;
          uVar8 = iVar16 * uVar8 + 5;
          iVar13 = ((int)uVar8 >> 3) + 1;
          param_1[iVar13] = param_1[iVar13] & ~(byte)(1 << (uVar8 & 7));
          uVar8 = (uint)*param_1;
        }
        if ((6 < uVar8) && (iVar16 < (int)uVar8)) {
          if (0x9c < uVar8 - 0x15) goto LAB_0c1b15bc;
          uVar8 = iVar16 * uVar8 + 6;
          iVar13 = ((int)uVar8 >> 3) + 1;
          param_1[iVar13] = param_1[iVar13] & ~(byte)(1 << (uVar8 & 7));
          uVar8 = (uint)*param_1;
        }
        if ((7 < uVar8) && (iVar16 < (int)uVar8)) {
          if (0x9c < uVar8 - 0x15) goto LAB_0c1b15bc;
          uVar8 = iVar16 * uVar8 + 7;
          iVar13 = ((int)uVar8 >> 3) + 1;
          param_1[iVar13] = param_1[iVar13] & ~(byte)(1 << (uVar8 & 7));
        }
      }
      iVar13 = 0;
      iVar16 = iVar16 + 1;
    }
    iVar9 = -1;
    uVar8 = iVar13 - 3;
    if ((int)uVar8 < 0) {
      uVar8 = -uVar8;
    }
    *(int *)(unaff_r7 + 0x1c) = iVar16;
    *(int *)(unaff_r7 + 0x14) = iVar3;
LAB_0c1b11b8:
    do {
      uVar15 = iVar9 - 3;
      if ((int)uVar15 < 0) {
        uVar15 = -uVar15;
      }
      if ((int)uVar15 < (int)uVar8) {
        uVar15 = uVar8;
      }
      if ((0x14U >> (uVar15 & 0xff) & 1) != 0) {
        uVar15 = (uint)*param_1;
        if (iVar9 == -1) {
          *(uint *)(unaff_r7 + 0x18) = unaff_r11 - 8;
          if ((int)uVar15 <= (int)(unaff_r11 - 8)) {
            iVar9 = 0;
            iVar3 = iVar3 + 1;
            goto LAB_0c1b11b8;
          }
LAB_0c1b14f6:
          if (0x9c < uVar15 - 0x15) goto LAB_0c1b15bc;
          uVar15 = uVar15 * iVar13 + *(int *)(unaff_r7 + 0x18);
          iVar16 = ((int)uVar15 >> 3) + 1;
          bVar7 = param_1[iVar16];
          *(int *)(unaff_r7 + 0x18) = iVar16;
          param_1[*(int *)(unaff_r7 + 0x18)] = bVar7 & ~(byte)(1 << (uVar15 & 7));
          uVar15 = (uint)*param_1;
          if (iVar9 == -1) {
            iVar9 = 0;
            iVar3 = iVar3 + 1;
            goto LAB_0c1b11b8;
          }
LAB_0c1b1562:
          if (iVar9 < (int)uVar15) {
LAB_0c1b14be:
            if (*(int *)(unaff_r7 + 0x1c) < (int)uVar15) {
              if (0x9c < uVar15 - 0x15) goto LAB_0c1b15bc;
              uVar15 = uVar15 * *(int *)(unaff_r7 + 0x1c) + iVar9;
              iVar16 = ((int)uVar15 >> 3) + 1;
              param_1[iVar16] = param_1[iVar16] & ~(byte)(1 << (uVar15 & 7));
            }
          }
        }
        else if (iVar9 < (int)uVar15) {
          if (iVar13 < (int)uVar15) {
            if (0x9c < uVar15 - 0x15) goto LAB_0c1b15bc;
            uVar15 = uVar15 * iVar13 + iVar9;
            iVar16 = ((int)uVar15 >> 3) + 1;
            param_1[iVar16] = param_1[iVar16] & ~(byte)(1 << (uVar15 & 7));
            uVar15 = (uint)*param_1;
            *(int *)(unaff_r7 + 0x18) = iVar3;
            if (iVar3 < (int)uVar15) goto LAB_0c1b14f6;
            goto LAB_0c1b1562;
          }
          goto LAB_0c1b14be;
        }
      }
      iVar9 = iVar9 + 1;
      iVar3 = iVar3 + 1;
    } while (iVar9 != 8);
    iVar13 = iVar13 + 1;
    iVar3 = *(int *)(unaff_r7 + 0x14);
    iVar16 = *(int *)(unaff_r7 + 0x1c) + 1;
  } while (iVar13 != 8);
  if (param_2 == 1) {
    return;
  }
  iVar16 = param_2 / 7;
  *(int *)(unaff_r7 + 0xc) = iVar16;
  *(int *)(unaff_r7 + 0x1c) = iVar16 + 2;
  *(int *)(unaff_r7 + 0x14) = iVar16 + 1;
  if (param_2 == 0x20) goto LAB_0c1b15d6;
  iVar16 = ((iVar16 + 2 + param_2 * 2) * 2 + 1) / ((iVar16 + 1) * 2) << 1;
  do {
    iVar3 = (int)((ulonglong)uVar19 >> 0x20);
    pbVar1 = (byte *)uVar19;
    iVar13 = iVar3 * 4 + 10;
    if (*(int *)(unaff_r7 + 0x14) < 1) {
      *(undefined1 *)(unaff_r7 + 0x20) = 6;
      if (*(int *)(unaff_r7 + 0x1c) == 1) {
        *(int *)(unaff_r7 + 0x10) = unaff_r7 + 0x20;
        goto LAB_0c1b1250;
      }
    }
    else {
      puVar14 = (undefined1 *)(unaff_r7 + 0x20);
      *(undefined1 **)(unaff_r7 + 0x10) = puVar14;
      puVar5 = puVar14 + *(int *)(unaff_r7 + 0x14);
      do {
        puVar4 = puVar5 + -1;
        *puVar5 = (char)iVar13;
        iVar13 = iVar13 - iVar16;
        puVar5 = puVar4;
      } while (puVar14 != puVar4);
      *(undefined1 *)(unaff_r7 + 0x20) = 6;
LAB_0c1b1250:
      pbVar10 = *(byte **)(unaff_r7 + 0x10);
      iVar16 = 0;
      *(int *)(unaff_r7 + 4) = iVar3;
      *(uint *)(unaff_r7 + 8) = unaff_r11;
      *(byte **)(unaff_r7 + 0x18) = pbVar10;
      iVar3 = 0;
LAB_0c1b145c:
      iVar16 = iVar16 + 1;
      pbVar10 = pbVar10 + 1;
      if (iVar16 != *(int *)(unaff_r7 + 0x1c)) {
        if (iVar3 == 0) {
          do {
            if (*(int *)(unaff_r7 + 0x14) != iVar16) goto LAB_0c1b1264;
            iVar16 = *(int *)(unaff_r7 + 0x14) + 1;
            pbVar10 = pbVar10 + 1;
          } while (*(int *)(unaff_r7 + 0x1c) != iVar16);
          goto LAB_0c1b1488;
        }
        goto LAB_0c1b1264;
      }
LAB_0c1b1488:
      iVar13 = iVar3 + 1;
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
      if (iVar13 != *(int *)(unaff_r7 + 0x1c)) break;
      iVar3 = *(int *)(unaff_r7 + 4);
      unaff_r11 = *(uint *)(unaff_r7 + 8);
    }
    if (iVar3 < 7) {
      return;
    }
    uVar8 = (iVar3 >> 0xb) * 0x1f25 ^ iVar3 << 1;
    uVar8 = ((int)uVar8 >> 0xb) * 0x1f25 ^ uVar8 << 1;
    uVar8 = ((int)uVar8 >> 0xb) * 0x1f25 ^ uVar8 << 1;
    uVar8 = ((int)uVar8 >> 0xb) * 0x1f25 ^ uVar8 << 1;
    uVar8 = ((int)uVar8 >> 0xb) * 0x1f25 ^ uVar8 << 1;
    uVar8 = ((int)uVar8 >> 0xb) * 0x1f25 ^ uVar8 << 1;
    uVar8 = ((int)uVar8 >> 0xb) * 0x1f25 ^ uVar8 << 1;
    uVar8 = ((int)uVar8 >> 0xb) * 0x1f25 ^ uVar8 << 1;
    uVar8 = ((int)uVar8 >> 0xb) * 0x1f25 ^ uVar8 << 1;
    uVar8 = ((int)uVar8 >> 0xb) * 0x1f25 ^ uVar8 << 1;
    uVar8 = ((int)uVar8 >> 0xb) * 0x1f25 ^ uVar8 << 1;
    uVar8 = ((int)uVar8 >> 0xb) * 0x1f25 ^ uVar8 << 1 | iVar3 << 0xc;
    if ((int)uVar8 >> 0x12 == 0) {
      iVar9 = unaff_r11 - 0xb;
      iVar13 = unaff_r11 - 10;
      iVar3 = unaff_r11 - 9;
      iVar16 = 0;
      while( true ) {
        uVar15 = (uint)*pbVar1;
        if ((0x9c < uVar15 - 0x15) || ((int)uVar15 <= iVar9)) break;
        uVar15 = iVar16 * uVar15 + iVar9;
        iVar17 = ((int)uVar15 >> 3) + 1;
        bVar7 = (byte)(1 << (uVar15 & 7));
        if ((uVar8 & 1) == 0) {
          bVar7 = pbVar1[iVar17] & ~bVar7;
        }
        else {
          bVar7 = pbVar1[iVar17] | bVar7;
        }
        pbVar1[iVar17] = bVar7;
        uVar15 = (uint)*pbVar1;
        if ((0x9c < uVar15 - 0x15) || ((int)uVar15 <= iVar9)) break;
        uVar15 = iVar9 * uVar15 + iVar16;
        iVar17 = ((int)uVar15 >> 3) + 1;
        bVar7 = (byte)(1 << (uVar15 & 7));
        if ((uVar8 & 1) == 0) {
          bVar7 = pbVar1[iVar17] & ~bVar7;
        }
        else {
          bVar7 = pbVar1[iVar17] | bVar7;
        }
        pbVar1[iVar17] = bVar7;
        uVar15 = (uint)*pbVar1;
        if ((0x9c < uVar15 - 0x15) || ((int)uVar15 <= iVar13)) break;
        uVar15 = iVar16 * uVar15 + iVar13;
        iVar17 = ((int)uVar15 >> 3) + 1;
        bVar7 = (byte)(1 << (uVar15 & 7));
        if ((int)(uVar8 << 0x1e) < 0) {
          bVar7 = pbVar1[iVar17] | bVar7;
        }
        else {
          bVar7 = pbVar1[iVar17] & ~bVar7;
        }
        pbVar1[iVar17] = bVar7;
        uVar15 = (uint)*pbVar1;
        if ((0x9c < uVar15 - 0x15) || ((int)uVar15 <= iVar13)) break;
        uVar15 = uVar15 * iVar13 + iVar16;
        iVar17 = ((int)uVar15 >> 3) + 1;
        bVar7 = (byte)(1 << (uVar15 & 7));
        if ((int)(uVar8 << 0x1e) < 0) {
          bVar7 = pbVar1[iVar17] | bVar7;
        }
        else {
          bVar7 = pbVar1[iVar17] & ~bVar7;
        }
        pbVar1[iVar17] = bVar7;
        uVar15 = (uint)*pbVar1;
        if ((0x9c < uVar15 - 0x15) || ((int)uVar15 <= iVar3)) break;
        uVar15 = iVar16 * uVar15 + iVar3;
        iVar17 = ((int)uVar15 >> 3) + 1;
        bVar7 = (byte)(1 << (uVar15 & 7));
        if ((int)(uVar8 << 0x1d) < 0) {
          bVar7 = pbVar1[iVar17] | bVar7;
        }
        else {
          bVar7 = pbVar1[iVar17] & ~bVar7;
        }
        pbVar1[iVar17] = bVar7;
        uVar15 = (uint)*pbVar1;
        if ((0x9c < uVar15 - 0x15) || ((int)uVar15 <= iVar3)) break;
        uVar15 = uVar15 * iVar3 + iVar16;
        iVar17 = ((int)uVar15 >> 3) + 1;
        bVar7 = (byte)(1 << (uVar15 & 7));
        if ((int)(uVar8 << 0x1d) < 0) {
          bVar7 = pbVar1[iVar17] | bVar7;
        }
        else {
          bVar7 = pbVar1[iVar17] & ~bVar7;
        }
        iVar16 = iVar16 + 1;
        pbVar1[iVar17] = bVar7;
        uVar8 = (int)uVar8 >> 3;
        if (iVar16 == 6) {
          return;
        }
      }
LAB_0c1b15bc:
      uVar6 = 0x32f;
      uStack00000004 = 0x2cb38fc4;
      uVar12 = 0x2cce5444;
    }
    else {
      uVar6 = 0x1fc;
      uStack00000004 = 0x2cb39028;
      uVar12 = 0x2cce5428;
    }
    uStack00000000 = 0x2cb348d4;
    func_0x0c4c88b8(3,0x2cb38d10,uVar6,uVar12);
    uVar19 = func_0x0c4c8438();
LAB_0c1b15d6:
    iVar16 = 0x1a;
  } while( true );
  iVar16 = 0;
  bVar18 = *(int *)(unaff_r7 + 0xc) != iVar3;
  pbVar10 = *(byte **)(unaff_r7 + 0x10);
  iVar3 = iVar13;
  if (bVar18) {
LAB_0c1b1264:
    uVar8 = (uint)**(byte **)(unaff_r7 + 0x18);
    uVar11 = (uint)*pbVar10;
    iVar13 = uVar8 - 1;
    uVar15 = uVar8 + 1;
    if (uVar8 == 0) goto LAB_0c1b15bc;
    uVar2 = (uint)*pbVar1;
    iVar9 = uVar11 - 1;
    if ((((0x9c < uVar2 - 0x15) || ((int)uVar2 <= iVar13)) || (iVar9 == -1)) ||
       ((int)uVar2 <= iVar9)) goto LAB_0c1b15bc;
    uVar2 = uVar2 * iVar9 + iVar13;
    iVar17 = ((int)uVar2 >> 3) + 1;
    unaff_r11 = (uint)pbVar1[iVar17] & ~(1 << (uVar2 & 7));
    pbVar1[iVar17] = (byte)unaff_r11;
    uVar2 = (uint)*pbVar1;
    if (((0x9c < uVar2 - 0x15) || (uVar2 <= uVar8)) || ((int)uVar2 <= iVar9)) goto LAB_0c1b15bc;
    uVar2 = uVar2 * iVar9 + uVar8;
    iVar17 = ((int)uVar2 >> 3) + 1;
    unaff_r11 = (uint)pbVar1[iVar17] & ~(1 << (uVar2 & 7));
    pbVar1[iVar17] = (byte)unaff_r11;
    uVar2 = (uint)*pbVar1;
    if (((0x9c < uVar2 - 0x15) || (uVar2 <= uVar15)) || ((int)uVar2 <= iVar9)) goto LAB_0c1b15bc;
    uVar2 = uVar2 * iVar9 + uVar15;
    iVar9 = ((int)uVar2 >> 3) + 1;
    pbVar1[iVar9] = pbVar1[iVar9] & ~(byte)(1 << (uVar2 & 7));
    uVar2 = (uint)*pbVar1;
    if (((0x9c < uVar2 - 0x15) || ((int)uVar2 <= iVar13)) || (uVar2 <= uVar11)) goto LAB_0c1b15bc;
    uVar2 = uVar2 * uVar11 + iVar13;
    iVar9 = ((int)uVar2 >> 3) + 1;
    pbVar1[iVar9] = pbVar1[iVar9] & ~(byte)(1 << (uVar2 & 7));
    uVar2 = (uint)*pbVar1;
    if (((0x9c < uVar2 - 0x15) || (uVar2 <= uVar8)) || (uVar2 <= uVar11)) goto LAB_0c1b15bc;
    uVar2 = uVar2 * uVar11 + uVar8;
    iVar9 = ((int)uVar2 >> 3) + 1;
    pbVar1[iVar9] = (byte)(1 << (uVar2 & 7)) | pbVar1[iVar9];
    uVar2 = (uint)*pbVar1;
    if (((0x9c < uVar2 - 0x15) || (uVar2 <= uVar15)) || (uVar2 <= uVar11)) goto LAB_0c1b15bc;
    uVar2 = uVar2 * uVar11 + uVar15;
    iVar9 = ((int)uVar2 >> 3) + 1;
    pbVar1[iVar9] = pbVar1[iVar9] & ~(byte)(1 << (uVar2 & 7));
    uVar2 = (uint)*pbVar1;
    uVar11 = uVar11 + 1;
    if (((0x9c < uVar2 - 0x15) || ((int)uVar2 <= iVar13)) || (uVar2 <= uVar11)) goto LAB_0c1b15bc;
    uVar2 = uVar11 * uVar2 + iVar13;
    iVar13 = ((int)uVar2 >> 3) + 1;
    pbVar1[iVar13] = pbVar1[iVar13] & ~(byte)(1 << (uVar2 & 7));
    uVar2 = (uint)*pbVar1;
    if (((0x9c < uVar2 - 0x15) || (uVar2 <= uVar8)) || (uVar2 <= uVar11)) goto LAB_0c1b15bc;
    uVar8 = uVar2 * uVar11 + uVar8;
    iVar13 = ((int)uVar8 >> 3) + 1;
    pbVar1[iVar13] = pbVar1[iVar13] & ~(byte)(1 << (uVar8 & 7));
    uVar8 = (uint)*pbVar1;
    if (((0x9c < uVar8 - 0x15) || (uVar8 <= uVar15)) || (uVar8 <= uVar11)) goto LAB_0c1b15bc;
    uVar15 = uVar8 * uVar11 + uVar15;
    iVar13 = ((int)uVar15 >> 3) + 1;
    pbVar1[iVar13] = pbVar1[iVar13] & ~(byte)(1 << (uVar15 & 7));
  }
  goto LAB_0c1b145c;
}


