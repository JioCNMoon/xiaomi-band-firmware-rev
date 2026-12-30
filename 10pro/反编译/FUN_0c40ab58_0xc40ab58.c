// FUN_0c40ab58 @ 0xc40ab58  (thumb)

void FUN_0c40ab58(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = func_0x0c4c79e0();
  iVar4 = *(int *)(iVar1 + 4);
  iVar1 = func_0x0c4c8210(param_1);
  uVar2 = func_0x0c4c8000(*(undefined4 *)(iVar4 + 0x34));
  if (*(int *)(iVar4 + 100) < 1) {
    iVar5 = *(int *)(iVar4 + 0x54);
  }
  else {
    iVar5 = *(int *)(iVar4 + 100) + *(int *)(iVar4 + 0x54);
  }
  if (iVar1 == 0x1e) {
    iVar1 = func_0x0c4c8000(*(undefined4 *)(iVar4 + 0x34));
    if (iVar1 < *(int *)(iVar4 + 0x50)) {
      iVar1 = func_0x0c4c8000(*(undefined4 *)(iVar4 + 0x34));
      if (iVar5 < iVar1) {
        func_0x0c4c8960(*(undefined4 *)(iVar4 + 0x44),1);
        func_0x0c4c8960(*(undefined4 *)(iVar4 + 0x48),1);
      }
      else {
        func_0x0c4c8960(*(undefined4 *)(iVar4 + 0x44),1);
        func_0x0c4c91b0(*(undefined4 *)(iVar4 + 0x48),1);
      }
    }
    else {
      func_0x0c4c91b0(*(undefined4 *)(iVar4 + 0x44),1);
      func_0x0c4c8960(*(undefined4 *)(iVar4 + 0x48),1);
    }
    if (*(int *)(iVar4 + 0x5c) == 0) {
      iVar1 = func_0x0c4c8000(*(undefined4 *)(iVar4 + 0x34));
      if (*(int *)(iVar4 + 0x54) < iVar1) {
        uVar3 = 0x2cb8bb84;
      }
      else {
        uVar3 = 0x2cb8bba8;
      }
      FUN_0c990c88(*(undefined4 *)(iVar4 + 0x38),uVar3);
    }
    if (*(code **)(iVar4 + 0x4c) != (code *)0x0) {
      (**(code **)(iVar4 + 0x4c))(uVar2);
    }
    FUN_0c40aa64(iVar4);
    return;
  }
  return;
}


