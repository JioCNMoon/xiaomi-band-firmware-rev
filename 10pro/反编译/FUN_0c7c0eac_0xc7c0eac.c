// FUN_0c7c0eac @ 0xc7c0eac  (thumb)

undefined4 FUN_0c7c0eac(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  uRam2013ce3c = 0;
  if (param_1 == 0) {
    FUN_0c7c0044(3,0x2cc88208,0x2cc90358,0x272,0x2cc903b4,0x2cc90378,0x2cb343d8,0x2cc90364);
  }
  if (param_2 == 0) {
    FUN_0c7c0044(3,0x2cc88208,0x2cc90358,0x273,0x2cc90404,0x2cc90378,0x2cb343d8,0x2cc903f0);
  }
  if (param_3 == 0) {
    FUN_0c7c0044(3,0x2cc88208,0x2cc90358,0x274,0x2cc90454,0x2cc90378,0x2cb343d8,0x2cc90440);
  }
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  iStack_1c = 0;
  iVar1 = FUN_0c7b1bf4(param_3,param_2);
  FUN_0c7c0068(1,0x2cc8fda8,0x2cc90358,0x27e,iVar1);
  if (iVar1 == 0) {
    uVar4 = 0x281;
    uVar3 = 0x2cc904b4;
  }
  else {
    iVar2 = FUN_0c225478(param_1,iVar1,0x400,&uStack_28);
    if (iVar2 == 0) {
      FUN_0c225c68(uStack_28,uStack_24,&uStack_20);
      uVar3 = charger_chg_proc_plot(iStack_1c + 1,0x36);
      func_0x0c4c8db0(uVar3,uStack_20,iStack_1c);
      aod_alarm_cb(iVar1);
      aod_alarm_cb(uStack_28);
      aod_alarm_cb(uStack_20);
      return uVar3;
    }
    uVar4 = 0x287;
    uVar3 = 0x2cc90314;
  }
  FUN_0c7c0044(3,0x2cc90490,0x2cc90358,uVar4,0x2cc8fed0,0x2cc90358,uVar3);
  aod_alarm_cb(uStack_28);
  aod_alarm_cb(uStack_20);
  return 0;
}


