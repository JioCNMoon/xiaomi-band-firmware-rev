// FUN_0c1c0ed0 @ 0xc1c0ed0  (thumb)

void FUN_0c1c0ed0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1;
  if (param_2 < 0) {
    iVar1 = param_1;
    if (param_1 != 0) {
      iVar1 = *(int *)(param_1 + 4);
    }
    iVar1 = interconnect_state_clear(iVar1);
    param_2 = param_2 + iVar1;
    if (param_1 != 0) goto LAB_0c1c0ee6;
  }
  else {
    if (param_1 == 0) goto LAB_0c1c0f0e;
LAB_0c1c0ee6:
    iVar2 = *(int *)(param_1 + 4);
  }
  if (param_2 < 0) {
    return;
  }
LAB_0c1c0f0e:
  iVar1 = interconnect_state_clear(iVar2);
  if ((param_2 < iVar1) && (iVar1 = FUN_0c1c08d0(param_1), iVar1 != param_2)) {
    if (param_2 < iVar1) {
      do {
        *(undefined4 *)(**(int **)(iVar2 + 8) + iVar1 * 4) =
             *(undefined4 *)(**(int **)(iVar2 + 8) + iVar1 * 4 + -4);
        iVar1 = iVar1 + -1;
      } while (iVar1 != param_2);
    }
    else {
      for (; iVar1 != param_2; iVar1 = iVar1 + 1) {
        *(undefined4 *)(**(int **)(iVar2 + 8) + iVar1 * 4) =
             *(undefined4 *)(**(int **)(iVar2 + 8) + iVar1 * 4 + 4);
      }
    }
    iVar1 = **(int **)(iVar2 + 8);
    *(int *)(iVar1 + param_2 * 4) = param_1;
    FUN_0c1c0ad4(iVar2,0x24,0,iVar1,param_4);
    FUN_0c1bb38a(iVar2);
  }
  return;
}


