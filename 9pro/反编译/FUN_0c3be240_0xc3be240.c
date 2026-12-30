// FUN_0c3be240 @ 0xc3be240  (thumb)

void FUN_0c3be240(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    for (piVar2 = *(int **)(*(int *)(param_1 + 0x2c) + 4); piVar2 != (int *)0x0;
        piVar2 = *(int **)((int)piVar2 + **(int **)(param_1 + 0x2c) + 4)) {
      iVar1 = *piVar2;
      if (param_1 != iVar1) {
        FUN_0c1bef78(iVar1,1);
      }
      else {
        FUN_0c1bef78(param_1,0);
      }
      start_sport_cb(*piVar2,param_1 == iVar1);
    }
  }
  return;
}


