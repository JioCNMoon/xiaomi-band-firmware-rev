// try_set_default_watchface @ 0xc97d610  (FUN_0c3a2658)

undefined4
try_set_default_watchface(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if ((iRam2013dbbc == 0) || (param_4 == 0)) {
    func_0x0c130d20(3,0x2cca91ec);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(iRam2013dbbc + 0x74))(iRam2013dbbc,param_1,param_2,param_3,param_4,0);
  }
  return uVar1;
}


