// FUN_0c321fc8 @ 0xc321fc8  (thumb)

void FUN_0c321fc8(int param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  
  if (((param_1 == 0) || (iVar1 = FUN_0c31f048(*param_3), iVar1 == 0)) ||
     (*(short *)(iVar1 + 4) != 2)) {
    if (pcRam200d5230 == (code *)0x0) {
      if (param_3 == (undefined2 *)0x0) {
        return;
      }
    }
    else {
      (*pcRam200d5230)(*param_3,*(undefined4 *)(param_3 + 4),param_3[1],param_3[2]);
    }
    FUN_0c070790(param_3 + -4);
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x10);
    *param_3 = *(undefined2 *)(iVar1 + 0x10);
    FUN_0c30e788(iVar1 + 0x1c,param_3);
    if (*(int *)(iVar1 + 0x1c) == *(int *)(iVar1 + 0x20)) {
      FUN_0c321f00(iVar1);
    }
  }
  return;
}


