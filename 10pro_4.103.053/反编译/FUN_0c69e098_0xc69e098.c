// FUN_0c69e098 @ 0xc69e098  (thumb)

void FUN_0c69e098(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (((param_1 == 0) || (iRam20108b58 == 0)) || (*(int *)(iRam20108b58 + 0x10) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc65754,0x2cc65e90,0x2cdcf37c);
    return;
  }
  (**(code **)(*(int *)(iRam20108b58 + 0x10) + 0x1c))();
  if (*(int *)(iRam20108b58 + 4) != 0) {
    func_0x0c596ec8();
  }
  iVar3 = iRam20108b58;
  uVar2 = func_0x0c596ed8(&UNK_0c69ee01,15000,0);
  iVar1 = iRam20108b58;
  *(undefined4 *)(iVar3 + 4) = uVar2;
  func_0x0c595ea0(*(undefined4 *)(iVar1 + 4));
  uVar2 = func_0x0c5965a8(param_1);
  *(undefined4 *)(param_2 + 0x50) = uVar2;
  func_0x0c5963e8(uVar2,0x2cc6576c);
  func_0x0c597290(*(undefined4 *)(param_2 + 0x50),2,0,0x7b);
  uVar2 = FUN_0c87e950(param_1);
  *(undefined4 *)(param_2 + 0x4c) = uVar2;
  FUN_0c87e98c(uVar2,0x200dc408,1);
  FUN_0c87ec34(*(undefined4 *)(param_2 + 0x4c),0xc69df95,0);
  func_0x0c597290(*(undefined4 *)(param_2 + 0x4c),2,0,0x23);
  uVar2 = uRam2cdc3d58;
  *(undefined4 *)(*(int *)(param_2 + 0x4c) + 0x18) = 0;
  uVar2 = FUN_0ca41974(uVar2);
  iVar3 = FUN_0c5f96d8(param_1,uVar2,0,0,0);
  *(int *)(param_2 + 4) = iVar3;
  if (iVar3 != 0) {
    FUN_0c5f9860(iVar3,0xffffff);
    func_0x0c596f60(*(undefined4 *)(param_2 + 4),0,0);
    iVar3 = iRam20108b58;
    *(undefined1 *)(param_2 + 0x10) = 5;
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf35c,0x2cc52434);
    }
    else {
      uVar2 = func_0x0c597298(*(undefined4 *)(param_2 + 4));
      uVar4 = FUN_0c5f6560();
      *(undefined4 *)(param_2 + 0x14) = uVar4;
      uVar5 = FUN_0c909348(0x2011a028);
      FUN_0c5f657c(uVar4,uVar5,0xffffff,0x2cc8e008,0);
      uVar6 = *(undefined4 *)(param_2 + 0x14);
      uVar4 = FUN_0c909348(0x2011a0b8);
      uVar5 = FUN_0ca41974(uRam2cdc3e5c);
      FUN_0c5f657c(uVar6,uVar4,0xffffff,0x2cbf3794,uVar5);
      uVar4 = func_0x0c597170(uVar2);
      *(undefined4 *)(param_2 + 0x24) = uVar4;
      uVar5 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(uVar4,uVar5,0);
      func_0x0c595b38(*(undefined4 *)(param_2 + 0x24),2,0);
      uVar4 = FUN_0c5f6560(uVar2);
      *(undefined4 *)(param_2 + 0x18) = uVar4;
      FUN_0c5f6610(uVar4,2);
      uVar5 = *(undefined4 *)(param_2 + 0x18);
      uVar4 = FUN_0c909348(0x20119f74);
      FUN_0c5f657c(uVar5,uVar4,0x666666,0x2cbe8de4,0x2ccef414);
      uVar5 = *(undefined4 *)(param_2 + 0x18);
      uVar4 = FUN_0c909348(0x20119f74);
      FUN_0c5f657c(uVar5,uVar4,0x666666,0x2cbe8de4,0x2ccef414);
      func_0x0c595b38(*(undefined4 *)(param_2 + 0x18),2,0);
      uVar4 = FUN_0c5f67f4(*(undefined4 *)(param_2 + 0x18),1);
      func_0x0c596288(uVar4,100,0);
      func_0x0c596ca0(uVar4,3);
      uVar4 = FUN_0c5f6560(uVar2);
      *(undefined4 *)(param_2 + 0x20) = uVar4;
      FUN_0c5f6610(uVar4,0);
      uVar5 = *(undefined4 *)(param_2 + 0x20);
      uVar4 = FUN_0c909348(0x20119f74);
      FUN_0c5f657c(uVar5,uVar4,0x666666,0x2cbe8de4,0x2ccef414);
      uVar5 = *(undefined4 *)(param_2 + 0x20);
      uVar4 = FUN_0c909348(0x20119f74);
      FUN_0c5f657c(uVar5,uVar4,0x666666,0x2cbe8de4,0x2ccef414);
      func_0x0c595b38(*(undefined4 *)(param_2 + 0x20),2,0);
      func_0x0c596288(*(undefined4 *)(param_2 + 0x20),0x144,0);
      uVar4 = FUN_0c5f67f4(*(undefined4 *)(param_2 + 0x20),0);
      func_0x0c596ca0(uVar4,3);
      uVar4 = FUN_0c5f67f4(*(undefined4 *)(param_2 + 0x20),1);
      func_0x0c596ca0(uVar4,3);
      uVar4 = func_0x0c597170(*(undefined4 *)(param_2 + 0x14));
      *(undefined4 *)(param_2 + 0x28) = uVar4;
      uVar5 = FUN_0c909348(0x2011a0b8);
      func_0x0c595d58(uVar4,uVar5,0);
      uStack_34 = CONCAT13(uStack_34._3_1_,0xff0000);
      uStack_34 = CONCAT22(uStack_34._2_2_,0x263c);
      func_0x0c5966a0(*(undefined4 *)(param_2 + 0x28),uStack_34,0);
      uVar2 = FUN_0c8753e0(uVar2);
      *(undefined4 *)(param_2 + 0x48) = uVar2;
      FUN_0c875670(uVar2,0);
      func_0x0c596248(*(undefined4 *)(param_2 + 0x48),0x148,0x58);
      uVar4 = *(undefined4 *)(param_2 + 0x48);
      uVar2 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(uVar4,uVar2,0);
      uVar4 = *(undefined4 *)(param_2 + 0x48);
      uVar2 = FUN_0ca41974(0x2cc657b0);
      FUN_0c8755f8(uVar4,0x2cbe8de4,uVar2);
      func_0x0c595e50(*(undefined4 *)(param_2 + 0x48),&UNK_0c69f141,7,0);
      uStack_30 = CONCAT13(uStack_30._3_1_,0x1f0000);
      uStack_30 = CONCAT22(uStack_30._2_2_,0x1f1f);
      func_0x0c5964d0(*(undefined4 *)(param_2 + 0x48),uStack_30,0);
      func_0x0c596f60(*(undefined4 *)(param_2 + 0x48),0xff,0);
      iVar3 = func_0x0c597210(*(undefined4 *)(param_2 + 0x48),0);
      if (iVar3 != 0) {
        func_0x0c5966a0(iVar3,0xffffff,0);
      }
      uVar2 = *(undefined4 *)(param_2 + 0x48);
      iVar3 = func_0x0c597298(uVar2);
      if (iVar3 == 0) {
        func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdcf3d0,0x2cbda5e4);
      }
      else {
        iVar3 = func_0x0c596478();
        func_0x0c5973a8(uVar2,iVar3 + -1);
      }
      func_0x0c596cf0(*(undefined4 *)(param_2 + 0x14),1);
      func_0x0c596cf0(*(undefined4 *)(param_2 + 0x28),1);
      func_0x0c596cf0(*(undefined4 *)(param_2 + 0x48),1);
      func_0x0c596cf0(*(undefined4 *)(param_2 + 0x18),1);
      func_0x0c596cf0(*(undefined4 *)(param_2 + 0x24),1);
      func_0x0c597290(*(undefined4 *)(param_2 + 0x14),5,0,0xffffffb4);
      func_0x0c597290(*(undefined4 *)(param_2 + 0x20),2,0x44,0x196);
      func_0x0c597290(*(undefined4 *)(param_2 + 0x18),2,0xffffffc8,0x196);
      uVar4 = *(undefined4 *)(param_2 + 0x28);
      uVar2 = FUN_0c5f67f4(*(undefined4 *)(param_2 + 0x14),0);
      func_0x0c596ac8(uVar4,uVar2,0x13,0xb,0x10);
      func_0x0c597290(*(undefined4 *)(param_2 + 0x48),5,0,0xfffffffc);
      *(undefined1 *)(iRam20108b58 + 0xd) = 0;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc65794,0x2cc65e90,0x2cdcf37c);
  return;
}


