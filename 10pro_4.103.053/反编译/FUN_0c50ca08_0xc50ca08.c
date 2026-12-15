// FUN_0c50ca08 @ 0xc50ca08  (thumb)

void FUN_0c50ca08(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uStack_20;
  undefined1 auStack_18 [4];
  int *piStack_14;
  
  iVar3 = *(int *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x28) == iVar3) {
    return;
  }
  iVar2 = *(int *)(iVar3 + -8);
  piVar5 = *(int **)(iVar3 + -4);
  if (piVar5 == (int *)0x0) {
    if (iVar2 == 0) {
      return;
    }
  }
  else {
    piVar4 = piVar5 + 1;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    if (iVar2 == 0) goto LAB_0c50ca72;
  }
  uStack_20 = 0;
  FUN_0c504888(auStack_18,iVar2,0,&uStack_20);
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)(*piStack_14 + 8))(piStack_14);
    FUN_0c9c1c5c(piStack_14);
  }
  piVar4 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)(*uStack_20._4_4_ + 8))(uStack_20._4_4_);
    FUN_0c9c1c5c(piVar4);
  }
  if (piVar5 == (int *)0x0) {
    return;
  }
LAB_0c50ca72:
  iVar3 = piVar5[1];
  piVar5[1] = iVar3 + -1;
  if (iVar3 != 0) {
    return;
  }
  (**(code **)(*piVar5 + 8))(piVar5);
  piVar4 = piVar5 + 2;
  if (*piVar4 != 0) {
    iVar3 = *piVar4;
    *piVar4 = iVar3 + -1;
    if (iVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar5 + 0x10))();
      return;
    }
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar5 + 0x10))();
  return;
}


