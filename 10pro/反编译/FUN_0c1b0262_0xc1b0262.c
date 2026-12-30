// FUN_0c1b0262 @ 0xc1b0262  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1b0262(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint unaff_r9;
  uint uVar11;
  uint uVar12;
  int iVar13;
  byte *unaff_r11;
  byte *pbVar14;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_44;
  byte *pbStack_40;
  uint uStack_3c;
  undefined4 uStack_34;
  byte abStack_30 [12];
  
  uVar12 = param_1 * 4;
  uVar8 = uVar12 + 0x11;
  pbVar2 = (byte *)func_0x0c4c8980(param_4,0,((int)(uVar8 * uVar8 + 7) >> 3) + 1);
  uVar7 = uVar8 & 0xff;
  *pbVar2 = (byte)uVar8;
  if (0 < (int)uVar8) {
    uVar5 = 0;
    while( true ) {
      if (0x9c < uVar7 - 0x15) goto LAB_0c1b0a32;
      if ((int)uVar7 <= (int)uVar5) goto LAB_0c1b0a32;
      uVar7 = uVar5 * uVar7 + 6;
      iVar3 = ((int)uVar7 >> 3) + 1;
      uVar5 = uVar5 + 1;
      pbVar2[iVar3] = (byte)(1 << (uVar7 & 7)) | pbVar2[iVar3];
      if (uVar5 == uVar8) break;
      uVar7 = (uint)*pbVar2;
    }
    uVar7 = 0;
    do {
      bVar6 = *pbVar2;
      if (0x9c < bVar6 - 0x15) goto LAB_0c1b0a32;
      if ((int)(uint)bVar6 <= (int)uVar7) goto LAB_0c1b0a32;
      uVar5 = (short)(ushort)bVar6 * 6 + uVar7;
      iVar3 = ((int)uVar5 >> 3) + 1;
      uVar7 = uVar7 + 1;
      pbVar2[iVar3] = (byte)(1 << (uVar5 & 7)) | pbVar2[iVar3];
    } while (uVar7 != uVar8);
    uVar7 = (uint)*pbVar2;
  }
  iVar3 = 0;
  while( true ) {
    if (0x9c < uVar7 - 0x15) goto LAB_0c1b0a32;
    iVar9 = ((int)(iVar3 * uVar7) >> 3) + 1;
    pbVar2[iVar9] = (byte)(1 << (iVar3 * uVar7 & 7)) | pbVar2[iVar9];
    if (0x9c < *pbVar2 - 0x15) goto LAB_0c1b0a32;
    uVar7 = iVar3 * (uint)*pbVar2 + 1;
    iVar9 = ((int)uVar7 >> 3) + 1;
    pbVar2[iVar9] = (byte)(1 << (uVar7 & 7)) | pbVar2[iVar9];
    if (0x9c < *pbVar2 - 0x15) goto LAB_0c1b0a32;
    uVar7 = iVar3 * (uint)*pbVar2 + 2;
    iVar9 = ((int)uVar7 >> 3) + 1;
    pbVar2[iVar9] = (byte)(1 << (uVar7 & 7)) | pbVar2[iVar9];
    if (0x9c < *pbVar2 - 0x15) goto LAB_0c1b0a32;
    uVar7 = iVar3 * (uint)*pbVar2 + 3;
    iVar9 = ((int)uVar7 >> 3) + 1;
    pbVar2[iVar9] = (byte)(1 << (uVar7 & 7)) | pbVar2[iVar9];
    if (0x9c < *pbVar2 - 0x15) goto LAB_0c1b0a32;
    uVar7 = iVar3 * (uint)*pbVar2 + 4;
    iVar9 = ((int)uVar7 >> 3) + 1;
    pbVar2[iVar9] = (byte)(1 << (uVar7 & 7)) | pbVar2[iVar9];
    if (0x9c < *pbVar2 - 0x15) goto LAB_0c1b0a32;
    uVar7 = iVar3 * (uint)*pbVar2 + 5;
    iVar9 = ((int)uVar7 >> 3) + 1;
    pbVar2[iVar9] = (byte)(1 << (uVar7 & 7)) | pbVar2[iVar9];
    if (0x9c < *pbVar2 - 0x15) goto LAB_0c1b0a32;
    uVar7 = iVar3 * (uint)*pbVar2 + 6;
    iVar9 = ((int)uVar7 >> 3) + 1;
    pbVar2[iVar9] = (byte)(1 << (uVar7 & 7)) | pbVar2[iVar9];
    if (0x9c < *pbVar2 - 0x15) goto LAB_0c1b0a32;
    uVar7 = iVar3 * (uint)*pbVar2 + 7;
    iVar9 = ((int)uVar7 >> 3) + 1;
    pbVar2[iVar9] = (byte)(1 << (uVar7 & 7)) | pbVar2[iVar9];
    if (0x9c < *pbVar2 - 0x15) goto LAB_0c1b0a32;
    uVar7 = iVar3 * (uint)*pbVar2 + 8;
    iVar9 = ((int)uVar7 >> 3) + 1;
    iVar3 = iVar3 + 1;
    pbVar2[iVar9] = (byte)(1 << (uVar7 & 7)) | pbVar2[iVar9];
    if (iVar3 == 9) break;
    uVar7 = (uint)*pbVar2;
  }
  iVar3 = uVar12 + 9;
  if (iVar3 < 0) goto LAB_0c1b0a32;
  iVar9 = 0;
  uStack_34 = uVar12 + 0xe;
  iVar10 = uVar12 + 10;
  unaff_r9 = uVar12 + 0xf;
  do {
    uVar7 = (uint)*pbVar2;
    uStack_3c = uVar12;
    if (0x9c < uVar7 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar7 <= iVar3) goto LAB_0c1b0a32;
    uVar7 = iVar9 * uVar7 + iVar3;
    iVar13 = ((int)uVar7 >> 3) + 1;
    bVar6 = pbVar2[iVar13];
    pbVar2[iVar13] = (byte)(1 << (uVar7 & 7)) | bVar6;
    uVar7 = (uint)*pbVar2;
    unaff_r11 = (byte *)(uint)bVar6;
    if (0x9c < uVar7 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar7 <= iVar10) goto LAB_0c1b0a32;
    uVar7 = iVar9 * uVar7 + iVar10;
    iVar13 = ((int)uVar7 >> 3) + 1;
    bVar6 = pbVar2[iVar13];
    pbVar2[iVar13] = (byte)(1 << (uVar7 & 7)) | bVar6;
    uVar7 = (uint)*pbVar2;
    unaff_r11 = (byte *)(uint)bVar6;
    if (0x9c < uVar7 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar7 <= (int)(uVar12 + 0xb)) goto LAB_0c1b0a32;
    uVar7 = iVar9 * uVar7 + uVar12 + 0xb;
    iVar13 = ((int)uVar7 >> 3) + 1;
    bVar6 = pbVar2[iVar13];
    pbVar2[iVar13] = (byte)(1 << (uVar7 & 7)) | bVar6;
    uVar7 = (uint)*pbVar2;
    unaff_r11 = (byte *)(uint)bVar6;
    if (0x9c < uVar7 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar7 <= (int)(uVar12 + 0xc)) goto LAB_0c1b0a32;
    uVar7 = uVar7 * iVar9 + uVar12 + 0xc;
    iVar13 = ((int)uVar7 >> 3) + 1;
    bVar6 = pbVar2[iVar13];
    pbVar2[iVar13] = (byte)(1 << (uVar7 & 7)) | bVar6;
    uVar7 = (uint)*pbVar2;
    unaff_r11 = (byte *)(uint)bVar6;
    if (0x9c < uVar7 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar7 <= (int)(uVar12 + 0xd)) goto LAB_0c1b0a32;
    uVar7 = uVar7 * iVar9 + uVar12 + 0xd;
    iVar13 = ((int)uVar7 >> 3) + 1;
    bVar6 = pbVar2[iVar13];
    pbVar2[iVar13] = (byte)(1 << (uVar7 & 7)) | bVar6;
    uVar7 = (uint)*pbVar2;
    unaff_r11 = (byte *)(uint)bVar6;
    if (0x9c < uVar7 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar7 <= (int)uStack_34) goto LAB_0c1b0a32;
    uVar7 = uVar7 * iVar9 + uStack_34;
    iVar13 = ((int)uVar7 >> 3) + 1;
    bVar6 = pbVar2[iVar13];
    pbVar2[iVar13] = (byte)(1 << (uVar7 & 7)) | bVar6;
    uVar7 = (uint)*pbVar2;
    unaff_r11 = (byte *)(uint)bVar6;
    if (0x9c < uVar7 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar7 <= (int)unaff_r9) goto LAB_0c1b0a32;
    uVar7 = uVar7 * iVar9 + unaff_r9;
    iVar13 = ((int)uVar7 >> 3) + 1;
    bVar6 = pbVar2[iVar13];
    pbVar2[iVar13] = (byte)(1 << (uVar7 & 7)) | bVar6;
    uVar7 = (uint)*pbVar2;
    unaff_r11 = (byte *)(uint)bVar6;
    if (0x9c < uVar7 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar7 <= (int)(uVar12 + 0x10)) goto LAB_0c1b0a32;
    uVar7 = uVar7 * iVar9 + uVar12 + 0x10;
    iVar13 = ((int)uVar7 >> 3) + 1;
    unaff_r11 = (byte *)(uint)pbVar2[iVar13];
    iVar9 = iVar9 + 1;
    pbVar2[iVar13] = (byte)(1 << (uVar7 & 7)) | pbVar2[iVar13];
  } while (iVar9 != 9);
  do {
    uVar7 = (uint)*pbVar2;
    if (0x9c < uVar7 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar7 <= iVar3) goto LAB_0c1b0a32;
    iVar9 = ((int)(iVar3 * uVar7) >> 3) + 1;
    pbVar2[iVar9] = (byte)(1 << (iVar3 * uVar7 & 7)) | pbVar2[iVar9];
    uVar7 = (uint)*pbVar2;
    if (0x9c < uVar7 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar7 <= iVar3) goto LAB_0c1b0a32;
    uVar7 = iVar3 * uVar7 + 1;
    iVar9 = ((int)uVar7 >> 3) + 1;
    pbVar2[iVar9] = (byte)(1 << (uVar7 & 7)) | pbVar2[iVar9];
    uVar7 = (uint)*pbVar2;
    if (0x9c < uVar7 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar7 <= iVar3) goto LAB_0c1b0a32;
    uVar7 = iVar3 * uVar7 + 2;
    iVar9 = ((int)uVar7 >> 3) + 1;
    pbVar2[iVar9] = (byte)(1 << (uVar7 & 7)) | pbVar2[iVar9];
    uVar7 = (uint)*pbVar2;
    if (0x9c < uVar7 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar7 <= iVar3) goto LAB_0c1b0a32;
    uVar7 = iVar3 * uVar7 + 3;
    iVar9 = ((int)uVar7 >> 3) + 1;
    pbVar2[iVar9] = (byte)(1 << (uVar7 & 7)) | pbVar2[iVar9];
    uVar7 = (uint)*pbVar2;
    if (0x9c < uVar7 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar7 <= iVar3) goto LAB_0c1b0a32;
    uVar7 = iVar3 * uVar7 + 4;
    iVar9 = ((int)uVar7 >> 3) + 1;
    pbVar2[iVar9] = (byte)(1 << (uVar7 & 7)) | pbVar2[iVar9];
    uVar7 = (uint)*pbVar2;
    if (0x9c < uVar7 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar7 <= iVar3) goto LAB_0c1b0a32;
    uVar7 = iVar3 * uVar7 + 5;
    iVar9 = ((int)uVar7 >> 3) + 1;
    pbVar2[iVar9] = (byte)(1 << (uVar7 & 7)) | pbVar2[iVar9];
    uVar7 = (uint)*pbVar2;
    if (0x9c < uVar7 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar7 <= iVar3) goto LAB_0c1b0a32;
    uVar7 = iVar3 * uVar7 + 6;
    iVar9 = ((int)uVar7 >> 3) + 1;
    pbVar2[iVar9] = (byte)(1 << (uVar7 & 7)) | pbVar2[iVar9];
    uVar7 = (uint)*pbVar2;
    if (0x9c < uVar7 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar7 <= iVar3) goto LAB_0c1b0a32;
    uVar7 = iVar3 * uVar7 + 7;
    iVar9 = ((int)uVar7 >> 3) + 1;
    pbVar2[iVar9] = (byte)(1 << (uVar7 & 7)) | pbVar2[iVar9];
    uVar7 = (uint)*pbVar2;
    if (0x9c < uVar7 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar7 <= iVar3) goto LAB_0c1b0a32;
    uVar7 = iVar3 * uVar7 + 8;
    iVar9 = ((int)uVar7 >> 3) + 1;
    iVar3 = iVar3 + 1;
    pbVar2[iVar9] = (byte)(1 << (uVar7 & 7)) | pbVar2[iVar9];
  } while (uVar12 + 0x11 != iVar3);
  if (param_1 == 1) {
    return;
  }
  uStack_4c = param_1 / 7;
  uStack_3c = uStack_4c + 2;
  uStack_44 = uStack_4c + 1;
  if (param_1 == 0x20) {
    abStack_30[3] = 0x56;
    iVar3 = 2;
    abStack_30[4] = 0x70;
    abStack_30[5] = 0x8a;
    cVar4 = '\x1a';
    bVar6 = 0x3c;
LAB_0c1b0858:
    abStack_30[iVar3] = bVar6;
    if (uStack_4c != 3) {
      abStack_30[uStack_4c - 3] = bVar6 - cVar4;
      if (uStack_4c != 4) {
        abStack_30[1] = (bVar6 - cVar4) - cVar4;
      }
    }
  }
  else {
    cVar1 = (char)((int)((uStack_3c + param_1 * 2) * 2 + 1) / (int)(uStack_44 * 2));
    cVar4 = cVar1 * '\x02';
    if ((int)uStack_44 < 1) {
      abStack_30[0] = 6;
      if (uStack_3c != 1) goto LAB_0c1b0a86;
      goto LAB_0c1b088c;
    }
    abStack_30[uStack_4c + 1] = (byte)iVar10;
    bVar6 = (byte)iVar10 + cVar1 * -2;
    if ((6 < param_1) && (abStack_30[uStack_4c] = bVar6, uStack_4c != 1)) {
      bVar6 = bVar6 + cVar1 * -2;
      abStack_30[uStack_4c - 1] = bVar6;
      iVar3 = uStack_4c - 2;
      if (iVar3 != 0) {
        bVar6 = bVar6 + cVar1 * -2;
        goto LAB_0c1b0858;
      }
    }
  }
  abStack_30[0] = 6;
LAB_0c1b088c:
  abStack_30[0] = 6;
  uVar7 = 0;
  pbStack_40 = abStack_30;
  iVar3 = 1;
  uStack_50 = uVar12;
LAB_0c1b089e:
  unaff_r9 = 1;
  unaff_r11 = abStack_30 + 1;
  uVar8 = uVar7;
  if (uStack_3c == 1) goto LAB_0c1b0a0e;
  do {
    uVar12 = unaff_r9;
    pbVar14 = unaff_r11;
    if (uVar7 == 0) goto LAB_0c1b0a4c;
LAB_0c1b08b4:
    bVar6 = *pbVar14;
    uVar5 = (uint)*pbStack_40;
    uVar8 = bVar6 - 2;
    iVar9 = uVar5 - 2;
    unaff_r9 = uVar12;
    unaff_r11 = pbVar14;
    if (iVar9 < 0) goto LAB_0c1b0a32;
    do {
      unaff_r9 = (uint)*pbVar2;
      uStack_34 = uVar12;
      if (0x9c < unaff_r9 - 0x15) goto LAB_0c1b0a32;
      if ((int)unaff_r9 <= iVar9) goto LAB_0c1b0a32;
      if (unaff_r9 <= uVar8) goto LAB_0c1b0a32;
      uVar11 = unaff_r9 * uVar8 + iVar9;
      iVar10 = ((int)uVar11 >> 3) + 1;
      unaff_r11 = (byte *)(uint)pbVar2[iVar10];
      pbVar2[iVar10] = (byte)(iVar3 << (uVar11 & 7)) | pbVar2[iVar10];
      unaff_r9 = (uint)*pbVar2;
      if (0x9c < unaff_r9 - 0x15) goto LAB_0c1b0a32;
      if ((int)unaff_r9 <= (int)(uVar5 - 1)) goto LAB_0c1b0a32;
      if ((int)unaff_r9 <= (int)uVar8) goto LAB_0c1b0a32;
      uVar11 = unaff_r9 * uVar8 + (uVar5 - 1);
      iVar10 = ((int)uVar11 >> 3) + 1;
      unaff_r11 = (byte *)(uint)pbVar2[iVar10];
      pbVar2[iVar10] = (byte)(iVar3 << (uVar11 & 7)) | pbVar2[iVar10];
      unaff_r9 = (uint)*pbVar2;
      if (0x9c < unaff_r9 - 0x15) goto LAB_0c1b0a32;
      if (unaff_r9 <= uVar5) goto LAB_0c1b0a32;
      if ((int)unaff_r9 <= (int)uVar8) goto LAB_0c1b0a32;
      uVar11 = unaff_r9 * uVar8 + uVar5;
      iVar10 = ((int)uVar11 >> 3) + 1;
      unaff_r11 = (byte *)(uint)pbVar2[iVar10];
      pbVar2[iVar10] = (byte)(iVar3 << (uVar11 & 7)) | pbVar2[iVar10];
      unaff_r9 = (uint)*pbVar2;
      if (0x9c < unaff_r9 - 0x15) goto LAB_0c1b0a32;
      if (unaff_r9 <= uVar5 + 1) goto LAB_0c1b0a32;
      if ((int)unaff_r9 <= (int)uVar8) goto LAB_0c1b0a32;
      uVar11 = unaff_r9 * uVar8 + uVar5 + 1;
      iVar10 = ((int)uVar11 >> 3) + 1;
      unaff_r11 = (byte *)(uint)pbVar2[iVar10];
      pbVar2[iVar10] = (byte)(iVar3 << (uVar11 & 7)) | pbVar2[iVar10];
      unaff_r9 = (uint)*pbVar2;
      if (0x9c < unaff_r9 - 0x15) goto LAB_0c1b0a32;
      if (unaff_r9 <= uVar5 + 2) goto LAB_0c1b0a32;
      if ((int)unaff_r9 <= (int)uVar8) goto LAB_0c1b0a32;
      uVar11 = unaff_r9 * uVar8 + uVar5 + 2;
      iVar10 = ((int)uVar11 >> 3) + 1;
      unaff_r11 = (byte *)(uint)pbVar2[iVar10];
      uVar8 = uVar8 + 1;
      pbVar2[iVar10] = (byte)(iVar3 << (uVar11 & 7)) | pbVar2[iVar10];
    } while (bVar6 + 3 != uVar8);
    unaff_r9 = uVar12 + 1;
    unaff_r11 = pbVar14 + 1;
    uVar8 = uVar7;
  } while (unaff_r9 != uStack_3c);
LAB_0c1b0a0e:
  while( true ) {
    pbStack_40 = pbStack_40 + 1;
    uVar7 = uVar8 + 1;
    uVar12 = uStack_50;
    if (uVar7 != uStack_3c) break;
LAB_0c1b0a86:
    if (param_1 < 7) {
      return;
    }
    uVar7 = uVar12 + 6;
    if ((*pbVar2 - 0x15 < 0x9d) && ((int)uVar7 < (int)(uint)*pbVar2)) {
      iVar3 = ((int)uVar7 >> 3) + 1;
      pbVar2[iVar3] = (byte)(1 << (uVar7 & 7)) | pbVar2[iVar3];
      uVar8 = uVar12 + 7;
      if ((*pbVar2 - 0x15 < 0x9d) && ((int)uVar8 < (int)(uint)*pbVar2)) {
        iVar3 = ((int)uVar8 >> 3) + 1;
        pbVar2[iVar3] = (byte)(1 << (uVar8 & 7)) | pbVar2[iVar3];
        uVar12 = uVar12 + 8;
        if ((*pbVar2 - 0x15 < 0x9d) && ((int)uVar12 < (int)(uint)*pbVar2)) {
          iVar3 = ((int)uVar12 >> 3) + 1;
          pbVar2[iVar3] = (byte)(1 << (uVar12 & 7)) | pbVar2[iVar3];
          uVar5 = (uint)*pbVar2;
          if ((uVar5 - 0x15 < 0x9d) && ((int)uVar7 < (int)uVar5)) {
            iVar3 = ((int)(uVar5 + uVar7) >> 3) + 1;
            pbVar2[iVar3] = (byte)(1 << (uVar5 + uVar7 & 7)) | pbVar2[iVar3];
            uVar5 = (uint)*pbVar2;
            if ((uVar5 - 0x15 < 0x9d) && ((int)uVar8 < (int)uVar5)) {
              iVar3 = ((int)(uVar5 + uVar8) >> 3) + 1;
              pbVar2[iVar3] = (byte)(1 << (uVar5 + uVar8 & 7)) | pbVar2[iVar3];
              uVar5 = (uint)*pbVar2;
              if ((uVar5 - 0x15 < 0x9d) && ((int)uVar12 < (int)uVar5)) {
                iVar3 = ((int)(uVar5 + uVar12) >> 3) + 1;
                pbVar2[iVar3] = (byte)(1 << (uVar5 + uVar12 & 7)) | pbVar2[iVar3];
                bVar6 = *pbVar2;
                if ((bVar6 - 0x15 < 0x9d) && ((int)uVar7 < (int)(uint)bVar6)) {
                  uVar5 = (short)(ushort)bVar6 * 2 + uVar7;
                  iVar3 = ((int)uVar5 >> 3) + 1;
                  pbVar2[iVar3] = (byte)(1 << (uVar5 & 7)) | pbVar2[iVar3];
                  bVar6 = *pbVar2;
                  if ((bVar6 - 0x15 < 0x9d) && ((int)uVar8 < (int)(uint)bVar6)) {
                    uVar5 = (short)(ushort)bVar6 * 2 + uVar8;
                    iVar3 = ((int)uVar5 >> 3) + 1;
                    pbVar2[iVar3] = (byte)(1 << (uVar5 & 7)) | pbVar2[iVar3];
                    bVar6 = *pbVar2;
                    if ((bVar6 - 0x15 < 0x9d) && ((int)uVar12 < (int)(uint)bVar6)) {
                      uVar5 = (short)(ushort)bVar6 * 2 + uVar12;
                      iVar3 = ((int)uVar5 >> 3) + 1;
                      pbVar2[iVar3] = (byte)(1 << (uVar5 & 7)) | pbVar2[iVar3];
                      bVar6 = *pbVar2;
                      if ((bVar6 - 0x15 < 0x9d) && ((int)uVar7 < (int)(uint)bVar6)) {
                        uVar5 = (short)(ushort)bVar6 * 3 + uVar7;
                        iVar3 = ((int)uVar5 >> 3) + 1;
                        pbVar2[iVar3] = (byte)(1 << (uVar5 & 7)) | pbVar2[iVar3];
                        bVar6 = *pbVar2;
                        if ((bVar6 - 0x15 < 0x9d) && ((int)uVar8 < (int)(uint)bVar6)) {
                          uVar5 = (short)(ushort)bVar6 * 3 + uVar8;
                          iVar3 = ((int)uVar5 >> 3) + 1;
                          pbVar2[iVar3] = (byte)(1 << (uVar5 & 7)) | pbVar2[iVar3];
                          bVar6 = *pbVar2;
                          if ((bVar6 - 0x15 < 0x9d) && ((int)uVar12 < (int)(uint)bVar6)) {
                            uVar5 = (short)(ushort)bVar6 * 3 + uVar12;
                            iVar3 = ((int)uVar5 >> 3) + 1;
                            pbVar2[iVar3] = (byte)(1 << (uVar5 & 7)) | pbVar2[iVar3];
                            bVar6 = *pbVar2;
                            if ((bVar6 - 0x15 < 0x9d) && ((int)uVar7 < (int)(uint)bVar6)) {
                              uVar5 = (short)(ushort)bVar6 * 4 + uVar7;
                              iVar3 = ((int)uVar5 >> 3) + 1;
                              pbVar2[iVar3] = (byte)(1 << (uVar5 & 7)) | pbVar2[iVar3];
                              bVar6 = *pbVar2;
                              if ((bVar6 - 0x15 < 0x9d) && ((int)uVar8 < (int)(uint)bVar6)) {
                                uVar5 = (short)(ushort)bVar6 * 4 + uVar8;
                                iVar3 = ((int)uVar5 >> 3) + 1;
                                pbVar2[iVar3] = (byte)(1 << (uVar5 & 7)) | pbVar2[iVar3];
                                uVar5 = (uint)*pbVar2;
                                if ((uVar5 - 0x15 < 0x9d) && ((int)uVar12 < (int)uVar5)) {
                                  uVar5 = uVar12 + uVar5 * 4;
                                  iVar3 = ((int)uVar5 >> 3) + 1;
                                  pbVar2[iVar3] = (byte)(1 << (uVar5 & 7)) | pbVar2[iVar3];
                                  bVar6 = *pbVar2;
                                  if ((bVar6 - 0x15 < 0x9d) && ((int)uVar7 < (int)(uint)bVar6)) {
                                    uVar5 = (short)(ushort)bVar6 * 5 + uVar7;
                                    iVar3 = ((int)uVar5 >> 3) + 1;
                                    pbVar2[iVar3] = (byte)(1 << (uVar5 & 7)) | pbVar2[iVar3];
                                    bVar6 = *pbVar2;
                                    if ((bVar6 - 0x15 < 0x9d) && ((int)uVar8 < (int)(uint)bVar6)) {
                                      uVar5 = (short)(ushort)bVar6 * 5 + uVar8;
                                      iVar3 = ((int)uVar5 >> 3) + 1;
                                      pbVar2[iVar3] = (byte)(1 << (uVar5 & 7)) | pbVar2[iVar3];
                                      bVar6 = *pbVar2;
                                      if ((bVar6 - 0x15 < 0x9d) && ((int)uVar12 < (int)(uint)bVar6))
                                      {
                                        uVar5 = (short)(ushort)bVar6 * 5 + uVar12;
                                        iVar3 = ((int)uVar5 >> 3) + 1;
                                        pbVar2[iVar3] = (byte)(1 << (uVar5 & 7)) | pbVar2[iVar3];
                                        uVar5 = (uint)*pbVar2;
                                        if ((uVar5 - 0x15 < 0x9d) && ((int)uVar7 < (int)uVar5)) {
                                          iVar3 = ((int)(uVar7 * uVar5) >> 3) + 1;
                                          pbVar2[iVar3] =
                                               (byte)(1 << (uVar7 * uVar5 & 7)) | pbVar2[iVar3];
                                          uVar5 = (uint)*pbVar2;
                                          if ((uVar5 - 0x15 < 0x9d) && ((int)uVar7 < (int)uVar5)) {
                                            iVar3 = ((int)(uVar7 * uVar5) >> 3) + 1;
                                            pbVar2[iVar3] =
                                                 (byte)(1 << (uVar7 * uVar5 + 1 & 7)) |
                                                 pbVar2[iVar3];
                                            uVar5 = (uint)*pbVar2;
                                            if ((uVar5 - 0x15 < 0x9d) && ((int)uVar7 < (int)uVar5))
                                            {
                                              uVar5 = uVar7 * uVar5 + 2;
                                              iVar3 = ((int)uVar5 >> 3) + 1;
                                              pbVar2[iVar3] =
                                                   (byte)(1 << (uVar5 & 7)) | pbVar2[iVar3];
                                              uVar5 = (uint)*pbVar2;
                                              if ((uVar5 - 0x15 < 0x9d) && ((int)uVar7 < (int)uVar5)
                                                 ) {
                                                uVar5 = uVar7 * uVar5 + 3;
                                                iVar3 = ((int)uVar5 >> 3) + 1;
                                                pbVar2[iVar3] =
                                                     (byte)(1 << (uVar5 & 7)) | pbVar2[iVar3];
                                                uVar5 = (uint)*pbVar2;
                                                if ((uVar5 - 0x15 < 0x9d) &&
                                                   ((int)uVar7 < (int)uVar5)) {
                                                  uVar5 = uVar7 * uVar5 + 4;
                                                  iVar3 = ((int)uVar5 >> 3) + 1;
                                                  pbVar2[iVar3] =
                                                       (byte)(1 << (uVar5 & 7)) | pbVar2[iVar3];
                                                  uVar5 = (uint)*pbVar2;
                                                  if ((uVar5 - 0x15 < 0x9d) &&
                                                     ((int)uVar7 < (int)uVar5)) {
                                                    uVar7 = uVar5 * uVar7 + 5;
                                                    iVar3 = ((int)uVar7 >> 3) + 1;
                                                    pbVar2[iVar3] =
                                                         (byte)(1 << (uVar7 & 7)) | pbVar2[iVar3];
                                                    uVar7 = (uint)*pbVar2;
                                                    if ((uVar7 - 0x15 < 0x9d) &&
                                                       ((int)uVar8 < (int)uVar7)) {
                                                      iVar3 = ((int)(uVar8 * uVar7) >> 3) + 1;
                                                      pbVar2[iVar3] =
                                                           (byte)(1 << (uVar8 * uVar7 & 7)) |
                                                           pbVar2[iVar3];
                                                      uVar7 = (uint)*pbVar2;
                                                      if ((uVar7 - 0x15 < 0x9d) &&
                                                         ((int)uVar8 < (int)uVar7)) {
                                                        uVar7 = uVar8 * uVar7 + 1;
                                                        iVar3 = ((int)uVar7 >> 3) + 1;
                                                        pbVar2[iVar3] =
                                                             (byte)(1 << (uVar7 & 7)) |
                                                             pbVar2[iVar3];
                                                        uVar7 = (uint)*pbVar2;
                                                        if ((uVar7 - 0x15 < 0x9d) &&
                                                           ((int)uVar8 < (int)uVar7)) {
                                                          uVar7 = uVar8 * uVar7 + 2;
                                                          iVar3 = ((int)uVar7 >> 3) + 1;
                                                          pbVar2[iVar3] =
                                                               (byte)(1 << (uVar7 & 7)) |
                                                               pbVar2[iVar3];
                                                          uVar7 = (uint)*pbVar2;
                                                          if ((uVar7 - 0x15 < 0x9d) &&
                                                             ((int)uVar8 < (int)uVar7)) {
                                                            uVar7 = uVar8 * uVar7 + 3;
                                                            iVar3 = ((int)uVar7 >> 3) + 1;
                                                            pbVar2[iVar3] =
                                                                 (byte)(1 << (uVar7 & 7)) |
                                                                 pbVar2[iVar3];
                                                            uVar7 = (uint)*pbVar2;
                                                            if ((uVar7 - 0x15 < 0x9d) &&
                                                               ((int)uVar8 < (int)uVar7)) {
                                                              uVar7 = uVar8 * uVar7 + 4;
                                                              iVar3 = ((int)uVar7 >> 3) + 1;
                                                              pbVar2[iVar3] =
                                                                   (byte)(1 << (uVar7 & 7)) |
                                                                   pbVar2[iVar3];
                                                              uVar7 = (uint)*pbVar2;
                                                              if ((uVar7 - 0x15 < 0x9d) &&
                                                                 ((int)uVar8 < (int)uVar7)) {
                                                                uVar7 = uVar8 * uVar7 + 5;
                                                                iVar3 = ((int)uVar7 >> 3) + 1;
                                                                pbVar2[iVar3] =
                                                                     (byte)(1 << (uVar7 & 7)) |
                                                                     pbVar2[iVar3];
                                                                uVar7 = (uint)*pbVar2;
                                                                if ((uVar7 - 0x15 < 0x9d) &&
                                                                   ((int)uVar12 < (int)uVar7)) {
                                                                  iVar3 = ((int)(uVar12 * uVar7) >>
                                                                          3) + 1;
                                                                  pbVar2[iVar3] =
                                                                       (byte)(1 << (uVar12 * uVar7 &
                                                                                   7)) |
                                                                       pbVar2[iVar3];
                                                                  uVar7 = (uint)*pbVar2;
                                                                  if ((uVar7 - 0x15 < 0x9d) &&
                                                                     ((int)uVar12 < (int)uVar7)) {
                                                                    iVar3 = ((int)(uVar12 * uVar7)
                                                                            >> 3) + 1;
                                                                    pbVar2[iVar3] =
                                                                         (byte)(1 << (uVar12 * uVar7
                                                                                      + 1 & 7)) |
                                                                         pbVar2[iVar3];
                                                                    uVar7 = (uint)*pbVar2;
                                                                    if ((uVar7 - 0x15 < 0x9d) &&
                                                                       ((int)uVar12 < (int)uVar7)) {
                                                                      iVar3 = ((int)(uVar12 * uVar7)
                                                                              >> 3) + 1;
                                                                      pbVar2[iVar3] =
                                                                           (byte)(1 << (uVar12 * 
                                                  uVar7 + 2 & 7)) | pbVar2[iVar3];
                                                  uVar7 = (uint)*pbVar2;
                                                  if ((uVar7 - 0x15 < 0x9d) &&
                                                     ((int)uVar12 < (int)uVar7)) {
                                                    iVar3 = ((int)(uVar12 * uVar7) >> 3) + 1;
                                                    pbVar2[iVar3] =
                                                         (byte)(1 << (uVar12 * uVar7 + 3 & 7)) |
                                                         pbVar2[iVar3];
                                                    uVar7 = (uint)*pbVar2;
                                                    if ((uVar7 - 0x15 < 0x9d) &&
                                                       ((int)uVar12 < (int)uVar7)) {
                                                      uVar7 = uVar12 * uVar7 + 4;
                                                      iVar3 = ((int)uVar7 >> 3) + 1;
                                                      pbVar2[iVar3] =
                                                           (byte)(1 << (uVar7 & 7)) | pbVar2[iVar3];
                                                      uVar7 = (uint)*pbVar2;
                                                      if ((uVar7 - 0x15 < 0x9d) &&
                                                         ((int)uVar12 < (int)uVar7)) {
                                                        uVar12 = uVar12 * uVar7 + 5;
                                                        iVar3 = ((int)uVar12 >> 3) + 1;
                                                        pbVar2[iVar3] =
                                                             (byte)(1 << (uVar12 & 7)) |
                                                             pbVar2[iVar3];
                                                        return;
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0c1b0a32:
    uVar7 = 0x32f;
    pbVar2 = _FUN_0c1b0a70;
    func_0x0c4c88b8(3,0x2cb38d10,0x32f,_FUN_0c1b0a70,0x2cb348d4,0x2cb38fc4);
    iVar3 = func_0x0c4c8438();
LAB_0c1b0a4c:
    do {
      uVar12 = unaff_r9;
      pbVar14 = unaff_r11;
      if (uStack_44 != unaff_r9) goto LAB_0c1b08b4;
      unaff_r9 = uStack_44 + 1;
      unaff_r11 = unaff_r11 + 1;
      uVar8 = uVar7;
    } while (uStack_3c != unaff_r9);
  }
  uVar12 = 0;
  pbVar14 = abStack_30;
  if (uStack_4c == uVar8) goto LAB_0c1b089e;
  goto LAB_0c1b08b4;
}


