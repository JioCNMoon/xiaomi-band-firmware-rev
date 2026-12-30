// AYUY2_TILED @ 0xc9e5e80  (thumb)

void AYUY2_TILED(char *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  
  if (param_1 == (char *)0x0) {
    FUN_0c124180(0x2ccb909c,0x108,0);
  }
  else if (*param_1 == '\0') {
    if (param_1[4] == '\x01') {
      uVar1 = car_ctrl_set_heartrate_sw
                        (uRam20140aec,10,*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc),
                         &UNK_0caa5c5d,param_1);
      *(undefined4 *)(param_1 + 0x18) = uVar1;
      aod_alarm_cb(*(undefined4 *)(param_1 + 8));
      return;
    }
    goto LAB_0c9e5ed2;
  }
  FUN_0c124180(0x2ccb909c,0x109,0);
LAB_0c9e5ed2:
  FUN_0c124180(0x2ccb909c,0x10a);
  FUN_0c9e5678(uRam0000003c,extraout_r1,0);
  return;
}


