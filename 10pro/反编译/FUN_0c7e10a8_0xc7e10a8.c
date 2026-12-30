// FUN_0c7e10a8 @ 0xc7e10a8  (thumb)

undefined4 FUN_0c7e10a8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  uVar2 = FUN_0c7d63b8(*param_1,param_2,param_1[2],param_1[3]);
  if ((int)uVar2 == 0) {
    return 0;
  }
  uVar2 = app_signal(*param_1,(int)((ulonglong)uVar2 >> 0x20),param_1[2],param_1[3],0x300000000,
                     param_2,param_3);
  uVar3 = FUN_0c7d6290();
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 != 0) {
    goto_sport_waiting_page(*param_1);
    uVar1 = extraout_r1;
  }
  FUN_0c7d63f8(*param_1,uVar1,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  return 1;
}


