// quick_cmd_carry_out_13 @ 0xc53eb7c  (thumb)

undefined4 *
quick_cmd_carry_out_13(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2cdbb258;
  if (-1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1f)) {
    return param_1;
  }
  FUN_0c9c1eac(param_1[3],param_1[1] & 0xfffffffe,0x2cdbb258,(uint)*(byte *)(param_1 + 1) << 0x1f,
               param_4);
  return param_1;
}


