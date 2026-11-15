// alarm_smart_toggle_cb @ 0xc5197ac  (FUN_0c3a2658)

void alarm_smart_toggle_cb(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  func_0x0c130d20(6,0x2cbc471c,0x2cb8858c,0x2cd2d310);
  iVar1 = func_0x0c5337d0();
  if ((iVar1 != 0) && (iRam20118190 == 1)) {
    func_0x0c130d20(6,0x2cbc4744,0x2cb8858c,0x2cd2d310);
    func_0x0c2239dc(0x20117ed0);
    if (iRam201181c0 < 99) {
      uVar2 = 2;
    }
    else {
      uVar2 = 3;
    }
    func_0x0c130d20(6,0x2cbc4550,0x2cb8858c,0x2cd2d2fc,uVar2,1);
    uStack_18 = 0;
    uStack_14 = 0;
    func_0x0c131664(&uStack_18);
    func_0x0c31af80(0x2cb8696c,uStack_18);
    func_0x0c31af80(0x2cb86954,uVar2);
    func_0x0c31ae44(0x2cb86988,1);
    func_0x0c5189ac(1);
    return;
  }
  iVar1 = func_0x0c5337d0();
  if ((iVar1 != 0) && (iRam20118190 != 1)) {
    func_0x0c2239dc(0x20117ed0);
  }
  return;
}


