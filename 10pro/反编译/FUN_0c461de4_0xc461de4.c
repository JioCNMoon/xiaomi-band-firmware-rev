// FUN_0c461de4 @ 0xc461de4  (thumb)

void FUN_0c461de4(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      func_0x0c4c7aa8();
      piVar1 = *(int **)(*(int *)(unaff_r4 + 4) + 4);
    }
    *piVar1 = 0;
    iVar2 = *(int *)(unaff_r4 + 4);
    if (*(int *)(iVar2 + 4) != 0) {
      func_0x0c4c7aa8();
      iVar2 = *(int *)(unaff_r4 + 4);
    }
    *(undefined4 *)(iVar2 + 4) = 0;
    param_1 = *(int *)(unaff_r4 + 4);
  }
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      func_0x0c4c7aa8();
      piVar1 = *(int **)(*(int *)(unaff_r4 + 4) + 8);
    }
    *piVar1 = 0;
    iVar2 = *(int *)(unaff_r4 + 4);
    if (*(int *)(iVar2 + 8) != 0) {
      func_0x0c4c7aa8();
      iVar2 = *(int *)(unaff_r4 + 4);
    }
    *(undefined4 *)(iVar2 + 8) = 0;
    param_1 = *(int *)(unaff_r4 + 4);
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      func_0x0c4c7aa8();
      piVar1 = *(int **)(*(int *)(unaff_r4 + 4) + 0xc);
    }
    *piVar1 = 0;
    iVar2 = *(int *)(unaff_r4 + 4);
    if (*(int *)(iVar2 + 0xc) != 0) {
      func_0x0c4c7aa8();
      iVar2 = *(int *)(unaff_r4 + 4);
    }
    *(undefined4 *)(iVar2 + 0xc) = 0;
    if (*(int *)(unaff_r4 + 4) == 0) goto LAB_0c461e5e;
  }
  func_0x0c4c7aa8();
LAB_0c461e5e:
  *(undefined4 *)(unaff_r4 + 4) = 0;
  return;
}


