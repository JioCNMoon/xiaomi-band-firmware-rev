// FUN_0c109024 @ 0xc109024  (thumb)

void FUN_0c109024(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  undefined1 *puStack_238;
  undefined4 uStack_234;
  int iStack_230;
  int iStack_22c;
  undefined1 auStack_228 [516];
  
  iVar1 = FUN_0c10889c(param_1,0xfff0b9d7,0x2c64c010);
  if (iVar1 != 5) {
    FUN_0c100968(param_1,0x2c64c01a);
  }
  puStack_238 = auStack_228;
  iVar1 = 0;
  uVar4 = 1;
  uStack_234 = 0x200;
  iStack_230 = 0;
  iStack_22c = param_1;
  while( true ) {
    FUN_0c100b90(&puStack_238,0x2c64c03e);
    iVar2 = FUN_0c108fc0(param_1,3,uVar4,iVar1);
    if (iVar2 == 0) {
      FUN_0c0ffd16(param_1,0xfffffffe);
      iStack_230 = iStack_230 + -2;
      FUN_0c0ffd6e(&puStack_238);
      uVar3 = FUN_0c0fff38(param_1,0xffffffff,0);
      FUN_0c100968(param_1,0x2c64c041,param_2,uVar3);
    }
    update_bar_color(param_1,param_2);
    FUN_0c0fa1a0(param_1,*(int *)(param_1 + 0xc) + -0x20,2);
    iVar2 = FUN_0c0ffea4(param_1,0xfffffffe);
    if (iVar2 == 6) break;
    iVar2 = FUN_0c0fff02(param_1,0xfffffffe);
    if (iVar2 == 0) {
      FUN_0c0ffd16(param_1,0xfffffffd);
      iStack_230 = iStack_230 + -2;
    }
    else {
      FUN_0c0ffd16(param_1,0xfffffffe);
      FUN_0c100c32(&puStack_238);
    }
    bVar5 = 0xfffffffe < uVar4;
    uVar4 = uVar4 + 1;
    iVar1 = iVar1 + (uint)bVar5;
  }
  return;
}


