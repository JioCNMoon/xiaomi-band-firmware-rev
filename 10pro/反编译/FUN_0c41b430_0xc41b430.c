// FUN_0c41b430 @ 0xc41b430  (thumb)

void FUN_0c41b430(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0c130d20(4,0x2cb8e960,0x2cb8e884,0x2cd1ca60);
  iRam2010e6ec = FUN_0c9b2a54(0x2cb90d54);
  if (iRam2010e6ec != 0) {
    FUN_0c130d20(4,0x2cb90d60,0x2cb8e884,0x2cd1ca60);
    FUN_0c9b2b6c(iRam2010e6ec,0);
    FUN_0c9b2e74(iRam2010e6ec,1);
    FUN_0c9b2c70(iRam2010e6ec,60000);
    FUN_0c9b2cbc(iRam2010e6ec,2);
    FUN_0c9b2d10(iRam2010e6ec,2);
    backIn(&UNK_0c4d9931);
  }
  FUN_0c130d20(4,0x2cb9045c,0x2cb8e884,0x2cd1ca60,cRam2010e560,uRam2010e570);
  if (cRam2010e560 != '\0') {
    stop_alarm_internal(param_2,param_3);
    return;
  }
  uRam2010e570 = 1;
  FUN_0c9d9d20(0x2cb90498,0,3);
  stop_alarm_internal(param_2,param_3);
  return;
}


