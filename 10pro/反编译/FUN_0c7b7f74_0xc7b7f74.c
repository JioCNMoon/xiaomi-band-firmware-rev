// FUN_0c7b7f74 @ 0xc7b7f74  (thumb)

void FUN_0c7b7f74(void)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int unaff_r4;
  int unaff_r7;
  
  if (*(int *)(unaff_r4 + 0x38) != 0) {
    if (*(int *)(unaff_r4 + 0x30) == 0) {
      FUN_0c7b6028(3,0x2cc8dc6c,0x2cc8dc28,0x2b6);
    }
    else {
      uVar1 = app_weather_get_local_icon();
      BLE_DISABLE_TIMEOUT(unaff_r7 + 8,uVar1);
      BREDR_ENABLED();
      BLE_DISABLE_PROFILE_TIMEOUT
                (uVar1,0x2cc8dca4,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
      FUN_0c7a20a0(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x38),unaff_r7 + 8);
      BleTurningOff(uVar1,extraout_r1,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc))
      ;
    }
  }
  *(undefined1 *)(unaff_r4 + 0x15) = 0;
  return;
}


