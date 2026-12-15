// FUN_0c40d558 @ 0xc40d558  (thumb)

void FUN_0c40d558(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  int aiStack_38 [4];
  int *piStack_28;
  
  uVar5 = *param_3;
  uStack_40 = *(undefined4 *)(param_1 + 8);
  piStack_3c = *(int **)(param_1 + 0xc);
  uVar7 = *param_2;
  uVar6 = *(undefined4 *)(param_1 + 0x30);
  if (piStack_3c != (int *)0x0) {
    piVar4 = piStack_3c + 1;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  uStack_48 = *(undefined4 *)(param_1 + 0x10);
  piVar4 = *(int **)(param_1 + 0x14);
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  piVar2 = *(int **)(param_1 + 0x28);
  piStack_44 = piVar4;
  if (piVar2 == (int *)0x0) {
    piStack_28 = (int *)0x0;
  }
  else if (piVar2 == (int *)(param_1 + 0x18)) {
    piStack_28 = aiStack_38;
    (**(code **)(*piVar2 + 0xc))(piVar2,piStack_28);
  }
  else {
    piStack_28 = (int *)(**(code **)(*piVar2 + 8))();
  }
  FUN_0c410fc0(uVar6,&uStack_40,&uStack_48,uVar7,uVar5,aiStack_38);
  if (piStack_28 == aiStack_38) {
    (**(code **)(aiStack_38[0] + 0x10))(aiStack_38);
  }
  else if (piStack_28 != (int *)0x0) {
    (**(code **)(*piStack_28 + 0x14))();
  }
  if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)(*piVar4 + 8))(piVar4);
    FUN_0c9c1c5c(piVar4);
  }
  piVar4 = piStack_3c;
  if ((piStack_3c == (int *)0x0) || (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 != 0))
  {
    return;
  }
  (**(code **)(*piStack_3c + 8))(piStack_3c);
  piVar2 = piVar4 + 2;
  if (*piVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar4 + 0x10))();
    return;
  }
  iVar3 = *piVar2;
  *piVar2 = iVar3 + -1;
  if (iVar3 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar4 + 0x10))();
  return;
}


