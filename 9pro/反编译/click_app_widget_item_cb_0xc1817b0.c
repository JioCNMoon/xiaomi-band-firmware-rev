// click_app_widget_item_cb @ 0xc1817b0  (thumb)

int click_app_widget_item_cb(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uStack_1c;
  
  puVar2 = param_2;
  piVar1 = (int *)func_0x0c1875bc(param_1,&uStack_1c);
  iVar3 = *piVar1;
  if (iVar3 == 0) {
    iVar3 = func_0x0c4916d8(0x1c);
    if (iVar3 != -0x10) {
      puVar2 = (undefined4 *)*param_2;
    }
    if (iVar3 != -0x10) {
      *(undefined4 **)(iVar3 + 0x10) = puVar2;
      *(undefined4 *)(iVar3 + 0x14) = 0;
      *(undefined4 *)(iVar3 + 0x18) = 0;
    }
    trial_restore_last_wf(param_1,uStack_1c,piVar1,iVar3);
  }
  return iVar3 + 0x14;
}


