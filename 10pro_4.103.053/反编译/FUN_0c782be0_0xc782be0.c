// FUN_0c782be0 @ 0xc782be0  (thumb)

void FUN_0c782be0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 0x60) + 0xc0))(param_2,param_3,param_4);
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = uVar1;
  }
  return;
}


