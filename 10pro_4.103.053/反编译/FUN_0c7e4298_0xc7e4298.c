// FUN_0c7e4298 @ 0xc7e4298  (thumb)

void FUN_0c7e4298(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cca430c,0x2cc966e4,0x2cde7694);
  pcVar9 = *(code **)(iRam200eade4 + 4);
  bVar1 = FUN_0c7e8d1c();
  (*pcVar9)(param_1,bVar1 ^ 1);
  uVar2 = func_0x0c597210(param_2,0);
  uVar2 = FUN_0c77e064(param_2,uVar2);
  func_0x0c596cf0(uVar2,0x10);
  func_0x0c596078(uVar2,0xc);
  iVar3 = func_0x0c5965a8(uVar2);
  if (iVar3 != 0) {
    func_0x0c5963e8(iVar3,0x2cc9dc74);
    func_0x0c596248(iVar3,0x70);
    func_0x0c597290(iVar3,2,0,0x35);
    iVar4 = func_0x0c597170(uVar2);
    if (iVar4 != 0) {
      uVar5 = FUN_0ca41974(0x2cca4334);
      func_0x0c595c20(iVar4,uVar5);
      uVar5 = FUN_0c909348(0x2011a0e8);
      func_0x0c595d58(iVar4,uVar5,0);
      func_0x0c5964c0(iVar4,0x144);
      func_0x0c596ca0(iVar4,3);
      func_0x0c595b38(iVar4,2,0);
      func_0x0c5966a0(iVar4,0xffffff,0);
      func_0x0c596ac8(iVar4,iVar3,0xe,0,0x18);
      iVar6 = func_0x0c597170(uVar2);
      if (iVar6 != 0) {
        uVar5 = FUN_0ca41974(0x2cca4354);
        func_0x0c595c20(iVar6,uVar5);
        uVar5 = FUN_0c909348(0x20119f8c);
        func_0x0c595d58(iVar6,uVar5,0);
        func_0x0c5964c0(iVar6,0x144);
        func_0x0c596670(iVar6,0x200007d1);
        func_0x0c595b38(iVar6,2,0);
        uStack_44 = CONCAT13(uStack_44._3_1_,0xcc0000);
        uStack_44 = CONCAT22(uStack_44._2_2_,0xcccc);
        func_0x0c5966a0(iVar6,uStack_44,0);
        func_0x0c596ac8(iVar6,iVar4,0xe,0,8);
        func_0x0c5974f0(uVar2);
        iVar7 = func_0x0c596fa0(iVar4);
        iVar8 = func_0x0c596fa0(iVar6);
        if (iVar7 + 0xc5 + iVar8 < 0x16d) {
          func_0x0c595d88(uVar2,0);
          iVar3 = FUN_0c8753e0(uVar2);
          if (iVar3 == 0) goto LAB_0c7e44a4;
          func_0x0c596248(iVar3,0x148,0x58);
          func_0x0c597290(iVar3,5,0,0xfffffffc);
        }
        else {
          func_0x0c597290(iVar3,2,0,0x20);
          func_0x0c596ac8(iVar4,iVar3,0xe,0,0x18);
          func_0x0c596ac8(iVar6,iVar4,0xe,0,8);
          func_0x0c595d88(uVar2,4,0);
          iVar3 = FUN_0c8753e0(uVar2);
          if (iVar3 == 0) goto LAB_0c7e44a4;
          func_0x0c596248(iVar3,0x148,0x58);
          func_0x0c596ac8(iVar3,iVar6,0xe,0,0x18);
        }
        uStack_48 = CONCAT13(uStack_48._3_1_,0x220000);
        uStack_48 = CONCAT22(uStack_48._2_2_,0x2222);
        func_0x0c5964d0(iVar3,uStack_48,0);
        func_0x0c596f60(iVar3,0xff,0);
        func_0x0c597238(iVar3,0x30,0);
        uVar2 = FUN_0ca41974(uRam2cdc3e18);
        FUN_0c8755f8(iVar3,0x2cbe8de4,uVar2);
        uVar2 = FUN_0c909348(0x20119f74);
        FUN_0c87559c(iVar3,uVar2);
        FUN_0c875540(iVar3,0xffffff);
        func_0x0c595e50(iVar3,0xc7e4245,7,0);
      }
    }
  }
LAB_0c7e44a4:
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_30 = 0x2cc4cca0;
  uStack_34 = 0;
  uStack_2c = 0;
  FUN_0c8fb0e8(&uStack_3c);
  return;
}


