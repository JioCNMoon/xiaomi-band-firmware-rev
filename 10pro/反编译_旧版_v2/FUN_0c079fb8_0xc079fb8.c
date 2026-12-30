// FUN_0c079fb8 @ 0xc079fb8  (FUN_0c3a2658)

void FUN_0c079fb8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) != 0) {
    param_2 = param_2 - *(int *)(*(int *)(param_1 + 8) + 0x20);
  }
  if (param_2 != 0) {
    lvx_notification_trigger_click_aggregation_cb(param_1);
    *(int *)(*(int *)(param_1 + 8) + 0x20) = *(int *)(*(int *)(param_1 + 8) + 0x20) + param_2;
    func_0x0c077e60(param_1,param_2,0,1,param_4);
    iVar1 = func_0x0c0c7dd0(param_1,0xc,0);
    if (iVar1 == 1) {
      func_0x0c078744(param_1);
      return;
    }
  }
  return;
}


