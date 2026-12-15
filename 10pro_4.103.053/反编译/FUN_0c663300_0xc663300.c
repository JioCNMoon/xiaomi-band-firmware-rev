// FUN_0c663300 @ 0xc663300  (thumb)

void FUN_0c663300(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_24;
  
  if ((param_2 != 0x12) || (iRam20106e8c == 0)) {
    return;
  }
  func_0x0c5972e8();
  iVar5 = iRam20106e8c;
  uVar4 = uRam20106e84;
  func_0x0c596cf0(iRam20106e8c,0x10);
  func_0x0c595d88(iVar5,0x20,0);
  uVar1 = FUN_0c5f98b8(iVar5,0x2ccef414,1,0,0);
  FUN_0c5f9860(uVar1,0xffffff);
  uVar2 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar1,uVar2,0);
  uVar2 = func_0x0c597170(iVar5);
  uVar3 = FUN_0c909348(0x20119ec0);
  func_0x0c595d58(uVar2,uVar3,0);
  func_0x0c5966a0(uVar2,0xf2f2f2,0);
  func_0x0c596ca0(uVar2,0);
  func_0x0c5964c0(uVar2,0x144);
  func_0x0c597290(uVar2,2,0,0x40);
  switch(uVar4) {
  case 0:
    uVar4 = FUN_0ca41974(0x2cc595c4);
    FUN_0c5f97ec(uVar1,uVar4);
    uVar4 = FUN_0ca41974(0x2cc595d4);
    func_0x0c595c20(uVar2,uVar4);
    break;
  case 1:
    uVar4 = FUN_0ca41974(0x2cc595e8);
    FUN_0c5f97ec(uVar1,uVar4);
    uVar4 = FUN_0ca41974(0x2cc595f8);
    func_0x0c595c20(uVar2,uVar4);
    break;
  case 2:
    uVar4 = FUN_0ca41974(0x2cc5960c);
    FUN_0c5f97ec(uVar1,uVar4);
    uVar4 = FUN_0ca41974(0x2cc59620);
    func_0x0c595c20(uVar2,uVar4);
    break;
  case 3:
    uVar4 = FUN_0ca41974(0x2cc59634);
    FUN_0c5f97ec(uVar1,uVar4);
    uVar4 = FUN_0ca41974(0x2cc5964c);
    func_0x0c595c20(uVar2,uVar4);
  }
  uVar4 = func_0x0c597170(iVar5);
  uVar3 = FUN_0c909348(0x20119ea8);
  func_0x0c595d58(uVar4,uVar3,0);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x990000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x9999);
  func_0x0c5966a0(uVar4,uStack_24,0);
  func_0x0c596ca0(uVar4,0);
  func_0x0c5964c0(uVar4,0x144);
  uVar3 = FUN_0ca41974(0x2cc59664);
  func_0x0c595c20(uVar4,uVar3);
  func_0x0c596ac8(uVar4,uVar2,0xe,0,0x18);
  iVar5 = func_0x0c597298(uVar1);
  if (iVar5 == 0) {
    func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdcbbd0,0x2cbda5e4);
    return;
  }
  iVar5 = func_0x0c596478();
  (*(code *)0x1c02fabd)(uVar1,iVar5 + -1);
  return;
}


