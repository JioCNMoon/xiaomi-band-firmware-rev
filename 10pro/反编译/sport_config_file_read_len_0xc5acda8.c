// sport_config_file_read_len @ 0xc5acda8  (FUN_0c3a2658)

void sport_config_file_read_len(undefined4 param_1)

{
  int iVar1;
  
  func_0x0c130d20(6,0x2cbe7dfc,0x2cbe6f9c,0x2cd3e7a4);
  func_0x0c5ac0f4();
  iVar1 = func_0x0c4c8310(param_1);
  if (*(int *)(iVar1 + 0x44) != 1) {
    *(undefined4 *)(iVar1 + 0x44) = 1;
    sport_subscribe_gps_uorb_data();
    return;
  }
  sports_control_algo(3);
  func_0x0c5a9fc8(0x13);
  return;
}


