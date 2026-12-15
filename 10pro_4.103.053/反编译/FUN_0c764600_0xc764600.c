// FUN_0c764600 @ 0xc764600  (thumb)

void FUN_0c764600(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c7636c0(1);
  func_0x0c596f60(uRam2010e010,0xff,0);
  func_0x0c596798(uRam2010e010,0x2cc8abc4,0);
  if (iRam2010e00c != 0) {
    func_0x0c597748();
    iRam2010e00c = 0;
  }
  FUN_0c7635e4();
  func_0x0c5972e8(uRam2010e010);
  iVar4 = iRam2010e014;
  uVar1 = FUN_0ca41974(0x2cc8af1c);
  iRam2010e00c = FUN_0c5f96d8(iVar4,uVar1,5,0xc7645ed,0);
  func_0x0c596f60(iRam2010e00c,0,0);
  uStack_2c = uStack_2c & 0xff000000;
  FUN_0c5f9860(iRam2010e00c,uStack_2c);
  uVar1 = FUN_0c89e6c8(uRam2010e010);
  func_0x0c596248(uVar1,0x150,0x1a8);
  func_0x0c596f60(uVar1,0,0);
  FUN_0c89e70c(uVar1,2);
  func_0x0c597290(uVar1,10,0,0x38);
  uVar2 = func_0x0c597170(uVar1);
  uVar3 = FUN_0ca41974(0x2cc8af40);
  func_0x0c595c20(uVar2,uVar3);
  func_0x0c5964c0(uVar2,0x130);
  FUN_0c909364(uVar2,0x2011a0e8,0xff,0);
  uStack_28 = CONCAT13(uStack_28._3_1_,0x140000);
  uStack_28 = CONCAT22(uStack_28._2_2_,0x1414);
  func_0x0c5966a0(uVar2,uStack_28,0);
  iVar4 = FUN_0c90820c();
  if (iVar4 == 0) {
    func_0x0c595b38(uVar2,1,0);
  }
  else {
    func_0x0c595b38(uVar2,3,0);
  }
  func_0x0c597290(uVar2,10,0x10,0xc);
  iVar4 = FUN_0c901054();
  if (iVar4 == 0) {
    iVar4 = 0x2ccef414;
  }
  else {
    iVar4 = iVar4 + 0xa0;
  }
  uVar3 = func_0x0c597170(uVar1);
  func_0x0c595c20(uVar3,iVar4);
  func_0x0c5964c0(uVar3,0x130);
  FUN_0c909364(uVar3,0x20119f74,0xff,0);
  uStack_24 = uStack_24 & 0xff000000;
  func_0x0c5966a0(uVar3,uStack_24,0);
  func_0x0c596868(uVar3,0x99,0);
  iVar4 = FUN_0c90820c();
  if (iVar4 == 0) {
    func_0x0c595b38(uVar3,1,0);
  }
  else {
    func_0x0c595b38(uVar3,3,0);
  }
  func_0x0c596ac8(uVar3,uVar2,0xe,0,8);
  uVar2 = FUN_0ca41974(0x2cc8ae90);
  uVar2 = FUN_0c763450(uVar1,uVar2);
  func_0x0c595e50(uVar2,0xc7645d9,7,0);
  func_0x0c596ac8(uVar2,uVar3,0xe,0,0x18);
  uVar3 = FUN_0ca41974(0x2cc8af58);
  uVar3 = FUN_0c763450(uVar1,uVar3);
  func_0x0c595e50(uVar3,0xc7645c5,7,0);
  func_0x0c596ac8(uVar3,uVar2,0xe,0,8);
  func_0x0c595d88(uVar1,0x20,0);
  if (iRam2010e014 != 0) {
    (*(code *)0x1c02fdc5)(iRam2010e014,0xc76278d,iRam2010e014);
    return;
  }
  return;
}


