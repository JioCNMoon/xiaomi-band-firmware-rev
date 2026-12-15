// FUN_0ca4a2e4 @ 0xca4a2e4  (thumb)

void FUN_0ca4a2e4(undefined4 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(param_2 + 0x10))(param_2,*(code **)(param_2 + 0x10),0,0,2);
  (**(code **)(param_2 + 0x10))(param_2,*(code **)(param_2 + 0x10),0,0,0);
  param_1[2] = 0xca4a22d;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0xca4a189;
  param_1[4] = 0xca4a24d;
  param_1[6] = param_2;
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}


