// FUN_0c56ef98 @ 0xc56ef98  (thumb)

void FUN_0c56ef98(undefined4 param_1)

{
  int unaff_r7;
  
  FUN_0c130d20(param_1,0x2cbdb098,0x2cbd946c);
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
    aod_alarm_cb();
  }
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  func_0x0c4c7aa8();
  return;
}


