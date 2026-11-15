// startup_upgrade_fail_cb @ 0xc156776  (thumb)

undefined8
startup_upgrade_fail_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  
  uVar1 = update_row_from_list();
  FUN_0c14c0d0(param_1,(int)((ulonglong)uVar1 >> 0x20),param_3,param_4);
  return uVar1;
}


