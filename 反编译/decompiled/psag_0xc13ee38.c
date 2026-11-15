/* psag @ 0xc13ee38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void psag(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int unaff_r4;
  uint *unaff_r5;
  
  param_3 = param_3 - _DAT_0c13ee6c *
                      (uint)((ulonglong)_DAT_0c13ee68 * (ulonglong)(param_3 >> 10) >> 0x27);
  if (param_3 <= uRam0c13ee70) {
    param_3 = param_3 + 1000000000;
  }
  *unaff_r5 = param_3;
  *(uint *)(unaff_r4 + 0x34) =
       param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
       param_3 >> 0x18;
  return;
}

