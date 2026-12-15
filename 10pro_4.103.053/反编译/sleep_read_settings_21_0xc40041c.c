// sleep_read_settings_21 @ 0xc40041c  (thumb)

undefined4 *
sleep_read_settings_21(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2cdab1e4;
  if (-1 < (int)((uint)*(byte *)(param_1 + 3) << 0x1f)) {
    return param_1;
  }
  FUN_0c9c1eac(param_1[5],param_1[3] & 0xfffffffe,0x2cdab1e4,(uint)*(byte *)(param_1 + 3) << 0x1f,
               param_4);
  return param_1;
}


