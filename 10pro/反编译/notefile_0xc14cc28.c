// notefile @ 0xc14cc28  (thumb)

undefined4 * notefile(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
    FUN_0c688864(param_1[10],param_1[8] & 0xfffffffe,0x2ccca4bc,(uint)*(byte *)(param_1 + 8) << 0x1f
                 ,param_4);
  }
  *param_1 = 0x2ccca37c;
  FUN_0c150fa0(param_1 + 1);
  FUN_0c688864(param_1,0x34);
  return param_1;
}


