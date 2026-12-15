// FUN_0c764ea0 @ 0xc764ea0  (thumb)

void FUN_0c764ea0(char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [2];
  undefined4 uStack_3a;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (param_1 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc8b194,0x2cbe2cf8,0x2cddbc38);
    return;
  }
  FUN_0c7636c0(0);
  if (iRam2010e00c != 0) {
    func_0x0c597748();
    iRam2010e00c = 0;
  }
  FUN_0c7635e4();
  func_0x0c5972e8(uRam2010e010);
  func_0x0c596f60(uRam2010e010,0xff,0);
  func_0x0c595d88(uRam2010e010,0);
  uVar2 = func_0x0c595bb0(uRam2010e010);
  func_0x0c597388();
  func_0x0c5964b8(uVar2,0x10);
  func_0x0c596f60(uVar2,0);
  cVar1 = *param_1;
  uVar3 = func_0x0c597170(uVar2);
  func_0x0c595b38(uVar3,2,0);
  if (cVar1 == '\x01') {
    func_0x0c596798(uRam2010e010,0x2cc8b1bc,0);
    func_0x0c596248(uVar2,0x144,0x1a8);
    func_0x0c5964c0(uVar3,0x130);
    uVar2 = func_0x0c5965a8(uVar2);
    func_0x0c5963e8(uVar2,0x2cc8b1e8);
    func_0x0c597290(uVar2,2,0);
    uVar4 = FUN_0ca41974(0x2cc8b218);
    func_0x0c595c20(uVar3,uVar4);
    FUN_0c909364(uVar3,0x20119f8c,0xff,0);
    uStack_44 = CONCAT13(uStack_44._3_1_,0x710000);
    uStack_44 = CONCAT22(uStack_44._2_2_,0x4487);
    func_0x0c5966a0(uVar3,uStack_44,0);
    func_0x0c596ac8(uVar3,uVar2,0xe,0,0x18);
    iVar5 = func_0x0c596fa0(uVar2);
    iVar6 = func_0x0c596fa0(uVar3);
    func_0x0c597290(uVar2,2,0,((400 - iVar6) - iVar5) / 2);
    func_0x0c596ac8(uVar3,uVar2,0xe,0,0x18);
  }
  else if (cVar1 == '\0') {
    func_0x0c596798(uRam2010e010,0x2cc8b234,0);
    func_0x0c596248(uVar2,0x150,0x1e0);
    func_0x0c5964c0(uVar3,0x144);
    uRam2010e008 = FUN_0c87e950(uVar2);
    func_0x0c597290(uRam2010e008,2,0,0);
    func_0x0c5973a8(uRam2010e008,0);
    func_0x0c596e18(auStack_3c,0,0x24);
    uStack_2c = 0xc7635c1;
    uStack_44 = 0x2cc8b260;
    uStack_40 = 0x2cc88768;
    uStack_3a = 0x32005a;
    uStack_28 = uRam2010e008;
    FUN_0c87e98c(uRam2010e008,&uStack_44,1);
    FUN_0c87eca4(uRam2010e008);
    uVar2 = FUN_0ca41974(0x2cc8b2a0);
    func_0x0c595c20(uVar3,uVar2);
    uStack_48 = CONCAT13(uStack_48._3_1_,0x860000);
    uStack_48 = CONCAT22(uStack_48._2_2_,0x4453);
    func_0x0c5966a0(uVar3,uStack_48,0);
    FUN_0c909364(uVar3,0x20119f8c,0xff,0);
    func_0x0c597290(uRam2010e008,2,0,0);
    func_0x0c597290(uVar3,2,0,0x118);
  }
  if (iRam2010e014 != 0) {
    (*(code *)0x1c02fdc5)(iRam2010e014,0xc76278d,iRam2010e014);
    return;
  }
  return;
}


