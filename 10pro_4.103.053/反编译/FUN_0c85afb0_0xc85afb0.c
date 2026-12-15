// FUN_0c85afb0 @ 0xc85afb0  (thumb)

void FUN_0c85afb0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_0ca4ef40(6,0,0x2ccbe524,0x2ccbe0f8,0x2cdf6414,param_3);
  if ((param_3 != 0) && (iRam20116644 != 0)) {
    uStack_18 = uRam2cdf65e0;
    uStack_14 = uRam2cdf65e4;
    (**(code **)(*(int *)(iRam20116644 + 0xc) + 0xc))(*(int *)(iRam20116644 + 0xc),4,&uStack_18);
    if (iRam20116644 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf65b0,0x2ccbe24c);
    }
    else {
      if (*(char *)(iRam20116644 + 0x2e) != '\0') {
        *(undefined1 *)(iRam20116644 + 0x2d) = 1;
        return;
      }
      if (*(int *)(iRam20116644 + 8) != 0) {
        FUN_0c85ac8c();
      }
    }
  }
  return;
}


