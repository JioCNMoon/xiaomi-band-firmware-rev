// page_set_shown_state @ 0xc88cbd0  (FUN_0c3a2658)

undefined4 *
page_set_shown_state(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2cdb20ec;
  if (-1 < (int)((uint)*(byte *)(param_1 + 2) << 0x1f)) {
    return param_1;
  }
  func_0x0c688864(param_1[4],param_1[2] & 0xfffffffe,0x2cdb20ec,(uint)*(byte *)(param_1 + 2) << 0x1f
                  ,param_4);
  return param_1;
}


