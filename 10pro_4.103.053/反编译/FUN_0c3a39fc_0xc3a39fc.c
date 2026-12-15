// FUN_0c3a39fc @ 0xc3a39fc  (thumb)

undefined4 FUN_0c3a39fc(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 < (uint)(*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2)) {
    FUN_0c3a2f28(1,0x2cc0b788,0x2cc0b7bc,0x46,*(undefined4 *)(*(int *)(param_1 + 8) + 4));
    (**(code **)(**(int **)(*(int *)(param_1 + 0x20) + param_2 * 4) + 0x60))();
    piVar1 = *(int **)(*(int *)(param_1 + 0x20) + param_2 * 4);
    *(undefined4 *)(*(int *)(param_1 + 0x20) + param_2 * 4) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1] + -1, piVar1[1] = iVar2, iVar2 == 0)) {
      (**(code **)(*piVar1 + 4))();
    }
    return 1;
  }
  return 0;
}


