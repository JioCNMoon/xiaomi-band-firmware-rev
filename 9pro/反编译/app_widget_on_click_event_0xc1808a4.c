// app_widget_on_click_event @ 0xc1808a4  (thumb)

undefined4 app_widget_on_click_event(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *param_1;
  iVar4 = iVar3 + 2;
  iVar1 = watchface_trial_update_current(param_1,iVar4);
  if (iVar1 == 0) {
    iVar3 = iVar3 * 4;
    func_0x0c434b28(param_1[2] + 4,param_1[2],iVar3);
    *(undefined4 *)param_1[2] = 0;
    *(undefined4 *)(param_1[2] + iVar3 + 4) = 0xffffffff;
    *param_1 = iVar4;
    FUN_0c17fb6c(param_1);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


