// FUN_0ca4a120 @ 0xca4a120  (thumb)

void FUN_0ca4a120(undefined4 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(param_2 + 0x10))(param_2,*(code **)(param_2 + 0x10),0,0,2);
  (**(code **)(param_2 + 0x10))(param_2,*(code **)(param_2 + 0x10),0,0,0);
  param_1[2] = 0xca4a061;
  param_1[4] = 0xca4a079;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[6] = param_2;
  param_1[8] = (int)uVar1;
  param_1[3] = 0xca49fbd;
  param_1[5] = 0xca4a111;
  param_1[9] = (int)((ulonglong)uVar1 >> 0x20);
  return;
}


