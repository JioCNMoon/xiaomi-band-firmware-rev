// stop_vibration @ 0xc13eade  (thumb)

undefined4 stop_vibration(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  FUN_0c06b56e(iRam200bd828 + 0x18);
  uVar1 = lv_disp_set_bg_opa(param_1,param_2,param_3);
  FUN_0c03cc28(iRam200bd828 + 0x18);
  return uVar1;
}


