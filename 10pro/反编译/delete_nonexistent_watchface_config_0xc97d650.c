// delete_nonexistent_watchface_config @ 0xc97d650  (FUN_0c3a2658)

undefined4
delete_nonexistent_watchface_config
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((iRam2013dbbc != 0) && (param_1 != 0)) {
    uVar1 = (**(code **)(iRam2013dbbc + 0x80))(iRam2013dbbc,param_1,param_2);
    return uVar1;
  }
  func_0x0c130d20(3,0x2cca91ec,param_3,0x2013dbbc,param_4);
  return 0xffffffff;
}


