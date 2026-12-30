// setting_reminder_energy_set_def @ 0xc1658f4  (thumb)

undefined8 setting_reminder_energy_set_def(void)

{
  int iVar1;
  int extraout_r1;
  int unaff_r4;
  int *unaff_r5;
  undefined8 *unaff_r7;
  undefined8 uVar2;
  
  iVar1 = sports_control_abandon_device();
  if (iVar1 < 0) {
    FUN_0c14add0();
LAB_0c165896:
    unaff_r5 = (int *)0x0;
  }
  else {
    *unaff_r5 = *unaff_r5 + 1;
    sp_count_down_del_timer();
    if (extraout_r1 == 6) goto LAB_0c165896;
    FUN_0c14c0d0();
  }
  FUN_0c14c12c();
  if (unaff_r5 != (int *)0x0) {
    uVar2 = sport_waiting_gps_request_start();
    *unaff_r7 = uVar2;
    if ((int)((ulonglong)uVar2 >> 0x20) != 6) {
      sport_set_algo_stop_args();
      FUN_0c14c0d0();
      goto LAB_0c1658da;
    }
  }
  uVar2 = FUN_0c4751f4(*(undefined4 *)(unaff_r4 + 0x18));
  unaff_r7[1] = uVar2;
  sport_set_algo_stop_args();
  FUN_0c14c0d0();
LAB_0c1658da:
  FUN_0c14c0d0();
  FUN_0c14c12c();
  return 0x300000000;
}


