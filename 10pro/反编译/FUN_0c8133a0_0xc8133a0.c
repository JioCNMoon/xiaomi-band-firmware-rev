// FUN_0c8133a0 @ 0xc8133a0  (thumb)

void FUN_0c8133a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x18) = param_2;
  piVar2 = (int *)(*(int *)(unaff_r7 + 0x18) + 4);
  iVar1 = *piVar2;
  *piVar2 = iVar1 + -1;
  if (iVar1 == 0) {
    piVar2 = *(int **)(unaff_r7 + 0x18);
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c15ca60(piVar2);
  }
  return;
}


