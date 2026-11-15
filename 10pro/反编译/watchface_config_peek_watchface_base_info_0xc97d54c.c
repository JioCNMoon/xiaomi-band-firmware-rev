// watchface_config_peek_watchface_base_info @ 0xc97d54c  (FUN_0c3a2658)

undefined4
watchface_config_peek_watchface_base_info
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (iRam2013dbbc == 0) {
    func_0x0c130d20(3,0x2cca91ec);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(iRam2013dbbc + 100))(iRam2013dbbc,param_1,param_2,param_3,param_4,0);
  }
  return uVar1;
}


