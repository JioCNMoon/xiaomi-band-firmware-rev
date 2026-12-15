// FUN_0c20cdf4 @ 0xc20cdf4  (thumb)

void FUN_0c20cdf4(int param_1,byte *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  char cVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint unaff_r9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  byte *unaff_r11;
  byte *pbVar13;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_44;
  byte *pbStack_40;
  uint uStack_3c;
  undefined4 uStack_34;
  byte abStack_30 [12];
  
  uVar11 = param_1 * 4;
  uVar8 = uVar11 + 0x11;
  func_0x0c596e18(param_2,0,((int)(uVar8 * uVar8 + 7) >> 3) + 1);
  uVar7 = uVar8 & 0xff;
  *param_2 = (byte)uVar8;
  if (0 < (int)uVar8) {
    uVar5 = 0;
    while( true ) {
      if (0x9c < uVar7 - 0x15) goto LAB_0c20d5c4;
      if ((int)uVar7 <= (int)uVar5) goto LAB_0c20d5c4;
      uVar7 = uVar5 * uVar7 + 6;
      iVar3 = ((int)uVar7 >> 3) + 1;
      uVar5 = uVar5 + 1;
      param_2[iVar3] = (byte)(1 << (uVar7 & 7)) | param_2[iVar3];
      if (uVar5 == uVar8) break;
      uVar7 = (uint)*param_2;
    }
    uVar7 = 0;
    do {
      bVar6 = *param_2;
      if (0x9c < bVar6 - 0x15) goto LAB_0c20d5c4;
      if ((int)(uint)bVar6 <= (int)uVar7) goto LAB_0c20d5c4;
      uVar5 = (short)(ushort)bVar6 * 6 + uVar7;
      iVar3 = ((int)uVar5 >> 3) + 1;
      uVar7 = uVar7 + 1;
      param_2[iVar3] = (byte)(1 << (uVar5 & 7)) | param_2[iVar3];
    } while (uVar7 != uVar8);
    uVar7 = (uint)*param_2;
  }
  iVar3 = 0;
  while( true ) {
    if (0x9c < uVar7 - 0x15) goto LAB_0c20d5c4;
    iVar2 = ((int)(iVar3 * uVar7) >> 3) + 1;
    param_2[iVar2] = (byte)(1 << (iVar3 * uVar7 & 7)) | param_2[iVar2];
    if (0x9c < *param_2 - 0x15) goto LAB_0c20d5c4;
    uVar7 = iVar3 * (uint)*param_2 + 1;
    iVar2 = ((int)uVar7 >> 3) + 1;
    param_2[iVar2] = (byte)(1 << (uVar7 & 7)) | param_2[iVar2];
    if (0x9c < *param_2 - 0x15) goto LAB_0c20d5c4;
    uVar7 = iVar3 * (uint)*param_2 + 2;
    iVar2 = ((int)uVar7 >> 3) + 1;
    param_2[iVar2] = (byte)(1 << (uVar7 & 7)) | param_2[iVar2];
    if (0x9c < *param_2 - 0x15) goto LAB_0c20d5c4;
    uVar7 = iVar3 * (uint)*param_2 + 3;
    iVar2 = ((int)uVar7 >> 3) + 1;
    param_2[iVar2] = (byte)(1 << (uVar7 & 7)) | param_2[iVar2];
    if (0x9c < *param_2 - 0x15) goto LAB_0c20d5c4;
    uVar7 = iVar3 * (uint)*param_2 + 4;
    iVar2 = ((int)uVar7 >> 3) + 1;
    param_2[iVar2] = (byte)(1 << (uVar7 & 7)) | param_2[iVar2];
    if (0x9c < *param_2 - 0x15) goto LAB_0c20d5c4;
    uVar7 = iVar3 * (uint)*param_2 + 5;
    iVar2 = ((int)uVar7 >> 3) + 1;
    param_2[iVar2] = (byte)(1 << (uVar7 & 7)) | param_2[iVar2];
    if (0x9c < *param_2 - 0x15) goto LAB_0c20d5c4;
    uVar7 = iVar3 * (uint)*param_2 + 6;
    iVar2 = ((int)uVar7 >> 3) + 1;
    param_2[iVar2] = (byte)(1 << (uVar7 & 7)) | param_2[iVar2];
    if (0x9c < *param_2 - 0x15) goto LAB_0c20d5c4;
    uVar7 = iVar3 * (uint)*param_2 + 7;
    iVar2 = ((int)uVar7 >> 3) + 1;
    param_2[iVar2] = (byte)(1 << (uVar7 & 7)) | param_2[iVar2];
    if (0x9c < *param_2 - 0x15) goto LAB_0c20d5c4;
    uVar7 = iVar3 * (uint)*param_2 + 8;
    iVar2 = ((int)uVar7 >> 3) + 1;
    iVar3 = iVar3 + 1;
    param_2[iVar2] = (byte)(1 << (uVar7 & 7)) | param_2[iVar2];
    if (iVar3 == 9) break;
    uVar7 = (uint)*param_2;
  }
  iVar3 = uVar11 + 9;
  if (iVar3 < 0) goto LAB_0c20d5c4;
  iVar2 = 0;
  uStack_34 = uVar11 + 0xe;
  iVar9 = uVar11 + 10;
  unaff_r9 = uVar11 + 0xf;
  do {
    uVar7 = (uint)*param_2;
    uStack_3c = uVar11;
    if (0x9c < uVar7 - 0x15) goto LAB_0c20d5c4;
    if ((int)uVar7 <= iVar3) goto LAB_0c20d5c4;
    uVar7 = iVar2 * uVar7 + iVar3;
    iVar12 = ((int)uVar7 >> 3) + 1;
    bVar6 = param_2[iVar12];
    param_2[iVar12] = (byte)(1 << (uVar7 & 7)) | bVar6;
    uVar7 = (uint)*param_2;
    unaff_r11 = (byte *)(uint)bVar6;
    if (0x9c < uVar7 - 0x15) goto LAB_0c20d5c4;
    if ((int)uVar7 <= iVar9) goto LAB_0c20d5c4;
    uVar7 = iVar2 * uVar7 + iVar9;
    iVar12 = ((int)uVar7 >> 3) + 1;
    bVar6 = param_2[iVar12];
    param_2[iVar12] = (byte)(1 << (uVar7 & 7)) | bVar6;
    uVar7 = (uint)*param_2;
    unaff_r11 = (byte *)(uint)bVar6;
    if (0x9c < uVar7 - 0x15) goto LAB_0c20d5c4;
    if ((int)uVar7 <= (int)(uVar11 + 0xb)) goto LAB_0c20d5c4;
    uVar7 = iVar2 * uVar7 + uVar11 + 0xb;
    iVar12 = ((int)uVar7 >> 3) + 1;
    bVar6 = param_2[iVar12];
    param_2[iVar12] = (byte)(1 << (uVar7 & 7)) | bVar6;
    uVar7 = (uint)*param_2;
    unaff_r11 = (byte *)(uint)bVar6;
    if (0x9c < uVar7 - 0x15) goto LAB_0c20d5c4;
    if ((int)uVar7 <= (int)(uVar11 + 0xc)) goto LAB_0c20d5c4;
    uVar7 = uVar7 * iVar2 + uVar11 + 0xc;
    iVar12 = ((int)uVar7 >> 3) + 1;
    bVar6 = param_2[iVar12];
    param_2[iVar12] = (byte)(1 << (uVar7 & 7)) | bVar6;
    uVar7 = (uint)*param_2;
    unaff_r11 = (byte *)(uint)bVar6;
    if (0x9c < uVar7 - 0x15) goto LAB_0c20d5c4;
    if ((int)uVar7 <= (int)(uVar11 + 0xd)) goto LAB_0c20d5c4;
    uVar7 = iVar2 * uVar7 + uVar11 + 0xd;
    iVar12 = ((int)uVar7 >> 3) + 1;
    bVar6 = param_2[iVar12];
    param_2[iVar12] = (byte)(1 << (uVar7 & 7)) | bVar6;
    uVar7 = (uint)*param_2;
    unaff_r11 = (byte *)(uint)bVar6;
    if (0x9c < uVar7 - 0x15) goto LAB_0c20d5c4;
    if ((int)uVar7 <= (int)uStack_34) goto LAB_0c20d5c4;
    uVar7 = uVar7 * iVar2 + uStack_34;
    iVar12 = ((int)uVar7 >> 3) + 1;
    bVar6 = param_2[iVar12];
    param_2[iVar12] = (byte)(1 << (uVar7 & 7)) | bVar6;
    uVar7 = (uint)*param_2;
    unaff_r11 = (byte *)(uint)bVar6;
    if (0x9c < uVar7 - 0x15) goto LAB_0c20d5c4;
    if ((int)uVar7 <= (int)unaff_r9) goto LAB_0c20d5c4;
    uVar7 = uVar7 * iVar2 + unaff_r9;
    iVar12 = ((int)uVar7 >> 3) + 1;
    bVar6 = param_2[iVar12];
    param_2[iVar12] = (byte)(1 << (uVar7 & 7)) | bVar6;
    uVar7 = (uint)*param_2;
    unaff_r11 = (byte *)(uint)bVar6;
    if (0x9c < uVar7 - 0x15) goto LAB_0c20d5c4;
    if ((int)uVar7 <= (int)(uVar11 + 0x10)) goto LAB_0c20d5c4;
    uVar7 = uVar7 * iVar2 + uVar11 + 0x10;
    iVar12 = ((int)uVar7 >> 3) + 1;
    unaff_r11 = (byte *)(uint)param_2[iVar12];
    iVar2 = iVar2 + 1;
    param_2[iVar12] = (byte)(1 << (uVar7 & 7)) | param_2[iVar12];
  } while (iVar2 != 9);
  do {
    uVar7 = (uint)*param_2;
    if (0x9c < uVar7 - 0x15) goto LAB_0c20d5c4;
    if ((int)uVar7 <= iVar3) goto LAB_0c20d5c4;
    iVar2 = ((int)(iVar3 * uVar7) >> 3) + 1;
    param_2[iVar2] = (byte)(1 << (iVar3 * uVar7 & 7)) | param_2[iVar2];
    uVar7 = (uint)*param_2;
    if (0x9c < uVar7 - 0x15) goto LAB_0c20d5c4;
    if ((int)uVar7 <= iVar3) goto LAB_0c20d5c4;
    uVar7 = iVar3 * uVar7 + 1;
    iVar2 = ((int)uVar7 >> 3) + 1;
    param_2[iVar2] = (byte)(1 << (uVar7 & 7)) | param_2[iVar2];
    uVar7 = (uint)*param_2;
    if (0x9c < uVar7 - 0x15) goto LAB_0c20d5c4;
    if ((int)uVar7 <= iVar3) goto LAB_0c20d5c4;
    uVar7 = iVar3 * uVar7 + 2;
    iVar2 = ((int)uVar7 >> 3) + 1;
    param_2[iVar2] = (byte)(1 << (uVar7 & 7)) | param_2[iVar2];
    uVar7 = (uint)*param_2;
    if (0x9c < uVar7 - 0x15) goto LAB_0c20d5c4;
    if ((int)uVar7 <= iVar3) goto LAB_0c20d5c4;
    uVar7 = iVar3 * uVar7 + 3;
    iVar2 = ((int)uVar7 >> 3) + 1;
    param_2[iVar2] = (byte)(1 << (uVar7 & 7)) | param_2[iVar2];
    uVar7 = (uint)*param_2;
    if (0x9c < uVar7 - 0x15) goto LAB_0c20d5c4;
    if ((int)uVar7 <= iVar3) goto LAB_0c20d5c4;
    uVar7 = iVar3 * uVar7 + 4;
    iVar2 = ((int)uVar7 >> 3) + 1;
    param_2[iVar2] = (byte)(1 << (uVar7 & 7)) | param_2[iVar2];
    uVar7 = (uint)*param_2;
    if (0x9c < uVar7 - 0x15) goto LAB_0c20d5c4;
    if ((int)uVar7 <= iVar3) goto LAB_0c20d5c4;
    uVar7 = iVar3 * uVar7 + 5;
    iVar2 = ((int)uVar7 >> 3) + 1;
    param_2[iVar2] = (byte)(1 << (uVar7 & 7)) | param_2[iVar2];
    uVar7 = (uint)*param_2;
    if (0x9c < uVar7 - 0x15) goto LAB_0c20d5c4;
    if ((int)uVar7 <= iVar3) goto LAB_0c20d5c4;
    uVar7 = iVar3 * uVar7 + 6;
    iVar2 = ((int)uVar7 >> 3) + 1;
    param_2[iVar2] = (byte)(1 << (uVar7 & 7)) | param_2[iVar2];
    uVar7 = (uint)*param_2;
    if (0x9c < uVar7 - 0x15) goto LAB_0c20d5c4;
    if ((int)uVar7 <= iVar3) goto LAB_0c20d5c4;
    uVar7 = iVar3 * uVar7 + 7;
    iVar2 = ((int)uVar7 >> 3) + 1;
    param_2[iVar2] = (byte)(1 << (uVar7 & 7)) | param_2[iVar2];
    uVar7 = (uint)*param_2;
    if (0x9c < uVar7 - 0x15) goto LAB_0c20d5c4;
    if ((int)uVar7 <= iVar3) goto LAB_0c20d5c4;
    uVar7 = iVar3 * uVar7 + 8;
    iVar2 = ((int)uVar7 >> 3) + 1;
    iVar3 = iVar3 + 1;
    param_2[iVar2] = (byte)(1 << (uVar7 & 7)) | param_2[iVar2];
  } while (uVar11 + 0x11 != iVar3);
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
LAB_0c20d3ea:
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
      if (uStack_3c != 1) goto LAB_0c20d61a;
      goto LAB_0c20d41e;
    }
    abStack_30[uStack_4c + 1] = (byte)iVar9;
    bVar6 = (byte)iVar9 + cVar1 * -2;
    if ((6 < param_1) && (abStack_30[uStack_4c] = bVar6, uStack_4c != 1)) {
      bVar6 = bVar6 + cVar1 * -2;
      abStack_30[uStack_4c - 1] = bVar6;
      iVar3 = uStack_4c - 2;
      if (iVar3 != 0) {
        bVar6 = bVar6 + cVar1 * -2;
        goto LAB_0c20d3ea;
      }
    }
  }
  abStack_30[0] = 6;
LAB_0c20d41e:
  abStack_30[0] = 6;
  uVar7 = 0;
  pbStack_40 = abStack_30;
  iVar3 = 1;
  uStack_50 = uVar11;
LAB_0c20d430:
  unaff_r9 = 1;
  unaff_r11 = abStack_30 + 1;
  uVar8 = uVar7;
  if (uStack_3c == 1) goto LAB_0c20d5a0;
  do {
    uVar11 = unaff_r9;
    pbVar13 = unaff_r11;
    if (uVar7 == 0) goto LAB_0c20d5de;
LAB_0c20d446:
    bVar6 = *pbVar13;
    uVar8 = (uint)*pbStack_40;
    uVar5 = bVar6 - 2;
    iVar2 = uVar8 - 2;
    unaff_r9 = uVar11;
    unaff_r11 = pbVar13;
    if (iVar2 < 0) goto LAB_0c20d5c4;
    do {
      unaff_r9 = (uint)*param_2;
      uStack_34 = uVar11;
      if (0x9c < unaff_r9 - 0x15) goto LAB_0c20d5c4;
      if ((int)unaff_r9 <= iVar2) goto LAB_0c20d5c4;
      if (unaff_r9 <= uVar5) goto LAB_0c20d5c4;
      uVar10 = unaff_r9 * uVar5 + iVar2;
      iVar9 = ((int)uVar10 >> 3) + 1;
      unaff_r11 = (byte *)(uint)param_2[iVar9];
      param_2[iVar9] = (byte)(iVar3 << (uVar10 & 7)) | param_2[iVar9];
      unaff_r9 = (uint)*param_2;
      if (0x9c < unaff_r9 - 0x15) goto LAB_0c20d5c4;
      if ((int)unaff_r9 <= (int)(uVar8 - 1)) goto LAB_0c20d5c4;
      if ((int)unaff_r9 <= (int)uVar5) goto LAB_0c20d5c4;
      uVar10 = unaff_r9 * uVar5 + (uVar8 - 1);
      iVar9 = ((int)uVar10 >> 3) + 1;
      unaff_r11 = (byte *)(uint)param_2[iVar9];
      param_2[iVar9] = (byte)(iVar3 << (uVar10 & 7)) | param_2[iVar9];
      unaff_r9 = (uint)*param_2;
      if (0x9c < unaff_r9 - 0x15) goto LAB_0c20d5c4;
      if (unaff_r9 <= uVar8) goto LAB_0c20d5c4;
      if ((int)unaff_r9 <= (int)uVar5) goto LAB_0c20d5c4;
      uVar10 = unaff_r9 * uVar5 + uVar8;
      iVar9 = ((int)uVar10 >> 3) + 1;
      unaff_r11 = (byte *)(uint)param_2[iVar9];
      param_2[iVar9] = (byte)(iVar3 << (uVar10 & 7)) | param_2[iVar9];
      unaff_r9 = (uint)*param_2;
      if (0x9c < unaff_r9 - 0x15) goto LAB_0c20d5c4;
      if (unaff_r9 <= uVar8 + 1) goto LAB_0c20d5c4;
      if ((int)unaff_r9 <= (int)uVar5) goto LAB_0c20d5c4;
      uVar10 = unaff_r9 * uVar5 + uVar8 + 1;
      iVar9 = ((int)uVar10 >> 3) + 1;
      unaff_r11 = (byte *)(uint)param_2[iVar9];
      param_2[iVar9] = (byte)(iVar3 << (uVar10 & 7)) | param_2[iVar9];
      unaff_r9 = (uint)*param_2;
      if (0x9c < unaff_r9 - 0x15) goto LAB_0c20d5c4;
      if (unaff_r9 <= uVar8 + 2) goto LAB_0c20d5c4;
      if ((int)unaff_r9 <= (int)uVar5) goto LAB_0c20d5c4;
      uVar10 = unaff_r9 * uVar5 + uVar8 + 2;
      iVar9 = ((int)uVar10 >> 3) + 1;
      unaff_r11 = (byte *)(uint)param_2[iVar9];
      uVar5 = uVar5 + 1;
      param_2[iVar9] = (byte)(iVar3 << (uVar10 & 7)) | param_2[iVar9];
    } while (bVar6 + 3 != uVar5);
    unaff_r9 = uVar11 + 1;
    unaff_r11 = pbVar13 + 1;
    uVar8 = uVar7;
  } while (unaff_r9 != uStack_3c);
LAB_0c20d5a0:
  while( true ) {
    pbStack_40 = pbStack_40 + 1;
    uVar7 = uVar8 + 1;
    uVar11 = uStack_50;
    if (uVar7 != uStack_3c) break;
LAB_0c20d61a:
    if (param_1 < 7) {
      return;
    }
    uVar7 = uVar11 + 6;
    if ((*param_2 - 0x15 < 0x9d) && ((int)uVar7 < (int)(uint)*param_2)) {
      iVar3 = ((int)uVar7 >> 3) + 1;
      param_2[iVar3] = (byte)(1 << (uVar7 & 7)) | param_2[iVar3];
      uVar8 = uVar11 + 7;
      if ((*param_2 - 0x15 < 0x9d) && ((int)uVar8 < (int)(uint)*param_2)) {
        iVar3 = ((int)uVar8 >> 3) + 1;
        param_2[iVar3] = (byte)(1 << (uVar8 & 7)) | param_2[iVar3];
        uVar11 = uVar11 + 8;
        if ((*param_2 - 0x15 < 0x9d) && ((int)uVar11 < (int)(uint)*param_2)) {
          iVar3 = ((int)uVar11 >> 3) + 1;
          param_2[iVar3] = (byte)(1 << (uVar11 & 7)) | param_2[iVar3];
          uVar5 = (uint)*param_2;
          if ((uVar5 - 0x15 < 0x9d) && ((int)uVar7 < (int)uVar5)) {
            iVar3 = ((int)(uVar5 + uVar7) >> 3) + 1;
            param_2[iVar3] = (byte)(1 << (uVar5 + uVar7 & 7)) | param_2[iVar3];
            uVar5 = (uint)*param_2;
            if ((uVar5 - 0x15 < 0x9d) && ((int)uVar8 < (int)uVar5)) {
              iVar3 = ((int)(uVar5 + uVar8) >> 3) + 1;
              param_2[iVar3] = (byte)(1 << (uVar5 + uVar8 & 7)) | param_2[iVar3];
              uVar5 = (uint)*param_2;
              if ((uVar5 - 0x15 < 0x9d) && ((int)uVar11 < (int)uVar5)) {
                iVar3 = ((int)(uVar5 + uVar11) >> 3) + 1;
                param_2[iVar3] = (byte)(1 << (uVar5 + uVar11 & 7)) | param_2[iVar3];
                bVar6 = *param_2;
                if ((bVar6 - 0x15 < 0x9d) && ((int)uVar7 < (int)(uint)bVar6)) {
                  uVar5 = (short)(ushort)bVar6 * 2 + uVar7;
                  iVar3 = ((int)uVar5 >> 3) + 1;
                  param_2[iVar3] = (byte)(1 << (uVar5 & 7)) | param_2[iVar3];
                  bVar6 = *param_2;
                  if ((bVar6 - 0x15 < 0x9d) && ((int)uVar8 < (int)(uint)bVar6)) {
                    uVar5 = (short)(ushort)bVar6 * 2 + uVar8;
                    iVar3 = ((int)uVar5 >> 3) + 1;
                    param_2[iVar3] = (byte)(1 << (uVar5 & 7)) | param_2[iVar3];
                    bVar6 = *param_2;
                    if ((bVar6 - 0x15 < 0x9d) && ((int)uVar11 < (int)(uint)bVar6)) {
                      uVar5 = (short)(ushort)bVar6 * 2 + uVar11;
                      iVar3 = ((int)uVar5 >> 3) + 1;
                      param_2[iVar3] = (byte)(1 << (uVar5 & 7)) | param_2[iVar3];
                      bVar6 = *param_2;
                      if ((bVar6 - 0x15 < 0x9d) && ((int)uVar7 < (int)(uint)bVar6)) {
                        uVar5 = (short)(ushort)bVar6 * 3 + uVar7;
                        iVar3 = ((int)uVar5 >> 3) + 1;
                        param_2[iVar3] = (byte)(1 << (uVar5 & 7)) | param_2[iVar3];
                        bVar6 = *param_2;
                        if ((bVar6 - 0x15 < 0x9d) && ((int)uVar8 < (int)(uint)bVar6)) {
                          uVar5 = (short)(ushort)bVar6 * 3 + uVar8;
                          iVar3 = ((int)uVar5 >> 3) + 1;
                          param_2[iVar3] = (byte)(1 << (uVar5 & 7)) | param_2[iVar3];
                          bVar6 = *param_2;
                          if ((bVar6 - 0x15 < 0x9d) && ((int)uVar11 < (int)(uint)bVar6)) {
                            uVar5 = (short)(ushort)bVar6 * 3 + uVar11;
                            iVar3 = ((int)uVar5 >> 3) + 1;
                            param_2[iVar3] = (byte)(1 << (uVar5 & 7)) | param_2[iVar3];
                            bVar6 = *param_2;
                            if ((bVar6 - 0x15 < 0x9d) && ((int)uVar7 < (int)(uint)bVar6)) {
                              uVar5 = (short)(ushort)bVar6 * 4 + uVar7;
                              iVar3 = ((int)uVar5 >> 3) + 1;
                              param_2[iVar3] = (byte)(1 << (uVar5 & 7)) | param_2[iVar3];
                              bVar6 = *param_2;
                              if ((bVar6 - 0x15 < 0x9d) && ((int)uVar8 < (int)(uint)bVar6)) {
                                uVar5 = (short)(ushort)bVar6 * 4 + uVar8;
                                iVar3 = ((int)uVar5 >> 3) + 1;
                                param_2[iVar3] = (byte)(1 << (uVar5 & 7)) | param_2[iVar3];
                                uVar5 = (uint)*param_2;
                                if ((uVar5 - 0x15 < 0x9d) && ((int)uVar11 < (int)uVar5)) {
                                  uVar5 = uVar11 + uVar5 * 4;
                                  iVar3 = ((int)uVar5 >> 3) + 1;
                                  param_2[iVar3] = (byte)(1 << (uVar5 & 7)) | param_2[iVar3];
                                  bVar6 = *param_2;
                                  if ((bVar6 - 0x15 < 0x9d) && ((int)uVar7 < (int)(uint)bVar6)) {
                                    uVar5 = (short)(ushort)bVar6 * 5 + uVar7;
                                    iVar3 = ((int)uVar5 >> 3) + 1;
                                    param_2[iVar3] = (byte)(1 << (uVar5 & 7)) | param_2[iVar3];
                                    bVar6 = *param_2;
                                    if ((bVar6 - 0x15 < 0x9d) && ((int)uVar8 < (int)(uint)bVar6)) {
                                      uVar5 = (short)(ushort)bVar6 * 5 + uVar8;
                                      iVar3 = ((int)uVar5 >> 3) + 1;
                                      param_2[iVar3] = (byte)(1 << (uVar5 & 7)) | param_2[iVar3];
                                      bVar6 = *param_2;
                                      if ((bVar6 - 0x15 < 0x9d) && ((int)uVar11 < (int)(uint)bVar6))
                                      {
                                        uVar5 = (short)(ushort)bVar6 * 5 + uVar11;
                                        iVar3 = ((int)uVar5 >> 3) + 1;
                                        param_2[iVar3] = (byte)(1 << (uVar5 & 7)) | param_2[iVar3];
                                        uVar5 = (uint)*param_2;
                                        if ((uVar5 - 0x15 < 0x9d) && ((int)uVar7 < (int)uVar5)) {
                                          iVar3 = ((int)(uVar7 * uVar5) >> 3) + 1;
                                          param_2[iVar3] =
                                               (byte)(1 << (uVar7 * uVar5 & 7)) | param_2[iVar3];
                                          uVar5 = (uint)*param_2;
                                          if ((uVar5 - 0x15 < 0x9d) && ((int)uVar7 < (int)uVar5)) {
                                            iVar3 = ((int)(uVar7 * uVar5) >> 3) + 1;
                                            param_2[iVar3] =
                                                 (byte)(1 << (uVar7 * uVar5 + 1 & 7)) |
                                                 param_2[iVar3];
                                            uVar5 = (uint)*param_2;
                                            if ((uVar5 - 0x15 < 0x9d) && ((int)uVar7 < (int)uVar5))
                                            {
                                              uVar5 = uVar7 * uVar5 + 2;
                                              iVar3 = ((int)uVar5 >> 3) + 1;
                                              param_2[iVar3] =
                                                   (byte)(1 << (uVar5 & 7)) | param_2[iVar3];
                                              uVar5 = (uint)*param_2;
                                              if ((uVar5 - 0x15 < 0x9d) && ((int)uVar7 < (int)uVar5)
                                                 ) {
                                                uVar5 = uVar7 * uVar5 + 3;
                                                iVar3 = ((int)uVar5 >> 3) + 1;
                                                param_2[iVar3] =
                                                     (byte)(1 << (uVar5 & 7)) | param_2[iVar3];
                                                uVar5 = (uint)*param_2;
                                                if ((uVar5 - 0x15 < 0x9d) &&
                                                   ((int)uVar7 < (int)uVar5)) {
                                                  uVar5 = uVar7 * uVar5 + 4;
                                                  iVar3 = ((int)uVar5 >> 3) + 1;
                                                  param_2[iVar3] =
                                                       (byte)(1 << (uVar5 & 7)) | param_2[iVar3];
                                                  uVar5 = (uint)*param_2;
                                                  if ((uVar5 - 0x15 < 0x9d) &&
                                                     ((int)uVar7 < (int)uVar5)) {
                                                    uVar7 = uVar5 * uVar7 + 5;
                                                    iVar3 = ((int)uVar7 >> 3) + 1;
                                                    param_2[iVar3] =
                                                         (byte)(1 << (uVar7 & 7)) | param_2[iVar3];
                                                    uVar7 = (uint)*param_2;
                                                    if ((uVar7 - 0x15 < 0x9d) &&
                                                       ((int)uVar8 < (int)uVar7)) {
                                                      iVar3 = ((int)(uVar8 * uVar7) >> 3) + 1;
                                                      param_2[iVar3] =
                                                           (byte)(1 << (uVar8 * uVar7 & 7)) |
                                                           param_2[iVar3];
                                                      uVar7 = (uint)*param_2;
                                                      if ((uVar7 - 0x15 < 0x9d) &&
                                                         ((int)uVar8 < (int)uVar7)) {
                                                        uVar7 = uVar8 * uVar7 + 1;
                                                        iVar3 = ((int)uVar7 >> 3) + 1;
                                                        param_2[iVar3] =
                                                             (byte)(1 << (uVar7 & 7)) |
                                                             param_2[iVar3];
                                                        uVar7 = (uint)*param_2;
                                                        if ((uVar7 - 0x15 < 0x9d) &&
                                                           ((int)uVar8 < (int)uVar7)) {
                                                          uVar7 = uVar8 * uVar7 + 2;
                                                          iVar3 = ((int)uVar7 >> 3) + 1;
                                                          param_2[iVar3] =
                                                               (byte)(1 << (uVar7 & 7)) |
                                                               param_2[iVar3];
                                                          uVar7 = (uint)*param_2;
                                                          if ((uVar7 - 0x15 < 0x9d) &&
                                                             ((int)uVar8 < (int)uVar7)) {
                                                            uVar7 = uVar8 * uVar7 + 3;
                                                            iVar3 = ((int)uVar7 >> 3) + 1;
                                                            param_2[iVar3] =
                                                                 (byte)(1 << (uVar7 & 7)) |
                                                                 param_2[iVar3];
                                                            uVar7 = (uint)*param_2;
                                                            if ((uVar7 - 0x15 < 0x9d) &&
                                                               ((int)uVar8 < (int)uVar7)) {
                                                              uVar7 = uVar8 * uVar7 + 4;
                                                              iVar3 = ((int)uVar7 >> 3) + 1;
                                                              param_2[iVar3] =
                                                                   (byte)(1 << (uVar7 & 7)) |
                                                                   param_2[iVar3];
                                                              uVar7 = (uint)*param_2;
                                                              if ((uVar7 - 0x15 < 0x9d) &&
                                                                 ((int)uVar8 < (int)uVar7)) {
                                                                uVar7 = uVar8 * uVar7 + 5;
                                                                iVar3 = ((int)uVar7 >> 3) + 1;
                                                                param_2[iVar3] =
                                                                     (byte)(1 << (uVar7 & 7)) |
                                                                     param_2[iVar3];
                                                                uVar7 = (uint)*param_2;
                                                                if ((uVar7 - 0x15 < 0x9d) &&
                                                                   ((int)uVar11 < (int)uVar7)) {
                                                                  iVar3 = ((int)(uVar11 * uVar7) >>
                                                                          3) + 1;
                                                                  param_2[iVar3] =
                                                                       (byte)(1 << (uVar11 * uVar7 &
                                                                                   7)) |
                                                                       param_2[iVar3];
                                                                  uVar7 = (uint)*param_2;
                                                                  if ((uVar7 - 0x15 < 0x9d) &&
                                                                     ((int)uVar11 < (int)uVar7)) {
                                                                    iVar3 = ((int)(uVar11 * uVar7)
                                                                            >> 3) + 1;
                                                                    param_2[iVar3] =
                                                                         (byte)(1 << (uVar11 * uVar7
                                                                                      + 1 & 7)) |
                                                                         param_2[iVar3];
                                                                    uVar7 = (uint)*param_2;
                                                                    if ((uVar7 - 0x15 < 0x9d) &&
                                                                       ((int)uVar11 < (int)uVar7)) {
                                                                      iVar3 = ((int)(uVar11 * uVar7)
                                                                              >> 3) + 1;
                                                                      param_2[iVar3] =
                                                                           (byte)(1 << (uVar11 * 
                                                  uVar7 + 2 & 7)) | param_2[iVar3];
                                                  uVar7 = (uint)*param_2;
                                                  if ((uVar7 - 0x15 < 0x9d) &&
                                                     ((int)uVar11 < (int)uVar7)) {
                                                    iVar3 = ((int)(uVar11 * uVar7) >> 3) + 1;
                                                    param_2[iVar3] =
                                                         (byte)(1 << (uVar11 * uVar7 + 3 & 7)) |
                                                         param_2[iVar3];
                                                    uVar7 = (uint)*param_2;
                                                    if ((uVar7 - 0x15 < 0x9d) &&
                                                       ((int)uVar11 < (int)uVar7)) {
                                                      uVar7 = uVar11 * uVar7 + 4;
                                                      iVar3 = ((int)uVar7 >> 3) + 1;
                                                      param_2[iVar3] =
                                                           (byte)(1 << (uVar7 & 7)) | param_2[iVar3]
                                                      ;
                                                      uVar7 = (uint)*param_2;
                                                      if ((uVar7 - 0x15 < 0x9d) &&
                                                         ((int)uVar11 < (int)uVar7)) {
                                                        uVar11 = uVar11 * uVar7 + 5;
                                                        iVar3 = ((int)uVar11 >> 3) + 1;
                                                        param_2[iVar3] =
                                                             (byte)(1 << (uVar11 & 7)) |
                                                             param_2[iVar3];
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
LAB_0c20d5c4:
    param_2 = (byte *)0x2cbda4e4;
    uVar7 = 0x2cd8620c;
    func_0x0c596c78(3,0x2cbdfac8,0x32f,0x2cd8620c,0x2cbda4e4,0x2cbdfd7c);
    func_0x0c595d28();
    iVar3 = extraout_r1;
LAB_0c20d5de:
    do {
      uVar11 = unaff_r9;
      pbVar13 = unaff_r11;
      if (uStack_44 != unaff_r9) goto LAB_0c20d446;
      unaff_r9 = uStack_44 + 1;
      unaff_r11 = unaff_r11 + 1;
      uVar8 = uVar7;
    } while (uStack_3c != unaff_r9);
  }
  uVar11 = 0;
  pbVar13 = abStack_30;
  if (uStack_4c == uVar8) goto LAB_0c20d430;
  goto LAB_0c20d446;
}


