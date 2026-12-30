// FUN_0c80b5ac @ 0xc80b5ac  (thumb)

void FUN_0c80b5ac(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *unaff_r5;
  int unaff_r6;
  
  while (param_1 != param_4) {
    param_1 = *(int *)(param_1 + 8);
    aod_alarm_cb();
    *unaff_r5 = param_1;
    if (param_1 == 0) goto LAB_0c80b5b4;
    param_4 = unaff_r5[2];
  }
  *(undefined4 *)(param_1 + 4) = 0;
LAB_0c80b5b4:
  if (unaff_r5[4] != 0) {
    FUN_0c688864(unaff_r5[4],1);
  }
  FUN_0c688864();
  aod_alarm_cb(*(undefined4 *)(unaff_r6 + 0x20));
  if (*(int *)(unaff_r6 + 0x1c) != 0) {
    FUN_0c688864(*(int *)(unaff_r6 + 0x1c),1);
  }
  FUN_0c688864();
  return;
}


