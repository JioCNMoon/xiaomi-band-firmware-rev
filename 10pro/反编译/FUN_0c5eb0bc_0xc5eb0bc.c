// FUN_0c5eb0bc @ 0xc5eb0bc  (thumb)

void FUN_0c5eb0bc(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  cRam2012451c = (char)*param_2;
  FUN_0c5e0dc8(&UNK_0c6aaec5);
  func_0x0c4c93c0(param_1,0);
  uVar1 = func_0x0c4c81e0(param_1,0);
  chartDataSetsParse();
  func_0x0c4c8628(uVar1,0x150,0x1e0);
  func_0x0c4c93c0(uVar1,0);
  func_0x0c4c91b0(uVar1,4);
  func_0x0c4c91b0(uVar1,0x10);
  uRam2012450c = FUN_0c99fa7c(uVar1);
  func_0x0c4c8628(uRam2012450c,0x60,0x11a);
  func_0x0c4c8500(uRam2012450c,0x1c,0);
  animPathEase(uRam2012450c,0,100);
  uStack_50 = CONCAT13(uStack_50._3_1_,0x220000);
  uStack_50 = CONCAT22(uStack_50._2_2_,0x2222);
  func_0x0c4c8cb8(uRam2012450c,uStack_50,0);
  animPathCubicBezier(uRam2012450c,0xe5e5e5);
  func_0x0c4c9188(uRam2012450c,2,0,0x5b);
  animPathSteps(uRam2012450c,0);
  animPathStepEnd(uRam2012450c,1);
  FUN_0c99fae0(uRam2012450c,cRam2012451c);
  uRam20124510 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c8628(uRam20124510,0x2c);
  if (cRam2012451c == '\0') {
    func_0x0c4c7fa0(uRam20124510,0x2cb9b760);
  }
  else {
    func_0x0c4c7fa0(uRam20124510,0x2cb9b73c);
  }
  func_0x0c4c9188(uRam20124510,2,0,0x133);
  if (cRam20124538 == '\0') {
    func_0x0c4c9398(0x2012452c);
    func_0x0c4c9398(0x20124520);
    func_0x0c4c8688(0x2012452c,0x26);
    func_0x0c4c8688(0x20124520,0);
    cRam20124538 = '\x01';
  }
  uRam20124514 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(uRam20124514,0x2cb8bc1c);
  func_0x0c4c8960(uRam20124514,2);
  func_0x0c4c83f0(uRam20124514,&UNK_0c6aafc1,7);
  func_0x0c4c89f0(uRam20124514,0x2012452c,0x20);
  func_0x0c4c89f0(uRam20124514,0x20124520,0);
  func_0x0c4c9188(uRam20124514,2,0,9);
  uRam20124518 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(uRam20124518,0x2cb8bc44);
  func_0x0c4c8960(uRam20124518,2);
  func_0x0c4c83f0(uRam20124518,&UNK_0c6aaf7d,7);
  func_0x0c4c89f0(uRam20124518,0x2012452c,0x20);
  func_0x0c4c89f0(uRam20124518,0x20124520,0);
  func_0x0c4c9188(uRam20124518,5,0,0xfffffff7);
  if (iRam20124300 != 0) {
    puStack_44 = &uStack_38;
    uStack_38 = 0xe;
    uStack_34 = 1;
    uStack_48 = 1;
    uStack_30 = 0xf;
    (**(code **)(iRam20124300 + 0x1c))(uRam20124304,&uStack_48,&UNK_0c6ab005,0);
    puStack_3c = &uStack_2c;
    uStack_2c = 0xe;
    uStack_28 = 1;
    uStack_40 = 1;
    uStack_24 = 0xf;
    (**(code **)(iRam20124300 + 0x24))(uRam20124304,&uStack_40,&UNK_0c6aadc1,0);
  }
  if (iRam20124508 == 0) {
    uRam20124504 = 0;
    iRam20124508 = report_screen_on_count_power_event(0x88);
    if (iRam20124508 == 0) {
      FUN_0c130d20(3,0x2cbf87d0,0x2cbf71b0,0x2cd43a04);
      return;
    }
    uVar1 = FUN_0c3ff34c();
    FUN_0c223994(uVar1,iRam20124508);
  }
  uRam2012453c = 0;
  return;
}


