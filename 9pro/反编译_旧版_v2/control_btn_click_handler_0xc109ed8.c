// control_btn_click_handler @ 0xc109ed8  (thumb)

void control_btn_click_handler(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c0ffd04();
  FUN_0c0ffec8(param_1,2,6);
  on_signal(param_1,1);
  FUN_0c0ffe22();
  FUN_0c0ffd9e(param_1,3,2);
  uVar2 = default_control_btn_click_handler(param_1,iVar1 + -2,0xffffffff,2,2,&UNK_0c1887e1);
  read_custom_timer(param_1,uVar2,2);
  return;
}


