// start_timer_alarm @ 0xc108f5c  (thumb)

void start_timer_alarm(int param_1,int *param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  
  FUN_0c10889c(param_1,0xfff0b9d8,0x2c64c007);
  set_btn_click_handler(param_1);
  iVar1 = create_compass_view(param_1,0xfffffffe);
  if (iVar1 == 6) {
    update_bar_color(param_1,*(undefined4 *)(*param_2 * 4 + 0x2c64ca08));
    iVar1 = param_2[6];
    if (iVar1 < 0) {
      FUN_0c106ea8(param_1);
    }
    else {
      FUN_0c107540(param_1,extraout_r1,iVar1,iVar1 >> 0x1f);
    }
    func_0x0c0fa1a0(param_1,*(int *)(param_1 + 0xc) + -0x30,0);
  }
  return;
}


