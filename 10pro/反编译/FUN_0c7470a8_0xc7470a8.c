// FUN_0c7470a8 @ 0xc7470a8  (thumb)

undefined4 FUN_0c7470a8(uint param_1,int *param_2,int param_3,uint param_4)

{
  uint uVar1;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    uVar1 = *(uint *)(param_3 + 1);
    *param_2 = param_3 + 5;
    param_4 = (uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
              uVar1 >> 0x18) + param_3 + 5;
    if (param_1 < param_4) {
      return 4;
    }
  }
  param_2[1] = param_4;
  return 0;
}


