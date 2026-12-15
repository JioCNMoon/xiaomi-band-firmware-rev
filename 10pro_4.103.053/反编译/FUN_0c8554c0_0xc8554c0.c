// FUN_0c8554c0 @ 0xc8554c0  (thumb)

void FUN_0c8554c0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  
  if ((iRam20116600 != 0) && (*(int *)(iRam20116600 + 4) != 0)) {
    if ((*(int *)(iRam20116600 + 0x10) != 0) &&
       (0x13 < *(int *)(*(int *)(iRam20116600 + 0x10) + 0x80))) {
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_36 = 0x3b;
      (*pcRam200eae94)(auStack_3c);
      uVar2 = FUN_0ca41974(0x2ccbd444);
      FUN_0c91109c(uVar2,2000);
      return;
    }
    iVar1 = func_0x0c596998(param_1);
    if (iVar1 == 7) {
      uVar2 = func_0x0c597408(param_1);
      (**(code **)(*(int *)(iRam20116600 + 4) + 0xc))(*(int *)(iRam20116600 + 4),uVar2);
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_36 = 0x3b;
      (*pcRam200eae94)(auStack_3c);
      (**(code **)(*(int *)(iRam20116600 + 4) + 0x18))();
      if ((*(int *)(iRam20116600 + 0x10) != 0) &&
         (0x13 < *(int *)(*(int *)(iRam20116600 + 0x10) + 0x80))) {
        uVar2 = FUN_0ca41974(0x2ccbd444);
        FUN_0c91109c(uVar2,2000);
      }
    }
  }
  return;
}


