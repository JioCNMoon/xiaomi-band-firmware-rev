// FUN_0c9ac59c @ 0xc9ac59c  (thumb)

void FUN_0c9ac59c(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    param_1 = report_screen_on_count_power_event(0x270);
    FUN_0c21c9a0();
  }
  uRam2013ed54 = 0x200eb708;
  uRam2013ed48 = 0x2013ed4c;
  puVar1 = param_2;
  iRam2013ed64 = param_1;
  if (param_2 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)report_screen_on_count_power_event(4);
    uVar2 = FUN_0c21ccb0();
    puRam2013ed44 = puVar1;
    *puVar1 = uVar2;
    puVar1 = puRam2013ed44;
  }
  puRam2013ed44 = puVar1;
  if (param_3 == (undefined4 *)0x0) {
    param_3 = (undefined4 *)report_screen_on_count_power_event(4);
    uVar2 = FUN_0c21ccb0();
    *param_3 = uVar2;
  }
  uRam2013ede4 = 0;
  uRam2013ed5c = 0x2013ed40;
  puRam2013ed40 = param_3;
  func_0x0ca009a8(0x2013ede8,0x30);
  uRam2013edd4 = 0;
  func_0x0ca009a8(0x2013edd8,0x30);
  func_0x0ca009a8(0x2013ed74,8);
  if (iRam2013edf4 != 0) {
    return;
  }
  iRam2013edf4 = FUN_0c9b50e8(0);
  return;
}


