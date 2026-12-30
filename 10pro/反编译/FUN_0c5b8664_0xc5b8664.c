// FUN_0c5b8664 @ 0xc5b8664  (thumb)

void FUN_0c5b8664(int param_1)

{
  uint uVar1;
  
  FUN_0c130d20(4,0x2cbedf48,0x2cbe9948,0x2cd3ffa0);
  if (param_1 != 0) {
    uVar1 = (uint)*(byte *)(param_1 + 0x1f8);
    FUN_0c130d20(4,0x2cbedf70,0x2cbe9948,0x2cd3ffa0,uVar1);
    if (*(char *)(param_1 + 0x1f8) == '\0') {
      FUN_0c6f02b4(param_1,*(undefined4 *)(param_1 + 500));
    }
    else if (*(char *)(param_1 + 0x1f8) == '\x02') {
      uRam20120120 = 0;
      uRam20120124 = 0;
      uRam20120128 = 0;
      uRam2012012c = 0;
      FUN_0c6f0560(2,param_1,*(undefined4 *)(param_1 + 500),0x20120120);
      uVar1 = 0x20120120;
      FUN_0c130d20(4,0x2cbedf9c,0x2cbe9948,0x2cd3ffa0,0x20120120);
      FUN_0c981584(0x1e0004,0x20120120,1);
    }
    aod_alarm_cb(param_1);
    uRam20128e67 = 1;
    FUN_0c130d20(4,0x2cbedfd0,0x2cbe9948,0x2cd3ffa0,uVar1);
    return;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3ffa0,0x2ccb8f54);
  return;
}


