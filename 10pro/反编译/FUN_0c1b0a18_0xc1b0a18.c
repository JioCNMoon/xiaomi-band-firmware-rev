// FUN_0c1b0a18 @ 0xc1b0a18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1b0a18(int param_1,uint param_2,uint param_3,byte *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r4;
  uint uVar4;
  int iVar5;
  int *unaff_r7;
  uint uVar6;
  uint unaff_r9;
  int iVar7;
  byte *unaff_r11;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  while( true ) {
    if (param_2 == unaff_r4) {
      iVar5 = *unaff_r7;
      if (6 < unaff_r7[2]) {
        uVar2 = iVar5 + 6;
        if (0x9c < *param_4 - 0x15) goto LAB_0c1b0a32;
        if ((int)(uint)*param_4 <= (int)uVar2) goto LAB_0c1b0a32;
        iVar7 = ((int)uVar2 >> 3) + 1;
        param_4[iVar7] = (byte)(1 << (uVar2 & 7)) | param_4[iVar7];
        uVar3 = iVar5 + 7;
        if (0x9c < *param_4 - 0x15) goto LAB_0c1b0a32;
        if ((int)(uint)*param_4 <= (int)uVar3) goto LAB_0c1b0a32;
        iVar7 = ((int)uVar3 >> 3) + 1;
        param_4[iVar7] = (byte)(1 << (uVar3 & 7)) | param_4[iVar7];
        uVar6 = iVar5 + 8;
        if (0x9c < *param_4 - 0x15) goto LAB_0c1b0a32;
        if ((int)(uint)*param_4 <= (int)uVar6) goto LAB_0c1b0a32;
        iVar5 = ((int)uVar6 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar6 & 7)) | param_4[iVar5];
        uVar4 = (uint)*param_4;
        if (0x9c < uVar4 - 0x15) goto LAB_0c1b0a32;
        if ((int)uVar4 <= (int)uVar2) goto LAB_0c1b0a32;
        iVar5 = ((int)(uVar4 + uVar2) >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar4 + uVar2 & 7)) | param_4[iVar5];
        uVar4 = (uint)*param_4;
        if (0x9c < uVar4 - 0x15) goto LAB_0c1b0a32;
        if ((int)uVar4 <= (int)uVar3) goto LAB_0c1b0a32;
        iVar5 = ((int)(uVar4 + uVar3) >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar4 + uVar3 & 7)) | param_4[iVar5];
        uVar4 = (uint)*param_4;
        if (0x9c < uVar4 - 0x15) goto LAB_0c1b0a32;
        if ((int)uVar4 <= (int)uVar6) goto LAB_0c1b0a32;
        iVar5 = ((int)(uVar4 + uVar6) >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar4 + uVar6 & 7)) | param_4[iVar5];
        bVar1 = *param_4;
        if (0x9c < bVar1 - 0x15) goto LAB_0c1b0a32;
        if ((int)(uint)bVar1 <= (int)uVar2) goto LAB_0c1b0a32;
        uVar4 = (short)(ushort)bVar1 * 2 + uVar2;
        iVar5 = ((int)uVar4 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar4 & 7)) | param_4[iVar5];
        bVar1 = *param_4;
        if (0x9c < bVar1 - 0x15) goto LAB_0c1b0a32;
        if ((int)(uint)bVar1 <= (int)uVar3) goto LAB_0c1b0a32;
        uVar4 = (short)(ushort)bVar1 * 2 + uVar3;
        iVar5 = ((int)uVar4 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar4 & 7)) | param_4[iVar5];
        bVar1 = *param_4;
        if (0x9c < bVar1 - 0x15) goto LAB_0c1b0a32;
        if ((int)(uint)bVar1 <= (int)uVar6) goto LAB_0c1b0a32;
        uVar4 = (short)(ushort)bVar1 * 2 + uVar6;
        iVar5 = ((int)uVar4 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar4 & 7)) | param_4[iVar5];
        bVar1 = *param_4;
        if (0x9c < bVar1 - 0x15) goto LAB_0c1b0a32;
        if ((int)(uint)bVar1 <= (int)uVar2) goto LAB_0c1b0a32;
        uVar4 = (short)(ushort)bVar1 * 3 + uVar2;
        iVar5 = ((int)uVar4 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar4 & 7)) | param_4[iVar5];
        bVar1 = *param_4;
        if (0x9c < bVar1 - 0x15) goto LAB_0c1b0a32;
        if ((int)(uint)bVar1 <= (int)uVar3) goto LAB_0c1b0a32;
        uVar4 = (short)(ushort)bVar1 * 3 + uVar3;
        iVar5 = ((int)uVar4 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar4 & 7)) | param_4[iVar5];
        bVar1 = *param_4;
        if (0x9c < bVar1 - 0x15) goto LAB_0c1b0a32;
        if ((int)(uint)bVar1 <= (int)uVar6) goto LAB_0c1b0a32;
        uVar4 = (short)(ushort)bVar1 * 3 + uVar6;
        iVar5 = ((int)uVar4 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar4 & 7)) | param_4[iVar5];
        bVar1 = *param_4;
        if (0x9c < bVar1 - 0x15) goto LAB_0c1b0a32;
        if ((int)(uint)bVar1 <= (int)uVar2) goto LAB_0c1b0a32;
        uVar4 = (short)(ushort)bVar1 * 4 + uVar2;
        iVar5 = ((int)uVar4 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar4 & 7)) | param_4[iVar5];
        bVar1 = *param_4;
        if (0x9c < bVar1 - 0x15) goto LAB_0c1b0a32;
        if ((int)(uint)bVar1 <= (int)uVar3) goto LAB_0c1b0a32;
        uVar4 = (short)(ushort)bVar1 * 4 + uVar3;
        iVar5 = ((int)uVar4 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar4 & 7)) | param_4[iVar5];
        uVar4 = (uint)*param_4;
        if (0x9c < uVar4 - 0x15) goto LAB_0c1b0a32;
        if ((int)uVar4 <= (int)uVar6) goto LAB_0c1b0a32;
        uVar4 = uVar6 + uVar4 * 4;
        iVar5 = ((int)uVar4 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar4 & 7)) | param_4[iVar5];
        bVar1 = *param_4;
        if (0x9c < bVar1 - 0x15) goto LAB_0c1b0a32;
        if ((int)(uint)bVar1 <= (int)uVar2) goto LAB_0c1b0a32;
        uVar4 = (short)(ushort)bVar1 * 5 + uVar2;
        iVar5 = ((int)uVar4 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar4 & 7)) | param_4[iVar5];
        bVar1 = *param_4;
        if (0x9c < bVar1 - 0x15) goto LAB_0c1b0a32;
        if ((int)(uint)bVar1 <= (int)uVar3) goto LAB_0c1b0a32;
        uVar4 = (short)(ushort)bVar1 * 5 + uVar3;
        iVar5 = ((int)uVar4 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar4 & 7)) | param_4[iVar5];
        bVar1 = *param_4;
        if (0x9c < bVar1 - 0x15) goto LAB_0c1b0a32;
        if ((int)(uint)bVar1 <= (int)uVar6) goto LAB_0c1b0a32;
        uVar4 = (short)(ushort)bVar1 * 5 + uVar6;
        iVar5 = ((int)uVar4 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar4 & 7)) | param_4[iVar5];
        uVar4 = (uint)*param_4;
        if (0x9c < uVar4 - 0x15) goto LAB_0c1b0a32;
        if ((int)uVar4 <= (int)uVar2) goto LAB_0c1b0a32;
        iVar5 = ((int)(uVar2 * uVar4) >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar2 * uVar4 & 7)) | param_4[iVar5];
        uVar4 = (uint)*param_4;
        if (0x9c < uVar4 - 0x15) goto LAB_0c1b0a32;
        if ((int)uVar4 <= (int)uVar2) goto LAB_0c1b0a32;
        iVar5 = ((int)(uVar2 * uVar4) >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar2 * uVar4 + 1 & 7)) | param_4[iVar5];
        uVar4 = (uint)*param_4;
        if (0x9c < uVar4 - 0x15) goto LAB_0c1b0a32;
        if ((int)uVar4 <= (int)uVar2) goto LAB_0c1b0a32;
        uVar4 = uVar2 * uVar4 + 2;
        iVar5 = ((int)uVar4 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar4 & 7)) | param_4[iVar5];
        uVar4 = (uint)*param_4;
        if (0x9c < uVar4 - 0x15) goto LAB_0c1b0a32;
        if ((int)uVar4 <= (int)uVar2) goto LAB_0c1b0a32;
        uVar4 = uVar2 * uVar4 + 3;
        iVar5 = ((int)uVar4 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar4 & 7)) | param_4[iVar5];
        uVar4 = (uint)*param_4;
        if (0x9c < uVar4 - 0x15) goto LAB_0c1b0a32;
        if ((int)uVar4 <= (int)uVar2) goto LAB_0c1b0a32;
        uVar4 = uVar2 * uVar4 + 4;
        iVar5 = ((int)uVar4 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar4 & 7)) | param_4[iVar5];
        uVar4 = (uint)*param_4;
        if (0x9c < uVar4 - 0x15) goto LAB_0c1b0a32;
        if ((int)uVar4 <= (int)uVar2) goto LAB_0c1b0a32;
        uVar2 = uVar4 * uVar2 + 5;
        iVar5 = ((int)uVar2 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar2 & 7)) | param_4[iVar5];
        uVar2 = (uint)*param_4;
        if (0x9c < uVar2 - 0x15) goto LAB_0c1b0a32;
        if ((int)uVar2 <= (int)uVar3) goto LAB_0c1b0a32;
        iVar5 = ((int)(uVar3 * uVar2) >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar3 * uVar2 & 7)) | param_4[iVar5];
        uVar2 = (uint)*param_4;
        if (0x9c < uVar2 - 0x15) goto LAB_0c1b0a32;
        if ((int)uVar2 <= (int)uVar3) goto LAB_0c1b0a32;
        uVar2 = uVar3 * uVar2 + 1;
        iVar5 = ((int)uVar2 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar2 & 7)) | param_4[iVar5];
        uVar2 = (uint)*param_4;
        if (0x9c < uVar2 - 0x15) goto LAB_0c1b0a32;
        if ((int)uVar2 <= (int)uVar3) goto LAB_0c1b0a32;
        uVar2 = uVar3 * uVar2 + 2;
        iVar5 = ((int)uVar2 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar2 & 7)) | param_4[iVar5];
        uVar2 = (uint)*param_4;
        if (0x9c < uVar2 - 0x15) goto LAB_0c1b0a32;
        if ((int)uVar2 <= (int)uVar3) goto LAB_0c1b0a32;
        uVar2 = uVar3 * uVar2 + 3;
        iVar5 = ((int)uVar2 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar2 & 7)) | param_4[iVar5];
        uVar2 = (uint)*param_4;
        if (0x9c < uVar2 - 0x15) goto LAB_0c1b0a32;
        if ((int)uVar2 <= (int)uVar3) goto LAB_0c1b0a32;
        uVar2 = uVar3 * uVar2 + 4;
        iVar5 = ((int)uVar2 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar2 & 7)) | param_4[iVar5];
        uVar2 = (uint)*param_4;
        if (0x9c < uVar2 - 0x15) goto LAB_0c1b0a32;
        if ((int)uVar2 <= (int)uVar3) goto LAB_0c1b0a32;
        uVar2 = uVar3 * uVar2 + 5;
        iVar5 = ((int)uVar2 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar2 & 7)) | param_4[iVar5];
        uVar2 = (uint)*param_4;
        if (0x9c < uVar2 - 0x15) goto LAB_0c1b0a32;
        if ((int)uVar2 <= (int)uVar6) goto LAB_0c1b0a32;
        iVar5 = ((int)(uVar6 * uVar2) >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar6 * uVar2 & 7)) | param_4[iVar5];
        uVar2 = (uint)*param_4;
        if (0x9c < uVar2 - 0x15) goto LAB_0c1b0a32;
        if ((int)uVar2 <= (int)uVar6) goto LAB_0c1b0a32;
        iVar5 = ((int)(uVar6 * uVar2) >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar6 * uVar2 + 1 & 7)) | param_4[iVar5];
        uVar2 = (uint)*param_4;
        if (0x9c < uVar2 - 0x15) goto LAB_0c1b0a32;
        if ((int)uVar2 <= (int)uVar6) goto LAB_0c1b0a32;
        iVar5 = ((int)(uVar6 * uVar2) >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar6 * uVar2 + 2 & 7)) | param_4[iVar5];
        uVar2 = (uint)*param_4;
        if (0x9c < uVar2 - 0x15) goto LAB_0c1b0a32;
        if ((int)uVar2 <= (int)uVar6) goto LAB_0c1b0a32;
        iVar5 = ((int)(uVar6 * uVar2) >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar6 * uVar2 + 3 & 7)) | param_4[iVar5];
        uVar2 = (uint)*param_4;
        if (0x9c < uVar2 - 0x15) goto LAB_0c1b0a32;
        if ((int)uVar2 <= (int)uVar6) goto LAB_0c1b0a32;
        uVar2 = uVar6 * uVar2 + 4;
        iVar5 = ((int)uVar2 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar2 & 7)) | param_4[iVar5];
        uVar2 = (uint)*param_4;
        if (0x9c < uVar2 - 0x15) goto LAB_0c1b0a32;
        if ((int)uVar2 <= (int)uVar6) goto LAB_0c1b0a32;
        uVar2 = uVar6 * uVar2 + 5;
        iVar5 = ((int)uVar2 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar2 & 7)) | param_4[iVar5];
      }
      return;
    }
    unaff_r9 = 0;
    unaff_r11 = (byte *)(unaff_r7 + 8);
    if (unaff_r7[1] != param_3) goto LAB_0c1b08b4;
    unaff_r4 = unaff_r7[5];
    unaff_r9 = 1;
    unaff_r11 = (byte *)((int)unaff_r7 + 0x21);
    param_3 = param_2;
    if (unaff_r4 != 1) break;
LAB_0c1b0a0e:
    unaff_r7[4] = unaff_r7[4] + 1;
    param_2 = param_3 + 1;
  }
LAB_0c1b08ae:
  if (param_2 == 0) goto LAB_0c1b0a4c;
LAB_0c1b08b4:
  do {
    bVar1 = *unaff_r11;
    uVar3 = (uint)*(byte *)unaff_r7[4];
    uVar2 = bVar1 - 2;
    iVar5 = uVar3 - 2;
    if (-1 < iVar5) {
      unaff_r7[6] = (int)unaff_r11;
      unaff_r7[7] = unaff_r9;
      while (((unaff_r9 = (uint)*param_4, unaff_r9 - 0x15 < 0x9d && (iVar5 < (int)unaff_r9)) &&
             (uVar2 < unaff_r9))) {
        uVar6 = unaff_r9 * uVar2 + iVar5;
        iVar7 = ((int)uVar6 >> 3) + 1;
        unaff_r11 = (byte *)(uint)param_4[iVar7];
        param_4[iVar7] = (byte)(param_1 << (uVar6 & 7)) | param_4[iVar7];
        unaff_r9 = (uint)*param_4;
        if (((0x9c < unaff_r9 - 0x15) || ((int)unaff_r9 <= (int)(uVar3 - 1))) ||
           ((int)unaff_r9 <= (int)uVar2)) break;
        uVar6 = unaff_r9 * uVar2 + (uVar3 - 1);
        iVar7 = ((int)uVar6 >> 3) + 1;
        unaff_r11 = (byte *)(uint)param_4[iVar7];
        param_4[iVar7] = (byte)(param_1 << (uVar6 & 7)) | param_4[iVar7];
        unaff_r9 = (uint)*param_4;
        if (((0x9c < unaff_r9 - 0x15) || (unaff_r9 <= uVar3)) || ((int)unaff_r9 <= (int)uVar2))
        break;
        uVar6 = unaff_r9 * uVar2 + uVar3;
        iVar7 = ((int)uVar6 >> 3) + 1;
        unaff_r11 = (byte *)(uint)param_4[iVar7];
        param_4[iVar7] = (byte)(param_1 << (uVar6 & 7)) | param_4[iVar7];
        unaff_r9 = (uint)*param_4;
        if (((0x9c < unaff_r9 - 0x15) || (unaff_r9 <= uVar3 + 1)) || ((int)unaff_r9 <= (int)uVar2))
        break;
        uVar6 = unaff_r9 * uVar2 + uVar3 + 1;
        iVar7 = ((int)uVar6 >> 3) + 1;
        unaff_r11 = (byte *)(uint)param_4[iVar7];
        param_4[iVar7] = (byte)(param_1 << (uVar6 & 7)) | param_4[iVar7];
        unaff_r9 = (uint)*param_4;
        if (((0x9c < unaff_r9 - 0x15) || (unaff_r9 <= uVar3 + 2)) || ((int)unaff_r9 <= (int)uVar2))
        break;
        uVar6 = unaff_r9 * uVar2 + uVar3 + 2;
        iVar7 = ((int)uVar6 >> 3) + 1;
        unaff_r11 = (byte *)(uint)param_4[iVar7];
        uVar2 = uVar2 + 1;
        param_4[iVar7] = (byte)(param_1 << (uVar6 & 7)) | param_4[iVar7];
        if (bVar1 + 3 == uVar2) {
          unaff_r4 = unaff_r7[5];
          unaff_r9 = unaff_r7[7] + 1;
          unaff_r11 = (byte *)(unaff_r7[6] + 1);
          param_3 = param_2;
          if (unaff_r9 == unaff_r4) goto LAB_0c1b0a0e;
          goto LAB_0c1b08ae;
        }
      }
    }
LAB_0c1b0a32:
    param_2 = 0x32f;
    uStack00000000 = 0x2cb348d4;
    uStack00000004 = 0x2cb38fc4;
    param_4 = _FUN_0c1b0a70;
    func_0x0c4c88b8(3,0x2cb38d10);
    param_1 = func_0x0c4c8438();
LAB_0c1b0a4c:
    while (unaff_r7[3] == unaff_r9) {
      unaff_r9 = unaff_r7[3] + 1;
      unaff_r4 = unaff_r7[5];
      unaff_r11 = unaff_r11 + 1;
      param_3 = param_2;
      if (unaff_r4 == unaff_r9) goto LAB_0c1b0a0e;
    }
  } while( true );
}


