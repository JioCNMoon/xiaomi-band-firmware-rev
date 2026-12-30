// FUN_0c0b55d8 @ 0xc0b55d8  (thumb)

void FUN_0c0b55d8(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 100) = param_2;
  iVar1 = FUN_0c0bac88();
  if (iVar1 != 0) {
    alarms_time();
  }
  FUN_0c0ba2f4(param_1,param_2);
  alarms_time(param_2);
  return;
}


