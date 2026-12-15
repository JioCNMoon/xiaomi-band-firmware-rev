// sleep_read_settings @ 0xc40041d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
sleep_read_settings(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_0c400440;
  *param_1 = _DAT_0c400440;
  if ((int)((uint)*(byte *)(param_1 + 3) << 0x1f) < 0) {
    func_0x0c9c1eac(param_1[5],param_1[3] & 0xfffffffe,uVar1,(uint)*(byte *)(param_1 + 3) << 0x1f,
                    param_4);
    return param_1;
  }
  return param_1;
}


