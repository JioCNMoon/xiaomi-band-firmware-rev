// take_snapshot @ 0xc10c5f4  (thumb)

undefined4
take_snapshot(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  uVar1 = 0;
  func_0x0c44e9c8(param_1,0x2c64bf19,param_3,param_4,param_4);
  FUN_0c109120(param_1,0,1);
  ctrl_find_widget_by_id(param_1,&UNK_0c188fe9,0);
  control_btn_click_handler(param_1,0xfffffffe,0x2c64aa1e);
  func_0x0c476750(param_1,0xfffffffe);
  func_0x0c44e9c0(param_1);
  FUN_0c109120(param_1,0,7);
  FUN_0c1009cc(param_1,0x2c64cc60,0);
  FUN_0c109120(param_1,4,0);
  iVar2 = 0;
  piVar4 = (int *)0x2c64ccb8;
  while( true ) {
    iVar3 = *piVar4;
    bVar5 = 0xfffffffe < uVar1;
    uVar1 = uVar1 + 1;
    iVar2 = iVar2 + (uint)bVar5;
    if (iVar3 == 0) break;
    FUN_0c0ffe22(param_1,0xfffffffe);
    init_ctrl_center_is_limit(param_1,iVar3,1);
    FUN_0c109cd2(param_1,0xfffffffe,uVar1,iVar2);
    piVar4 = piVar4 + 1;
  }
  control_btn_click_handler(param_1,0xfffffffe,0x2c64c010);
  FUN_0c10c4d0(param_1,0x2c6848d9,0x2c64c595,0x2c64c4fe);
  FUN_0c10c4d0(param_1,0x2c64c28e,0x2c64c5e3,0x2c64c59e);
  update_bar_color(param_1,0x2c64c5ed);
  control_btn_click_handler(param_1,0xfffffffe,0x2c77af05);
  func_0x0c44e9c8(param_1,0x2c7598eb);
  control_btn_click_handler(param_1,0xfffffffe,0x2c744b49);
  func_0x0c44e9c8(param_1,0x2c64bf62);
  control_btn_click_handler(param_1,0xfffffffe,0x2c64c5f8);
  FUN_0c108fc0(param_1,0xfff0b9d8,2,0);
  FUN_0c0ffe22(param_1,0xfffffffe);
  FUN_0c1009cc(param_1,0x2c64ca7c,1);
  FUN_0c0ffd16(param_1,0xfffffffe);
  return 1;
}


