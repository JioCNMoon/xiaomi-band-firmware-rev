// focus_data_v2 @ 0xc33b190  (FUN_0c3a2658)

void focus_data_v2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = (**(code **)(iRam20106e3c + 0xb4))(0xe);
  }
  else {
    iVar1 = (**(code **)(iRam20106e3c + 0xb4))(0xd);
  }
  if (-1 < iVar1) {
    uRam20106e38 = (char)param_1;
    return;
  }
  uRam20106e38 = (char)param_1;
  func_0x0c130d20(3,0x2cb66790,0x2cd06414,iVar1,param_4);
  return;
}


