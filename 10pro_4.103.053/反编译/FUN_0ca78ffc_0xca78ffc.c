// FUN_0ca78ffc @ 0xca78ffc  (thumb)

void FUN_0ca78ffc(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,uint param_5,
                 undefined4 param_6)

{
  uint uVar1;
  
  if (param_4 <= param_5) {
    do {
      uVar1 = param_4 + 1;
      param_1 = FUN_0ca78f34(param_1,param_2 + param_4,param_6,param_4,param_3);
      param_4 = uVar1;
    } while (uVar1 <= param_5);
  }
  return;
}


