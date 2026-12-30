// FUN_0c104ae2 @ 0xc104ae2  (thumb)

void FUN_0c104ae2(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8,
                 undefined1 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = remove_future_calendars_info();
  uVar2 = FUN_0c0ff6c0(param_1,param_4,0,uVar1,param_5,0);
  FUN_0c0ff7ce(param_1,param_2,param_3);
  *param_2 = 0x11;
  *(undefined4 *)(param_2 + 8) = uVar2;
  FUN_0c0ffb44(param_1,param_7);
  FUN_0c0ff6c0(param_1,param_8,uVar1,param_5,param_9,param_6);
  FUN_0c0ffb44(param_1,param_7);
  return;
}


