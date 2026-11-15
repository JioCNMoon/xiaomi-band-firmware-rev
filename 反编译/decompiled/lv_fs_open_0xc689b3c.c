/* lv_fs_open @ 0xc689b3c */

uint lv_fs_open(uint param_1,undefined4 param_2,byte *param_3)

{
  uint uVar1;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint in_r12;
  int in_lr;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
  while( true ) {
    if (!(bool)in_ZR && in_NG == in_OV) {
      return 0xffffffff;
    }
    param_3 = param_3 + 1;
    *(byte **)(in_lr + 0xc) = param_3;
    param_1 = in_r12 + param_1 * 10;
    in_r12 = *param_3 - 0x30;
    if (9 < (in_r12 & 0xff)) break;
    uVar1 = (uint)((ulonglong)unaff_r4 * (ulonglong)(unaff_r5 - in_r12) >> 0x23);
    in_OV = SBORROW4(param_1,uVar1);
    in_NG = (int)(param_1 - uVar1) < 0;
    in_ZR = param_1 == uVar1;
  }
  if (unaff_r6 != 0) {
    param_1 = -param_1;
  }
  return param_1;
}

