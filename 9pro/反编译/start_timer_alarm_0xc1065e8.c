// start_timer_alarm @ 0xc1065e8  (thumb)

undefined4 start_timer_alarm(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = calculate_whether_have_fes(param_1,param_3);
  FUN_0c0ffec8(param_1,param_2,6);
  iVar2 = draw_biglogo_page(param_1,param_2,uVar1);
  if (iVar2 == 0) {
    on_destroy(param_1,param_3,0x2c64bb15);
  }
  return uVar1;
}


