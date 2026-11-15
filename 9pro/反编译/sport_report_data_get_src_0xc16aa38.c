// sport_report_data_get_src @ 0xc16aa38  (thumb)

void sport_report_data_get_src(undefined4 *param_1)

{
  uint uVar1;
  
  if (param_1[6] != 0) {
    uVar1 = 0;
    while( true ) {
      if ((uint)param_1[5] <= uVar1) break;
      FUN_0c14ae90(*param_1,*(undefined4 *)(param_1[6] + uVar1 * 4));
      uVar1 = uVar1 + 1;
    }
    FUN_0c14ad84();
  }
  FUN_0c14ad84(*param_1,param_1[9]);
  return;
}


