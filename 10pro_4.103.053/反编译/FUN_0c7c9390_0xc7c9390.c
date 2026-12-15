// FUN_0c7c9390 @ 0xc7c9390  (thumb)

/* WARNING: Possible PIC construction at 0x0c7c94a6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7c94aa) */

void FUN_0c7c9390(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = func_0x0c5965a8();
  func_0x0c5963e8(uVar1,0x2cc9eaa0);
  func_0x0c597290(uVar1,2,0,0x14);
  uVar1 = func_0x0c595bb0(param_1);
  func_0x0c5975c0(uVar1,0);
  func_0x0c595bc8(uVar1,0);
  func_0x0c596568(uVar1,0);
  func_0x0c595d88(uVar1,0);
  func_0x0c596248(uVar1,0x140,0x104);
  func_0x0c596f60(uVar1,0);
  func_0x0c597208(uVar1,0);
  func_0x0c597288(uVar1,0);
  func_0x0c596078(uVar1,0xc);
  func_0x0c597290(uVar1,2,0,0x4e);
  uVar2 = func_0x0c597170(uVar1);
  FUN_0c909364(uVar2,0x20119f5c,0xff,0);
  func_0x0c5964c0(uVar2,0x140);
  if (*(int *)(param_2 + 0x140) == 6) {
    uVar3 = 0x2cc9ead4;
  }
  else {
    uVar3 = 0x2cc9eafc;
  }
  uVar3 = FUN_0ca41974(uVar3);
  func_0x0c595c20(uVar2,uVar3);
  func_0x0c5974f0(uVar1);
  iVar4 = func_0x0c596fa0(uVar2);
  iVar5 = -iVar4 + 0x104;
  if (-iVar4 + 0x105 < 0 == SCARRY4(iVar5,1)) {
    iVar5 = iVar5 / 2;
  }
  else {
    iVar5 = 0;
  }
  func_0x0c597290(uVar2,2,0,iVar5);
  uVar1 = func_0x0c5965a8(param_1);
  func_0x0c5963e8(uVar1,0x2cc9eb18);
  func_0x0c597290(uVar1,2,0,0x166);
  func_0x0c596cf0(uVar1,2);
  (*(code *)0x2c6c0d)(uVar1,&UNK_0c795a75,7,0);
  return;
}


