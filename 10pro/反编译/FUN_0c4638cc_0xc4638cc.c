// FUN_0c4638cc @ 0xc4638cc  (thumb)

undefined4 FUN_0c4638cc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = **(int **)(**(int **)(param_3 + 0x1c) + 0xc);
  FUN_0c130d20(3,0x2cb988bc,0x2cb9d7e0,0x2cd21460);
  iVar1 = *(int *)(iVar3 + 4);
  piVar2 = *(int **)(iVar1 + 4);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      func_0x0c4c7aa8();
      piVar2 = *(int **)(*(int *)(iVar3 + 4) + 4);
    }
    *piVar2 = 0;
    iVar1 = *(int *)(iVar3 + 4);
    if (*(int *)(iVar1 + 4) != 0) {
      func_0x0c4c7aa8();
      iVar1 = *(int *)(iVar3 + 4);
    }
    *(undefined4 *)(iVar1 + 4) = 0;
    iVar1 = *(int *)(iVar3 + 4);
  }
  piVar2 = *(int **)(iVar1 + 8);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      func_0x0c4c7aa8();
      piVar2 = *(int **)(*(int *)(iVar3 + 4) + 8);
    }
    *piVar2 = 0;
    iVar1 = *(int *)(iVar3 + 4);
    if (*(int *)(iVar1 + 8) != 0) {
      func_0x0c4c7aa8();
      iVar1 = *(int *)(iVar3 + 4);
    }
    *(undefined4 *)(iVar1 + 8) = 0;
    iVar1 = *(int *)(iVar3 + 4);
  }
  piVar2 = *(int **)(iVar1 + 0xc);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      func_0x0c4c7aa8();
      piVar2 = *(int **)(*(int *)(iVar3 + 4) + 0xc);
    }
    *piVar2 = 0;
    iVar1 = *(int *)(iVar3 + 4);
    if (*(int *)(iVar1 + 0xc) != 0) {
      func_0x0c4c7aa8();
      iVar1 = *(int *)(iVar3 + 4);
    }
    *(undefined4 *)(iVar1 + 0xc) = 0;
    if (*(int *)(iVar3 + 4) == 0) goto LAB_0c46396a;
  }
  func_0x0c4c7aa8();
LAB_0c46396a:
  *(undefined4 *)(iVar3 + 4) = 0;
  return 0;
}


