// FUN_0c9d3fbe @ 0xc9d3fbe  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9d3fbe(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_1c [8];
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2ccb37ac,0x2cb8991c,0x2cdbea80);
  }
  else if ((param_3 & 0xf000000) == 0x6000000) {
    puVar4 = auStack_1c;
    uVar1 = indicatorRight();
    if ((0 < (int)uVar1) && (param_4 != 0)) {
      if (uVar1 < 8) {
        iVar3 = screen_init(8);
        func_0x0ca01220(iVar3,param_4,uVar1);
        aod_alarm_cb(param_4);
        uVar2 = FUN_0c9d3e00(iVar3);
      }
      else {
        uVar2 = FUN_0c9d3e00(param_4);
        iVar3 = param_4;
      }
      aod_alarm_cb(iVar3);
      return uVar2;
    }
    FUN_0c130d20(3,0x2ccb37e4,0x2cb8991c,0x2cdbea80,puVar4);
  }
  else {
    FUN_0c130d20(3,_FUN_0c9d4064,0x2cb8991c,0x2cdbea80,param_3);
  }
  return 0;
}


