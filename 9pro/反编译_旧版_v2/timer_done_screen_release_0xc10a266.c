// timer_done_screen_release @ 0xc10a266  (thumb)

undefined4 timer_done_screen_release(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  iVar1 = on_destroy();
  uVar3 = *(undefined4 *)(iVar1 * 4 + 0x2c64cc38);
  switch(uVar3) {
  case 3:
    uVar3 = stopwatch_screen_release(param_1,3);
    stopwatch_screen_release(param_1,4);
    uVar5 = func_0x0c486004();
    uVar5 = func_0x0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3f500000);
    uVar4 = func_0x0c486004(uVar3);
    uVar5 = func_0x0c485d6c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,
                            (int)((ulonglong)uVar4 >> 0x20));
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    calendar_destroy(param_1,uVar3,(int)uVar5,uVar3);
    return 1;
  default:
    uVar5 = stopwatch_screen_release(param_1,uVar3);
    break;
  case 5:
    uVar3 = new_draw_detail_time(param_1,2,0,0);
    uVar3 = stopwatch_screen_release(param_1,5,uVar3);
    goto code_r0x0c10a2e6;
  case 6:
  case 7:
    uVar2 = new_draw_detail_time(param_1,2,0,0);
    uVar5 = stopwatch_screen_release(param_1,uVar3,uVar2);
    break;
  case 9:
    uVar3 = stopwatch_screen_release(param_1,9);
code_r0x0c10a2e6:
    on_signal(param_1,uVar3);
    return 1;
  case 10:
    uVar3 = new_draw_detail_time(param_1,2,0,0);
    uVar2 = new_draw_detail_time(param_1,3,0,0);
    iVar1 = stopwatch_screen_release(param_1,10,uVar3,uVar2);
    goto code_r0x0c10a342;
  case 0xb:
    uVar3 = new_draw_detail_time(param_1,2,0,0);
    uVar2 = new_draw_detail_time(param_1,3,0,0);
    new_draw_detail_time(param_1,4,0,0);
    iVar1 = stopwatch_screen_release(param_1,0xb,uVar3,uVar2);
code_r0x0c10a342:
    uVar3 = 0x2c64c146;
    if (iVar1 == 0xb) {
      uVar3 = 0x2c64c13a;
    }
    update_bar_color(param_1,uVar3);
    return 1;
  }
  FUN_0c107540(param_1,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5,(int)uVar5 >> 0x1f);
  return 1;
}


