// sleep_read_settings_16 @ 0xc400354  (thumb)

undefined4 *
sleep_read_settings_16(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2cdab3b8;
  if (-1 < (int)((uint)*(byte *)(param_1 + 2) << 0x1f)) {
    return param_1;
  }
  FUN_0c9c1eac(param_1[4],param_1[2] & 0xfffffffe,0x2cdab3b8,(uint)*(byte *)(param_1 + 2) << 0x1f,
               param_4);
  return param_1;
}


