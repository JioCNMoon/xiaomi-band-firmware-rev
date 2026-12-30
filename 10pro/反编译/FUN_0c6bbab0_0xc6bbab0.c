// FUN_0c6bbab0 @ 0xc6bbab0  (thumb)

void FUN_0c6bbab0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  
  if (iRam2012cb0c != 0) {
    bthci_register();
    aod_alarm_cb(uRam2012cb08,extraout_r1,param_3,param_4);
    return;
  }
  return;
}


