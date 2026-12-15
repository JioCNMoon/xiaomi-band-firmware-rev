// FUN_0c7e45b0 @ 0xc7e45b0  (thumb)

void FUN_0c7e45b0(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined8 uStack_d8;
  undefined4 auStack_cc [11];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  
  FUN_0ca4ef40(6,0,0x2cca43b4,0x2cc966e4,0x2cde76ac);
  pcVar6 = *(code **)(iRam200eade4 + 4);
  bVar1 = FUN_0c7e8d1c();
  (*pcVar6)(param_1,bVar1 ^ 1);
  uVar2 = func_0x0c597210(param_2,0);
  uVar2 = FUN_0c77e064(param_2,uVar2);
  iVar3 = func_0x0c5965a8();
  if (iVar3 != 0) {
    func_0x0c5963e8(iVar3,0x2cc9dc24);
    func_0x0c596248(iVar3,0x70);
    func_0x0c597290(iVar3,2,0,0x1f);
    iVar4 = func_0x0c597170(uVar2);
    if (iVar4 != 0) {
      uVar5 = FUN_0ca41974(0x2cca43dc);
      func_0x0c595c20(iVar4,uVar5);
      uVar5 = FUN_0c909348(0x2011a0e8);
      func_0x0c595d58(iVar4,uVar5,0);
      func_0x0c5964c0(iVar4,0x144);
      func_0x0c596ca0(iVar4,0);
      func_0x0c595b38(iVar4,2,0);
      func_0x0c5966a0(iVar4,0xffffff,0);
      func_0x0c596ac8(iVar4,iVar3,0xe,0,0x18);
      uStack_d8 = FUN_0ca4fa14(0);
      uStack_d8 = uStack_d8 + 0x15180;
      iVar3 = FUN_0ca52f8c(&uStack_d8,auStack_cc);
      uVar5 = FUN_0ca41974(0x2cca4400);
      FUN_0ca46938(&uStack_a0,0x80,uVar5,*(int *)(iVar3 + 0x14) + 0x76c,*(int *)(iVar3 + 0x10) + 1,
                   *(undefined4 *)(iVar3 + 0xc));
      iVar3 = func_0x0c597170(uVar2);
      if (iVar3 != 0) {
        func_0x0c595c20(iVar3,&uStack_a0);
        uVar5 = FUN_0c909348(0x20119e6c);
        func_0x0c595d58(iVar3,uVar5,0);
        func_0x0c5964c0(iVar3,0x144);
        func_0x0c596ca0(iVar3,0);
        func_0x0c595b38(iVar3,2,0);
        auStack_cc[0] = CONCAT13(auStack_cc[0]._3_1_,0xe5e5e5);
        func_0x0c5966a0(iVar3,auStack_cc[0],0);
        func_0x0c596ac8(iVar3,iVar4,0xe,0,8);
        iVar4 = FUN_0c8753e0(uVar2);
        if (iVar4 != 0) {
          func_0x0c596248(iVar4,0x148,0x58);
          func_0x0c596ac8(iVar4,iVar3,0xe,0,0x18);
          uStack_d8._0_4_ = CONCAT13(uStack_d8._3_1_,0x220000);
          uStack_d8._0_4_ = CONCAT22(uStack_d8._2_2_,0x2222);
          func_0x0c5964d0(iVar4,(undefined4)uStack_d8,0);
          func_0x0c596f60(iVar4,0xff,0);
          func_0x0c597238(iVar4,0x30,0);
          uVar2 = FUN_0c8753fc(iVar4);
          uVar5 = FUN_0c909348(0x20119f74);
          func_0x0c595d58(uVar2,uVar5,0);
          func_0x0c5966a0(uVar2,0xffffff,0);
          uVar5 = FUN_0ca41974(0x2cc9dcec);
          func_0x0c595c20(uVar2,uVar5);
          func_0x0c595e50(iVar4,0xc7e455d,7,0);
        }
      }
    }
  }
  uStack_a0 = 0;
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_94 = 0x2cbc4d90;
  FUN_0c8fb0e8(&uStack_a0);
  return;
}


