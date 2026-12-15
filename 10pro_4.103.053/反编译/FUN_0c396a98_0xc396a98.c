// FUN_0c396a98 @ 0xc396a98  (thumb)

void FUN_0c396a98(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_14;
  
  if (param_2 == 0) {
    if (((param_3 << 0x1f < 0) && (iVar1 = FUN_0c27abd4(), iVar1 != 0)) &&
       (piVar2 = *(int **)(iVar1 + 0x18), piVar2 != (int *)0x0)) {
      uStack_14 = *(undefined4 *)(iVar1 + 4);
      (**(code **)(*piVar2 + 0x18))(piVar2,&uStack_14);
    }
    if (((param_3 << 0x1e < 0) && (iVar1 = FUN_0c27abd4(param_1), iVar1 != 0)) &&
       (piVar2 = *(int **)(iVar1 + 0x30), piVar2 != (int *)0x0)) {
      uStack_14 = *(undefined4 *)(iVar1 + 4);
      (**(code **)(*piVar2 + 0x18))(piVar2,&uStack_14);
    }
    if (-1 < param_3 << 0x1d) {
      return;
    }
  }
  iVar1 = FUN_0c27abd4(param_1);
  if ((iVar1 != 0) && (piVar2 = *(int **)(iVar1 + 0x48), piVar2 != (int *)0x0)) {
    uStack_14 = *(undefined4 *)(iVar1 + 4);
    (**(code **)(*piVar2 + 0x18))(piVar2,&uStack_14);
    return;
  }
  return;
}


