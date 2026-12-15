// FUN_0c689a64 @ 0xc689a64  (thumb)

void FUN_0c689a64(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_28;
  int iStack_24;
  
  func_0x0c595c20();
  iVar1 = FUN_0c909348(0x20119f5c);
  iVar2 = func_0x0c596100(param_1,0,0x5b);
  iStack_28 = iVar2;
  iVar3 = func_0x0c596100(param_1,0,0x5c);
  iStack_28 = iVar3;
  uVar4 = func_0x0c596100(param_1,0,1);
  iStack_24 = 0;
  iStack_28 = 0;
  func_0x0c596f78(&iStack_28,param_2,iVar1,iVar2,iVar3,uVar4,0);
  iVar1 = *(int *)(iVar1 + 0xc) + iVar3;
  if ((iVar1 < 1) || ((iVar3 + iStack_24) / iVar1 < 3)) {
    uVar4 = 0x20119f5c;
  }
  else {
    uVar4 = 0x20119f44;
  }
  uVar4 = FUN_0c909348(uVar4);
  func_0x0c595d58(param_1,uVar4,0);
  return;
}


