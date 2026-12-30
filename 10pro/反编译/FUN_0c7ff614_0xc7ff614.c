// FUN_0c7ff614 @ 0xc7ff614  (thumb)

undefined4 FUN_0c7ff614(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char *in_stack_00000000;
  
  uVar4 = app_flashlight_subscribe_task();
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if (((*in_stack_00000000 == 'i') && (in_stack_00000000[1] == 'f')) &&
     (in_stack_00000000[2] == '\0')) {
    uVar2 = 0x2cc9a044;
  }
  else {
    uVar5 = func_0x0c4c9518(in_stack_00000000,0x2cb3d3a0);
    if ((int)uVar5 != 0) {
      uVar5 = uVar5 & 0xffffffff00000000;
      uVar2 = 3;
      goto LAB_0c7ff662;
    }
    uVar2 = 0x2cb3d4d0;
  }
  uVar5 = app_flashlight_subscribe_task(param_1,uVar2,(int)uVar4,uVar1,uVar2);
  uVar2 = (undefined4)(uVar5 >> 0x20);
LAB_0c7ff662:
  uVar6 = app_flashlight_subscribe_task(param_1,(int)(uVar5 >> 0x20),(int)uVar5,uVar2,0x2cb5cefc);
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar7 = _timer_delete(param_1,uVar3,(int)uVar6,uVar3,0);
  FUN_0c7d63f8(param_1,(int)((ulonglong)uVar7 >> 0x20),(int)uVar4,uVar1);
  FUN_0c7d63f8(param_1,extraout_r1,(int)uVar5,uVar2);
  FUN_0c7d63f8(param_1,extraout_r1_00,(int)uVar6,uVar3);
  return (int)uVar7;
}


