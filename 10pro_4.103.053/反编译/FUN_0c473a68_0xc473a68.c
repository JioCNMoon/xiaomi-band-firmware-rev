// FUN_0c473a68 @ 0xc473a68  (thumb)

undefined4 *
FUN_0c473a68(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2cdaf2ec;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f)) {
    FUN_0c447cf0(param_1);
    return param_1;
  }
  FUN_0c9c1eac(param_1[0x2d],param_1[0x2b] & 0xfffffffe,0x2cdaf2ec,
               (uint)*(byte *)(param_1 + 0x2b) << 0x1f,param_4);
  FUN_0c447cf0(param_1);
  return param_1;
}


