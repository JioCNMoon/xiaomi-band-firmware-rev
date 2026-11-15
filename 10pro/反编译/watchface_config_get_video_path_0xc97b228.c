// watchface_config_get_video_path @ 0xc97b228  (FUN_0c3a2658)

undefined4
watchface_config_get_video_path
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_5 == 0)) {
    func_0x0c130d20(3,0x2cca8990,0x2cdb9258);
  }
  else {
    if (*(code **)(param_1 + 0x28) != (code *)0x0) {
      uVar1 = (**(code **)(param_1 + 0x28))(param_2,param_3,param_4,param_5);
      return uVar1;
    }
    func_0x0c130d20(4,0x2cca8da4);
  }
  return 0xffffffff;
}


