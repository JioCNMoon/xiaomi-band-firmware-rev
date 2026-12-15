// FUN_0c6faf30 @ 0xc6faf30  (thumb)

undefined4
FUN_0c6faf30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,char *param_6,byte param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  char in_stack_00000028;
  int iStack_54;
  undefined4 uStack_44;
  
  uVar1 = FUN_0c700164();
  FUN_0c700180(uVar1,param_2);
  func_0x0c596f60(uVar1,0xff,0);
  func_0x0c5964d0(uVar1,param_9,0);
  func_0x0c597208(uVar1,0x1d,0);
  uStack_44 = CONCAT13(uStack_44._3_1_,0xec0000);
  uStack_44 = CONCAT22(uStack_44._2_2_,0xecec);
  func_0x0c597760(uVar1,uStack_44,0);
  uVar2 = FUN_0c6fa3b0(uVar1);
  uVar3 = func_0x0c5965a8();
  func_0x0c5963e8(uVar3,param_3);
  func_0x0c597238(uVar3,0xb,0);
  FUN_0c70031c(uVar3,0x28);
  func_0x0c595e38(uVar3,0x100,0x14);
  uVar3 = func_0x0c597170(uVar2);
  func_0x0c5964c0(uVar3,0xec);
  func_0x0c596ca0(uVar3,0);
  uVar4 = FUN_0c909348(0x2011a0d0);
  func_0x0c595d58(uVar3,uVar4,0);
  func_0x0c5966a0(uVar3,param_10,0);
  func_0x0c595c20(uVar3,param_4);
  func_0x0c595e38(uVar3,0x10);
  uVar4 = func_0x0c597170(uVar2);
  func_0x0c5964c0(uVar4,0x120);
  func_0x0c596ca0(uVar4,0);
  uVar5 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar4,uVar5,0);
  func_0x0c5966a0(uVar4,param_11,0);
  func_0x0c596868(uVar4,0xb2,0);
  func_0x0c596ac8(uVar4,uVar3,0xd,0,8);
  if ((param_5 == 0) || ((param_6 != (char *)0x0 && (*param_6 != '\0')))) {
    func_0x0c595c20(uVar4,param_6);
  }
  else {
    func_0x0c595c20(uVar4,param_5);
  }
  uVar3 = func_0x0c595bb0(uVar2);
  func_0x0c5975c0(uVar3,0);
  func_0x0c595bc8(uVar3,0);
  func_0x0c596568(uVar3,0);
  func_0x0c595d88(uVar3,0);
  func_0x0c595fa8(uVar3,0);
  func_0x0c596248(uVar3,0x120,0x47);
  func_0x0c596f60(uVar3,0);
  iVar6 = func_0x0c5970c0(uVar3);
  func_0x0c596248(iVar6,0x120,0x14);
  func_0x0c597478(iVar6,0,100);
  func_0x0c596680(iVar6,0);
  func_0x0c597238(iVar6,0x21,0);
  func_0x0c597238(iVar6,0x21,0x20000);
  if (in_stack_00000028 == '\x01') {
    func_0x0c5964d0(iVar6,0xfe6200,0x20000);
    func_0x0c595b50(iVar6,0xfe6200,0x20000);
    func_0x0c596580(iVar6,2,0x20000);
    func_0x0c596798(iVar6,0x2cc781a0,0);
    func_0x0c597290(iVar6,2,0,0x2c);
    iVar7 = func_0x0c5965a8(uVar3);
    uVar5 = 0x2cc78328;
  }
  else {
    func_0x0c5964d0(iVar6,0xf9c200,0x20000);
    func_0x0c595b50(iVar6,0xf47d0e,0x20000);
    func_0x0c596580(iVar6,2,0x20000);
    func_0x0c596798(iVar6,0x2cc781a0,0);
    func_0x0c597290(iVar6,2,0,0x2c);
    iVar7 = func_0x0c5965a8(uVar3);
    uVar5 = 0x2cc782f8;
  }
  func_0x0c5963e8(iVar7,uVar5);
  func_0x0c597290(iVar7,2,0);
  if (param_7 < 0x32) {
    uVar5 = func_0x0c5965a8();
    func_0x0c5963e8(uVar5,0x2cc78230);
    func_0x0c597290(uVar5,9,0);
    iStack_54 = func_0x0c5965a8(uVar3);
    func_0x0c5963e8(iStack_54,0x2cc78358);
    func_0x0c597290(iStack_54,3,0xfffffff7,0x15);
    iVar8 = func_0x0c5965a8(uVar3);
    if (in_stack_00000028 == '\x01') {
      func_0x0c5963e8(iVar8,0x2cc783bc);
    }
    else {
      func_0x0c5963e8(iVar8,0x2cc7838c);
    }
LAB_0c6fb1c2:
    uVar9 = FUN_0ca9d338(param_7);
    FUN_0ca9d40c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x66666666,0x40026666);
    uVar5 = FUN_0ca9d96c();
    func_0x0c597290(iVar8,7,uVar5,5);
  }
  else {
    uVar5 = func_0x0c595bb0(iVar6);
    func_0x0c596248(uVar5,6);
    func_0x0c597238(uVar5,0x7fff,0);
    func_0x0c5964d0(uVar5,0xffffff,0);
    func_0x0c596f60(uVar5,0x66,0);
    func_0x0c597288(uVar5,0);
    func_0x0c597290(uVar5,9,0);
    iStack_54 = func_0x0c5965a8(uVar3);
    if (param_7 == 100) {
      uVar5 = func_0x0c595bb0(iVar6);
      func_0x0c596248(uVar5,6);
      func_0x0c597238(uVar5,0x7fff,0);
      func_0x0c5964d0(uVar5,0xffffff,0);
      func_0x0c596f60(uVar5,0x66,0);
      func_0x0c597288(uVar5,0);
      func_0x0c597290(uVar5,8,0xffffffec,0);
      if (in_stack_00000028 == '\x01') {
        func_0x0c5963e8(iStack_54,0x2cc7841c);
        func_0x0c597290(iStack_54,3,0xfffffff7,0x15);
        iVar8 = func_0x0c5965a8(uVar3);
        func_0x0c5963e8(iVar8,0x2cc783bc);
      }
      else {
        func_0x0c5963e8(iStack_54,0x2cc783e8);
        func_0x0c597290(iStack_54,3,0xfffffff7,0x15);
        iVar8 = func_0x0c5965a8(uVar3);
        func_0x0c5963e8(iVar8,0x2cc7838c);
      }
    }
    else {
      func_0x0c5963e8(iStack_54,0x2cc78358);
      func_0x0c597290(iStack_54,3,0xfffffff7,0x15);
      iVar8 = func_0x0c5965a8(uVar3);
      if (in_stack_00000028 == '\x01') {
        func_0x0c5963e8(iVar8,0x2cc783bc);
      }
      else {
        func_0x0c5963e8(iVar8,0x2cc7838c);
      }
      if (param_7 == 0x32) {
        func_0x0c597290(iVar8,9,0);
        goto LAB_0c6fb1e2;
      }
      if (param_7 < 100) goto LAB_0c6fb1c2;
    }
    func_0x0c597290(iVar8,7,0xcf,5);
  }
LAB_0c6fb1e2:
  *(undefined4 *)(iVar6 + 0x18) = 1;
  *(undefined4 *)(iVar7 + 0x18) = 2;
  *(undefined4 *)(iStack_54 + 0x18) = 3;
  *(undefined4 *)(iVar8 + 0x18) = 4;
  func_0x0c596680(iVar6,param_7,0);
  func_0x0c596ac8(uVar3,uVar4,0xd,0,10);
  FUN_0c700604(uVar1,uVar2,0x10);
  return uVar1;
}


