// FUN_0c7adea0 @ 0xc7adea0  (thumb)

undefined4 FUN_0c7adea0(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 < (uint)(*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2)) {
    FUN_0c7ad3d0(1,0x2cc8c4ec,0x2cc8c520,0x40,*(undefined4 *)(*(int *)(param_1 + 8) + 4));
    (**(code **)(**(int **)(*(int *)(param_1 + 0x20) + param_2 * 4) + 0x38))();
    piVar1 = *(int **)(*(int *)(param_1 + 0x20) + param_2 * 4);
    *(undefined4 *)(*(int *)(param_1 + 0x20) + param_2 * 4) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1] + -1, piVar1[1] = iVar2, iVar2 == 0)) {
      (**(code **)(*piVar1 + 4))();
    }
    return 1;
  }
  return 0;
}


