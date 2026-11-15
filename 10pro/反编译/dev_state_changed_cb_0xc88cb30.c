// dev_state_changed_cb @ 0xc88cb30  (FUN_0c3a2658)

undefined4 *
dev_state_changed_cb(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2cdb1e1c;
  if (-1 < (int)((uint)*(byte *)(param_1 + 3) << 0x1f)) {
    return param_1;
  }
  func_0x0c688864(param_1[5],param_1[3] & 0xfffffffe,0x2cdb1e1c,(uint)*(byte *)(param_1 + 3) << 0x1f
                  ,param_4);
  return param_1;
}


