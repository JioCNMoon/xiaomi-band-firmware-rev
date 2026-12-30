// retry_callback @ 0xc650588  (thumb)

void retry_callback(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int unaff_r8;
  int iStack_14;
  undefined4 uStack_10;
  
  if (unaff_r8 * (int)&iStack_14 + param_3 != 0) {
    iStack_14 = param_3;
    uStack_10 = param_4;
    aod_alarm_cb();
    return;
  }
  return;
}


