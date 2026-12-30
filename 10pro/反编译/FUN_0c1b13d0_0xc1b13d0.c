// FUN_0c1b13d0 @ 0xc1b13d0  (thumb)

void FUN_0c1b13d0(byte *param_1,uint param_2,uint param_3,int param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar6;
  byte bVar7;
  undefined4 uVar8;
  int unaff_r4;
  undefined1 *puVar9;
  uint unaff_r5;
  int iVar10;
  int iVar11;
  int unaff_r7;
  int unaff_r8;
  int iVar12;
  byte *unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  int in_r12;
  int iVar13;
  int iVar14;
  undefined1 in_ZR;
  undefined1 in_CY;
  bool bVar15;
  longlong lVar16;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined1 *puVar5;
  
code_r0x0c1b13d0:
  if ((bool)in_CY && !(bool)in_ZR) goto LAB_0c1b15bc;
  if ((int)param_2 <= in_r12) goto LAB_0c1b15bc;
  if ((int)param_2 <= param_4) goto LAB_0c1b15bc;
  uVar3 = param_4 * param_2 + in_r12;
  iVar10 = ((int)uVar3 >> 3) + 1;
  param_1[iVar10] = param_1[iVar10] & ~(byte)(unaff_r4 << (uVar3 & 7));
  uVar3 = (uint)*param_1;
  if (0x9c < uVar3 - 0x15) goto LAB_0c1b15bc;
  if ((int)uVar3 <= (int)unaff_r5) goto LAB_0c1b15bc;
  if ((int)uVar3 <= param_4) goto LAB_0c1b15bc;
  uVar3 = uVar3 * param_4 + unaff_r5;
  iVar10 = ((int)uVar3 >> 3) + 1;
  param_1[iVar10] = param_1[iVar10] & ~(byte)(unaff_r4 << (uVar3 & 7));
  uVar3 = (uint)*param_1;
  if (0x9c < uVar3 - 0x15) goto LAB_0c1b15bc;
  if ((int)uVar3 <= (int)param_3) goto LAB_0c1b15bc;
  if ((int)uVar3 <= param_4) goto LAB_0c1b15bc;
  param_3 = uVar3 * param_4 + param_3;
  iVar10 = ((int)param_3 >> 3) + 1;
  param_1[iVar10] = param_1[iVar10] & ~(byte)(unaff_r4 << (param_3 & 7));
  iVar10 = unaff_r10;
LAB_0c1b145c:
  unaff_r8 = unaff_r8 + 1;
  unaff_r9 = unaff_r9 + 1;
  if (unaff_r8 == *(int *)(unaff_r7 + 0x1c)) goto LAB_0c1b1488;
  unaff_r10 = iVar10;
  if (iVar10 == 0) {
    do {
      if (*(int *)(unaff_r7 + 0x14) != unaff_r8) goto LAB_0c1b1264;
      unaff_r8 = *(int *)(unaff_r7 + 0x14) + 1;
      unaff_r9 = unaff_r9 + 1;
    } while (*(int *)(unaff_r7 + 0x1c) != unaff_r8);
    goto LAB_0c1b1488;
  }
  goto LAB_0c1b1264;
LAB_0c1b1488:
  unaff_r10 = iVar10 + 1;
  *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
  if (unaff_r10 == *(int *)(unaff_r7 + 0x1c)) {
    lVar16 = CONCAT44(*(undefined4 *)(unaff_r7 + 4),param_1);
    unaff_r11 = *(uint *)(unaff_r7 + 8);
    goto LAB_0c1b170e;
  }
  unaff_r8 = 0;
  bVar15 = *(int *)(unaff_r7 + 0xc) != iVar10;
  unaff_r9 = *(byte **)(unaff_r7 + 0x10);
  iVar10 = unaff_r10;
  if (bVar15) {
LAB_0c1b1264:
    unaff_r5 = (uint)**(byte **)(unaff_r7 + 0x18);
    uVar3 = (uint)*unaff_r9;
    in_r12 = unaff_r5 - 1;
    param_3 = unaff_r5 + 1;
    if (unaff_r5 != 0) {
      uVar2 = (uint)*param_1;
      iVar10 = uVar3 - 1;
      if ((((uVar2 - 0x15 < 0x9d) && (in_r12 < (int)uVar2)) && (iVar10 != -1)) &&
         (iVar10 < (int)uVar2)) {
        uVar2 = uVar2 * iVar10 + in_r12;
        iVar14 = ((int)uVar2 >> 3) + 1;
        unaff_r11 = (uint)param_1[iVar14] & ~(unaff_r4 << (uVar2 & 7));
        param_1[iVar14] = (byte)unaff_r11;
        uVar2 = (uint)*param_1;
        if (((uVar2 - 0x15 < 0x9d) && (unaff_r5 < uVar2)) && (iVar10 < (int)uVar2)) {
          uVar2 = uVar2 * iVar10 + unaff_r5;
          iVar14 = ((int)uVar2 >> 3) + 1;
          unaff_r11 = (uint)param_1[iVar14] & ~(unaff_r4 << (uVar2 & 7));
          param_1[iVar14] = (byte)unaff_r11;
          uVar2 = (uint)*param_1;
          if (((uVar2 - 0x15 < 0x9d) && (param_3 < uVar2)) && (iVar10 < (int)uVar2)) {
            uVar2 = uVar2 * iVar10 + param_3;
            iVar10 = ((int)uVar2 >> 3) + 1;
            param_1[iVar10] = param_1[iVar10] & ~(byte)(unaff_r4 << (uVar2 & 7));
            uVar2 = (uint)*param_1;
            if (((uVar2 - 0x15 < 0x9d) && (in_r12 < (int)uVar2)) && (uVar3 < uVar2)) {
              uVar2 = uVar2 * uVar3 + in_r12;
              iVar10 = ((int)uVar2 >> 3) + 1;
              param_1[iVar10] = param_1[iVar10] & ~(byte)(unaff_r4 << (uVar2 & 7));
              uVar2 = (uint)*param_1;
              if (((uVar2 - 0x15 < 0x9d) && (unaff_r5 < uVar2)) && (uVar3 < uVar2)) {
                uVar2 = uVar2 * uVar3 + unaff_r5;
                iVar10 = ((int)uVar2 >> 3) + 1;
                param_1[iVar10] = (byte)(unaff_r4 << (uVar2 & 7)) | param_1[iVar10];
                uVar2 = (uint)*param_1;
                if (((uVar2 - 0x15 < 0x9d) && (param_3 < uVar2)) && (uVar3 < uVar2))
                goto code_r0x0c1b13aa;
              }
            }
          }
        }
      }
    }
LAB_0c1b15bc:
    uVar6 = 0x32f;
    uStack00000004 = 0x2cb38fc4;
    uVar8 = 0x2cce5444;
    while( true ) {
      uStack00000000 = 0x2cb348d4;
      func_0x0c4c88b8(3,0x2cb38d10,uVar6,uVar8);
      lVar16 = func_0x0c4c8438();
      iVar14 = (int)((ulonglong)lVar16 >> 0x20);
      param_1 = (byte *)lVar16;
      iVar10 = iVar14 * 4 + 10;
      if (0 < *(int *)(unaff_r7 + 0x14)) break;
      *(undefined1 *)(unaff_r7 + 0x20) = 6;
      if (*(int *)(unaff_r7 + 0x1c) == 1) {
        *(int *)(unaff_r7 + 0x10) = unaff_r7 + 0x20;
        goto LAB_0c1b1250;
      }
LAB_0c1b170e:
      iVar10 = (int)((ulonglong)lVar16 >> 0x20);
      pbVar1 = (byte *)lVar16;
      if (lVar16 < 0x700000000) {
        return;
      }
      uVar3 = (iVar10 >> 0xb) * 0x1f25 ^ iVar10 << 1;
      uVar3 = ((int)uVar3 >> 0xb) * 0x1f25 ^ uVar3 << 1;
      uVar3 = ((int)uVar3 >> 0xb) * 0x1f25 ^ uVar3 << 1;
      uVar3 = ((int)uVar3 >> 0xb) * 0x1f25 ^ uVar3 << 1;
      uVar3 = ((int)uVar3 >> 0xb) * 0x1f25 ^ uVar3 << 1;
      uVar3 = ((int)uVar3 >> 0xb) * 0x1f25 ^ uVar3 << 1;
      uVar3 = ((int)uVar3 >> 0xb) * 0x1f25 ^ uVar3 << 1;
      uVar3 = ((int)uVar3 >> 0xb) * 0x1f25 ^ uVar3 << 1;
      uVar3 = ((int)uVar3 >> 0xb) * 0x1f25 ^ uVar3 << 1;
      uVar3 = ((int)uVar3 >> 0xb) * 0x1f25 ^ uVar3 << 1;
      uVar3 = ((int)uVar3 >> 0xb) * 0x1f25 ^ uVar3 << 1;
      uVar3 = ((int)uVar3 >> 0xb) * 0x1f25 ^ uVar3 << 1 | iVar10 << 0xc;
      if ((int)uVar3 >> 0x12 == 0) goto code_r0x0c1b179a;
      uVar6 = 0x1fc;
      uStack00000004 = 0x2cb39028;
      uVar8 = 0x2cce5428;
    }
    puVar9 = (undefined1 *)(unaff_r7 + 0x20);
    *(undefined1 **)(unaff_r7 + 0x10) = puVar9;
    puVar5 = puVar9 + *(int *)(unaff_r7 + 0x14);
    do {
      puVar4 = puVar5 + -1;
      *puVar5 = (char)iVar10;
      iVar10 = iVar10 + -0x1a;
      puVar5 = puVar4;
    } while (puVar9 != puVar4);
    *(undefined1 *)(unaff_r7 + 0x20) = 6;
LAB_0c1b1250:
    iVar10 = 0;
    unaff_r9 = *(byte **)(unaff_r7 + 0x10);
    unaff_r4 = 1;
    unaff_r8 = 0;
    *(int *)(unaff_r7 + 4) = iVar14;
    *(uint *)(unaff_r7 + 8) = unaff_r11;
    *(byte **)(unaff_r7 + 0x18) = unaff_r9;
  }
  goto LAB_0c1b145c;
code_r0x0c1b13aa:
  uVar2 = uVar2 * uVar3 + param_3;
  iVar10 = ((int)uVar2 >> 3) + 1;
  param_1[iVar10] = param_1[iVar10] & ~(byte)(unaff_r4 << (uVar2 & 7));
  param_2 = (uint)*param_1;
  param_4 = uVar3 + 1;
  in_CY = 0x9b < param_2 - 0x15;
  in_ZR = param_2 - 0x15 == 0x9c;
  goto code_r0x0c1b13d0;
code_r0x0c1b179a:
  iVar13 = unaff_r11 - 0xb;
  iVar11 = unaff_r11 - 10;
  iVar14 = unaff_r11 - 9;
  iVar10 = 0;
  while( true ) {
    uVar2 = (uint)*pbVar1;
    if ((0x9c < uVar2 - 0x15) || ((int)uVar2 <= iVar13)) break;
    uVar2 = iVar10 * uVar2 + iVar13;
    iVar12 = ((int)uVar2 >> 3) + 1;
    bVar7 = (byte)(1 << (uVar2 & 7));
    if ((uVar3 & 1) == 0) {
      bVar7 = pbVar1[iVar12] & ~bVar7;
    }
    else {
      bVar7 = pbVar1[iVar12] | bVar7;
    }
    pbVar1[iVar12] = bVar7;
    uVar2 = (uint)*pbVar1;
    if ((0x9c < uVar2 - 0x15) || ((int)uVar2 <= iVar13)) break;
    uVar2 = iVar13 * uVar2 + iVar10;
    iVar12 = ((int)uVar2 >> 3) + 1;
    bVar7 = (byte)(1 << (uVar2 & 7));
    if ((uVar3 & 1) == 0) {
      bVar7 = pbVar1[iVar12] & ~bVar7;
    }
    else {
      bVar7 = pbVar1[iVar12] | bVar7;
    }
    pbVar1[iVar12] = bVar7;
    uVar2 = (uint)*pbVar1;
    if ((0x9c < uVar2 - 0x15) || ((int)uVar2 <= iVar11)) break;
    uVar2 = iVar10 * uVar2 + iVar11;
    iVar12 = ((int)uVar2 >> 3) + 1;
    bVar7 = (byte)(1 << (uVar2 & 7));
    if ((int)(uVar3 << 0x1e) < 0) {
      bVar7 = pbVar1[iVar12] | bVar7;
    }
    else {
      bVar7 = pbVar1[iVar12] & ~bVar7;
    }
    pbVar1[iVar12] = bVar7;
    uVar2 = (uint)*pbVar1;
    if ((0x9c < uVar2 - 0x15) || ((int)uVar2 <= iVar11)) break;
    uVar2 = uVar2 * iVar11 + iVar10;
    iVar12 = ((int)uVar2 >> 3) + 1;
    bVar7 = (byte)(1 << (uVar2 & 7));
    if ((int)(uVar3 << 0x1e) < 0) {
      bVar7 = pbVar1[iVar12] | bVar7;
    }
    else {
      bVar7 = pbVar1[iVar12] & ~bVar7;
    }
    pbVar1[iVar12] = bVar7;
    uVar2 = (uint)*pbVar1;
    if ((0x9c < uVar2 - 0x15) || ((int)uVar2 <= iVar14)) break;
    uVar2 = iVar10 * uVar2 + iVar14;
    iVar12 = ((int)uVar2 >> 3) + 1;
    bVar7 = (byte)(1 << (uVar2 & 7));
    if ((int)(uVar3 << 0x1d) < 0) {
      bVar7 = pbVar1[iVar12] | bVar7;
    }
    else {
      bVar7 = pbVar1[iVar12] & ~bVar7;
    }
    pbVar1[iVar12] = bVar7;
    uVar2 = (uint)*pbVar1;
    if ((0x9c < uVar2 - 0x15) || ((int)uVar2 <= iVar14)) break;
    uVar2 = uVar2 * iVar14 + iVar10;
    iVar12 = ((int)uVar2 >> 3) + 1;
    bVar7 = (byte)(1 << (uVar2 & 7));
    if ((int)(uVar3 << 0x1d) < 0) {
      bVar7 = pbVar1[iVar12] | bVar7;
    }
    else {
      bVar7 = pbVar1[iVar12] & ~bVar7;
    }
    iVar10 = iVar10 + 1;
    pbVar1[iVar12] = bVar7;
    uVar3 = (int)uVar3 >> 3;
    if (iVar10 == 6) {
      return;
    }
  }
  goto LAB_0c1b15bc;
}


