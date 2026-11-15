/* keepScreenOn @ 0xc6904ac */

undefined4
keepScreenOn(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            short param_6,int param_7,int param_8,int param_9,undefined4 param_10,int param_11,
            int *param_12)

{
  short sVar1;
  short sVar2;
  int unaff_r4;
  int iVar3;
  short *unaff_r6;
  int unaff_r7;
  short unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  while( true ) {
    param_2 = (short)unaff_r4 * 0xd1b + param_2;
    if (param_5 < param_2) {
      return 0;
    }
    iVar3 = param_2 / unaff_r7;
    if (iVar3 < unaff_r11) {
      sVar2 = (short)((param_2 - unaff_r7 * iVar3) / param_7);
    }
    else {
      sVar2 = 0x7fff;
      iVar3 = param_9;
    }
    param_12[1] = iVar3;
    *unaff_r6 = 0x7fff - sVar2;
    unaff_r8 = unaff_r8 + param_6;
    param_12[0xa1] = iVar3 + 1;
    param_11 = param_11 + 1;
    unaff_r6[0xa0] = sVar2;
    if (unaff_r9 <= param_11) break;
    sVar2 = unaff_r8 + (short)(param_8 * (short)param_11 + 0x4000 >> 0xf);
    unaff_r4 = (int)sVar2;
    sVar1 = func_0x0c690346(unaff_r4 * 0x61 >> 2);
    iVar3 = func_0x0c690346(unaff_r10 * ((int)sVar2 * (int)sVar2 >> 0xf) +
                            (unaff_r10 * ((int)sVar2 * (int)sVar2 & 0x7fffU) >> 0xf));
    param_2 = sVar1 * 0x68cd + iVar3 * 0x11ec;
    unaff_r6 = unaff_r6 + 1;
    param_12 = param_12 + 1;
  }
  return 0;
}

