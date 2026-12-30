// FUN_0c7e0f74 @ 0xc7e0f74  (thumb)

undefined4
FUN_0c7e0f74(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = param_1;
    param_5[2] = 0;
    param_5[3] = 3;
    param_5[4] = 0;
    param_5[5] = 3;
    param_5[6] = 0;
    param_5[7] = 3;
    uVar3 = FUN_0c7d63a0(param_3,param_4);
    if ((int)uVar3 != 0) {
      uVar3 = app_flashlight_subscribe_task
                        (param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4,0x2cc0b188);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      uVar4 = FUN_0c7d63b8(param_1,uVar2,(int)uVar3,uVar2);
      if ((int)uVar4 == 0) {
        FUN_0c7d63f8(param_1,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,uVar2);
        uVar3 = 0x300000000;
      }
      *(undefined8 *)(param_5 + 2) = uVar3;
      uVar3 = FUN_0c7d62a8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      if ((int)uVar3 != 0) {
        uVar3 = app_flashlight_subscribe_task(param_1,uVar2,param_3,param_4,0x2cb45518);
        uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
        uVar4 = FUN_0c7d63b8(param_1,uVar1,(int)uVar3,uVar1);
        uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
        if ((int)uVar4 == 0) {
          FUN_0c7d63f8(param_1,uVar2,(int)uVar3,uVar1);
          uVar3 = 0x300000000;
          uVar2 = extraout_r1;
        }
        *(undefined8 *)(param_5 + 2) = uVar3;
      }
      uVar3 = app_flashlight_subscribe_task(param_1,uVar2,param_3,param_4,0x2cc171b4);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      uVar4 = FUN_0c7d63b8(param_1,uVar2,(int)uVar3,uVar2);
      if ((int)uVar4 == 0) {
        FUN_0c7d63f8(param_1,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,uVar2);
        uVar3 = 0x300000000;
      }
      *(undefined8 *)(param_5 + 4) = uVar3;
      uVar3 = app_flashlight_subscribe_task(param_1,0x2cc916e0,param_3,param_4,0x2cc916e0);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      uVar4 = FUN_0c7d63b8(param_1,uVar2,(int)uVar3,uVar2);
      if ((int)uVar4 == 0) {
        FUN_0c7d63f8(param_1,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,uVar2);
        uVar3 = 0x300000000;
      }
      *(undefined8 *)(param_5 + 6) = uVar3;
      return 1;
    }
  }
  return 0;
}


