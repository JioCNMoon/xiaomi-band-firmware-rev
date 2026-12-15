// FUN_0c4d577c @ 0xc4d577c  (thumb)

void FUN_0c4d577c(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_40 [16];
  int *piStack_30;
  
  uVar2 = FUN_0c4ef9ac(0x2cc0915c,0);
  piVar5 = *(int **)(param_1 + 0x10);
  iVar6 = *(int *)(param_1 + 0xc);
  uVar2 = uVar2 & 0xfff | 0x2000;
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)FUN_0c9c1e5c(0x20);
    piStack_30 = piVar5;
    if (piVar5 != (int *)0x0) {
      piVar5[2] = uVar2;
      *piVar5 = 0x2cdb452c;
      piVar5[6] = iVar6;
      piVar5[7] = 0;
      piVar5[4] = param_2;
      FUN_0c4d5678(param_1,auStack_40);
                    /* WARNING: Could not recover jumptable at 0x0c4d5860. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar5 + 0x14))(piVar5);
      return;
    }
    FUN_0c4d5678(param_1,auStack_40);
  }
  else {
    piVar4 = piVar5 + 1;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    piStack_30 = (int *)0x0;
    piVar3 = (int *)FUN_0c9c1e5c(0x20);
    piStack_30 = piVar3;
    if (piVar3 == (int *)0x0) {
      FUN_0c4d5678(param_1,auStack_40);
    }
    else {
      piVar3[6] = iVar6;
      piVar3[7] = (int)piVar5;
      piVar3[2] = uVar2;
      piVar3[4] = param_2;
      *piVar3 = 0x2cdb452c;
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      FUN_0c4d5678(param_1,auStack_40);
      (**(code **)(*piVar3 + 0x14))(piVar3);
    }
    iVar6 = *piVar4;
    *piVar4 = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      FUN_0c9c1c5c(piVar5);
    }
    iVar6 = *piVar4;
    *piVar4 = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      piVar4 = piVar5 + 2;
      if (*piVar4 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar5 + 0x10))();
        return;
      }
      iVar6 = *piVar4;
      *piVar4 = iVar6 + -1;
      if (iVar6 != 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar5 + 0x10))();
      return;
    }
  }
  return;
}


