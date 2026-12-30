// FUN_0c89e43c @ 0xc89e43c  (thumb)

undefined4 FUN_0c89e43c(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  
  iVar2 = *param_4;
  *param_4 = iVar2 + -1;
  if (iVar2 == 0) {
    iVar2 = *param_1;
    *(int **)(unaff_r7 + 0xc) = param_1;
    (**(code **)(iVar2 + 8))();
    FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 0xc));
  }
  piVar1 = *(int **)(unaff_r5 + 8);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    iVar2 = *piVar1;
    *(int **)(unaff_r7 + 0xc) = piVar1;
    (**(code **)(iVar2 + 8))();
    FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 0xc));
  }
  FUN_0c688864();
  piVar1 = (int *)unaff_r8[7];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c15ca60(piVar1);
  }
  piVar1 = (int *)unaff_r8[4];
  if (piVar1 == unaff_r8) {
    (**(code **)(*unaff_r8 + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  FUN_0c688864();
  if ((unaff_r6 != (int *)0x0) && (iVar2 = unaff_r6[1], unaff_r6[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*unaff_r6 + 8))();
    FUN_0c15ca60();
  }
  if ((unaff_r9 != (int *)0x0) && (iVar2 = unaff_r9[1], unaff_r9[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*unaff_r9 + 8))();
    FUN_0c15ca60();
  }
  iVar2 = *(int *)(unaff_r7 + 8);
  func_0x0c4c7ab8(*(undefined4 *)(iVar2 + 0x20));
  func_0x0c4c94d8(*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(unaff_r4 + 0x14));
  return 0;
}


