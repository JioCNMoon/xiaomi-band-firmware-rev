// FUN_0c9de53c @ 0xc9de53c  (thumb)

void FUN_0c9de53c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r11;
  
  while( true ) {
    *(undefined4 *)(param_4 + 4) = param_3;
    aod_alarm_cb(unaff_r4);
    iVar1 = *(int *)(unaff_r5 + 0xe8);
    if (unaff_r5 + 0xe4 == unaff_r11) break;
    FUN_0c130d20(6);
    if (*(int *)(unaff_r5 + 0xf0) != 5 || *(int *)(unaff_r5 + 0xf4) != 0) {
      generate_other_slots_config();
      *(undefined4 *)(unaff_r5 + 0xf0) = 5;
      *(undefined4 *)(unaff_r5 + 0xf4) = 0;
    }
    if (*(int *)(unaff_r5 + 0xf8) != 5 || *(int *)(unaff_r5 + 0xfc) != 0) {
      generate_other_slots_config();
    }
    param_4 = *(int *)(unaff_r5 + 0xe4);
    **(int **)(unaff_r5 + 0xe8) = param_4;
    param_3 = *(undefined4 *)(unaff_r5 + 0xe8);
    unaff_r4 = unaff_r5;
    unaff_r5 = iVar1 + -0xe4;
  }
  uRam201404a4 = 1;
  FUN_0c2215a4(0x20140430);
  return;
}


