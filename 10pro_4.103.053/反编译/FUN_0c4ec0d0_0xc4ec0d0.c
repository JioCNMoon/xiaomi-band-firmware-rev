// FUN_0c4ec0d0 @ 0xc4ec0d0  (thumb)

void FUN_0c4ec0d0(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  int *piVar5;
  int iVar6;
  int *piStack_24;
  
  piVar5 = *(int **)(param_1 + 0x9c);
  *(undefined1 *)(param_1 + 0xc4) = 1;
  piVar3 = *(int **)(param_1 + 0x28);
  pcVar4 = *(code **)(*piVar5 + 8);
  iVar6 = *(int *)(param_1 + 0x24);
  if (piVar3 == (int *)0x0) {
    piStack_24 = (int *)FUN_0c9c1e5c(0xc);
    if (piStack_24 == (int *)0x0) {
      (*pcVar4)(piVar5,&piStack_24);
      piVar3 = piStack_24;
    }
    else {
      *piStack_24 = 0x2cdb4c18;
      piStack_24[1] = iVar6;
      piStack_24[2] = 0;
      (*pcVar4)(piVar5,&piStack_24);
      piVar3 = piStack_24;
    }
    if (piVar3 != (int *)0x0) {
      piStack_24 = (int *)0x0;
      (**(code **)(*piVar3 + 4))();
      return;
    }
  }
  else {
    piVar2 = piVar3 + 1;
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    piStack_24 = (int *)FUN_0c9c1e5c(0xc);
    if (piStack_24 != (int *)0x0) {
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      piStack_24[1] = iVar6;
      piStack_24[2] = (int)piVar3;
      *piStack_24 = 0x2cdb4c18;
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      iVar6 = *piVar2;
      *piVar2 = iVar6 + -1;
      if (iVar6 == 0) {
        (**(code **)(*piVar3 + 8))(piVar3);
        FUN_0c9c1c5c(piVar3);
      }
    }
    (*pcVar4)(piVar5,&piStack_24);
    piVar5 = piStack_24;
    if (piStack_24 != (int *)0x0) {
      piStack_24 = (int *)0x0;
      (**(code **)(*piVar5 + 4))();
    }
    iVar6 = *piVar2;
    *piVar2 = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      piVar5 = piVar3 + 2;
      if (*piVar5 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar3 + 0x10))();
        return;
      }
      iVar6 = *piVar5;
      *piVar5 = iVar6 + -1;
      if (iVar6 != 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 0x10))();
      return;
    }
  }
  return;
}


