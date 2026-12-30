// FUN_0c7c0da4 @ 0xc7c0da4  (thumb)

undefined4 FUN_0c7c0da4(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  
  uRam2013ce3c = 0;
  iStack_30 = 0;
  iStack_28 = 0;
  iStack_20 = 0;
  uStack_2c = 0;
  iStack_1c = 0;
  uStack_24 = 0;
  if (param_1 == 0) {
    uVar2 = 0x248;
    uVar3 = 0x2cc902c4;
  }
  else {
    if (param_2 != 0) {
      iStack_30 = param_4;
      if (param_4 == 0) {
        iVar1 = FUN_0c2253c0(param_1,param_2,param_3,&iStack_28);
        if (iVar1 != 0) {
          uVar2 = 0x254;
          uVar3 = 0x2cc90314;
          goto LAB_0c7c0e4c;
        }
      }
      else {
        uStack_2c = func_0x0c4c85b0(param_4);
        iVar1 = FUN_0c225414(param_1,param_2,param_3,&iStack_28,&iStack_30);
        if (iVar1 != 0) {
          uVar2 = 0x25a;
          uVar3 = 0x2cc90334;
          goto LAB_0c7c0e4c;
        }
      }
      FUN_0c225c68(iStack_28,uStack_24,&iStack_20);
      uVar2 = charger_chg_proc_plot(iStack_1c + 1,0x36);
      func_0x0c4c8db0(uVar2,iStack_20,iStack_1c);
      if (iStack_28 != 0) {
        aod_alarm_cb();
      }
      if (iStack_20 != 0) {
        aod_alarm_cb();
      }
      return uVar2;
    }
    uVar2 = 0x249;
    uVar3 = 0x2cc902ec;
  }
LAB_0c7c0e4c:
  FUN_0c7c0044(3,0x2cc8fe9c,0x2cb48cec,uVar2,0x2cc8fed0,uVar3);
  uRam2013ce3c = uVar3;
  if (iStack_28 != 0) {
    aod_alarm_cb();
  }
  if (iStack_20 != 0) {
    aod_alarm_cb();
  }
  return 0;
}


