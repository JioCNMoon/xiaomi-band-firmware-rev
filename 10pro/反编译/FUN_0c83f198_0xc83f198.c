// FUN_0c83f198 @ 0xc83f198  (thumb)

void FUN_0c83f198(void)

{
  int iVar1;
  int *piVar2;
  int *unaff_r5;
  int unaff_r7;
  int *unaff_r9;
  
  FUN_0c83d12c();
  piVar2 = *(int **)(unaff_r7 + 0x1c);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c15ca60(piVar2);
    if (unaff_r5 == (int *)0x0) goto LAB_0c83f1ce;
    unaff_r9 = unaff_r5 + 1;
  }
  iVar1 = *unaff_r9;
  *unaff_r9 = iVar1 + -1;
  if (iVar1 == 0) {
    (**(code **)(*unaff_r5 + 8))();
    FUN_0c15ca60();
  }
LAB_0c83f1ce:
  if ((*(int *)(unaff_r7 + 0x10) != 0) &&
     (piVar2 = (int *)(*(int *)(unaff_r7 + 0x10) + 4), iVar1 = *piVar2, *piVar2 = iVar1 + -1,
     iVar1 == 0)) {
    piVar2 = *(int **)(unaff_r7 + 0x10);
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c15ca60(piVar2);
    return;
  }
  return;
}


