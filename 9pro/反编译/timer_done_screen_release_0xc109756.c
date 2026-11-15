// timer_done_screen_release @ 0xc109756  (thumb)

undefined4 timer_done_screen_release(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = new_draw_detail_time(param_1,2,1,0);
  iVar2 = FUN_0c0ffea4(param_1,1);
  if (iVar2 == 7) {
    iVar2 = FUN_0c10970c(param_1,1,uVar1);
    if (iVar2 != -1) {
      on_signal(param_1,1);
      return 2;
    }
  }
  else {
    FUN_0c106ea8(param_1);
  }
  return 1;
}


