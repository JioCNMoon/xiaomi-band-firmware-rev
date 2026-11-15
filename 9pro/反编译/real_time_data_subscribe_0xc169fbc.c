// real_time_data_subscribe @ 0xc169fbc  (thumb)

undefined8 real_time_data_subscribe(int param_1)

{
  int unaff_r7;
  undefined8 uVar1;
  
  if (param_1 == 0) {
    if ((*(int *)(unaff_r7 + 4) == 0) || (*(int *)(unaff_r7 + 4) - 2U < 0x23)) {
      reset_setting();
      uVar1 = FUN_0c1544d8();
    }
    else {
      uVar1 = 0xfffffff400000000;
    }
    FUN_0c14c12c();
  }
  else {
    FUN_0c14c12c();
    uVar1 = 0x600000000;
  }
  return uVar1;
}


