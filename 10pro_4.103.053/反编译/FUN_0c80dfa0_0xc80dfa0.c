// FUN_0c80dfa0 @ 0xc80dfa0  (thumb)

void FUN_0c80dfa0(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  uint uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_38 = func_0x0c597408();
  uVar7 = uStack_38 & 0xfffffffc;
  uStack_38 = uStack_38 & 3;
  if (uStack_38 == 0) {
    sVar1 = *(short *)(uVar7 + 0x14);
  }
  else {
    sVar1 = *(short *)(uVar7 + 0x16);
  }
  if (sVar1 == 0) {
    func_0x0c5972e8(*(undefined4 *)(uVar7 + 4));
    uVar6 = *(undefined4 *)(uVar7 + 4);
    *(undefined4 *)(uVar7 + 8) = 0;
    func_0x0c596cf0(uVar6,0x10);
    uVar2 = FUN_0ca41974(0x2ccab478);
    uStack_38 = 0;
    uVar2 = FUN_0c5f96d8(uVar6,uVar2,0,0);
    uStack_24 = CONCAT13(uStack_24._3_1_,0xffffff);
    FUN_0c5f9860(uVar2,uStack_24);
    func_0x0c5964b8(uVar2,0x10);
    uVar2 = FUN_0c89e6c8(uVar6);
    func_0x0c597290(uVar2,2,0,0x38);
    func_0x0c596248(uVar2,0x150,0x1a8);
    func_0x0c596f60(uVar2,0xff,0);
    func_0x0c596078(uVar2,0xc);
    func_0x0c595d88(uVar2,4,0);
    func_0x0c596568(uVar2,0,0);
    uVar6 = func_0x0c5965a8(uVar2);
    func_0x0c5963e8(uVar6,0x2ccabf44);
    func_0x0c597290(uVar6,2,0,0xe);
    uVar3 = func_0x0c597170(uVar2);
    uVar4 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar3,uVar4,0);
    func_0x0c595b38(uVar3,2,0);
    uStack_28 = CONCAT13(uStack_28._3_1_,0xffffff);
    func_0x0c5966a0(uVar3,uStack_28,0);
    func_0x0c5964c0(uVar3,0x144);
    uStack_38 = 8;
    func_0x0c596ac8(uVar3,uVar6,0xe,0);
    uVar6 = FUN_0ca41974(0x2ccabf68);
    func_0x0c595c20(uVar3,uVar6);
    uVar6 = func_0x0c597170(uVar2);
    uVar4 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar6,uVar4,0);
    func_0x0c595b38(uVar6,2,0);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0x999999);
    func_0x0c5966a0(uVar6,uStack_2c,0);
    func_0x0c5964c0(uVar6,0x144);
    uStack_38 = 8;
    func_0x0c596ac8(uVar6,uVar3,0xe,0);
    uVar3 = FUN_0ca41974(0x2ccabf74);
    func_0x0c595c20(uVar6,uVar3);
    iVar5 = FUN_0c8fd8bc();
    if (iVar5 == 1) {
      uVar2 = FUN_0c8753e0(uVar2);
      func_0x0c596248(uVar2,0xa0,0x58);
      uStack_30 = CONCAT13(uStack_30._3_1_,0xff0000);
      uStack_30 = CONCAT22(uStack_30._2_2_,0xa30f);
      FUN_0c87552c(uVar2,uStack_30);
      FUN_0c875458(uVar2,0x2ccaae68);
      uStack_38 = 0x18;
      func_0x0c596ac8(uVar2,uVar6,0xe,0);
      (*(code *)0x2c6c0d)(uVar2,0xc80d851,7,0);
      return;
    }
    return;
  }
  func_0x0c596e18(auStack_44,0,0x2c);
  uStack_40 = 0x3c0001;
  (*pcRam200eae94)(auStack_44);
  return;
}


