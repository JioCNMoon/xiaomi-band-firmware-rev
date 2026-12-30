// sys_boot @ 0xc54a660  (thumb)

void sys_boot(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbd1bf8,0x2cbd229c,0x2cd35bec);
    return;
  }
  iVar1 = func_0x0c4c79e0();
  if (iVar1 != 0) {
    uVar2 = func_0x0c4c7f80();
    if (iRam2011a4a4 != 0) {
      FUN_0c9a393c(iRam2011a4a4,uVar2);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbd1c1c,0x2cbd229c,0x2cd35bec);
  return;
}


