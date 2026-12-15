// FUN_0c751c80 @ 0xc751c80  (thumb)

void FUN_0c751c80(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 uStack_4c;
  uint uStack_44;
  undefined1 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  if (iRam2010d340 == 0) {
    return;
  }
  if (*(int *)(iRam2010d340 + 8) == 0) {
    return;
  }
  (**(code **)(*(int *)(iRam2010d340 + 8) + 0x20))();
  uVar1 = FUN_0c88ee44(param_1);
  if (*(int *)(iRam2010d340 + 0x18) == 0) {
    uVar2 = FUN_0c909348(0x2011a004);
    FUN_0c88eedc(uVar1,uVar2,0x2cbd9654);
  }
  else {
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    FUN_0ca468b8(&uStack_3c,0x2cc8e008);
    uVar2 = FUN_0c909348(0x2011a004);
    FUN_0c88eedc(uVar1,uVar2,&uStack_3c);
  }
  uVar2 = FUN_0ca41990(0x2cc881c0,0x2cc881a0,0);
  uVar3 = FUN_0c909348(0x20119f5c);
  FUN_0c88eedc(uVar1,uVar3,uVar2);
  FUN_0c88eeac(uVar1,0,0xffffff);
  uStack_4c = CONCAT13(uStack_4c._3_1_,0x990000);
  uStack_4c = CONCAT22(uStack_4c._2_2_,0x9999);
  FUN_0c88eeac(uVar1,1,uStack_4c);
  func_0x0c597290(uVar1,2,0,0x98);
  if (*(int *)(iRam2010d340 + 0x18) == 0) {
    FUN_0c7519e4(uVar1);
  }
  uVar1 = func_0x0c5965a8(param_1);
  func_0x0c5963e8(uVar1,0x2cc8820c);
  func_0x0c596248(uVar1,0x80,0x3c);
  func_0x0c597290(uVar1,2,0,0x4a);
  uVar1 = func_0x0c597170(param_1);
  iVar4 = FUN_0c901054();
  uStack_3c = *(undefined4 *)(iVar4 + 0x20);
  uStack_38 = *(undefined4 *)(iVar4 + 0x24);
  uStack_34 = *(undefined4 *)(iVar4 + 0x28);
  uVar2 = *(undefined4 *)(iVar4 + 0x2c);
  iStack_2c = *(int *)(iVar4 + 0x30);
  uStack_40 = 0;
  uStack_30._0_2_ = (undefined2)uVar2;
  uStack_30._3_1_ = (undefined1)((uint)uVar2 >> 0x18);
  uStack_44 = (uint)CONCAT12(uStack_30._3_1_,(undefined2)uStack_30) | iStack_2c << 0x18;
  uStack_30 = uVar2;
  FUN_0ca4ef40(6,0,0x2cc88244,0x2cc88234,0x2cdda714,&uStack_3c,&uStack_44,5);
  iVar5 = FUN_0ca48520(iVar4 + 0x100,0,10);
  func_0x0c5964c0(uVar1,0x150);
  func_0x0c595b38(uVar1,2,0);
  func_0x0c5966a0(uVar1,0xf2f2f2,0);
  FUN_0c909364(uVar1,0x20119f5c,0xff,0);
  func_0x0c595c20(uVar1,iVar4 + 0xa0);
  func_0x0c596ca0(uVar1,3);
  if (iVar5 == 0x73a1) {
    uVar2 = 0x2cc85874;
  }
  else if (iVar5 < 0x73a2) {
    if (iVar5 == 0x739f) {
      uVar2 = 0x2cc858b4;
    }
    else {
      if (iVar5 != 0x73a0) goto LAB_0c751e32;
      uVar2 = 0x2cc858c8;
    }
  }
  else if (iVar5 == 0x823f) {
    uVar2 = 0x2cc88268;
  }
  else {
LAB_0c751e32:
    uVar2 = 0x2cc85888;
  }
  uVar2 = FUN_0ca41974(uVar2);
  func_0x0c5973b8(uVar1,0x2cbebd3c,uVar2,&uStack_44);
  func_0x0c597290(uVar1,2,0,0xed);
  if (((iRam2010d340 == 0) || (*(int *)(iRam2010d340 + 8) == 0)) ||
     (*(int *)(iRam2010d340 + 0x10) == 0)) {
    uVar1 = FUN_0c8753e0(param_1);
    func_0x0c596248(uVar1,0x148,0x58);
  }
  else {
    (**(code **)(*(int *)(iRam2010d340 + 8) + 0xc))();
    iVar4 = func_0x0c596428(**(undefined4 **)(iRam2010d340 + 0x10));
    uVar1 = FUN_0c8753e0(param_1);
    func_0x0c596248(uVar1,0x148,0x58);
    if (iVar4 != 0) {
      func_0x0c5964d0(uVar1,0x277af7,0);
      bVar6 = true;
      goto LAB_0c751eac;
    }
  }
  func_0x0c5964d0(uVar1,0x222222,0);
  bVar6 = false;
LAB_0c751eac:
  func_0x0c596f60(uVar1,0xff,0);
  func_0x0c597290(uVar1,5,0,0xfffffffc);
  func_0x0c595e50(uVar1,&UNK_0c752119,7,0);
  uVar2 = func_0x0c597170(uVar1);
  func_0x0c5964c0(uVar2,0x114);
  FUN_0c909364(uVar2,0x20119f74,0xff,0);
  func_0x0c5966a0(uVar2,0xffffff,0);
  func_0x0c595b38(uVar2,2,0);
  uVar3 = FUN_0ca41974(0x2cc8827c);
  func_0x0c595c20(uVar2,uVar3);
  func_0x0c596ca0(uVar2,3);
  func_0x0c597290(uVar2,9,0);
  uVar2 = FUN_0c8753e0(param_1);
  func_0x0c596248(uVar2,0x148,0x58);
  if (bVar6) {
    func_0x0c5964d0(uVar2,0x222222,0);
  }
  else {
    func_0x0c5964d0(uVar2,0x277af7,0);
  }
  func_0x0c596f60(uVar2,0xff,0);
  func_0x0c596ac8(uVar2,uVar1,0xb,0,0xfffffff8);
  func_0x0c595e50(uVar2,0xc751c5d,7,0);
  uVar1 = func_0x0c597170(uVar2);
  func_0x0c5964c0(uVar1,0x114);
  FUN_0c909364(uVar1,0x20119f74,0xff,0);
  func_0x0c5966a0(uVar1,0xffffff,0);
  func_0x0c595b38(uVar1,2,0);
  uVar2 = FUN_0ca41974(0x2cc882a4);
  func_0x0c595c20(uVar1,uVar2);
  func_0x0c596ca0(uVar1,3);
  func_0x0c597290(uVar1,9,0);
  uVar1 = FUN_0ca41974(0x2cc882c8);
  FUN_0c5f96d8(param_1,uVar1,1,0,0);
  return;
}


