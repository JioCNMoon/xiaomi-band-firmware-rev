// FUN_0c85b0e8 @ 0xc85b0e8  (thumb)

void FUN_0c85b0e8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_0ca4ef40(6,0,0x2cc4ead0,0x2ccbe0f8,0x2cdf63d8,param_3);
  if ((param_3 != 0) && (iRam20116644 != 0)) {
    uStack_18 = uRam2cdf65e0;
    uStack_14 = uRam2cdf65e4;
    (**(code **)(*(int *)(iRam20116644 + 0xc) + 0xc))(*(int *)(iRam20116644 + 0xc),4,&uStack_18);
    if (*(char *)(iRam20116644 + 0x34) != '\0') {
      if (*(char *)(iRam20116644 + 0x2e) == '\0') {
        if (*(int *)(iRam20116644 + 4) != 0) {
          FUN_0c85aaa0();
        }
      }
      else {
        *(undefined1 *)(iRam20116644 + 0x2c) = 1;
      }
    }
  }
  return;
}


