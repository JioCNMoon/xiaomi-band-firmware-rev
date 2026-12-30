// FUN_0c22e6f8 @ 0xc22e6f8  (thumb)

undefined4 FUN_0c22e6f8(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    if ((param_1[4] == 0x1c4f) &&
       (((param_1[0x19] == 0 || (param_1[0x19] == -5)) &&
        (lVar2 = FUN_0c110524(param_1[5],param_2,param_1[0xe],param_1[0xf],0), lVar2 != -1)))) {
      *param_1 = 0;
      if (param_1[4] == 0x1c4f) {
        param_1[0xc] = 0;
        param_1[0x10] = 0;
        param_1[0x11] = 0;
      }
      else {
        param_1[0x14] = 0;
      }
      param_1[0x18] = 0;
      if (param_1[0x1a] != 0) {
        if (param_1[0x19] != -4) {
          aod_alarm_cb();
        }
        param_1[0x1a] = 0;
      }
      uVar1 = 0;
      *(undefined8 *)(param_1 + 2) = 0;
      param_1[0x19] = 0;
      param_1[0x1c] = 0;
    }
    else {
      uVar1 = 0xffffffff;
    }
    return uVar1;
  }
  return 0xffffffff;
}


