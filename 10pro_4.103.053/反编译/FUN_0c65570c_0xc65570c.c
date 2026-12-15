// FUN_0c65570c @ 0xc65570c  (thumb)

void FUN_0c65570c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  
  uVar1 = func_0x0c595bb0();
  func_0x0c596248(uVar1,0x150,0x1e0);
  func_0x0c597290(uVar1,2,0);
  uStack_1c = uStack_1c & 0xff000000;
  func_0x0c5964d0(uVar1,uStack_1c,0);
  func_0x0c597288(uVar1,0,0);
  func_0x0c597238(uVar1,0,0);
  func_0x0c596078(uVar1,0xc);
  func_0x0c595b40(uVar1,0);
  uVar2 = func_0x0c5965a8(uVar1);
  func_0x0c5963e8(uVar2,0x2cc563a0);
  func_0x0c597290(uVar2,2,0,0x4b);
  uVar2 = func_0x0c597170(uVar1);
  FUN_0c909364(uVar2,0x2011a0e8,0xff,0);
  func_0x0c5966a0(uVar2,0xffffff,0);
  func_0x0c596ca0(uVar2,0);
  func_0x0c596180(uVar2,1);
  func_0x0c5964c0(uVar2,0x144);
  uVar3 = FUN_0ca41974(0x2cc563c4);
  func_0x0c595c20(uVar2,uVar3);
  func_0x0c595b38(uVar2,2,0);
  func_0x0c597290(uVar2,2,0,0xd3);
  uVar3 = func_0x0c597170(uVar1);
  FUN_0c909364(uVar3,0x20119f80,0xff,0);
  uStack_24 = CONCAT13(uStack_24._3_1_,0xcc0000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0xcccc);
  func_0x0c5966a0(uVar3,uStack_24,0);
  func_0x0c596ca0(uVar3,0);
  func_0x0c5964c0(uVar3,0x144);
  uVar4 = FUN_0ca41974(0x2cc563d8);
  func_0x0c595c20(uVar3,uVar4);
  func_0x0c595b38(uVar3,2,0);
  func_0x0c596ac8(uVar3,uVar2,0xe,8,0);
  iVar5 = func_0x0c596da8(uVar2);
  iVar6 = func_0x0c596da8(uVar3);
  if (iVar5 + iVar6 + 0xdb < 0x1e1) {
    return;
  }
  func_0x0c596670(uVar1);
  (*(code *)0x1c029345)(uVar1,0x20);
  return;
}


