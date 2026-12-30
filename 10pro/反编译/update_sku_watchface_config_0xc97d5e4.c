// update_sku_watchface_config @ 0xc97d5e4  (thumb)

undefined4 update_sku_watchface_config(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (iRam2013dbbc != 0) {
    uVar1 = (**(code **)(iRam2013dbbc + 0x70))(iRam2013dbbc,param_1);
    return uVar1;
  }
  FUN_0c130d20(3,0x2cca91ec);
  return 0xffffffff;
}


