// FUN_0c8884d8 @ 0xc8884d8  (thumb)

void FUN_0c8884d8(int param_1)

{
  int unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(param_1 + 4) = 0;
  if (*(int *)(unaff_r5 + 0x10) != 0) {
    FUN_0c688864(*(int *)(unaff_r5 + 0x10),1);
  }
  FUN_0c688864();
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x60));
  if (*(int *)(unaff_r7 + 0x5c) != 0) {
    FUN_0c688864(*(int *)(unaff_r7 + 0x5c),1);
  }
  return;
}


