// common_settings_ecb @ 0xc10d808  (thumb)

undefined4 common_settings_ecb(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c0ffd04();
  iVar1 = iVar1 - param_2;
  ctrl_find_widget_by_id(param_1,&UNK_0c18d889,0);
  FUN_0c0ffd9e(param_1,iVar1,1);
  uRam200bbcd8 = param_1;
  func_0x0c064cc0(2,&UNK_0c18d7e5);
  uVar2 = default_control_btn_click_handler(param_1,param_2,param_3,iVar1,0,0);
  func_0x0c064cc0(2,0);
  FUN_0c0ffd9e(param_1,iVar1,0xffffffff);
  FUN_0c0ffd16(param_1,0xfffffffe);
  return uVar2;
}


