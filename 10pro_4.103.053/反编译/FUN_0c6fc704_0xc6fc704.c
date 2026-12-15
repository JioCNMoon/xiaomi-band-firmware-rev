// FUN_0c6fc704 @ 0xc6fc704  (thumb)

undefined4
FUN_0c6fc704(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            char *param_5,int param_6,char *param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_5 == (char *)0x0) {
    cVar6 = '\0';
  }
  else {
    cVar6 = *param_5;
    if (cVar6 != '\0') {
      cVar6 = '\x01';
    }
  }
  if (param_7 == (char *)0x0) {
    cVar5 = '\0';
  }
  else {
    cVar5 = *param_7;
    if (cVar5 != '\0') {
      cVar5 = '\x01';
    }
  }
  uVar1 = FUN_0c700164();
  FUN_0c700180(uVar1,param_2);
  func_0x0c596f60(uVar1,0xff,0);
  func_0x0c5964d0(uVar1,0xffffff,0);
  func_0x0c597208(uVar1,0x1d,0);
  func_0x0c597760(uVar1,0xececec,0);
  uVar2 = FUN_0c6fa3b0(uVar1);
  uVar3 = func_0x0c5965a8();
  func_0x0c5963e8(uVar3,param_3);
  func_0x0c597238(uVar3,0xc,0);
  FUN_0c70031c(uVar3,0x2a);
  func_0x0c595e38(uVar3,0x163,0x17);
  uVar3 = func_0x0c597170(uVar2);
  uVar4 = 0x103;
  if (cVar6 != '\0') {
    uVar4 = 0x79;
  }
  func_0x0c596248(uVar3,uVar4,0x2a);
  func_0x0c596ca0(uVar3,1);
  uVar4 = FUN_0c909348(0x2011a0d0);
  func_0x0c595d58(uVar3,uVar4,0);
  func_0x0c5966a0(uVar3,param_8,0);
  func_0x0c595c20(uVar3,param_4);
  func_0x0c595e38(uVar3,0x10);
  uVar3 = func_0x0c597170(uVar2);
  func_0x0c596670(uVar3,0x28);
  func_0x0c596f60(uVar3,0xff,0);
  func_0x0c597238(uVar3,0x15,0);
  uVar4 = FUN_0c909348(0x20119f44);
  func_0x0c595d58(uVar3,uVar4,0);
  func_0x0c595b38(uVar3,2,0);
  func_0x0c596568(uVar3,2,0);
  func_0x0c5975c0(uVar3,10,0);
  func_0x0c595bc8(uVar3,10,0);
  func_0x0c595e38(uVar3,0x91,0x10);
  if (cVar6 == '\0') {
    func_0x0c595c20(uVar3,0x2ccef414);
    func_0x0c596cf0(uVar3,1);
  }
  else {
    func_0x0c5964d0(uVar3,param_9,0);
    func_0x0c5966a0(uVar3,param_10,0);
    func_0x0c595c20(uVar3,param_5);
  }
  uVar3 = func_0x0c597170(uVar2);
  func_0x0c596248(uVar3,0x120,0x200007d1);
  uVar4 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar3,uVar4,0);
  uStack_30 = uStack_30 & 0xff000000;
  func_0x0c5966a0(uVar3,uStack_30,0);
  func_0x0c596868(uVar3,0xb2,0);
  if (param_6 == 0) {
    param_6 = 0x2ccef414;
  }
  func_0x0c595c20(uVar3,param_6);
  func_0x0c595e38(uVar3,0x10,0x43);
  uVar3 = func_0x0c596200(uVar2);
  func_0x0c596308(uVar3,0x200ddf28,2);
  func_0x0c596670(uVar3,0);
  uStack_2c = uStack_2c & 0xff000000;
  func_0x0c596710(uVar3,uStack_2c,0);
  func_0x0c595b00(uVar3,0x19,0);
  func_0x0c597288(uVar3,1,0);
  func_0x0c595e38(uVar3,0x10,0xa4);
  if (cVar5 == '\0') {
    func_0x0c596cf0(uVar3,1);
    uVar3 = func_0x0c597170(uVar2);
    func_0x0c596248(uVar3,0x120,0x2a);
    func_0x0c596ca0(uVar3,1);
    uVar4 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar3,uVar4,0);
    func_0x0c5966a0(uVar3,param_8,0);
    func_0x0c596868(uVar3,0xb2,0);
    func_0x0c595c20(uVar3,0x2ccef414);
    func_0x0c596cf0(uVar3,1);
  }
  else {
    uVar3 = func_0x0c597170(uVar2);
    func_0x0c596248(uVar3,0x120,0x2a);
    func_0x0c596ca0(uVar3,1);
    uVar4 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar3,uVar4,0);
    func_0x0c5966a0(uVar3,param_8,0);
    func_0x0c596868(uVar3,0xb2,0);
    func_0x0c595c20(uVar3,param_7);
  }
  func_0x0c595e38(uVar3,0x10,0xa8);
  FUN_0c700604(uVar1,uVar2,0x10);
  return uVar1;
}


