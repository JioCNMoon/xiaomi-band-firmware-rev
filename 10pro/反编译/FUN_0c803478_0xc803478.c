// FUN_0c803478 @ 0xc803478  (thumb)

void FUN_0c803478(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int unaff_r4;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r10;
  
  iVar2 = param_1[1];
  param_1[1] = iVar2 + -1;
  if (iVar2 == 0) {
    iVar2 = *param_1;
    *(int **)(unaff_r7 + 4) = param_4;
    pcVar3 = *(code **)(iVar2 + 8);
    *(int **)(unaff_r7 + 8) = param_1;
    (*pcVar3)();
    FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 8));
    param_4 = *(int **)(unaff_r7 + 4);
  }
  iVar2 = *param_4;
  *param_4 = iVar2 + -1;
  if (iVar2 == 0) {
    iVar2 = *unaff_r10;
    *(int **)(unaff_r7 + 8) = param_4;
    (**(code **)(iVar2 + 8))();
    FUN_0c15ca60();
    param_4 = *(int **)(unaff_r7 + 8);
  }
  iVar2 = *param_4;
  *param_4 = iVar2 + -1;
  if (iVar2 == 0) {
    (**(code **)(*unaff_r10 + 8))();
    FUN_0c15ca60();
  }
  FUN_0c7d63f8();
  FUN_0c7d63f8();
  piVar1 = (int *)unaff_r8[0xf];
  unaff_r8[0xf] = unaff_r4;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  (**(code **)(*unaff_r8 + 0x44))();
  return;
}


