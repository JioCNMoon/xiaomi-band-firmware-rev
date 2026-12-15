// FUN_0c83d90a @ 0xc83d90a  (thumb)

void FUN_0c83d90a(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(param_4 + 0x34))();
  if ((param_1 != 0) && (piVar1[1] != param_1)) {
    FUN_0ca4ef40(6,0,0x2ccb4a9c,0x2ccbb310,0x2cdeef74,param_1 + 0x22);
    *piVar1 = param_1;
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccb4a80,0x2ccbb310,0x2cdeef74);
  *piVar1 = 0;
  return;
}


