// FUN_0c88ce28 @ 0xc88ce28  (thumb)

undefined4 * FUN_0c88ce28(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char in_NG;
  
  *param_1 = param_3;
  if (in_NG == '\0') {
    FUN_0c688864(param_1,0x18);
    return param_1;
  }
  FUN_0c688864(param_1[4],param_1[2] & 0xfffffffe);
  FUN_0c688864(param_1,0x18);
  return param_1;
}


