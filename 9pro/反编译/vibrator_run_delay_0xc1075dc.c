// vibrator_run_delay @ 0xc1075dc  (thumb)

void vibrator_run_delay(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = func_0x0c4865e4(param_3,param_4,0,0xc3e00000,param_4);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  if (((int)uVar2 == 0) ||
     (uVar2 = func_0x0c4865bc(param_3,param_4,0,0x43e00000),
     uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20), (int)uVar2 == 0)) {
    calendar_destroy(param_1,uVar1,param_3,param_4);
  }
  else {
    uVar2 = func_0x0c486aa4(param_3,param_4);
    uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
    FUN_0c107540(param_1,uVar1,(int)uVar2,uVar1);
  }
  return;
}


