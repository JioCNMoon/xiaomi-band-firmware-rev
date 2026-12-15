// FUN_0c6d4610 @ 0xc6d4610  (thumb)

void FUN_0c6d4610(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xc);
  iVar1 = func_0x0c596428(param_2);
  *(int *)(iVar4 + 0xb8) = iVar1;
  if (*(int *)(iVar4 + 0x24) == 0) {
    return;
  }
  uVar3 = *(int *)(iVar4 + 0xb0) - 2;
  if (uVar3 < 3) {
    uVar3 = 0x2cc573c0;
    uVar2 = 0x2cc6e3d8;
    if (iVar1 != 0) {
      uVar2 = 0x2cc573c0;
    }
  }
  else {
    uVar2 = 0x2cc573c0;
  }
  (*(code *)0x1c0737f9)(*(int *)(iVar4 + 0x24),uVar2,uVar3,param_4);
  return;
}


