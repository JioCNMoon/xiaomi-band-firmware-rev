// FUN_0c2267f0 @ 0xc2267f0  (thumb)

void FUN_0c2267f0(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + 0x58;
  if (*(int *)(param_1 + 4) != 0) {
    fusion_center_page_control_next(iVar1);
    FUN_0c12aea0(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_0c21cdc4(iVar1);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0c2415d8();
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0c25fd7c();
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_0c242e7c();
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    aod_alarm_cb();
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    aod_alarm_cb();
  }
  FUN_0c21cd8c(iVar1);
  aod_alarm_cb(param_1);
  return;
}


