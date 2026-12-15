// FUN_0c83f280 @ 0xc83f280  (thumb)

void FUN_0c83f280(int param_1)

{
  int *piVar1;
  
  if ((iRam20115f70 == 0) || (*(int *)(iRam20115f70 + 4) == 0)) {
    return;
  }
  piVar1 = (int *)(**(code **)(*(int *)(iRam20115f70 + 4) + 0x34))();
  if ((param_1 != 0) && (piVar1[1] != param_1)) {
    FUN_0ca4ef40(6,0,0x2ccb4a9c,0x2ccbb310,0x2cdeef74,param_1 + 0x22);
    *piVar1 = param_1;
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccb4a80,0x2ccbb310,0x2cdeef74);
  *piVar1 = 0;
  return;
}


