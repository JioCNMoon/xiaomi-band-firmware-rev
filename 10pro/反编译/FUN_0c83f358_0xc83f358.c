// FUN_0c83f358 @ 0xc83f358  (thumb)

void FUN_0c83f358(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 unaff_r11;
  int in_r12;
  int in_lr;
  
  iVar6 = *(int *)(unaff_r4 + 0x24);
  *(uint *)(unaff_r4 + 0x24) = in_r12 + ~(in_lr - param_1 & 0xfffffff8U ^ 7);
  iVar4 = *(int *)(unaff_r4 + 0x28);
  *(undefined4 *)(unaff_r4 + 0x28) = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 0x2c);
  *(undefined4 *)(unaff_r4 + 0x2c) = *(undefined4 *)(unaff_r7 + 8);
  if (iVar6 == iVar4) {
    if (iVar6 != 0) goto LAB_0c83f3f6;
  }
  else {
    do {
      piVar3 = *(int **)(iVar4 + -4);
      iVar4 = iVar4 + -8;
      if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
        iVar2 = *piVar3;
        *(int **)(unaff_r7 + 0xc) = piVar3;
        (**(code **)(iVar2 + 8))();
        FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 0xc));
      }
    } while (iVar4 != iVar6);
LAB_0c83f3f6:
    FUN_0c688864(iVar6,*(int *)(unaff_r7 + 4) - iVar6);
  }
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r11;
  *(int **)(unaff_r7 + 0x1c) = unaff_r5;
  if (unaff_r5 == (int *)0x0) {
    FUN_0c83d12c();
    piVar3 = *(int **)(unaff_r7 + 0x1c);
    if (piVar3 == (int *)0x0) goto LAB_0c83f1ce;
    unaff_r5 = (int *)piVar3[1];
    piVar3[1] = (int)unaff_r5 + -1;
    if (unaff_r5 != (int *)0x0) goto LAB_0c83f1ce;
LAB_0c83f142:
    (**(code **)(*piVar3 + 8))(piVar3);
    FUN_0c15ca60(piVar3);
    if (unaff_r5 == (int *)0x0) goto LAB_0c83f1ce;
    piVar5 = unaff_r5 + 1;
  }
  else {
    piVar5 = unaff_r5 + 1;
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    FUN_0c83d12c();
    piVar3 = *(int **)(unaff_r7 + 0x1c);
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0))
    goto LAB_0c83f142;
  }
  iVar4 = *piVar5;
  *piVar5 = iVar4 + -1;
  if (iVar4 == 0) {
    (**(code **)(*unaff_r5 + 8))(unaff_r5);
    FUN_0c15ca60(unaff_r5);
  }
LAB_0c83f1ce:
  if ((*(int *)(unaff_r7 + 0x10) != 0) &&
     (piVar3 = (int *)(*(int *)(unaff_r7 + 0x10) + 4), iVar4 = *piVar3, *piVar3 = iVar4 + -1,
     iVar4 == 0)) {
    piVar3 = *(int **)(unaff_r7 + 0x10);
    (**(code **)(*piVar3 + 8))(piVar3);
    FUN_0c15ca60(piVar3);
    return;
  }
  return;
}


