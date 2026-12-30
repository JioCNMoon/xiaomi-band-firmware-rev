// FUN_0c3bf1b2 @ 0xc3bf1b2  (thumb)

void FUN_0c3bf1b2(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  ushort unaff_r9;
  uint unaff_r10;
  int iVar5;
  int iVar6;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
code_r0x0c3bf1b2:
  *(short *)(unaff_r7 + 0xd) = (short)param_2;
  if (!(bool)in_ZR && in_NG == in_OV) goto LAB_0c3bf2e0;
  if (param_4 <= (short)unaff_r7[0xf]) {
    uVar1 = *(ushort *)(unaff_r4 + 0x82);
    unaff_r7[0x37] = *(int *)(unaff_r6 + 8);
    iVar4 = (int)(short)((short)(unaff_r5 + unaff_r10) -
                        uVar1 * (short)((int)(unaff_r5 + unaff_r10) / (int)(uint)uVar1));
    iVar5 = unaff_r4 + ((int)((uint)*(byte *)(unaff_r6 + 0x1a) << 0x1b) >> 0x1f) * -2;
    iVar6 = (int)*(short *)(iVar5 + 0x6c);
    sVar2 = *(short *)(unaff_r4 + 0x16);
    unaff_r7[1] = (*(short *)(*(int *)(unaff_r6 + 4) + iVar4 * 2) - iVar6) * unaff_r7[2];
    sVar3 = ((short)unaff_r7[4] + sVar2 + (short)unaff_r7[7]) -
            (short)(unaff_r7[1] / (*(short *)(iVar5 + 0x70) - iVar6));
    if (*(short *)((int)unaff_r7 + 0x36) <= sVar3) {
      sVar3 = *(short *)((int)unaff_r7 + 0x36);
    }
    *(short *)(unaff_r7 + 10) = (short)param_4;
    *(short *)(unaff_r7 + 0xb) = (short)param_2;
    unaff_r7[0x13] = (int)(unaff_r7 + 10);
    unaff_r7[0x14] = (int)(unaff_r7 + 0x22);
    unaff_r7[0x21] = unaff_r6;
    iVar5 = *(int *)(unaff_r6 + 4);
    *(short *)((int)unaff_r7 + 0x32) = sVar3;
    *(short *)((int)unaff_r7 + 0x2a) = sVar2 + (short)unaff_r7[7];
    unaff_r7[0x20] = (int)*(short *)(iVar5 + iVar4 * 2);
    unaff_r7[0x1d] = 0x80000;
    FUN_0c1c0ad4();
    inquire_list_num();
    FUN_0c1c0ad4();
    unaff_r7[0x1d] = 0x50000;
    sVar2 = *(short *)(*(int *)(unaff_r6 + 4) + iVar4 * 2);
    if (sVar2 == 0x7fff) goto LAB_0c3bf2e0;
    if (*(short *)(unaff_r4 + ((int)((uint)*(byte *)(unaff_r6 + 0x1a) << 0x1b) >> 0x1f) * -2 + 0x6c)
        == sVar2) goto LAB_0c3bf2e0;
    unaff_r7[0x13] = (int)(unaff_r7 + 0xc);
    unaff_r7[0x14] = (int)(unaff_r7 + 0x36);
    unaff_r7[0x21] = unaff_r6;
    unaff_r7[0x20] = (int)*(short *)(*(int *)(unaff_r6 + 4) + iVar4 * 2);
    FUN_0c1c0ad4();
    inquire_list_num();
    FUN_0c1c0ad4();
    goto LAB_0c3bf2e0;
  }
  do {
    unaff_r9 = unaff_r9 + 1;
    if ((uint)*(ushort *)(unaff_r4 + 0x82) <= (uint)unaff_r9) {
      *(int *)(unaff_r8 + 0xc) = unaff_r7[9];
      return;
    }
    unaff_r10 = (uint)unaff_r9;
    unaff_r6 = *(int *)(unaff_r4 + 0x2c);
    param_4 = (int)(short)((short)((int)(unaff_r10 * *unaff_r7) /
                                  (int)(uint)*(ushort *)(unaff_r4 + 0x82)) +
                          *(short *)(unaff_r4 + 0x14) + (short)unaff_r7[3]);
    unaff_r7[0x1e] = unaff_r10;
    for (; unaff_r6 != 0; unaff_r6 = *(int *)(unaff_r6 + *(int *)(unaff_r4 + 0x24))) {
      unaff_r5 = *(byte *)(unaff_r6 + 0x1a) & 1;
      if ((*(byte *)(unaff_r6 + 0x1a) & 1) == 0) {
        if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x88) << 0x1c)) {
          unaff_r5 = (uint)*(short *)(unaff_r6 + 0x18);
        }
        sVar2 = (short)param_4 + (short)unaff_r7[8];
        unaff_r7[5] = (int)sVar2;
        iVar4 = (int)(short)unaff_r7[0xe];
        param_2 = (int)(short)((sVar2 - (short)unaff_r7[6]) + -1);
        in_OV = SBORROW4(iVar4,param_2);
        in_NG = iVar4 - param_2 < 0;
        in_ZR = iVar4 == param_2;
        *(short *)(unaff_r7 + 0xc) = (short)param_4;
        goto code_r0x0c3bf1b2;
      }
      unaff_r7[5] = param_4;
LAB_0c3bf2e0:
      param_4 = unaff_r7[5];
    }
  } while( true );
}


