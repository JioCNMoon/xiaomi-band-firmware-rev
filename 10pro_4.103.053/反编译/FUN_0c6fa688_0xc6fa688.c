// FUN_0c6fa688 @ 0xc6fa688  (thumb)

undefined4
FUN_0c6fa688(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,char *param_6,char param_7,byte param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            char param_14,undefined4 param_15)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  char cVar13;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uVar12 = (uint)param_8;
  if (param_6 == (char *)0x0) {
    cVar13 = '\0';
  }
  else {
    cVar13 = *param_6;
    if (cVar13 != '\0') {
      cVar13 = '\x01';
    }
  }
  uVar1 = FUN_0c700164();
  FUN_0c700180(uVar1,param_2);
  func_0x0c596f60(uVar1,0xff,0);
  func_0x0c5964d0(uVar1,param_10,0);
  func_0x0c597208(uVar1,0x1d,0);
  uStack_40 = CONCAT13(uStack_40._3_1_,0xec0000);
  uStack_40 = CONCAT22(uStack_40._2_2_,0xecec);
  func_0x0c597760(uVar1,uStack_40,0);
  uVar2 = FUN_0c6fa3b0(uVar1);
  uVar3 = func_0x0c5965a8();
  func_0x0c5963e8(uVar3,param_3);
  func_0x0c597238(uVar3,0xc,0);
  FUN_0c70031c(uVar3,0x28);
  func_0x0c595e38(uVar3,0x100,0x14);
  uVar3 = func_0x0c597170(uVar2);
  func_0x0c5964c0(uVar3,0xec);
  func_0x0c596ca0(uVar3,0);
  uVar4 = FUN_0c909348(0x2011a0d0);
  func_0x0c595d58(uVar3,uVar4,0);
  func_0x0c5966a0(uVar3,param_11,0);
  func_0x0c595c20(uVar3,param_4);
  func_0x0c596288(uVar3,0xec,0);
  func_0x0c595e38(uVar3,0x10);
  uVar4 = func_0x0c597170(uVar2);
  func_0x0c5964c0(uVar4,0x120);
  func_0x0c596ca0(uVar4,0);
  uVar5 = FUN_0c909348(0x2011a0d0);
  func_0x0c595d58(uVar4,uVar5,0);
  func_0x0c5966a0(uVar4,param_12,0);
  func_0x0c595c20(uVar4,param_5);
  func_0x0c596ac8(uVar4,uVar3,0xd,0,8);
  uVar3 = func_0x0c597170(uVar2);
  func_0x0c596248(uVar3,0x120,0x2a);
  func_0x0c596ca0(uVar3,1);
  uVar5 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar3,uVar5,0);
  func_0x0c5966a0(uVar3,param_13,0);
  if (cVar13 == '\0') {
    func_0x0c595c20(uVar3,0x2ccef414);
    func_0x0c596cf0(uVar3,1);
  }
  else {
    func_0x0c595c20(uVar3,param_6);
  }
  if (param_7 == '\0') {
    func_0x0c596ac8(uVar3,uVar4,0xd,0,0x1d);
    uVar3 = func_0x0c596200(uVar2);
    func_0x0c596308(uVar3,0x200ddf08,2);
    func_0x0c596670(uVar3,0);
    func_0x0c596710(uVar3,0,0);
    func_0x0c595b00(uVar3,0x19,0);
    func_0x0c597288(uVar3,1,0);
    func_0x0c596ac8(uVar3,uVar4,0xd,0,0xc);
    if (cVar13 == '\0') {
      func_0x0c596cf0(uVar3,1);
    }
  }
  else {
    func_0x0c596ac8(uVar3,uVar4,0xd,0,8);
    uVar5 = func_0x0c596200(uVar2);
    func_0x0c596308(uVar5,0x200ddf08,2);
    func_0x0c596670(uVar5,0);
    uStack_3c = uStack_3c & 0xff000000;
    func_0x0c596710(uVar5,uStack_3c,0);
    func_0x0c595b00(uVar5,0x19,0);
    func_0x0c597288(uVar5,1,0);
    func_0x0c596ac8(uVar5,uVar4,0xd,0,0xc);
    func_0x0c596cf0(uVar5,1);
    if (param_14 == '\0') {
      uVar4 = func_0x0c595bb0(uVar2);
      func_0x0c5975c0(uVar4,0,0);
      func_0x0c595bc8(uVar4,0,0);
      func_0x0c596568(uVar4,0,0);
      func_0x0c595d88(uVar4,0,0);
      func_0x0c595fa8(uVar4,0,0);
      func_0x0c596248(uVar4,0x120,0x47);
      func_0x0c596708(uVar4,0xff,0);
      func_0x0c5964d0(uVar4,0xffffff,0);
      iVar6 = func_0x0c5970c0(uVar4);
      func_0x0c596248(iVar6,0x120,0x14);
      func_0x0c597478(iVar6,0,100);
      func_0x0c5964d0(iVar6,0x4ab3ff,0x20000);
      func_0x0c595b50(iVar6,0x3482ff,0x20000);
      func_0x0c596580(iVar6,2,0x20000);
    }
    else {
      uVar4 = func_0x0c595bb0(uVar2);
      func_0x0c5975c0(uVar4,0,0);
      func_0x0c595bc8(uVar4,0,0);
      func_0x0c596568(uVar4,0,0);
      func_0x0c595d88(uVar4,0,0);
      func_0x0c595fa8(uVar4,0,0);
      func_0x0c596248(uVar4,0x120,0x47);
      func_0x0c596708(uVar4,0xff,0);
      func_0x0c5964d0(uVar4,0xffffff,0);
      iVar6 = func_0x0c5970c0(uVar4);
      func_0x0c596248(iVar6,0x120,0x14);
      func_0x0c597478(iVar6,0,100);
      func_0x0c5964d0(iVar6,param_15,0x20000);
    }
    func_0x0c596798(iVar6,0x2cc781a0,0);
    func_0x0c596680(iVar6,uVar12,0);
    func_0x0c597238(iVar6,0x14,0);
    func_0x0c597238(iVar6,0x14,0x20000);
    func_0x0c597290(iVar6,2,0,0x30);
    iVar7 = func_0x0c5965a8(uVar4);
    func_0x0c597290(iVar7,2,0,0x11);
    func_0x0c5963e8(iVar7,0x2cc781cc);
    iVar8 = func_0x0c5965a8(uVar4);
    func_0x0c597290(iVar8,3,0xfffffff7,0x1a);
    func_0x0c5963e8(iVar8,0x2cc781fc);
    iVar9 = func_0x0c5965a8(iVar6);
    func_0x0c5963e8(iVar9,0x2cc78230);
    func_0x0c597290(iVar9,9,0);
    iVar10 = func_0x0c595bb0(iVar6);
    func_0x0c596248(iVar10,6);
    func_0x0c597238(iVar10,0x7fff,0);
    func_0x0c5964d0(iVar10,0xffffff,0);
    func_0x0c596f60(iVar10,0x66,0);
    func_0x0c597288(iVar10,0);
    func_0x0c597290(iVar10,9,0);
    if (uVar12 < 0x32) {
      func_0x0c596cf0(iVar10,1);
    }
    else {
      func_0x0c596cf0(iVar9,1);
      func_0x0c5963e8(iVar7,0x2cc78260);
      func_0x0c597290(iVar7,2,0,4);
      if (uVar12 == 100) {
        func_0x0c597290(iVar8,3,0xfffffff7,0xe);
        func_0x0c5963e8(iVar8,0x2cc78290);
      }
    }
    iVar11 = func_0x0c5965a8(uVar4);
    func_0x0c5963e8(iVar11,0x2cc77f54);
    func_0x0c5970e8(iVar11,0x1f);
    uVar12 = uVar12 * 2;
    if (0xc5 < uVar12) {
      uVar12 = 0xc6;
    }
    func_0x0c596f08(iVar11,uVar12);
    *(undefined4 *)(iVar6 + 0x18) = 1;
    *(undefined4 *)(iVar7 + 0x18) = 2;
    *(undefined4 *)(iVar8 + 0x18) = 3;
    *(undefined4 *)(iVar9 + 0x18) = 4;
    *(undefined4 *)(iVar10 + 0x18) = 5;
    *(undefined4 *)(iVar11 + 0x18) = 6;
    func_0x0c596ac8(uVar4,uVar3,0xd,0,4);
  }
  FUN_0c700604(uVar1,uVar2,0x10);
  return uVar1;
}


