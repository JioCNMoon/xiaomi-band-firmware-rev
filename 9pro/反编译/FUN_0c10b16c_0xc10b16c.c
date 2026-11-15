//  @ 0xc10b16c  (thumb)

undefined4 FUN_0c10b16c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c0ffea4(param_1,1,param_3,param_4,param_4);
  if (0 < iVar1) {
    iVar1 = FUN_0c0fff38(param_1,1,0);
    if (iVar1 == 0) {
      draw_updata_day(param_1,0);
      FUN_0c0ffe22(param_1,1);
    }
    else {
      app_mijia_start_timer(param_1,iVar1,param_3);
    }
    control_btn_click_handler(param_1,0xfff0b9d8,param_2);
  }
  FUN_0c10889c(param_1,0xfff0b9d8,param_2);
  return 1;
}


