// FUN_0c6d2e94 @ 0xc6d2e94  (thumb)

void FUN_0c6d2e94(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [16];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  if (((*(int *)(param_1 + 0x90) == 0) ||
      (iVar1 = (**(code **)(*(int *)(param_1 + 0x90) + 0x80))(), iVar1 == 0)) ||
     (iVar1 = FUN_0c861974(), iVar1 != 0)) {
    iVar1 = FUN_0c861974();
    if (iVar1 == 0) {
      return;
    }
    uVar2 = 0x2cc6e1f8;
  }
  else {
    uVar2 = 0x2cc6e220;
  }
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_28 = 0xc871e21;
  uStack_1c = 0xc871e51;
  uStack_2c = uVar2;
  (*pcRam200eae94)(auStack_3c);
  return;
}


