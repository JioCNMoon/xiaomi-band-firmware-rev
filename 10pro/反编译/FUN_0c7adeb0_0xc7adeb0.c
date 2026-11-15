// FUN_0c7adeb0 @ 0xc7adeb0  (FUN_0c3a2658)

undefined4 FUN_0c7adeb0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  func_0x0c7ad3d0(1,0x2cc8c4ec,0x2cc8c520,0x40,*(undefined4 *)(*(int *)(param_1 + 8) + 4));
  (**(code **)(**(int **)(*(int *)(param_1 + 0x20) + param_2 * 4) + 0x38))();
  piVar1 = *(int **)(*(int *)(param_1 + 0x20) + param_2 * 4);
  *(undefined4 *)(*(int *)(param_1 + 0x20) + param_2 * 4) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1] + -1, piVar1[1] = iVar2, iVar2 == 0)) {
    (**(code **)(*piVar1 + 4))();
  }
  return 1;
}


