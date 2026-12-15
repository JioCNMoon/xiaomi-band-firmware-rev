// sleep_read_settings @ 0xc4003cd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
sleep_read_settings(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = _LAB_0c4003f0;
  *param_1 = _LAB_0c4003f0;
  if ((int)((uint)*(byte *)(param_1 + 2) << 0x1f) < 0) {
    func_0x0c9c1eac(param_1[4],param_1[2] & 0xfffffffe,uVar1,(uint)*(byte *)(param_1 + 2) << 0x1f,
                    param_4);
    return param_1;
  }
  return param_1;
}


