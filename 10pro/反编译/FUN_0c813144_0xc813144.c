// FUN_0c813144 @ 0xc813144  (thumb)

void FUN_0c813144(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int in_r12;
  int in_lr;
  
  if ((int *)*param_3 == unaff_r6) {
    iVar5 = unaff_r6[1];
    *param_3 = iVar5;
    if (iVar5 != 0) {
      *(int **)(iVar5 + 8) = param_3;
      param_4 = (undefined4 *)param_3[2];
    }
    unaff_r6[2] = (int)param_4;
    piVar6 = (int *)*param_4;
    if (param_3 == piVar6) {
      *param_4 = unaff_r6;
    }
    if (param_3 != piVar6) {
      param_4[1] = unaff_r6;
    }
    unaff_r6[1] = (int)param_3;
    param_3[2] = (int)unaff_r6;
    in_r12 = unaff_r6[2];
    param_3 = unaff_r6;
  }
  *(undefined1 *)(param_3 + 3) = 1;
  piVar6 = *(int **)(in_r12 + 4);
  *(undefined1 *)(in_r12 + 0xc) = 0;
  iVar5 = *piVar6;
  *(int *)(in_r12 + 4) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 8) = in_r12;
  }
  piVar3 = *(int **)(in_r12 + 8);
  piVar6[2] = (int)piVar3;
  iVar5 = *piVar3;
  if (iVar5 == in_r12) {
    *piVar3 = (int)piVar6;
  }
  if (iVar5 != in_r12) {
    piVar3[1] = (int)piVar6;
  }
  *piVar6 = in_r12;
  *(int **)(in_r12 + 8) = piVar6;
  *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
  uVar4 = *(undefined4 *)(in_lr + 0xc);
  iVar5 = *(int *)(in_lr + 0x10);
  if (iVar5 == 0) {
    iVar2 = *(int *)(unaff_r7 + 0x1c);
    piVar6 = *(int **)(iVar2 + 0x2c);
    *(undefined4 *)(iVar2 + 0x28) = uVar4;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    if (piVar6 == (int *)0x0) {
      *unaff_r8 = uVar4;
      unaff_r8[1] = 0;
      goto LAB_0c812afa;
    }
LAB_0c812ac6:
    iVar5 = piVar6[1];
    piVar6[1] = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      FUN_0c15ca60(piVar6);
    }
    iVar5 = *(int *)(iVar2 + 0x2c);
    *unaff_r8 = *(undefined4 *)(iVar2 + 0x28);
    unaff_r8[1] = iVar5;
    if (iVar5 == 0) goto LAB_0c812afa;
  }
  else {
    piVar6 = (int *)(iVar5 + 4);
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    iVar2 = *(int *)(unaff_r7 + 0x1c);
    piVar6 = *(int **)(iVar2 + 0x2c);
    *(undefined4 *)(iVar2 + 0x28) = uVar4;
    *(int *)(iVar2 + 0x2c) = iVar5;
    if (piVar6 != (int *)0x0) goto LAB_0c812ac6;
    *unaff_r8 = uVar4;
    unaff_r8[1] = iVar5;
  }
  piVar6 = (int *)(iVar5 + 4);
  do {
    ExclusiveAccess(piVar6);
    bVar1 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar1);
  *piVar6 = *piVar6 + 1;
LAB_0c812afa:
  if ((*(int *)(unaff_r7 + 0x18) != 0) &&
     (piVar6 = (int *)(*(int *)(unaff_r7 + 0x18) + 4), iVar5 = *piVar6, *piVar6 = iVar5 + -1,
     iVar5 == 0)) {
    piVar6 = *(int **)(unaff_r7 + 0x18);
    (**(code **)(*piVar6 + 8))(piVar6);
    FUN_0c15ca60(piVar6);
  }
  return;
}


