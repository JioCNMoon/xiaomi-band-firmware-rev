// pchronograph_btn_update @ 0xc1071b2  (thumb)

undefined4 pchronograph_btn_update(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_0c0ffe22(param_1,param_3);
  iVar1 = calendar_click_cb();
  if (iVar1 == 0) {
    FUN_0c0ffd16();
  }
  return 1;
}


