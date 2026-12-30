// FUN_0c9ffddc @ 0xc9ffddc  (thumb)

void FUN_0c9ffddc(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_3 < 0) {
    param_3 = param_3 + 7;
  }
  *(short *)(param_1 + 5) = (short)param_5;
  *(short *)(param_1 + 1) = (short)((uint)(param_3 << 0xd) >> 0x10);
  uVar1 = async_complete_screen_state_change(param_3 >> 3,1);
  *param_1 = uVar1;
  func_0x0ca01220(uVar1,param_2,param_3 >> 3);
  uVar2 = async_complete_screen_state_change(param_5,1);
  param_1[4] = uVar2;
  func_0x0ca01220(uVar2,param_4,param_5);
  uVar1 = FUN_0c9fec04(uVar1,(uint)(param_3 << 0xd) >> 0x10,uVar2,param_1 + 7);
  param_1[6] = uVar1;
  return;
}


