// FUN_0c64a6b4 @ 0xc64a6b4  (thumb)

void FUN_0c64a6b4(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_5c [68];
  
  func_0x0c596cf0(param_1,0x4000);
  uVar1 = func_0x0c597170(param_1);
  func_0x0c5964c0(uVar1,0x150);
  func_0x0c596ca0(uVar1,0);
  FUN_0c909364(uVar1,0x20119f68,0xff,0);
  func_0x0c595b38(uVar1,2,0);
  func_0x0c597290(uVar1,9,0);
  uVar1 = FUN_0c87f110(param_1);
  func_0x0c597238(uVar1,0);
  func_0x0c597290(uVar1,9,0);
  iVar5 = param_2[1];
  iVar4 = *(int *)(*param_2 + 0xc);
  iVar2 = FUN_0c649d7c();
  if ((iVar2 < 1) || (iVar4 = iVar4 + iVar5, iVar2 <= iVar4)) {
    iVar2 = 1;
    iVar4 = 0;
  }
  else if (iVar4 < 0) {
    iVar4 = iVar2 + -1;
  }
  else {
    iVar2 = iVar4 + 1;
  }
  uVar1 = func_0x0c597210(param_1,0);
  uVar3 = func_0x0c597210(param_1,1);
  func_0x0c5973b8(uVar1,0x2cc53d40,iVar2);
  FUN_0ca46938(auStack_5c,0x41,0x2cc53d54,iVar4);
  FUN_0c87f12c(uVar3,auStack_5c);
  return;
}


