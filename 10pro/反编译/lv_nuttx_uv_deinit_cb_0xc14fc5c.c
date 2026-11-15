// lv_nuttx_uv_deinit_cb @ 0xc14fc5c  (FUN_0c3a2658)

undefined4 *
lv_nuttx_uv_deinit_cb(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2ccca884;
  if ((int)((uint)*(byte *)(param_1 + 3) << 0x1f) < 0) {
    func_0x0c688864(param_1[5],param_1[3] & 0xfffffffe,0x2ccca884,
                    (uint)*(byte *)(param_1 + 3) << 0x1f,param_4);
  }
  *param_1 = 0x2ccca72c;
  func_0x0c15ca48(param_1);
  return param_1;
}


