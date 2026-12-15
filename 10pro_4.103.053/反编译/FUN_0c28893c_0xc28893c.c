// FUN_0c28893c @ 0xc28893c  (thumb)

undefined4 FUN_0c28893c(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 0xe0);
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
        FUN_0ca57f88();
      }
      *piVar1 = 0;
      if (piVar1[0x12] == 8) {
        FUN_0c28eba4(piVar1 + 1);
      }
      FUN_0ca57f88(piVar1);
      *(undefined4 *)(param_1 + 0xe0) = 0;
    }
    (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x30));
    FUN_0ca57f88(param_1);
    return 0;
  }
  return 0xffffff9a;
}


