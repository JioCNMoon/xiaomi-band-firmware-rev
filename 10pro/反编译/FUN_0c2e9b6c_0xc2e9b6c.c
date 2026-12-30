// FUN_0c2e9b6c @ 0xc2e9b6c  (thumb)

undefined4 FUN_0c2e9b6c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_0c3042a4(3);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb52a90,0x2ccfe734);
    }
    uVar2 = 0xffffffea;
  }
  else {
    iVar1 = FUN_0c21b98c();
    if (iVar1 == 0) {
      if (*param_1 != 0) {
        aod_alarm_cb();
        *param_1 = 0;
      }
      iVar1 = FUN_0c21bd2c(param_1);
      if (iVar1 == 0) {
        iVar1 = FUN_0c3042a4(4);
        uVar2 = 0;
        if (iVar1 != 0) {
          FUN_0c130d20(4,0x2cb52ad4,0x2ccfe734);
          return 0;
        }
      }
      else {
        uVar2 = FUN_0c220af0(param_1);
      }
    }
    else {
      iVar1 = FUN_0c3042a4(3);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cb52aac,0x2ccfe734,param_1);
      }
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


