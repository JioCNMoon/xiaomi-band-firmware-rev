// FUN_0c3e2290 @ 0xc3e2290  (thumb)

undefined4 *
FUN_0c3e2290(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2cda9c5c;
  if (param_1[1] != 0) {
    FUN_0c390bcc();
  }
  param_1[1] = 0;
  FUN_0c9c2d70(param_1 + 2,0x2ccef414);
  param_1[5] = 0x1e;
  if (-1 < (int)((uint)*(byte *)(param_1 + 2) << 0x1f)) {
    return param_1;
  }
  FUN_0c9c1eac(param_1[4],param_1[2] & 0xfffffffe,0x1e,(uint)*(byte *)(param_1 + 2) << 0x1f,param_4)
  ;
  return param_1;
}


