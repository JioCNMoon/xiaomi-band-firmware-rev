// quick_cmd_carry_out @ 0xc53eb7d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
quick_cmd_carry_out(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = _LAB_0c53eba0;
  *param_1 = _LAB_0c53eba0;
  if ((int)((uint)*(byte *)(param_1 + 1) << 0x1f) < 0) {
    func_0x0c9c1eac(param_1[3],param_1[1] & 0xfffffffe,uVar1,(uint)*(byte *)(param_1 + 1) << 0x1f,
                    param_4);
    return param_1;
  }
  return param_1;
}


