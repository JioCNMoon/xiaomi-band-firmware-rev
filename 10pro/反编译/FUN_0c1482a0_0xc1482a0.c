// FUN_0c1482a0 @ 0xc1482a0  (thumb)

void FUN_0c1482a0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x80);
  while (piVar1 != (int *)0x0) {
    while (iVar2 = *piVar1, *(int *)(param_1 + 0x80) = iVar2, iVar2 != 0) {
      *piVar1 = 0;
      FUN_0c147fc8();
      piVar1 = *(int **)(param_1 + 0x80);
      if (piVar1 == (int *)0x0) goto LAB_0c1482c4;
    }
    *(undefined4 *)(param_1 + 0x84) = 0;
    *piVar1 = 0;
    FUN_0c147fc8();
    piVar1 = *(int **)(param_1 + 0x80);
  }
LAB_0c1482c4:
  piVar1 = *(int **)(param_1 + 0x88);
  while (piVar1 != (int *)0x0) {
    while (iVar2 = *piVar1, *(int *)(param_1 + 0x88) = iVar2, iVar2 != 0) {
      *piVar1 = 0;
      FUN_0c147fc8();
      piVar1 = *(int **)(param_1 + 0x88);
      if (piVar1 == (int *)0x0) goto LAB_0c1482e2;
    }
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *piVar1 = 0;
    FUN_0c147fc8();
    piVar1 = *(int **)(param_1 + 0x88);
  }
LAB_0c1482e2:
  FUN_0c12a4c8(param_1 + 0x70);
  FUN_0c12a4b0(param_1 + 0x78);
  return;
}


