// app_gap_profile_power_control @ 0xc0503b0  (thumb)

byte app_gap_profile_power_control(int param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte abStack_19 [5];
  
  abStack_19[0] = 0;
  bVar1 = remove_bonded_dev_by_lru(param_1,10,abStack_19,1);
  param_2 = param_2 | abStack_19[0] & 0xfffffffc;
  FUN_0c06b0e8(6,0x2c5dbf12,(uint)abStack_19[0],param_2);
  bVar2 = bt_drv_reg_op_data_backup_write(*(undefined4 *)(param_1 + 0x2c),10,param_2);
  return bVar2 | bVar1;
}


