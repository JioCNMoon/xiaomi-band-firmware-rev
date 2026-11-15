//  @ 0xc1097dc  (thumb)

void FUN_0c1097dc(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0c107540(param_1,param_2,param_3 + param_4,
                       ((int)param_4 >> 0x1f) +
                       ((int)param_3 >> 0x1f) + (uint)CARRY4(param_3,param_4));
  control_btn_click_handler((int)uVar1,0xfffffffe,(int)((ulonglong)uVar1 >> 0x20));
  return;
}


