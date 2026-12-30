// FUN_0c1ca090 @ 0xc1ca090  (thumb)

undefined4 FUN_0c1ca090(uint param_1,uint *param_2,int param_3)

{
  uint uVar1;
  undefined4 *unaff_r4;
  uint unaff_r5;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
LAB_0c1ca0e4:
    *param_2 = 0;
  }
  else {
    uVar1 = param_3 + 2;
    param_1 = param_1 | (*(byte *)(param_3 + 1) & 0x7f) << 7;
    if ((*(byte *)(param_3 + 1) & 0x80) != 0) {
      if (unaff_r5 <= uVar1) goto LAB_0c1ca0e4;
      uVar1 = param_3 + 3;
      param_1 = param_1 | (*(byte *)(param_3 + 2) & 0x7f) << 0xe;
      if ((*(byte *)(param_3 + 2) & 0x80) != 0) {
        if (unaff_r5 <= uVar1) goto LAB_0c1ca0e4;
        uVar1 = param_3 + 4;
        param_1 = param_1 | (*(byte *)(param_3 + 3) & 0x7f) << 0x15;
        if ((*(byte *)(param_3 + 3) & 0x80) != 0) {
          if ((unaff_r5 <= uVar1) || (*(char *)(param_3 + 4) < '\0')) goto LAB_0c1ca0e4;
          uVar1 = param_3 + 5;
          param_1 = param_1 | (uint)*(byte *)(param_3 + 4) << 0x1c;
        }
      }
    }
    *param_2 = param_1;
    if (-1 < (int)(uVar1 - param_3)) {
      unaff_r4[2] = unaff_r4[2] + (uVar1 - param_3);
      return 0;
    }
  }
  if (unaff_r4[7] == 0) {
    FUN_0c1c9e88(*unaff_r4,0x2cb3af00);
  }
  unaff_r4[7] = 0xffffffff;
  return 0xffffffff;
}


