// FUN_0c1a2980 @ 0xc1a2980  (thumb)

void FUN_0c1a2980(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_r4;
  
  while (aod_alarm_cb(param_1), unaff_r4 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)unaff_r4[3];
    aod_alarm_cb(*unaff_r4);
    param_1 = unaff_r4;
    unaff_r4 = puVar1;
  }
  return;
}


