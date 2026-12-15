// FUN_0c50ca10 @ 0xc50ca10  (thumb)

void FUN_0c50ca10(void)

{
  bool bVar1;
  int iVar2;
  int in_r3;
  int *piVar3;
  int *piVar4;
  undefined8 uStack_20;
  undefined1 auStack_18 [4];
  int *piStack_14;
  
  iVar2 = *(int *)(in_r3 + -8);
  piVar4 = *(int **)(in_r3 + -4);
  if (piVar4 == (int *)0x0) {
    if (iVar2 == 0) {
      return;
    }
  }
  else {
    piVar3 = piVar4 + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    if (iVar2 == 0) goto LAB_0c50ca72;
  }
  uStack_20 = 0;
  FUN_0c504888(auStack_18,iVar2,0,&uStack_20);
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)(*piStack_14 + 8))(piStack_14);
    FUN_0c9c1c5c(piStack_14);
  }
  piVar3 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*uStack_20._4_4_ + 8))(uStack_20._4_4_);
    FUN_0c9c1c5c(piVar3);
  }
  if (piVar4 == (int *)0x0) {
    return;
  }
LAB_0c50ca72:
  iVar2 = piVar4[1];
  piVar4[1] = iVar2 + -1;
  if (iVar2 != 0) {
    return;
  }
  (**(code **)(*piVar4 + 8))(piVar4);
  piVar3 = piVar4 + 2;
  if (*piVar3 != 0) {
    iVar2 = *piVar3;
    *piVar3 = iVar2 + -1;
    if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar4 + 0x10))();
      return;
    }
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar4 + 0x10))();
  return;
}


