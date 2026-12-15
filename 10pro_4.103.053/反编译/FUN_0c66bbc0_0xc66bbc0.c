// FUN_0c66bbc0 @ 0xc66bbc0  (thumb)

void FUN_0c66bbc0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined4 uStack_7c;
  undefined4 uStack_70;
  undefined1 auStack_68 [68];
  
  if (param_2 == 0) {
    return;
  }
  func_0x0c595e50(param_2,0xc66bb01,7,2);
  uVar3 = func_0x0c5965a8(param_2);
  func_0x0c5963e8(uVar3,0x2cc5ac4c);
  func_0x0c597290(uVar3,2,0,0x18);
  uVar3 = func_0x0c597170(param_2);
  FUN_0c909364(uVar3,0x2011a0e8,0xff,0);
  func_0x0c5964c0(uVar3,0x144);
  func_0x0c595b38(uVar3,2,0);
  uVar4 = FUN_0ca41974(0x2cc5ac78);
  func_0x0c595c20(uVar3,uVar4);
  func_0x0c597290(uVar3,2,0,0x80);
  uVar4 = FUN_0c88ee44(param_2);
  uVar5 = FUN_0c909348(0x2011a148);
  FUN_0c88eedc(uVar4,uVar5,0x2cc8e008,param_3);
  FUN_0c88eeac(uVar4,0,0xccacff);
  uVar5 = FUN_0c909348(0x2011a148);
  uVar6 = FUN_0ca41974(0x2cc583b8);
  FUN_0c88eedc(uVar4,uVar5,0x2cbf3794,uVar6);
  FUN_0c88eeac(uVar4,1,0xccacff);
  func_0x0c595b38(uVar4,2,0);
  func_0x0c596ac8(uVar4,uVar3,0xe,0,8);
  uVar3 = func_0x0c597170(param_2);
  FUN_0c909364(uVar3,0x20119e6c,0xff,0);
  func_0x0c5964c0(uVar3,0x144);
  uVar5 = FUN_0ca41974(0x2cc5ac90);
  func_0x0c595c20(uVar3,uVar5);
  func_0x0c596ac8(uVar3,uVar4,0xe,0,8);
  iVar7 = func_0x0c597170(param_2);
  func_0x0c5964c0(iVar7,0x144);
  func_0x0c596ca0(iVar7,3);
  uVar4 = FUN_0c909348(0x20119f5c);
  func_0x0c595d58(iVar7,uVar4,0);
  uStack_7c = CONCAT13(uStack_7c._3_1_,0x990000);
  uStack_7c = CONCAT22(uStack_7c._2_2_,0x9999);
  func_0x0c5966a0(iVar7,uStack_7c,0);
  func_0x0c595b38(iVar7,2,0);
  FUN_0c65e898(uRam20107268,uRam2010726c,auStack_68,0x40);
  func_0x0c595c20(iVar7,auStack_68);
  piVar10 = (int *)0x2cdcc49c;
  func_0x0c596ac8(iVar7,uVar3,0xe,0,0x10);
  iVar1 = iVar7;
  iVar9 = iRam2cdcc49c;
  while( true ) {
    if (iVar9 == 0) {
      iVar9 = iRam2cdc3e10;
    }
    uVar3 = FUN_0ca41974(iVar9);
    iVar12 = piVar10[2];
    iVar9 = piVar10[3];
    iVar11 = piVar10[1];
    iVar8 = FUN_0c8753e0(param_2);
    FUN_0c8755f8(iVar8,0x2cbe8de4,uVar3);
    func_0x0c596248(iVar8,0x148,0x58);
    uVar3 = FUN_0c8753fc(iVar8);
    func_0x0c5964c0(uVar3,0xf0);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c596ca0(uVar3,3);
    uStack_70 = CONCAT22(CONCAT11((char)((uint)uStack_70 >> 0x18),(char)((uint)iVar12 >> 0x10)),
                         (short)iVar12);
    func_0x0c5964d0(iVar8,uStack_70,0);
    func_0x0c596f60(iVar8,(char)iVar9,0);
    uVar3 = FUN_0c909348(0x20119f74);
    FUN_0c87559c(iVar8,uVar3);
    func_0x0c595e50(iVar8,0xc66bb01,7,iVar11);
    if (iVar7 == iVar1) {
      func_0x0c596ac8(iVar8,iVar7,0xe,0,0x10);
    }
    else {
      func_0x0c596ac8(iVar8,iVar1,0xe,0,8);
    }
    if (piVar10 == (int *)0x2cdcc4bc) break;
    piVar10 = piVar10 + 4;
    iVar9 = *piVar10;
    iVar1 = iVar8;
  }
  func_0x0c595d88(param_2,4,0);
  cVar2 = func_0x0c596100(param_2,0,0x27);
  if (cVar2 == '\x01') {
    FUN_0c5f8228(param_2);
    func_0x0c595b38(param_2,3,0);
    func_0x0c5974f0(param_2);
    return;
  }
  func_0x0c5974f0(param_2);
  return;
}


