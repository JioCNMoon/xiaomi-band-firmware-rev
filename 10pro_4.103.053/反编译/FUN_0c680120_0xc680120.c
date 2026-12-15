// FUN_0c680120 @ 0xc680120  (thumb)

void FUN_0c680120(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,char param_5)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auStack_1e0 [24];
  undefined4 auStack_1c8 [8];
  undefined2 uStack_1a8;
  undefined1 uStack_1a6;
  undefined4 auStack_128 [63];
  undefined1 uStack_2a;
  
  iVar3 = func_0x0c596478();
  if ((iVar3 != 0) && (iVar3 = func_0x0c596478(param_1), iVar3 != 3)) {
    FUN_0ca4ef40(4,0,0x2cc5fe98,0x2cc5fa10,0x2cdcd670);
    func_0x0c5972e8(param_1);
  }
  iVar3 = func_0x0c596478(param_1);
  if (iVar3 == 0) {
    cVar9 = '\0';
    while (cVar9 != '\x02') {
      func_0x0c5970c0();
      while( true ) {
        cVar9 = cVar9 + '\x01';
        if (cVar9 != '\x01') break;
        func_0x0c597170();
      }
    }
    FUN_0c5f6560(param_1);
  }
  uVar4 = func_0x0c597210(param_1,0);
  uVar5 = func_0x0c597210(param_1,1);
  uVar6 = func_0x0c597210(param_1,2);
  if (param_4 == 3) {
    uVar7 = FUN_0ca41974(0x2cc5fedc);
    uVar2 = 0x31b6;
    auStack_1e0._0_2_ = 0xf36;
    uVar1 = 0x22;
    auStack_1e0[2] = 10;
  }
  else {
    uVar7 = FUN_0ca41974(0x2cc5fefc);
    uVar2 = 0x83fc;
    auStack_1e0._0_2_ = 0x274b;
    uVar1 = 0x30;
    auStack_1e0[2] = 0xe;
  }
  if (param_5 == '\0') {
    func_0x0c596248(uVar4,0x7c,0x14);
    func_0x0c596f60(uVar4,0,0);
    func_0x0c597238(uVar4,3,0);
    func_0x0c5964d0(uVar4,auStack_1e0._0_3_,0x20000);
    func_0x0c597238(uVar4,3,0x20000);
    func_0x0c597478(uVar4,0,100);
    func_0x0c5964b8(uVar4,2);
    func_0x0c596680(uVar4,100,0);
    func_0x0c597290(uVar4,0,0,0);
    func_0x0c5964c0(uVar5,0x200007d1);
    uVar8 = FUN_0c909348(0x2011a064);
    func_0x0c595d58(uVar5,uVar8,0);
    func_0x0c5966a0(uVar5,0xffffff,0);
    func_0x0c596e18(&uStack_1a8,0,0x80);
    uStack_1a8 = (undefined2)uRam2cbd9654;
    uStack_1a6 = (undefined1)((uint)uRam2cbd9654 >> 0x10);
    goto LAB_0c680286;
  }
  func_0x0c596248(uVar4,0x7c,0x14);
  func_0x0c596f60(uVar4,0);
  func_0x0c597238(uVar4,3,0);
  auStack_1e0[2] = uVar1;
  auStack_1e0._0_2_ = uVar2;
  func_0x0c5964d0(uVar4,auStack_1e0._0_3_,0x20000);
  func_0x0c597238(uVar4,3,0x20000);
  func_0x0c597478(uVar4,0,100);
  func_0x0c5964b8(uVar4,2);
  func_0x0c596680(uVar4,param_2,0);
  func_0x0c597290(uVar4,0,0);
  func_0x0c5964c0(uVar5,0x200007d1);
  uVar8 = FUN_0c909348(0x2011a064);
  func_0x0c595d58(uVar5,uVar8,0);
  func_0x0c5966a0(uVar5,0xffffff,0);
  func_0x0c596e18(&uStack_1a8,0,0x80);
  func_0x0c596e18(auStack_128,0,0xff);
  FUN_0c9081b0(auStack_128);
  uStack_2a = 0;
  iVar3 = func_0x0c597140(auStack_128,0x2cc5cea0);
  if (iVar3 == 0) {
LAB_0c6805a0:
    FUN_0ca46938(&uStack_1a8,0x80,0x2cc5ff1c,param_2);
  }
  else {
    iVar3 = func_0x0c597140(auStack_128,0x2cc5cea8);
    if (iVar3 != 0) {
      iVar3 = func_0x0c597140(auStack_128,0x2cc5ceb0);
      if (iVar3 == 0) goto LAB_0c6805a0;
      func_0x0c597140(auStack_128,0x2cc5ceb8);
    }
    FUN_0ca46938(&uStack_1a8,0x80,0x2cc5ff24,param_2);
  }
LAB_0c680286:
  func_0x0c595c20(uVar5,&uStack_1a8);
  func_0x0c596ac8(uVar5,uVar4,7,5,0);
  func_0x0c5964c0(uVar6,0xae);
  FUN_0c5f6610(uVar6,8);
  iVar3 = FUN_0c5f67a8(uVar6);
  if (iVar3 != 2) {
    FUN_0c5f6868(uVar6);
  }
  iVar3 = FUN_0c5f67a8(uVar6);
  if (iVar3 == 0) {
    uVar4 = FUN_0c909348(0x2011a070);
    FUN_0c5f657c(uVar6,uVar4,0xcbcbcb,0x2ccef414);
    uVar4 = FUN_0c909348(0x2011a070);
    FUN_0c5f657c(uVar6,uVar4,0xcbcbcb,0x2ccef414);
  }
  FUN_0c5f6660(uVar6,0,uVar7);
  func_0x0c597290(uVar6,2,0,0x15);
  if (param_3 == 0) {
    func_0x0c596e18(auStack_1c8,0,0x20);
    func_0x0c596e18(auStack_128,0,0x20);
    uVar4 = FUN_0ca41990(0x2cc5ff48,0x2cc5ff2c,0);
    FUN_0ca46938(auStack_1c8,0x20,uVar4,0);
    auStack_1c8[0] = CONCAT31(auStack_1c8[0]._1_3_,0x2d);
    uVar4 = FUN_0ca41990(0x2cc5ff80,0x2cc5ff64,0);
    FUN_0ca46938(auStack_128,0x20,uVar4,0);
    auStack_128[0] = CONCAT31(auStack_128[0]._1_3_,0x2d);
    uVar4 = FUN_0ca41974(0x2cc5fb48);
    FUN_0c5f6660(uVar6,1,uVar4,auStack_1c8,auStack_128);
    FUN_0c5f66e4(uVar6,0,0x3d3d3d);
    FUN_0c5f66e4(uVar6,1,0x3d3d3d);
    return;
  }
  uVar10 = (param_3 / 0x3c) % 0x3c;
  uVar11 = param_3 / 0xe10;
  if (uVar10 == 0) {
    uVar4 = FUN_0ca41990(0x2cc5ff48,0x2cc5ff2c,uVar11);
    FUN_0ca46938(&uStack_1a8,0x80,uVar4,uVar11);
  }
  else if (param_3 < 0xe10) {
    uVar4 = FUN_0ca41990(0x2cc5ff80,0x2cc5ff64,uVar10);
    FUN_0ca46938(&uStack_1a8,0x80,uVar4,uVar10);
  }
  else {
    func_0x0c596e18(auStack_1c8,0,0x20);
    func_0x0c596e18(auStack_128,0,0x20);
    uVar4 = FUN_0ca41990(0x2cc5ff48,0x2cc5ff2c,uVar11);
    FUN_0ca46938(auStack_1c8,0x20,uVar4,uVar11);
    uVar4 = FUN_0ca41990(0x2cc5ff80,0x2cc5ff64,uVar10);
    FUN_0ca46938(auStack_128,0x20,uVar4,uVar10);
    uVar4 = FUN_0ca41974(0x2cc5fb48);
    FUN_0ca46938(&uStack_1a8,0x80,uVar4,auStack_1c8,auStack_128);
  }
  FUN_0c5f6660(uVar6,1,&uStack_1a8);
  auStack_128[0] = CONCAT13(auStack_128[0]._3_1_,0xcbcbcb);
  FUN_0c5f66e4(uVar6,0,auStack_128[0]);
  auStack_1c8[0] = CONCAT13(auStack_1c8[0]._3_1_,0xcbcbcb);
  FUN_0c5f66e4(uVar6,1,auStack_1c8[0]);
  return;
}


