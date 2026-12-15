// span_fit_unit_child_5 @ 0xc4de074  (thumb)

void span_fit_unit_child_5(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0) {
    return;
  }
  piVar2 = *(int **)(iVar3 + 0x14);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    while (iVar1 != 0) {
      if (iVar1 == piVar2[2]) {
        *(undefined4 *)(iVar1 + 4) = 0;
        break;
      }
      iVar1 = *(int *)(iVar1 + 8);
      FUN_0ca57f88();
      *piVar2 = iVar1;
    }
    if (piVar2[4] != 0) {
      FUN_0c9c1eac(piVar2[4],1);
    }
    FUN_0c9c1eac(piVar2,0x14);
  }
  FUN_0ca57f88(*(undefined4 *)(iVar3 + 0x20));
  if (*(int *)(iVar3 + 0x1c) != 0) {
    FUN_0c9c1eac(*(int *)(iVar3 + 0x1c),1);
  }
  FUN_0c9c1e9c(iVar3,0x38,param_3,param_4,unaff_r7,in_lr);
  return;
}


