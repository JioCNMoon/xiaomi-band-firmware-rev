// FUN_0c697494 @ 0xc697494  (thumb)

void FUN_0c697494(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uStack_84;
  undefined4 uStack_78;
  uint uStack_74;
  undefined1 auStack_68 [68];
  
  FUN_0ca4ef40(6,0,0x2cc64688,0x2cc63b64,0x2cdcedec);
  uVar1 = func_0x0c5965a8(param_2);
  func_0x0c5963e8(uVar1,0x2cc646b8);
  func_0x0c597290(uVar1,2,0,0x18);
  iVar2 = func_0x0c595bb0(param_2);
  if (iVar2 != 0) {
    func_0x0c596248(iVar2,0x148,0x200007d1);
    uStack_84 = uStack_84 & 0xff000000;
    func_0x0c5964d0(iVar2,uStack_84,0);
    func_0x0c597288(iVar2,0,0);
    func_0x0c5975c0(iVar2,0,0);
    func_0x0c595bc8(iVar2,0,0);
    func_0x0c596568(iVar2,0,0);
    func_0x0c595d88(iVar2,0,0);
    func_0x0c596f00(iVar2,0,0);
    func_0x0c597290(iVar2,2,0,0x80);
    if (param_3 == (undefined1 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc646ec,0x2cc63b64,0x2cdcedd8);
      return;
    }
    func_0x0c5964b8(iVar2,0x10);
    uRam20108ac4 = func_0x0c595bb0(iVar2);
    func_0x0c597388();
    func_0x0c597290(uRam20108ac4,2,0,0);
    func_0x0c596f60(uRam20108ac4,0xff,0);
    uStack_74 = uStack_74 & 0xff000000;
    func_0x0c5964d0(uRam20108ac4,uStack_74,0);
    func_0x0c597208(uRam20108ac4,0,0);
    func_0x0c597288(uRam20108ac4,0,0);
    func_0x0c597238(uRam20108ac4,0x28,0);
    func_0x0c596cf0(uRam20108ac4,2);
    func_0x0c596248(uRam20108ac4,0x144,0x200007d1);
    func_0x0c595b40(uRam20108ac4,0);
    func_0x0c595e50(uRam20108ac4,0xc697461,7,*param_3);
    uVar1 = uRam20108ac4;
    func_0x0c5964b8(uRam20108ac4,0x10);
    uVar3 = func_0x0c597170(uVar1);
    func_0x0c5964c0(uVar3,0x144);
    func_0x0c595b38(uVar3,2,0);
    uVar4 = FUN_0c909348(0x2011a0e8);
    func_0x0c595d58(uVar3,uVar4,0);
    func_0x0c597290(uVar3,2,0,0);
    iVar5 = func_0x0c597170(uVar1);
    if (iVar5 != 0) {
      func_0x0c596ca0(iVar5,0);
      func_0x0c5964c0(iVar5,0x144);
      func_0x0c595b38(iVar5,2,0);
      uVar4 = FUN_0c909348(0x2011a124);
      func_0x0c595d58(iVar5,uVar4,0);
      func_0x0c5966a0(iVar5,0x30d9c4,0);
      iVar6 = func_0x0c597170(uVar1);
      if (iVar6 != 0) {
        func_0x0c5964c0(iVar6,0x144);
        func_0x0c5966a0(iVar6,0xffffff,0);
        uVar1 = FUN_0c909348(0x20119f8c);
        func_0x0c595d58(iVar6,uVar1,0);
        switch(param_3[8]) {
        case 1:
          uVar1 = FUN_0ca41974(0x2cc6470c);
          func_0x0c595c20(uVar3,uVar1);
          func_0x0c595c20(iVar5,0x2ccf40e0);
          uVar1 = FUN_0ca41974(0x2cc64720);
          func_0x0c595c20(iVar6,uVar1);
          break;
        case 2:
          uVar1 = FUN_0ca41974(0x2cc6470c);
          func_0x0c595c20(uVar3,uVar1);
          func_0x0c595c20(iVar5,0x2cd030e4);
          uVar1 = FUN_0ca41974(0x2cc6472c);
          func_0x0c595c20(iVar6,uVar1);
          break;
        case 4:
          uVar1 = FUN_0ca41974(0x2cc64744);
          func_0x0c595c20(uVar3,uVar1);
          func_0x0c595c20(iVar5,0x2cc6475c);
          uVar1 = FUN_0ca41974(0x2cc64760);
          func_0x0c595c20(iVar6,uVar1);
          break;
        case 8:
          uVar1 = FUN_0ca41974(0x2cc6470c);
          func_0x0c595c20(uVar3,uVar1);
          func_0x0c595c20(iVar5,0x2cc6451c);
          uVar1 = FUN_0ca41974(0x2cc64738);
          func_0x0c595c20(iVar6,uVar1);
        }
        func_0x0c596ac8(iVar5,uVar3,0xe,0,8);
        func_0x0c596ac8(iVar6,iVar5,0xe,0,8);
      }
    }
    func_0x0c5974f0(uRam20108ac4);
    iVar5 = func_0x0c597170(iVar2);
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cc6476c,0x2cc63b64,0x2cdcedd8);
      return;
    }
    func_0x0c5964c0(iVar5,0x144);
    func_0x0c596ca0(iVar5,3);
    uVar1 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(iVar5,uVar1,0);
    uStack_78 = CONCAT13(uStack_78._3_1_,0x990000);
    uStack_78 = CONCAT22(uStack_78._2_2_,0x9999);
    func_0x0c5966a0(iVar5,uStack_78,0);
    func_0x0c595b38(iVar5,2,0);
    FUN_0c65e898(uRam20108af8,uRam20108afc,auStack_68,0x40);
    func_0x0c595c20(iVar5,auStack_68);
    func_0x0c596ac8(iVar5,uRam20108ac4,0xe,0,0x10);
    uVar1 = FUN_0c8753e0(iVar2);
    uRam20108ac0 = uVar1;
    uVar3 = FUN_0ca41974(0x2cc64794);
    FUN_0c8755f8(uVar1,0x2cbe8de4,uVar3);
    func_0x0c596248(uRam20108ac0,0x148,0x58);
    uVar1 = uRam20108ac0;
    uVar3 = FUN_0c909348(0x20119f74);
    FUN_0c87559c(uVar1,uVar3);
    FUN_0c87552c(uRam20108ac0,0x1f1f1f);
    func_0x0c595e50(uRam20108ac0,0xc69743d,7,0);
    func_0x0c596ac8(uRam20108ac0,iVar5,0xe,0,0x18);
    if (((byte)param_3[8] - 1 < 2) || ((byte)param_3[8] == 8)) {
      uVar1 = FUN_0c8753e0(iVar2);
      uRam20108abc = uVar1;
      uVar3 = FUN_0ca41974(0x2cc647b0);
      FUN_0c8755f8(uVar1,0x2cbe8de4,uVar3);
      func_0x0c596248(uRam20108abc,0x148,0x58);
      uVar1 = uRam20108abc;
      uVar3 = FUN_0c909348(0x20119f74);
      FUN_0c87559c(uVar1,uVar3);
      FUN_0c87552c(uRam20108abc,0x1f1f1f);
      func_0x0c595e50(uRam20108abc,0xc6973d5,7,*param_3);
      func_0x0c596ac8(uRam20108abc,uRam20108ac0,0xe,0,8);
    }
    func_0x0c595d88(iVar2,4,0);
  }
  return;
}


