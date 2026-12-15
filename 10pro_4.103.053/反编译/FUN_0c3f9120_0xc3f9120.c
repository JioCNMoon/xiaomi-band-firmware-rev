// FUN_0c3f9120 @ 0xc3f9120  (thumb)

undefined4 *
FUN_0c3f9120(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2cdaab64;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x2e) << 0x1f)) {
    FUN_0c447cf0(param_1);
    return param_1;
  }
  FUN_0c9c1eac(param_1[0x30],param_1[0x2e] & 0xfffffffe,0x2cdaab64,
               (uint)*(byte *)(param_1 + 0x2e) << 0x1f,param_4);
  FUN_0c447cf0(param_1);
  return param_1;
}


