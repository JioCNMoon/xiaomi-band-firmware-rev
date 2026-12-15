// FUN_0c7401a0 @ 0xc7401a0  (thumb)

void FUN_0c7401a0(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  int iStack_30;
  undefined4 uStack_20;
  undefined1 auStack_18 [8];
  
  uStack_20 = 0x2cdd944c;
  FUN_0ca4ef40(6,0,0x2cc83814,0x2cc87ddc);
  iVar1 = func_0x0c596998(param_1);
  if ((iVar1 == 7) && (iStack_30 = func_0x0c597408(param_1), iStack_30 != 0)) {
    uStack_20 = 0x2cdd9434;
    FUN_0ca4ef40(6,0,0x2cc83814,0x2cc87ddc);
    (**(code **)(*(int *)(iRam2010cc90 + 0x20) + 0x28))
              (auStack_18,*(int *)(iRam2010cc90 + 0x20),0x16,0);
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = 3;
    uStack_36 = 0x16;
    (*pcRam200eae94)(auStack_3c);
    return;
  }
  return;
}


