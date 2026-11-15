// show_last_wake_up_reminder @ 0xc174314  (thumb)

undefined4
show_last_wake_up_reminder
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
          undefined4 *param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_4 == 3) {
    if (param_5 != 0) {
      if (param_6[1] == 3) {
        param_5 = 0;
      }
      else {
        uVar2 = func_0x0c156764(param_1,param_5,*param_6);
        param_5 = (int)uVar2;
        if ((int)((ulonglong)uVar2 >> 0x20) == 6) {
          return 0;
        }
      }
    }
    uVar1 = func_0x0c1509b4(param_1,param_5,3);
  }
  else {
    uVar1 = func_0x0c14d222(param_1,0x2c661eb4);
  }
  return uVar1;
}


