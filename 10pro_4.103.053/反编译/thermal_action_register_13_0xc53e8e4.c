// thermal_action_register_13 @ 0xc53e8e4  (thumb)

void thermal_action_register_13
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0xc),*(uint *)(param_1 + 4) & 0xfffffffe);
  }
  FUN_0c9c1e9c(param_1,0x14,param_3,param_4,unaff_r7,in_lr);
  return;
}


