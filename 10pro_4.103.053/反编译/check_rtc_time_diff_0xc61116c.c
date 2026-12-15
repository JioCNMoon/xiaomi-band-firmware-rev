// check_rtc_time_diff @ 0xc61116c  (thumb)

void check_rtc_time_diff(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 auStack_1c0 [432];
  
  func_0x0c596e18(auStack_1c0,0,0x1b0);
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc49614,0x2cc49d08,0x2cdc649c);
    return;
  }
  iVar1 = func_0x0c596660(0x1c);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc49638,0x2cc49d08,0x2cdc649c);
    return;
  }
  func_0x0c595e00(iVar1,0,0x1c);
  *(int *)(iVar1 + 4) = param_1;
  iRam201055b4 = iVar1;
  FUN_0c8a99ac(auStack_1c0,0x280000);
  FUN_0c8a99bc(auStack_1c0,9);
  FUN_0c8a993c(auStack_1c0,1);
  FUN_0c902e20(auStack_1c0,3,1);
  piVar3 = *(int **)(iVar1 + 4);
  if ((*piVar3 == 0) && (*(char *)((int)piVar3 + 0x11) == '\0')) {
    if (*(char *)((int)piVar3 + 0x13) == '\x01') {
      uVar2 = 0x2cc495cc;
    }
    else {
      uVar2 = 0x2cc495f0;
    }
    FUN_0c8a9aa4(auStack_1c0,uVar2,0x2cc49668,1);
  }
  FUN_0c8a9284(auStack_1c0,1);
  FUN_0c8a929c(auStack_1c0,1);
  FUN_0c8a92b4(auStack_1c0,1);
  FUN_0c8a9264(auStack_1c0,0xffffffff);
  FUN_0c8a9274(auStack_1c0,0xffffffff);
  FUN_0c8a992c(auStack_1c0,iVar1);
  FUN_0c8a91dc(auStack_1c0,&UNK_0c6112f5);
  FUN_0c8a91ec(auStack_1c0,&UNK_0c611685);
  FUN_0c8a915c(auStack_1c0,&UNK_0c611bed);
  FUN_0c8a9194(auStack_1c0,1);
  FUN_0c8a92cc(auStack_1c0,1);
  FUN_0c8a9314(auStack_1c0);
  return;
}


