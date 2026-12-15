// FUN_0c2d5ef4 @ 0xc2d5ef4  (thumb)

void FUN_0c2d5ef4(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != 0) {
    piVar1 = (int *)*(int *)(param_1 + 0x108);
    while (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      FUN_0ca57f88(piVar1[1]);
      FUN_0ca57f88(piVar1[2]);
      FUN_0ca57f88(piVar1[3]);
      FUN_0ca57f88(piVar1);
      piVar1 = (int *)iVar2;
    }
    *(undefined4 *)(param_1 + 0x108) = 0;
  }
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x2d8) != 0) {
    FUN_0c2d8c20();
    *(undefined4 *)(param_1 + 0x2d8) = 0;
  }
  FUN_0ca57f88(*(undefined4 *)(param_1 + 0x2dc));
  *(undefined4 *)(param_1 + 0x2dc) = 0;
  FUN_0ca57f88(*(undefined4 *)(param_1 + 0x2e0));
  *(undefined4 *)(param_1 + 0x2e0) = 0;
  FUN_0ca57f88(*(undefined4 *)(param_1 + 0x2e4));
  *(undefined4 *)(param_1 + 0x2e4) = 0;
  if (*(int *)(param_1 + 0x2d4) != 0) {
    FUN_0c2d8c20();
    *(undefined4 *)(param_1 + 0x2d4) = 0;
  }
  return;
}


