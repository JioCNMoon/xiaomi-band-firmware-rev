// FUN_0c85767c @ 0xc85767c  (thumb)

undefined4 FUN_0c85767c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int aiStack_18 [2];
  
  if (*(char *)(param_2 + 8) == 'K') {
    if (iRam20116620 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf60dc,0x2ccbdbe4);
      uVar1 = 0;
    }
    else {
      (**(code **)(*(int *)(iRam20116620 + 4) + 4))(aiStack_18,*(int *)(iRam20116620 + 4),0);
      if ((aiStack_18[0] - 2U & 0xff) < 2) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
    return uVar1;
  }
  return 0;
}


