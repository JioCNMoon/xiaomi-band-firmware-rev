// FUN_0c812aa8 @ 0xc812aa8  (thumb)

void FUN_0c812aa8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  piVar2 = (int *)(param_4 + 4);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  iVar3 = *(int *)(unaff_r7 + 0x1c);
  piVar2 = *(int **)(iVar3 + 0x2c);
  *(undefined4 *)(iVar3 + 0x28) = param_3;
  *(int *)(iVar3 + 0x2c) = param_4;
  if (piVar2 == (int *)0x0) {
    *unaff_r8 = param_3;
    unaff_r8[1] = param_4;
  }
  else {
    iVar4 = piVar2[1];
    piVar2[1] = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      FUN_0c15ca60(piVar2);
    }
    param_4 = *(int *)(iVar3 + 0x2c);
    *unaff_r8 = *(undefined4 *)(iVar3 + 0x28);
    unaff_r8[1] = param_4;
    if (param_4 == 0) goto LAB_0c812afa;
  }
  piVar2 = (int *)(param_4 + 4);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
LAB_0c812afa:
  if ((*(int *)(unaff_r7 + 0x18) != 0) &&
     (piVar2 = (int *)(*(int *)(unaff_r7 + 0x18) + 4), iVar3 = *piVar2, *piVar2 = iVar3 + -1,
     iVar3 == 0)) {
    piVar2 = *(int **)(unaff_r7 + 0x18);
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c15ca60(piVar2);
  }
  return;
}


