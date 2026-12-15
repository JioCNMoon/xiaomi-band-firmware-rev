// FUN_0c4cfae4 @ 0xc4cfae4  (thumb)

void FUN_0c4cfae4(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int *piVar7;
  int iStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  int *piStack_20;
  
  FUN_0c4cf598();
  if (-1 < *(int *)(param_1 + 0x34) << 0x13) {
    if (*(char *)(param_1 + 0x38) != '\x04') {
      return;
    }
    *(undefined1 *)(param_1 + 0x38) = 2;
    if (((int)(*(uint *)(param_1 + 0x34) << 0x1c) < 0) || (*(int *)(param_1 + 0x24) == 0)) {
      return;
    }
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 8;
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x148);
    if (param_1 == 0) {
      return;
    }
    if (4 < *(byte *)(param_1 + 0x38)) {
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = 0;
    }
    piVar6 = (int *)FUN_0c9c1e5c(8);
    if (piVar6 != (int *)0x0) {
      *piVar6 = 0x2cdb4c68;
      piVar6[1] = param_1;
    }
    FUN_0c4edd64(uVar3,&stack0xffffffec);
    if (piVar6 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4ee340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar6 + 4))();
      return;
    }
    return;
  }
  uStack_2c = *(undefined4 *)(param_1 + 0xc);
  piVar6 = *(int **)(param_1 + 0x10);
  if (piVar6 != (int *)0x0) {
    piVar7 = piVar6 + 1;
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
  }
  iStack_30 = 0x2cdb40f0;
  piStack_28 = piVar6;
  piStack_20 = &iStack_30;
  FUN_0c4d5678(param_1,&iStack_30);
  piVar2 = piStack_20;
  piVar7 = piStack_28;
  if (piStack_20 == &iStack_30) {
    pcVar5 = *(code **)(iStack_30 + 0x10);
    if (pcVar5 == (code *)&UNK_0c4cac85) {
      if ((piStack_28 != (int *)0x0) &&
         (iVar4 = piStack_28[1], piStack_28[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)(*piStack_28 + 8))(piStack_28);
        FUN_0c9c1c5c(piVar7);
      }
      goto LAB_0c4cfb7e;
    }
  }
  else {
    if (piStack_20 == (int *)0x0) goto LAB_0c4cfb7e;
    pcVar5 = *(code **)(*piStack_20 + 0x14);
    if (pcVar5 == (code *)&UNK_0c4cacb5) {
      piVar7 = (int *)piStack_20[2];
      if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)(*piVar7 + 8))(piVar7);
        FUN_0c9c1c5c(piVar7);
      }
      FUN_0c9c1eac(piVar2,0xc);
      goto LAB_0c4cfb7e;
    }
  }
  (*pcVar5)(piStack_20);
LAB_0c4cfb7e:
  if (piVar6 != (int *)0x0) {
    piVar7 = piVar6 + 1;
    iVar4 = *piVar7;
    *piVar7 = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      FUN_0c9c1c5c(piVar6);
    }
    iVar4 = *piVar7;
    *piVar7 = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      piVar7 = piVar6 + 2;
      if (*piVar7 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar6 + 0x10))();
        return;
      }
      iVar4 = *piVar7;
      *piVar7 = iVar4 + -1;
      if (iVar4 != 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar6 + 0x10))();
      return;
    }
  }
  return;
}


