/* Tue @ 0xc7f5cb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * Tue(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  uint unaff_r4;
  
  uVar1 = _DAT_0c7f5ce0;
  *param_1 = _DAT_0c7f5ce0;
  if (-1 < (int)((uint)*(byte *)(param_1 + 3) << 0x1f)) {
    return param_1;
  }
  func_0x0c6888b8(param_1[5],param_1[3] & 0xfffffffe,uVar1,(uint)*(byte *)(param_1 + 3) << 0x1f,
                  (param_2 >> (unaff_r4 & 0x1f) | param_2 << 0x20 - (unaff_r4 & 0x1f)) >> 0x12);
  return param_1;
}

