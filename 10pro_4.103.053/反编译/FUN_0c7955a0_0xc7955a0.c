// FUN_0c7955a0 @ 0xc7955a0  (thumb)

void FUN_0c7955a0(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar2 = FUN_0c8abab0();
  FUN_0c909258();
  func_0x0c597290(uVar2,9,0);
  func_0x0c596f60(uVar2,0xff,0);
  func_0x0c597238(uVar2,0x7fff,0);
  uVar2 = FUN_0c77e064(uVar2,0);
  func_0x0c596f60(uVar2,0xff,0);
  uVar3 = FUN_0c5f7db8(uVar2);
  func_0x0c597290(uVar3,9,0,0xffffffe6);
  uVar2 = func_0x0c597170(uVar2);
  uVar4 = FUN_0ca41974(0x2cca1d60);
  func_0x0c595c20(uVar2,uVar4);
  uVar4 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar2,uVar4,0);
  func_0x0c596868(uVar2,0xff,0);
  func_0x0c596ac8(uVar2,uVar3,0xe,0,0x10);
  uVar2 = func_0x0c596ed8(0xc794121,5000,0);
  func_0x0c597040(uVar2,1);
  FUN_0c772894();
  func_0x0c596e18(&uStack_40,0,0x28);
  uVar1 = FUN_0c76ba24(2);
  uStack_40 = CONCAT31(uStack_40._1_3_,uVar1);
  uStack_38 = FUN_0c76ba24(3);
  iVar5 = FUN_0c20010c();
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc959cc,0x2cca1904,0x2cde14e4);
  }
  else {
    FUN_0c1ffaf8(0,iVar5,0x2cc95444);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc88578,0x2cc95444,iVar5);
    FUN_0c1feff0(iVar5);
  }
  iVar5 = FUN_0c77ca60(0x32b);
  if (iVar5 == 0) {
    uVar2 = FUN_0c76ba24(8);
    uVar1 = FUN_0c76ba24(1);
    FUN_0c76c528(5,uVar2,uStack_40,uStack_3c,uStack_38,uStack_30,uStack_2c,uStack_28,uStack_24,
                 uStack_20,uStack_1c,uVar1);
  }
  else {
    FUN_0c7728ac();
    uVar2 = FUN_0c76ba24(8);
    uVar1 = FUN_0c76ba24(1);
    FUN_0c76c528(4,uVar2,uStack_40,uStack_3c,uStack_38,uStack_30,uStack_2c,uStack_28,uStack_24,
                 uStack_20,uStack_1c,uVar1);
  }
  FUN_0c77d9bc();
  FUN_0ca4ef40(6,0,0x2cc909bc,0x2cca1904,0x2cddd918,3);
  func_0x0c596e18(&uStack_3c,0,0x2c);
  uStack_38._0_4_ = 0xf0003;
  (*pcRam200eae90)(&uStack_3c);
  return;
}


