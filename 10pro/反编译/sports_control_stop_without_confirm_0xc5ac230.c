// sports_control_stop_without_confirm @ 0xc5ac230  (FUN_0c3a2658)

void sports_control_stop_without_confirm
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  handle_tv_wear_pb();
  func_0x0c130d20(6,0x2cbe7a70,0x2cbe6f9c,0x2cd3e670,param_4);
  puVar1 = (undefined4 *)func_0x0c4c8310(param_1);
  func_0x0c9b29e4(*(undefined4 *)(puVar1[10] * 8 + 0x2cd3e6c0));
  func_0x0c4c8960(*puVar1,1);
  func_0x0c4c8960(puVar1[1],1);
  func_0x0c4c8960(puVar1[2],1);
  func_0x0c4c8960(puVar1[3],1);
  func_0x0c4c91b0(puVar1[6],1);
  func_0x0c4c80f0(puVar1[0xb]);
  func_0x0c4c82c0(puVar1[0xb]);
  return;
}


