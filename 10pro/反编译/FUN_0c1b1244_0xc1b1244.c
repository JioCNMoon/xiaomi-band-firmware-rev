// FUN_0c1b1244 @ 0xc1b1244  (thumb)

void FUN_0c1b1244(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  byte bVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int unaff_r4;
  undefined1 *unaff_r5;
  uint uVar10;
  int iVar11;
  int iVar12;
  int unaff_r7;
  int iVar13;
  uint unaff_r11;
  int iVar14;
  char in_ZR;
  bool bVar15;
  longlong lVar16;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  lVar16 = CONCAT44(param_2,param_1);
  while (param_4 = param_4 - unaff_r4, in_ZR == '\0') {
LAB_0c1b123e:
    *param_3 = (char)param_4;
    in_ZR = unaff_r5 == param_3 + -1;
    param_3 = param_3 + -1;
  }
  *(undefined1 *)(unaff_r7 + 0x20) = 6;
LAB_0c1b1250:
  pbVar1 = (byte *)lVar16;
  pbVar6 = *(byte **)(unaff_r7 + 0x10);
  iVar13 = 0;
  *(int *)(unaff_r7 + 4) = (int)((ulonglong)lVar16 >> 0x20);
  *(uint *)(unaff_r7 + 8) = unaff_r11;
  *(byte **)(unaff_r7 + 0x18) = pbVar6;
  iVar11 = 0;
LAB_0c1b145c:
  iVar13 = iVar13 + 1;
  pbVar6 = pbVar6 + 1;
  if (iVar13 == *(int *)(unaff_r7 + 0x1c)) goto LAB_0c1b1488;
  if (iVar11 == 0) {
    do {
      if (*(int *)(unaff_r7 + 0x14) != iVar13) goto LAB_0c1b1264;
      iVar13 = *(int *)(unaff_r7 + 0x14) + 1;
      pbVar6 = pbVar6 + 1;
    } while (*(int *)(unaff_r7 + 0x1c) != iVar13);
    goto LAB_0c1b1488;
  }
  goto LAB_0c1b1264;
LAB_0c1b1488:
  iVar8 = iVar11 + 1;
  *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
  if (iVar8 == *(int *)(unaff_r7 + 0x1c)) {
    lVar16 = CONCAT44(*(undefined4 *)(unaff_r7 + 4),pbVar1);
    unaff_r11 = *(uint *)(unaff_r7 + 8);
    goto LAB_0c1b170e;
  }
  iVar13 = 0;
  bVar15 = *(int *)(unaff_r7 + 0xc) != iVar11;
  pbVar6 = *(byte **)(unaff_r7 + 0x10);
  iVar11 = iVar8;
  if (bVar15) {
LAB_0c1b1264:
    uVar10 = (uint)**(byte **)(unaff_r7 + 0x18);
    uVar7 = (uint)*pbVar6;
    iVar8 = uVar10 - 1;
    uVar3 = uVar10 + 1;
    if (uVar10 == 0) {
LAB_0c1b15bc:
      do {
        uVar4 = 0x32f;
        uStack00000004 = 0x2cb38fc4;
        uVar9 = 0x2cce5444;
        while( true ) {
          uStack00000000 = 0x2cb348d4;
          func_0x0c4c88b8(3,0x2cb38d10,uVar4,uVar9);
          lVar16 = func_0x0c4c8438();
          unaff_r4 = 0x1a;
          param_4 = (int)((ulonglong)lVar16 >> 0x20) * 4 + 10;
          if (0 < *(int *)(unaff_r7 + 0x14)) {
            unaff_r5 = (undefined1 *)(unaff_r7 + 0x20);
            *(undefined1 **)(unaff_r7 + 0x10) = unaff_r5;
            param_3 = unaff_r5 + *(int *)(unaff_r7 + 0x14);
            goto LAB_0c1b123e;
          }
          *(undefined1 *)(unaff_r7 + 0x20) = 6;
          if (*(int *)(unaff_r7 + 0x1c) == 1) {
            *(int *)(unaff_r7 + 0x10) = unaff_r7 + 0x20;
            goto LAB_0c1b1250;
          }
LAB_0c1b170e:
          iVar13 = (int)((ulonglong)lVar16 >> 0x20);
          pbVar1 = (byte *)lVar16;
          if (lVar16 < 0x700000000) {
            return;
          }
          uVar10 = (iVar13 >> 0xb) * 0x1f25 ^ iVar13 << 1;
          uVar10 = ((int)uVar10 >> 0xb) * 0x1f25 ^ uVar10 << 1;
          uVar10 = ((int)uVar10 >> 0xb) * 0x1f25 ^ uVar10 << 1;
          uVar10 = ((int)uVar10 >> 0xb) * 0x1f25 ^ uVar10 << 1;
          uVar10 = ((int)uVar10 >> 0xb) * 0x1f25 ^ uVar10 << 1;
          uVar10 = ((int)uVar10 >> 0xb) * 0x1f25 ^ uVar10 << 1;
          uVar10 = ((int)uVar10 >> 0xb) * 0x1f25 ^ uVar10 << 1;
          uVar10 = ((int)uVar10 >> 0xb) * 0x1f25 ^ uVar10 << 1;
          uVar10 = ((int)uVar10 >> 0xb) * 0x1f25 ^ uVar10 << 1;
          uVar10 = ((int)uVar10 >> 0xb) * 0x1f25 ^ uVar10 << 1;
          uVar10 = ((int)uVar10 >> 0xb) * 0x1f25 ^ uVar10 << 1;
          uVar10 = ((int)uVar10 >> 0xb) * 0x1f25 ^ uVar10 << 1 | iVar13 << 0xc;
          if ((int)uVar10 >> 0x12 == 0) break;
          uVar4 = 0x1fc;
          uStack00000004 = 0x2cb39028;
          uVar9 = 0x2cce5428;
        }
        iVar12 = unaff_r11 - 0xb;
        iVar8 = unaff_r11 - 10;
        iVar11 = unaff_r11 - 9;
        iVar13 = 0;
        while( true ) {
          uVar3 = (uint)*pbVar1;
          if ((0x9c < uVar3 - 0x15) || ((int)uVar3 <= iVar12)) break;
          uVar3 = iVar13 * uVar3 + iVar12;
          iVar14 = ((int)uVar3 >> 3) + 1;
          bVar5 = (byte)(1 << (uVar3 & 7));
          if ((uVar10 & 1) == 0) {
            bVar5 = pbVar1[iVar14] & ~bVar5;
          }
          else {
            bVar5 = pbVar1[iVar14] | bVar5;
          }
          pbVar1[iVar14] = bVar5;
          uVar3 = (uint)*pbVar1;
          if ((0x9c < uVar3 - 0x15) || ((int)uVar3 <= iVar12)) break;
          uVar3 = iVar12 * uVar3 + iVar13;
          iVar14 = ((int)uVar3 >> 3) + 1;
          bVar5 = (byte)(1 << (uVar3 & 7));
          if ((uVar10 & 1) == 0) {
            bVar5 = pbVar1[iVar14] & ~bVar5;
          }
          else {
            bVar5 = pbVar1[iVar14] | bVar5;
          }
          pbVar1[iVar14] = bVar5;
          uVar3 = (uint)*pbVar1;
          if ((0x9c < uVar3 - 0x15) || ((int)uVar3 <= iVar8)) break;
          uVar3 = iVar13 * uVar3 + iVar8;
          iVar14 = ((int)uVar3 >> 3) + 1;
          bVar5 = (byte)(1 << (uVar3 & 7));
          if ((int)(uVar10 << 0x1e) < 0) {
            bVar5 = pbVar1[iVar14] | bVar5;
          }
          else {
            bVar5 = pbVar1[iVar14] & ~bVar5;
          }
          pbVar1[iVar14] = bVar5;
          uVar3 = (uint)*pbVar1;
          if ((0x9c < uVar3 - 0x15) || ((int)uVar3 <= iVar8)) break;
          uVar3 = uVar3 * iVar8 + iVar13;
          iVar14 = ((int)uVar3 >> 3) + 1;
          bVar5 = (byte)(1 << (uVar3 & 7));
          if ((int)(uVar10 << 0x1e) < 0) {
            bVar5 = pbVar1[iVar14] | bVar5;
          }
          else {
            bVar5 = pbVar1[iVar14] & ~bVar5;
          }
          pbVar1[iVar14] = bVar5;
          uVar3 = (uint)*pbVar1;
          if ((0x9c < uVar3 - 0x15) || ((int)uVar3 <= iVar11)) break;
          uVar3 = iVar13 * uVar3 + iVar11;
          iVar14 = ((int)uVar3 >> 3) + 1;
          bVar5 = (byte)(1 << (uVar3 & 7));
          if ((int)(uVar10 << 0x1d) < 0) {
            bVar5 = pbVar1[iVar14] | bVar5;
          }
          else {
            bVar5 = pbVar1[iVar14] & ~bVar5;
          }
          pbVar1[iVar14] = bVar5;
          uVar3 = (uint)*pbVar1;
          if ((0x9c < uVar3 - 0x15) || ((int)uVar3 <= iVar11)) break;
          uVar3 = uVar3 * iVar11 + iVar13;
          iVar14 = ((int)uVar3 >> 3) + 1;
          bVar5 = (byte)(1 << (uVar3 & 7));
          if ((int)(uVar10 << 0x1d) < 0) {
            bVar5 = pbVar1[iVar14] | bVar5;
          }
          else {
            bVar5 = pbVar1[iVar14] & ~bVar5;
          }
          iVar13 = iVar13 + 1;
          pbVar1[iVar14] = bVar5;
          uVar10 = (int)uVar10 >> 3;
          if (iVar13 == 6) {
            return;
          }
        }
      } while( true );
    }
    uVar2 = (uint)*pbVar1;
    iVar12 = uVar7 - 1;
    if ((((0x9c < uVar2 - 0x15) || ((int)uVar2 <= iVar8)) || (iVar12 == -1)) ||
       ((int)uVar2 <= iVar12)) goto LAB_0c1b15bc;
    uVar2 = uVar2 * iVar12 + iVar8;
    iVar14 = ((int)uVar2 >> 3) + 1;
    unaff_r11 = (uint)pbVar1[iVar14] & ~(1 << (uVar2 & 7));
    pbVar1[iVar14] = (byte)unaff_r11;
    uVar2 = (uint)*pbVar1;
    if (((0x9c < uVar2 - 0x15) || (uVar2 <= uVar10)) || ((int)uVar2 <= iVar12)) goto LAB_0c1b15bc;
    uVar2 = uVar2 * iVar12 + uVar10;
    iVar14 = ((int)uVar2 >> 3) + 1;
    unaff_r11 = (uint)pbVar1[iVar14] & ~(1 << (uVar2 & 7));
    pbVar1[iVar14] = (byte)unaff_r11;
    uVar2 = (uint)*pbVar1;
    if (((0x9c < uVar2 - 0x15) || (uVar2 <= uVar3)) || ((int)uVar2 <= iVar12)) goto LAB_0c1b15bc;
    uVar2 = uVar2 * iVar12 + uVar3;
    iVar12 = ((int)uVar2 >> 3) + 1;
    pbVar1[iVar12] = pbVar1[iVar12] & ~(byte)(1 << (uVar2 & 7));
    uVar2 = (uint)*pbVar1;
    if (((0x9c < uVar2 - 0x15) || ((int)uVar2 <= iVar8)) || (uVar2 <= uVar7)) goto LAB_0c1b15bc;
    uVar2 = uVar2 * uVar7 + iVar8;
    iVar12 = ((int)uVar2 >> 3) + 1;
    pbVar1[iVar12] = pbVar1[iVar12] & ~(byte)(1 << (uVar2 & 7));
    uVar2 = (uint)*pbVar1;
    if (((0x9c < uVar2 - 0x15) || (uVar2 <= uVar10)) || (uVar2 <= uVar7)) goto LAB_0c1b15bc;
    uVar2 = uVar2 * uVar7 + uVar10;
    iVar12 = ((int)uVar2 >> 3) + 1;
    pbVar1[iVar12] = (byte)(1 << (uVar2 & 7)) | pbVar1[iVar12];
    uVar2 = (uint)*pbVar1;
    if (((0x9c < uVar2 - 0x15) || (uVar2 <= uVar3)) || (uVar2 <= uVar7)) goto LAB_0c1b15bc;
    uVar2 = uVar2 * uVar7 + uVar3;
    iVar12 = ((int)uVar2 >> 3) + 1;
    pbVar1[iVar12] = pbVar1[iVar12] & ~(byte)(1 << (uVar2 & 7));
    uVar2 = (uint)*pbVar1;
    uVar7 = uVar7 + 1;
    if (((0x9c < uVar2 - 0x15) || ((int)uVar2 <= iVar8)) || (uVar2 <= uVar7)) goto LAB_0c1b15bc;
    uVar2 = uVar7 * uVar2 + iVar8;
    iVar8 = ((int)uVar2 >> 3) + 1;
    pbVar1[iVar8] = pbVar1[iVar8] & ~(byte)(1 << (uVar2 & 7));
    uVar2 = (uint)*pbVar1;
    if (((0x9c < uVar2 - 0x15) || (uVar2 <= uVar10)) || (uVar2 <= uVar7)) goto LAB_0c1b15bc;
    uVar10 = uVar2 * uVar7 + uVar10;
    iVar8 = ((int)uVar10 >> 3) + 1;
    pbVar1[iVar8] = pbVar1[iVar8] & ~(byte)(1 << (uVar10 & 7));
    uVar10 = (uint)*pbVar1;
    if (((0x9c < uVar10 - 0x15) || (uVar10 <= uVar3)) || (uVar10 <= uVar7)) goto LAB_0c1b15bc;
    uVar3 = uVar10 * uVar7 + uVar3;
    iVar8 = ((int)uVar3 >> 3) + 1;
    pbVar1[iVar8] = pbVar1[iVar8] & ~(byte)(1 << (uVar3 & 7));
  }
  goto LAB_0c1b145c;
}


