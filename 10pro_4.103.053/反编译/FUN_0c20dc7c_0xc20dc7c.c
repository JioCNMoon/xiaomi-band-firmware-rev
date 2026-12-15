// FUN_0c20dc7c @ 0xc20dc7c  (thumb)

void FUN_0c20dc7c(byte *param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  byte *pbVar14;
  uint uVar15;
  uint unaff_r11;
  uint uVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  longlong lVar20;
  int iStack_44;
  byte *pbStack_40;
  int iStack_3c;
  byte *pbStack_38;
  int iStack_34;
  byte abStack_30 [12];
  
  lVar20 = CONCAT44(param_2,param_1);
  if (param_1 != (byte *)0x0) {
    uVar7 = (uint)*param_1;
    uVar16 = uVar7 - 0x15;
    unaff_r11 = uVar7;
    if (uVar16 < 0x9d) {
      iVar3 = 7;
      uVar15 = uVar7;
      while( true ) {
        if (0x9c < uVar16) goto LAB_0c20e150;
        if ((int)uVar15 <= iVar3) goto LAB_0c20e150;
        uVar16 = iVar3 * uVar15 + 6;
        iVar17 = ((int)uVar16 >> 3) + 1;
        param_1[iVar17] = param_1[iVar17] & ~(byte)(1 << (uVar16 & 7));
        bVar6 = *param_1;
        if (0x9c < bVar6 - 0x15) goto LAB_0c20e150;
        if ((int)(uint)bVar6 <= iVar3) goto LAB_0c20e150;
        uVar16 = (short)(ushort)bVar6 * 6 + iVar3;
        iVar17 = ((int)uVar16 >> 3) + 1;
        iVar3 = iVar3 + 2;
        param_1[iVar17] = param_1[iVar17] & ~(byte)(1 << (uVar16 & 7));
        if ((int)(uVar7 - 7) <= iVar3) break;
        uVar15 = (uint)*param_1;
        uVar16 = uVar15 - 0x15;
      }
      iVar17 = uVar7 - 8;
      iVar12 = -1;
      iVar3 = iVar17;
      do {
        if (iVar12 == -1) {
          uVar16 = (uint)*param_1;
          if (uVar16 != 0) {
            if (iVar3 < (int)uVar16) {
              if (0x9c < uVar16 - 0x15) goto LAB_0c20e150;
              iVar12 = ((int)(iVar3 * uVar16) >> 3) + 1;
              param_1[iVar12] = param_1[iVar12] & ~(byte)(1 << (iVar3 * uVar16 & 7));
              uVar16 = (uint)*param_1;
            }
            if ((1 < uVar16) && (iVar3 < (int)uVar16)) {
              if (0x9c < uVar16 - 0x15) goto LAB_0c20e150;
              uVar16 = iVar3 * uVar16 + 1;
              iVar12 = ((int)uVar16 >> 3) + 1;
              param_1[iVar12] = param_1[iVar12] & ~(byte)(1 << (uVar16 & 7));
              uVar16 = (uint)*param_1;
            }
            if ((2 < uVar16) && (iVar3 < (int)uVar16)) {
              if (0x9c < uVar16 - 0x15) goto LAB_0c20e150;
              uVar16 = iVar3 * uVar16 + 2;
              iVar12 = ((int)uVar16 >> 3) + 1;
              param_1[iVar12] = param_1[iVar12] & ~(byte)(1 << (uVar16 & 7));
              uVar16 = (uint)*param_1;
            }
            if ((3 < uVar16) && (iVar3 < (int)uVar16)) {
              if (0x9c < uVar16 - 0x15) goto LAB_0c20e150;
              uVar16 = iVar3 * uVar16 + 3;
              iVar12 = ((int)uVar16 >> 3) + 1;
              param_1[iVar12] = param_1[iVar12] & ~(byte)(1 << (uVar16 & 7));
              uVar16 = (uint)*param_1;
            }
            if ((4 < uVar16) && (iVar3 < (int)uVar16)) {
              if (0x9c < uVar16 - 0x15) goto LAB_0c20e150;
              uVar16 = iVar3 * uVar16 + 4;
              iVar12 = ((int)uVar16 >> 3) + 1;
              param_1[iVar12] = param_1[iVar12] & ~(byte)(1 << (uVar16 & 7));
              uVar16 = (uint)*param_1;
            }
            if ((5 < uVar16) && (iVar3 < (int)uVar16)) {
              if (0x9c < uVar16 - 0x15) goto LAB_0c20e150;
              uVar16 = iVar3 * uVar16 + 5;
              iVar12 = ((int)uVar16 >> 3) + 1;
              param_1[iVar12] = param_1[iVar12] & ~(byte)(1 << (uVar16 & 7));
              uVar16 = (uint)*param_1;
            }
            if ((6 < uVar16) && (iVar3 < (int)uVar16)) {
              if (0x9c < uVar16 - 0x15) goto LAB_0c20e150;
              uVar16 = iVar3 * uVar16 + 6;
              iVar12 = ((int)uVar16 >> 3) + 1;
              param_1[iVar12] = param_1[iVar12] & ~(byte)(1 << (uVar16 & 7));
              uVar16 = (uint)*param_1;
            }
            if ((7 < uVar16) && (iVar3 < (int)uVar16)) {
              if (0x9c < uVar16 - 0x15) goto LAB_0c20e150;
              uVar16 = iVar3 * uVar16 + 7;
              iVar12 = ((int)uVar16 >> 3) + 1;
              param_1[iVar12] = param_1[iVar12] & ~(byte)(1 << (uVar16 & 7));
            }
          }
          iVar12 = 0;
          iVar3 = iVar3 + 1;
        }
        iVar8 = -1;
        uVar16 = iVar12 - 3;
        iVar10 = iVar17;
        if ((int)uVar16 < 0) {
          uVar16 = -uVar16;
        }
LAB_0c20dd4c:
        do {
          uVar15 = iVar8 - 3;
          if ((int)uVar15 < 0) {
            uVar15 = -uVar15;
          }
          if ((int)uVar15 < (int)uVar16) {
            uVar15 = uVar16;
          }
          iStack_3c = iVar17;
          iStack_34 = iVar3;
          if ((0x14U >> (uVar15 & 0xff) & 1) != 0) {
            uVar15 = (uint)*param_1;
            if (iVar8 == -1) {
              pbStack_38 = (byte *)(uVar7 - 8);
              if ((int)uVar15 <= (int)(uVar7 - 8)) {
                iVar8 = 0;
                iVar10 = iVar10 + 1;
                goto LAB_0c20dd4c;
              }
LAB_0c20e08a:
              if (0x9c < uVar15 - 0x15) goto LAB_0c20e150;
              uVar15 = uVar15 * iVar12 + (int)pbStack_38;
              iVar18 = ((int)uVar15 >> 3) + 1;
              param_1[iVar18] = param_1[iVar18] & ~(byte)(1 << (uVar15 & 7));
              uVar15 = (uint)*param_1;
              if (iVar8 == -1) {
                iVar8 = 0;
                iVar10 = iVar10 + 1;
                goto LAB_0c20dd4c;
              }
LAB_0c20e0f6:
              if (iVar8 < (int)uVar15) {
LAB_0c20e052:
                if (iVar3 < (int)uVar15) {
                  if (0x9c < uVar15 - 0x15) goto LAB_0c20e150;
                  uVar15 = uVar15 * iVar3 + iVar8;
                  iVar18 = ((int)uVar15 >> 3) + 1;
                  param_1[iVar18] = param_1[iVar18] & ~(byte)(1 << (uVar15 & 7));
                }
              }
            }
            else if (iVar8 < (int)uVar15) {
              if (iVar12 < (int)uVar15) {
                if (0x9c < uVar15 - 0x15) goto LAB_0c20e150;
                uVar15 = uVar15 * iVar12 + iVar8;
                iVar18 = ((int)uVar15 >> 3) + 1;
                param_1[iVar18] = param_1[iVar18] & ~(byte)(1 << (uVar15 & 7));
                uVar15 = (uint)*param_1;
                pbStack_38 = (byte *)iVar10;
                if (iVar10 < (int)uVar15) goto LAB_0c20e08a;
                goto LAB_0c20e0f6;
              }
              goto LAB_0c20e052;
            }
          }
          iVar8 = iVar8 + 1;
          iVar10 = iVar10 + 1;
        } while (iVar8 != 8);
        iVar12 = iVar12 + 1;
        iVar3 = iVar3 + 1;
        if (iVar12 == 8) {
          if (param_2 == 1) {
            return;
          }
          iStack_44 = param_2 / 7;
          iStack_34 = iStack_44 + 2;
          iStack_3c = iStack_44 + 1;
          if (param_2 == 0x20) goto LAB_0c20e16a;
          iVar3 = ((iStack_34 + param_2 * 2) * 2 + 1) / (iStack_3c * 2) << 1;
          goto LAB_0c20ddbc;
        }
      } while( true );
    }
    FUN_0c20ba98();
  }
  uVar5 = 0x310;
  uVar13 = 0x2cbdfd6c;
  uVar11 = 0x2cd861bc;
  while( true ) {
    func_0x0c596c78(3,0x2cbdfac8,uVar5,uVar11,0x2cbda4e4,uVar13);
    lVar20 = func_0x0c595d28();
LAB_0c20e16a:
    iVar3 = 0x1a;
LAB_0c20ddbc:
    iVar17 = (int)((ulonglong)lVar20 >> 0x20);
    pbVar1 = (byte *)lVar20;
    iVar12 = iVar17 * 4 + 10;
    if (0 < iStack_3c) break;
    if (iStack_34 == 1) goto LAB_0c20dde4;
LAB_0c20e2a2:
    abStack_30[0] = 6;
    if (lVar20 < 0x700000000) {
      return;
    }
    uVar7 = (iVar17 >> 0xb) * 0x1f25 ^ iVar17 << 1;
    uVar7 = ((int)uVar7 >> 0xb) * 0x1f25 ^ uVar7 << 1;
    uVar7 = ((int)uVar7 >> 0xb) * 0x1f25 ^ uVar7 << 1;
    uVar7 = ((int)uVar7 >> 0xb) * 0x1f25 ^ uVar7 << 1;
    uVar7 = ((int)uVar7 >> 0xb) * 0x1f25 ^ uVar7 << 1;
    uVar7 = ((int)uVar7 >> 0xb) * 0x1f25 ^ uVar7 << 1;
    uVar7 = ((int)uVar7 >> 0xb) * 0x1f25 ^ uVar7 << 1;
    uVar7 = ((int)uVar7 >> 0xb) * 0x1f25 ^ uVar7 << 1;
    uVar7 = ((int)uVar7 >> 0xb) * 0x1f25 ^ uVar7 << 1;
    uVar7 = ((int)uVar7 >> 0xb) * 0x1f25 ^ uVar7 << 1;
    uVar7 = ((int)uVar7 >> 0xb) * 0x1f25 ^ uVar7 << 1;
    uVar16 = ((int)uVar7 >> 0xb) * 0x1f25 ^ uVar7 << 1 | iVar17 << 0xc;
    if ((int)uVar16 >> 0x12 == 0) {
      iVar10 = unaff_r11 - 0xb;
      iVar12 = unaff_r11 - 10;
      iVar17 = unaff_r11 - 9;
      iVar3 = 0;
      while( true ) {
        uVar15 = (uint)*pbVar1;
        uVar7 = unaff_r11;
        if ((0x9c < uVar15 - 0x15) || ((int)uVar15 <= iVar10)) break;
        uVar7 = iVar3 * uVar15 + iVar10;
        iVar8 = ((int)uVar7 >> 3) + 1;
        bVar6 = (byte)(1 << (uVar7 & 7));
        if ((uVar16 & 1) == 0) {
          bVar6 = pbVar1[iVar8] & ~bVar6;
        }
        else {
          bVar6 = pbVar1[iVar8] | bVar6;
        }
        pbVar1[iVar8] = bVar6;
        uVar15 = (uint)*pbVar1;
        uVar7 = unaff_r11;
        if ((0x9c < uVar15 - 0x15) || ((int)uVar15 <= iVar10)) break;
        uVar7 = iVar10 * uVar15 + iVar3;
        iVar8 = ((int)uVar7 >> 3) + 1;
        bVar6 = (byte)(1 << (uVar7 & 7));
        if ((uVar16 & 1) == 0) {
          bVar6 = pbVar1[iVar8] & ~bVar6;
        }
        else {
          bVar6 = pbVar1[iVar8] | bVar6;
        }
        pbVar1[iVar8] = bVar6;
        uVar15 = (uint)*pbVar1;
        uVar7 = unaff_r11;
        if ((0x9c < uVar15 - 0x15) || ((int)uVar15 <= iVar12)) break;
        uVar7 = iVar3 * uVar15 + iVar12;
        iVar8 = ((int)uVar7 >> 3) + 1;
        bVar6 = (byte)(1 << (uVar7 & 7));
        if ((int)(uVar16 << 0x1e) < 0) {
          bVar6 = pbVar1[iVar8] | bVar6;
        }
        else {
          bVar6 = pbVar1[iVar8] & ~bVar6;
        }
        pbVar1[iVar8] = bVar6;
        uVar15 = (uint)*pbVar1;
        uVar7 = unaff_r11;
        if ((0x9c < uVar15 - 0x15) || ((int)uVar15 <= iVar12)) break;
        uVar7 = uVar15 * iVar12 + iVar3;
        iVar8 = ((int)uVar7 >> 3) + 1;
        bVar6 = (byte)(1 << (uVar7 & 7));
        if ((int)(uVar16 << 0x1e) < 0) {
          bVar6 = pbVar1[iVar8] | bVar6;
        }
        else {
          bVar6 = pbVar1[iVar8] & ~bVar6;
        }
        pbVar1[iVar8] = bVar6;
        uVar15 = (uint)*pbVar1;
        uVar7 = unaff_r11;
        if ((0x9c < uVar15 - 0x15) || ((int)uVar15 <= iVar17)) break;
        uVar7 = iVar3 * uVar15 + iVar17;
        iVar8 = ((int)uVar7 >> 3) + 1;
        bVar6 = (byte)(1 << (uVar7 & 7));
        if ((int)(uVar16 << 0x1d) < 0) {
          bVar6 = pbVar1[iVar8] | bVar6;
        }
        else {
          bVar6 = pbVar1[iVar8] & ~bVar6;
        }
        pbVar1[iVar8] = bVar6;
        uVar15 = (uint)*pbVar1;
        uVar7 = unaff_r11;
        if ((0x9c < uVar15 - 0x15) || ((int)uVar15 <= iVar17)) break;
        uVar7 = uVar15 * iVar17 + iVar3;
        iVar8 = ((int)uVar7 >> 3) + 1;
        bVar6 = (byte)(1 << (uVar7 & 7));
        if ((int)(uVar16 << 0x1d) < 0) {
          bVar6 = pbVar1[iVar8] | bVar6;
        }
        else {
          bVar6 = pbVar1[iVar8] & ~bVar6;
        }
        iVar3 = iVar3 + 1;
        pbVar1[iVar8] = bVar6;
        uVar16 = (int)uVar16 >> 3;
        if (iVar3 == 6) {
          return;
        }
      }
LAB_0c20e150:
      uVar5 = 0x32f;
      uVar13 = 0x2cbdfd7c;
      uVar11 = 0x2cd8620c;
      unaff_r11 = uVar7;
    }
    else {
      uVar5 = 0x1fc;
      uVar13 = 0x2cbdfde0;
      uVar11 = 0x2cd861f0;
    }
  }
  pbVar14 = abStack_30 + iStack_3c;
  do {
    pbVar4 = pbVar14 + -1;
    *pbVar14 = (byte)iVar12;
    iVar12 = iVar12 - iVar3;
    pbVar14 = pbVar4;
  } while (abStack_30 != pbVar4);
LAB_0c20dde4:
  pbStack_40 = abStack_30;
  abStack_30[0] = 6;
  iVar3 = 0;
  pbStack_38 = pbStack_40;
  pbVar14 = pbStack_40;
  iVar12 = 0;
  uVar7 = unaff_r11;
LAB_0c20dff0:
  iVar3 = iVar3 + 1;
  pbVar14 = pbVar14 + 1;
  if (iVar3 != iStack_34) {
    if (iVar12 == 0) {
      do {
        if (iStack_3c != iVar3) goto LAB_0c20ddf8;
        iVar3 = iStack_3c + 1;
        pbVar14 = pbVar14 + 1;
      } while (iStack_34 != iVar3);
      goto LAB_0c20e01c;
    }
    goto LAB_0c20ddf8;
  }
LAB_0c20e01c:
  iVar10 = iVar12 + 1;
  pbStack_38 = pbStack_38 + 1;
  if (iVar10 != iStack_34) goto code_r0x0c20e02e;
  goto LAB_0c20e2a2;
code_r0x0c20e02e:
  iVar3 = 0;
  bVar19 = iStack_44 != iVar12;
  pbVar14 = pbStack_40;
  iVar12 = iVar10;
  if (bVar19) {
LAB_0c20ddf8:
    uVar16 = (uint)*pbStack_38;
    uVar9 = (uint)*pbVar14;
    iVar10 = uVar16 - 1;
    uVar15 = uVar16 + 1;
    if (uVar16 == 0) goto LAB_0c20e150;
    uVar2 = (uint)*pbVar1;
    iVar8 = uVar9 - 1;
    if ((((0x9c < uVar2 - 0x15) || ((int)uVar2 <= iVar10)) || (iVar8 == -1)) ||
       ((int)uVar2 <= iVar8)) goto LAB_0c20e150;
    uVar7 = uVar2 * iVar8 + iVar10;
    iVar18 = ((int)uVar7 >> 3) + 1;
    uVar7 = (uint)pbVar1[iVar18] & ~(1 << (uVar7 & 7));
    pbVar1[iVar18] = (byte)uVar7;
    uVar2 = (uint)*pbVar1;
    if (((0x9c < uVar2 - 0x15) || (uVar2 <= uVar16)) || ((int)uVar2 <= iVar8)) goto LAB_0c20e150;
    uVar7 = uVar2 * iVar8 + uVar16;
    iVar18 = ((int)uVar7 >> 3) + 1;
    uVar7 = (uint)pbVar1[iVar18] & ~(1 << (uVar7 & 7));
    pbVar1[iVar18] = (byte)uVar7;
    uVar2 = (uint)*pbVar1;
    if (((0x9c < uVar2 - 0x15) || (uVar2 <= uVar15)) || ((int)uVar2 <= iVar8)) goto LAB_0c20e150;
    uVar2 = uVar2 * iVar8 + uVar15;
    iVar8 = ((int)uVar2 >> 3) + 1;
    pbVar1[iVar8] = pbVar1[iVar8] & ~(byte)(1 << (uVar2 & 7));
    uVar2 = (uint)*pbVar1;
    if (((0x9c < uVar2 - 0x15) || ((int)uVar2 <= iVar10)) || (uVar2 <= uVar9)) goto LAB_0c20e150;
    uVar2 = uVar2 * uVar9 + iVar10;
    iVar8 = ((int)uVar2 >> 3) + 1;
    pbVar1[iVar8] = pbVar1[iVar8] & ~(byte)(1 << (uVar2 & 7));
    uVar2 = (uint)*pbVar1;
    if (((0x9c < uVar2 - 0x15) || (uVar2 <= uVar16)) || (uVar2 <= uVar9)) goto LAB_0c20e150;
    uVar2 = uVar2 * uVar9 + uVar16;
    iVar8 = ((int)uVar2 >> 3) + 1;
    pbVar1[iVar8] = (byte)(1 << (uVar2 & 7)) | pbVar1[iVar8];
    uVar2 = (uint)*pbVar1;
    if (((0x9c < uVar2 - 0x15) || (uVar2 <= uVar15)) || (uVar2 <= uVar9)) goto LAB_0c20e150;
    uVar2 = uVar2 * uVar9 + uVar15;
    iVar8 = ((int)uVar2 >> 3) + 1;
    pbVar1[iVar8] = pbVar1[iVar8] & ~(byte)(1 << (uVar2 & 7));
    uVar2 = (uint)*pbVar1;
    uVar9 = uVar9 + 1;
    if (((0x9c < uVar2 - 0x15) || ((int)uVar2 <= iVar10)) || (uVar2 <= uVar9)) goto LAB_0c20e150;
    uVar2 = uVar9 * uVar2 + iVar10;
    iVar10 = ((int)uVar2 >> 3) + 1;
    pbVar1[iVar10] = pbVar1[iVar10] & ~(byte)(1 << (uVar2 & 7));
    uVar2 = (uint)*pbVar1;
    if (((0x9c < uVar2 - 0x15) || (uVar2 <= uVar16)) || (uVar2 <= uVar9)) goto LAB_0c20e150;
    uVar16 = uVar2 * uVar9 + uVar16;
    iVar10 = ((int)uVar16 >> 3) + 1;
    pbVar1[iVar10] = pbVar1[iVar10] & ~(byte)(1 << (uVar16 & 7));
    uVar16 = (uint)*pbVar1;
    if (((0x9c < uVar16 - 0x15) || (uVar16 <= uVar15)) || (uVar16 <= uVar9)) goto LAB_0c20e150;
    uVar15 = uVar16 * uVar9 + uVar15;
    iVar10 = ((int)uVar15 >> 3) + 1;
    pbVar1[iVar10] = pbVar1[iVar10] & ~(byte)(1 << (uVar15 & 7));
  }
  goto LAB_0c20dff0;
}


