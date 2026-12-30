// FUN_0c528fce @ 0xc528fce  (thumb)

void FUN_0c528fce(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_30 [20];
  int iStack_1c;
  
  if (iRam20119090 != 0) {
    func_0x0c4c8c08();
    iRam20119090 = 0;
  }
  func_0x0c4c8980(auStack_30,0,0x20);
  iVar1 = FUN_0c2297ac(0x2ccdb920,0);
  if (-1 < iVar1) {
    uVar3 = (uint)uRam2ccdb924;
    uVar2 = FUN_0c2297c4(iVar1,auStack_30,uVar3);
    if (uVar2 != uVar3) {
      FUN_0c130d20(3,0x2cb87994,0x2cbae980,0x2cd2e330);
    }
    if (iStack_1c - 0x244U < 0x78) {
      FUN_0c130d20(6,0x2cbc8c40,0x2cbae980,0x2cd2e330);
      share_control_result_cb(0);
    }
    else if (iStack_1c + 299U < 0x78) {
      FUN_0c130d20(6,0x2cbc8c88,0x2cbae980,0x2cd2e330);
      share_control_result_cb(3);
    }
    FUN_0c229650(iVar1);
    return;
  }
  FUN_0c130d20(3,0x2cbc4780,0x2cbae980,0x2cd2e330);
  if (iStack_1c - 0x244U < 0x78) {
    FUN_0c130d20(6,0x2cbc8c40,0x2cbae980,0x2cd2e330);
    share_control_result_cb(0);
    return;
  }
  if (0x77 < iStack_1c + 299U) {
    return;
  }
  FUN_0c130d20(6,0x2cbc8c88,0x2cbae980,0x2cd2e330);
  share_control_result_cb(3);
  return;
}


