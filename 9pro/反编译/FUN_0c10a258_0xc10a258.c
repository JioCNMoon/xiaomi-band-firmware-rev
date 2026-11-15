//  @ 0xc10a258  (thumb)

undefined4 FUN_0c10a258(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  iVar1 = on_destroy(param_1,1,0x2c64c153,0x2c64cc0c);
  uVar4 = *(undefined4 *)(iVar1 * 4 + 0x2c64cc38);
  switch(uVar4) {
  case 3:
    uVar4 = stopwatch_screen_release(param_1,3);
    stopwatch_screen_release(param_1,4);
    uVar6 = func_0x0c486004();
    uVar6 = func_0x0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3f500000);
    uVar5 = func_0x0c486004(uVar4);
    uVar6 = func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                            (int)((ulonglong)uVar5 >> 0x20));
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    calendar_destroy(param_1,uVar4,(int)uVar6,uVar4);
    return 1;
  default:
    uVar6 = stopwatch_screen_release(param_1,uVar4);
    break;
  case 5:
    uVar4 = new_draw_detail_time(param_1,2,0,0);
    uVar4 = stopwatch_screen_release(param_1,5,uVar4);
    goto code_r0x0c10a2e6;
  case 6:
  case 7:
    uVar2 = new_draw_detail_time(param_1,2,0,0);
    uVar6 = stopwatch_screen_release(param_1,uVar4,uVar2);
    break;
  case 9:
    uVar4 = stopwatch_screen_release(param_1,9);
code_r0x0c10a2e6:
    on_signal(param_1,uVar4);
    return 1;
  case 10:
    uVar4 = new_draw_detail_time(param_1,2,0,0);
    uVar2 = new_draw_detail_time(param_1,3,0,0);
    iVar1 = stopwatch_screen_release(param_1,10,uVar4,uVar2);
    goto code_r0x0c10a342;
  case 0xb:
    uVar4 = new_draw_detail_time(param_1,2,0,0);
    uVar2 = new_draw_detail_time(param_1,3,0,0);
    uVar3 = new_draw_detail_time(param_1,4,0,0);
    iVar1 = stopwatch_screen_release(param_1,0xb,uVar4,uVar2,uVar3);
code_r0x0c10a342:
    uVar4 = 0x2c64c146;
    if (iVar1 == 0xb) {
      uVar4 = 0x2c64c13a;
    }
    update_bar_color(param_1,uVar4);
    return 1;
  }
  FUN_0c107540(param_1,(int)((ulonglong)uVar6 >> 0x20),(int)uVar6,(int)uVar6 >> 0x1f);
  return 1;
}


