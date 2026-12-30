// FUN_0c89cc14 @ 0xc89cc14  (thumb)

void FUN_0c89cc14(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  int *piVar2;
  
  *param_1 = param_4;
  if ((unaff_r5 != (int *)0x0) && (iVar1 = unaff_r5[1], unaff_r5[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*unaff_r5 + 8))();
    FUN_0c15ca60();
  }
  piVar2 = *(int **)(unaff_r4 + 8);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c15ca60(piVar2);
    FUN_0c688864();
    return;
  }
  FUN_0c688864();
  return;
}


